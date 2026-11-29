// mott_readable.c - human-editable C mirror of mott_readable.nano.
// Same block structure: PROVENANCE, TEXT TABLE, NUMERIC TABLE, VARIABLE STATE.
// === BLOCK: PROVENANCE (immutable header) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/mott.lst
// SHA256 LST : a8b746294ae479b70c8f9876bf077721e935453bdbfbe47bb6fed7c55234cc81
// SOURCE BE  : /home/azizz/Yandex.Disk/re-dispak/mott.be
// SHA256 BE  : aa763d2d832caf60efa3059890243a0dd42c5000fb154c720fb0823b7cc9295c
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/mott.be.tab
// SHA256 TAB : ac20eb77ebc1e5409abe59c5b8131c9676b2d9536eecb8028899b71d01688686
// ETALON: /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/mott.etalon.bin
// SHA ETALON: a7c74876ec79d474a8362a32c71969398497c72cfba642a1a49aea506e5f4fe1
// ДЛИНА ПРОГ=001777 (1023 words), ЗОНА 0627, base 076000(8).
// 48-bit word = 6 bytes big-endian; byte packing matches the proven NanoLang
// FFI.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: every string literal (paths, symbol names, 16 byte-view text words).
// Source: mott.be / mott.lst, W3R1 N2 symbol map.
// Invariant: only string literals here; edit one TEXT_* token -> one output
// byte.
// TEXT_* words are ASSUMED etalon byte views: this module has no КОНД В’…’
// literals.
static const char *OUT_PATH = "tests/results/readable-core/mott.c.bin";
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; disp70.be.tab:73
static const char *SYM_E15P1 = "Е15П1"; // owner ДИСП70; disp70.be.tab:117
static const char *SYM_P77 = "П77"; // owner ДИСП70; disp70.be.tab:525
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; disp70.be.tab:82
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; disp70.be.tab:500
static const char *SYM_SCHPR1 = "СЧПР1"; // owner ДИСП70; disp70.be.tab:647
static const char *SYM_R = "Р"; // owner ДИСП70; avmd.be.tab:272
static const char *SYM_P17 = "П17"; // owner ДИСП70; disp70.be.tab:502
static const char *SYM_VKANAL = "ВКАНАЛ"; // owner ДИСП70; disp70.be.tab:62
static const char *SYM_GUS = "ГУС"; // owner ДИСП70; disp70.be.tab:95
static const char *SYM_P3 = "П3"; // owner ДИСП70; disp70.be.tab:514
static const char *SYM_P37 = "П37"; // owner ДИСП70; disp70.be.tab:513
static const char *SYM_KNAPR = "КНАПР"; // owner ДИСП70; disp70.be.tab:337
static const char *SYM_P60 = "П60"; // owner ДИСП70; disp70.be.tab:519
static const char *SYM_E48E47 = "Е48Е47"; // owner ДИСП70; disp70.be.tab:192
static const char *SYM_E46E45 = "Е46Е45"; // owner ДИСП70; disp70.be.tab:183
static const char *SYM_P177 = "П177"; // owner ДИСП70; disp70.be.tab:501
static const char *SYM_P377 = "П377"; // owner ДИСП70; disp70.be.tab:512
static const char *SYM_TZNMD = "ТЗНМД"; // owner ДИСП70; disp70.be.tab:704
static const char *SYM_RABSHK = "РАБШК"; // owner ДИСП70; disp70.be.tab:564
static const char *SYM_P7 = "П7"; // owner ДИСП70; bonbot.be.tab:231
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; disp70.be.tab:66
static const char *SYM_R1 = "Р1"; // owner ДИСП70; avrasp.be.tab:223
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; disp70.be.tab:402
static const char *SYM_ESTS = "ЕСТЬС"; // owner ДИСП70; disp70.be.tab:236
static const char *SYM_SIMVOL = "СИМВОЛ"; // owner ДИСП70; disp70.be.tab:617
static const char *SYM_SIMVO1 = "СИМВО1"; // owner ДИСП70; disp70.be.tab:616
static const char *SYM_TSLK71 = "ТСЛК71"; // owner ДИСП70; disp70.be.tab:724
static const char *SYM_FAKEL = "ФАКЕЛ"; // owner ДИСП70; disp70.be.tab:744
static const char *SYM_TBLK71 = "ТБЛК71"; // owner ДИСП70; disp70.be.tab:665
static const char *SYM_PRIP = "ПРИП"; // owner ДИСП70; disp70.be.tab:546
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; disp70.be.tab:545
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; disp70.be.tab:806
static const char *SYM_SM = "СМ"; // owner ДИСП70; bop2.be.tab:134
static const char *SYM_RK = "РК"; // owner ДИСП70; avrasp.be.tab:227
static const char *SYM_RMR = "РМР"; // owner ДИСП70; avrasp.be.tab:228
static const char *SYM_I17 = "И17"; // owner ДИСП70; disp70.be.tab:297
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; disp70.be.tab:723
static const char *SYM_TAS = "ТАС"; // owner ДИСП70; disp70.be.tab:662
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; disp70.be.tab:196
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; disp70.be.tab:142
static const char *SYM_E18E17 = "Е18Е17"; // owner ДИСП70; disp70.be.tab:127
static const char *SYM_IV25 = "ИВ25"; // owner ДИСП70; disp70.be.tab:302
static const char *SYM_SHRNOMB = "ШРНОМБ"; // owner ДИСП70; disp70.be.tab:852
static const char *SYM_VRZAD = "ВРЗАД"; // owner ДИСП70; disp70.be.tab:69
static const char *SYM_BMV = "БМВ"; // owner ДИСП70; disp70.be.tab:38
static const char *SYM_SHZPOMD = "ШЗПОМД"; // owner ДИСП70; disp70.be.tab:783
static const char *SYM_NPRMB = "НПРМБ"; // owner ДИСП70; disp70.be.tab:457
static const char *SYM_BIZON1 = "БИЗОН1"; // owner ДИСП70; disp70.be.tab:28
static const char *SYM_USTPRP = "УСТПРП"; // owner ДИСП70; disp70.be.tab:739
static const char *SYM_VISP16 = "ВИСП16"; // owner ДИСП70; disp70.be.tab:60
static const char *SYM_VHMD = "ВХМД"; // owner ВЗУ; vzu.be.tab:51
static const char *SYM_PPP3 = "ППП3"; // owner ВЗУ; vzu.be.tab:248
static const char *SYM_ZAGL7A = "ЗАГЛ7А"; // owner ВЗУ; vzu.be.tab:131
static const char *SYM_SHZPRI7 = "ШЗПРИ7"; // owner ВЗУ; vzu.be.tab:326
static const char *SYM_SHKUT = "ШКУТ"; // owner ВЗУ; vzu.be.tab:328
static const char *SYM_ZAPEKS = "ЗАПЭКС"; // owner ВЗУ; vzu.be.tab:137
static const char *SYM_KM2V = "КМ2В"; // owner ТЕРМ; term.be.tab:62
static const char *SYM_TABKOD = "ТАБКОД"; // owner ТЕРМ; term.be.tab:111
static const char *SYM_NEOTBR = "НЕОТБР"; // owner КЗ1; kz1.be.tab:184
static const char *SYM_NEOBYCH = "НЕОБЫЧ"; // owner БОЭК1; boek1.be.tab:222
static const char *SYM_TESTR1 = "ТЕСТР1"; // owner БОЭК1; boek1.be.tab:346
static const char *SYM_OBL = "ОБЛ"; // owner БОЭК1; avml.be.tab:145
static const char *SYM_DAVID1 = "ДАVID1"; // owner БОЭК1; boek1.be.tab:58
static const char *SYM_PRSN1 = "ПРСN1"; // owner БОЭК1; boek1.be.tab:305
static const char *SYM_OTSIMV = "ОТСИМВ"; // owner БОЭК1; boek1.be.tab:274
static const char *SYM_KCHS3 = "КЧС3"; // owner БОЭК1; boek1.be.tab:164
static const char *SYM_VDSN1 = "ВДСN1"; // owner БОЭК1; boek1.be.tab:24
static const char *SYM_VDSN3 = "ВДСN3"; // owner БОЭК1; boek1.be.tab:25
static const char *SYM_MASKA = "МАСКА"; // owner БОЭК1; boek1.be.tab:194
static const char *SYM_ZAZHM = "ЗАЖМ"; // owner БОЭК1; boek1.be.tab:123
static const char *SYM_OPDI = "ОПДИ"; // owner АВМД; avmd.be.tab:229
static const char *SYM_SLDSMV = "СЛДСМВ"; // owner СВЯЗЬ7; svyaz7.be.tab:174
static const char *SYM_TPRER = "ТПРЕР"; // owner КОНФУС; konfus.be.tab:161
static const char *SYM_TPROTS = "ТПРОЦ"; // owner КОНФУС; konfus.be.tab:162
static const char *SYM_TOBSCH = "ТОБЩ"; // owner КОНФУС; konfus.be.tab:160
static const char *SYM_TAV = "ТАВ"; // owner КОНФУС; konfus.be.tab:158
static const char *SYM_BAZSV7 = "БАЗСВ7"; // owner КОНФУС; konfus.be.tab:4
static const char *SYM_R2 = "R2"; // owner КАЧКА; avrasp.be.tab:274
static const char *SYM_E32P25 = "Е32П25"; // owner КИТ; gens.be.tab:72
static const char *SYM_E24P17 = "Е24П17"; // owner КИТ; janus.be.tab:37
static const char *SYM_E40P33 = "Е40П33"; // owner КИТ; kit.be.tab:60
static const char *SYM_E48P41 = "Е48П41"; // owner КИТ; kit.be.tab:70
static const char *SYM_OZHOSV = "ОЖОСВ"; // owner КИТ; kit.be.tab:134
static const char *SYM_TBL = "ТБЛ"; // owner КИТ; kit.be.tab:149
static const char *SYM_VPPS = "ВППС"; // owner КИТ; kit.be.tab:8
static const char *SYM_IPZMD = "ИПЗМД"; // owner ДИСКИ; diski.be.tab:143
static const char *SYM_RS = "РС"; // owner ДИСКИ; diski.be.tab:336
static const char *SYM_ZNEVYP = "ЗНЕВЫП"; // owner ДИСКИ; diski.be.tab:137
static const char *SYM_ZANKMD = "ЗАНКМД"; // owner ДИСКИ; diski.be.tab:129
static const char *SYM_SOD = "СОД"; // owner ДИСКИ; diski.be.tab:348
static const char *SYM_DAYGOT = "ДАЙГОТ"; // owner ДИСКИ; diski.be.tab:53
static const char *SYM_OSU = "ОСУ"; // owner ДИСКИ; diski.be.tab:274
static const char *SYM_RYAD2 = "РЯД2"; // owner ДИСКИ; diski.be.tab:340
static const char *SYM_NZ = "НЗ"; // owner ДИСКИ; diski.be.tab:191
static const char *SYM_PROSV = "ПРОСВ"; // owner ДИСКИ; diski.be.tab:317
static const char *SYM_RAD = "РАД"; // owner ДИСКИ; diski.be.tab:332
static const char *SYM_KOPZ = "КОПЗ"; // owner ДИСКИ; diski.be.tab:147
static const char *SYM_O40 = "О40"; // owner ДИСКИ; diski.be.tab:203
static const char *SYM_D33 = "Д33"; // owner ДИСКИ; diski.be.tab:34
static const char *SYM_NPR2 = "НПР2"; // owner ДИСКИ; diski.be.tab:198
static const char *SYM_PRO = "ПРО"; // owner ДИСКИ; diski.be.tab:312
static const char *SYM_DG2 = "ДГ2"; // owner ДИСКИ; diski.be.tab:55
static const char *SYM_OSVMD = "ОСВМД"; // owner ДИСКИ; diski.be.tab:272
static const char *SYM_OS4 = "ОС4"; // owner ДИСКИ; diski.be.tab:265
static const char *SYM_OSV1 = "ОСВ1"; // owner ДИСКИ; avmd.be.tab:238
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0093 mott.lst:34  КОНД  М41В’3’  OBJECT 0140000000000000 [PROVED
// lst-data] ETALON-BYTE-VIEW COMMENT-SOURCE mott.be:19 SYM - (no .be.tab entry;
// lst label: -)
static const char *TEXT_01 = "_ _ _ _ ␤ Й";
// N_GEN  mott.lst:0    OBJECT 0000000000076051 [PROVED lst-data]
// ETALON-BYTE-VIEW COMMENT-SOURCE GENERATED/FROM-LST SYM - (no .be.tab entry;
// lst label: -)
static const char *TEXT_02 = "_ _ 2 5 4^ 7";
// N_GEN 0097 mott.lst:38  КОНД  В’201302007’  OBJECT 0000000201302007 [PROVED
// lst-data] ETALON-BYTE-VIEW COMMENT-SOURCE mott.be:23 SYM - (no .be.tab entry;
// lst label: -)
static const char *TEXT_03 = "_ _ _ _ _ >^";
// N_GEN 0101 mott.lst:42  П236   КОНД  В’0000000000000236’  OBJECT
// 0000000000000236 [PROVED lst-data] ETALON-BYTE-VIEW COMMENT-SOURCE mott.be:27
// SYM П236 mott.be.tab:275
static const char *TEXT_04 = "_ _ _ _ _ 8^";
// N_GEN 0102 mott.lst:43  П210   КОНД  В’0000000000000210’  OBJECT
// 0000000000000210 [PROVED lst-data] ETALON-BYTE-VIEW COMMENT-SOURCE mott.be:28
// SYM - (no .be.tab entry; lst label: П210)
static const char *TEXT_05 = "_ _ _ _ _ ⏨^";
// N_GEN 0104 mott.lst:45  КОДРЕГ КОНД  В’0000000000000220’  OBJECT
// 0000000000000220 [PROVED lst-data] ETALON-BYTE-VIEW COMMENT-SOURCE mott.be:30
// SYM КОДРЕГ mott.be.tab:182
static const char *TEXT_06 = "_ _ _ _ _ 0^";
// N_GEN 0105 mott.lst:46  КОНД  В’0000000000000200’  OBJECT 0000000000000200
// [PROVED lst-data] ETALON-BYTE-VIEW COMMENT-SOURCE mott.be:31 SYM - (no
// .be.tab entry; lst label: -)
static const char *TEXT_07 = "_ _ _ _ _ ␤^";
// N_GEN 0106 mott.lst:47  КОНД  В’0000000000000374’  OBJECT 0000000000000374
// [PROVED lst-data] ETALON-BYTE-VIEW COMMENT-SOURCE mott.be:32 SYM - (no
// .be.tab entry; lst label: -)
static const char *TEXT_08 = "_ _ _ _ _ А^";
// N_GEN 0108 mott.lst:49  Е8Е6   КОНД  В’0000000000000240’  OBJECT
// 0000000000000240 [PROVED lst-data] ETALON-BYTE-VIEW COMMENT-SOURCE mott.be:34
// SYM Е8Е6 mott.be.tab:120
static const char *TEXT_09 = "⊃^ ⊃^ _ _ _ _";
// N_GEN 0116 mott.lst:57  ЕRFVТ1 КОНД  М40В’322’М32В’322’  OBJECT
// 6455100000000000 [PROVED lst-data] ETALON-BYTE-VIEW COMMENT-SOURCE mott.be:42
// SYM - (no .be.tab entry; lst label: ЕRFVТ1)
static const char *TEXT_10 = "8^ ‘^ ‘^ N^ ⊃^ _";
// N_GEN 0118 mott.lst:59  КОНД  В’4211523261351000’  OBJECT 4211523261351000
// [PROVED lst-data] ETALON-BYTE-VIEW COMMENT-SOURCE GENERATED/FROM-LST SYM -
// (no .be.tab entry; lst label: -)
static const char *TEXT_11 = "0^ _ _ _ _ _";
// N_GEN 0120 mott.lst:61  КОНД  В’4000000000000000’  OBJECT 4000000000000000
// [PROVED lst-data] ETALON-BYTE-VIEW COMMENT-SOURCE GENERATED/FROM-LST SYM -
// (no .be.tab entry; lst label: -)
static const char *TEXT_12 = ": : 2 8 : :";
// N_GEN 0121 mott.lst:62  ВRЕАК0 КОНД  В’0761740202017437’  OBJECT
// 0761740202017437 [PROVED lst-data] ETALON-BYTE-VIEW COMMENT-SOURCE mott.be:47
// SYM ВRЕАК0 mott.be.tab:49
static const char *TEXT_13 = "_ ⏨ : _ _ _";
// N_GEN 0123 mott.lst:64  КОНД  В’0001003700000000’  OBJECT 0001003700000000
// [PROVED lst-data] ETALON-BYTE-VIEW COMMENT-SOURCE mott.be:49 SYM - (no
// .be.tab entry; lst label: -)
static const char *TEXT_14 = "+ 4 3 4 .^ 7";
// N_GEN 0128 mott.lst:69  НАЧАЛО УИА   ’2003’  OBJECT 0240200301107007 [PROVED
// lst-code] ETALON-BYTE-VIEW COMMENT-SOURCE mott.be:54,55 SYM - (no .be.tab
// entry; lst label: НАЧАЛО)
static const char *TEXT_15 = "4 . 7 Ы^ _ 1";
// N_GEN 0141 mott.lst:84  ЗП    ШКОПР  OBJECT 0100700756400001 [PROVED
// lst-code] ETALON-BYTE-VIEW COMMENT-SOURCE mott.be:71 SYM - (no .be.tab entry;
// lst label: -)

// === BLOCK: NUMERIC TABLE ===
// Purpose: every numeric/object value (lengths, addresses, 1023 object words).
// Source: mott.lst КОМАНДА/A ИСП/N ГЕН, mott.be.tab through the proven N2 map.
// Invariant: only numbers here; W_XXXX(decimal index) equals OBJECT octal in
// comment.
// PROVED = listing-derived; TESTED = N2 relocation; ASSUMED = explicit etalon
// substitution.
#define TOTAL_WORDS 1023 // ДЛИНА ПРОГ=001777, mott.lst
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // zero word / shadow oracle for padding-only TEXT
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; disp70.be.tab:73
static const int A_000166_E15P1 = 118;
// 0000166(8) Е15П1 owner ДИСП70; disp70.be.tab:117
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; disp70.be.tab:525
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; disp70.be.tab:82
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; disp70.be.tab:500
static const int A_000401_SCHPR1 = 257;
// 0000401(8) СЧПР1 owner ДИСП70; disp70.be.tab:647
static const int A_000405_R = 261; // 0000405(8) Р owner ДИСП70; avmd.be.tab:272
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; disp70.be.tab:502
static const int A_000461_VKANAL = 305;
// 0000461(8) ВКАНАЛ owner ДИСП70; disp70.be.tab:62
static const int A_000474_GUS = 316;
// 0000474(8) ГУС owner ДИСП70; disp70.be.tab:95
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; disp70.be.tab:514
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; disp70.be.tab:513
static const int A_000524_KNAPR = 340;
// 0000524(8) КНАПР owner ДИСП70; disp70.be.tab:337
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; disp70.be.tab:519
static const int A_000541_E48E47 = 353;
// 0000541(8) Е48Е47 owner ДИСП70; disp70.be.tab:192
static const int A_000542_E46E45 = 354;
// 0000542(8) Е46Е45 owner ДИСП70; disp70.be.tab:183
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; disp70.be.tab:501
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; disp70.be.tab:512
static const int A_000663_TZNMD = 435;
// 0000663(8) ТЗНМД owner ДИСП70; disp70.be.tab:704
static const int A_001155_RABSHK = 621;
// 0001155(8) РАБШК owner ДИСП70; disp70.be.tab:564
static const int A_001163_P7 = 627;
// 0001163(8) П7 owner ДИСП70; bonbot.be.tab:231
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; disp70.be.tab:66
static const int A_001425_R1 = 789;
// 0001425(8) Р1 owner ДИСП70; avrasp.be.tab:223
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; disp70.be.tab:402
static const int A_001462_ESTS = 818;
// 0001462(8) ЕСТЬС owner ДИСП70; disp70.be.tab:236
static const int A_001463_SIMVOL = 819;
// 0001463(8) СИМВОЛ owner ДИСП70; disp70.be.tab:617
static const int A_001464_SIMVO1 = 820;
// 0001464(8) СИМВО1 owner ДИСП70; disp70.be.tab:616
static const int A_001514_TSLK71 = 844;
// 0001514(8) ТСЛК71 owner ДИСП70; disp70.be.tab:724
static const int A_001516_FAKEL = 846;
// 0001516(8) ФАКЕЛ owner ДИСП70; disp70.be.tab:744
static const int A_001520_TBLK71 = 848;
// 0001520(8) ТБЛК71 owner ДИСП70; disp70.be.tab:665
static const int A_002033_PRIP = 1051;
// 0002033(8) ПРИП owner ДИСП70; disp70.be.tab:546
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; disp70.be.tab:545
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; disp70.be.tab:806
static const int A_002213_SM = 1163;
// 0002213(8) СМ owner ДИСП70; bop2.be.tab:134
static const int A_002214_RK = 1164;
// 0002214(8) РК owner ДИСП70; avrasp.be.tab:227
static const int A_002215_RMR = 1165;
// 0002215(8) РМР owner ДИСП70; avrasp.be.tab:228
static const int A_002220_I17 = 1168;
// 0002220(8) И17 owner ДИСП70; disp70.be.tab:297
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; disp70.be.tab:723
static const int A_002445_TAS = 1317;
// 0002445(8) ТАС owner ДИСП70; disp70.be.tab:662
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; disp70.be.tab:196
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; disp70.be.tab:142
static const int A_003002_E18E17 = 1538;
// 0003002(8) Е18Е17 owner ДИСП70; disp70.be.tab:127
static const int A_003267_IV25 = 1719;
// 0003267(8) ИВ25 owner ДИСП70; disp70.be.tab:302
static const int A_003455_SHRNOMB = 1837;
// 0003455(8) ШРНОМБ owner ДИСП70; disp70.be.tab:852
static const int A_003701_VRZAD = 1985;
// 0003701(8) ВРЗАД owner ДИСП70; disp70.be.tab:69
static const int A_003750_BMV = 2024;
// 0003750(8) БМВ owner ДИСП70; disp70.be.tab:38
static const int A_003762_SHZPOMD = 2034;
// 0003762(8) ШЗПОМД owner ДИСП70; disp70.be.tab:783
static const int A_004177_NPRMB = 2175;
// 0004177(8) НПРМБ owner ДИСП70; disp70.be.tab:457
static const int A_004332_BIZON1 = 2266;
// 0004332(8) БИЗОН1 owner ДИСП70; disp70.be.tab:28
static const int A_004377_USTPRP = 2303;
// 0004377(8) УСТПРП owner ДИСП70; disp70.be.tab:739
static const int A_004503_VISP16 = 2371;
// 0004503(8) ВИСП16 owner ДИСП70; disp70.be.tab:60
static const int A_006457_VHMD = 3375;
// 0006457(8) ВХМД owner ВЗУ; vzu.be.tab:51
static const int A_006561_PPP3 = 3441;
// 0006561(8) ППП3 owner ВЗУ; vzu.be.tab:248
static const int A_007007_ZAGL7A = 3591;
// 0007007(8) ЗАГЛ7А owner ВЗУ; vzu.be.tab:131
static const int A_007010_SHZPRI7 = 3592;
// 0007010(8) ШЗПРИ7 owner ВЗУ; vzu.be.tab:326
static const int A_007025_SHKUT = 3605;
// 0007025(8) ШКУТ owner ВЗУ; vzu.be.tab:328
static const int A_007102_ZAPEKS = 3650;
// 0007102(8) ЗАПЭКС owner ВЗУ; vzu.be.tab:137
static const int A_007561_KM2V = 3953;
// 0007561(8) КМ2В owner ТЕРМ; term.be.tab:62
static const int A_007565_TABKOD = 3957;
// 0007565(8) ТАБКОД owner ТЕРМ; term.be.tab:111
static const int A_010400_NEOTBR = 4352;
// 0010400(8) НЕОТБР owner КЗ1; kz1.be.tab:184
static const int A_017060_NEOBYCH = 7728;
// 0017060(8) НЕОБЫЧ owner БОЭК1; boek1.be.tab:222
static const int A_017147_TESTR1 = 7783;
// 0017147(8) ТЕСТР1 owner БОЭК1; boek1.be.tab:346
static const int A_017253_OBL = 7851;
// 0017253(8) ОБЛ owner БОЭК1; avml.be.tab:145
static const int A_017267_DAVID1 = 7863;
// 0017267(8) ДАVID1 owner БОЭК1; boek1.be.tab:58
static const int A_017273_PRSN1 = 7867;
// 0017273(8) ПРСN1 owner БОЭК1; boek1.be.tab:305
static const int A_017300_OTSIMV = 7872;
// 0017300(8) ОТСИМВ owner БОЭК1; boek1.be.tab:274
static const int A_017345_KCHS3 = 7909;
// 0017345(8) КЧС3 owner БОЭК1; boek1.be.tab:164
static const int A_017365_VDSN1 = 7925;
// 0017365(8) ВДСN1 owner БОЭК1; boek1.be.tab:24
static const int A_017372_VDSN3 = 7930;
// 0017372(8) ВДСN3 owner БОЭК1; boek1.be.tab:25
static const int A_017506_MASKA = 8006;
// 0017506(8) МАСКА owner БОЭК1; boek1.be.tab:194
static const int A_017516_ZAZHM = 8014;
// 0017516(8) ЗАЖМ owner БОЭК1; boek1.be.tab:123
static const int A_020627_OPDI = 8599;
// 0020627(8) ОПДИ owner АВМД; avmd.be.tab:229
static const int A_040506_SLDSMV = 16710;
// 0040506(8) СЛДСМВ owner СВЯЗЬ7; svyaz7.be.tab:174
static const int A_070600_TPRER = 29056;
// 0070600(8) ТПРЕР owner КОНФУС; konfus.be.tab:161
static const int A_070601_TPROTS = 29057;
// 0070601(8) ТПРОЦ owner КОНФУС; konfus.be.tab:162
static const int A_070602_TOBSCH = 29058;
// 0070602(8) ТОБЩ owner КОНФУС; konfus.be.tab:160
static const int A_070603_TAV = 29059;
// 0070603(8) ТАВ owner КОНФУС; konfus.be.tab:158
static const int A_071422_BAZSV7 = 29458;
// 0071422(8) БАЗСВ7 owner КОНФУС; konfus.be.tab:4
static const int A_072035_R2 = 29725;
// 0072035(8) R2 owner КАЧКА; avrasp.be.tab:274
static const int A_072106_E32P25 = 29766;
// 0072106(8) Е32П25 owner КИТ; gens.be.tab:72
static const int A_072107_E24P17 = 29767;
// 0072107(8) Е24П17 owner КИТ; janus.be.tab:37
static const int A_072115_E40P33 = 29773;
// 0072115(8) Е40П33 owner КИТ; kit.be.tab:60
static const int A_072116_E48P41 = 29774;
// 0072116(8) Е48П41 owner КИТ; kit.be.tab:70
static const int A_072152_OZHOSV = 29802;
// 0072152(8) ОЖОСВ owner КИТ; kit.be.tab:134
static const int A_072366_TBL = 29942;
// 0072366(8) ТБЛ owner КИТ; kit.be.tab:149
static const int A_072721_VPPS = 30161;
// 0072721(8) ВППС owner КИТ; kit.be.tab:8
static const int A_073326_IPZMD = 30422;
// 0073326(8) ИПЗМД owner ДИСКИ; diski.be.tab:143
static const int A_073361_RS = 30449;
// 0073361(8) РС owner ДИСКИ; diski.be.tab:336
static const int A_073362_ZNEVYP = 30450;
// 0073362(8) ЗНЕВЫП owner ДИСКИ; diski.be.tab:137
static const int A_073373_ZANKMD = 30459;
// 0073373(8) ЗАНКМД owner ДИСКИ; diski.be.tab:129
static const int A_073377_SOD = 30463;
// 0073377(8) СОД owner ДИСКИ; diski.be.tab:348
static const int A_073406_DAYGOT = 30470;
// 0073406(8) ДАЙГОТ owner ДИСКИ; diski.be.tab:53
static const int A_073422_OSU = 30482;
// 0073422(8) ОСУ owner ДИСКИ; diski.be.tab:274
static const int A_073426_RYAD2 = 30486;
// 0073426(8) РЯД2 owner ДИСКИ; diski.be.tab:340
static const int A_073472_NZ = 30522;
// 0073472(8) НЗ owner ДИСКИ; diski.be.tab:191
static const int A_073474_PROSV = 30524;
// 0073474(8) ПРОСВ owner ДИСКИ; diski.be.tab:317
static const int A_073511_RAD = 30537;
// 0073511(8) РАД owner ДИСКИ; diski.be.tab:332
static const int A_073513_KOPZ = 30539;
// 0073513(8) КОПЗ owner ДИСКИ; diski.be.tab:147
static const int A_073527_O40 = 30551;
// 0073527(8) О40 owner ДИСКИ; diski.be.tab:203
static const int A_073575_D33 = 30589;
// 0073575(8) Д33 owner ДИСКИ; diski.be.tab:34
static const int A_073646_NPR2 = 30630;
// 0073646(8) НПР2 owner ДИСКИ; diski.be.tab:198
static const int A_073742_PRO = 30690;
// 0073742(8) ПРО owner ДИСКИ; diski.be.tab:312
static const int A_074073_DG2 = 30779;
// 0074073(8) ДГ2 owner ДИСКИ; diski.be.tab:55
static const int A_074132_OSVMD = 30810;
// 0074132(8) ОСВМД owner ДИСКИ; diski.be.tab:272
static const int A_074137_OS4 = 30815;
// 0074137(8) ОС4 owner ДИСКИ; diski.be.tab:265
static const int A_074174_OSV1 = 30844;
// 0074174(8) ОСВ1 owner ДИСКИ; avmd.be.tab:238
static const long long W_0000 = 0;
// N_GEN 0092 mott.lst:33 OBJECT 0000000000000000 [PROVED lst-data] SYM ИПЗ
// mott.be.tab:169
static const long long W_0001 = 6597069766656;
// N_GEN 0093 mott.lst:34 OBJECT 0140000000000000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0002 = 0;
// N_GEN 0094 mott.lst:35 OBJECT 0000000000000000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0003 = 31785;
// N_GEN  mott.lst:0 OBJECT 0000000000076051 [PROVED lst-data] SYM - (no .be.tab
// entry; lst label: -)
static const long long W_0004 = 0;
// N_GEN 0096 mott.lst:37 OBJECT 0000000000000000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0005 = 33915911;
// N_GEN 0097 mott.lst:38 OBJECT 0000000201302007 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0006 = 0;
// N_GEN 0098 mott.lst:39 OBJECT 0000000000000000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0007 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0008 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0009 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0010 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0011 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0012 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0013 = 99;
// N_GEN 0100 mott.lst:41 OBJECT 0000000000000143 [PROVED lst-data] SYM П143
// mott.be.tab:270
static const long long W_0014 = 158;
// N_GEN 0101 mott.lst:42 OBJECT 0000000000000236 [PROVED lst-data] SYM П236
// mott.be.tab:275
static const long long W_0015 = 136;
// N_GEN 0102 mott.lst:43 OBJECT 0000000000000210 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: П210)
static const long long W_0016 = 101;
// N_GEN 0103 mott.lst:44 OBJECT 0000000000000145 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: П145)
static const long long W_0017 = 144;
// N_GEN 0104 mott.lst:45 OBJECT 0000000000000220 [PROVED lst-data] SYM КОДРЕГ
// mott.be.tab:182
static const long long W_0018 = 128;
// N_GEN 0105 mott.lst:46 OBJECT 0000000000000200 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0019 = 252;
// N_GEN 0106 mott.lst:47 OBJECT 0000000000000374 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0020 = 224;
// N_GEN 0107 mott.lst:48 OBJECT 0000000000000340 [PROVED lst-data] SYM Е8П6
// mott.be.tab:121
static const long long W_0021 = 160;
// N_GEN 0108 mott.lst:49 OBJECT 0000000000000240 [PROVED lst-data] SYM Е8Е6
// mott.be.tab:120
static const long long W_0022 = 140737488355583;
// N_GEN 0109 mott.lst:50 OBJECT 4000000000000377 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: МОЙ377)
static const long long W_0023 = 87960930222079;
// N_GEN 0110 mott.lst:51 OBJECT 2377777777777777 [PROVED lst-data] SYM КОТ1
// mott.be.tab:185
static const long long W_0024 = 263882790666239;
// N_GEN 0111 mott.lst:52 OBJECT 7377777777777777 [PROVED lst-data] SYM КОТ2
// mott.be.tab:186
static const long long W_0025 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM R
// mott.be.tab:423
static const long long W_0026 = 0;
// N_GEN 0113 mott.lst:54 OBJECT 0000000000000000 [PROVED lst-data] SYM ШАС01
// mott.be.tab:368
static const long long W_0027 = 280429295339717;
// N_GEN 0114 mott.lst:55 OBJECT 7760621042104305 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: НОМЕ)
static const long long W_0028 = 280987379896176;
// N_GEN 0115 mott.lst:56 OBJECT 7770717075607560 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: НЕИСП2)
static const long long W_0029 = 231799384965120;
// N_GEN 0116 mott.lst:57 OBJECT 6455100000000000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: ЕRFVТ1)
static const long long W_0030 = 271626094120352;
// N_GEN 0117 mott.lst:58 OBJECT 7560534066406640 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: ПК)
static const long long W_0031 = 150197602996736;
// N_GEN 0118 mott.lst:59 OBJECT 4211523261351000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0032 = 271636023347200;
// N_GEN 0119 mott.lst:60 OBJECT 7560646053404000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0033 = 140737488355328;
// N_GEN 0120 mott.lst:61 OBJECT 4000000000000000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0034 = 34218038533919;
// N_GEN 0121 mott.lst:62 OBJECT 0761740202017437 [PROVED lst-data] SYM ВRЕАК0
// mott.be.tab:49
static const long long W_0035 = 281474976647680;
// N_GEN 0122 mott.lst:63 OBJECT 7777777777605000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: LINFЕЕ)
static const long long W_0036 = 69239570432;
// N_GEN 0123 mott.lst:64 OBJECT 0001003700000000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0037 = 175926139289600;
// N_GEN 0124 mott.lst:65 OBJECT 5000037702400000 [PROVED lst-data] SYM СNБЭСМ
// mott.be.tab:331
static const long long W_0038 = 141290951147520;
// N_GEN 0125 mott.lst:66 OBJECT 4010033475000000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0039 = 175414931033464;
// N_GEN 0126 mott.lst:67 OBJECT 4770477051606570 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0040 = 281474976647680;
// N_GEN 0127 mott.lst:68 OBJECT 7777777777605000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0041 = 11012346777095;
// N_GEN 0128 mott.lst:69 OBJECT 0240200301107007 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: НАЧАЛО)
static const long long W_0042 = 5076635319376;
// N_GEN 0130 mott.lst:71 OBJECT 0111677702676120 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: .ДА)
static const long long W_0043 = 1307649900559;
// N_GEN 0137 mott.lst:78 OBJECT 0023016600400017 [TESTED lst-reloc] SYM Е15П1
// owner ДИСП70 disp70.be.tab:117
static const long long W_0044 = 5008065077315;
// N_GEN 0139 mott.lst:82 OBJECT 0110700774120103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0045 = 4458305683457;
// N_GEN 0141 mott.lst:84 OBJECT 0100700756400001 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0046 = 264453836804194;
// N_GEN 0143 mott.lst:86 OBJECT 7410236500110142 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0047 = 12628124278443;
// N_GEN 0145 mott.lst:88 OBJECT 0267606667117253 [TESTED lst-reloc] SYM ОБЛ
// owner БОЭК1 avml.be.tab:145
static const long long W_0048 = 10995179847688;
// N_GEN 0147 mott.lst:90 OBJECT 0240000362400010 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0049 = 268891321535513;
// N_GEN 0149 mott.lst:92 OBJECT 7510704355006031 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0050 = 264453836805634;
// N_GEN 0151 mott.lst:94 OBJECT 7410236500113002 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0051 = 712998911029;
// N_GEN 0153 mott.lst:96 OBJECT 0012300202776065 [TESTED lst-reloc] SYM Е18Е17
// owner ДИСП70 disp70.be.tab:127
static const long long W_0052 = 222101349629053;
// N_GEN 0155 mott.lst:98 OBJECT 6240000003076175 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0053 = 198513808669831;
// N_GEN 0157 mott.lst:100 OBJECT 5510603103076207 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: БЕЗСV)
static const long long W_0054 = 2336713908557;
// N_GEN 0159 mott.lst:102 OBJECT 0042001700120515 [TESTED lst-reloc] SYM П37
// owner ДИСП70 disp70.be.tab:513
static const long long W_0055 = 2199258435072;
// N_GEN 0161 mott.lst:104 OBJECT 0040001601107000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0056 = 264502390783034;
// N_GEN 0163 mott.lst:106 OBJECT 7411010302676072 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0057 = 258385182785536;
// N_GEN 0165 mott.lst:108 OBJECT 7257777502200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0058 = 268891324538955;
// N_GEN 0166 mott.lst:110 OBJECT 7510704370360113 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ТТVТ1)
static const long long W_0059 = 197964052140032;
// N_GEN 0168 mott.lst:112 OBJECT 5500603100310000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0060 = 12628462440075;
// N_GEN 0170 mott.lst:114 OBJECT 0267611301107213 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0061 = 264502390815978;
// N_GEN 0172 mott.lst:116 OBJECT 7411010302776352 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0062 = 11012362503633;
// N_GEN 0174 mott.lst:118 OBJECT 0240200375102721 [TESTED lst-reloc] SYM ВППС
// owner КИТ kit.be.tab:8
static const long long W_0063 = 894594756681;
// N_GEN 0176 mott.lst:120 OBJECT 0015011200130111 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0064 = 268305819237610;
// N_GEN 0178 mott.lst:122 OBJECT 7500272102776352 [TESTED lst-reloc] SYM ВППС
// owner КИТ kit.be.tab:8
static const long long W_0065 = 5008183578693;
// N_GEN 0180 mott.lst:124 OBJECT 0110701700150105 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0066 = 4458428010001;
// N_GEN 0182 mott.lst:126 OBJECT 0100701701107021 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0067 = 264777268203025;
// N_GEN 0184 mott.lst:128 OBJECT 7415010301007021 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0068 = 5007930859587;
// N_GEN 0186 mott.lst:130 OBJECT 0110677774120103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0069 = 4458159578625;
// N_GEN 0188 mott.lst:132 OBJECT 0100677701117001 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0070 = 4458193129074;
// N_GEN 0190 mott.lst:134 OBJECT 0100700101107162 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0071 = 264777268203122;
// N_GEN 0192 mott.lst:136 OBJECT 7415010301007162 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0072 = 257818984849422;
// N_GEN 0194 mott.lst:138 OBJECT 7247605100420016 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ВЫХМОН)
static const long long W_0073 = 4449636484791;
// N_GEN 0196 mott.lst:140 OBJECT 0100600300103267 [TESTED lst-reloc] SYM ИВ25
// owner ДИСП70 disp70.be.tab:302
static const long long W_0074 = 4449670793539;
// N_GEN 0198 mott.lst:142 OBJECT 0100600503004503 [TESTED lst-reloc] SYM ВИСП16
// owner ДИСП70 disp70.be.tab:60
static const long long W_0075 = 11012360937131;
// N_GEN 0200 mott.lst:146 OBJECT 0240200367117253 [TESTED lst-reloc] SYM ОБЛ
// owner БОЭК1 avml.be.tab:145
static const long long W_0076 = 10995178798105;
// N_GEN 0202 mott.lst:148 OBJECT 0240000356376031 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0077 = 240242753835107;
// N_GEN 0204 mott.lst:150 OBJECT 6647774000110143 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0078 = 12630908108793;
// N_GEN 0206 mott.lst:152 OBJECT 0267633462477771 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0079 = 239693787331702;
// N_GEN 0208 mott.lst:154 OBJECT 6640001703076166 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0080 = 563949645320;
// N_GEN 0219 mott.lst:165 OBJECT 0010151601127010 [TESTED lst-reloc] SYM ФАКЕЛ
// owner ДИСП70 disp70.be.tab:744
static const long long W_0081 = 5077037258151;
// N_GEN 0221 mott.lst:167 OBJECT 0111702700112647 [TESTED lst-reloc] SYM Е48П25
// owner ДИСП70 disp70.be.tab:196
static const long long W_0082 = 953617001992;
// N_GEN 0223 mott.lst:169 OBJECT 0015701000127010 [TESTED lst-reloc] SYM ШЗПРИ7
// owner ВЗУ vzu.be.tab:326
static const long long W_0083 = 12628412465155;
// N_GEN 0226 mott.lst:172 OBJECT 0267611002400003 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: *****)
static const long long W_0084 = 1307649900557;
// N_GEN 0229 mott.lst:175 OBJECT 0023016600400015 [TESTED lst-reloc] SYM Е15П1
// owner ДИСП70 disp70.be.tab:117
static const long long W_0085 = 239646137778176;
// N_GEN 0231 mott.lst:177 OBJECT 6637236672400000 [TESTED lst-reloc] SYM ТБЛ
// owner КИТ kit.be.tab:149
static const long long W_0086 = 5007945535555;
// N_GEN 0233 mott.lst:179 OBJECT 0110700064110103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0087 = 12629043707905;
// N_GEN 0235 mott.lst:181 OBJECT 0267615552400001 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0088 = 205058817556476;
// N_GEN 0237 mott.lst:183 OBJECT 5647777176477774 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0089 = 229269464715343;
// N_GEN 0239 mott.lst:185 OBJECT 6410236500110117 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0090 = 13178534658048;
// N_GEN 0241 mott.lst:187 OBJECT 0277613570100000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0091 = 757908676611;
// N_GEN 0243 mott.lst:189 OBJECT 0013016670120003 [TESTED lst-reloc] SYM Е15П1
// owner ДИСП70 disp70.be.tab:117
static const long long W_0092 = 620455754865;
// N_GEN 0245 mott.lst:191 OBJECT 0011016602676161 [TESTED lst-reloc] SYM Е15П1
// owner ДИСП70 disp70.be.tab:117
static const long long W_0093 = 256735980355584;
// N_GEN 0247 mott.lst:193 OBJECT 7230000072200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ПРОВЫ7)
static const long long W_0094 = 222101512421376;
// N_GEN 0249 mott.lst:195 OBJECT 6240001160100000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0095 = 12629117042688;
// N_GEN 0251 mott.lst:197 OBJECT 0267616202200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0096 = 185817465396810;
// N_GEN 0252 mott.lst:199 OBJECT 5220000001117112 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: АСК71Б)
static const long long W_0097 = 12628929347584;
// N_GEN 0254 mott.lst:201 OBJECT 0267614666200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0098 = 2062641532492;
// N_GEN 0256 mott.lst:203 OBJECT 0036007701007114 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ОПРОС7)
static const long long W_0099 = 198660873818179;
// N_GEN 0258 mott.lst:205 OBJECT 5512712664110103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0100 = 198660871949910;
// N_GEN 0260 mott.lst:207 OBJECT 5512712655007126 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0101 = 5009219517538;
// N_GEN 0262 mott.lst:211 OBJECT 0110711457776142 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0102 = 211656004198456;
// N_GEN 0264 mott.lst:213 OBJECT 6010000074360070 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: АСК71В)
static const long long W_0103 = 211106233318506;
// N_GEN 0266 mott.lst:215 OBJECT 6000000002776152 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0104 = 551683141632;
// N_GEN 0268 mott.lst:217 OBJECT 0010016270130000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0105 = 246290605244409;
// N_GEN 0270 mott.lst:219 OBJECT 7000000002277771 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0106 = 209991165313091;
// N_GEN 0272 mott.lst:221 OBJECT 5757614064100103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: НАЧК71)
static const long long W_0107 = 907546723150;
// N_GEN 0274 mott.lst:223 OBJECT 0015151600001516 [TESTED lst-reloc] SYM ФАКЕЛ
// owner ДИСП70 disp70.be.tab:744
static const long long W_0108 = 10995167427625;
// N_GEN 0276 mott.lst:225 OBJECT 0240000303076051 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0109 = 186916988944380;
// N_GEN 0279 mott.lst:228 OBJECT 5240000056477774 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ОПТЕР1)
static const long long W_0110 = 274877920608323;
// N_GEN 0281 mott.lst:230 OBJECT 7640000064100103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ОПТЕР2)
static const long long W_0111 = 5352888471121;
// N_GEN 0283 mott.lst:232 OBJECT 0115712101007121 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0112 = 13728209240064;
// N_GEN 0285 mott.lst:234 OBJECT 0307613102200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: *)
static const long long W_0113 = 246840391107830;
// N_GEN 0287 mott.lst:237 OBJECT 7010000165002366 [TESTED lst-reloc] SYM ТБЛ
// owner КИТ kit.be.tab:149
static const long long W_0114 = 257820109536372;
// N_GEN 0289 mott.lst:239 OBJECT 7247615402676164 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: КЧС1К7)
static const long long W_0115 = 2199258954845;
// N_GEN 0291 mott.lst:241 OBJECT 0040001603076135 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0116 = 11012346617869;
// N_GEN 0294 mott.lst:244 OBJECT 0240200300420015 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ВАС3В7)
static const long long W_0117 = 5215936609881;
// N_GEN 0296 mott.lst:246 OBJECT 0113715603077131 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0118 = 198513819427149;
// N_GEN 0305 mott.lst:255 OBJECT 5510603154120515 [TESTED lst-reloc] SYM П37
// owner ДИСП70 disp70.be.tab:513
static const long long W_0119 = 2062535625753;
// N_GEN 0307 mott.lst:257 OBJECT 0036007055006031 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0120 = 211726499962944;
// N_GEN 0309 mott.lst:259 OBJECT 6011015264360100 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: РВР)
static const long long W_0121 = 198857417034777;
// N_GEN 0311 mott.lst:261 OBJECT 5515603155006031 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0122 = 240793026559096;
// N_GEN 0313 mott.lst:263 OBJECT 6657777663776170 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0123 = 624481665037;
// N_GEN 0315 mott.lst:265 OBJECT 0011054600400015 [TESTED lst-reloc] SYM П377
// owner ДИСП70 disp70.be.tab:512
static const long long W_0124 = 209443477028521;
// N_GEN 0317 mott.lst:267 OBJECT 5747633403077251 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: .ДА2)
static const long long W_0125 = 239694993458421;
// N_GEN 0330 mott.lst:282 OBJECT 6640012674102365 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0126 = 619784699076;
// N_GEN 0332 mott.lst:284 OBJECT 0011011602776304 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0127 = 209442016890574;
// N_GEN 0334 mott.lst:286 OBJECT 5747620501107316 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: .ДА3)
static const long long W_0128 = 624481607680;
// N_GEN 0340 mott.lst:292 OBJECT 0011054600220000 [TESTED lst-reloc] SYM П377
// owner ДИСП70 disp70.be.tab:512
static const long long W_0129 = 620388646021;
// N_GEN 0342 mott.lst:294 OBJECT 0011016202676205 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0130 = 5008333508675;
// N_GEN 0344 mott.lst:296 OBJECT 0110702774110103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0131 = 12631129858063;
// N_GEN 0346 mott.lst:298 OBJECT 0267635200420017 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0132 = 5215869501017;
// N_GEN 0348 mott.lst:300 OBJECT 0113715203077131 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0133 = 5010212556867;
// N_GEN 0351 mott.lst:303 OBJECT 0110720774110103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0134 = 12774049877017;
// N_GEN 0353 mott.lst:305 OBJECT 0271706055106031 [TESTED lst-reloc] SYM НЕОБЫЧ
// owner БОЭК1 boek1.be.tab:222
static const long long W_0135 = 624464887821;
// N_GEN 0356 mott.lst:308 OBJECT 0011054500400015 [TESTED lst-reloc] SYM П177
// owner ДИСП70 disp70.be.tab:501
static const long long W_0136 = 5010229334083;
// N_GEN 0358 mott.lst:310 OBJECT 0110721074110103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0137 = 12629550235635;
// N_GEN 0360 mott.lst:312 OBJECT 0267621366577763 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ДЛЯ Р)
static const long long W_0138 = 244628248494093;
// N_GEN 0363 mott.lst:315 OBJECT 6747636366500015 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0139 = 229314574540872;
// N_GEN 0370 mott.lst:322 OBJECT 6410756560360110 [TESTED lst-reloc] SYM ТАБКОД
// owner ТЕРМ term.be.tab:111
static const long long W_0140 = 624493333529;
// N_GEN 0372 mott.lst:324 OBJECT 0011054655006031 [TESTED lst-reloc] SYM П377
// owner ДИСП70 disp70.be.tab:512
static const long long W_0141 = 620271205577;
// N_GEN 0374 mott.lst:326 OBJECT 0011015302676311 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0142 = 5008250953239;
// N_GEN 0376 mott.lst:328 OBJECT 0110702301157027 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0143 = 264502390783219;
// N_GEN 0378 mott.lst:330 OBJECT 7411010302676363 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0144 = 204492403145838;
// N_GEN 0380 mott.lst:332 OBJECT 5637603103076156 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0145 = 551585348785;
// N_GEN 0389 mott.lst:343 OBJECT 0010015503076261 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: СОNТRL)
static const long long W_0146 = 239693602782392;
// N_GEN 0391 mott.lst:345 OBJECT 6640000403076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0147 = 239694022212792;
// N_GEN 0393 mott.lst:347 OBJECT 6640003503076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0148 = 239693988658360;
// N_GEN 0395 mott.lst:349 OBJECT 6640003303076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0149 = 549756632241;
// N_GEN 0397 mott.lst:351 OBJECT 0010000003076261 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0150 = 239694005435576;
// N_GEN 0399 mott.lst:353 OBJECT 6640003403076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0151 = 239693971881144;
// N_GEN 0401 mott.lst:355 OBJECT 6640003203076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0152 = 239693955103928;
// N_GEN 0403 mott.lst:357 OBJECT 6640003103076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0153 = 239693653114040;
// N_GEN 0405 mott.lst:359 OBJECT 6640000703076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0154 = 239693586005176;
// N_GEN 0407 mott.lst:361 OBJECT 6640000303076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0155 = 239693938326712;
// N_GEN 0409 mott.lst:363 OBJECT 6640003003076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0156 = 239693787331768;
// N_GEN 0411 mott.lst:365 OBJECT 6640001703076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0157 = 239693535673528;
// N_GEN 0413 mott.lst:367 OBJECT 6640000003076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0158 = 239693921549496;
// N_GEN 0415 mott.lst:369 OBJECT 6640002703076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0159 = 239693770554552;
// N_GEN 0417 mott.lst:371 OBJECT 6640001603076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0160 = 239693904772280;
// N_GEN 0419 mott.lst:373 OBJECT 6640002603076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0161 = 239693552450744;
// N_GEN 0421 mott.lst:375 OBJECT 6640000103076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0162 = 239693703445688;
// N_GEN 0423 mott.lst:377 OBJECT 6640001203076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0163 = 239693837663416;
// N_GEN 0425 mott.lst:379 OBJECT 6640002203076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0164 = 239693871217848;
// N_GEN 0427 mott.lst:381 OBJECT 6640002403076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0165 = 239693854440632;
// N_GEN 0429 mott.lst:383 OBJECT 6640002303076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0166 = 239693686668472;
// N_GEN 0431 mott.lst:385 OBJECT 6640001103076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0167 = 239693720222904;
// N_GEN 0433 mott.lst:387 OBJECT 6640001303076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0168 = 240230037486851;
// N_GEN 0435 mott.lst:389 OBJECT 6647635203076403 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0169 = 239693669891256;
// N_GEN 0437 mott.lst:391 OBJECT 6640001003076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0170 = 239693619559608;
// N_GEN 0439 mott.lst:393 OBJECT 6640000503076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0171 = 239693887995073;
// N_GEN 0441 mott.lst:395 OBJECT 6640002503076301 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0172 = 239693569227960;
// N_GEN 0443 mott.lst:397 OBJECT 6640000203076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0173 = 239693820886200;
// N_GEN 0445 mott.lst:399 OBJECT 6640002103076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0174 = 240230037486877;
// N_GEN 0447 mott.lst:401 OBJECT 6647635203076435 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0175 = 239693804108984;
// N_GEN 0449 mott.lst:403 OBJECT 6640002003076270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0176 = 551568571569;
// N_GEN 0451 mott.lst:407 OBJECT 0010015403076261 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0177 = 197964066758662;
// N_GEN 0459 mott.lst:415 OBJECT 5500603170120006 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ЕSСАРЕ)
static const long long W_0178 = 620455754933;
// N_GEN 0461 mott.lst:417 OBJECT 0011016602676265 [TESTED lst-reloc] SYM Е15П1
// owner ДИСП70 disp70.be.tab:117
static const long long W_0179 = 246840461136225;
// N_GEN 0463 mott.lst:419 OBJECT 7010000600110541 [TESTED lst-reloc] SYM Е48Е47
// owner ДИСП70 disp70.be.tab:192
static const long long W_0180 = 198857406053559;
// N_GEN 0465 mott.lst:421 OBJECT 5515603103076267 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0181 = 246840461225995;
// N_GEN 0467 mott.lst:423 OBJECT 7010000600370013 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ЕSСАР)
static const long long W_0182 = 12631129763908;
// N_GEN 0469 mott.lst:425 OBJECT 0267635200130104 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0183 = 246290706103530;
// N_GEN 0471 mott.lst:427 OBJECT 7000000603076352 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ЕS)
static const long long W_0184 = 246840461225995;
// N_GEN 0474 mott.lst:430 OBJECT 7010000600370013 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ТТ)
static const long long W_0185 = 13180113903685;
// N_GEN 0476 mott.lst:432 OBJECT 0277627400360105 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0186 = 2199237463537;
// N_GEN 0478 mott.lst:434 OBJECT 0040001461106761 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0187 = 229318018727101;
// N_GEN 0480 mott.lst:436 OBJECT 6411010302776275 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0188 = 222649509314566;
// N_GEN 0485 mott.lst:441 OBJECT 6247764072300006 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: .НЕТ4)
static const long long W_0189 = 222652727971853;
// N_GEN 0488 mott.lst:444 OBJECT 6250014060450015 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ТТ2)
static const long long W_0190 = 244223666323462;
// N_GEN 0490 mott.lst:446 OBJECT 6741730070100006 [TESTED lst-reloc] SYM ОТСИМВ
// owner БОЭК1 boek1.be.tab:274
static const long long W_0191 = 620469682182;
// N_GEN 0492 mott.lst:448 OBJECT 0011016670000006 [TESTED lst-reloc] SYM Е15П1
// owner ДИСП70 disp70.be.tab:117
static const long long W_0192 = 222650971225227;
// N_GEN 0494 mott.lst:450 OBJECT 6247777003076213 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0193 = 246840461152324;
// N_GEN 0496 mott.lst:452 OBJECT 7010000600150104 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ЕSСА)
static const long long W_0194 = 688336403640;
// N_GEN 0498 mott.lst:454 OBJECT 0012010402776270 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0195 = 550880705719;
// N_GEN 0500 mott.lst:456 OBJECT 0010010303076267 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0196 = 198513807888742;
// N_GEN 0508 mott.lst:464 OBJECT 5510603100110546 [TESTED lst-reloc] SYM П377
// owner ДИСП70 disp70.be.tab:512
static const long long W_0197 = 197964052074853;
// N_GEN 0510 mott.lst:466 OBJECT 5500603100110545 [TESTED lst-reloc] SYM П177
// owner ДИСП70 disp70.be.tab:501
static const long long W_0198 = 692782333172;
// N_GEN 0512 mott.lst:468 OBJECT 0012051502676364 [TESTED lst-reloc] SYM П37
// owner ДИСП70 disp70.be.tab:513
static const long long W_0199 = 5145187024163;
// N_GEN 0514 mott.lst:472 OBJECT 0112676502676443 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0200 = 13324717195264;
// N_GEN 0516 mott.lst:474 OBJECT 0301714702200000 [TESTED lst-reloc] SYM ТЕСТР1
// owner БОЭК1 boek1.be.tab:346
static const long long W_0201 = 5008079355114;
// N_GEN 0523 mott.lst:482 OBJECT 0110701062476352 [PROVED lst-code] SYM ЗПСИМВ
// mott.be.tab:163
static const long long W_0202 = 264502390815981;
// N_GEN 0525 mott.lst:484 OBJECT 7411010302776355 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0203 = 256735979798537;
// N_GEN 0528 mott.lst:487 OBJECT 7230000070100011 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0204 = 2062535679001;
// N_GEN 0530 mott.lst:489 OBJECT 0036007055156031 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0205 = 256735979765769;
// N_GEN 0533 mott.lst:492 OBJECT 7230000070000011 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0206 = 239694723973120;
// N_GEN 0535 mott.lst:494 OBJECT 6640010670100000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0207 = 2130489113813;
// N_GEN 0537 mott.lst:496 OBJECT 0037001302776325 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0208 = 246977850022934;
// N_GEN 0539 mott.lst:498 OBJECT 7012000301116026 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0209 = 12630825270755;
// N_GEN 0541 mott.lst:500 OBJECT 0267632766476743 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0210 = 5008250953239;
// N_GEN 0543 mott.lst:502 OBJECT 0110702301157027 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0211 = 264502390815957;
// N_GEN 0545 mott.lst:504 OBJECT 7411010302776325 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0212 = 555695766742;
// N_GEN 0547 mott.lst:506 OBJECT 0010054203076326 [TESTED lst-reloc] SYM Е46Е45
// owner ДИСП70 disp70.be.tab:183
static const long long W_0213 = 246840374112256;
// N_GEN 0549 mott.lst:508 OBJECT 7010000064130000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: З1)
static const long long W_0214 = 246290617991168;
// N_GEN 0551 mott.lst:510 OBJECT 7000000063000000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: З1А)
static const long long W_0215 = 246840393204982;
// N_GEN 0553 mott.lst:512 OBJECT 7010000175002366 [TESTED lst-reloc] SYM ТБЛ
// owner КИТ kit.be.tab:149
static const long long W_0216 = 12631748411398;
// N_GEN 0555 mott.lst:514 OBJECT 0267641670100006 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0217 = 274830494531590;
// N_GEN 0557 mott.lst:516 OBJECT 7637236600000006 [TESTED lst-reloc] SYM ТБЛ
// owner КИТ kit.be.tab:149
static const long long W_0218 = 555711329526;
// N_GEN 0559 mott.lst:518 OBJECT 0010054276372366 [TESTED lst-reloc] SYM Е46Е45
// owner ДИСП70 disp70.be.tab:183
static const long long W_0219 = 13369344;
// N_GEN 0561 mott.lst:520 OBJECT 0000000063000000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0220 = 264453836804174;
// N_GEN 0569 mott.lst:528 OBJECT 7410236500110116 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0221 = 241328055263245;
// N_GEN 0571 mott.lst:530 OBJECT 6667622100420015 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0222 = 2062624542827;
// N_GEN 0573 mott.lst:532 OBJECT 0036007600150153 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0223 = 197964066389987;
// N_GEN 0575 mott.lst:536 OBJECT 5500603166577743 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0224 = 244627980058630;
// N_GEN 0577 mott.lst:538 OBJECT 6747634366500006 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0225 = 245177299827972;
// N_GEN 0579 mott.lst:540 OBJECT 6757631167176404 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0226 = 222637851442379;
// N_GEN 0581 mott.lst:542 OBJECT 6247635203076313 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0227 = 240229530008861;
// N_GEN 0583 mott.lst:544 OBJECT 6647631363176435 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: РКУ1А)
static const long long W_0228 = 246840374918433;
// N_GEN 0585 mott.lst:546 OBJECT 7010000067176441 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0229 = 5010113207815;
// N_GEN 0587 mott.lst:548 OBJECT 0110720201117007 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: НАЧАЛ1)
static const long long W_0230 = 13177647828610;
// N_GEN 0589 mott.lst:550 OBJECT 0277605101107202 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0231 = 5351646957063;
// N_GEN 0591 mott.lst:552 OBJECT 0115700701007007 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0232 = 549756079746;
// N_GEN 0593 mott.lst:554 OBJECT 0010000001007202 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0233 = 13727403933696;
// N_GEN 0595 mott.lst:556 OBJECT 0307605102200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: *******)
static const long long W_0234 = 209993383641877;
// N_GEN 0601 mott.lst:563 OBJECT 5757634502301425 [TESTED lst-reloc] SYM Р1
// owner ДИСП70 avrasp.be.tab:223
static const long long W_0235 = 204509163389189;
// N_GEN 0603 mott.lst:565 OBJECT 5640000002300405 [TESTED lst-reloc] SYM Р
// owner ДИСП70 avmd.be.tab:272
static const long long W_0236 = 222101349629287;
// N_GEN 0605 mott.lst:567 OBJECT 6240000003076547 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0237 = 549771806161;
// N_GEN 0608 mott.lst:570 OBJECT 0010000075002721 [TESTED lst-reloc] SYM ВППС
// owner КИТ kit.be.tab:8
static const long long W_0238 = 9895605468394;
// N_GEN 0617 mott.lst:579 OBJECT 0220000003076352 [PROVED lst-code] SYM SWСV
// mott.be.tab:432
static const long long W_0239 = 240230037486851;
// N_GEN 0619 mott.lst:581 OBJECT 6647635203076403 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0240 = 239693535649472;
// N_GEN 0621 mott.lst:583 OBJECT 6640000003017300 [TESTED lst-reloc] SYM ОТСИМВ
// owner БОЭК1 boek1.be.tab:274
static const long long W_0241 = 240230037486877;
// N_GEN 0623 mott.lst:585 OBJECT 6647635203076435 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0242 = 222639176842539;
// N_GEN 0625 mott.lst:587 OBJECT 6247647103076453 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: НЕЛЬЗЯ)
static const long long W_0243 = 222637851442466;
// N_GEN 0627 mott.lst:589 OBJECT 6247635203076442 [PROVED lst-code] SYM SW5
// mott.be.tab:430
static const long long W_0244 = 222639126510929;
// N_GEN 0629 mott.lst:591 OBJECT 6247646603076521 [PROVED lst-code] SYM SWСV1
// mott.be.tab:431
static const long long W_0245 = 5007429369144;
// N_GEN 0631 mott.lst:593 OBJECT 0110674203076470 [PROVED lst-code] SYM СТRLОП
// mott.be.tab:326
static const long long W_0246 = 209993480338731;
// N_GEN 0634 mott.lst:596 OBJECT 5757635263176453 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: SW10)
static const long long W_0247 = 10447793196917;
// N_GEN 0637 mott.lst:601 OBJECT 0230022100107565 [TESTED lst-reloc] SYM ГОД
// owner ДИСП70 disp70.be.tab:82
static const long long W_0248 = 5034993835045;
// N_GEN 0639 mott.lst:603 OBJECT 0111211501156045 [TESTED lst-reloc] SYM Е40П33
// owner КИТ kit.be.tab:60
static const long long W_0249 = 258385216568575;
// N_GEN 0641 mott.lst:605 OBJECT 7257777703076377 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0250 = 13730088288256;
// N_GEN 0643 mott.lst:607 OBJECT 0307631102200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0251 = 222637851442444;
// N_GEN 0645 mott.lst:609 OBJECT 6247635203076414 [PROVED lst-code] SYM SW15
// mott.be.tab:428
static const long long W_0252 = 4999622167577;
// N_GEN 0647 mott.lst:611 OBJECT 0110602055006031 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0253 = 264453836820564;
// N_GEN 0649 mott.lst:613 OBJECT 7410236500150124 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0254 = 263904081771811;
// N_GEN 0651 mott.lst:615 OBJECT 7400236503076443 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0255 = 197964052336265;
// N_GEN 0660 mott.lst:624 OBJECT 5500603101107211 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: *******)
static const long long W_0256 = 264502390783234;
// N_GEN 0662 mott.lst:626 OBJECT 7411010302676402 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0257 = 239766549438477;
// N_GEN 0664 mott.lst:628 OBJECT 6641040000420015 [TESTED lst-reloc] SYM НЕОТБР
// owner КЗ1 kz1.be.tab:184
static const long long W_0258 = 198857406053696;
// N_GEN 0666 mott.lst:630 OBJECT 5515603103076500 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: .ДА40)
static const long long W_0259 = 555773856793;
// N_GEN 0676 mott.lst:640 OBJECT 0010054655006031 [TESTED lst-reloc] SYM П377
// owner ДИСП70 disp70.be.tab:512
static const long long W_0260 = 5008081850435;
// N_GEN 0678 mott.lst:642 OBJECT 0110701074110103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ЗАПР1А)
static const long long W_0261 = 13181957210120;
// N_GEN 0680 mott.lst:644 OBJECT 0277645170100010 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0262 = 246977800142135;
// N_GEN 0682 mott.lst:646 OBJECT 7012000002676467 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0263 = 256735979798537;
// N_GEN 0684 mott.lst:648 OBJECT 7230000070100011 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: КПД)
static const long long W_0264 = 2062535679001;
// N_GEN 0686 mott.lst:650 OBJECT 0036007055156031 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0265 = 247802448412672;
// N_GEN 0688 mott.lst:652 OBJECT 7026000072300000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0266 = 246290755756047;
// N_GEN 0690 mott.lst:654 OBJECT 7000001100420017 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0267 = 5215919832665;
// N_GEN 0692 mott.lst:656 OBJECT 0113715503077131 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0268 = 5010246111299;
// N_GEN 0699 mott.lst:663 OBJECT 0110721174110103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: СТRLS)
static const long long W_0269 = 13181087677716;
// N_GEN 0701 mott.lst:667 OBJECT 0277636603076424 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0270 = 11012362241269;
// N_GEN 0709 mott.lst:675 OBJECT 0240200374102365 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0271 = 688670115061;
// N_GEN 0711 mott.lst:677 OBJECT 0012012774002365 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0272 = 5008250953239;
// N_GEN 0713 mott.lst:679 OBJECT 0110702301157027 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0273 = 264502390816020;
// N_GEN 0715 mott.lst:681 OBJECT 7411010302776424 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0274 = 264453836820564;
// N_GEN 0717 mott.lst:683 OBJECT 7410236500150124 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0275 = 263904081543168;
// N_GEN 0719 mott.lst:685 OBJECT 7400236502200000 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0276 = 550896983567;
// N_GEN 0720 mott.lst:687 OBJECT 0010010401157017 [PROVED lst-code] SYM КПФШ1
// mott.be.tab:189
static const long long W_0277 = 4458443472963;
// N_GEN 0722 mott.lst:689 OBJECT 0100701774100103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0278 = 5351797952016;
// N_GEN 0724 mott.lst:691 OBJECT 0115702001007020 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0279 = 5008098644035;
// N_GEN 0726 mott.lst:693 OBJECT 0110701174150103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0280 = 4458327084552;
// N_GEN 0728 mott.lst:695 OBJECT 0100701100107010 [TESTED lst-reloc] SYM ШЗПРИ7
// owner ВЗУ vzu.be.tab:326
static const long long W_0281 = 264502403366912;
// N_GEN 0730 mott.lst:697 OBJECT 7411010362700000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0282 = 246840511553640;
// N_GEN 0732 mott.lst:699 OBJECT 7010001100360150 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0283 = 5144868257002;
// N_GEN 0734 mott.lst:701 OBJECT 0112674202676352 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0284 = 13730692268032;
// N_GEN 0736 mott.lst:703 OBJECT 0307635502200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: *******)
static const long long W_0285 = 5008081850435;
// N_GEN 0743 mott.lst:711 OBJECT 0110701074110103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ЗАПСЧС)
static const long long W_0286 = 13180900245504;
// N_GEN 0745 mott.lst:713 OBJECT 0277635270100000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0287 = 246977948286984;
// N_GEN 0747 mott.lst:715 OBJECT 7012001070000010 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0288 = 12632318836736;
// N_GEN 0749 mott.lst:717 OBJECT 0267646070100000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0289 = 246290753257472;
// N_GEN 0751 mott.lst:719 OBJECT 7000001067000000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ЗПСЧС)
static const long long W_0290 = 555773856793;
// N_GEN 0760 mott.lst:728 OBJECT 0010054655006031 [TESTED lst-reloc] SYM П377
// owner ДИСП70 disp70.be.tab:512
static const long long W_0291 = 5008081850435;
// N_GEN 0762 mott.lst:732 OBJECT 0110701074110103 [PROVED lst-code] SYM ЕТХ1
// mott.be.tab:142
static const long long W_0292 = 13180885831191;
// N_GEN 0764 mott.lst:734 OBJECT 0277635201107027 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0293 = 5351863783491;
// N_GEN 0766 mott.lst:736 OBJECT 0115702374110103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0294 = 12631632020725;
// N_GEN 0768 mott.lst:738 OBJECT 0267640774102365 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0295 = 619918884103;
// N_GEN 0770 mott.lst:740 OBJECT 0011012602676407 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0296 = 222639176842539;
// N_GEN 0772 mott.lst:742 OBJECT 6247647103076453 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ГАШОШ)
static const long long W_0297 = 264453836804175;
// N_GEN 0780 mott.lst:750 OBJECT 7410236500110117 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0298 = 13180898803037;
// N_GEN 0782 mott.lst:752 OBJECT 0277635262476535 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0299 = 11012362831093;
// N_GEN 0790 mott.lst:760 OBJECT 0240200376302365 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0300 = 257285720932706;
// N_GEN 0792 mott.lst:762 OBJECT 7240000000100542 [TESTED lst-reloc] SYM Е46Е45
// owner ДИСП70 disp70.be.tab:183
static const long long W_0301 = 246290604654937;
// N_GEN 0794 mott.lst:764 OBJECT 7000000000100531 [TESTED lst-reloc] SYM П60
// owner ДИСП70 disp70.be.tab:519
static const long long W_0302 = 246290687493365;
// N_GEN 0796 mott.lst:766 OBJECT 7000000474102365 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0303 = 268302157611008;
// N_GEN 0798 mott.lst:768 OBJECT 7500236663000000 [TESTED lst-reloc] SYM ТБЛ
// owner КИТ kit.be.tab:149
static const long long W_0304 = 240226694659371;
// N_GEN 0806 mott.lst:776 OBJECT 6647604263176453 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ОТПР)
static const long long W_0305 = 620120243510;
// N_GEN 0808 mott.lst:778 OBJECT 0011014202776466 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0306 = 5008333508675;
// N_GEN 0810 mott.lst:780 OBJECT 0110702774110103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0307 = 12631130308608;
// N_GEN 0812 mott.lst:782 OBJECT 0267635202200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0308 = 203409665457639;
// N_GEN 0813 mott.lst:784 OBJECT 5620000066476747 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: Q1)
static const long long W_0309 = 551632764932;
// N_GEN 0815 mott.lst:786 OBJECT 0010015770000004 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0310 = 258385216568639;
// N_GEN 0817 mott.lst:788 OBJECT 7257777703076477 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ЗТ2А)
static const long long W_0311 = 246290739138015;
// N_GEN 0820 mott.lst:791 OBJECT 7000001001106737 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: SО1)
static const long long W_0312 = 197964052856009;
// N_GEN 0822 mott.lst:793 OBJECT 5500603103076311 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: СNТRО)
static const long long W_0313 = 5010212556867;
// N_GEN 0825 mott.lst:798 OBJECT 0110720774110103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ЕRR)
static const long long W_0314 = 203409665457181;
// N_GEN 0827 mott.lst:800 OBJECT 5620000066476035 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ГОТ)
static const long long W_0315 = 13182175059639;
// N_GEN 0829 mott.lst:802 OBJECT 0277646667117267 [TESTED lst-reloc] SYM ДАVID1
// owner БОЭК1 boek1.be.tab:58
static const long long W_0316 = 203409651728384;
// N_GEN 0831 mott.lst:804 OBJECT 5620000002200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0317 = 240226564374528;
// N_GEN 0833 mott.lst:807 OBJECT 6647603302200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0318 = 229248189071369;
// N_GEN 0835 mott.lst:810 OBJECT 6410000070000011 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ЗТ3)
static const long long W_0319 = 229248208535552;
// N_GEN 0837 mott.lst:812 OBJECT 6410000202200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ЗТ2)
static const long long W_0320 = 246290772426752;
// N_GEN 0839 mott.lst:815 OBJECT 7000001200100000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0321 = 246290804538602;
// N_GEN 0841 mott.lst:817 OBJECT 7000001372476352 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0322 = 5008318062099;
// N_GEN 0849 mott.lst:825 OBJECT 0110702701157023 [PROVED lst-code] SYM УСТВДК
// mott.be.tab:360
static const long long W_0323 = 264502405431296;
// N_GEN 0851 mott.lst:827 OBJECT 7411010372600000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0324 = 264453836820559;
// N_GEN 0853 mott.lst:829 OBJECT 7410236500150117 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0325 = 263904081251849;
// N_GEN 0855 mott.lst:831 OBJECT 7400236501107011 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0326 = 264777268203017;
// N_GEN 0857 mott.lst:833 OBJECT 7415010301007011 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0327 = 5008081866819;
// N_GEN 0859 mott.lst:835 OBJECT 0110701074150103 [PROVED lst-code] SYM УСТВД2
// mott.be.tab:358
static const long long W_0328 = 4458310573569;
// N_GEN 0861 mott.lst:837 OBJECT 0100701001117001 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0329 = 12632754790222;
// N_GEN 0863 mott.lst:839 OBJECT 0267651267117516 [TESTED lst-reloc] SYM ЗАЖМ
// owner БОЭК1 boek1.be.tab:123
static const long long W_0330 = 5008266399811;
// N_GEN 0866 mott.lst:842 OBJECT 0110702374110103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0331 = 258385232561184;
// N_GEN 0868 mott.lst:844 OBJECT 7260000000102040 [TESTED lst-reloc] SYM ПРЕДЕЛ
// owner ДИСП70 disp70.be.tab:545
static const long long W_0332 = 619952438606;
// N_GEN 0872 mott.lst:848 OBJECT 0011013002676516 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0333 = 10990486552576;
// N_GEN 0874 mott.lst:850 OBJECT 0237735403000000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0334 = 264433670610943;
// N_GEN 0876 mott.lst:852 OBJECT 7410010300157777 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: .НЕТ4А)
static const long long W_0335 = 68717527053;
// N_GEN 0879 mott.lst:855 OBJECT 0000777770440015 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0336 = 551585319167;
// N_GEN 0883 mott.lst:861 OBJECT 0010015503004377 [TESTED lst-reloc] SYM УСТПРП
// owner ДИСП70 disp70.be.tab:739
static const long long W_0337 = 5008081850435;
// N_GEN 0887 mott.lst:865 OBJECT 0110701074110103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: DЕLЕRА)
static const long long W_0338 = 13181942795911;
// N_GEN 0889 mott.lst:867 OBJECT 0277645101107207 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0339 = 264502405365760;
// N_GEN 0891 mott.lst:869 OBJECT 7411010372400000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0340 = 12632940216322;
// N_GEN 0893 mott.lst:871 OBJECT 0267652572400002 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0341 = 9895619108535;
// N_GEN 0895 mott.lst:873 OBJECT 0220000067117267 [TESTED lst-reloc] SYM ДАVID1
// owner БОЭК1 boek1.be.tab:58
static const long long W_0342 = 256186221395968;
// N_GEN 0897 mott.lst:875 OBJECT 7220000056200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0343 = 240234315676971;
// N_GEN 0899 mott.lst:877 OBJECT 6647675103076453 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0344 = 5008183578694;
// N_GEN 0905 mott.lst:883 OBJECT 0110701700150106 [PROVED lst-code] SYM ПИЛОТ
// mott.be.tab:279
static const long long W_0345 = 4458442424387;
// N_GEN 0907 mott.lst:885 OBJECT 0100701770100103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0346 = 5351831506450;
// N_GEN 0909 mott.lst:887 OBJECT 0115702201007022 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0347 = 246841484828169;
// N_GEN 0911 mott.lst:889 OBJECT 7010010301157011 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0348 = 4458341466112;
// N_GEN 0913 mott.lst:891 OBJECT 0100701167000000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0349 = 2062909739635;
// N_GEN 0920 mott.lst:898 OBJECT 0036011700111163 [TESTED lst-reloc] SYM П7
// owner ДИСП70 bonbot.be.tab:231
static const long long W_0350 = 2199255288866;
// N_GEN 0922 mott.lst:900 OBJECT 0040001565106042 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0351 = 246290755649536;
// N_GEN 0924 mott.lst:902 OBJECT 7000001100100000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0352 = 246290788156661;
// N_GEN 0926 mott.lst:904 OBJECT 7000001274102365 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0353 = 894695428192;
// N_GEN 0928 mott.lst:906 OBJECT 0015012000150140 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0354 = 263904081771754;
// N_GEN 0930 mott.lst:908 OBJECT 7400236503076352 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0355 = 5008098627651;
// N_GEN 0941 mott.lst:919 OBJECT 0110701174110103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: АС5)
static const long long W_0356 = 13180899819606;
// N_GEN 0943 mott.lst:921 OBJECT 0277635266400126 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0357 = 264453850451968;
// N_GEN 0945 mott.lst:923 OBJECT 7410236564150000 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0358 = 263904081771754;
// N_GEN 0947 mott.lst:927 OBJECT 7400236503076352 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0359 = 551064477811;
// N_GEN 0952 mott.lst:932 OBJECT 0010011600120163 [TESTED lst-reloc] SYM ВСЕЕД
// owner ДИСП70 disp70.be.tab:73
static const long long W_0360 = 2199023263775;
// N_GEN 0954 mott.lst:934 OBJECT 0040000000020037 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0361 = 13228097208320;
// N_GEN 0956 mott.lst:936 OBJECT 0300375002200000 [TESTED lst-reloc] SYM БМВ
// owner ДИСП70 disp70.be.tab:38
static const long long W_0362 = 5008079757379;
// N_GEN 0967 mott.lst:948 OBJECT 0110701064120103 [PROVED lst-code] SYM КОНВЫД
// mott.be.tab:184
static const long long W_0363 = 4458323936501;
// N_GEN 0969 mott.lst:950 OBJECT 0100701064102365 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0364 = 619952471412;
// N_GEN 0971 mott.lst:952 OBJECT 0011013002776564 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0365 = 5008100425076;
// N_GEN 0973 mott.lst:954 OBJECT 0110701202776564 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0366 = 5008096546883;
// N_GEN 0975 mott.lst:956 OBJECT 0110701164150103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0367 = 229386737683977;
// N_GEN 0977 mott.lst:958 OBJECT 6412010301007011 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0368 = 229269464715347;
// N_GEN 0979 mott.lst:960 OBJECT 6410236500110123 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0369 = 12633459258614;
// N_GEN 0981 mott.lst:962 OBJECT 0267656466372366 [TESTED lst-reloc] SYM ТБЛ
// owner КИТ kit.be.tab:149
static const long long W_0370 = 549853983990;
// N_GEN 0983 mott.lst:964 OBJECT 0010000566372366 [TESTED lst-reloc] SYM ТБЛ
// owner КИТ kit.be.tab:149
static const long long W_0371 = 818555;
// N_GEN 0985 mott.lst:966 OBJECT 0000000003076573 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0372 = 555709203701;
// N_GEN 0987 mott.lst:968 OBJECT 0010054266302365 [TESTED lst-reloc] SYM Е46Е45
// owner ДИСП70 disp70.be.tab:183
static const long long W_0373 = 13665525;
// N_GEN 0989 mott.lst:970 OBJECT 0000000064102365 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0374 = 233117772189778;
// N_GEN 0991 mott.lst:972 OBJECT 6500236600110122 [TESTED lst-reloc] SYM ТБЛ
// owner КИТ kit.be.tab:149
static const long long W_0375 = 13183318818816;
// N_GEN 0993 mott.lst:974 OBJECT 0277657302200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0376 = 5008146878531;
// N_GEN 0994 mott.lst:976 OBJECT 0110701464150103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: КВ3)
static const long long W_0377 = 4458377678351;
// N_GEN 0996 mott.lst:978 OBJECT 0100701401107017 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0378 = 894561422863;
// N_GEN 0998 mott.lst:980 OBJECT 0015011001007017 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0379 = 2336680623727;
// N_GEN 1000 mott.lst:982 OBJECT 0042001501137157 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: КВ4)
static const long long W_0380 = 13736799174656;
// N_GEN 1002 mott.lst:984 OBJECT 0307713102200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0381 = 229269464980980;
// N_GEN 1003 mott.lst:986 OBJECT 6410236501116764 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0382 = 228719708901474;
// N_GEN 1005 mott.lst:988 OBJECT 6400236500110142 [TESTED lst-reloc] SYM ТСЛ
// owner ДИСП70 disp70.be.tab:723
static const long long W_0383 = 259484744744960;
// N_GEN 1007 mott.lst:992 OBJECT 7300000002200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: *******)
static const long long W_0384 = 554067603570;
// N_GEN 1015 mott.lst:1001 OBJECT 0010040100130162 [TESTED lst-reloc] SYM СЧПР1
// owner ДИСП70 disp70.be.tab:647
static const long long W_0385 = 4311875597;
// N_GEN 1017 mott.lst:1003 OBJECT 0000040100400015 [TESTED lst-reloc] SYM СЧПР1
// owner ДИСП70 disp70.be.tab:647
static const long long W_0386 = 231172568973309;
// N_GEN 1019 mott.lst:1005 OBJECT 6444001666577775 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0387 = 620355124613;
// N_GEN 1021 mott.lst:1007 OBJECT 0011016002776605 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0388 = 240243375144960;
// N_GEN 1023 mott.lst:1009 OBJECT 6650000502200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0389 = 5007898619392;
// N_GEN 1024 mott.lst:1011 OBJECT 0110677601127000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: УИМ15)
static const long long W_0390 = 4460340426816;
// N_GEN 1026 mott.lst:1013 OBJECT 0100720100334100 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0391 = 2062054366849;
// N_GEN 1028 mott.lst:1015 OBJECT 0036003401117201 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0392 = 13740846721;
// N_GEN 1030 mott.lst:1017 OBJECT 0000146301127201 [TESTED lst-reloc] SYM
// СИМВОЛ owner ДИСП70 disp70.be.tab:617
static const long long W_0393 = 5351512739327;
// N_GEN 1032 mott.lst:1019 OBJECT 0115677701006777 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0394 = 697613737481;
// N_GEN 1034 mott.lst:1021 OBJECT 0012115501157011 [TESTED lst-reloc] SYM РАБШК
// owner ДИСП70 disp70.be.tab:564
static const long long W_0395 = 5145521853235;
// N_GEN 1036 mott.lst:1023 OBJECT 0112701100111463 [TESTED lst-reloc] SYM
// СИМВОЛ owner ДИСП70 disp70.be.tab:617
static const long long W_0396 = 13237277293;
// N_GEN 1038 mott.lst:1025 OBJECT 0000142500151155 [TESTED lst-reloc] SYM Р1
// owner ДИСП70 avrasp.be.tab:223
static const long long W_0397 = 10418684693;
// N_GEN 1040 mott.lst:1027 OBJECT 0000115500101425 [TESTED lst-reloc] SYM РАБШК
// owner ДИСП70 disp70.be.tab:564
static const long long W_0398 = 229602204058221;
// N_GEN 1042 mott.lst:1029 OBJECT 6415115564001155 [TESTED lst-reloc] SYM РАБШК
// owner ДИСП70 disp70.be.tab:564
static const long long W_0399 = 246850779676672;
// N_GEN 1044 mott.lst:1031 OBJECT 7010115502200000 [TESTED lst-reloc] SYM РАБШК
// owner ДИСП70 disp70.be.tab:564
static const long long W_0400 = 4379606433;
// N_GEN 1051 mott.lst:1039 OBJECT 0000040502676641 [TESTED lst-reloc] SYM Р
// owner ДИСП70 avmd.be.tab:272
static const long long W_0401 = 1307649900557;
// N_GEN 1053 mott.lst:1041 OBJECT 0023016600400015 [TESTED lst-reloc] SYM Е15П1
// owner ДИСП70 disp70.be.tab:117
static const long long W_0402 = 274877922606484;
// N_GEN 1055 mott.lst:1043 OBJECT 7640000073576624 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0403 = 274877957865472;
// N_GEN 1057 mott.lst:1045 OBJECT 7640000302200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0404 = 563510022211;
// N_GEN 1058 mott.lst:1047 OBJECT 0010146364110103 [TESTED lst-reloc] SYM
// СИМВОЛ owner ДИСП70 disp70.be.tab:617
static const long long W_0405 = 265945579836212;
// N_GEN 1060 mott.lst:1049 OBJECT 7436010764151464 [TESTED lst-reloc] SYM
// СИМВО1 owner ДИСП70 disp70.be.tab:616
static const long long W_0406 = 2062654898996;
// N_GEN 1062 mott.lst:1051 OBJECT 0036007764001464 [TESTED lst-reloc] SYM
// СИМВО1 owner ДИСП70 disp70.be.tab:616
static const long long W_0407 = 229318018694559;
// N_GEN 1064 mott.lst:1053 OBJECT 6411010302676637 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0408 = 262223236735597;
// N_GEN 1066 mott.lst:1057 OBJECT 7347663270121155 [TESTED lst-reloc] SYM РАБШК
// owner ДИСП70 disp70.be.tab:564
static const long long W_0409 = 246301023862784;
// N_GEN 1068 mott.lst:1059 OBJECT 7000115502200000 [TESTED lst-reloc] SYM РАБШК
// owner ДИСП70 disp70.be.tab:564
static const long long W_0410 = 563493261379;
// N_GEN 1069 mott.lst:1061 OBJECT 0010146264150103 [TESTED lst-reloc] SYM ЕСТЬС
// owner ДИСП70 disp70.be.tab:236
static const long long W_0411 = 13737427764;
// N_GEN 1071 mott.lst:1063 OBJECT 0000146264101464 [TESTED lst-reloc] SYM ЕСТЬС
// owner ДИСП70 disp70.be.tab:236
static const long long W_0412 = 233157181865984;
// N_GEN 1073 mott.lst:1065 OBJECT 6500704300100000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0413 = 228712175927917;
// N_GEN 1075 mott.lst:1067 OBJECT 6400146400101155 [TESTED lst-reloc] SYM
// СИМВО1 owner ДИСП70 disp70.be.tab:616
static const long long W_0414 = 229386737418861;
// N_GEN 1077 mott.lst:1069 OBJECT 6412010300001155 [TESTED lst-reloc] SYM РАБШК
// owner ДИСП70 disp70.be.tab:564
static const long long W_0415 = 554148339779;
// N_GEN 1079 mott.lst:1071 OBJECT 0010040564120103 [TESTED lst-reloc] SYM Р
// owner ДИСП70 avmd.be.tab:272
static const long long W_0416 = 13733426954240;
// N_GEN 1081 mott.lst:1073 OBJECT 0307662002200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0417 = 563496656407;
// N_GEN 1082 mott.lst:1075 OBJECT 0010146301117027 [TESTED lst-reloc] SYM
// СИМВОЛ owner ДИСП70 disp70.be.tab:617
static const long long W_0418 = 953617001992;
// N_GEN 1088 mott.lst:1081 OBJECT 0015701000127010 [TESTED lst-reloc] SYM
// ШЗПРИ7 owner ВЗУ vzu.be.tab:326
static const long long W_0419 = 5351663775240;
// N_GEN 1091 mott.lst:1084 OBJECT 0115701001127010 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: .ОБЩ6Д)
static const long long W_0420 = 5076835947285;
// N_GEN 1096 mott.lst:1089 OBJECT 0111701300151425 [TESTED lst-reloc] SYM Р1
// owner ДИСП70 avrasp.be.tab:223
static const long long W_0421 = 692312120961;
// N_GEN 1098 mott.lst:1091 OBJECT 0012046101117201 [TESTED lst-reloc] SYM
// ВКАНАЛ owner ДИСП70 disp70.be.tab:62
static const long long W_0422 = 692311818545;
// N_GEN 1100 mott.lst:1093 OBJECT 0012046100000461 [TESTED lst-reloc] SYM
// ВКАНАЛ owner ДИСП70 disp70.be.tab:62
static const long long W_0423 = 262224109256717;
// N_GEN 1106 mott.lst:1099 OBJECT 7347671670440015 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: .НЕТ5)
static const long long W_0424 = 240792977210807;
// N_GEN 1109 mott.lst:1102 OBJECT 6657777367576667 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: .ДА7А)
static const long long W_0425 = 549755814145;
// N_GEN 1121 mott.lst:1114 OBJECT 0010000000000401 [TESTED lst-reloc] SYM СЧПР1
// owner ДИСП70 disp70.be.tab:647
static const long long W_0426 = 257285801673548;
// N_GEN 1123 mott.lst:1116 OBJECT 7240000464101514 [TESTED lst-reloc] SYM
// ТСЛК71 owner ДИСП70 disp70.be.tab:724
static const long long W_0427 = 241332934771536;
// N_GEN 1125 mott.lst:1118 OBJECT 6667666366301520 [TESTED lst-reloc] SYM
// ТБЛК71 owner ДИСП70 disp70.be.tab:665
static const long long W_0428 = 274877921165312;
// N_GEN 1127 mott.lst:1122 OBJECT 7640000066200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0429 = 268892182457882;
// N_GEN 1129 mott.lst:1124 OBJECT 7510712701127032 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0430 = 229331054145050;
// N_GEN 1131 mott.lst:1126 OBJECT 6411151401127032 [TESTED lst-reloc] SYM
// ТСЛК71 owner ДИСП70 disp70.be.tab:724
static const long long W_0431 = 4458629037494;
// N_GEN 1133 mott.lst:1128 OBJECT 0100703277776666 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0432 = 229262334403406;
// N_GEN 1135 mott.lst:1130 OBJECT 6410151400121516 [TESTED lst-reloc] SYM
// ТСЛК71 owner ДИСП70 disp70.be.tab:724
static const long long W_0433 = 14193557504;
// N_GEN 1137 mott.lst:1132 OBJECT 0000151600100000 [TESTED lst-reloc] SYM ФАКЕЛ
// owner ДИСП70 disp70.be.tab:744
static const long long W_0434 = 228712579366327;
// N_GEN 1139 mott.lst:1134 OBJECT 6400151403076667 [TESTED lst-reloc] SYM
// ТСЛК71 owner ДИСП70 disp70.be.tab:724
static const long long W_0435 = 5007898902532;
// N_GEN 1142 mott.lst:1137 OBJECT 0110677602200004 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ВЛИНК7)
static const long long W_0436 = 275427495292416;
// N_GEN 1144 mott.lst:1139 OBJECT 7647776601127000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ВД1К71)
static const long long W_0437 = 632682447692;
// N_GEN 1146 mott.lst:1141 OBJECT 0011151664001514 [TESTED lst-reloc] SYM ФАКЕЛ
// owner ДИСП70 disp70.be.tab:744
static const long long W_0438 = 2336727499600;
// N_GEN 1148 mott.lst:1143 OBJECT 0042001764001520 [TESTED lst-reloc] SYM
// ТБЛК71 owner ДИСП70 disp70.be.tab:665
static const long long W_0439 = 554873183770;
// N_GEN 1150 mott.lst:1145 OBJECT 0010046101157032 [TESTED lst-reloc] SYM
// ВКАНАЛ owner ДИСП70 disp70.be.tab:62
static const long long W_0440 = 2063060828160;
// N_GEN 1152 mott.lst:1147 OBJECT 0036013000400000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0441 = 1857036783112;
// N_GEN 1154 mott.lst:1149 OBJECT 0033014001107010 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0442 = 953617001992;
// N_GEN 1156 mott.lst:1151 OBJECT 0015701000127010 [TESTED lst-reloc] SYM
// ШЗПРИ7 owner ВЗУ vzu.be.tab:326
static const long long W_0443 = 642751963982;
// N_GEN 1158 mott.lst:1153 OBJECT 0011264700121516 [TESTED lst-reloc] SYM
// Е48П25 owner ДИСП70 disp70.be.tab:196
static const long long W_0444 = 907077262847;
// N_GEN 1160 mott.lst:1155 OBJECT 0015146201116777 [TESTED lst-reloc] SYM ЕСТЬС
// owner ДИСП70 disp70.be.tab:236
static const long long W_0445 = 258925291143277;
// N_GEN 1162 mott.lst:1157 OBJECT 7267667600100155 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0446 = 1855860800958;
// N_GEN 1164 mott.lst:1159 OBJECT 0033003173076676 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ИМИТА)
static const long long W_0447 = 555058202561;
// N_GEN 1168 mott.lst:1163 OBJECT 0010047403003701 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0448 = 13230630567936;
// N_GEN 1170 mott.lst:1165 OBJECT 0300417702200000 [TESTED lst-reloc] SYM НПРМБ
// owner ДИСП70 disp70.be.tab:457
static const long long W_0449 = 13230630567936;
// N_GEN 1171 mott.lst:1167 OBJECT 0300417702200000 [TESTED lst-reloc] SYM НПРМБ
// owner ДИСП70 disp70.be.tab:457
static const long long W_0450 = 13328458514432;
// N_GEN 1172 mott.lst:1169 OBJECT 0301750602200000 [TESTED lst-reloc] SYM МАСКА
// owner БОЭК1 boek1.be.tab:194
static const long long W_0451 = 2062054366720;
// N_GEN 1182 mott.lst:1180 OBJECT 0036003401117000 [PROVED lst-code] SYM VТ19
// mott.be.tab:433
static const long long W_0452 = 13740846592;
// N_GEN 1184 mott.lst:1182 OBJECT 0000146301127000 [TESTED lst-reloc] SYM
// СИМВОЛ owner ДИСП70 disp70.be.tab:617
static const long long W_0453 = 5351546293761;
// N_GEN 1186 mott.lst:1186 OBJECT 0115700101007001 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0454 = 5351512739327;
// N_GEN 1188 mott.lst:1188 OBJECT 0115677701006777 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0455 = 697613737481;
// N_GEN 1190 mott.lst:1190 OBJECT 0012115501157011 [TESTED lst-reloc] SYM РАБШК
// owner ДИСП70 disp70.be.tab:564
static const long long W_0456 = 5145521853235;
// N_GEN 1192 mott.lst:1192 OBJECT 0112701100111463 [TESTED lst-reloc] SYM
// СИМВОЛ owner ДИСП70 disp70.be.tab:617
static const long long W_0457 = 13237277293;
// N_GEN 1194 mott.lst:1194 OBJECT 0000142500151155 [TESTED lst-reloc] SYM Р1
// owner ДИСП70 avrasp.be.tab:223
static const long long W_0458 = 5076634567277;
// N_GEN 1196 mott.lst:1196 OBJECT 0111677700001155 [TESTED lst-reloc] SYM РАБШК
// owner ДИСП70 disp70.be.tab:564
static const long long W_0459 = 5007932132993;
// N_GEN 1198 mott.lst:1198 OBJECT 0110700001007201 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0460 = 560174767617;
// N_GEN 1200 mott.lst:1200 OBJECT 0010115501117001 [TESTED lst-reloc] SYM РАБШК
// owner ДИСП70 disp70.be.tab:564
static const long long W_0461 = 257285721685392;
// N_GEN 1202 mott.lst:1202 OBJECT 7240000002776620 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0462 = 563395743840;
// N_GEN 1216 mott.lst:1216 OBJECT 0010145500150140 [TESTED lst-reloc] SYM МГРП
// owner ДИСП70 disp70.be.tab:402
static const long long W_0463 = 13654163457;
// N_GEN 1218 mott.lst:1218 OBJECT 0000145566400001 [TESTED lst-reloc] SYM МГРП
// owner ДИСП70 disp70.be.tab:402
static const long long W_0464 = 13733863161856;
// N_GEN 1220 mott.lst:1220 OBJECT 0307665202200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: *******)
static const long long W_0465 = 246840360480882;
// N_GEN 1228 mott.lst:1229 OBJECT 7010000000130162 [PROVED lst-code] SYM ВЫД4
// mott.be.tab:35
static const long long W_0466 = 246290621038593;
// N_GEN 1230 mott.lst:1231 OBJECT 7000000076500001 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0467 = 757908676611;
// N_GEN 1232 mott.lst:1233 OBJECT 0013016670120003 [TESTED lst-reloc] SYM Е15П1
// owner ДИСП70 disp70.be.tab:117
static const long long W_0468 = 620455787993;
// N_GEN 1234 mott.lst:1235 OBJECT 0011016602776731 [TESTED lst-reloc] SYM Е15П1
// owner ДИСП70 disp70.be.tab:117
static const long long W_0469 = 246840377966042;
// N_GEN 1236 mott.lst:1237 OBJECT 7010000102676732 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0470 = 233118174937103;
// N_GEN 1238 mott.lst:1239 OBJECT 6500241600400017 [TESTED lst-reloc] SYM ТБЛ
// owner КИТ kit.be.tab:149
static const long long W_0471 = 2336680623728;
// N_GEN 1240 mott.lst:1241 OBJECT 0042001501137160 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0472 = 13736799174656;
// N_GEN 1242 mott.lst:1243 OBJECT 0307713102200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0473 = 264432698236666;
// N_GEN 1243 mott.lst:1245 OBJECT 7410001102717372 [TESTED lst-reloc] SYM ВДСN3
// owner БОЭК1 boek1.be.tab:25
static const long long W_0474 = 257319692304408;
// N_GEN 1245 mott.lst:1247 OBJECT 7240375066500030 [TESTED lst-reloc] SYM БМВ
// owner ДИСП70 disp70.be.tab:38
static const long long W_0475 = 233121447181674;
// N_GEN 1247 mott.lst:1251 OBJECT 6500272103076552 [TESTED lst-reloc] SYM ВППС
// owner КИТ kit.be.tab:8
static const long long W_0476 = 549756608245;
// N_GEN 1249 mott.lst:1253 OBJECT 0010000003017365 [TESTED lst-reloc] SYM ВДСN1
// owner БОЭК1 boek1.be.tab:24
static const long long W_0477 = 0;
// N_GEN 1252 mott.lst:1256 OBJECT 0000000000000000 [PROVED lst-data] SYM ЭКО
// mott.be.tab:409
static const long long W_0478 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0479 = 125;
// N_GEN 1253 mott.lst:1257 OBJECT 0000000000000175 [PROVED lst-data] SYM П175
// mott.be.tab:272
static const long long W_0480 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0481 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0482 = 135;
// N_GEN 1255 mott.lst:1259 OBJECT 0000000000000207 [PROVED lst-data] SYM ПЕОТ
// mott.be.tab:278
static const long long W_0483 = 193514046488576;
// N_GEN 1256 mott.lst:1260 OBJECT 5400000000000000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: КЗП2)
static const long long W_0484 = 133666119455;
// N_GEN 1262 mott.lst:1266 OBJECT 0001743707617437 [PROVED lst-data] SYM ТТ0
// mott.be.tab:343
static const long long W_0485 = 551911719040;
// N_GEN 1267 mott.lst:1271 OBJECT 0010020040100200 [PROVED lst-data] SYM ТТ4
// mott.be.tab:346
static const long long W_0486 = 107075185304064;
// N_GEN 1279 mott.lst:1283 OBJECT 3026114230461000 [PROVED lst-data] SYM NLС
// mott.be.tab:421
static const long long W_0487 = 107075621511680;
// N_GEN 1280 mott.lst:1284 OBJECT 3026117430461000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0488 = 107178668751360;
// N_GEN 1281 mott.lst:1285 OBJECT 3027517236475000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0489 = 2199023255552;
// N_GEN 1282 mott.lst:1286 OBJECT 0040000000000000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0490 = 220;
// N_GEN 1283 mott.lst:1287 OBJECT 0000000000000334 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0491 = 280429299564544;
// N_GEN 1284 mott.lst:1288 OBJECT 7760621062200000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0492 = 140799647353696;
// N_GEN 1285 mott.lst:1289 OBJECT 4000717075605540 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0493 = 280962177499136;
// N_GEN 1286 mott.lst:1290 OBJECT 7770423262200000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0494 = 280991538285408;
// N_GEN 1287 mott.lst:1291 OBJECT 7770756064605540 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0495 = 134537367519232;
// N_GEN 1291 mott.lst:1295 OBJECT 3645615400000000 [PROVED lst-data] SYM АТС
// mott.be.tab:11
static const long long W_0496 = 134411454513152;
// N_GEN 1296 mott.lst:1300 OBJECT 3643743300000000 [PROVED lst-data] SYM НЕДОПС
// mott.be.tab:237
static const long long W_0497 = 85294112571392;
// N_GEN 1297 mott.lst:1301 OBJECT 2331142522000000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0498 = 4748407209984;
// N_GEN 1298 mott.lst:1302 OBJECT 0105062310000000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0499 = 212276755562496;
// N_GEN 1299 mott.lst:1303 OBJECT 6021021047000000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0500 = 281407398084607;
// N_GEN 1304 mott.lst:1308 OBJECT 7777010377777777 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: ГАШТСЛ)
static const long long W_0501 = 28;
// N_GEN 1305 mott.lst:1309 OBJECT 0000000000000034 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: П34)
static const long long W_0502 = 140737496743936;
// N_GEN 1306 mott.lst:1310 OBJECT 4000000040000000 [PROVED lst-data] SYM Е48Е24
// mott.be.tab:113
static const long long W_0503 = 786432;
// N_GEN 1323 mott.lst:1329 OBJECT 0000000003000000 [PROVED lst-data] SYM КОТ
// mott.be.tab:187
static const long long W_0504 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ШСТRLО mott.be.tab:405
static const long long W_0505 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0506 = 0;
// N_GEN 1325 mott.lst:1331 OBJECT 0000000000000000 [PROVED lst-data] SYM МЫЖДЕМ
// mott.be.tab:228
static const long long W_0507 = 0;
// N_GEN 1326 mott.lst:1332 OBJECT 0000000000000000 [PROVED lst-data] SYM ШКОЛА
// mott.be.tab:389
static const long long W_0508 = 0;
// N_GEN 1327 mott.lst:1333 OBJECT 0000000000000000 [PROVED lst-data] SYM АСОТ
// mott.be.tab:9
static const long long W_0509 = 0;
// N_GEN 1328 mott.lst:1334 OBJECT 0000000000000000 [PROVED lst-data] SYM СЛОN
// mott.be.tab:322
static const long long W_0510 = 281457796841472;
// N_GEN 1329 mott.lst:1335 OBJECT 7777600000000000 [PROVED lst-data] SYM ТПП
// mott.be.tab:339
static const long long W_0511 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ШКУСТ1 mott.be.tab:395
static const long long W_0512 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ТППV mott.be.tab:340
static const long long W_0513 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ШКВИД1 mott.be.tab:379
static const long long W_0514 = 0;
// N_GEN 1339 mott.lst:1345 OBJECT 0000000000000000 [PROVED lst-data] SYM ШКОТЛ
// mott.be.tab:393
static const long long W_0515 = 0;
// N_GEN 1340 mott.lst:1346 OBJECT 0000000000000000 [PROVED lst-data] SYM ШЗНКТ
// mott.be.tab:374
static const long long W_0516 = 0;
// N_GEN 1341 mott.lst:1347 OBJECT 0000000000000000 [PROVED lst-data] SYM ШЗНКТ1
// mott.be.tab:373
static const long long W_0517 = 0;
// N_GEN 1342 mott.lst:1348 OBJECT 0000000000000000 [PROVED lst-data] SYM ШКЭ71
// mott.be.tab:397
static const long long W_0518 = 0;
// N_GEN 1343 mott.lst:1349 OBJECT 0000000000000000 [PROVED lst-data] SYM ШКВЭ71
// mott.be.tab:382
static const long long W_0519 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ШКОПР mott.be.tab:390
static const long long W_0520 = 0;
// N_GEN 1345 mott.lst:1351 OBJECT 0000000000000000 [PROVED lst-data] SYM ШКВЫД
// mott.be.tab:381
static const long long W_0521 = 0;
// N_GEN 1346 mott.lst:1352 OBJECT 0000000000000000 [PROVED lst-data] SYM ШЗПРИМ
// mott.be.tab:375
static const long long W_0522 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// Ш31 mott.be.tab:366
static const long long W_0523 = 281474976710655;
// N_GEN 1348 mott.lst:1354 OBJECT 7777777777777777 [PROVED lst-data] SYM ТАЙНА
// mott.be.tab:333
static const long long W_0524 = 0;
// N_GEN 1349 mott.lst:1355 OBJECT 0000000000000000 [PROVED lst-data] SYM ШКОКВД
// mott.be.tab:388
static const long long W_0525 = 0;
// N_GEN 1350 mott.lst:1356 OBJECT 0000000000000000 [PROVED lst-data] SYM ШТО
// mott.be.tab:407
static const long long W_0526 = 0;
// N_GEN 1351 mott.lst:1357 OBJECT 0000000000000000 [PROVED lst-data] SYM ШКЗАК
// mott.be.tab:383
static const long long W_0527 = 0;
// N_GEN 1355 mott.lst:1361 OBJECT 0000000000000000 [PROVED lst-data] SYM ШКОРАБ
// mott.be.tab:392
static const long long W_0528 = 0;
// N_GEN 1356 mott.lst:1362 OBJECT 0000000000000000 [PROVED lst-data] SYM ШКЗАПР
// mott.be.tab:385
static const long long W_0529 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ШБУДИЛ mott.be.tab:369
static const long long W_0530 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ШКНОВ mott.be.tab:387
static const long long W_0531 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ШКАС mott.be.tab:377
static const long long W_0532 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ШКЗАКВ mott.be.tab:384
static const long long W_0533 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0534 = 0;
// N_GEN 1361 mott.lst:1367 OBJECT 0000000000000000 [PROVED lst-data] SYM НОМУС
// mott.be.tab:247
static const long long W_0535 = 0;
// N_GEN 1362 mott.lst:1368 OBJECT 0000000000000000 [PROVED lst-data] SYM ШКУСТР
// mott.be.tab:396
static const long long W_0536 = 0;
// N_GEN 1363 mott.lst:1369 OBJECT 0000000000000000 [PROVED lst-data] SYM ШКОПТТ
// mott.be.tab:391
static const long long W_0537 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ШСВЯТ mott.be.tab:404
static const long long W_0538 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: ВЫДАТЬ)
static const long long W_0539 = 280375465345023;
// N_GEN 1370 mott.lst:1376 OBJECT 7760000000777777 [PROVED lst-data] SYM ГТСЛ
// mott.be.tab:54
static const long long W_0540 = 0;
// N_GEN 1371 mott.lst:1377 OBJECT 0000000000000000 [PROVED lst-data] SYM НОМУСД
// mott.be.tab:248
static const long long W_0541 = 0;
// N_GEN 1372 mott.lst:1378 OBJECT 0000000000000000 [PROVED lst-data] SYM НОМУС1
// mott.be.tab:246
static const long long W_0542 = 3112;
// N_GEN 1373 mott.lst:1381 OBJECT 0000000000006050 [PROVED lst-data] SYM ЛТВЫД
// mott.be.tab:196
static const long long W_0543 = 211106232795136;
// N_GEN 1374 mott.lst:1382 OBJECT 6000000001000000 [PROVED lst-data] SYM ЛТВЫД1
// mott.be.tab:195
static const long long W_0544 = 140737521876992;
// N_GEN 1375 mott.lst:1383 OBJECT 4000000177700000 [PROVED lst-data] SYM СВ
// mott.be.tab:311
static const long long W_0545 = 70368744178687;
// N_GEN 1376 mott.lst:1384 OBJECT 2000000000001777 [PROVED lst-data] SYM СП
// mott.be.tab:324
static const long long W_0546 = 46365198987820;
// N_GEN 1377 mott.lst:1385 OBJECT 1242547515631054 [PROVED lst-data] SYM КЛЮЧТМ
// mott.be.tab:180
static const long long W_0547 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0548 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0549 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0550 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0551 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0552 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0553 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0554 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0555 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0556 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0557 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0558 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0559 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0560 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0561 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0562 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0563 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0564 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0565 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0566 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0567 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0568 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0569 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0570 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0571 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0572 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0573 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0574 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0575 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0576 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ЛИНСББ mott.be.tab:194
static const long long W_0577 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0578 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// СЛОГ mott.be.tab:321
static const long long W_0579 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// НОМФУН mott.be.tab:249
static const long long W_0580 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0581 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0582 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0583 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0584 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0585 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ШЕСТР mott.be.tab:371
static const long long W_0586 = 280375465082880;
// N_GEN 1383 mott.lst:1391 OBJECT 7760000000000000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: МАССМВ)
static const long long W_0587 = 281406257233920;
// N_GEN 1384 mott.lst:1392 OBJECT 7777000000000000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0588 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: РБОПРС)
static const long long W_0589 = 142;
// N_GEN 1386 mott.lst:1394 OBJECT 0000000000000216 [PROVED lst-data] SYM СТRLN
// mott.be.tab:327
static const long long W_0590 = 281474959933440;
// N_GEN 1387 mott.lst:1395 OBJECT 7777777700000000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0591 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: D77117)
static const long long W_0592 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0593 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: СЧПОВТ)
static const long long W_0594 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0595 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0596 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0597 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0598 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: СЧОПТР)
static const long long W_0599 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0600 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0601 = 11012346744439;
// N_GEN 1402 mott.lst:1410 OBJECT 0240200301007167 [PROVED lst-code] SYM ПРЯТ
// mott.be.tab:301
static const long long W_0602 = 624481799796;
// N_GEN 1404 mott.lst:1412 OBJECT 0011054601007164 [TESTED lst-reloc] SYM П377
// owner ДИСП70 disp70.be.tab:512
static const long long W_0603 = 5009928478792;
// N_GEN 1406 mott.lst:1414 OBJECT 0110716700360110 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0604 = 4460139110480;
// N_GEN 1408 mott.lst:1416 OBJECT 0100716500360120 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0605 = 4460172837966;
// N_GEN 1410 mott.lst:1418 OBJECT 0100716701102116 [TESTED lst-reloc] SYM
// Е48П41 owner КИТ kit.be.tab:70
static const long long W_0606 = 10988489400384;
// N_GEN 1412 mott.lst:1420 OBJECT 0237716500360100 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0607 = 4460156419700;
// N_GEN 1414 mott.lst:1422 OBJECT 0100716602377164 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0608 = 640571190902;
// N_GEN 1416 mott.lst:1424 OBJECT 0011244501127166 [TESTED lst-reloc] SYM ТАС
// owner ДИСП70 disp70.be.tab:662
static const long long W_0609 = 13187244132141;
// N_GEN 1418 mott.lst:1426 OBJECT 0277714500103455 [TESTED lst-reloc] SYM
// ШРНОМБ owner ДИСП70 disp70.be.tab:852
static const long long W_0610 = 894477272877;
// N_GEN 1420 mott.lst:1428 OBJECT 0015010300003455 [TESTED lst-reloc] SYM
// ШРНОМБ owner ДИСП70 disp70.be.tab:852
static const long long W_0611 = 551249040447;
// N_GEN 1422 mott.lst:1430 OBJECT 0010013100152077 [TESTED lst-reloc] SYM ШКИВ
// owner ДИСП70 disp70.be.tab:806
static const long long W_0612 = 18237652584;
// N_GEN 1424 mott.lst:1432 OBJECT 0000207703077150 [TESTED lst-reloc] SYM ШКИВ
// owner ДИСП70 disp70.be.tab:806
static const long long W_0613 = 10988489310282;
// N_GEN 1426 mott.lst:1434 OBJECT 0237716500100112 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: НЕПОЛН)
static const long long W_0614 = 10988472546597;
// N_GEN 1428 mott.lst:1436 OBJECT 0237716400132445 [TESTED lst-reloc] SYM ТАС
// owner ДИСП70 disp70.be.tab:662
static const long long W_0615 = 10988472501541;
// N_GEN 1430 mott.lst:1438 OBJECT 0237716400002445 [TESTED lst-reloc] SYM ТАС
// owner ДИСП70 disp70.be.tab:662
static const long long W_0616 = 10988523618304;
// N_GEN 1432 mott.lst:1440 OBJECT 0237716703000000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ВОН)
static const long long W_0617 = 277076930461695;
// N_GEN 1438 mott.lst:1448 OBJECT 7700000000777777 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: СТАСТ)
static const long long W_0618 = 538565416449;
// N_GEN 1442 mott.lst:1452 OBJECT 0007654500013001 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: СВИСТ0)
static const long long W_0619 = 132691007001;
// N_GEN 1444 mott.lst:1454 OBJECT 0001734500013031 [TESTED lst-reloc] SYM КЧС3
// owner БОЭК1 boek1.be.tab:164
static const long long W_0620 = 131986363929;
// N_GEN 1446 mott.lst:1456 OBJECT 0001727300013031 [TESTED lst-reloc] SYM ПРСN1
// owner БОЭК1 boek1.be.tab:305
static const long long W_0621 = 537105796609;
// N_GEN 1448 mott.lst:1458 OBJECT 0007641600007001 [PROVED lst-code] SYM СВИСТ4
// mott.be.tab:315
static const long long W_0622 = 538649298433;
// N_GEN 1453 mott.lst:1463 OBJECT 0007655200003001 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: .НЕТ7)
static const long long W_0623 = 538968065537;
// N_GEN 1459 mott.lst:1469 OBJECT 0007657500003001 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: СВИСТ7)
static const long long W_0624 = 540511569433;
// N_GEN 1461 mott.lst:1471 OBJECT 0007673100003031 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: СВИСТ8)
static const long long W_0625 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: *)
static const long long W_0626 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ШКТАС mott.be.tab:394
static const long long W_0627 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// АСОШ mott.be.tab:10
static const long long W_0628 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// РЯЧ mott.be.tab:309
static const long long W_0629 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0630 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0631 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ПАР mott.be.tab:277
static const long long W_0632 = 412316881010;
// N_GEN 1476 mott.lst:1486 OBJECT 0006000000050162 [PROVED lst-code] SYM МДМЛ7
// mott.be.tab:223
static const long long W_0633 = 2062742061059;
// N_GEN 1478 mott.lst:1488 OBJECT 0036010500400003 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0634 = 248833275891325;
// N_GEN 1480 mott.lst:1490 OBJECT 7045000301107175 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0635 = 53671035670141;
// N_GEN 1482 mott.lst:1492 OBJECT 1415010301007175 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0636 = 13673867837440;
// N_GEN 1487 mott.lst:1497 OBJECT 0306766202200000 [TESTED lst-reloc] SYM - (L:
// NO OWNER for ПРП2А)
static const long long W_0637 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ИСКУС mott.be.tab:170
static const long long W_0638 = 131092;
// N_GEN 1491 mott.lst:1502 OBJECT 0000000000400024 [PROVED lst-data] SYM КУСНЕР
// mott.be.tab:191
static const long long W_0639 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ФЛАТЕР mott.be.tab:361
static const long long W_0640 = 281423437103103;
// N_GEN 1493 mott.lst:1504 OBJECT 7777177777777777 [PROVED lst-data] SYM Н36Н35
// mott.be.tab:229
static const long long W_0641 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// АКТИВН mott.be.tab:1
static const long long W_0642 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM Ш
// mott.be.tab:367
static const long long W_0643 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0644 = 16557351571215;
// N_GEN 1496 mott.lst:1507 OBJECT 0360741703607417 [PROVED lst-data] SYM ПРОБ6
// mott.be.tab:297
static const long long W_0645 = 263882790666240;
// N_GEN 1497 mott.lst:1508 OBJECT 7400000000000000 [PROVED lst-data] SYM Е48П45
// mott.be.tab:114
static const long long W_0646 = 0;
// N_GEN 1501 mott.lst:1514 OBJECT 0000000000000000 [PROVED lst-data] SYM ШКВИД
// mott.be.tab:380
static const long long W_0647 = 0;
// N_GEN 1502 mott.lst:1515 OBJECT 0000000000000000 [PROVED lst-data] SYM ШНР
// mott.be.tab:401
static const long long W_0648 = 0;
// N_GEN 1504 mott.lst:1517 OBJECT 0000000000000000 [PROVED lst-data] SYM ШРИН
// mott.be.tab:403
static const long long W_0649 = 0;
// N_GEN 1505 mott.lst:1518 OBJECT 0000000000000000 [PROVED lst-data] SYM ШVD130
// mott.be.tab:408
static const long long W_0650 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ЗАДЕРЖ mott.be.tab:154
static const long long W_0651 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ШОБРЫВ mott.be.tab:402
static const long long W_0652 = 169911483374860;
// N_GEN 1509 mott.lst:1522 OBJECT 4650423147016414 [PROVED lst-data] SYM СЛКОД
// mott.be.tab:320
static const long long W_0653 = 75079304168133;
// N_GEN 1510 mott.lst:1523 OBJECT 2104430320241305 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0654 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ШЛАТР mott.be.tab:399
static const long long W_0655 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ШКМОТ5 mott.be.tab:386
static const long long W_0656 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ШТЕРМ7 mott.be.tab:406
static const long long W_0657 = 2336898547725;
// N_GEN 1523 mott.lst:1536 OBJECT 0042003200400015 [PROVED lst-code] SYM ЭСПЕЦ
// mott.be.tab:412
static const long long W_0658 = 240770126614023;
// N_GEN 1525 mott.lst:1538 OBJECT 6657525167507007 [TESTED lst-reloc] SYM
// ЗАГЛ7А owner ВЗУ vzu.be.tab:131
static const long long W_0659 = 11012299325440;
// N_GEN 1527 mott.lst:1540 OBJECT 0240200014100000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ЭСПЕЦ1)
static const long long W_0660 = 11012346479757;
// N_GEN 1529 mott.lst:1542 OBJECT 0240200300002215 [TESTED lst-reloc] SYM РМР
// owner ДИСП70 avrasp.be.tab:228
static const long long W_0661 = 2336629982348;
// N_GEN 1531 mott.lst:1544 OBJECT 0042001200002214 [TESTED lst-reloc] SYM РК
// owner ДИСП70 avrasp.be.tab:227
static const long long W_0662 = 621042258024;
// N_GEN 1533 mott.lst:1546 OBJECT 0011023100150150 [TESTED lst-reloc] SYM П1777
// owner ДИСП70 disp70.be.tab:500
static const long long W_0663 = 2199241498636;
// N_GEN 1535 mott.lst:1548 OBJECT 0040001500420014 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0664 = 2062406440076;
// N_GEN 1537 mott.lst:1550 OBJECT 0036006100152214 [TESTED lst-reloc] SYM РК
// owner ДИСП70 avrasp.be.tab:227
static const long long W_0665 = 2062825938970;
// N_GEN 1539 mott.lst:1552 OBJECT 0036011200360032 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0666 = 1185880743952;
// N_GEN 1541 mott.lst:1554 OBJECT 0021203400020020 [TESTED lst-reloc] SYM ПРИП
// owner ДИСП70 disp70.be.tab:546
static const long long W_0667 = 569301308555;
// N_GEN 1543 mott.lst:1556 OBJECT 0010221500112213 [TESTED lst-reloc] SYM РМР
// owner ДИСП70 avrasp.be.tab:228
static const long long W_0668 = 19511936141;
// N_GEN 1545 mott.lst:1558 OBJECT 0000221300102215 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0669 = 689124803586;
// N_GEN 1547 mott.lst:1560 OBJECT 0012016302402002 [TESTED lst-reloc] SYM ВСЕЕД
// owner ДИСП70 disp70.be.tab:73
static const long long W_0670 = 229316894524419;
// N_GEN 1549 mott.lst:1562 OBJECT 6411000002402003 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0671 = 912865108033;
// N_GEN 1551 mott.lst:1564 OBJECT 0015221300020101 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0672 = 11012343332864;
// N_GEN 1553 mott.lst:1566 OBJECT 0240200264000000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0673 = 11012361846781;
// N_GEN 1555 mott.lst:1568 OBJECT 0240200372477775 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0674 = 19512041487;
// N_GEN 1557 mott.lst:1570 OBJECT 0000221300420017 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0675 = 19596411196;
// N_GEN 1559 mott.lst:1572 OBJECT 0000222002300474 [TESTED lst-reloc] SYM И17
// owner ДИСП70 disp70.be.tab:297
static const long long W_0676 = 274877907533824;
// N_GEN 1561 mott.lst:1576 OBJECT 7640000002200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0677 = 33554435;
// N_GEN 1562 mott.lst:1578 OBJECT 0000000200000003 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ЭСПЕЦ2)
static const long long W_0678 = 263876983425242;
// N_GEN 1564 mott.lst:1580 OBJECT 7377724567104332 [TESTED lst-reloc] SYM
// БИЗОН1 owner ДИСП70 disp70.be.tab:28
static const long long W_0679 = 10464972636160;
// N_GEN 1566 mott.lst:1582 OBJECT 0230222076400000 [TESTED lst-reloc] SYM И17
// owner ДИСП70 disp70.be.tab:297
static const long long W_0680 = 13251870523392;
// N_GEN 1568 mott.lst:1584 OBJECT 0300656102200000 [TESTED lst-reloc] SYM ППП3
// owner ВЗУ vzu.be.tab:248
static const long long W_0681 = 2336680578766;
// N_GEN 1580 mott.lst:1597 OBJECT 0042001501007316 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ПРСИМ7)
static const long long W_0682 = 5011638620227;
// N_GEN 1582 mott.lst:1599 OBJECT 0110733474110103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0683 = 12629301141517;
// N_GEN 1584 mott.lst:1601 OBJECT 0267617500420015 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0684 = 624465509501;
// N_GEN 1586 mott.lst:1603 OBJECT 0011054502676175 [TESTED lst-reloc] SYM П177
// owner ДИСП70 disp70.be.tab:501
static const long long W_0685 = 2199241482309;
// N_GEN 1588 mott.lst:1605 OBJECT 0040001500360105 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0686 = 13179057114841;
// N_GEN 1590 mott.lst:1607 OBJECT 0277617501107331 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0687 = 229318001917053;
// N_GEN 1592 mott.lst:1609 OBJECT 6411010202676175 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0688 = 2336680435779;
// N_GEN 1594 mott.lst:1611 OBJECT 0042001500360103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0689 = 624028680205;
// N_GEN 1596 mott.lst:1613 OBJECT 0011051300400015 [TESTED lst-reloc] SYM П3
// owner ДИСП70 disp70.be.tab:514
static const long long W_0690 = 5011388011123;
// N_GEN 1598 mott.lst:1615 OBJECT 0110731600111163 [TESTED lst-reloc] SYM П7
// owner ДИСП70 bonbot.be.tab:231
static const long long W_0691 = 5492692848704;
// N_GEN 1600 mott.lst:1617 OBJECT 0117733600310100 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0692 = 4461662867153;
// N_GEN 1602 mott.lst:1619 OBJECT 0100731765107321 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0693 = 10989999349822;
// N_GEN 1604 mott.lst:1621 OBJECT 0237731700360076 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0694 = 5630114959718;
// N_GEN 1606 mott.lst:1623 OBJECT 0121733500110546 [TESTED lst-reloc] SYM П377
// owner ДИСП70 disp70.be.tab:512
static const long long W_0695 = 197964052855933;
// N_GEN 1608 mott.lst:1625 OBJECT 5500603103076175 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0696 = 123146006990357;
// N_GEN 1621 mott.lst:1638 OBJECT 3400005200107025 [TESTED lst-reloc] SYM ШКУТ
// owner ВЗУ vzu.be.tab:328
static const long long W_0697 = 35803972104978;
// N_GEN 1623 mott.lst:1642 OBJECT 1011010302371422 [TESTED lst-reloc] SYM
// БАЗСВ7 owner КОНФУС konfus.be.tab:4
static const long long W_0698 = 12649853390556;
// N_GEN 1625 mott.lst:1644 OBJECT 0270050601107334 [TESTED lst-reloc] SYM
// СЛДСМВ owner СВЯЗЬ7 svyaz7.be.tab:174
static const long long W_0699 = 35803972206283;
// N_GEN 1627 mott.lst:1646 OBJECT 1011010302677313 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0700 = 123695762809190;
// N_GEN 1629 mott.lst:1648 OBJECT 3410005200120546 [TESTED lst-reloc] SYM П377
// owner ДИСП70 disp70.be.tab:512
static const long long W_0701 = 13188754345680;
// N_GEN 1631 mott.lst:1650 OBJECT 0277727701107320 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0702 = 123146007772875;
// N_GEN 1633 mott.lst:1652 OBJECT 3400005203077313 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0703 = 123695762805093;
// N_GEN 1635 mott.lst:1654 OBJECT 3410005200110545 [TESTED lst-reloc] SYM П177
// owner ДИСП70 disp70.be.tab:501
static const long long W_0704 = 12639199690764;
// N_GEN 1637 mott.lst:1656 OBJECT 0267731300400014 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0705 = 2062742716107;
// N_GEN 1639 mott.lst:1658 OBJECT 0036010502777313 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0706 = 5011601920066;
// N_GEN 1641 mott.lst:1660 OBJECT 0110733260110102 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0707 = 12639199698956;
// N_GEN 1643 mott.lst:1662 OBJECT 0267731300420014 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ДЛЯ В)
static const long long W_0708 = 2062708412747;
// N_GEN 1646 mott.lst:1665 OBJECT 0036010300110513 [TESTED lst-reloc] SYM П3
// owner ДИСП70 disp70.be.tab:514
static const long long W_0709 = 2199124058124;
// N_GEN 1648 mott.lst:1667 OBJECT 0040000600420014 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0710 = 628994932446;
// N_GEN 1650 mott.lst:1669 OBJECT 0011116301177336 [TESTED lst-reloc] SYM П7
// owner ДИСП70 bonbot.be.tab:231
static const long long W_0711 = 1719060791308;
// N_GEN 1652 mott.lst:1671 OBJECT 0031010000400014 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0712 = 110564634386494;
// N_GEN 1654 mott.lst:1673 OBJECT 3110732560360076 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0713 = 5630114959718;
// N_GEN 1656 mott.lst:1675 OBJECT 0121733500110546 [TESTED lst-reloc] SYM П377
// owner ДИСП70 disp70.be.tab:512
static const long long W_0714 = 123146007543808;
// N_GEN 1658 mott.lst:1677 OBJECT 3400005202200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0715 = 123695762890808;
// N_GEN 1659 mott.lst:1679 OBJECT 3410005200360070 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: НЕДКС)
static const long long W_0716 = 123146013933561;
// N_GEN 1661 mott.lst:1681 OBJECT 3400005232477771 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0717 = 13259369938944;
// N_GEN 1663 mott.lst:1683 OBJECT 0300746002200000 [TESTED lst-reloc] SYM - (L:
// NO OWNER for VТОN4)
static const long long W_0718 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: RДКС)
static const long long W_0719 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: ЯЧПРМ1)
static const long long W_0720 = 141;
// N_GEN 1666 mott.lst:1687 OBJECT 0000000000000215 [PROVED lst-data] SYM П215
// mott.be.tab:274
static const long long W_0721 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: ЯЧПРМ2)
static const long long W_0722 = 52777615098060;
// N_GEN 1668 mott.lst:1689 OBJECT 1400007700000314 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0723 = 502267904;
// N_GEN 1669 mott.lst:1690 OBJECT 0000003574000000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0724 = 269395854848;
// N_GEN 1670 mott.lst:1691 OBJECT 0003727117503000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0725 = 2359296;
// N_GEN 1671 mott.lst:1692 OBJECT 0000000011000000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: ТПРИГЛ)
static const long long W_0726 = 118747926888506;
// N_GEN 1672 mott.lst:1693 OBJECT 3300005000000072 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0727 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0728 = 53005047160633;
// N_GEN 1674 mott.lst:1695 OBJECT 1403246300357471 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0729 = 1718808739840;
// N_GEN 1675 mott.lst:1696 OBJECT 0031006077000000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: МАСПРМ)
static const long long W_0730 = 36361224454144;
// N_GEN 1676 mott.lst:1697 OBJECT 1021100167400000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: МАСВЫД)
static const long long W_0731 = 108168751349760;
// N_GEN 1677 mott.lst:1698 OBJECT 3046040000000000 [PROVED lst-data] SYM ШКАСК7
// mott.be.tab:378
static const long long W_0732 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ШКЭТ mott.be.tab:398
static const long long W_0733 = 281474976710559;
// N_GEN 1679 mott.lst:1700 OBJECT 7777777777777637 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: О7П6)
static const long long W_0734 = 228698418577414;
// N_GEN 1680 mott.lst:1701 OBJECT 6400000000000006 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: I6)
static const long long W_0735 = 5011638620227;
// N_GEN 1681 mott.lst:1702 OBJECT 0110733474110103 [PROVED lst-code] SYM КМ2БК7
// mott.be.tab:181
static const long long W_0736 = 12160964003061;
// N_GEN 1683 mott.lst:1706 OBJECT 0260756174102365 [TESTED lst-reloc] SYM КМ2В
// owner ТЕРМ term.be.tab:62
static const long long W_0737 = 2199237197833;
// N_GEN 1685 mott.lst:1708 OBJECT 0040001460100011 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0738 = 2062523949128;
// N_GEN 1687 mott.lst:1710 OBJECT 0036007000360110 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0739 = 5355383816201;
// N_GEN 1689 mott.lst:1712 OBJECT 0115734560000011 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0740 = 13260460457984;
// N_GEN 1691 mott.lst:1714 OBJECT 0300756102200000 [TESTED lst-reloc] SYM КМ2В
// owner ТЕРМ term.be.tab:62
static const long long W_0741 = 183618441838592;
// N_GEN 1692 mott.lst:1716 OBJECT 5160000000000000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: Л516)
static const long long W_0742 = 32768;
// N_GEN 1696 mott.lst:1720 OBJECT 0000000000100000 [PROVED lst-data] SYM ЕОШАС
// mott.be.tab:131
static const long long W_0743 = 16384;
// N_GEN 1697 mott.lst:1721 OBJECT 0000000000040000 [PROVED lst-data] SYM ЕСОАС
// mott.be.tab:140
static const long long W_0744 = 63;
// N_GEN 1698 mott.lst:1722 OBJECT 0000000000000077 [PROVED lst-data] SYM НТЕРМ
// mott.be.tab:251
static const long long W_0745 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0746 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0747 = 98304;
// N_GEN 1700 mott.lst:1724 OBJECT 0000000000300000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0748 = 32493;
// N_GEN  mott.lst:0 OBJECT 0000000000077355 [PROVED lst-data] SYM - (no .be.tab
// entry; lst label: АОПРД7)
static const long long W_0749 = 222650990952787;
// N_GEN 1721 mott.lst:1745 OBJECT 6247777116300523 [TESTED lst-reloc] SYM КНАПР
// owner ДИСП70 disp70.be.tab:337
static const long long W_0750 = 28587420352512;
// N_GEN 1723 mott.lst:1747 OBJECT 0640000702200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0751 = 246843971305811;
// N_GEN 1724 mott.lst:1749 OBJECT 7010032716300523 [TESTED lst-reloc] SYM КНАПР
// owner ДИСП70 disp70.be.tab:337
static const long long W_0752 = 211726218526458;
// N_GEN 1726 mott.lst:1751 OBJECT 6011013202677372 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0753 = 18143349364460;
// N_GEN 1728 mott.lst:1753 OBJECT 0410012371153354 [TESTED lst-reloc] SYM ИПЗМД
// owner ДИСКИ diski.be.tab:143
static const long long W_0754 = 250718380498958;
// N_GEN 1730 mott.lst:1755 OBJECT 7100335400420016 [TESTED lst-reloc] SYM ИПЗМД
// owner ДИСКИ diski.be.tab:143
static const long long W_0755 = 620354461757;
// N_GEN 1732 mott.lst:1757 OBJECT 0011016000360075 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0756 = 2199166451712;
// N_GEN 1734 mott.lst:1759 OBJECT 0040001042200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0757 = 18149240700666;
// N_GEN 1736 mott.lst:1761 OBJECT 0410066302677372 [TESTED lst-reloc] SYM ТЗНМД
// owner ДИСП70 disp70.be.tab:704
static const long long W_0758 = 133047738204160;
// N_GEN 1738 mott.lst:1763 OBJECT 3620062713100000 [TESTED lst-reloc] SYM ОПДИ
// owner АВМД avmd.be.tab:229
static const long long W_0759 = 619785084997;
// N_GEN 1740 mott.lst:1765 OBJECT 0011011604360105 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0760 = 251407119716435;
// N_GEN 1742 mott.lst:1767 OBJECT 7112351004110123 [TESTED lst-reloc] SYM КОПЗ
// owner ДИСКИ diski.be.tab:147
static const long long W_0761 = 251407133574984;
// N_GEN 1744 mott.lst:1771 OBJECT 7112351071003510 [TESTED lst-reloc] SYM КОПЗ
// owner ДИСКИ diski.be.tab:147
static const long long W_0762 = 29686797795055;
// N_GEN 1746 mott.lst:1773 OBJECT 0657777702277357 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ОПД1К)
static const long long W_0763 = 228148677740268;
// N_GEN 1748 mott.lst:1775 OBJECT 6370000071103354 [TESTED lst-reloc] SYM ИПЗМД
// owner ДИСКИ diski.be.tab:143
static const long long W_0764 = 58292470669412;
// N_GEN 1750 mott.lst:1777 OBJECT 1520210600360144 [TESTED lst-reloc] SYM
// Е32П25 owner КИТ gens.be.tab:72
static const long long W_0765 = 4427869716529;
// N_GEN 1752 mott.lst:1779 OBJECT 0100336146400061 [TESTED lst-reloc] SYM РС
// owner ДИСКИ diski.be.tab:336
static const long long W_0766 = 9895610740209;
// N_GEN 1754 mott.lst:1781 OBJECT 0220000027166761 [TESTED lst-reloc] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0767 = 4978236231966;
// N_GEN 1756 mott.lst:1783 OBJECT 0110342600110436 [TESTED lst-reloc] SYM РЯД2
// owner ДИСКИ diski.be.tab:340
static const long long W_0768 = 5321213085462;
// N_GEN 1758 mott.lst:1785 OBJECT 0115336101003426 [TESTED lst-reloc] SYM РС
// owner ДИСКИ diski.be.tab:336
static const long long W_0769 = 169325587136520;
// N_GEN 1760 mott.lst:1787 OBJECT 4640005736200010 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0770 = 98956047314434;
// N_GEN 1762 mott.lst:1789 OBJECT 2640000003067002 [TESTED lst-reloc] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0771 = 562187996957;
// N_GEN 1786 mott.lst:1813 OBJECT 0010134501007435 [TESTED lst-reloc] SYM ВРЕМЯ
// owner ДИСП70 disp70.be.tab:66
static const long long W_0772 = 2336479109187;
// N_GEN 1788 mott.lst:1815 OBJECT 0042000100360103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0773 = 5151361072908;
// N_GEN 1790 mott.lst:1817 OBJECT 0112754502777414 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0774 = 2336479023731;
// N_GEN 1792 mott.lst:1819 OBJECT 0042000100111163 [TESTED lst-reloc] SYM П7
// owner ДИСП70 bonbot.be.tab:231
static const long long W_0775 = 2199057106674;
// N_GEN 1794 mott.lst:1821 OBJECT 0040000201103362 [TESTED lst-reloc] SYM
// ЗНЕВЫП owner ДИСКИ diski.be.tab:137
static const long long W_0776 = 39648690999142;
// N_GEN 1796 mott.lst:1823 OBJECT 1100755611107546 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0777 = 642771062630;
// N_GEN 1798 mott.lst:1825 OBJECT 0011265011007546 [TESTED lst-reloc] SYM Е24П1
// owner ДИСП70 disp70.be.tab:142
static const long long W_0778 = 4977615560744;
// N_GEN 1800 mott.lst:1827 OBJECT 0110336100360050 [TESTED lst-reloc] SYM РС
// owner ДИСКИ diski.be.tab:336
static const long long W_0779 = 40541909946214;
// N_GEN 1802 mott.lst:1829 OBJECT 1115754611007546 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0780 = 2336464994301;
// N_GEN 1804 mott.lst:1831 OBJECT 0042000012477775 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ВРК71А)
static const long long W_0781 = 4462941372416;
// N_GEN 1806 mott.lst:1833 OBJECT 0100743402200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ВРСК71)
static const long long W_0782 = 5012716060672;
// N_GEN 1807 mott.lst:1837 OBJECT 0110743512200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ВР1К71)
static const long long W_0783 = 4943927574290;
// N_GEN 1809 mott.lst:1839 OBJECT 0107743102777422 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0784 = 4462957858588;
// N_GEN 1811 mott.lst:1841 OBJECT 0100743501107434 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0785 = 757357903629;
// N_GEN 1813 mott.lst:1843 OBJECT 0013012603077415 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0786 = 5012696719420;
// N_GEN 1815 mott.lst:1845 OBJECT 0110743400360074 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ВР2К71)
static const long long W_0787 = 4462941404942;
// N_GEN 1817 mott.lst:1847 OBJECT 0100743402277416 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0788 = 52226802655002;
// N_GEN 1819 mott.lst:1849 OBJECT 1370000001217432 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0789 = 5356291620864;
// N_GEN 1821 mott.lst:1851 OBJECT 0115743367000000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0790 = 1800000;
// N_GEN 1827 mott.lst:1857 OBJECT 0000000006673500 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: КВР)
static const long long W_0791 = 180000;
// N_GEN 1828 mott.lst:1858 OBJECT 0000000000537440 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0792 = 30000;
// N_GEN 1829 mott.lst:1859 OBJECT 0000000000072460 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0793 = 3000;
// N_GEN 1830 mott.lst:1860 OBJECT 0000000000005670 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0794 = 16557099912960;
// N_GEN 1831 mott.lst:1861 OBJECT 0360740003607400 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: КВР1)
static const long long W_0795 = 234881041;
// N_GEN 1832 mott.lst:1862 OBJECT 0000001600000021 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: КВР2)
static const long long W_0796 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: ВР7РЯ2)
static const long long W_0797 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: ВР7РЯ1)
static const long long W_0798 = 583880724571;
// N_GEN 1846 mott.lst:1876 OBJECT 0010376200150133 [TESTED lst-reloc] SYM
// ШЗПОМД owner ДИСП70 disp70.be.tab:783
static const long long W_0799 = 688721496050;
// N_GEN 1848 mott.lst:1878 OBJECT 0012013300003762 [TESTED lst-reloc] SYM
// ШЗПОМД owner ДИСП70 disp70.be.tab:783
static const long long W_0800 = 64321394870012;
// N_GEN 1859 mott.lst:1889 OBJECT 1647777571103374 [TESTED lst-reloc] SYM СОД
// owner ДИСКИ diski.be.tab:348
static const long long W_0801 = 624482320164;
// N_GEN 1861 mott.lst:1891 OBJECT 0011054602777444 [TESTED lst-reloc] SYM - (L:
// NO OWNER for Е8П1)
static const long long W_0802 = 251268525495369;
// N_GEN 1872 mott.lst:1904 OBJECT 7110340315112111 [TESTED lst-reloc] SYM
// ДАЙГОТ owner ДИСКИ diski.be.tab:53
static const long long W_0803 = 13160773844770;
// N_GEN 1874 mott.lst:1906 OBJECT 0277407317777442 [TESTED lst-reloc] SYM ДГ2
// owner ДИСКИ diski.be.tab:55
static const long long W_0804 = 11012346513394;
// N_GEN 1887 mott.lst:1919 OBJECT 0240200300103762 [TESTED lst-reloc] SYM
// ШЗПОМД owner ДИСП70 disp70.be.tab:783
static const long long W_0805 = 5048046192626;
// N_GEN 1889 mott.lst:1921 OBJECT 0111352700003762 [TESTED lst-reloc] SYM О40
// owner ДИСКИ diski.be.tab:203
static const long long W_0806 = 13157582769455;
// N_GEN 1891 mott.lst:1923 OBJECT 0277357503006457 [TESTED lst-reloc] SYM Д33
// owner ДИСКИ diski.be.tab:34
static const long long W_0807 = 233676403900192;
// N_GEN 1903 mott.lst:1935 OBJECT 6510340702777440 [TESTED lst-reloc] SYM
// ДАЙГОТ owner ДИСКИ diski.be.tab:53
static const long long W_0808 = 251269428772654;
// N_GEN 1905 mott.lst:1937 OBJECT 7110347102677456 [TESTED lst-reloc] SYM ПРОСВ
// owner ДИСКИ diski.be.tab:317
static const long long W_0809 = 251269395218223;
// N_GEN 1907 mott.lst:1939 OBJECT 7110346702677457 [TESTED lst-reloc] SYM НЗ
// owner ДИСКИ diski.be.tab:191
static const long long W_0810 = 251268404909127;
// N_GEN 1909 mott.lst:1941 OBJECT 7110337401112107 [TESTED lst-reloc] SYM СОД
// owner ДИСКИ diski.be.tab:348
static const long long W_0811 = 251600913039151;
// N_GEN 1911 mott.lst:1943 OBJECT 7115214702777457 [TESTED lst-reloc] SYM ОЖОСВ
// owner КИТ kit.be.tab:134
static const long long W_0812 = 583895404610;
// N_GEN 1913 mott.lst:1945 OBJECT 0010376270150102 [TESTED lst-reloc] SYM
// ШЗПОМД owner ДИСП70 disp70.be.tab:783
static const long long W_0813 = 34125674466;
// N_GEN 1915 mott.lst:1947 OBJECT 0000376203073742 [TESTED lst-reloc] SYM
// ШЗПОМД owner ДИСП70 disp70.be.tab:783
static const long long W_0814 = 251268724162345;
// N_GEN 1917 mott.lst:1949 OBJECT 7110341702777451 [TESTED lst-reloc] SYM ОСУ
// owner ДИСКИ diski.be.tab:274
static const long long W_0815 = 257285802688295;
// N_GEN 1919 mott.lst:1951 OBJECT 7240000467777447 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ППИ)
static const long long W_0816 = 13250763227136;
// N_GEN 1921 mott.lst:1953 OBJECT 0300645702200000 [TESTED lst-reloc] SYM ВХМД
// owner ВЗУ vzu.be.tab:51
static const long long W_0817 = 4463528283973;
// N_GEN 1929 mott.lst:1962 OBJECT 0100747701107505 [PROVED lst-code] SYM ДТПРЕ
// mott.be.tab:68
static const long long W_0818 = 10991878995968;
// N_GEN 1931 mott.lst:1966 OBJECT 0237747702600000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0819 = 549806182514;
// N_GEN 1933 mott.lst:1968 OBJECT 0010000300110162 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0820 = 12582106832896;
// N_GEN 1935 mott.lst:1970 OBJECT 0267060000420000 [TESTED lst-reloc] SYM ТПРЕР
// owner КОНФУС konfus.be.tab:161
static const long long W_0821 = 4463629463936;
// N_GEN 1937 mott.lst:1972 OBJECT 0100750503070600 [TESTED lst-reloc] SYM ТПРЕР
// owner КОНФУС konfus.be.tab:161
static const long long W_0822 = 4463545061189;
// N_GEN 1945 mott.lst:1980 OBJECT 0100750001107505 [PROVED lst-code] SYM ДТПРО
// mott.be.tab:69
static const long long W_0823 = 10991895773184;
// N_GEN 1947 mott.lst:1982 OBJECT 0237750002600000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0824 = 13681635688448;
// N_GEN 1949 mott.lst:1984 OBJECT 0307060102200000 [TESTED lst-reloc] SYM ТПРОЦ
// owner КОНФУС konfus.be.tab:162
static const long long W_0825 = 4463561838405;
// N_GEN 1955 mott.lst:1991 OBJECT 0100750101107505 [PROVED lst-code] SYM ДТОБЩ
// mott.be.tab:67
static const long long W_0826 = 10991912550400;
// N_GEN 1957 mott.lst:1993 OBJECT 0237750102600000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0827 = 13681652465664;
// N_GEN 1959 mott.lst:1995 OBJECT 0307060202200000 [TESTED lst-reloc] SYM ТОБЩ
// owner КОНФУС konfus.be.tab:160
static const long long W_0828 = 4463578615621;
// N_GEN 1965 mott.lst:2002 OBJECT 0100750201107505 [PROVED lst-code] SYM ДТАВ
// mott.be.tab:66
static const long long W_0829 = 10991929327616;
// N_GEN 1967 mott.lst:2004 OBJECT 0237750202600000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0830 = 13681669242880;
// N_GEN 1969 mott.lst:2006 OBJECT 0307060302200000 [TESTED lst-reloc] SYM ТАВ
// owner КОНФУС konfus.be.tab:158
static const long long W_0831 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ВЫХ1 mott.be.tab:43
static const long long W_0832 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ВЫХ2 mott.be.tab:44
static const long long W_0833 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ВЫХ3 mott.be.tab:45
static const long long W_0834 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ВЫХ4 mott.be.tab:46
static const long long W_0835 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// УК mott.be.tab:352
static const long long W_0836 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0837 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// БАТ mott.be.tab:12
static const long long W_0838 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0839 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0840 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0841 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0842 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0843 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0844 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0845 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ПОР mott.be.tab:281
static const long long W_0846 = 16515072;
// N_GEN 1983 mott.lst:2021 OBJECT 0000000077000000 [PROVED lst-data] SYM ОКНО
// mott.be.tab:254
static const long long W_0847 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// УПРЕР mott.be.tab:354
static const long long W_0848 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// УПРОЦ mott.be.tab:355
static const long long W_0849 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// УОБЩ mott.be.tab:353
static const long long W_0850 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// НАЧАД1 mott.be.tab:231
static const long long W_0851 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// КОНАД1 mott.be.tab:183
static const long long W_0852 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0853 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0854 = 32768;
// N_GEN 1989 mott.lst:2027 OBJECT 0000000000100000 [PROVED lst-data] SYM ТИП1
// mott.be.tab:335
static const long long W_0855 = 65536;
// N_GEN 1990 mott.lst:2028 OBJECT 0000000000200000 [PROVED lst-data] SYM ТИП2
// mott.be.tab:336
static const long long W_0856 = 98304;
// N_GEN 1991 mott.lst:2031 OBJECT 0000000000300000 [PROVED lst-data] SYM ТИП3
// mott.be.tab:337
static const long long W_0857 = 131072;
// N_GEN 1992 mott.lst:2032 OBJECT 0000000000400000 [PROVED lst-data] SYM ТИП4
// mott.be.tab:338
static const long long W_0858 = 8;
// N_GEN 1993 mott.lst:2033 OBJECT 0000000000000010 [PROVED lst-data] SYM СДВИГ
// mott.be.tab:319
static const long long W_0859 = 335;
// N_GEN 1994 mott.lst:2034 OBJECT 0000000000000517 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: Д1)
static const long long W_0860 = 335;
// N_GEN 1995 mott.lst:2035 OBJECT 0000000000000517 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: Д2)
static const long long W_0861 = 335;
// N_GEN 1996 mott.lst:2036 OBJECT 0000000000000517 [PROVED lst-data] SYM Д3
// mott.be.tab:57
static const long long W_0862 = 5;
// N_GEN 1997 mott.lst:2037 OBJECT 0000000000000005 [PROVED lst-data] SYM ХОД1
// mott.be.tab:362
static const long long W_0863 = 5;
// N_GEN 1998 mott.lst:2038 OBJECT 0000000000000005 [PROVED lst-data] SYM ХОД2
// mott.be.tab:363
static const long long W_0864 = 5;
// N_GEN 1999 mott.lst:2039 OBJECT 0000000000000005 [PROVED lst-data] SYM ХОД3
// mott.be.tab:364
static const long long W_0865 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// РК71 mott.be.tab:306
static const long long W_0866 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0867 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0868 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0869 = 2;
// N_GEN 2012 mott.lst:2052 OBJECT 0000000000000002 [PROVED lst-data] SYM ГТМДЛ7
// mott.be.tab:53
static const long long W_0870 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ШМЛК71 mott.be.tab:400
static const long long W_0871 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0872 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0873 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0874 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0875 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0876 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0877 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0878 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: ШВРК71)
static const long long W_0879 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0880 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0881 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0882 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0883 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0884 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0885 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0886 = 251268337623107;
// N_GEN 2026 mott.lst:2066 OBJECT 7110337000360103 [TESTED lst-reloc] SYM
// ЗАНКМД owner ДИСКИ diski.be.tab:129
static const long long W_0887 = 628994912101;
// N_GEN 2028 mott.lst:2068 OBJECT 0011116301127545 [TESTED lst-reloc] SYM П7
// owner ДИСП70 bonbot.be.tab:231
static const long long W_0888 = 13191941857291;
// N_GEN 2030 mott.lst:2070 OBJECT 0277757500420013 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0889 = 766433596019;
// N_GEN 2032 mott.lst:2072 OBJECT 0013116300111163 [TESTED lst-reloc] SYM П7
// owner ДИСП70 bonbot.be.tab:231
static const long long W_0890 = 697714212866;
// N_GEN 2034 mott.lst:2074 OBJECT 0012116300400002 [TESTED lst-reloc] SYM П7
// owner ДИСП70 bonbot.be.tab:231
static const long long W_0891 = 40198310237607;
// N_GEN 2036 mott.lst:2076 OBJECT 1110754600112647 [TESTED lst-reloc] SYM
// Е48П25 owner ДИСП70 disp70.be.tab:196
static const long long W_0892 = 5321215184742;
// N_GEN 2038 mott.lst:2078 OBJECT 0115336111007546 [TESTED lst-reloc] SYM РС
// owner ДИСКИ diski.be.tab:336
static const long long W_0893 = 211070372020224;
// N_GEN 2040 mott.lst:2080 OBJECT 5777364643000000 [TESTED lst-reloc] SYM НПР2
// owner ДИСКИ diski.be.tab:198
static const long long W_0894 = 169325059768323;
// N_GEN 2057 mott.lst:2099 OBJECT 4640002002400003 [PROVED lst-code] SYM ЧРК71
// mott.be.tab:365
static const long long W_0895 = 9895610740209;
// N_GEN 2059 mott.lst:2101 OBJECT 0220000027166761 [TESTED lst-reloc] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0896 = 4978239340600;
// N_GEN 2061 mott.lst:2103 OBJECT 0110342614000070 [TESTED lst-reloc] SYM РЯД2
// owner ДИСКИ diski.be.tab:340
static const long long W_0897 = 169325081980401;
// N_GEN 2063 mott.lst:2105 OBJECT 4640002127166761 [TESTED lst-reloc] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0898 = 4978236317748;
// N_GEN 2065 mott.lst:2107 OBJECT 0110342600360064 [TESTED lst-reloc] SYM РЯД2
// owner ДИСКИ diski.be.tab:340
static const long long W_0899 = 53670854000696;
// N_GEN 2067 mott.lst:2109 OBJECT 1415007014000070 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0900 = 11012347068416;
// N_GEN 2069 mott.lst:2111 OBJECT 0240200302200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: *******)
static const long long W_0901 = 4979106566254;
// N_GEN 2081 mott.lst:2124 OBJECT 0110351170150156 [TESTED lst-reloc] SYM РАД
// owner ДИСКИ diski.be.tab:332
static const long long W_0902 = 246979645146953;
// N_GEN 2083 mott.lst:2126 OBJECT 7012015601003511 [TESTED lst-reloc] SYM РАД
// owner ДИСКИ diski.be.tab:332
static const long long W_0903 = 10995176896607;
// N_GEN 2085 mott.lst:2128 OBJECT 0240000347174137 [TESTED lst-reloc] SYM ОС4
// owner ДИСКИ diski.be.tab:265
static const long long W_0904 = 2336512577867;
// N_GEN 2088 mott.lst:2131 OBJECT 0042000300110513 [TESTED lst-reloc] SYM П3
// owner ДИСП70 disp70.be.tab:514
static const long long W_0905 = 2199285006385;
// N_GEN 2090 mott.lst:2133 OBJECT 0040001746400061 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0906 = 99428393053681;
// N_GEN 2092 mott.lst:2135 OBJECT 2646677203066761 [TESTED lst-reloc] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0907 = 4965468856425;
// N_GEN 2106 mott.lst:2149 OBJECT 0110203500360151 [TESTED lst-reloc] SYM R2
// owner КАЧКА avrasp.be.tab:274
static const long long W_0908 = 620522377108;
// N_GEN 2109 mott.lst:2152 OBJECT 0011017201007624 [TESTED lst-reloc] SYM П77
// owner ДИСП70 disp70.be.tab:525
static const long long W_0909 = 5014677061521;
// N_GEN 2111 mott.lst:2154 OBJECT 0110762202677621 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: *)
static const long long W_0910 = 10993304375362;
// N_GEN 2114 mott.lst:2157 OBJECT 0237762400110102 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0911 = 12642521747347;
// N_GEN 2116 mott.lst:2161 OBJECT 0267762101107623 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0912 = 246910204746341;
// N_GEN 2118 mott.lst:2163 OBJECT 7011010302715145 [TESTED lst-reloc] SYM - (R:
// NO OWNER for НЕЛЬЗ)
static const long long W_0913 = 2336711507968;
// N_GEN 2121 mott.lst:2166 OBJECT 0042001667000000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: НУЖНО7)
static const long long W_0914 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ШЗАНЛ7 mott.be.tab:372
static const long long W_0915 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0916 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: ЯОТКАЧ)
static const long long W_0917 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// БСВ7МА mott.be.tab:14
static const long long W_0918 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// БСВ7МБ mott.be.tab:15
static const long long W_0919 = 257346957877262;
// N_GEN 2148 mott.lst:2193 OBJECT 7240710200420016 [TESTED lst-reloc] SYM
// ЗАПЭКС owner ВЗУ vzu.be.tab:137
static const long long W_0920 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: ЯЗАХВ)
static const long long W_0921 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: НЛ)
static const long long W_0922 = 4465036134136;
// N_GEN 2168 mott.lst:2213 OBJECT 0100763071103370 [TESTED lst-reloc] SYM
// ЗАНКМД owner ДИСКИ diski.be.tab:129
static const long long W_0923 = 2062708412747;
// N_GEN 2170 mott.lst:2215 OBJECT 0036010300110513 [TESTED lst-reloc] SYM П3
// owner ДИСП70 disp70.be.tab:514
static const long long W_0924 = 4465038233496;
// N_GEN 2172 mott.lst:2217 OBJECT 0100763101107630 [PROVED lst-code] SYM НОМЛИН
// mott.be.tab:244
static const long long W_0925 = 10993388524614;
// N_GEN 2174 mott.lst:2219 OBJECT 0237763101112106 [TESTED lst-reloc] SYM
// Е32П25 owner КИТ gens.be.tab:72
static const long long W_0926 = 13161860986970;
// N_GEN 2176 mott.lst:2221 OBJECT 0277417403074132 [TESTED lst-reloc] SYM ОСВ1
// owner ДИСКИ avmd.be.tab:238
static const long long W_0927 = 2199256694790;
// N_GEN 2187 mott.lst:2234 OBJECT 0040001572400006 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: МДНАП2)
static const long long W_0928 = 11012361455356;
// N_GEN 2201 mott.lst:2248 OBJECT 0240200371103374 [TESTED lst-reloc] SYM СОД
// owner ДИСКИ diski.be.tab:348
static const long long W_0929 = 624482320164;
// N_GEN 2203 mott.lst:2250 OBJECT 0011054602777444 [TESTED lst-reloc] SYM П377
// owner ДИСП70 disp70.be.tab:512
static const long long W_0930 = 2336512577867;
// N_GEN 2205 mott.lst:2252 OBJECT 0042000300110513 [TESTED lst-reloc] SYM П3
// owner ДИСП70 disp70.be.tab:514
static const long long W_0931 = 2199088563971;
// N_GEN 2207 mott.lst:2254 OBJECT 0040000371103403 [TESTED lst-reloc] SYM
// ДАЙГОТ owner ДИСКИ diski.be.tab:53
static const long long W_0932 = 58086315566150;
// N_GEN 2209 mott.lst:2256 OBJECT 1515210615122106 [TESTED lst-reloc] SYM
// Е32П25 owner КИТ gens.be.tab:72
static const long long W_0933 = 250718781212408;
// N_GEN 2211 mott.lst:2258 OBJECT 7100340371103370 [TESTED lst-reloc] SYM
// ДАЙГОТ owner ДИСКИ diski.be.tab:53
static const long long W_0934 = 2062708412747;
// N_GEN 2213 mott.lst:2260 OBJECT 0036010300110513 [TESTED lst-reloc] SYM П3
// owner ДИСП70 disp70.be.tab:514
static const long long W_0935 = 2199077453821;
// N_GEN 2215 mott.lst:2262 OBJECT 0040000316577775 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0936 = 13710526054400;
// N_GEN 2217 mott.lst:2264 OBJECT 0307407302200000 [TESTED lst-reloc] SYM ДГ2
// owner ДИСКИ diski.be.tab:55
static const long long W_0937 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0938 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0939 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0940 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0941 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0942 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0943 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0944 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0945 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0946 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0947 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0948 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0949 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0950 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0951 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0952 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0953 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0954 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0955 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0956 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0957 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0958 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0959 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0960 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0961 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0962 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0963 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0964 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0965 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0966 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0967 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0968 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0969 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0970 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0971 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0972 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0973 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0974 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0975 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0976 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0977 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0978 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0979 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0980 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0981 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0982 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0983 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0984 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0985 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0986 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0987 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0988 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0989 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0990 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0991 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0992 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0993 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0994 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0995 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0996 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0997 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0998 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0999 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_1000 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_1001 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_1002 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_1003 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_1004 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_1005 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_1006 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_1007 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_1008 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_1009 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_1010 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_1011 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_1012 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_1013 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_1014 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_1015 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_1016 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_1017 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_1018 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_1019 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_1020 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_1021 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_1022 = 0;
// N_GEN  mott.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never mixed into the two tables.
// Who updates: token_byte/encode_text_word/oct_word/emit_word/main.
// Invariant: encode_text_word uses buf/tok/w/n; emit_word uses div/j; main uses
// f.
// Each function declares its own mutable state at its top; C has no shadow
// keyword,
// the mirror functions are checked by the NanoLang shadows and the byte gate.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Encoding: GOST-10859 low 7 bits; suffix ^ sets bit 7 (0x80); token _ is zero
// padding.
// Source: etalon byte view of mott object words (no КОНД В’…’ literals).
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, ".^")) return 0x8e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "8^")) return 0x88;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, ">^")) return 0x9e;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "N^")) return 0xc5;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Й")) return 0x29;
    if (!strcmp(tok, "Ы^")) return 0xba;
    if (!strcmp(tok, "‘^")) return 0x9a;
    if (!strcmp(tok, "⊃^")) return 0xd2;
    if (!strcmp(tok, "⏨")) return 0x10;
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
    FILE *f = fopen(OUT_PATH, "wb"); // variable state f (see VARIABLE STATE)
    if (!f) return 1;
    // === BLOCK: WORD EMISSION ===
    // One call writes exactly one word. PROVED/TESTED/ASSUMED from the W3R1
    // classifier.
    // === SECTION: ИПЗ ===
    // --- WORD 0000 @ 076000 ---
    // N_GEN 0092 mott.lst:33  КОМАНДА 0000000000 000000  ИПЗ    КОНД  В’0’
    // COMMENT-SOURCE mott.be:18
    // BE-COMMENT mott.be:18 0-е слово ИПЗ: СМ
    // SYMTAB SYM ИПЗ mott.be.tab:169
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 076001 ---
    // N_GEN 0093 mott.lst:34  КОМАНДА 0140000000 000000  КОНД  М41В’3’
    // COMMENT-SOURCE mott.be:19
    // BE-COMMENT mott.be:19 1-е слово ИПЗ: РК = 3
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 076002 ---
    // N_GEN 0094 mott.lst:35  КОМАНДА 0000000000 000000  КОНД  В’0’
    // COMMENT-SOURCE mott.be:20
    // BE-COMMENT mott.be:20 2-е слово ИПЗ: РМР
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 076003 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000076051
    // TEXT _ _ _ _ ␤ Й
    emit_text_word(TEXT_01, f);
    // --- WORD 0004 @ 076004 ---
    // N_GEN 0096 mott.lst:37  КОМАНДА 0000000000 000000  КОНД  В’0’
    // COMMENT-SOURCE mott.be:22
    // BE-COMMENT mott.be:22 4-е слово ИПЗ: М32
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 076005 ---
    // N_GEN 0097 mott.lst:38  КОМАНДА 0000000201 302007  КОНД  В’201302007’
    // COMMENT-SOURCE mott.be:23
    // BE-COMMENT mott.be:23 5-е слово ИПЗ: М21, М27
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 0000000201302007
    // TEXT _ _ 2 5 4^ 7
    emit_text_word(TEXT_02, f);
    // --- WORD 0006 @ 076006 ---
    // N_GEN 0098 mott.lst:39  КОМАНДА 0000000000 000000  КОНД  (6)В’0’
    // COMMENT-SOURCE mott.be:24
    // BE-COMMENT mott.be:24 6–11 слова ИПЗ: М20, М17–М13
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 076007 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0007, f);
    // --- WORD 0008 @ 076010 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0008, f);
    // --- WORD 0009 @ 076011 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0009, f);
    // --- WORD 0010 @ 076012 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0010, f);
    // --- WORD 0011 @ 076013 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0011, f);
    // --- WORD 0012 @ 076014 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0012, f);
    // === SECTION: П143 ===
    // --- WORD 0013 @ 076015 ---
    // N_GEN 0100 mott.lst:41  КОМАНДА 0000000000 000143  П143   КОНД
    // В’0000000000000143’
    // COMMENT-SOURCE mott.be:26
    // BE-COMMENT mott.be:26 13-е сл. ИПЗ: М11 (ПОСЛС)
    // SYMTAB SYM П143 mott.be.tab:270
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000143
    emit_word(W_0013, f);
    // === SECTION: П236 ===
    // --- WORD 0014 @ 076016 ---
    // N_GEN 0101 mott.lst:42  КОМАНДА 0000000000 000236  П236   КОНД
    // В’0000000000000236’
    // COMMENT-SOURCE mott.be:27
    // BE-COMMENT mott.be:27 14-е сл. ИПЗ: М10
    // SYMTAB SYM П236 mott.be.tab:275
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000236
    // TEXT _ _ _ _ _ >^
    emit_text_word(TEXT_03, f);
    // === SECTION: П210 ===
    // --- WORD 0015 @ 076017 ---
    // N_GEN 0102 mott.lst:43  КОМАНДА 0000000000 000210  П210   КОНД
    // В’0000000000000210’
    // COMMENT-SOURCE mott.be:28
    // BE-COMMENT mott.be:28 15-е сл. ИПЗ: М7
    // SYMTAB SYM - (no .be.tab entry; lst label: П210)
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000210
    // TEXT _ _ _ _ _ 8^
    emit_text_word(TEXT_04, f);
    // === SECTION: П145 ===
    // --- WORD 0016 @ 076020 ---
    // N_GEN 0103 mott.lst:44  КОМАНДА 0000000000 000145  П145   КОНД
    // В’0000000000000145’
    // COMMENT-SOURCE mott.be:29
    // BE-COMMENT mott.be:29 16-е сл. ИПЗ: М6
    // SYMTAB SYM - (no .be.tab entry; lst label: П145)
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000145
    emit_word(W_0016, f);
    // === SECTION: КОДРЕГ ===
    // --- WORD 0017 @ 076021 ---
    // N_GEN 0104 mott.lst:45  КОМАНДА 0000000000 000220  КОДРЕГ КОНД
    // В’0000000000000220’
    // COMMENT-SOURCE mott.be:30
    // BE-COMMENT mott.be:30 17-е сл. ИПЗ: М5 (ЦИФ 04)
    // SYMTAB SYM КОДРЕГ mott.be.tab:182
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000220
    // TEXT _ _ _ _ _ ⏨^
    emit_text_word(TEXT_05, f);
    // --- WORD 0018 @ 076022 ---
    // N_GEN 0105 mott.lst:46  КОМАНДА 0000000000 000200  КОНД
    // В’0000000000000200’
    // COMMENT-SOURCE mott.be:31
    // BE-COMMENT mott.be:31 18-е сл. ИПЗ: М4 (ЛАТ 00)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000200
    // TEXT _ _ _ _ _ 0^
    emit_text_word(TEXT_06, f);
    // --- WORD 0019 @ 076023 ---
    // N_GEN 0106 mott.lst:47  КОМАНДА 0000000000 000374  КОНД
    // В’0000000000000374’
    // COMMENT-SOURCE mott.be:32
    // BE-COMMENT mott.be:32 19-е сл. ИПЗ: М3 (РУС 37)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000374
    // TEXT _ _ _ _ _ ␤^
    emit_text_word(TEXT_07, f);
    // === SECTION: Е8П6 ===
    // --- WORD 0020 @ 076024 ---
    // N_GEN 0107 mott.lst:48  КОМАНДА 0000000000 000340  Е8П6   КОНД
    // В’0000000000000340’
    // COMMENT-SOURCE mott.be:33
    // BE-COMMENT mott.be:33 20-е сл. ИПЗ: М2 (маска 8-6)
    // SYMTAB SYM Е8П6 mott.be.tab:121
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000340
    emit_word(W_0020, f);
    // === SECTION: Е8Е6 ===
    // --- WORD 0021 @ 076025 ---
    // N_GEN 0108 mott.lst:49  КОМАНДА 0000000000 000240  Е8Е6   КОНД
    // В’0000000000000240’
    // COMMENT-SOURCE mott.be:34
    // BE-COMMENT mott.be:34 21-е сл. ИПЗ: М1 (инв. 8-6)
    // SYMTAB SYM Е8Е6 mott.be.tab:120
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000240
    // TEXT _ _ _ _ _ А^
    emit_text_word(TEXT_08, f);
    // === SECTION: МОЙ377 ===
    // --- WORD 0022 @ 076026 ---
    // N_GEN 0109 mott.lst:50  КОМАНДА 4000000000 000377  МОЙ377 КОНД
    // В’4000000000000377’
    // COMMENT-SOURCE mott.be:35
    // BE-COMMENT mott.be:35 константа 377₈ (КДЛ)
    // SYMTAB SYM - (no .be.tab entry; lst label: МОЙ377)
    // PROVENANCE [PROVED lst-data] OBJECT 4000000000000377
    emit_word(W_0022, f);
    // === SECTION: КОТ1 ===
    // --- WORD 0023 @ 076027 ---
    // N_GEN 0110 mott.lst:51  КОМАНДА 2377777777 777777  КОТ1   КОНД
    // В’2377777777777777’
    // COMMENT-SOURCE mott.be:36
    // BE-COMMENT mott.be:36 константа для отмены символа
    // SYMTAB SYM КОТ1 mott.be.tab:185
    // PROVENANCE [PROVED lst-data] OBJECT 2377777777777777
    emit_word(W_0023, f);
    // === SECTION: КОТ2 ===
    // --- WORD 0024 @ 076030 ---
    // N_GEN 0111 mott.lst:52  КОМАНДА 7377777777 777777  КОТ2   КОНД
    // В’7377777777777777’
    // COMMENT-SOURCE mott.be:37
    // BE-COMMENT mott.be:37 константа для отмены
    // SYMTAB SYM КОТ2 mott.be.tab:186
    // PROVENANCE [PROVED lst-data] OBJECT 7377777777777777
    emit_word(W_0024, f);
    // === SECTION: R ===
    // --- WORD 0025 @ 076031 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM R mott.be.tab:423
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0025, f);
    // === SECTION: ШАС01 ===
    // --- WORD 0026 @ 076032 ---
    // N_GEN 0113 mott.lst:54  КОМАНДА 0000000000 000000  ШАС01  КОНД  В’0’
    // COMMENT-SOURCE mott.be:39
    // BE-COMMENT mott.be:39 флаг выдачи "01" в АС
    // SYMTAB SYM ШАС01 mott.be.tab:368
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0026, f);
    // === SECTION: НОМЕ ===
    // --- WORD 0027 @ 076033 ---
    // N_GEN 0114 mott.lst:55  КОМАНДА 7760621042 104305  НОМЕ   КОНД
    // М40Х’FF’М32Х’С’М24Х’88’М16Х’88’М8Х’88’Х’С5’
    // COMMENT-SOURCE mott.be:40
    // BE-COMMENT mott.be:40 ERFVT
    // SYMTAB SYM - (no .be.tab entry; lst label: НОМЕ)
    // PROVENANCE [PROVED lst-data] OBJECT 7760621042104305
    emit_word(W_0027, f);
    // === SECTION: НЕИСП2 ===
    // --- WORD 0028 @ 076034 ---
    // N_GEN 0115 mott.lst:56  КОМАНДА 7770717075 607560  НЕИСП2 КОНД
    // М40Х’FF’М32Х’8Е’М24Х’78’М16Х’F7’М8Х’F’Х’70’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: НЕИСП2)
    // PROVENANCE [PROVED lst-data] OBJECT 7770717075607560
    emit_word(W_0028, f);
    // === SECTION: ЕRFVТ1 ===
    // --- WORD 0029 @ 076035 ---
    // N_GEN 0116 mott.lst:57  КОМАНДА 6455100000 000000  ЕRFVТ1 КОНД
    // М40В’322’М32В’322’
    // COMMENT-SOURCE mott.be:42
    // BE-COMMENT mott.be:42 ОБ ОШИБКЕ НА ВИДЕОТОН
    // SYMTAB SYM - (no .be.tab entry; lst label: ЕRFVТ1)
    // PROVENANCE [PROVED lst-data] OBJECT 6455100000000000
    // TEXT ⊃^ ⊃^ _ _ _ _
    emit_text_word(TEXT_09, f);
    // === SECTION: ПК ===
    // --- WORD 0030 @ 076036 ---
    // N_GEN 0117 mott.lst:58  КОМАНДА 7560534066 406640  ПК     КОНД
    // В’7560534066406640’
    // COMMENT-SOURCE mott.be:43
    // BE-COMMENT mott.be:43 ПК (начало сообщения)
    // SYMTAB SYM - (no .be.tab entry; lst label: ПК)
    // PROVENANCE [PROVED lst-data] OBJECT 7560534066406640
    emit_word(W_0030, f);
    // --- WORD 0031 @ 076037 ---
    // N_GEN 0118 mott.lst:59  КОМАНДА 4211523261 351000  КОНД
    // В’4211523261351000’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 4211523261351000
    // TEXT 8^ ‘^ ‘^ N^ ⊃^ _
    emit_text_word(TEXT_10, f);
    // --- WORD 0032 @ 076040 ---
    // N_GEN 0119 mott.lst:60  КОМАНДА 7560646053 404000  КОНД
    // В’7560646053404000’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 7560646053404000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 076041 ---
    // N_GEN 0120 mott.lst:61  КОМАНДА 4000000000 000000  КОНД
    // В’4000000000000000’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_11, f);
    // === SECTION: ВRЕАК0 ===
    // --- WORD 0034 @ 076042 ---
    // N_GEN 0121 mott.lst:62  КОМАНДА 0761740202 017437  ВRЕАК0 КОНД
    // В’0761740202017437’
    // COMMENT-SOURCE mott.be:47
    // BE-COMMENT mott.be:47 BREAK (прекращение выдачи)
    // SYMTAB SYM ВRЕАК0 mott.be.tab:49
    // PROVENANCE [PROVED lst-data] OBJECT 0761740202017437
    // TEXT : : 2 8 : :
    emit_text_word(TEXT_12, f);
    // === SECTION: LINFЕЕ ===
    // --- WORD 0035 @ 076043 ---
    // N_GEN 0122 mott.lst:63  КОМАНДА 7777777777 605000  LINFЕЕ КОНД
    // В’7777777777605000’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: LINFЕЕ)
    // PROVENANCE [PROVED lst-data] OBJECT 7777777777605000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 076044 ---
    // N_GEN 0123 mott.lst:64  КОМАНДА 0001003700 000000  КОНД
    // В’0001003700000000’
    // COMMENT-SOURCE mott.be:49
    // BE-COMMENT mott.be:49 метка 'ПК'
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 0001003700000000
    // TEXT _ ⏨ : _ _ _
    emit_text_word(TEXT_13, f);
    // === SECTION: СNБЭСМ ===
    // --- WORD 0037 @ 076045 ---
    // N_GEN 0124 mott.lst:65  КОМАНДА 5000037702 400000  СNБЭСМ КОНД
    // М40В’240’М24В’377’М16В’12’
    // COMMENT-SOURCE mott.be:50
    // BE-COMMENT mott.be:50 номер БЭСМ в коде ВТ-340
    // SYMTAB SYM СNБЭСМ mott.be.tab:331
    // PROVENANCE [PROVED lst-data] OBJECT 5000037702400000
    emit_word(W_0037, f);
    // --- WORD 0038 @ 076046 ---
    // N_GEN 0125 mott.lst:66  КОМАНДА 4010033475 000000  КОНД
    // В’4010033475000000’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 4010033475000000
    emit_word(W_0038, f);
    // --- WORD 0039 @ 076047 ---
    // N_GEN 0126 mott.lst:67  КОМАНДА 4770477051 606570  КОНД
    // В’4770477051606570’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 4770477051606570
    emit_word(W_0039, f);
    // --- WORD 0040 @ 076050 ---
    // N_GEN 0127 mott.lst:68  КОМАНДА 7777777777 605000  КОНД
    // В’7777777777605000’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 7777777777605000
    emit_word(W_0040, f);
    // === SECTION: НАЧАЛО ===
    // --- WORD 0041 @ 076051 ---
    // N_GEN 0128 mott.lst:69  КОМАНДА 00 24 02003  НАЧАЛО УИА   ’2003’
    // N_GEN 0129 mott.lst:70  КОМАНДА 00 110 7007  СЧ    ШКОПР
    // COMMENT-SOURCE mott.be:54,55
    // BE-COMMENT mott.be:54 точка входа: блокировка прерываний
    // BE-COMMENT mott.be:55 ШКОПР – шкала принятых кодов
    // SYMTAB SYM - (no .be.tab entry; lst label: НАЧАЛО)
    // PROVENANCE [PROVED lst-code] OBJECT 0240200301107007
    // TEXT + 4 3 4 .^ 7
    emit_text_word(TEXT_14, f);
    // === SECTION: .ДА ===
    // --- WORD 0042 @ 076052 ---
    // N_GEN 0130 mott.lst:71  КОМАНДА 00 111 6777  И     ШКУСТ1
    // N_GEN 0134 mott.lst:75  КОМАНДА 00 26 76120  ПО    АСК71
    // COMMENT-SOURCE mott.be:56,63
    // BE-COMMENT mott.be:56 шкуст1 – новые терминалы под током
    // BE-COMMENT mott.be:63 К-71: переход на блок опроса ДКС
    // SYMTAB SYM - (no .be.tab entry; lst label: .ДА)
    // PROVENANCE [PROVED lst-code] OBJECT 0111677702676120
    emit_word(W_0042, f);
    // --- WORD 0043 @ 076053 ---
    // N_GEN 0137 mott.lst:78  КОМАНДА 00 023 0000  НЕД   Е15П1
    // N_GEN 0138 mott.lst:81  КОМАНДА 00 040 0017  УИ    М17
    // COMMENT-SOURCE mott.be:66,67
    // BE-COMMENT mott.be:66 найти старший бит в шкале (П77777)
    // BE-COMMENT mott.be:67 М17 := номер терминала (0-47)
    // SYMTAB SYM Е15П1 owner ДИСП70 disp70.be.tab:117
    // N2 L: +ДИСП70/Е15П1=000166 +extra 30000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0023016600400017
    emit_word(W_0043, f);
    // --- WORD 0044 @ 076054 ---
    // N_GEN 0139 mott.lst:82  КОМАНДА 00 110 7007  СЧ    ШКОПР
    // N_GEN 0140 mott.lst:83  КОМАНДА 17 012 0103  НТЖ   Е48(М17)
    // COMMENT-SOURCE mott.be:68,69
    // BE-COMMENT mott.be:68 сбросить бит в шкале принятых
    // BE-COMMENT mott.be:69 кодов для данного терминала
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0110700774120103
    emit_word(W_0044, f);
    // --- WORD 0045 @ 076055 ---
    // N_GEN 0141 mott.lst:84  КОМАНДА 00 100 7007  ЗП    ШКОПР
    // N_GEN 0142 mott.lst:85  КОМАНДА 13 24 00001  УИА   1(М13)
    // COMMENT-SOURCE mott.be:71
    // BE-COMMENT mott.be:71 М13 := 1 (признак прямого терминала)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0100700756400001
    // TEXT 4 . 7 Ы^ _ 1
    emit_text_word(TEXT_15, f);
    // --- WORD 0046 @ 076056 ---
    // N_GEN 0143 mott.lst:86  КОМАНДА 17 010 0000  СЧ    ТСЛ(М17)
    // N_GEN 0144 mott.lst:87  КОМАНДА 00 011 0142  И     Е17
    // COMMENT-SOURCE mott.be:72,73
    // BE-COMMENT mott.be:72 загрузить таблицу состояния линии
    // BE-COMMENT mott.be:73 проверить 17-й разряд (АС?)
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7410236500110142
    emit_word(W_0046, f);
    // --- WORD 0047 @ 076057 ---
    // N_GEN 0145 mott.lst:88  КОМАНДА 00 26 76066  ПО    ТТVТ
    // N_GEN 0146 mott.lst:89  КОМАНДА 15 31  0000  ПВ    ОБЛ(М15)
    // COMMENT-SOURCE mott.be:74,75
    // BE-COMMENT mott.be:74 если 0 → ТТ/ВТ/Консул (прямые)
    // BE-COMMENT mott.be:75 иначе вызов ОБЛ (захват для АС)
    // SYMTAB SYM ОБЛ owner БОЭК1 avml.be.tab:145
    // N2 R: +БОЭК1/ОБЛ=017253 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0267606667117253
    emit_word(W_0047, f);
    // --- WORD 0048 @ 076060 ---
    // N_GEN 0147 mott.lst:90  КОМАНДА 00 24 00003  УИА   ’3’
    // N_GEN 0148 mott.lst:91  КОМАНДА 14 24 00010  УИА   8(М14)
    // COMMENT-SOURCE mott.be:76,77
    // BE-COMMENT mott.be:76 разрешить прерывания
    // BE-COMMENT mott.be:77 М14 := 8 (сдвиг для ВТ/АС)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0240000362400010
    emit_word(W_0048, f);
    // --- WORD 0049 @ 076061 ---
    // N_GEN 0149 mott.lst:92  КОМАНДА 17 110 7043  СЧ    ГТСЛ+8(М17)
    // N_GEN 0150 mott.lst:93  КОМАНДА 13 100 6031  ЗП    R(М13)
    // COMMENT-SOURCE mott.be:78,79
    // BE-COMMENT mott.be:78 загрузить принятый байт (ГТСЛ+8)
    // BE-COMMENT mott.be:79 сохранить в R
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7510704355006031
    emit_word(W_0049, f);
    // --- WORD 0050 @ 076062 ---
    // N_GEN 0151 mott.lst:94  КОМАНДА 17 010 0000  СЧ    ТСЛ(М17)
    // N_GEN 0152 mott.lst:95  КОМАНДА 00 011 0000  И     Е18Е17
    // COMMENT-SOURCE mott.be:80
    // BE-COMMENT mott.be:80 проверить код устройства (18-17)
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
    // N2 R: +ДИСП70/Е18Е17=003002 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7410236500113002
    emit_word(W_0050, f);
    // --- WORD 0051 @ 076063 ---
    // N_GEN 0153 mott.lst:96  КОМАНДА 00 012 0000  НТЖ   Е18Е17
    // N_GEN 0154 mott.lst:97  КОМАНДА 00 27 76065  ПЕ    БЕЗСV
    // COMMENT-SOURCE mott.be:82,83
    // BE-COMMENT mott.be:82 если не 0, то консул?
    // BE-COMMENT mott.be:83 да → безcv (обработка консула)
    // SYMTAB SYM Е18Е17 owner ДИСП70 disp70.be.tab:127
    // N2 L: +ДИСП70/Е18Е17=003002 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012300202776065
    emit_word(W_0051, f);
    // --- WORD 0052 @ 076064 ---
    // N_GEN 0155 mott.lst:98  КОМАНДА 14 24 00000  УИА   (М14)
    // N_GEN 0156 mott.lst:99  КОМАНДА 00 30 76175  ПБ    ПОСОБЛ
    // COMMENT-SOURCE mott.be:84,85
    // BE-COMMENT mott.be:84 иначе М14 := 0 (для ВТ)
    // BE-COMMENT mott.be:85 переход к общей обработке
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6240000003076175
    emit_word(W_0052, f);
    // === SECTION: БЕЗСV ===
    // --- WORD 0053 @ 076065 ---
    // N_GEN 0157 mott.lst:100  КОМАНДА 13 110 6031  БЕЗСV  СЧ    R(М13)
    // N_GEN 0158 mott.lst:101  КОМАНДА 00 30 76207  ПБ    НОВКОД
    // COMMENT-SOURCE mott.be:86,87
    // BE-COMMENT mott.be:86 для консула: загрузить R
    // BE-COMMENT mott.be:87 переход к перекодировке (CV)
    // SYMTAB SYM - (no .be.tab entry; lst label: БЕЗСV)
    // PROVENANCE [PROVED lst-code] OBJECT 5510603103076207
    emit_word(W_0053, f);
    // === SECTION: ТТVТ ===
    // --- WORD 0054 @ 076066 ---
    // N_GEN 0159 mott.lst:102  КОМАНДА 00 042 0017  ТТVТ   СЧИ   М17
    // N_GEN 0160 mott.lst:103  КОМАНДА 00 012 0000  НТЖ   П37
    // COMMENT-SOURCE mott.be:88,89
    // BE-COMMENT mott.be:88 М17 (номер терминала) в СМ
    // BE-COMMENT mott.be:89 инвертировать 37₈ (для сдвига)
    // SYMTAB SYM П37 owner ДИСП70 disp70.be.tab:513
    // N2 R: +ДИСП70/П37=000515 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042001700120515
    emit_word(W_0054, f);
    // --- WORD 0055 @ 076067 ---
    // N_GEN 0161 mott.lst:104  КОМАНДА 00 040 0016  УИ    М16
    // N_GEN 0162 mott.lst:105  КОМАНДА 00 110 7000  СЧ    ТППV
    // COMMENT-SOURCE mott.be:90,91
    // BE-COMMENT mott.be:90 М16 := - (М17+1) ?
    // BE-COMMENT mott.be:91 тппv – номера каналов ВТ-340
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040001601107000
    emit_word(W_0055, f);
    // --- WORD 0056 @ 076070 ---
    // N_GEN 0163 mott.lst:106  КОМАНДА 17 011 0103  И     Е48(М17)
    // N_GEN 0164 mott.lst:107  КОМАНДА 00 26 76072  ПО    ТТVТ1
    // COMMENT-SOURCE mott.be:92,93
    // BE-COMMENT mott.be:92 проверить, является ли терминал ВТ
    // BE-COMMENT mott.be:93 если нет → ttvt1
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7411010302676072
    emit_word(W_0056, f);
    // --- WORD 0057 @ 076071 ---
    // N_GEN 0165 mott.lst:108  КОМАНДА 16 25 77775  СЛИА  -3(М16)
    // COMMENT-SOURCE mott.be:94
    // BE-COMMENT mott.be:94 скорректировать сдвиг для ВТ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7257777502200000
    emit_word(W_0057, f);
    // === SECTION: ТТVТ1 ===
    // --- WORD 0058 @ 076072 ---
    // N_GEN 0166 mott.lst:110  КОМАНДА 17 110 7043  ТТVТ1  СЧ    ГТСЛ+8(М17)
    // N_GEN 0167 mott.lst:111  КОМАНДА 16 036 0113  СДА   64+11(М16)
    // COMMENT-SOURCE mott.be:95,96
    // BE-COMMENT mott.be:95 загрузить принятый байт (ТТ/ВТ)
    // BE-COMMENT mott.be:96 сдвинуть для выделения стоп-бита
    // SYMTAB SYM - (no .be.tab entry; lst label: ТТVТ1)
    // PROVENANCE [PROVED lst-code] OBJECT 7510704370360113
    emit_word(W_0058, f);
    // --- WORD 0059 @ 076073 ---
    // N_GEN 0168 mott.lst:112  КОМАНДА 13 100 6031  ЗП    R(М13)
    // N_GEN 0169 mott.lst:113  КОМАНДА 00 031 0000  СЧМР
    // COMMENT-SOURCE mott.be:97,98
    // BE-COMMENT mott.be:97 сохранить в R
    // BE-COMMENT mott.be:98 выделить младшую часть (стоп)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 5500603100310000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 076074 ---
    // N_GEN 0170 mott.lst:114  КОМАНДА 00 26 76113  ПО    ТТVТ2
    // N_GEN 0171 mott.lst:115  КОМАНДА 00 110 7213  СЧ    ШОБРЫВ
    // COMMENT-SOURCE mott.be:99,100
    // BE-COMMENT mott.be:99 если есть стоповая посылка → ttvt2
    // BE-COMMENT mott.be:100 иначе проверить шкалу обрыва
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0267611301107213
    emit_word(W_0060, f);
    // --- WORD 0061 @ 076075 ---
    // N_GEN 0172 mott.lst:116  КОМАНДА 17 011 0103  И     Е48(М17)
    // N_GEN 0173 mott.lst:117  КОМАНДА 00 27 76352  ПЕ    ВЫХОД
    // COMMENT-SOURCE mott.be:102
    // BE-COMMENT mott.be:102 если обрыв → выход
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7411010302776352
    emit_word(W_0061, f);
    // --- WORD 0062 @ 076076 ---
    // N_GEN 0174 mott.lst:118  КОМАНДА 00 24 02003  УИА   ’2003’
    // N_GEN 0175 mott.lst:119  КОМАНДА 17 010 0000  СЧ    ВППС(М17)
    // COMMENT-SOURCE mott.be:103,104
    // BE-COMMENT mott.be:103 блокировка прерываний
    // BE-COMMENT mott.be:104 ВППС – будильник приёма
    // SYMTAB SYM ВППС owner КИТ kit.be.tab:8
    // N2 R: +КИТ/ВППС=072721 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240200375102721
    emit_word(W_0062, f);
    // --- WORD 0063 @ 076077 ---
    // N_GEN 0176 mott.lst:120  КОМАНДА 00 015 0112  ИЛИ   Е41
    // N_GEN 0177 mott.lst:121  КОМАНДА 00 013 0111  СЛЦ   Е42
    // COMMENT-SOURCE mott.be:105,106
    // BE-COMMENT mott.be:105 установить бит E41 (буд.)
    // BE-COMMENT mott.be:106 добавить E42
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0015011200130111
    emit_word(W_0063, f);
    // --- WORD 0064 @ 076100 ---
    // N_GEN 0178 mott.lst:122  КОМАНДА 17 000 0000  ЗП    ВППС(М17)
    // N_GEN 0179 mott.lst:123  КОМАНДА 00 27 76352  ПЕ    ВЫХОД
    // COMMENT-SOURCE mott.be:107,108
    // BE-COMMENT mott.be:107 обновить будильник
    // BE-COMMENT mott.be:108 если не 0 → выход
    // SYMTAB SYM ВППС owner КИТ kit.be.tab:8
    // N2 L: +КИТ/ВППС=072721 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7500272102776352
    emit_word(W_0064, f);
    // --- WORD 0065 @ 076101 ---
    // N_GEN 0180 mott.lst:124  КОМАНДА 00 110 7017  СЧ    ШКОРАБ
    // N_GEN 0181 mott.lst:125  КОМАНДА 00 015 0105  ИЛИ   Е46
    // COMMENT-SOURCE mott.be:109
    // BE-COMMENT mott.be:109 иначе включить работу
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0110701700150105
    emit_word(W_0065, f);
    // --- WORD 0066 @ 076102 ---
    // N_GEN 0182 mott.lst:126  КОМАНДА 00 100 7017  ЗП    ШКОРАБ
    // N_GEN 0183 mott.lst:127  КОМАНДА 00 110 7021  СЧ    ШБУДИЛ
    // COMMENT-SOURCE mott.be:112
    // BE-COMMENT mott.be:112 ШБУДИЛ – шкала будильников
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0100701701107021
    emit_word(W_0066, f);
    // --- WORD 0067 @ 076103 ---
    // N_GEN 0184 mott.lst:128  КОМАНДА 17 015 0103  ИЛИ   Е48(М17)
    // N_GEN 0185 mott.lst:129  КОМАНДА 00 100 7021  ЗП    ШБУДИЛ
    // COMMENT-SOURCE mott.be:113
    // BE-COMMENT mott.be:113 отметить терминал
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7415010301007021
    emit_word(W_0067, f);
    // --- WORD 0068 @ 076104 ---
    // N_GEN 0186 mott.lst:130  КОМАНДА 00 110 6777  СЧ    ШКУСТ1
    // N_GEN 0187 mott.lst:131  КОМАНДА 17 012 0103  НТЖ   Е48(М17)
    // COMMENT-SOURCE mott.be:115
    // BE-COMMENT mott.be:115 сбросить бит в шкуст1
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0110677774120103
    emit_word(W_0068, f);
    // --- WORD 0069 @ 076105 ---
    // N_GEN 0188 mott.lst:132  КОМАНДА 00 100 6777  ЗП    ШКУСТ1
    // N_GEN 0189 mott.lst:133  КОМАНДА 00 111 7001  И     ШКВИД1
    // COMMENT-SOURCE mott.be:118
    // BE-COMMENT mott.be:118 и в шквид1
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0100677701117001
    emit_word(W_0069, f);
    // --- WORD 0070 @ 076106 ---
    // N_GEN 0190 mott.lst:134  КОМАНДА 00 100 7001  ЗП    ШКВИД1
    // N_GEN 0191 mott.lst:135  КОМАНДА 00 110 7162  СЧ    ШКТАС
    // COMMENT-SOURCE mott.be:120
    // BE-COMMENT mott.be:120 отметить в ШКТАС
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0100700101107162
    emit_word(W_0070, f);
    // --- WORD 0071 @ 076107 ---
    // N_GEN 0192 mott.lst:136  КОМАНДА 17 015 0103  ИЛИ   Е48(М17)
    // N_GEN 0193 mott.lst:137  КОМАНДА 00 100 7162  ЗП    ШКТАС
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7415010301007162
    emit_word(W_0071, f);
    // === SECTION: ВЫХМОН ===
    // --- WORD 0072 @ 076110 ---
    // N_GEN 0194 mott.lst:138  КОМАНДА 16 24 76051  ВЫХМОН УИА   НАЧАЛО(М16)
    // N_GEN 0195 mott.lst:139  КОМАНДА 00 042 0016  СЧИ   М16
    // COMMENT-SOURCE mott.be:123
    // BE-COMMENT mott.be:123 подготовка возврата к началу
    // SYMTAB SYM - (no .be.tab entry; lst label: ВЫХМОН)
    // PROVENANCE [PROVED lst-code] OBJECT 7247605100420016
    emit_word(W_0072, f);
    // --- WORD 0073 @ 076111 ---
    // N_GEN 0196 mott.lst:140  КОМАНДА 00 100 6003  ЗП    ИПЗ+3
    // N_GEN 0197 mott.lst:141  КОМАНДА 00 010 0000  СЧ    ИВ25
    // COMMENT-SOURCE mott.be:125,126
    // BE-COMMENT mott.be:125 сохранить М33 в ИПЗ
    // BE-COMMENT mott.be:126 конфигурация прерывания
    // SYMTAB SYM ИВ25 owner ДИСП70 disp70.be.tab:302
    // N2 R: +ДИСП70/ИВ25=003267 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0100600300103267
    emit_word(W_0073, f);
    // --- WORD 0074 @ 076112 ---
    // N_GEN 0198 mott.lst:142  КОМАНДА 00 100 6005  ЗП    ИПЗ+5
    // N_GEN 0199 mott.lst:143  КОМАНДА 00 30  0000  ПБ    ВИСП16
    // COMMENT-SOURCE mott.be:127,128
    // BE-COMMENT mott.be:127 сохранить в ИПЗ (М21,М27)
    // BE-COMMENT mott.be:128 переход к планировщику
    // SYMTAB SYM ВИСП16 owner ДИСП70 disp70.be.tab:60
    // N2 R: +ДИСП70/ВИСП16=004503 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0100600503004503
    emit_word(W_0074, f);
    // === SECTION: ТТVТ2 ===
    // --- WORD 0075 @ 076113 ---
    // N_GEN 0200 mott.lst:146  КОМАНДА 00 24 02003  ТТVТ2  УИА   ’2003’
    // N_GEN 0201 mott.lst:147  КОМАНДА 15 31  0000  ПВ    ОБЛ(М15)
    // COMMENT-SOURCE mott.be:129,130
    // BE-COMMENT mott.be:129 блокировка прерываний
    // BE-COMMENT mott.be:130 захват линии
    // SYMTAB SYM ОБЛ owner БОЭК1 avml.be.tab:145
    // N2 R: +БОЭК1/ОБЛ=017253 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240200367117253
    emit_word(W_0075, f);
    // --- WORD 0076 @ 076114 ---
    // N_GEN 0202 mott.lst:148  КОМАНДА 00 24 00003  УИА   ’3’
    // N_GEN 0203 mott.lst:149  КОМАНДА 13 23 76031  МОД   R(М13)
    // COMMENT-SOURCE mott.be:131,132
    // BE-COMMENT mott.be:131 разрешить прерывания
    // BE-COMMENT mott.be:132 R содержит сдвинутый байт
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0240000356376031
    emit_word(W_0076, f);
    // --- WORD 0077 @ 076115 ---
    // N_GEN 0204 mott.lst:150  КОМАНДА 15 24 77740  УИА   -32(М15)
    // N_GEN 0205 mott.lst:151  КОМАНДА 00 011 0143  И     Е16
    // COMMENT-SOURCE mott.be:133,134
    // BE-COMMENT mott.be:133 М15 := -32 (шаг для разворота)
    // BE-COMMENT mott.be:134 проверить бит 16 (признак ВТ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6647774000110143
    emit_word(W_0077, f);
    // --- WORD 0078 @ 076116 ---
    // N_GEN 0206 mott.lst:152  КОМАНДА 00 26 76334  ПО    РКУ1
    // N_GEN 0207 mott.lst:153  КОМАНДА 14 24 77771  УИА   -7(М14)
    // COMMENT-SOURCE mott.be:135,136
    // BE-COMMENT mott.be:135 если 0 → ТТ (рку1)
    // BE-COMMENT mott.be:136 иначе для ВТ: М14 := -7
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0267633462477771
    emit_word(W_0078, f);
    // --- WORD 0079 @ 076117 ---
    // N_GEN 0208 mott.lst:154  КОМАНДА 15 24 00017  УИА   15(М15)
    // N_GEN 0209 mott.lst:155  КОМАНДА 00 30 76166  ПБ    РЕВЕРС
    // COMMENT-SOURCE mott.be:137,138
    // BE-COMMENT mott.be:137 М15 := 15 (начальный сдвиг)
    // BE-COMMENT mott.be:138 переход к развороту битов
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640001703076166
    emit_word(W_0079, f);
    // === SECTION: АСК71 ===
    // --- WORD 0080 @ 076120 ---
    // N_GEN 0219 mott.lst:165  КОМАНДА 00 010 0000  АСК71  СЧ    ФАКЕЛ
    // N_GEN 0220 mott.lst:166  КОМАНДА 00 112 7010  НТЖ   ШКВЫД
    // COMMENT-SOURCE mott.be:189,190
    // BE-COMMENT mott.be:189 проверить шкалу активных линий КРК
    // BE-COMMENT mott.be:190 инвертировать по маске выдачи
    // SYMTAB SYM ФАКЕЛ owner ДИСП70 disp70.be.tab:744
    // N2 L: +ДИСП70/ФАКЕЛ=001516 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010151601127010
    emit_word(W_0080, f);
    // --- WORD 0081 @ 076121 ---
    // N_GEN 0221 mott.lst:167  КОМАНДА 00 111 7027  И     ШКУСТР
    // N_GEN 0222 mott.lst:168  КОМАНДА 00 011 0000  И     Е48П25
    // COMMENT-SOURCE mott.be:191,192
    // BE-COMMENT mott.be:191 выделить прямые терминалы
    // BE-COMMENT mott.be:192 маска 48-25 разрядов
    // SYMTAB SYM Е48П25 owner ДИСП70 disp70.be.tab:196
    // N2 R: +ДИСП70/Е48П25=002647 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0111702700112647
    emit_word(W_0081, f);
    // --- WORD 0082 @ 076122 ---
    // N_GEN 0223 mott.lst:169  КОМАНДА 00 015 0000  ИЛИ   ШЗПРИ7
    // N_GEN 0224 mott.lst:170  КОМАНДА 00 012 0000  НТЖ   ШЗПРИ7
    // COMMENT-SOURCE mott.be:193,194
    // BE-COMMENT mott.be:193 добавить шкалу запрета приёма К-71
    // BE-COMMENT mott.be:194 сбросить добавленное
    // SYMTAB SYM ШЗПРИ7 owner ВЗУ vzu.be.tab:326
    // N2 L: +ВЗУ/ШЗПРИ7=007010 +extra 50000
    // N2 R: +ВЗУ/ШЗПРИ7=007010 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015701000127010
    emit_word(W_0082, f);
    // --- WORD 0083 @ 076123 ---
    // N_GEN 0226 mott.lst:172  КОМАНДА 00 26 76110  ПО    ВЫХМОН
    // N_GEN 0228 mott.lst:174  КОМАНДА 00 24 00003  УИА   ’3’
    // COMMENT-SOURCE mott.be:196,198
    // BE-COMMENT mott.be:196 если нет активных → выход
    // BE-COMMENT mott.be:198 разрешить прерывания
    // SYMTAB SYM - (no .be.tab entry; lst label: *****)
    // PROVENANCE [PROVED lst-code] OBJECT 0267611002400003
    emit_word(W_0083, f);
    // --- WORD 0084 @ 076124 ---
    // N_GEN 0229 mott.lst:175  КОМАНДА 00 023 0000  НЕД   Е15П1
    // N_GEN 0230 mott.lst:176  КОМАНДА 00 040 0015  УИ    М15
    // COMMENT-SOURCE mott.be:199,200
    // BE-COMMENT mott.be:199 найти старший бит в шкале
    // BE-COMMENT mott.be:200 М15 := номер терминала
    // SYMTAB SYM Е15П1 owner ДИСП70 disp70.be.tab:117
    // N2 L: +ДИСП70/Е15П1=000166 +extra 30000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0023016600400015
    emit_word(W_0084, f);
    // --- WORD 0085 @ 076125 ---
    // N_GEN 0231 mott.lst:177  КОМАНДА 15 23  0000  МОД   ТБЛ(М15)
    // N_GEN 0232 mott.lst:178  КОМАНДА 16 24 00000  УИА   (М16)
    // COMMENT-SOURCE mott.be:201
    // BE-COMMENT mott.be:201 М16 := адрес рекорда (буфера)
    // SYMTAB SYM ТБЛ owner КИТ kit.be.tab:149
    // N2 L: +КИТ/ТБЛ=072366 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6637236672400000
    emit_word(W_0085, f);
    // --- WORD 0086 @ 076126 ---
    // N_GEN 0233 mott.lst:179  КОМАНДА 00 110 7000  СЧ    ТППV
    // N_GEN 0234 mott.lst:180  КОМАНДА 15 011 0103  И     Е48(М15)
    // COMMENT-SOURCE mott.be:203,204
    // BE-COMMENT mott.be:203 проверить, подключена ли ЭВМ к КРК
    // BE-COMMENT mott.be:204 как "видеотон"
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0110700064110103
    emit_word(W_0086, f);
    // --- WORD 0087 @ 076127 ---
    // N_GEN 0235 mott.lst:181  КОМАНДА 00 26 76155  ПО    ОПТЕР1
    // N_GEN 0236 mott.lst:182  КОМАНДА 12 24 00001  УИА   1(М12)
    // COMMENT-SOURCE mott.be:205,206
    // BE-COMMENT mott.be:205 если нет → оптер1 (телетайп)
    // BE-COMMENT mott.be:206 иначе М12 := 1 (для ВТ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0267615552400001
    emit_word(W_0087, f);
    // --- WORD 0088 @ 076130 ---
    // N_GEN 0237 mott.lst:183  КОМАНДА 13 24 77771  УИА   -7(М13)
    // N_GEN 0238 mott.lst:184  КОМАНДА 17 24 77774  УИА   -4(М17)
    // COMMENT-SOURCE mott.be:207,208
    // BE-COMMENT mott.be:207 М13 := -7
    // BE-COMMENT mott.be:208 М17 := -4
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 5647777176477774
    emit_word(W_0088, f);
    // === SECTION: АСК71А ===
    // --- WORD 0089 @ 076131 ---
    // N_GEN 0239 mott.lst:185  КОМАНДА 15 010 0000  АСК71А СЧ    ТСЛ(М15)
    // N_GEN 0240 mott.lst:186  КОМАНДА 00 011 0117  И     Е36
    // COMMENT-SOURCE mott.be:209,210
    // BE-COMMENT mott.be:209 загрузить ТСЛ
    // BE-COMMENT mott.be:210 проверить 36-й разряд (служебная выдача?)
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6410236500110117
    emit_word(W_0089, f);
    // --- WORD 0090 @ 076132 ---
    // N_GEN 0241 mott.lst:187  КОМАНДА 00 27 76135  ПЕ    ПРОВЫ7
    // N_GEN 0242 mott.lst:188  КОМАНДА 16 010 0000  СЧ    (М16)
    // COMMENT-SOURCE mott.be:211,212
    // BE-COMMENT mott.be:211 если да → провы7
    // BE-COMMENT mott.be:212 загрузить счётчик слов в рекорде
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0277613570100000
    emit_word(W_0090, f);
    // --- WORD 0091 @ 076133 ---
    // N_GEN 0243 mott.lst:189  КОМАНДА 00 013 0000  СЛЦ   Е15П1
    // N_GEN 0244 mott.lst:190  КОМАНДА 16 012 0003  НТЖ   3(М16)
    // COMMENT-SOURCE mott.be:213,214
    // BE-COMMENT mott.be:213 +1
    // BE-COMMENT mott.be:214 сравнить с длиной рекорда
    // SYMTAB SYM Е15П1 owner ДИСП70 disp70.be.tab:117
    // N2 L: +ДИСП70/Е15П1=000166 +extra 30000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0013016670120003
    emit_word(W_0091, f);
    // --- WORD 0092 @ 076134 ---
    // N_GEN 0245 mott.lst:191  КОМАНДА 00 011 0000  И     Е15П1
    // N_GEN 0246 mott.lst:192  КОМАНДА 00 26 76161  ПО    ВАС3Б7
    // COMMENT-SOURCE mott.be:216
    // BE-COMMENT mott.be:216 если конец рекорда → вас3б7
    // SYMTAB SYM Е15П1 owner ДИСП70 disp70.be.tab:117
    // N2 L: +ДИСП70/Е15П1=000166 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011016602676161
    emit_word(W_0092, f);
    // === SECTION: ПРОВЫ7 ===
    // --- WORD 0093 @ 076135 ---
    // N_GEN 0247 mott.lst:193  КОМАНДА 16 23 00000  ПРОВЫ7 МОД   (М16)
    // N_GEN 0248 mott.lst:194  КОМАНДА 16 22 00000  МОДА  (М16)
    // COMMENT-SOURCE mott.be:217,218
    // BE-COMMENT mott.be:217 иначе продолжить: загрузить
    // BE-COMMENT mott.be:218 адрес следующего слова
    // SYMTAB SYM - (no .be.tab entry; lst label: ПРОВЫ7)
    // PROVENANCE [PROVED lst-code] OBJECT 7230000072200000
    emit_word(W_0093, f);
    // --- WORD 0094 @ 076136 ---
    // N_GEN 0249 mott.lst:195  КОМАНДА 14 24 00011  УИА   9(М14)
    // N_GEN 0250 mott.lst:196  КОМАНДА 14 010 0000  СЧ    (М14)
    // COMMENT-SOURCE mott.be:219,220
    // BE-COMMENT mott.be:219 М14 := 9 (смещение в рекорде)
    // BE-COMMENT mott.be:220 загрузить слово (символ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6240001160100000
    emit_word(W_0094, f);
    // --- WORD 0095 @ 076137 ---
    // N_GEN 0251 mott.lst:197  КОМАНДА 00 26 76162  ПО    КЧС1К7
    // COMMENT-SOURCE mott.be:221
    // BE-COMMENT mott.be:221 если 0 → кчс1к7 (ошибка)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0267616202200000
    emit_word(W_0095, f);
    // === SECTION: АСК71Б ===
    // --- WORD 0096 @ 076140 ---
    // N_GEN 0252 mott.lst:199  КОМАНДА 12 22 00000  АСК71Б МОДА  (М12)
    // N_GEN 0253 mott.lst:200  КОМАНДА 00 111 7112  И     МАССМВ
    // COMMENT-SOURCE mott.be:222,223
    // BE-COMMENT mott.be:222 проверить контрольную сумму?
    // BE-COMMENT mott.be:223 маска
    // SYMTAB SYM - (no .be.tab entry; lst label: АСК71Б)
    // PROVENANCE [PROVED lst-code] OBJECT 5220000001117112
    emit_word(W_0096, f);
    // --- WORD 0097 @ 076141 ---
    // N_GEN 0254 mott.lst:201  КОМАНДА 00 26 76146  ПО    АСК71В
    // N_GEN 0255 mott.lst:202  КОМАНДА 15 22 00000  МОДА  (М15)
    // COMMENT-SOURCE mott.be:224,225
    // BE-COMMENT mott.be:224 если 0 → аск71в (символ готов)
    // BE-COMMENT mott.be:225 иначе опрос линии
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0267614666200000
    emit_word(W_0097, f);
    // === SECTION: ОПРОС7 ===
    // --- WORD 0098 @ 076142 ---
    // N_GEN 0256 mott.lst:203  КОМАНДА 00 036 0077  ОПРОС7 СДА   64-1
    // N_GEN 0257 mott.lst:204  КОМАНДА 00 100 7114  ЗП    РБОПРС
    // COMMENT-SOURCE mott.be:226,227
    // BE-COMMENT mott.be:226 сдвинуть для формирования
    // BE-COMMENT mott.be:227 сохранить
    // SYMTAB SYM - (no .be.tab entry; lst label: ОПРОС7)
    // PROVENANCE [PROVED lst-code] OBJECT 0036007701007114
    emit_word(W_0098, f);
    // --- WORD 0099 @ 076143 ---
    // N_GEN 0258 mott.lst:205  КОМАНДА 13 112 7126  НТЖ   СЧОПТР(М13)
    // N_GEN 0259 mott.lst:206  КОМАНДА 15 011 0103  И     Е48(М15)
    // COMMENT-SOURCE mott.be:228
    // BE-COMMENT mott.be:228 обновить шкалу опроса
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 5512712664110103
    emit_word(W_0099, f);
    // --- WORD 0100 @ 076144 ---
    // N_GEN 0260 mott.lst:207  КОМАНДА 13 112 7126  НТЖ   СЧОПТР(М13)
    // N_GEN 0261 mott.lst:208  КОМАНДА 13 100 7126  ЗП    СЧОПТР(М13)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 5512712655007126
    emit_word(W_0100, f);
    // --- WORD 0101 @ 076145 ---
    // N_GEN 0262 mott.lst:211  КОМАНДА 00 110 7114  СЧ    РБОПРС
    // N_GEN 0263 mott.lst:212  КОМАНДА 13 37 76142  ЦИКЛ  ОПРОС7(М13)
    // COMMENT-SOURCE mott.be:232,233
    // BE-COMMENT mott.be:232 восстановить
    // BE-COMMENT mott.be:233 цикл по числу попыток
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0110711457776142
    emit_word(W_0101, f);
    // === SECTION: АСК71В ===
    // --- WORD 0102 @ 076146 ---
    // N_GEN 0264 mott.lst:213  КОМАНДА 14 010 0000  АСК71В СЧ    (М14)
    // N_GEN 0265 mott.lst:214  КОМАНДА 17 036 0070  СДА   64-8(М17)
    // COMMENT-SOURCE mott.be:234,235
    // BE-COMMENT mott.be:234 загрузить символ
    // BE-COMMENT mott.be:235 сдвинуть для вставки
    // SYMTAB SYM - (no .be.tab entry; lst label: АСК71В)
    // PROVENANCE [PROVED lst-code] OBJECT 6010000074360070
    emit_word(W_0102, f);
    // --- WORD 0103 @ 076147 ---
    // N_GEN 0266 mott.lst:215  КОМАНДА 14 000 0000  ЗП    (М14)
    // N_GEN 0267 mott.lst:216  КОМАНДА 00 27 76152  ПЕ    НАЧК71
    // COMMENT-SOURCE mott.be:236,237
    // BE-COMMENT mott.be:236 записать в рекорд
    // BE-COMMENT mott.be:237 если не 0 → начк71
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6000000002776152
    emit_word(W_0103, f);
    // --- WORD 0104 @ 076150 ---
    // N_GEN 0268 mott.lst:217  КОМАНДА 00 010 0162  СЧ    Е1
    // N_GEN 0269 mott.lst:218  КОМАНДА 16 013 0000  СЛЦ   (М16)
    // COMMENT-SOURCE mott.be:238
    // BE-COMMENT mott.be:238 иначе увеличить счётчик слов
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0010016270130000
    emit_word(W_0104, f);
    // --- WORD 0105 @ 076151 ---
    // N_GEN 0270 mott.lst:219  КОМАНДА 16 000 0000  ЗП    (М16)
    // N_GEN 0271 mott.lst:220  КОМАНДА 00 22 77771  МОДА  -7
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7000000002277771
    emit_word(W_0105, f);
    // === SECTION: НАЧК71 ===
    // --- WORD 0106 @ 076152 ---
    // N_GEN 0272 mott.lst:221  КОМАНДА 13 35 76140  НАЧК71 ПИНО  АСК71Б(М13)
    // N_GEN 0273 mott.lst:222  КОМАНДА 15 010 0103  СЧ    Е48(М15)
    // COMMENT-SOURCE mott.be:242,243
    // BE-COMMENT mott.be:242 если М13 не 0 → продолжить
    // BE-COMMENT mott.be:243 отметить терминал в шкале факел
    // SYMTAB SYM - (no .be.tab entry; lst label: НАЧК71)
    // PROVENANCE [PROVED lst-code] OBJECT 5757614064100103
    emit_word(W_0106, f);
    // --- WORD 0107 @ 076153 ---
    // N_GEN 0274 mott.lst:223  КОМАНДА 00 015 0000  ИЛИ   ФАКЕЛ
    // N_GEN 0275 mott.lst:224  КОМАНДА 00 000 0000  ЗП    ФАКЕЛ
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ФАКЕЛ owner ДИСП70 disp70.be.tab:744
    // N2 L: +ДИСП70/ФАКЕЛ=001516 +extra 50000
    // N2 R: +ДИСП70/ФАКЕЛ=001516 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015151600001516
    emit_word(W_0107, f);
    // --- WORD 0108 @ 076154 ---
    // N_GEN 0276 mott.lst:225  КОМАНДА 00 24 00003  УИА   ’3’
    // N_GEN 0277 mott.lst:226  КОМАНДА 00 30 76051  ПБ    НАЧАЛО
    // COMMENT-SOURCE mott.be:246,247
    // BE-COMMENT mott.be:246 разрешить прерывания
    // BE-COMMENT mott.be:247 переход к началу обработки
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0240000303076051
    emit_word(W_0108, f);
    // === SECTION: ОПТЕР1 ===
    // --- WORD 0109 @ 076155 ---
    // N_GEN 0279 mott.lst:228  КОМАНДА 12 24 00000  ОПТЕР1 УИА   (М12)
    // N_GEN 0280 mott.lst:229  КОМАНДА 13 24 77774  УИА   -4(М13)
    // COMMENT-SOURCE mott.be:249,250
    // BE-COMMENT mott.be:249 для телетайпа: М12 := 0
    // BE-COMMENT mott.be:250 М13 := -4
    // SYMTAB SYM - (no .be.tab entry; lst label: ОПТЕР1)
    // PROVENANCE [PROVED lst-code] OBJECT 5240000056477774
    emit_word(W_0109, f);
    // === SECTION: ОПТЕР2 ===
    // --- WORD 0110 @ 076156 ---
    // N_GEN 0281 mott.lst:230  КОМАНДА 17 24 00000  ОПТЕР2 УИА   (М17)
    // N_GEN 0282 mott.lst:231  КОМАНДА 15 010 0103  СЧ    Е48(М15)
    // COMMENT-SOURCE mott.be:251,252
    // BE-COMMENT mott.be:251 М17 := 0
    // BE-COMMENT mott.be:252 отметить в счповт
    // SYMTAB SYM - (no .be.tab entry; lst label: ОПТЕР2)
    // PROVENANCE [PROVED lst-code] OBJECT 7640000064100103
    emit_word(W_0110, f);
    // --- WORD 0111 @ 076157 ---
    // N_GEN 0283 mott.lst:232  КОМАНДА 00 115 7121  ИЛИ   СЧПОВТ
    // N_GEN 0284 mott.lst:233  КОМАНДА 00 100 7121  ЗП    СЧПОВТ
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0115712101007121
    emit_word(W_0111, f);
    // --- WORD 0112 @ 076160 ---
    // N_GEN 0285 mott.lst:234  КОМАНДА 00 30 76131  ПБ    АСК71А
    // COMMENT-SOURCE mott.be:255
    // BE-COMMENT mott.be:255 переход к ожиданию символа
    // SYMTAB SYM - (no .be.tab entry; lst label: *)
    // PROVENANCE [PROVED lst-code] OBJECT 0307613102200000
    emit_word(W_0112, f);
    // === SECTION: ВАС3Б7 ===
    // --- WORD 0113 @ 076161 ---
    // N_GEN 0287 mott.lst:237  КОМАНДА 16 010 0001  ВАС3Б7 СЧ    1(М16)
    // N_GEN 0288 mott.lst:238  КОМАНДА 15 000 0000  ЗП    ТБЛ(М15)
    // COMMENT-SOURCE mott.be:257,258
    // BE-COMMENT mott.be:257 загрузить ссылку на следующий рекорд
    // BE-COMMENT mott.be:258 обновить ТБЛ
    // SYMTAB SYM ТБЛ owner КИТ kit.be.tab:149
    // N2 R: +КИТ/ТБЛ=072366 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010000165002366
    emit_word(W_0113, f);
    // === SECTION: КЧС1К7 ===
    // --- WORD 0114 @ 076162 ---
    // N_GEN 0289 mott.lst:239  КОМАНДА 16 24 76154  КЧС1К7 УИА   ОПТЕР1-1(М16)
    // N_GEN 0290 mott.lst:240  КОМАНДА 00 26 76164  ПО    ВАС3В7
    // COMMENT-SOURCE mott.be:259,260
    // BE-COMMENT mott.be:259 адрес возврата
    // BE-COMMENT mott.be:260 если 0 → вас3в7
    // SYMTAB SYM - (no .be.tab entry; lst label: КЧС1К7)
    // PROVENANCE [PROVED lst-code] OBJECT 7247615402676164
    emit_word(W_0114, f);
    // --- WORD 0115 @ 076163 ---
    // N_GEN 0291 mott.lst:241  КОМАНДА 00 040 0016  УИ    М16
    // N_GEN 0292 mott.lst:242  КОМАНДА 00 30 76135  ПБ    ПРОВЫ7
    // COMMENT-SOURCE mott.be:261,262
    // BE-COMMENT mott.be:261 иначе восстановить М16
    // BE-COMMENT mott.be:262 продолжить выдачу
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040001603076135
    emit_word(W_0115, f);
    // === SECTION: ВАС3В7 ===
    // --- WORD 0116 @ 076164 ---
    // N_GEN 0294 mott.lst:244  КОМАНДА 00 24 02003  ВАС3В7 УИА   ’2003’
    // N_GEN 0295 mott.lst:245  КОМАНДА 00 042 0015  СЧИ   М15
    // COMMENT-SOURCE mott.be:264,265
    // BE-COMMENT mott.be:264 блокировка прерываний
    // BE-COMMENT mott.be:265 номер терминала
    // SYMTAB SYM - (no .be.tab entry; lst label: ВАС3В7)
    // PROVENANCE [PROVED lst-code] OBJECT 0240200300420015
    emit_word(W_0116, f);
    // --- WORD 0117 @ 076165 ---
    // N_GEN 0296 mott.lst:246  КОМАНДА 00 113 7156  СЛЦ   СВИСТ5
    // N_GEN 0297 mott.lst:247  КОМАНДА 00 30 77131  ПБ    ПРЯТ
    // COMMENT-SOURCE mott.be:266,267
    // BE-COMMENT mott.be:266 добавить смещение для обработчика
    // BE-COMMENT mott.be:267 переход к завершению
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0113715603077131
    emit_word(W_0117, f);
    // === SECTION: РЕВЕРС ===
    // --- WORD 0118 @ 076166 ---
    // N_GEN 0305 mott.lst:255  КОМАНДА 13 110 6031  РЕВЕРС СЧ    R(М13)
    // N_GEN 0306 mott.lst:256  КОМАНДА 13 012 0000  НТЖ   П37(М13)
    // COMMENT-SOURCE mott.be:275,276
    // BE-COMMENT mott.be:275 загрузить принятый байт
    // BE-COMMENT mott.be:276 инвертировать (М13=0 для ВТ)
    // SYMTAB SYM П37 owner ДИСП70 disp70.be.tab:513
    // N2 R: +ДИСП70/П37=000515 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 5510603154120515
    emit_word(W_0118, f);
    // --- WORD 0119 @ 076167 ---
    // N_GEN 0307 mott.lst:257  КОМАНДА 00 036 0070  СДА   64-8
    // N_GEN 0308 mott.lst:258  КОМАНДА 13 100 6031  ЗП    R(М13)
    // COMMENT-SOURCE mott.be:277,278
    // BE-COMMENT mott.be:277 сдвинуть влево на 8
    // BE-COMMENT mott.be:278 сохранить
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0036007055006031
    emit_word(W_0119, f);
    // === SECTION: РВР ===
    // --- WORD 0120 @ 076170 ---
    // N_GEN 0309 mott.lst:259  КОМАНДА 14 011 0152  РВР    И     Е9(М14)
    // N_GEN 0310 mott.lst:260  КОМАНДА 15 036 0100  СДА   64(М15)
    // COMMENT-SOURCE mott.be:279,280
    // BE-COMMENT mott.be:279 выделить 9-й бит (стоп?)
    // BE-COMMENT mott.be:280 сдвинуть вправо на позицию М15
    // SYMTAB SYM - (no .be.tab entry; lst label: РВР)
    // PROVENANCE [PROVED lst-code] OBJECT 6011015264360100
    emit_word(W_0120, f);
    // --- WORD 0121 @ 076171 ---
    // N_GEN 0311 mott.lst:261  КОМАНДА 13 115 6031  ИЛИ   R(М13)
    // N_GEN 0312 mott.lst:262  КОМАНДА 13 100 6031  ЗП    R(М13)
    // COMMENT-SOURCE mott.be:281,282
    // BE-COMMENT mott.be:281 объединить с результатом
    // BE-COMMENT mott.be:282 обновить R
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 5515603155006031
    emit_word(W_0121, f);
    // --- WORD 0122 @ 076172 ---
    // N_GEN 0313 mott.lst:263  КОМАНДА 15 25 77776  СЛИА  -2(М15)
    // N_GEN 0314 mott.lst:264  КОМАНДА 14 37 76170  ЦИКЛ  РВР(М14)
    // COMMENT-SOURCE mott.be:283,284
    // BE-COMMENT mott.be:283 уменьшить сдвиг на 2
    // BE-COMMENT mott.be:284 цикл по числу бит в М14
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6657777663776170
    emit_word(W_0122, f);
    // --- WORD 0123 @ 076173 ---
    // N_GEN 0315 mott.lst:265  КОМАНДА 00 011 0000  И     П377
    // N_GEN 0316 mott.lst:266  КОМАНДА 00 040 0015  УИ    М15
    // COMMENT-SOURCE mott.be:285,286
    // BE-COMMENT mott.be:285 оставить 8 младших бит
    // BE-COMMENT mott.be:286 М15 := код символа
    // SYMTAB SYM П377 owner ДИСП70 disp70.be.tab:512
    // N2 L: +ДИСП70/П377=000546 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011054600400015
    emit_word(W_0123, f);
    // === SECTION: .ДА2 ===
    // --- WORD 0124 @ 076174 ---
    // N_GEN 0317 mott.lst:267  КОМАНДА 13 34 76334  ПИО   РКУ1(М13)
    // N_GEN 0321 mott.lst:271  КОМАНДА 00 30 77251  ПБ    ПРСИМ7
    // COMMENT-SOURCE mott.be:287,292
    // BE-COMMENT mott.be:287 если М13≠0 → ТТ (рку1)
    // BE-COMMENT mott.be:292 переход к приёму символа ДКС
    // SYMTAB SYM - (no .be.tab entry; lst label: .ДА2)
    // PROVENANCE [PROVED lst-code] OBJECT 5747633403077251
    emit_word(W_0124, f);
    // --- WORD 0125 @ 076175 ---
    // N_GEN 0330 mott.lst:282  КОМАНДА 15 24 00126  УИА   ЕОШПР(М15)
    // N_GEN 0331 mott.lst:283  КОМАНДА 17 010 0000  СЧ    ТСЛ(М17)
    // COMMENT-SOURCE mott.be:301,302
    // BE-COMMENT mott.be:301 М15 := ЕОШПР (призн. ошибки приёма)
    // BE-COMMENT mott.be:302 загрузить ТСЛ
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6640012674102365
    emit_word(W_0125, f);
    // --- WORD 0126 @ 076176 ---
    // N_GEN 0332 mott.lst:284  КОМАНДА 00 011 0116  И     Е37
    // N_GEN 0333 mott.lst:285  КОМАНДА 00 27 76304  ПЕ    ТЕСТР
    // COMMENT-SOURCE mott.be:303,304
    // BE-COMMENT mott.be:303 проверить тестовый режим
    // BE-COMMENT mott.be:304 если да → ТЕСТР
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011011602776304
    emit_word(W_0126, f);
    // === SECTION: .ДА3 ===
    // --- WORD 0127 @ 076177 ---
    // N_GEN 0334 mott.lst:286  КОМАНДА 13 34 76205  ПИО   НЕ(М13)
    // N_GEN 0338 mott.lst:290  КОМАНДА 00 110 7316  СЧ    RДКС
    // COMMENT-SOURCE mott.be:305,311
    // BE-COMMENT mott.be:305 если М13=0 → НЕ (ВТ)
    // BE-COMMENT mott.be:311 работа через ДКС: загрузить Rдкс
    // SYMTAB SYM - (no .be.tab entry; lst label: .ДА3)
    // PROVENANCE [PROVED lst-code] OBJECT 5747620501107316
    emit_word(W_0127, f);
    // === SECTION: .НЕТ3 ===
    // --- WORD 0128 @ 076200 ---
    // N_GEN 0340 mott.lst:292  КОМАНДА 00 011 0000  И     П377
    // N_GEN 0341 mott.lst:293  КОМАНДА 00 022 0000  ЧЕД
    // COMMENT-SOURCE mott.be:313,314
    // BE-COMMENT mott.be:313 оставить 8 бит
    // BE-COMMENT mott.be:314 подсчитать число единиц (чётность)
    // SYMTAB SYM П377 owner ДИСП70 disp70.be.tab:512
    // N2 L: +ДИСП70/П377=000546 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011054600220000
    emit_word(W_0128, f);
    // --- WORD 0129 @ 076201 ---
    // N_GEN 0342 mott.lst:294  КОМАНДА 00 011 0162  И     Е1
    // N_GEN 0343 mott.lst:295  КОМАНДА 00 26 76205  ПО    НЕ
    // COMMENT-SOURCE mott.be:315,316
    // BE-COMMENT mott.be:315 проверить младший бит (чёт?)
    // BE-COMMENT mott.be:316 если чёт → НЕ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011016202676205
    emit_word(W_0129, f);
    // --- WORD 0130 @ 076202 ---
    // N_GEN 0344 mott.lst:296  КОМАНДА 00 110 7027  СЧ    ШКУСТР
    // N_GEN 0345 mott.lst:297  КОМАНДА 17 011 0103  И     Е48(М17)
    // COMMENT-SOURCE mott.be:317,318
    // BE-COMMENT mott.be:317 иначе: шкала прямых терминалов
    // BE-COMMENT mott.be:318 бит данного терминала
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0110702774110103
    emit_word(W_0130, f);
    // --- WORD 0131 @ 076203 ---
    // N_GEN 0346 mott.lst:298  КОМАНДА 00 26 76352  ПО    ВЫХОД
    // N_GEN 0347 mott.lst:299  КОМАНДА 00 042 0017  СЧИ   М17
    // COMMENT-SOURCE mott.be:319,320
    // BE-COMMENT mott.be:319 если не прямой → выход
    // BE-COMMENT mott.be:320 иначе: номер терминала
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0267635200420017
    emit_word(W_0131, f);
    // --- WORD 0132 @ 076204 ---
    // N_GEN 0348 mott.lst:300  КОМАНДА 00 113 7152  СЛЦ   СВИСТ0
    // N_GEN 0349 mott.lst:301  КОМАНДА 00 30 77131  ПБ    ПРЯТ
    // COMMENT-SOURCE mott.be:321,322
    // BE-COMMENT mott.be:321 добавить смещение СВИСТ0
    // BE-COMMENT mott.be:322 переход к обработке ошибки
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0113715203077131
    emit_word(W_0132, f);
    // --- WORD 0133 @ 076205 ---
    // N_GEN 0351 mott.lst:303  КОМАНДА 00 110 7207  СЧ    ШНР
    // N_GEN 0352 mott.lst:304  КОМАНДА 17 011 0103  И     Е48(М17)
    // COMMENT-SOURCE mott.be:324,325
    // BE-COMMENT mott.be:324 шкала нестандартных терминалов
    // BE-COMMENT mott.be:325 проверить бит
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0110720774110103
    emit_word(W_0133, f);
    // --- WORD 0134 @ 076206 ---
    // N_GEN 0353 mott.lst:305  КОМАНДА 00 27  0000  ПЕ    НЕОБЫЧ
    // N_GEN 0354 mott.lst:306  КОМАНДА 13 110 6031  СЧ    R(М13)
    // COMMENT-SOURCE mott.be:326,327
    // BE-COMMENT mott.be:326 если да → спец. обработка БОЭК1
    // BE-COMMENT mott.be:327 иначе загрузить R
    // SYMTAB SYM НЕОБЫЧ owner БОЭК1 boek1.be.tab:222
    // N2 L: +БОЭК1/НЕОБЫЧ=017060 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0271706055106031
    emit_word(W_0134, f);
    // --- WORD 0135 @ 076207 ---
    // N_GEN 0356 mott.lst:308  КОМАНДА 00 011 0000  И     П177
    // N_GEN 0357 mott.lst:309  КОМАНДА 00 040 0015  УИ    М15
    // COMMENT-SOURCE mott.be:329,330
    // BE-COMMENT mott.be:329 оставить 7 бит (код символа)
    // BE-COMMENT mott.be:330 М15 := код
    // SYMTAB SYM П177 owner ДИСП70 disp70.be.tab:501
    // N2 L: +ДИСП70/П177=000545 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011054500400015
    emit_word(W_0135, f);
    // --- WORD 0136 @ 076210 ---
    // N_GEN 0358 mott.lst:310  КОМАНДА 00 110 7210  СЧ    ШРИН
    // N_GEN 0359 mott.lst:311  КОМАНДА 17 011 0103  И     Е48(М17)
    // COMMENT-SOURCE mott.be:331,332
    // BE-COMMENT mott.be:331 шкала РИНов
    // BE-COMMENT mott.be:332 проверить бит
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0110721074110103
    emit_word(W_0136, f);
    // --- WORD 0137 @ 076211 ---
    // N_GEN 0360 mott.lst:312  КОМАНДА 00 26 76213  ПО    ВУПП
    // N_GEN 0362 mott.lst:314  КОМАНДА 15 25 77763  СЛИА  -’15’(М15)
    // COMMENT-SOURCE mott.be:333,335
    // BE-COMMENT mott.be:333 если не РИН → ВУПП (перекодировка)
    // BE-COMMENT mott.be:334 ДЛЯ РИНОВ "ВК" ЭКВ "ЕТХ"
    // BE-COMMENT mott.be:335 вычесть код 15₈
    // SYMTAB SYM - (no .be.tab entry; lst label: * ДЛЯ Р)
    // PROVENANCE [PROVED lst-code] OBJECT 0267621366577763
    emit_word(W_0137, f);
    // --- WORD 0138 @ 076212 ---
    // N_GEN 0363 mott.lst:315  КОМАНДА 15 34 76363  ПИО   SW5(М15)
    // N_GEN 0364 mott.lst:316  КОМАНДА 15 25 00015  СЛИА  ’15’(М15)
    // COMMENT-SOURCE mott.be:336,337
    // BE-COMMENT mott.be:336 если 0 → SW5 (ЕТХ)
    // BE-COMMENT mott.be:337 восстановить М15
    // BE-COMMENT mott.be:339 ВУПП – ПЕРЕВОД ИЗ КОДА ТЕРМИНАЛА В КОД УПП.
    // BE-COMMENT mott.be:340 ИСПОЛЬЗУЕТ ТАБКОД. СДВИГ ЗАДАЁТСЯ М14.
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6747636366500015
    emit_word(W_0138, f);
    // --- WORD 0139 @ 076213 ---
    // N_GEN 0370 mott.lst:322  КОМАНДА 15 010 0000  СЧ    ТАБКОД(М15)
    // N_GEN 0371 mott.lst:323  КОМАНДА 14 036 0110  СДА   64+8(М14)
    // COMMENT-SOURCE mott.be:343,344
    // BE-COMMENT mott.be:343 загрузить слово ТАБКОД по коду
    // BE-COMMENT mott.be:344 сдвинуть для выбора байта (М14*8)
    // SYMTAB SYM ТАБКОД owner ТЕРМ term.be.tab:111
    // N2 L: +ТЕРМ/ТАБКОД=007565 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6410756560360110
    emit_word(W_0139, f);
    // --- WORD 0140 @ 076214 ---
    // N_GEN 0372 mott.lst:324  КОМАНДА 00 011 0000  И     П377
    // N_GEN 0373 mott.lst:325  КОМАНДА 13 100 6031  ЗП    R(М13)
    // COMMENT-SOURCE mott.be:345,346
    // BE-COMMENT mott.be:345 оставить 8 бит
    // BE-COMMENT mott.be:346 сохранить в R
    // SYMTAB SYM П377 owner ДИСП70 disp70.be.tab:512
    // N2 L: +ДИСП70/П377=000546 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011054655006031
    emit_word(W_0140, f);
    // --- WORD 0141 @ 076215 ---
    // N_GEN 0374 mott.lst:326  КОМАНДА 00 011 0153  И     Е8
    // N_GEN 0375 mott.lst:327  КОМАНДА 00 26 76311  ПО    ЗПСИМВ
    // COMMENT-SOURCE mott.be:347,348
    // BE-COMMENT mott.be:347 проверить 8-й бит (стоп?)
    // BE-COMMENT mott.be:348 если 0 → запись символа
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011015302676311
    emit_word(W_0141, f);
    // --- WORD 0142 @ 076216 ---
    // N_GEN 0376 mott.lst:328  КОМАНДА 00 110 7023  СЧ    ШКАС
    // N_GEN 0377 mott.lst:329  КОМАНДА 00 115 7027  ИЛИ   ШКУСТР
    // COMMENT-SOURCE mott.be:349,350
    // BE-COMMENT mott.be:349 иначе: шкала АС
    // BE-COMMENT mott.be:350 или шкала прямых
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0110702301157027
    emit_word(W_0142, f);
    // --- WORD 0143 @ 076217 ---
    // N_GEN 0378 mott.lst:330  КОМАНДА 17 011 0103  И     Е48(М17)
    // N_GEN 0379 mott.lst:331  КОМАНДА 00 26 76363  ПО    SW5
    // COMMENT-SOURCE mott.be:351,352
    // BE-COMMENT mott.be:351 бит терминала
    // BE-COMMENT mott.be:352 если нет → SW5
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7411010302676363
    emit_word(W_0143, f);
    // --- WORD 0144 @ 076220 ---
    // N_GEN 0380 mott.lst:332  КОМАНДА 13 23 76031  МОД   R(М13)
    // N_GEN 0381 mott.lst:333  КОМАНДА 00 30 76156  ПБ    SWСV-128
    // COMMENT-SOURCE mott.be:353,354
    // BE-COMMENT mott.be:353 иначе: модифицировать адрес
    // BE-COMMENT mott.be:354 переход к SWСV (управл. коды)
    // BE-COMMENT mott.be:357 ПЕРЕКЛЮЧАТЕЛЬ БЛОКА ПРИЕМА С ТЕЛЕТАЙПА.
    // BE-COMMENT mott.be:358 ТАБЛИЦА ПЕРЕКОДИРОВКИ 5-БИТНЫХ КОДОВ МТК-2
    // BE-COMMENT mott.be:359 В КОДЫ УПП. РЕГИСТРЫ: РУС, ЛАТ, ЦИФ, ESC.
    // BE-COMMENT mott.be:360 КАЖДАЯ СТРОКА – ЗНАЧЕНИЕ РЕГИСТРА (0-37).
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 5637603103076156
    emit_word(W_0144, f);
    // === SECTION: СОNТRL ===
    // --- WORD 0145 @ 076221 ---
    // N_GEN 0389 mott.lst:343  КОМАНДА 00 010 0155  СОNТRL СЧ    Е6
    // N_GEN 0390 mott.lst:344  КОМАНДА 00 30 76261  ПБ    ЕSСАРЕ
    // COMMENT-SOURCE mott.be:362,363
    // BE-COMMENT mott.be:362 00 – ЛАТ (латинский)
    // BE-COMMENT mott.be:363 переход к установке регистра
    // SYMTAB SYM - (no .be.tab entry; lst label: СОNТRL)
    // PROVENANCE [PROVED lst-code] OBJECT 0010015503076261
    emit_word(W_0145, f);
    // --- WORD 0146 @ 076222 ---
    // N_GEN 0391 mott.lst:345  КОМАНДА 15 24 00004  УИА   4(М15)
    // N_GEN 0392 mott.lst:346  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:364,365
    // BE-COMMENT mott.be:364 01 – ( К К [
    // BE-COMMENT mott.be:365 переход к формированию кода
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640000403076270
    emit_word(W_0146, f);
    // --- WORD 0147 @ 076223 ---
    // N_GEN 0393 mott.lst:347  КОМАНДА 15 24 00035  УИА   29(М15)
    // N_GEN 0394 mott.lst:348  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:366
    // BE-COMMENT mott.be:366 02 – 1 Q Я Ч
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640003503076270
    emit_word(W_0147, f);
    // --- WORD 0148 @ 076224 ---
    // N_GEN 0395 mott.lst:349  КОМАНДА 15 24 00033  УИА   27(М15)
    // N_GEN 0396 mott.lst:350  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:368
    // BE-COMMENT mott.be:368 03 – 7 U У (УМНОЖЕНИЕ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640003303076270
    emit_word(W_0148, f);
    // --- WORD 0149 @ 076225 ---
    // N_GEN 0397 mott.lst:351  КОМАНДА 00 010 0000  СЧ    0
    // N_GEN 0398 mott.lst:352  КОМАНДА 00 30 76261  ПБ    ЕSСАРЕ
    // COMMENT-SOURCE mott.be:370,371
    // BE-COMMENT mott.be:370 04 – ЦИФ (цифровой)
    // BE-COMMENT mott.be:371 установка регистра
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0010000003076261
    emit_word(W_0149, f);
    // --- WORD 0150 @ 076226 ---
    // N_GEN 0399 mott.lst:353  КОМАНДА 15 24 00034  УИА   28(М15)
    // N_GEN 0400 mott.lst:354  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:372
    // BE-COMMENT mott.be:372 05 – Ю J Й (10) ∨
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640003403076270
    emit_word(W_0150, f);
    // --- WORD 0151 @ 076227 ---
    // N_GEN 0401 mott.lst:355  КОМАНДА 15 24 00032  УИА   26(М15)
    // N_GEN 0402 mott.lst:356  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:374
    // BE-COMMENT mott.be:374 06 – 2 W В |
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640003203076270
    emit_word(W_0151, f);
    // --- WORD 0152 @ 076230 ---
    // N_GEN 0403 mott.lst:357  КОМАНДА 15 24 00031  УИА   25(М15)
    // N_GEN 0404 mott.lst:358  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:376
    // BE-COMMENT mott.be:376 07 – - А А ПОДЧЁРК
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640003103076270
    emit_word(W_0152, f);
    // --- WORD 0153 @ 076231 ---
    // N_GEN 0405 mott.lst:359  КОМАНДА 15 24 00007  УИА   7(М15)
    // N_GEN 0406 mott.lst:360  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:378
    // BE-COMMENT mott.be:378 10 – / Х Ь % ¬
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640000703076270
    emit_word(W_0153, f);
    // --- WORD 0154 @ 076232 ---
    // N_GEN 0407 mott.lst:361  КОМАНДА 15 24 00003  УИА   3(М15)
    // N_GEN 0408 mott.lst:362  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:380
    // BE-COMMENT mott.be:380 11 – Э F Ф
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640000303076270
    emit_word(W_0154, f);
    // --- WORD 0155 @ 076233 ---
    // N_GEN 0409 mott.lst:363  КОМАНДА 15 24 00030  УИА   24(М15)
    // N_GEN 0410 mott.lst:364  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:382
    // BE-COMMENT mott.be:382 12 – 6 У Ы 172
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640003003076270
    emit_word(W_0155, f);
    // --- WORD 0156 @ 076234 ---
    // N_GEN 0411 mott.lst:365  КОМАНДА 15 24 00017  УИА   15(М15)
    // N_GEN 0412 mott.lst:366  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:384
    // BE-COMMENT mott.be:384 13 – ' S C ' ◊
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640001703076270
    emit_word(W_0156, f);
    // --- WORD 0157 @ 076235 ---
    // N_GEN 0413 mott.lst:367  КОМАНДА 15 24 00000  УИА   (М15)
    // N_GEN 0414 mott.lst:368  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:386
    // BE-COMMENT mott.be:386 14 – ВОПР. ЗНАК В Б ⩾
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640000003076270
    emit_word(W_0157, f);
    // --- WORD 0158 @ 076236 ---
    // N_GEN 0415 mott.lst:369  КОМАНДА 15 24 00027  УИА   23(М15)
    // N_GEN 0416 mott.lst:370  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:388
    // BE-COMMENT mott.be:388 15 – КРЕСТИК D Д 144 ÷
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640002703076270
    emit_word(W_0158, f);
    // --- WORD 0159 @ 076237 ---
    // N_GEN 0417 mott.lst:371  КОМАНДА 15 24 00016  УИА   14(М15)
    // N_GEN 0418 mott.lst:372  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:390
    // BE-COMMENT mott.be:390 16 – + Z З НАДЧЕРКИВАНИЕ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640001603076270
    emit_word(W_0159, f);
    // --- WORD 0160 @ 076240 ---
    // N_GEN 0419 mott.lst:373  КОМАНДА 15 24 00026  УИА   22(М15)
    // N_GEN 0420 mott.lst:374  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:392
    // BE-COMMENT mott.be:392 17 – 3 Е Е 144
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640002603076270
    emit_word(W_0160, f);
    // --- WORD 0161 @ 076241 ---
    // N_GEN 0421 mott.lst:375  КОМАНДА 15 24 00001  УИА   1(М15)
    // N_GEN 0422 mott.lst:376  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:394
    // BE-COMMENT mott.be:394 20 – = У Ж * ≡
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640000103076270
    emit_word(W_0161, f);
    // --- WORD 0162 @ 076242 ---
    // N_GEN 0423 mott.lst:377  КОМАНДА 15 24 00012  УИА   10(М15)
    // N_GEN 0424 mott.lst:378  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:396
    // BE-COMMENT mott.be:396 21 – : С Ц
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640001203076270
    emit_word(W_0162, f);
    // --- WORD 0163 @ 076243 ---
    // N_GEN 0425 mott.lst:379  КОМАНДА 15 24 00022  УИА   18(М15)
    // N_GEN 0426 mott.lst:380  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:398
    // BE-COMMENT mott.be:398 22 – 0 Р П
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640002203076270
    emit_word(W_0163, f);
    // --- WORD 0164 @ 076244 ---
    // N_GEN 0427 mott.lst:381  КОМАНДА 15 24 00024  УИА   20(М15)
    // N_GEN 0428 mott.lst:382  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:400
    // BE-COMMENT mott.be:400 23 – B I И ∧
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640002403076270
    emit_word(W_0164, f);
    // --- WORD 0165 @ 076245 ---
    // N_GEN 0429 mott.lst:383  КОМАНДА 15 24 00023  УИА   19(М15)
    // N_GEN 0430 mott.lst:384  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:402
    // BE-COMMENT mott.be:402 24 – Ш G Г > ↑
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640002303076270
    emit_word(W_0165, f);
    // --- WORD 0166 @ 076246 ---
    // N_GEN 0431 mott.lst:385  КОМАНДА 15 24 00011  УИА   9(М15)
    // N_GEN 0432 mott.lst:386  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:404
    // BE-COMMENT mott.be:404 25 – 4 R P 173
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640001103076270
    emit_word(W_0166, f);
    // --- WORD 0167 @ 076247 ---
    // N_GEN 0433 mott.lst:387  КОМАНДА 15 24 00013  УИА   11(М15)
    // N_GEN 0434 mott.lst:388  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:406
    // BE-COMMENT mott.be:406 26 – ) L Л ] < ⩽
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640001303076270
    emit_word(W_0167, f);
    // --- WORD 0168 @ 076250 ---
    // N_GEN 0435 mott.lst:389  КОМАНДА 15 24 76352  УИА   ВЫХОД(М15)
    // N_GEN 0436 mott.lst:390  КОМАНДА 00 30 76403  ПБ    ЗАПР
    // COMMENT-SOURCE mott.be:408,409
    // BE-COMMENT mott.be:408 27 – ПЕРЕВОД СТРОКИ ( = )
    // BE-COMMENT mott.be:409 запись кода = (27)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6647635203076403
    emit_word(W_0168, f);
    // --- WORD 0169 @ 076251 ---
    // N_GEN 0437 mott.lst:391  КОМАНДА 15 24 00010  УИА   8(М15)
    // N_GEN 0438 mott.lst:392  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:410
    // BE-COMMENT mott.be:410 30 – . М М МАТ. ESCAPE
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640001003076270
    emit_word(W_0169, f);
    // --- WORD 0170 @ 076252 ---
    // N_GEN 0439 mott.lst:393  КОМАНДА 15 24 00005  УИА   5(М15)
    // N_GEN 0440 mott.lst:394  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:412
    // BE-COMMENT mott.be:412 31 – , N H ; ≠
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640000503076270
    emit_word(W_0170, f);
    // --- WORD 0171 @ 076253 ---
    // N_GEN 0441 mott.lst:395  КОМАНДА 15 24 00025  УИА   21(М15)
    // N_GEN 0442 mott.lst:396  КОМАНДА 00 30 76301  ПБ    ЕSСА
    // COMMENT-SOURCE mott.be:414,415
    // BE-COMMENT mott.be:414 32 – ESC Н Х Щ
    // BE-COMMENT mott.be:415 обработка ESC
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640002503076301
    emit_word(W_0171, f);
    // --- WORD 0172 @ 076254 ---
    // N_GEN 0443 mott.lst:397  КОМАНДА 15 24 00002  УИА   2(М15)
    // N_GEN 0444 mott.lst:398  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:416
    // BE-COMMENT mott.be:416 33 – ПРОБЕЛ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640000203076270
    emit_word(W_0172, f);
    // --- WORD 0173 @ 076255 ---
    // N_GEN 0445 mott.lst:399  КОМАНДА 15 24 00021  УИА   17(М15)
    // N_GEN 0446 mott.lst:400  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:418
    // BE-COMMENT mott.be:418 34 – 9 0 0
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640002103076270
    emit_word(W_0173, f);
    // --- WORD 0174 @ 076256 ---
    // N_GEN 0447 mott.lst:401  КОМАНДА 15 24 76352  УИА   ВЫХОД(М15)
    // N_GEN 0448 mott.lst:402  КОМАНДА 00 30 76435  ПБ    ЗАПСЧС
    // COMMENT-SOURCE mott.be:420,421
    // BE-COMMENT mott.be:420 35 – ВОЗВРАТ КАРЕТКИ ( < )
    // BE-COMMENT mott.be:421 запись кода < (35)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6647635203076435
    emit_word(W_0174, f);
    // --- WORD 0175 @ 076257 ---
    // N_GEN 0449 mott.lst:403  КОМАНДА 15 24 00020  УИА   16(М15)
    // N_GEN 0450 mott.lst:406  КОМАНДА 00 30 76270  ПБ    ТТ
    // COMMENT-SOURCE mott.be:422
    // BE-COMMENT mott.be:422 36 – 5 Т Т Т(КОП)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640002003076270
    emit_word(W_0175, f);
    // --- WORD 0176 @ 076260 ---
    // N_GEN 0451 mott.lst:407  КОМАНДА 00 010 0154  СЧ    Е7
    // N_GEN 0452 mott.lst:408  КОМАНДА 00 30 76261  ПБ    ЕSСАРЕ
    // COMMENT-SOURCE mott.be:424,425
    // BE-COMMENT mott.be:424 37 – РУС (русский)
    // BE-COMMENT mott.be:425 установка регистра
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0010015403076261
    emit_word(W_0176, f);
    // === SECTION: ЕSСАРЕ ===
    // --- WORD 0177 @ 076261 ---
    // N_GEN 0459 mott.lst:415  КОМАНДА 13 100 6031  ЕSСАРЕ ЗП    R(М13)
    // N_GEN 0460 mott.lst:416  КОМАНДА 16 012 0006  НТЖ   6(М16)
    // COMMENT-SOURCE mott.be:432,433
    // BE-COMMENT mott.be:432 сохранить код регистра
    // BE-COMMENT mott.be:433 сравнить с текущим (6(М16) – РЕГ)
    // SYMTAB SYM - (no .be.tab entry; lst label: ЕSСАРЕ)
    // PROVENANCE [PROVED lst-code] OBJECT 5500603170120006
    emit_word(W_0177, f);
    // --- WORD 0178 @ 076262 ---
    // N_GEN 0461 mott.lst:417  КОМАНДА 00 011 0000  И     Е15П1
    // N_GEN 0462 mott.lst:418  КОМАНДА 00 26 76265  ПО    ЕSСАР
    // COMMENT-SOURCE mott.be:434,435
    // BE-COMMENT mott.be:434 маска 1-го разряда
    // BE-COMMENT mott.be:435 если совпадает → escap
    // SYMTAB SYM Е15П1 owner ДИСП70 disp70.be.tab:117
    // N2 L: +ДИСП70/Е15П1=000166 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011016602676265
    emit_word(W_0178, f);
    // --- WORD 0179 @ 076263 ---
    // N_GEN 0463 mott.lst:419  КОМАНДА 16 010 0006  СЧ    6(М16)
    // N_GEN 0464 mott.lst:420  КОМАНДА 00 011 0000  И     Е48Е47
    // COMMENT-SOURCE mott.be:436,437
    // BE-COMMENT mott.be:436 иначе: замена регистра
    // BE-COMMENT mott.be:437 очистить старшие 2 бита
    // SYMTAB SYM Е48Е47 owner ДИСП70 disp70.be.tab:192
    // N2 R: +ДИСП70/Е48Е47=000541 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010000600110541
    emit_word(W_0179, f);
    // --- WORD 0180 @ 076264 ---
    // N_GEN 0465 mott.lst:421  КОМАНДА 13 115 6031  ИЛИ   R(М13)
    // N_GEN 0466 mott.lst:422  КОМАНДА 00 30 76267  ПБ    ЕS
    // COMMENT-SOURCE mott.be:438,439
    // BE-COMMENT mott.be:438 вставить новый регистр
    // BE-COMMENT mott.be:439 переход к es
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 5515603103076267
    emit_word(W_0180, f);
    // === SECTION: ЕSСАР ===
    // --- WORD 0181 @ 076265 ---
    // N_GEN 0467 mott.lst:423  КОМАНДА 16 010 0006  ЕSСАР  СЧ    6(М16)
    // N_GEN 0468 mott.lst:424  КОМАНДА 00 037 0013  РЖА   ’13’
    // COMMENT-SOURCE mott.be:440,441
    // BE-COMMENT mott.be:440 сколько раз совпал регистр?
    // BE-COMMENT mott.be:441 прочитать РАУ
    // SYMTAB SYM - (no .be.tab entry; lst label: ЕSСАР)
    // PROVENANCE [PROVED lst-code] OBJECT 7010000600370013
    emit_word(W_0181, f);
    // --- WORD 0182 @ 076266 ---
    // N_GEN 0469 mott.lst:425  КОМАНДА 00 26 76352  ПО    ВЫХОД
    // N_GEN 0470 mott.lst:426  КОМАНДА 00 013 0104  СЛЦ   Е47
    // COMMENT-SOURCE mott.be:442,443
    // BE-COMMENT mott.be:442 если 0 → выход
    // BE-COMMENT mott.be:443 увеличить счётчик на 2 (E47)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0267635200130104
    emit_word(W_0182, f);
    // === SECTION: ЕS ===
    // --- WORD 0183 @ 076267 ---
    // N_GEN 0471 mott.lst:427  КОМАНДА 16 000 0006  ЕS     ЗП    6(М16)
    // N_GEN 0472 mott.lst:428  КОМАНДА 00 30 76352  ПБ    ВЫХОД
    // COMMENT-SOURCE mott.be:444,445
    // BE-COMMENT mott.be:444 запись в РЕГ (6-е слово буфера)
    // BE-COMMENT mott.be:445 выход
    // SYMTAB SYM - (no .be.tab entry; lst label: ЕS)
    // PROVENANCE [PROVED lst-code] OBJECT 7000000603076352
    emit_word(W_0183, f);
    // === SECTION: ТТ ===
    // --- WORD 0184 @ 076270 ---
    // N_GEN 0474 mott.lst:430  КОМАНДА 16 010 0006  ТТ     СЧ    6(М16)
    // N_GEN 0475 mott.lst:431  КОМАНДА 00 037 0013  РЖА   ’13’
    // COMMENT-SOURCE mott.be:447,448
    // BE-COMMENT mott.be:447 загрузить РЕГ
    // BE-COMMENT mott.be:448 прочитать РАУ
    // SYMTAB SYM - (no .be.tab entry; lst label: ТТ)
    // PROVENANCE [PROVED lst-code] OBJECT 7010000600370013
    emit_word(W_0184, f);
    // --- WORD 0185 @ 076271 ---
    // N_GEN 0476 mott.lst:432  КОМАНДА 00 27 76274  ПЕ    ТТ1
    // N_GEN 0477 mott.lst:433  КОМАНДА 00 036 0105  СДА   64+5
    // COMMENT-SOURCE mott.be:449,450
    // BE-COMMENT mott.be:449 если ESC нет → тт1
    // BE-COMMENT mott.be:450 выделить биты регистра
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0277627400360105
    emit_word(W_0185, f);
    // --- WORD 0186 @ 076272 ---
    // N_GEN 0478 mott.lst:434  КОМАНДА 00 040 0014  УИ    М14
    // N_GEN 0479 mott.lst:435  КОМАНДА 14 110 6761  СЧ    КЗП2+14(М14)
    // COMMENT-SOURCE mott.be:451,452
    // BE-COMMENT mott.be:451 М14 := номер регистра
    // BE-COMMENT mott.be:452 загрузить маску ESC-кодов
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040001461106761
    emit_word(W_0186, f);
    // --- WORD 0187 @ 076273 ---
    // N_GEN 0480 mott.lst:436  КОМАНДА 15 011 0103  И     Е48(М15)
    // N_GEN 0481 mott.lst:437  КОМАНДА 00 27 76275  ПЕ    ТТ2
    // COMMENT-SOURCE mott.be:453,454
    // BE-COMMENT mott.be:453 проверить бит для данного символа
    // BE-COMMENT mott.be:454 если ESC-код → тт2
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6411010302776275
    emit_word(W_0187, f);
    // === SECTION: .НЕТ4 ===
    // --- WORD 0188 @ 076274 ---
    // N_GEN 0485 mott.lst:441  КОМАНДА 14 24 77640  ТТ1    УИА   НЛ+7(М14)
    // N_GEN 0487 mott.lst:443  КОМАНДА 16 23 00006  МОД   6(М16)
    // COMMENT-SOURCE mott.be:460,462
    // BE-COMMENT mott.be:460 К-71: лок. код образуется без ESC
    // BE-COMMENT mott.be:462 модификация по РЕГ
    // SYMTAB SYM - (no .be.tab entry; lst label: .НЕТ4)
    // PROVENANCE [PROVED lst-code] OBJECT 6247764072300006
    emit_word(W_0188, f);
    // === SECTION: ТТ2 ===
    // --- WORD 0189 @ 076275 ---
    // N_GEN 0488 mott.lst:444  КОМАНДА 14 25 00140  ТТ2    СЛИА  Е19(М14)
    // N_GEN 0489 mott.lst:445  КОМАНДА 14 045 0015  СЛИ   М15(М14)
    // COMMENT-SOURCE mott.be:463,464
    // BE-COMMENT mott.be:463 М15 := окончательный код символа
    // BE-COMMENT mott.be:464 М15 = М14 + М15
    // SYMTAB SYM - (no .be.tab entry; lst label: ТТ2)
    // PROVENANCE [PROVED lst-code] OBJECT 6250014060450015
    emit_word(W_0189, f);
    // --- WORD 0190 @ 076276 ---
    // N_GEN 0490 mott.lst:446  КОМАНДА 15 34  0000  ПИО   ОТСИМВ(М15)
    // N_GEN 0491 mott.lst:447  КОМАНДА 16 010 0006  СЧ    6(М16)
    // COMMENT-SOURCE mott.be:465,466
    // BE-COMMENT mott.be:465 если М15=0 → отмена символа
    // BE-COMMENT mott.be:466 иначе: гашение ESC в РЕГ
    // SYMTAB SYM ОТСИМВ owner БОЭК1 boek1.be.tab:274
    // N2 L: +БОЭК1/ОТСИМВ=017300 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6741730070100006
    emit_word(W_0190, f);
    // --- WORD 0191 @ 076277 ---
    // N_GEN 0492 mott.lst:448  КОМАНДА 00 011 0000  И     Е15П1
    // N_GEN 0493 mott.lst:449  КОМАНДА 16 000 0006  ЗП    6(М16)
    // COMMENT-SOURCE mott.be:467
    // BE-COMMENT mott.be:467 сбросить бит 1
    // SYMTAB SYM Е15П1 owner ДИСП70 disp70.be.tab:117
    // N2 L: +ДИСП70/Е15П1=000166 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011016670000006
    emit_word(W_0191, f);
    // --- WORD 0192 @ 076300 ---
    // N_GEN 0494 mott.lst:450  КОМАНДА 14 24 77770  УИА   -8(М14)
    // N_GEN 0495 mott.lst:451  КОМАНДА 00 30 76213  ПБ    ВУПП
    // COMMENT-SOURCE mott.be:469,470
    // BE-COMMENT mott.be:469 М14 := -8 (сдвиг для ТТ)
    // BE-COMMENT mott.be:470 переход к перекодировке
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6247777003076213
    emit_word(W_0192, f);
    // === SECTION: ЕSСА ===
    // --- WORD 0193 @ 076301 ---
    // N_GEN 0496 mott.lst:452  КОМАНДА 16 010 0006  ЕSСА   СЧ    6(М16)
    // N_GEN 0497 mott.lst:453  КОМАНДА 00 015 0104  ИЛИ   Е47
    // COMMENT-SOURCE mott.be:471,472
    // BE-COMMENT mott.be:471 обработка ESC для Щ,Н,Х
    // BE-COMMENT mott.be:472 установить бит 47
    // SYMTAB SYM - (no .be.tab entry; lst label: ЕSСА)
    // PROVENANCE [PROVED lst-code] OBJECT 7010000600150104
    emit_word(W_0193, f);
    // --- WORD 0194 @ 076302 ---
    // N_GEN 0498 mott.lst:454  КОМАНДА 00 012 0104  НТЖ   Е47
    // N_GEN 0499 mott.lst:455  КОМАНДА 00 27 76270  ПЕ    ТТ
    // COMMENT-SOURCE mott.be:473,474
    // BE-COMMENT mott.be:473 сбросить его же
    // BE-COMMENT mott.be:474 если не ESC → тт
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0012010402776270
    emit_word(W_0194, f);
    // --- WORD 0195 @ 076303 ---
    // N_GEN 0500 mott.lst:456  КОМАНДА 00 010 0103  СЧ    Е48
    // N_GEN 0501 mott.lst:457  КОМАНДА 00 30 76267  ПБ    ЕS
    // COMMENT-SOURCE mott.be:475,476
    // BE-COMMENT mott.be:475 иначе: установка бита 48
    // BE-COMMENT mott.be:476 запись в РЕГ
    // BE-COMMENT mott.be:478 ТЕСТР – АНАЛИЗ СИМВОЛА В ТЕСТОВОМ РЕЖИМЕ
    // BE-COMMENT mott.be:479 (БЕЗ ПЕРЕКОДИРОВКИ). ПРОВЕРЯЕТ СПЕЦИАЛЬНЫЕ
    // BE-COMMENT mott.be:480 КОДЫ ERASE (37₈) И ETX (34₈), ИНАЧЕ ПЕРЕДАЁТ
    // BE-COMMENT mott.be:481 В БОЭК1.
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0010010303076267
    emit_word(W_0195, f);
    // === SECTION: ТЕСТР ===
    // --- WORD 0196 @ 076304 ---
    // N_GEN 0508 mott.lst:464  КОМАНДА 13 110 6031  ТЕСТР  СЧ    R(М13)
    // N_GEN 0509 mott.lst:465  КОМАНДА 00 011 0000  И     П377
    // COMMENT-SOURCE mott.be:483,484
    // BE-COMMENT mott.be:483 загрузить принятый байт
    // BE-COMMENT mott.be:484 оставить 8 бит
    // SYMTAB SYM П377 owner ДИСП70 disp70.be.tab:512
    // N2 R: +ДИСП70/П377=000546 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 5510603100110546
    emit_word(W_0196, f);
    // --- WORD 0197 @ 076305 ---
    // N_GEN 0510 mott.lst:466  КОМАНДА 13 100 6031  ЗП    R(М13)
    // N_GEN 0511 mott.lst:467  КОМАНДА 00 011 0000  И     П177
    // COMMENT-SOURCE mott.be:485,486
    // BE-COMMENT mott.be:485 сохранить очищенный код
    // BE-COMMENT mott.be:486 выделить 7 бит (код символа)
    // SYMTAB SYM П177 owner ДИСП70 disp70.be.tab:501
    // N2 R: +ДИСП70/П177=000545 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 5500603100110545
    emit_word(W_0197, f);
    // --- WORD 0198 @ 076306 ---
    // N_GEN 0512 mott.lst:468  КОМАНДА 00 012 0000  НТЖ   П37
    // N_GEN 0513 mott.lst:471  КОМАНДА 00 26 76364  ПО    SWСV1
    // COMMENT-SOURCE mott.be:487,488
    // BE-COMMENT mott.be:487 сравнить с 37₈ (ERASE)
    // BE-COMMENT mott.be:488 если равно → swcv1 (стирание)
    // SYMTAB SYM П37 owner ДИСП70 disp70.be.tab:513
    // N2 L: +ДИСП70/П37=000515 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012051502676364
    emit_word(W_0198, f);
    // --- WORD 0199 @ 076307 ---
    // N_GEN 0514 mott.lst:472  КОМАНДА 00 112 6765  НТЖ   П34
    // N_GEN 0515 mott.lst:473  КОМАНДА 00 26 76443  ПО    ЕТХ1
    // COMMENT-SOURCE mott.be:489,490
    // BE-COMMENT mott.be:489 сравнить с 34₈ (ETX)
    // BE-COMMENT mott.be:490 если равно → ETX1 (конец)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0112676502676443
    emit_word(W_0199, f);
    // --- WORD 0200 @ 076310 ---
    // N_GEN 0516 mott.lst:474  КОМАНДА 00 30  0000  ПБ    ТЕСТР1
    // COMMENT-SOURCE mott.be:491
    // BE-COMMENT mott.be:491 иначе → обработка в БОЭК1
    // SYMTAB SYM ТЕСТР1 owner БОЭК1 boek1.be.tab:346
    // N2 L: +БОЭК1/ТЕСТР1=017147 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0301714702200000
    emit_word(W_0200, f);
    // === SECTION: ЗПСИМВ ===
    // --- WORD 0201 @ 076311 ---
    // N_GEN 0523 mott.lst:482  КОМАНДА 00 110 7010  ЗПСИМВ СЧ    ШКВЫД
    // N_GEN 0524 mott.lst:483  КОМАНДА 14 24 76352  УИА   ВЫХОД(М14)
    // COMMENT-SOURCE mott.be:498,499
    // BE-COMMENT mott.be:498 загрузить шкалу выдачи
    // BE-COMMENT mott.be:499 М14 := адрес выхода (если запрет)
    // SYMTAB SYM ЗПСИМВ mott.be.tab:163
    // PROVENANCE [PROVED lst-code] OBJECT 0110701062476352
    emit_word(W_0201, f);
    // --- WORD 0202 @ 076312 ---
    // N_GEN 0525 mott.lst:484  КОМАНДА 17 011 0103  И     Е48(М17)
    // N_GEN 0526 mott.lst:485  КОМАНДА 00 27 76355  ПЕ    ВЫКЛБ
    // COMMENT-SOURCE mott.be:500,501
    // BE-COMMENT mott.be:500 проверить бит терминала
    // BE-COMMENT mott.be:501 если выдача → выключить будильник
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7411010302776355
    emit_word(W_0202, f);
    // --- WORD 0203 @ 076313 ---
    // N_GEN 0528 mott.lst:487  КОМАНДА 16 23 00000  МОД   (М16)
    // N_GEN 0529 mott.lst:488  КОМАНДА 16 010 0011  СЧ    Н(М16)
    // COMMENT-SOURCE mott.be:503,504
    // BE-COMMENT mott.be:503 М16 – адрес рекорда
    // BE-COMMENT mott.be:504 загрузить текущее слово рекорда
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7230000070100011
    emit_word(W_0203, f);
    // --- WORD 0204 @ 076314 ---
    // N_GEN 0530 mott.lst:489  КОМАНДА 00 036 0070  СДА   64-8
    // N_GEN 0531 mott.lst:490  КОМАНДА 13 115 6031  ИЛИ   R(М13)
    // COMMENT-SOURCE mott.be:505,506
    // BE-COMMENT mott.be:505 сдвинуть влево на 8
    // BE-COMMENT mott.be:506 вставить новый символ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0036007055156031
    emit_word(W_0204, f);
    // --- WORD 0205 @ 076315 ---
    // N_GEN 0533 mott.lst:492  КОМАНДА 16 23 00000  МОД   (М16)
    // N_GEN 0534 mott.lst:493  КОМАНДА 16 000 0011  ЗП    Н(М16)
    // COMMENT-SOURCE mott.be:509
    // BE-COMMENT mott.be:509 сохранить обновлённое слово
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7230000070000011
    emit_word(W_0205, f);
    // --- WORD 0206 @ 076316 ---
    // N_GEN 0535 mott.lst:494  КОМАНДА 15 24 00106  УИА   КЗП1(М15)
    // N_GEN 0536 mott.lst:495  КОМАНДА 16 010 0000  СЧ    (М16)
    // COMMENT-SOURCE mott.be:510,511
    // BE-COMMENT mott.be:510 М15 := КЗП1 (конец приёма 1)
    // BE-COMMENT mott.be:511 загрузить счётчик символов
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6640010670100000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 076317 ---
    // N_GEN 0537 mott.lst:496  КОМАНДА 00 037 0013  РЖА   ’13’
    // N_GEN 0538 mott.lst:497  КОМАНДА 00 27 76325  ПЕ    З1
    // COMMENT-SOURCE mott.be:512,513
    // BE-COMMENT mott.be:512 прочитать РАУ
    // BE-COMMENT mott.be:513 если не 0 → слово ещё не заполнено
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0037001302776325
    emit_word(W_0207, f);
    // --- WORD 0208 @ 076320 ---
    // N_GEN 0539 mott.lst:498  КОМАНДА 16 012 0003  НТЖ   ДЛ(М16)
    // N_GEN 0540 mott.lst:499  КОМАНДА 00 111 6026  И     МОЙ377
    // COMMENT-SOURCE mott.be:514,515
    // BE-COMMENT mott.be:514 иначе: сравнить с длиной рекорда
    // BE-COMMENT mott.be:515 маска 377₈
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7012000301116026
    emit_word(W_0208, f);
    // --- WORD 0209 @ 076321 ---
    // N_GEN 0541 mott.lst:500  КОМАНДА 00 26 76327  ПО    З2
    // N_GEN 0542 mott.lst:501  КОМАНДА 15 24 76743  УИА   КЗП2(М15)
    // COMMENT-SOURCE mott.be:516,517
    // BE-COMMENT mott.be:516 если равно → рекорд заполнен
    // BE-COMMENT mott.be:517 М15 := КЗП2 (конец приёма 2)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0267632766476743
    emit_word(W_0209, f);
    // --- WORD 0210 @ 076322 ---
    // N_GEN 0543 mott.lst:502  КОМАНДА 00 110 7023  СЧ    ШКАС
    // N_GEN 0544 mott.lst:503  КОМАНДА 00 115 7027  ИЛИ   ШКУСТР
    // COMMENT-SOURCE mott.be:518,519
    // BE-COMMENT mott.be:518 проверить шкалу АС
    // BE-COMMENT mott.be:519 или прямых терминалов
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0110702301157027
    emit_word(W_0210, f);
    // --- WORD 0211 @ 076323 ---
    // N_GEN 0545 mott.lst:504  КОМАНДА 17 011 0103  И     Е48(М17)
    // N_GEN 0546 mott.lst:505  КОМАНДА 00 27 76325  ПЕ    З1
    // COMMENT-SOURCE mott.be:520,521
    // BE-COMMENT mott.be:520 бит терминала
    // BE-COMMENT mott.be:521 если есть → З1
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7411010302776325
    emit_word(W_0211, f);
    // --- WORD 0212 @ 076324 ---
    // N_GEN 0547 mott.lst:506  КОМАНДА 00 010 0000  СЧ    Е46Е45
    // N_GEN 0548 mott.lst:507  КОМАНДА 00 30 76326  ПБ    З1А
    // COMMENT-SOURCE mott.be:522
    // BE-COMMENT mott.be:522 иначе установить начальное значение
    // SYMTAB SYM Е46Е45 owner ДИСП70 disp70.be.tab:183
    // N2 L: +ДИСП70/Е46Е45=000542 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010054203076326
    emit_word(W_0212, f);
    // === SECTION: З1 ===
    // --- WORD 0213 @ 076325 ---
    // N_GEN 0549 mott.lst:508  КОМАНДА 16 010 0000  З1     СЧ    (М16)
    // N_GEN 0550 mott.lst:509  КОМАНДА 15 013 0000  СЛЦ   (М15)
    // COMMENT-SOURCE mott.be:524,525
    // BE-COMMENT mott.be:524 загрузить счётчик
    // BE-COMMENT mott.be:525 изменить по маске М15
    // SYMTAB SYM - (no .be.tab entry; lst label: З1)
    // PROVENANCE [PROVED lst-code] OBJECT 7010000064130000
    emit_word(W_0213, f);
    // === SECTION: З1А ===
    // --- WORD 0214 @ 076326 ---
    // N_GEN 0551 mott.lst:510  КОМАНДА 16 000 0000  З1А    ЗП    (М16)
    // N_GEN 0552 mott.lst:511  КОМАНДА 14 30 00000  ПБ    (М14)
    // COMMENT-SOURCE mott.be:526,527
    // BE-COMMENT mott.be:526 сохранить счётчик
    // BE-COMMENT mott.be:527 возврат
    // SYMTAB SYM - (no .be.tab entry; lst label: З1А)
    // PROVENANCE [PROVED lst-code] OBJECT 7000000063000000
    emit_word(W_0214, f);
    // === SECTION: З2 ===
    // --- WORD 0215 @ 076327 ---
    // N_GEN 0553 mott.lst:512  КОМАНДА 16 010 0001  З2     СЧ    1(М16)
    // N_GEN 0554 mott.lst:513  КОМАНДА 17 000 0000  ЗП    ТБЛ(М17)
    // COMMENT-SOURCE mott.be:528,529
    // BE-COMMENT mott.be:528 рекорд заполнен: ссылка на следующий
    // BE-COMMENT mott.be:529 обновить ТБЛ для данного терминала
    // SYMTAB SYM ТБЛ owner КИТ kit.be.tab:149
    // N2 R: +КИТ/ТБЛ=072366 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010000175002366
    emit_word(W_0215, f);
    // --- WORD 0216 @ 076330 ---
    // N_GEN 0555 mott.lst:514  КОМАНДА 00 26 76416  ПО    КПФШ
    // N_GEN 0556 mott.lst:515  КОМАНДА 16 010 0006  СЧ    6(М16)
    // COMMENT-SOURCE mott.be:530,531
    // BE-COMMENT mott.be:530 если ссылки нет → буфер исчерпан
    // BE-COMMENT mott.be:531 перенести текущий регистр (РЕГ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0267641670100006
    emit_word(W_0216, f);
    // --- WORD 0217 @ 076331 ---
    // N_GEN 0557 mott.lst:516  КОМАНДА 17 23  0000  МОД   ТБЛ(М17)
    // N_GEN 0558 mott.lst:517  КОМАНДА 00 000 0006  ЗП    6
    // COMMENT-SOURCE mott.be:532
    // BE-COMMENT mott.be:532 в следующий рекорд
    // SYMTAB SYM ТБЛ owner КИТ kit.be.tab:149
    // N2 L: +КИТ/ТБЛ=072366 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7637236600000006
    emit_word(W_0217, f);
    // --- WORD 0218 @ 076332 ---
    // N_GEN 0559 mott.lst:518  КОМАНДА 00 010 0000  СЧ    Е46Е45
    // N_GEN 0560 mott.lst:519  КОМАНДА 17 23  0000  МОД   ТБЛ(М17)
    // COMMENT-SOURCE mott.be:534,535
    // BE-COMMENT mott.be:534 установить начальный счётчик
    // BE-COMMENT mott.be:535 в новом рекорде
    // SYMTAB SYM Е46Е45 owner ДИСП70 disp70.be.tab:183
    // N2 L: +ДИСП70/Е46Е45=000542 +extra 00000
    // N2 R: +КИТ/ТБЛ=072366 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010054276372366
    emit_word(W_0218, f);
    // --- WORD 0219 @ 076333 ---
    // N_GEN 0561 mott.lst:520  КОМАНДА 00 000 0000  ЗП
    // N_GEN 0562 mott.lst:521  КОМАНДА 14 30 00000  ПБ    (М14)
    // COMMENT-SOURCE mott.be:537
    // BE-COMMENT mott.be:537 возврат
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0000000063000000
    emit_word(W_0219, f);
    // === SECTION: РКУ1 ===
    // --- WORD 0220 @ 076334 ---
    // N_GEN 0569 mott.lst:528  КОМАНДА 17 010 0000  РКУ1   СЧ    ТСЛ(М17)
    // N_GEN 0570 mott.lst:529  КОМАНДА 00 011 0116  И     Е37
    // COMMENT-SOURCE mott.be:544,545
    // BE-COMMENT mott.be:544 загрузить ТСЛ
    // BE-COMMENT mott.be:545 проверить тестовый режим
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7410236500110116
    emit_word(W_0220, f);
    // --- WORD 0221 @ 076335 ---
    // N_GEN 0571 mott.lst:530  КОМАНДА 15 26 76221  ПО    СОNТRL(М15)
    // N_GEN 0572 mott.lst:531  КОМАНДА 00 042 0015  СЧИ   М15
    // COMMENT-SOURCE mott.be:546,547
    // BE-COMMENT mott.be:546 если нет → переключатель ТТ
    // BE-COMMENT mott.be:547 иначе: загрузить код символа
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6667622100420015
    emit_word(W_0221, f);
    // --- WORD 0222 @ 076336 ---
    // N_GEN 0573 mott.lst:532  КОМАНДА 00 036 0076  СДА   64-2
    // N_GEN 0574 mott.lst:533  КОМАНДА 00 015 0153  ИЛИ   Е8
    // COMMENT-SOURCE mott.be:548,549
    // BE-COMMENT mott.be:548 сдвинуть влево на 2 (формат ТТ)
    // BE-COMMENT mott.be:549 добавить стартовый бит
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0036007600150153
    emit_word(W_0222, f);
    // --- WORD 0223 @ 076337 ---
    // N_GEN 0575 mott.lst:536  КОМАНДА 13 100 6031  ЗП    R(М13)
    // N_GEN 0576 mott.lst:537  КОМАНДА 15 25 77743  СЛИА  -29(М15)
    // COMMENT-SOURCE mott.be:550,551
    // BE-COMMENT mott.be:550 сохранить сформированный байт
    // BE-COMMENT mott.be:551 вычесть 29 (код возврата каретки <)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 5500603166577743
    emit_word(W_0223, f);
    // --- WORD 0224 @ 076340 ---
    // N_GEN 0577 mott.lst:538  КОМАНДА 15 34 76343  ПИО   РКУ1А(М15)
    // N_GEN 0578 mott.lst:539  КОМАНДА 15 25 00006  СЛИА  6(М15)
    // COMMENT-SOURCE mott.be:552,553
    // BE-COMMENT mott.be:552 если < → запись и анализ счётчика
    // BE-COMMENT mott.be:553 вычесть 6 (код =)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6747634366500006
    emit_word(W_0224, f);
    // --- WORD 0225 @ 076341 ---
    // N_GEN 0579 mott.lst:540  КОМАНДА 15 35 76311  ПИНО  ЗПСИМВ(М15)
    // N_GEN 0580 mott.lst:541  КОМАНДА 15 31 76404  ПВ    ЗАПР1А(М15)
    // COMMENT-SOURCE mott.be:554,555
    // BE-COMMENT mott.be:554 если не = → запись символа
    // BE-COMMENT mott.be:555 иначе: запись = (27)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6757631167176404
    emit_word(W_0225, f);
    // --- WORD 0226 @ 076342 ---
    // N_GEN 0581 mott.lst:542  КОМАНДА 14 24 76352  УИА   ВЫХОД(М14)
    // N_GEN 0582 mott.lst:543  КОМАНДА 00 30 76313  ПБ    ЗПСЕС
    // COMMENT-SOURCE mott.be:556,557
    // BE-COMMENT mott.be:556 М14 := ВЫХОД
    // BE-COMMENT mott.be:557 запись с анализом счётчика
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6247635203076313
    emit_word(W_0226, f);
    // === SECTION: РКУ1А ===
    // --- WORD 0227 @ 076343 ---
    // N_GEN 0583 mott.lst:544  КОМАНДА 15 24 76313  РКУ1А  УИА   ЗПСЕС(М15)
    // N_GEN 0584 mott.lst:545  КОМАНДА 14 31 76435  ПВ    ЗАПСЧС(М14)
    // COMMENT-SOURCE mott.be:558,559
    // BE-COMMENT mott.be:558 для <: запись символа и сохранение
    // BE-COMMENT mott.be:559 вызов запсчс (сохранение счётчика)
    // SYMTAB SYM - (no .be.tab entry; lst label: РКУ1А)
    // PROVENANCE [PROVED lst-code] OBJECT 6647631363176435
    emit_word(W_0227, f);
    // --- WORD 0228 @ 076344 ---
    // N_GEN 0585 mott.lst:546  КОМАНДА 16 010 0000  СЧ    (М16)
    // N_GEN 0586 mott.lst:547  КОМАНДА 15 31 76441  ПВ    ЗПСЧС(М15)
    // COMMENT-SOURCE mott.be:560,561
    // BE-COMMENT mott.be:560 загрузить счётчик
    // BE-COMMENT mott.be:561 сохранить его в ОТМ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7010000067176441
    emit_word(W_0228, f);
    // === SECTION: НАЧАЛ1 ===
    // --- WORD 0229 @ 076345 ---
    // N_GEN 0587 mott.lst:548  КОМАНДА 00 110 7202  НАЧАЛ1 СЧ    Ш
    // N_GEN 0588 mott.lst:549  КОМАНДА 00 111 7007  И     ШКОПР
    // COMMENT-SOURCE mott.be:562,563
    // BE-COMMENT mott.be:562 загрузить шкалу ожидания
    // BE-COMMENT mott.be:563 проверить биты принятых кодов
    // SYMTAB SYM - (no .be.tab entry; lst label: НАЧАЛ1)
    // PROVENANCE [PROVED lst-code] OBJECT 0110720201117007
    emit_word(W_0229, f);
    // --- WORD 0230 @ 076346 ---
    // N_GEN 0589 mott.lst:550  КОМАНДА 00 27 76051  ПЕ    НАЧАЛО
    // N_GEN 0590 mott.lst:551  КОМАНДА 00 110 7202  СЧ    Ш
    // COMMENT-SOURCE mott.be:564,565
    // BE-COMMENT mott.be:564 если есть → повторный вход
    // BE-COMMENT mott.be:565 иначе: установить биты в ШКОПР
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0277605101107202
    emit_word(W_0230, f);
    // --- WORD 0231 @ 076347 ---
    // N_GEN 0591 mott.lst:552  КОМАНДА 00 115 7007  ИЛИ   ШКОПР
    // N_GEN 0592 mott.lst:553  КОМАНДА 00 100 7007  ЗП    ШКОПР
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0115700701007007
    emit_word(W_0231, f);
    // --- WORD 0232 @ 076350 ---
    // N_GEN 0593 mott.lst:554  КОМАНДА 00 010 0000  СЧ
    // N_GEN 0594 mott.lst:555  КОМАНДА 00 100 7202  ЗП    Ш
    // COMMENT-SOURCE mott.be:568,569
    // BE-COMMENT mott.be:568 очистить СМ
    // BE-COMMENT mott.be:569 сбросить шкалу ожидания
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0010000001007202
    emit_word(W_0232, f);
    // --- WORD 0233 @ 076351 ---
    // N_GEN 0595 mott.lst:556  КОМАНДА 00 30 76051  ПБ    НАЧАЛО
    // COMMENT-SOURCE mott.be:570
    // BE-COMMENT mott.be:570 переход к началу обработки
    // SYMTAB SYM - (no .be.tab entry; lst label: *******)
    // PROVENANCE [PROVED lst-code] OBJECT 0307605102200000
    emit_word(W_0233, f);
    // === SECTION: ВЫХОД ===
    // --- WORD 0234 @ 076352 ---
    // N_GEN 0601 mott.lst:563  КОМАНДА 13 35 76345  ВЫХОД  ПИНО  НАЧАЛ1(М13)
    // N_GEN 0602 mott.lst:564  КОМАНДА 00 23  0000  МОД   Р1
    // COMMENT-SOURCE mott.be:576,577
    // BE-COMMENT mott.be:576 если М13≠0 → начал1 (прямой терминал)
    // BE-COMMENT mott.be:577 восстановить М13 из Р1
    // SYMTAB SYM Р1 owner ДИСП70 avrasp.be.tab:223
    // N2 R: +ДИСП70/Р1=001425 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 5757634502301425
    emit_word(W_0234, f);
    // --- WORD 0235 @ 076353 ---
    // N_GEN 0603 mott.lst:565  КОМАНДА 13 24 00000  УИА   (М13)
    // N_GEN 0604 mott.lst:566  КОМАНДА 00 23  0000  МОД   Р
    // COMMENT-SOURCE mott.be:579
    // BE-COMMENT mott.be:579 восстановить М14 из Р
    // SYMTAB SYM Р owner ДИСП70 avmd.be.tab:272
    // N2 R: +ДИСП70/Р=000405 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 5640000002300405
    emit_word(W_0235, f);
    // --- WORD 0236 @ 076354 ---
    // N_GEN 0605 mott.lst:567  КОМАНДА 14 24 00000  УИА   (М14)
    // N_GEN 0606 mott.lst:568  КОМАНДА 00 30 76547  ПБ    ПРПРО2
    // COMMENT-SOURCE mott.be:581
    // BE-COMMENT mott.be:581 выход с гашением 37-го разряда ГРП
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6240000003076547
    emit_word(W_0236, f);
    // === SECTION: ВЫКЛБ ===
    // --- WORD 0237 @ 076355 ---
    // N_GEN 0608 mott.lst:570  КОМАНДА 00 010 0000  ВЫКЛБ  СЧ
    // N_GEN 0609 mott.lst:571  КОМАНДА 17 000 0000  ЗП    ВППС(М17)
    // COMMENT-SOURCE mott.be:583,584
    // BE-COMMENT mott.be:583 очистить СМ
    // BE-COMMENT mott.be:584 выключить будильник приёма
    // BE-COMMENT mott.be:586 ПЕРЕКЛЮЧАТЕЛЬ СЛУЖЕБНЫХ КОДОВ ВИДЕОТОН-АС.
    // BE-COMMENT mott.be:587 ОБРАБОТКА УПРАВЛЯЮЩИХ СИМВОЛОВ (200-216₈).
    // BE-COMMENT mott.be:588 ВХОД: М15 = КОД УПРАВЛЯЮЩЕГО СИМВОЛА (ЧАСТО
    // BE-COMMENT mott.be:589 ИНВЕРТИРОВАННЫЙ), М14 = СДВИГ, М13, М17 = N ТЕРМ.
    // BE-COMMENT mott.be:590 ВЫХОД: ПЕРЕХОД НА ЗАПИСЬ ИЛИ ВЫХОД.
    // SYMTAB SYM ВППС owner КИТ kit.be.tab:8
    // N2 R: +КИТ/ВППС=072721 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010000075002721
    emit_word(W_0237, f);
    // === SECTION: SWСV ===
    // --- WORD 0238 @ 076356 ---
    // N_GEN 0617 mott.lst:579  КОМАНДА 00 22 00000  SWСV   МОДА  0
    // N_GEN 0618 mott.lst:580  КОМАНДА 00 30 76352  ПБ    ВЫХОД
    // COMMENT-SOURCE mott.be:592,593
    // BE-COMMENT mott.be:592 200 – ПУСТОЙ СИМВОЛ (NUL)
    // BE-COMMENT mott.be:593 ИГНОРИРУЕТСЯ, ВЫХОД
    // SYMTAB SYM SWСV mott.be.tab:432
    // PROVENANCE [PROVED lst-code] OBJECT 0220000003076352
    emit_word(W_0238, f);
    // --- WORD 0239 @ 076357 ---
    // N_GEN 0619 mott.lst:581  КОМАНДА 15 24 76352  УИА   ВЫХОД(М15)
    // N_GEN 0620 mott.lst:582  КОМАНДА 00 30 76403  ПБ    ЗАПР
    // COMMENT-SOURCE mott.be:594,595
    // BE-COMMENT mott.be:594 201 – КОНСУЛ: ПЕРЕВОД СТРОКИ
    // BE-COMMENT mott.be:595 ОБРАБОТКА КАК КОНЕЦ СООБЩЕНИЯ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6647635203076403
    emit_word(W_0239, f);
    // === SECTION: SW2 ===
    // --- WORD 0240 @ 076360 ---
    // N_GEN 0621 mott.lst:583  КОМАНДА 15 24 00000  SW2    УИА   (М15)
    // N_GEN 0622 mott.lst:584  КОМАНДА 00 30  0000  ПБ    ОТСИМВ
    // COMMENT-SOURCE mott.be:596,597
    // BE-COMMENT mott.be:596 202 – ОТМЕНА СИМВОЛА (BS)
    // BE-COMMENT mott.be:597 ПЕРЕХОД К ПРОЦЕДУРЕ ОТМЕНЫ
    // SYMTAB SYM ОТСИМВ owner БОЭК1 boek1.be.tab:274
    // N2 R: +БОЭК1/ОТСИМВ=017300 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6640000003017300
    emit_word(W_0240, f);
    // --- WORD 0241 @ 076361 ---
    // N_GEN 0623 mott.lst:585  КОМАНДА 15 24 76352  УИА   ВЫХОД(М15)
    // N_GEN 0624 mott.lst:586  КОМАНДА 00 30 76435  ПБ    ЗАПСЧС
    // COMMENT-SOURCE mott.be:598,599
    // BE-COMMENT mott.be:598 203 – КОНСУЛ: % (ПРИЗНАК КОНЦА)
    // BE-COMMENT mott.be:599 ЗАПИСЬ С ПРОВЕРКОЙ СЧЁТЧИКА
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6647635203076435
    emit_word(W_0241, f);
    // === SECTION: НЕЛЬЗЯ ===
    // --- WORD 0242 @ 076362 ---
    // N_GEN 0625 mott.lst:587  КОМАНДА 14 24 76471  НЕЛЬЗЯ УИА   ЕRR(М14)
    // N_GEN 0626 mott.lst:588  КОМАНДА 00 30 76453  ПБ    СБРОСБ
    // COMMENT-SOURCE mott.be:600,601
    // BE-COMMENT mott.be:600 204 – ВТ-340: НЕДОПУСТИМЫЙ КОД
    // BE-COMMENT mott.be:601 ВЫДАТЬ СООБЩЕНИЕ ОБ ОШИБКЕ
    // SYMTAB SYM - (no .be.tab entry; lst label: НЕЛЬЗЯ)
    // PROVENANCE [PROVED lst-code] OBJECT 6247647103076453
    emit_word(W_0242, f);
    // === SECTION: SW5 ===
    // --- WORD 0243 @ 076363 ---
    // N_GEN 0627 mott.lst:589  КОМАНДА 14 24 76352  SW5    УИА   ВЫХОД(М14)
    // N_GEN 0628 mott.lst:590  КОМАНДА 00 30 76442  ПБ    ЕТХ
    // COMMENT-SOURCE mott.be:602,603
    // BE-COMMENT mott.be:602 205 – КОНЕЦ ПРИЁМА (ЕТХ)
    // BE-COMMENT mott.be:603 ПЕРЕХОД К ОБРАБОТКЕ ЕТХ
    // SYMTAB SYM SW5 mott.be.tab:430
    // PROVENANCE [PROVED lst-code] OBJECT 6247635203076442
    emit_word(W_0243, f);
    // === SECTION: SWСV1 ===
    // --- WORD 0244 @ 076364 ---
    // N_GEN 0629 mott.lst:591  КОМАНДА 14 24 76466  SWСV1  УИА   ЗТ2А(М14)
    // N_GEN 0630 mott.lst:592  КОМАНДА 00 30 76521  ПБ    DЕLЕRА
    // COMMENT-SOURCE mott.be:604,605
    // BE-COMMENT mott.be:604 206 – ВТ-340: DEL, ERASE
    // BE-COMMENT mott.be:605 УДАЛЕНИЕ СИМВОЛА ИЛИ ОЧИСТКА
    // SYMTAB SYM SWСV1 mott.be.tab:431
    // PROVENANCE [PROVED lst-code] OBJECT 6247646603076521
    emit_word(W_0244, f);
    // === SECTION: СТRLОП ===
    // --- WORD 0245 @ 076365 ---
    // N_GEN 0631 mott.lst:593  КОМАНДА 00 110 6742  СТRLОП СЧ    ПЕОТ
    // N_GEN 0632 mott.lst:594  КОМАНДА 00 30 76470  ПБ    СNТRО
    // COMMENT-SOURCE mott.be:606,607
    // BE-COMMENT mott.be:606 207 – СТRLО (СБРОС ЛИНИИ)
    // BE-COMMENT mott.be:607 ПЕРЕХОД К ОБРАБОТКЕ СБРОСА
    // BE-COMMENT mott.be:608 , 210 – ВТ-340: СТRL,N
    // SYMTAB SYM СТRLОП mott.be.tab:326
    // PROVENANCE [PROVED lst-code] OBJECT 0110674203076470
    emit_word(W_0245, f);
    // === SECTION: SW10 ===
    // --- WORD 0246 @ 076366 ---
    // N_GEN 0634 mott.lst:596  КОМАНДА 13 35 76352  SW10   ПИНО  ВЫХОД(М13)
    // N_GEN 0635 mott.lst:597  КОМАНДА 14 31 76453  ПВ    СБРОСБ(М14)
    // COMMENT-SOURCE mott.be:609,610
    // BE-COMMENT mott.be:609 ЕСЛИ М13≠0 (ТТ) → ВЫХОД
    // BE-COMMENT mott.be:610 СБРОС БУФЕРА
    // SYMTAB SYM - (no .be.tab entry; lst label: SW10)
    // PROVENANCE [PROVED lst-code] OBJECT 5757635263176453
    emit_word(W_0246, f);
    // --- WORD 0247 @ 076367 ---
    // N_GEN 0637 mott.lst:601  КОМАНДА 00 23  0000  МОД   ГОД
    // N_GEN 0638 mott.lst:602  КОМАНДА 00 010 0000  СЧ    ТАБКОД
    // COMMENT-SOURCE mott.be:612,613
    // BE-COMMENT mott.be:612 ЗАГРУЗИТЬ НОМЕР ЭВМ (ГОД)
    // BE-COMMENT mott.be:613 ВЗЯТЬ КОД НОМЕРА ИЗ ТАБКОД
    // SYMTAB SYM ГОД owner ДИСП70 disp70.be.tab:82
    // N2 L: +ДИСП70/ГОД=000221 +extra 00000
    // N2 R: +ТЕРМ/ТАБКОД=007565 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230022100107565
    emit_word(W_0247, f);
    // --- WORD 0248 @ 076370 ---
    // N_GEN 0639 mott.lst:603  КОМАНДА 00 011 0000  И     Е40П33
    // N_GEN 0640 mott.lst:604  КОМАНДА 00 115 6045  ИЛИ   СNБЭСМ
    // COMMENT-SOURCE mott.be:614,615
    // BE-COMMENT mott.be:614 ВЫДЕЛИТЬ НУЖНЫЕ БИТЫ
    // BE-COMMENT mott.be:615 ДОБАВИТЬ ФОРМАТ СNБЭСМ
    // SYMTAB SYM Е40П33 owner КИТ kit.be.tab:60
    // N2 L: +КИТ/Е40П33=072115 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0111211501156045
    emit_word(W_0248, f);
    // --- WORD 0249 @ 076371 ---
    // N_GEN 0641 mott.lst:605  КОМАНДА 16 25 77777  СЛИА  -1(М16)
    // N_GEN 0642 mott.lst:606  КОМАНДА 00 30 76377  ПБ    ВЫДNЦ1
    // COMMENT-SOURCE mott.be:616,617
    // BE-COMMENT mott.be:616 КОРРЕКЦИЯ АДРЕСА
    // BE-COMMENT mott.be:617 ПРОДОЛЖИТЬ ОБРАБОТКУ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7257777703076377
    emit_word(W_0249, f);
    // --- WORD 0250 @ 076372 ---
    // N_GEN 0643 mott.lst:607  КОМАНДА 00 30 76311  ПБ    ЗПСИМВ
    // N_GEN 0644 mott.lst:608  КОМАНДА 00 22 00000  МОДА
    // COMMENT-SOURCE mott.be:618,619
    // BE-COMMENT mott.be:618 214 – ВТ-340: LINE FEED (LF)
    // BE-COMMENT mott.be:619 ЗАГЛУШКА
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0307631102200000
    emit_word(W_0250, f);
    // === SECTION: SW15 ===
    // --- WORD 0251 @ 076373 ---
    // N_GEN 0645 mott.lst:609  КОМАНДА 14 24 76352  SW15   УИА   ВЫХОД(М14)
    // N_GEN 0646 mott.lst:610  КОМАНДА 00 30 76414  ПБ    СТRLS
    // COMMENT-SOURCE mott.be:620,621
    // BE-COMMENT mott.be:620 215 – ПЕРЕКЛЮЧЕНИЕ ЛИНИИ: СТRL,S; Щ
    // BE-COMMENT mott.be:621 ПЕРЕХОД К ПЕРЕКЛЮЧЕНИЮ
    // SYMTAB SYM SW15 mott.be.tab:428
    // PROVENANCE [PROVED lst-code] OBJECT 6247635203076414
    emit_word(W_0251, f);
    // --- WORD 0252 @ 076374 ---
    // N_GEN 0647 mott.lst:611  КОМАНДА 00 110 6020  СЧ    П145
    // N_GEN 0648 mott.lst:612  КОМАНДА 13 100 6031  ЗП    R(М13)
    // COMMENT-SOURCE mott.be:622,623
    // BE-COMMENT mott.be:622 216 – СПЕЦИАЛЬНЫЙ КОД (ТТ)
    // BE-COMMENT mott.be:623 СОХРАНИТЬ КОД 145 В R
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0110602055006031
    emit_word(W_0252, f);
    // --- WORD 0253 @ 076375 ---
    // N_GEN 0649 mott.lst:613  КОМАНДА 17 010 0000  СЧ    ТСЛ(М17)
    // N_GEN 0650 mott.lst:614  КОМАНДА 00 015 0124  ИЛИ   Е31
    // COMMENT-SOURCE mott.be:624,625
    // BE-COMMENT mott.be:624 ЗАГРУЗИТЬ ТСЛ ТЕРМИНАЛА
    // BE-COMMENT mott.be:625 УСТАНОВИТЬ БИТ "НЕ ВОЗВРАЩАТЬ КАРЕТКУ"
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7410236500150124
    emit_word(W_0253, f);
    // --- WORD 0254 @ 076376 ---
    // N_GEN 0651 mott.lst:615  КОМАНДА 17 000 0000  ЗП    ТСЛ(М17)
    // N_GEN 0652 mott.lst:616  КОМАНДА 00 30 76443  ПБ    ЕТХ1
    // COMMENT-SOURCE mott.be:626,627
    // BE-COMMENT mott.be:626 ОБНОВИТЬ ТСЛ
    // BE-COMMENT mott.be:627 ЗАВЕРШИТЬ ПРИЁМ
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7400236503076443
    emit_word(W_0254, f);
    // --- WORD 0255 @ 076377 ---
    // N_GEN 0660 mott.lst:624  КОМАНДА 13 100 6031  ЗП    R(М13)
    // N_GEN 0661 mott.lst:625  КОМАНДА 00 110 7211  СЧ    ШVD130
    // COMMENT-SOURCE mott.be:635,636
    // BE-COMMENT mott.be:635 СОХРАНИТЬ СФОРМИРОВАННЫЙ КОД
    // BE-COMMENT mott.be:636 ПРОВЕРИТЬ ШКАЛУ VDT-130
    // SYMTAB SYM - (no .be.tab entry; lst label: *******)
    // PROVENANCE [PROVED lst-code] OBJECT 5500603101107211
    emit_word(W_0255, f);
    // --- WORD 0256 @ 076400 ---
    // N_GEN 0662 mott.lst:626  КОМАНДА 17 011 0103  И     Е48(М17)
    // N_GEN 0663 mott.lst:627  КОМАНДА 00 26 76402  ПО    ЗАПРЕК
    // COMMENT-SOURCE mott.be:637,638
    // BE-COMMENT mott.be:637 БИТ ТЕРМИНАЛА
    // BE-COMMENT mott.be:638 ЕСЛИ НЕ VDT → ЗАПРЕК
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7411010302676402
    emit_word(W_0256, f);
    // --- WORD 0257 @ 076401 ---
    // N_GEN 0664 mott.lst:628  КОМАНДА 15 24  0000  УИА   НЕОТБР(М15)
    // N_GEN 0665 mott.lst:629  КОМАНДА 00 042 0015  СЧИ   М15
    // COMMENT-SOURCE mott.be:639,640
    // BE-COMMENT mott.be:639 ДЛЯ VDT: АДРЕС ПРОЦЕДУРЫ НЕОТБР
    // BE-COMMENT mott.be:640 СОХРАНИТЬ В СМ
    // SYMTAB SYM НЕОТБР owner КЗ1 kz1.be.tab:184
    // N2 L: +КЗ1/НЕОТБР=010400 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6641040000420015
    emit_word(W_0257, f);
    // === SECTION: .ДА40 ===
    // --- WORD 0258 @ 076402 ---
    // N_GEN 0666 mott.lst:630  КОМАНДА 13 115 6031  ЗАПРЕК ИЛИ   R(М13)
    // N_GEN 0669 mott.lst:633  КОМАНДА 00 30 76500  ПБ    ЗТ2В
    // COMMENT-SOURCE mott.be:641,647
    // BE-COMMENT mott.be:641 ОБЪЕДИНИТЬ С КОДОМ
    // BE-COMMENT mott.be:647 ПЕРЕХОД К ВЫДАЧЕ СИМВОЛА В БУФЕР
    // SYMTAB SYM - (no .be.tab entry; lst label: .ДА40)
    // PROVENANCE [PROVED lst-code] OBJECT 5515603103076500
    emit_word(W_0258, f);
    // === SECTION: ЗАПР ===
    // --- WORD 0259 @ 076403 ---
    // N_GEN 0676 mott.lst:640  КОМАНДА 00 010 0000  ЗАПР   СЧ    П377
    // N_GEN 0677 mott.lst:641  КОМАНДА 13 100 6031  ЗП    R(М13)
    // COMMENT-SOURCE mott.be:654,655
    // BE-COMMENT mott.be:654 КОД 377₈ (ЕТХ)
    // BE-COMMENT mott.be:655 СОХРАНИТЬ В R
    // SYMTAB SYM П377 owner ДИСП70 disp70.be.tab:512
    // N2 L: +ДИСП70/П377=000546 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010054655006031
    emit_word(W_0259, f);
    // === SECTION: ЗАПР1А ===
    // --- WORD 0260 @ 076404 ---
    // N_GEN 0678 mott.lst:642  КОМАНДА 00 110 7010  ЗАПР1А СЧ    ШКВЫД
    // N_GEN 0679 mott.lst:643  КОМАНДА 17 011 0103  И     Е48(М17)
    // COMMENT-SOURCE mott.be:656,657
    // BE-COMMENT mott.be:656 ПРОВЕРИТЬ ШКАЛУ ВЫДАЧИ
    // BE-COMMENT mott.be:657 БИТ ТЕРМИНАЛА
    // SYMTAB SYM - (no .be.tab entry; lst label: ЗАПР1А)
    // PROVENANCE [PROVED lst-code] OBJECT 0110701074110103
    emit_word(W_0260, f);
    // --- WORD 0261 @ 076405 ---
    // N_GEN 0680 mott.lst:644  КОМАНДА 00 27 76451  ПЕ    ЗАЧЕМ
    // N_GEN 0681 mott.lst:645  КОМАНДА 16 010 0010  СЧ    8(М16)
    // COMMENT-SOURCE mott.be:658,659
    // BE-COMMENT mott.be:658 ЕСЛИ ИДЁТ ВЫДАЧА → ОТМЕНА
    // BE-COMMENT mott.be:659 ЗАГРУЗИТЬ ОТМ (8-Е СЛОВО РЕКОРДА)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0277645170100010
    emit_word(W_0261, f);
    // --- WORD 0262 @ 076406 ---
    // N_GEN 0682 mott.lst:646  КОМАНДА 16 012 0000  НТЖ   (М16)
    // N_GEN 0683 mott.lst:647  КОМАНДА 00 26 76467  ПО    SО1
    // COMMENT-SOURCE mott.be:660,661
    // BE-COMMENT mott.be:660 СРАВНИТЬ СО СЧЁТЧИКОМ
    // BE-COMMENT mott.be:661 ЕСЛИ СОВПАДАЕТ → ОТМЕНА ПРИЁМА
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7012000002676467
    emit_word(W_0262, f);
    // === SECTION: КПД ===
    // --- WORD 0263 @ 076407 ---
    // N_GEN 0684 mott.lst:648  КОМАНДА 16 23 00000  КПД    МОД   (М16)
    // N_GEN 0685 mott.lst:649  КОМАНДА 16 010 0011  СЧ    Н(М16)
    // COMMENT-SOURCE mott.be:662,663
    // BE-COMMENT mott.be:662 КОНЕЦ ПРИЁМА: ДОДВИЖКА СИМВОЛА
    // BE-COMMENT mott.be:663 ЗАГРУЗИТЬ СЛОВО РЕКОРДА
    // SYMTAB SYM - (no .be.tab entry; lst label: КПД)
    // PROVENANCE [PROVED lst-code] OBJECT 7230000070100011
    emit_word(W_0263, f);
    // --- WORD 0264 @ 076410 ---
    // N_GEN 0686 mott.lst:650  КОМАНДА 00 036 0070  СДА   64-8
    // N_GEN 0687 mott.lst:651  КОМАНДА 13 115 6031  ИЛИ   R(М13)
    // COMMENT-SOURCE mott.be:664,665
    // BE-COMMENT mott.be:664 СДВИНУТЬ ВЛЕВО НА 8
    // BE-COMMENT mott.be:665 ВСТАВИТЬ ЕТХ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0036007055156031
    emit_word(W_0264, f);
    // --- WORD 0265 @ 076411 ---
    // N_GEN 0688 mott.lst:652  КОМАНДА 16 026 0000  СД    (М16)
    // N_GEN 0689 mott.lst:653  КОМАНДА 16 23 00000  МОД   (М16)
    // COMMENT-SOURCE mott.be:666
    // BE-COMMENT mott.be:666 СДВИНУТЬ ПО РАЗМЕРУ СЛОВА
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7026000072300000
    emit_word(W_0265, f);
    // --- WORD 0266 @ 076412 ---
    // N_GEN 0690 mott.lst:654  КОМАНДА 16 000 0011  ЗП    Н(М16)
    // N_GEN 0691 mott.lst:655  КОМАНДА 00 042 0017  СЧИ   М17
    // COMMENT-SOURCE mott.be:668,669
    // BE-COMMENT mott.be:668 ЗАПИСАТЬ ОБРАТНО
    // BE-COMMENT mott.be:669 НОМЕР ТЕРМИНАЛА
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7000001100420017
    emit_word(W_0266, f);
    // --- WORD 0267 @ 076413 ---
    // N_GEN 0692 mott.lst:656  КОМАНДА 00 113 7155  СЛЦ   СВИСТ4
    // N_GEN 0693 mott.lst:657  КОМАНДА 00 30 77131  ПБ    ПРЯТ
    // COMMENT-SOURCE mott.be:670,671
    // BE-COMMENT mott.be:670 ДОБАВИТЬ СМЕЩЕНИЕ СВИСТ4
    // BE-COMMENT mott.be:671 ПЕРЕХОД К ОБРАБОТКЕ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0113715503077131
    emit_word(W_0267, f);
    // === SECTION: СТRLS ===
    // --- WORD 0268 @ 076414 ---
    // N_GEN 0699 mott.lst:663  КОМАНДА 00 110 7211  СТRLS  СЧ    ШVD130
    // N_GEN 0700 mott.lst:666  КОМАНДА 17 011 0103  И     Е48(М17)
    // COMMENT-SOURCE mott.be:677
    // BE-COMMENT mott.be:677 ПРОВЕРИТЬ ШКАЛУ VDT-130
    // SYMTAB SYM - (no .be.tab entry; lst label: СТRLS)
    // PROVENANCE [PROVED lst-code] OBJECT 0110721174110103
    emit_word(W_0268, f);
    // --- WORD 0269 @ 076415 ---
    // N_GEN 0701 mott.lst:667  КОМАНДА 00 27 76366  ПЕ    SW10
    // N_GEN 0702 mott.lst:668  КОМАНДА 00 30 76424  ПБ    КПФШ1
    // COMMENT-SOURCE mott.be:679,680
    // BE-COMMENT mott.be:679 ДЛЯ VDT-130 → SW10 (S=N)
    // BE-COMMENT mott.be:680 ИНАЧЕ ЗАВЕРШЕНИЕ ПРИЁМА
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0277636603076424
    emit_word(W_0269, f);
    // === SECTION: КПФШ ===
    // --- WORD 0270 @ 076416 ---
    // N_GEN 0709 mott.lst:675  КОМАНДА 00 24 02003  КПФШ   УИА   ’2003’
    // N_GEN 0710 mott.lst:676  КОМАНДА 17 010 0000  СЧ    ТСЛ(М17)
    // COMMENT-SOURCE mott.be:687,688
    // BE-COMMENT mott.be:687 БЛОКИРОВКА ПРЕРЫВАНИЙ С ЗАЩИТОЙ
    // BE-COMMENT mott.be:688 ГАШЕНИЕ БИТА ЕПРИМ В ТСЛ
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240200374102365
    emit_word(W_0270, f);
    // --- WORD 0271 @ 076417 ---
    // N_GEN 0711 mott.lst:677  КОМАНДА 00 012 0127  НТЖ   ЕПРИМ
    // N_GEN 0712 mott.lst:678  КОМАНДА 17 000 0000  ЗП    ТСЛ(М17)
    // COMMENT-SOURCE mott.be:689
    // BE-COMMENT mott.be:689 СБРОС ПРИЁМА
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012012774002365
    emit_word(W_0271, f);
    // --- WORD 0272 @ 076420 ---
    // N_GEN 0713 mott.lst:679  КОМАНДА 00 110 7023  СЧ    ШКАС
    // N_GEN 0714 mott.lst:680  КОМАНДА 00 115 7027  ИЛИ   ШКУСТР
    // COMMENT-SOURCE mott.be:691,692
    // BE-COMMENT mott.be:691 ПРОВЕРИТЬ ШКАЛУ АС
    // BE-COMMENT mott.be:692 ИЛИ ПРЯМЫХ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0110702301157027
    emit_word(W_0272, f);
    // --- WORD 0273 @ 076421 ---
    // N_GEN 0715 mott.lst:681  КОМАНДА 17 011 0103  И     Е48(М17)
    // N_GEN 0716 mott.lst:682  КОМАНДА 00 27 76424  ПЕ    КПФШ1
    // COMMENT-SOURCE mott.be:693,694
    // BE-COMMENT mott.be:693 БИТ ТЕРМИНАЛА
    // BE-COMMENT mott.be:694 ДЛЯ ВТ-340-АС: ДОП. УСТАНОВКИ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7411010302776424
    emit_word(W_0273, f);
    // --- WORD 0274 @ 076422 ---
    // N_GEN 0717 mott.lst:683  КОМАНДА 17 010 0000  СЧ    ТСЛ(М17)
    // N_GEN 0718 mott.lst:684  КОМАНДА 00 015 0124  ИЛИ   Е31
    // COMMENT-SOURCE mott.be:695
    // BE-COMMENT mott.be:695 ДЛЯ ТТ/ВТ ПРЯМО: ЗАПРЕТ ВОЗВРАТА КАРЕТКИ
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7410236500150124
    emit_word(W_0274, f);
    // --- WORD 0275 @ 076423 ---
    // N_GEN 0719 mott.lst:685  КОМАНДА 17 000 0000  ЗП    ТСЛ(М17)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7400236502200000
    emit_word(W_0275, f);
    // === SECTION: КПФШ1 ===
    // --- WORD 0276 @ 076424 ---
    // N_GEN 0720 mott.lst:687  КОМАНДА 00 010 0104  КПФШ1  СЧ    ЕЗАКП
    // N_GEN 0721 mott.lst:688  КОМАНДА 00 115 7017  ИЛИ   ШКОРАБ
    // COMMENT-SOURCE mott.be:698,699
    // BE-COMMENT mott.be:698 УСТАНОВИТЬ БИТ ЕЗАКП (КОНЕЦ ПРИЁМА)
    // BE-COMMENT mott.be:699 В ШКАЛУ РАБОТ
    // SYMTAB SYM КПФШ1 mott.be.tab:189
    // PROVENANCE [PROVED lst-code] OBJECT 0010010401157017
    emit_word(W_0276, f);
    // --- WORD 0277 @ 076425 ---
    // N_GEN 0722 mott.lst:689  КОМАНДА 00 100 7017  ЗП    ШКОРАБ
    // N_GEN 0723 mott.lst:690  КОМАНДА 17 010 0103  СЧ    Е48(М17)
    // COMMENT-SOURCE mott.be:701
    // BE-COMMENT mott.be:701 УСТАНОВИТЬ БИТ В ШКЗАПР
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0100701774100103
    emit_word(W_0277, f);
    // --- WORD 0278 @ 076426 ---
    // N_GEN 0724 mott.lst:691  КОМАНДА 00 115 7020  ИЛИ   ШКЗАПР
    // N_GEN 0725 mott.lst:692  КОМАНДА 00 100 7020  ЗП    ШКЗАПР
    // COMMENT-SOURCE mott.be:702
    // BE-COMMENT mott.be:702 (ШКАЛА ЗАЯВОК НА ВЫДАЧУ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0115702001007020
    emit_word(W_0278, f);
    // --- WORD 0279 @ 076427 ---
    // N_GEN 0726 mott.lst:693  КОМАНДА 00 110 7011  СЧ    ШЗПРИМ
    // N_GEN 0727 mott.lst:694  КОМАНДА 17 015 0103  ИЛИ   Е48(М17)
    // COMMENT-SOURCE mott.be:704,705
    // BE-COMMENT mott.be:704 УСТАНОВИТЬ БИТ В ШЗПРИМ
    // BE-COMMENT mott.be:705 (ЗАПРЕТ ПРИЁМА)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0110701174150103
    emit_word(W_0279, f);
    // --- WORD 0280 @ 076430 ---
    // N_GEN 0728 mott.lst:695  КОМАНДА 00 100 7011  ЗП    ШЗПРИМ
    // N_GEN 0729 mott.lst:696  КОМАНДА 00 010 0000  СЧ    ШЗПРИ7
    // COMMENT-SOURCE mott.be:707
    // BE-COMMENT mott.be:707 ПРОВЕРИТЬ РЕЖИМ ТЕРМ. ДКС
    // SYMTAB SYM ШЗПРИ7 owner ВЗУ vzu.be.tab:326
    // N2 R: +ВЗУ/ШЗПРИ7=007010 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0100701100107010
    emit_word(W_0280, f);
    // --- WORD 0281 @ 076431 ---
    // N_GEN 0730 mott.lst:697  КОМАНДА 17 011 0103  И     Е48(М17)
    // N_GEN 0731 mott.lst:698  КОМАНДА 14 27 00000  ПЕ    (М14)
    // COMMENT-SOURCE mott.be:708,709
    // BE-COMMENT mott.be:708 ПРИЁМ/ВЫДАЧА
    // BE-COMMENT mott.be:709 ЕСЛИ ЗАПРЕЩЁН → ВЫХОД
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7411010362700000
    emit_word(W_0281, f);
    // --- WORD 0282 @ 076432 ---
    // N_GEN 0732 mott.lst:699  КОМАНДА 16 010 0011  СЧ    Н(М16)
    // N_GEN 0733 mott.lst:700  КОМАНДА 00 036 0150  СДА   64+40
    // COMMENT-SOURCE mott.be:710,711
    // BE-COMMENT mott.be:710 ЗАГРУЗИТЬ ПОСЛЕДНЕЕ СЛОВО
    // BE-COMMENT mott.be:711 ВЫДЕЛИТЬ СТАРШИЕ 8 БИТ?
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7010001100360150
    emit_word(W_0282, f);
    // --- WORD 0283 @ 076433 ---
    // N_GEN 0734 mott.lst:701  КОМАНДА 00 112 6742  НТЖ   ПЕОТ
    // N_GEN 0735 mott.lst:702  КОМАНДА 00 26 76352  ПО    ВЫХОД
    // COMMENT-SOURCE mott.be:712,713
    // BE-COMMENT mott.be:712 СРАВНИТЬ С КОДОМ ПЕОТ
    // BE-COMMENT mott.be:713 ЕСЛИ СОВПАДАЕТ → ВЫХОД
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0112674202676352
    emit_word(W_0283, f);
    // --- WORD 0284 @ 076434 ---
    // N_GEN 0736 mott.lst:703  КОМАНДА 00 30 76355  ПБ    ВЫКЛБ
    // COMMENT-SOURCE mott.be:714
    // BE-COMMENT mott.be:714 ИНАЧЕ ВЫКЛЮЧИТЬ БУДИЛЬНИК
    // SYMTAB SYM - (no .be.tab entry; lst label: *******)
    // PROVENANCE [PROVED lst-code] OBJECT 0307635502200000
    emit_word(W_0284, f);
    // === SECTION: ЗАПСЧС ===
    // --- WORD 0285 @ 076435 ---
    // N_GEN 0743 mott.lst:711  КОМАНДА 00 110 7010  ЗАПСЧС СЧ    ШКВЫД
    // N_GEN 0744 mott.lst:712  КОМАНДА 17 011 0103  И     Е48(М17)
    // COMMENT-SOURCE mott.be:721
    // BE-COMMENT mott.be:721 ПРОВЕРИТЬ ШКАЛУ ВЫДАЧИ
    // SYMTAB SYM - (no .be.tab entry; lst label: ЗАПСЧС)
    // PROVENANCE [PROVED lst-code] OBJECT 0110701074110103
    emit_word(W_0285, f);
    // --- WORD 0286 @ 076436 ---
    // N_GEN 0745 mott.lst:713  КОМАНДА 00 27 76352  ПЕ    ВЫХОД
    // N_GEN 0746 mott.lst:714  КОМАНДА 16 010 0000  СЧ    (М16)
    // COMMENT-SOURCE mott.be:723,724
    // BE-COMMENT mott.be:723 ЕСЛИ ВЫДАЧА → ИГНОРИРОВАТЬ
    // BE-COMMENT mott.be:724 ЗАГРУЗИТЬ СЧЁТЧИК СИМВОЛОВ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0277635270100000
    emit_word(W_0286, f);
    // --- WORD 0287 @ 076437 ---
    // N_GEN 0747 mott.lst:715  КОМАНДА 16 012 0010  НТЖ   8(М16)
    // N_GEN 0748 mott.lst:716  КОМАНДА 16 000 0010  ЗП    8(М16)
    // COMMENT-SOURCE mott.be:725,726
    // BE-COMMENT mott.be:725 СРАВНИТЬ С ОТМ (8-Е СЛОВО)
    // BE-COMMENT mott.be:726 ОБНОВИТЬ ОТМ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7012001070000010
    emit_word(W_0287, f);
    // --- WORD 0288 @ 076440 ---
    // N_GEN 0749 mott.lst:717  КОМАНДА 00 26 76460  ПО    ОТПР
    // N_GEN 0750 mott.lst:718  КОМАНДА 16 010 0000  СЧ    (М16)
    // COMMENT-SOURCE mott.be:727,728
    // BE-COMMENT mott.be:727 ЕСЛИ СОВПАДАЕТ → ОТМЕНА ПРИЁМА
    // BE-COMMENT mott.be:728 ЗАПОМНИТЬ ТЕКУЩЕЕ ЗНАЧЕНИЕ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0267646070100000
    emit_word(W_0288, f);
    // === SECTION: ЗПСЧС ===
    // --- WORD 0289 @ 076441 ---
    // N_GEN 0751 mott.lst:719  КОМАНДА 16 000 0010  ЗПСЧС  ЗП    8(М16)
    // N_GEN 0752 mott.lst:720  КОМАНДА 15 30 00000  ПБ    (М15)
    // COMMENT-SOURCE mott.be:729,730
    // BE-COMMENT mott.be:729 В ОТМ
    // BE-COMMENT mott.be:730 ВОЗВРАТ
    // SYMTAB SYM - (no .be.tab entry; lst label: ЗПСЧС)
    // PROVENANCE [PROVED lst-code] OBJECT 7000001067000000
    emit_word(W_0289, f);
    // === SECTION: ЕТХ ===
    // --- WORD 0290 @ 076442 ---
    // N_GEN 0760 mott.lst:728  КОМАНДА 00 010 0000  ЕТХ    СЧ    П377
    // N_GEN 0761 mott.lst:731  КОМАНДА 13 100 6031  ЗП    R(М13)
    // COMMENT-SOURCE mott.be:738
    // BE-COMMENT mott.be:738 R := 377₈
    // SYMTAB SYM П377 owner ДИСП70 disp70.be.tab:512
    // N2 L: +ДИСП70/П377=000546 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010054655006031
    emit_word(W_0290, f);
    // === SECTION: ЕТХ1 ===
    // --- WORD 0291 @ 076443 ---
    // N_GEN 0762 mott.lst:732  КОМАНДА 00 110 7010  ЕТХ1   СЧ    ШКВЫД
    // N_GEN 0763 mott.lst:733  КОМАНДА 17 011 0103  И     Е48(М17)
    // COMMENT-SOURCE mott.be:740
    // BE-COMMENT mott.be:740 ПРОВЕРИТЬ ШКАЛУ ВЫДАЧИ
    // SYMTAB SYM ЕТХ1 mott.be.tab:142
    // PROVENANCE [PROVED lst-code] OBJECT 0110701074110103
    emit_word(W_0291, f);
    // --- WORD 0292 @ 076444 ---
    // N_GEN 0764 mott.lst:734  КОМАНДА 00 27 76352  ПЕ    ВЫХОД
    // N_GEN 0765 mott.lst:735  КОМАНДА 00 110 7027  СЧ    ШКУСТР
    // COMMENT-SOURCE mott.be:742,743
    // BE-COMMENT mott.be:742 ЕСЛИ VT НА ВЫДАЧЕ – ИГНОР
    // BE-COMMENT mott.be:743 ПРОВЕРИТЬ ПРЯМЫЕ ТЕРМИНАЛЫ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0277635201107027
    emit_word(W_0292, f);
    // --- WORD 0293 @ 076445 ---
    // N_GEN 0766 mott.lst:736  КОМАНДА 00 115 7023  ИЛИ   ШКАС
    // N_GEN 0767 mott.lst:737  КОМАНДА 17 011 0103  И     Е48(М17)
    // COMMENT-SOURCE mott.be:744
    // BE-COMMENT mott.be:744 И ШКАЛУ АС
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0115702374110103
    emit_word(W_0293, f);
    // --- WORD 0294 @ 076446 ---
    // N_GEN 0768 mott.lst:738  КОМАНДА 00 26 76407  ПО    КПД
    // N_GEN 0769 mott.lst:739  КОМАНДА 17 010 0000  СЧ    ТСЛ(М17)
    // COMMENT-SOURCE mott.be:746,747
    // BE-COMMENT mott.be:746 ЕСЛИ НЕ ПРЯМОЙ И НЕ АС → КПД
    // BE-COMMENT mott.be:747 ПРОВЕРИТЬ ПРИЗНАК ОШИБКИ ПРИЁМА
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0267640774102365
    emit_word(W_0294, f);
    // --- WORD 0295 @ 076447 ---
    // N_GEN 0770 mott.lst:740  КОМАНДА 00 011 0126  И     ЕПОВТ
    // N_GEN 0771 mott.lst:741  КОМАНДА 00 26 76407  ПО    КПД
    // COMMENT-SOURCE mott.be:748,749
    // BE-COMMENT mott.be:748 ЕОШПР (ОШИБКА ДИНАМИКИ?)
    // BE-COMMENT mott.be:749 ЕСЛИ НЕТ → ДОДВИЖКА
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011012602676407
    emit_word(W_0295, f);
    // === SECTION: ГАШОШ ===
    // --- WORD 0296 @ 076450 ---
    // N_GEN 0772 mott.lst:742  КОМАНДА 14 24 76471  ГАШОШ  УИА   ЕRR(М14)
    // N_GEN 0773 mott.lst:743  КОМАНДА 00 30 76453  ПБ    СБРОСБ
    // COMMENT-SOURCE mott.be:750,751
    // BE-COMMENT mott.be:750 ИНАЧЕ: ОШИБКА – СООБЩЕНИЕ
    // BE-COMMENT mott.be:751 И СБРОС БУФЕРА
    // SYMTAB SYM - (no .be.tab entry; lst label: ГАШОШ)
    // PROVENANCE [PROVED lst-code] OBJECT 6247647103076453
    emit_word(W_0296, f);
    // === SECTION: ЗАЧЕМ ===
    // --- WORD 0297 @ 076451 ---
    // N_GEN 0780 mott.lst:750  КОМАНДА 17 010 0000  ЗАЧЕМ  СЧ    ТСЛ(М17)
    // N_GEN 0781 mott.lst:751  КОМАНДА 00 011 0117  И     ЕСЛВ
    // COMMENT-SOURCE mott.be:758,759
    // BE-COMMENT mott.be:758 ПРОВЕРИТЬ ТСЛ
    // BE-COMMENT mott.be:759 БИТ СЛУЖЕБНОЙ ВЫДАЧИ
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7410236500110117
    emit_word(W_0297, f);
    // --- WORD 0298 @ 076452 ---
    // N_GEN 0782 mott.lst:752  КОМАНДА 00 27 76352  ПЕ    ВЫХОД
    // N_GEN 0783 mott.lst:753  КОМАНДА 14 24 76535  УИА   ОТМВД(М14)
    // COMMENT-SOURCE mott.be:760,761
    // BE-COMMENT mott.be:760 ЕСЛИ СЛУЖЕБНАЯ → ВЫХОД
    // BE-COMMENT mott.be:761 ИНАЧЕ АДРЕС ПРОЦЕДУРЫ ОТМЕНЫ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0277635262476535
    emit_word(W_0298, f);
    // === SECTION: СБРОСБ ===
    // --- WORD 0299 @ 076453 ---
    // N_GEN 0790 mott.lst:760  КОМАНДА 00 24 02003  СБРОСБ УИА   ’2003’
    // N_GEN 0791 mott.lst:761  КОМАНДА 17 23  0000  МОД   ТСЛ(М17)
    // COMMENT-SOURCE mott.be:768,769
    // BE-COMMENT mott.be:768 БЛОКИРОВКА ПРЕРЫВАНИЙ
    // BE-COMMENT mott.be:769 ПОЛУЧИТЬ АДРЕС НАЧАЛА РЕКОРДА
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240200376302365
    emit_word(W_0299, f);
    // --- WORD 0300 @ 076454 ---
    // N_GEN 0792 mott.lst:762  КОМАНДА 16 24 00000  УИА   (М16)
    // N_GEN 0793 mott.lst:763  КОМАНДА 00 010 0000  СЧ    Е46Е45
    // COMMENT-SOURCE mott.be:770,771
    // BE-COMMENT mott.be:770 М16 := А НАЧ. РЕКОРДА
    // BE-COMMENT mott.be:771 НАЧАЛЬНОЕ ЗНАЧЕНИЕ СЧЁТЧИКА
    // SYMTAB SYM Е46Е45 owner ДИСП70 disp70.be.tab:183
    // N2 R: +ДИСП70/Е46Е45=000542 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7240000000100542
    emit_word(W_0300, f);
    // --- WORD 0301 @ 076455 ---
    // N_GEN 0794 mott.lst:764  КОМАНДА 16 000 0000  ЗП    (М16)
    // N_GEN 0795 mott.lst:765  КОМАНДА 00 010 0000  СЧ    П60
    // COMMENT-SOURCE mott.be:772,773
    // BE-COMMENT mott.be:772 СЧЕТЧИК СИМВОЛОВ := <0>
    // BE-COMMENT mott.be:773 КОНСТАНТА 60₈
    // SYMTAB SYM П60 owner ДИСП70 disp70.be.tab:519
    // N2 R: +ДИСП70/П60=000531 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7000000000100531
    emit_word(W_0301, f);
    // --- WORD 0302 @ 076456 ---
    // N_GEN 0796 mott.lst:766  КОМАНДА 16 000 0004  ЗП    4(М16)
    // N_GEN 0797 mott.lst:767  КОМАНДА 17 010 0000  СЧ    ТСЛ(М17)
    // COMMENT-SOURCE mott.be:774,775
    // BE-COMMENT mott.be:774 НОМСИМВ = 60₈
    // BE-COMMENT mott.be:775 ВОССТАНОВИТЬ ТБЛ
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7000000474102365
    emit_word(W_0302, f);
    // --- WORD 0303 @ 076457 ---
    // N_GEN 0798 mott.lst:768  КОМАНДА 17 000 0000  ЗП    ТБЛ(М17)
    // N_GEN 0799 mott.lst:769  КОМАНДА 14 30 00000  ПБ    (М14)
    // COMMENT-SOURCE mott.be:777
    // BE-COMMENT mott.be:777 ВОЗВРАТ К ВЫЗВАВШЕЙ ПРОЦЕДУРЕ
    // SYMTAB SYM ТБЛ owner КИТ kit.be.tab:149
    // N2 L: +КИТ/ТБЛ=072366 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7500236663000000
    emit_word(W_0303, f);
    // === SECTION: ОТПР ===
    // --- WORD 0304 @ 076460 ---
    // N_GEN 0806 mott.lst:776  КОМАНДА 15 24 76042  ОТПР   УИА   ПК+4(М15)
    // N_GEN 0807 mott.lst:777  КОМАНДА 14 31 76453  ПВ    СБРОСБ(М14)
    // COMMENT-SOURCE mott.be:784,785
    // BE-COMMENT mott.be:784 АДРЕС СООБЩЕНИЯ "ОТМЕНА"
    // BE-COMMENT mott.be:785 СБРОС БУФЕРА
    // SYMTAB SYM - (no .be.tab entry; lst label: ОТПР)
    // PROVENANCE [PROVED lst-code] OBJECT 6647604263176453
    emit_word(W_0304, f);
    // --- WORD 0305 @ 076461 ---
    // N_GEN 0808 mott.lst:778  КОМАНДА 00 011 0142  И     Е17
    // N_GEN 0809 mott.lst:779  КОМАНДА 00 27 76466  ПЕ    ЗТ2А
    // COMMENT-SOURCE mott.be:786,787
    // BE-COMMENT mott.be:786 ПРОВЕРИТЬ БИТ АС
    // BE-COMMENT mott.be:787 ДЛЯ АС → СПЕЦОБРАБОТКА
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011014202776466
    emit_word(W_0305, f);
    // --- WORD 0306 @ 076462 ---
    // N_GEN 0810 mott.lst:780  КОМАНДА 00 110 7027  СЧ    ШКУСТР
    // N_GEN 0811 mott.lst:781  КОМАНДА 17 011 0103  И     Е48(М17)
    // COMMENT-SOURCE mott.be:788
    // BE-COMMENT mott.be:788 ПРОВЕРИТЬ ПРЯМЫЕ ТЕРМИНАЛЫ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0110702774110103
    emit_word(W_0306, f);
    // --- WORD 0307 @ 076463 ---
    // N_GEN 0812 mott.lst:782  КОМАНДА 00 26 76352  ПО    ВЫХОД
    // COMMENT-SOURCE mott.be:790
    // BE-COMMENT mott.be:790 ЕСЛИ НЕТ → ВЫХОД
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0267635202200000
    emit_word(W_0307, f);
    // === SECTION: Q1 ===
    // --- WORD 0308 @ 076464 ---
    // N_GEN 0813 mott.lst:784  КОМАНДА 13 22 00000  Q1     МОДА  (М13)
    // N_GEN 0814 mott.lst:785  КОМАНДА 15 24 76747  УИА   КЗП2+4(М15)
    // COMMENT-SOURCE mott.be:791,792
    // BE-COMMENT mott.be:791 ДЛЯ ПРЯМЫХ: М13 КОРРЕКЦИЯ
    // BE-COMMENT mott.be:792 АДРЕС ПРОДОЛЖЕНИЯ
    // SYMTAB SYM - (no .be.tab entry; lst label: Q1)
    // PROVENANCE [PROVED lst-code] OBJECT 5620000066476747
    emit_word(W_0308, f);
    // --- WORD 0309 @ 076465 ---
    // N_GEN 0815 mott.lst:786  КОМАНДА 00 010 0157  СЧ    Е4
    // N_GEN 0816 mott.lst:787  КОМАНДА 16 000 0004  ЗП    4(М16)
    // COMMENT-SOURCE mott.be:793,794
    // BE-COMMENT mott.be:793 УСТАНОВИТЬ БИТ 4
    // BE-COMMENT mott.be:794 В НОМСИМВ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0010015770000004
    emit_word(W_0309, f);
    // === SECTION: ЗТ2А ===
    // --- WORD 0310 @ 076466 ---
    // N_GEN 0817 mott.lst:788  КОМАНДА 16 25 77777  ЗТ2А   СЛИА  -1(М16)
    // N_GEN 0818 mott.lst:789  КОМАНДА 00 30 76477  ПБ    ЗТ2
    // COMMENT-SOURCE mott.be:795,796
    // BE-COMMENT mott.be:795 КОРРЕКЦИЯ АДРЕСА РЕКОРДА
    // BE-COMMENT mott.be:796 ПЕРЕХОД К ВЫДАЧЕ ТЕКСТА
    // SYMTAB SYM - (no .be.tab entry; lst label: ЗТ2А)
    // PROVENANCE [PROVED lst-code] OBJECT 7257777703076477
    emit_word(W_0310, f);
    // === SECTION: SО1 ===
    // --- WORD 0311 @ 076467 ---
    // N_GEN 0820 mott.lst:791  КОМАНДА 16 000 0010  SО1    ЗП    8(М16)
    // N_GEN 0821 mott.lst:792  КОМАНДА 00 110 6737  СЧ    П175
    // COMMENT-SOURCE mott.be:798,799
    // BE-COMMENT mott.be:798 ОЧИСТИТЬ ОТМ
    // BE-COMMENT mott.be:799 КОД 175₈ (АТ – ВНИМАНИЕ)
    // SYMTAB SYM - (no .be.tab entry; lst label: SО1)
    // PROVENANCE [PROVED lst-code] OBJECT 7000001001106737
    emit_word(W_0311, f);
    // === SECTION: СNТRО ===
    // --- WORD 0312 @ 076470 ---
    // N_GEN 0822 mott.lst:793  КОМАНДА 13 100 6031  СNТRО  ЗП    R(М13)
    // N_GEN 0823 mott.lst:796  КОМАНДА 00 30 76311  ПБ    ЗПСИМВ
    // COMMENT-SOURCE mott.be:800,801
    // BE-COMMENT mott.be:800 СОХРАНИТЬ В R
    // BE-COMMENT mott.be:801 ЗАПИСАТЬ СИМВОЛ
    // SYMTAB SYM - (no .be.tab entry; lst label: СNТRО)
    // PROVENANCE [PROVED lst-code] OBJECT 5500603103076311
    emit_word(W_0312, f);
    // === SECTION: ЕRR ===
    // --- WORD 0313 @ 076471 ---
    // N_GEN 0825 mott.lst:798  КОМАНДА 00 110 7207  ЕRR    СЧ    ШНР
    // N_GEN 0826 mott.lst:799  КОМАНДА 17 011 0103  И     Е48(М17)
    // COMMENT-SOURCE mott.be:803,804
    // BE-COMMENT mott.be:803 ШКАЛА НЕСТАНДАРТНЫХ ТЕРМ.
    // BE-COMMENT mott.be:804 БИТ ТЕРМИНАЛА
    // SYMTAB SYM - (no .be.tab entry; lst label: ЕRR)
    // PROVENANCE [PROVED lst-code] OBJECT 0110720774110103
    emit_word(W_0313, f);
    // === SECTION: ГОТ ===
    // --- WORD 0314 @ 076472 ---
    // N_GEN 0827 mott.lst:800  КОМАНДА 13 22 00000  ГОТ    МОДА  (М13)
    // N_GEN 0828 mott.lst:801  КОМАНДА 15 24 76035  УИА   ЕRFVТ1(М15)
    // COMMENT-SOURCE mott.be:805,806
    // BE-COMMENT mott.be:805 КОРРЕКЦИЯ
    // BE-COMMENT mott.be:806 АДРЕС ТЕКСТА "ОШИБКА ВТ"
    // SYMTAB SYM - (no .be.tab entry; lst label: ГОТ)
    // PROVENANCE [PROVED lst-code] OBJECT 5620000066476035
    emit_word(W_0314, f);
    // --- WORD 0315 @ 076473 ---
    // N_GEN 0829 mott.lst:802  КОМАНДА 00 27 76466  ПЕ    ЗТ2А
    // N_GEN 0830 mott.lst:803  КОМАНДА 15 31  0000  ПВ    ДАVID1(М15)
    // COMMENT-SOURCE mott.be:807,808
    // BE-COMMENT mott.be:807 ВЫДАТЬ ТЕКСТ
    // BE-COMMENT mott.be:808 ДЛЯ ТТ: ВЫЗОВ ДАВИДИ
    // SYMTAB SYM ДАVID1 owner БОЭК1 boek1.be.tab:58
    // N2 R: +БОЭК1/ДАVID1=017267 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0277646667117267
    emit_word(W_0315, f);
    // --- WORD 0316 @ 076474 ---
    // N_GEN 0831 mott.lst:804  КОМАНДА 13 22 00000  МОДА  (М13)
    // COMMENT-SOURCE mott.be:809
    // BE-COMMENT mott.be:809 ДАЛЕЕ ЗАПИСЬ ТЕКСТА
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 5620000002200000
    emit_word(W_0316, f);
    // --- WORD 0317 @ 076475 ---
    // N_GEN 0833 mott.lst:807  КОМАНДА 15 24 76033  УИА   НОМЕ(М15)
    // COMMENT-SOURCE mott.be:811
    // BE-COMMENT mott.be:811 АДРЕС ТЕКСТА HOME
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6647603302200000
    emit_word(W_0317, f);
    // === SECTION: ЗТ3 ===
    // --- WORD 0318 @ 076476 ---
    // N_GEN 0835 mott.lst:810  КОМАНДА 15 010 0000  ЗТ3    СЧ    (М15)
    // N_GEN 0836 mott.lst:811  КОМАНДА 16 000 0011  ЗП    Н+0(М16)
    // COMMENT-SOURCE mott.be:813,814
    // BE-COMMENT mott.be:813 ЗАПИСЬ ПЕРВОГО СЛОВА ТЕКСТА
    // BE-COMMENT mott.be:814 В Н+0
    // SYMTAB SYM - (no .be.tab entry; lst label: ЗТ3)
    // PROVENANCE [PROVED lst-code] OBJECT 6410000070000011
    emit_word(W_0318, f);
    // === SECTION: ЗТ2 ===
    // --- WORD 0319 @ 076477 ---
    // N_GEN 0837 mott.lst:812  КОМАНДА 15 010 0002  ЗТ2    СЧ    2(М15)
    // COMMENT-SOURCE mott.be:815
    // BE-COMMENT mott.be:815 ЗАПИСЬ ВТОРОГО СЛОВА ТЕКСТА
    // SYMTAB SYM - (no .be.tab entry; lst label: ЗТ2)
    // PROVENANCE [PROVED lst-code] OBJECT 6410000202200000
    emit_word(W_0319, f);
    // --- WORD 0320 @ 076500 ---
    // N_GEN 0839 mott.lst:815  КОМАНДА 16 000 0012  ЗП    Н+1(М16)
    // N_GEN 0840 mott.lst:816  КОМАНДА 00 010 0000  СЧ    0
    // COMMENT-SOURCE mott.be:817
    // BE-COMMENT mott.be:817 В Н+1
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7000001200100000
    emit_word(W_0320, f);
    // --- WORD 0321 @ 076501 ---
    // N_GEN 0841 mott.lst:817  КОМАНДА 16 000 0013  ЗП    Н+2(М16)
    // N_GEN 0842 mott.lst:818  КОМАНДА 16 24 76352  УИА   ВЫХОД(М16)
    // COMMENT-SOURCE mott.be:819,820
    // BE-COMMENT mott.be:819 ОЧИСТИТЬ Н+2
    // BE-COMMENT mott.be:820 АДРЕС ВЫХОДА
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7000001372476352
    emit_word(W_0321, f);
    // === SECTION: УСТВДК ===
    // --- WORD 0322 @ 076502 ---
    // N_GEN 0849 mott.lst:825  КОМАНДА 00 110 7027  УСТВДК СЧ    ШКУСТР
    // N_GEN 0850 mott.lst:826  КОМАНДА 00 115 7023  ИЛИ   ШКАС
    // COMMENT-SOURCE mott.be:827,828
    // BE-COMMENT mott.be:827 ПРОВЕРИТЬ ПРЯМЫЕ
    // BE-COMMENT mott.be:828 И АС
    // SYMTAB SYM УСТВДК mott.be.tab:360
    // PROVENANCE [PROVED lst-code] OBJECT 0110702701157023
    emit_word(W_0322, f);
    // --- WORD 0323 @ 076503 ---
    // N_GEN 0851 mott.lst:827  КОМАНДА 17 011 0103  И     Е48(М17)
    // N_GEN 0852 mott.lst:828  КОМАНДА 16 26 00000  ПО    (М16)
    // COMMENT-SOURCE mott.be:829,830
    // BE-COMMENT mott.be:829 БИТ ТЕРМИНАЛА
    // BE-COMMENT mott.be:830 ЕСЛИ НЕТ → ВЫХОД
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7411010372600000
    emit_word(W_0323, f);
    // === SECTION: УСТВД1 ===
    // --- WORD 0324 @ 076504 ---
    // N_GEN 0853 mott.lst:829  КОМАНДА 17 010 0000  УСТВД1 СЧ    ТСЛ(М17)
    // N_GEN 0854 mott.lst:830  КОМАНДА 00 015 0117  ИЛИ   ЕСЛВ
    // COMMENT-SOURCE mott.be:831
    // BE-COMMENT mott.be:831 УСТАНОВИТЬ ПРИЗНАК СЛУЖЕБНОЙ ВЫДАЧИ
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7410236500150117
    emit_word(W_0324, f);
    // --- WORD 0325 @ 076505 ---
    // N_GEN 0855 mott.lst:831  КОМАНДА 17 000 0000  ЗП    ТСЛ(М17)
    // N_GEN 0856 mott.lst:832  КОМАНДА 00 110 7011  СЧ    ШЗПРИМ
    // COMMENT-SOURCE mott.be:834
    // BE-COMMENT mott.be:834 СНЯТЬ ЗАПРЕТ ПРИЁМА
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7400236501107011
    emit_word(W_0325, f);
    // --- WORD 0326 @ 076506 ---
    // N_GEN 0857 mott.lst:833  КОМАНДА 17 015 0103  ИЛИ   Е48(М17)
    // N_GEN 0858 mott.lst:834  КОМАНДА 00 100 7011  ЗП    ШЗПРИМ
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7415010301007011
    emit_word(W_0326, f);
    // === SECTION: УСТВД2 ===
    // --- WORD 0327 @ 076507 ---
    // N_GEN 0859 mott.lst:835  КОМАНДА 00 110 7010  УСТВД2 СЧ    ШКВЫД
    // N_GEN 0860 mott.lst:836  КОМАНДА 17 015 0103  ИЛИ   Е48(М17)
    // COMMENT-SOURCE mott.be:837
    // BE-COMMENT mott.be:837 УСТАНОВИТЬ БИТ В ШКВЫД
    // SYMTAB SYM УСТВД2 mott.be.tab:358
    // PROVENANCE [PROVED lst-code] OBJECT 0110701074150103
    emit_word(W_0327, f);
    // --- WORD 0328 @ 076510 ---
    // N_GEN 0861 mott.lst:837  КОМАНДА 00 100 7010  ЗП    ШКВЫД
    // N_GEN 0862 mott.lst:838  КОМАНДА 00 111 7001  И     ШКВИД1
    // COMMENT-SOURCE mott.be:840
    // BE-COMMENT mott.be:840 ПРОВЕРИТЬ ШКАЛУ ВТ-340
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0100701001117001
    emit_word(W_0328, f);
    // --- WORD 0329 @ 076511 ---
    // N_GEN 0863 mott.lst:839  КОМАНДА 00 26 76512  ПО    УСВД
    // N_GEN 0864 mott.lst:840  КОМАНДА 15 31  0000  ПВ    ЗАЖМ(М15)
    // COMMENT-SOURCE mott.be:842
    // BE-COMMENT mott.be:842 ДЛЯ ВТ: ЗАЖАТЬ ЛИНИЮ
    // SYMTAB SYM ЗАЖМ owner БОЭК1 boek1.be.tab:123
    // N2 R: +БОЭК1/ЗАЖМ=017516 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0267651267117516
    emit_word(W_0329, f);
    // --- WORD 0330 @ 076512 ---
    // N_GEN 0866 mott.lst:842  КОМАНДА 00 110 7023  СЧ    ШКАС
    // N_GEN 0867 mott.lst:843  КОМАНДА 17 011 0103  И     Е48(М17)
    // COMMENT-SOURCE mott.be:844
    // BE-COMMENT mott.be:844 ПРОВЕРИТЬ ШКАЛУ АС
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0110702374110103
    emit_word(W_0330, f);
    // === SECTION: .ДА4А ===
    // --- WORD 0331 @ 076513 ---
    // N_GEN 0868 mott.lst:844  КОМАНДА 16 26 00000  ПО    (М16)
    // N_GEN 0871 mott.lst:847  КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
    // COMMENT-SOURCE mott.be:846,852
    // BE-COMMENT mott.be:846 ЕСЛИ НЕ АС → ВЫХОД
    // BE-COMMENT mott.be:852 ДЛЯ К-71: ПРОВЕРИТЬ РАЗРЕШЕНИЕ
    // SYMTAB SYM ПРЕДЕЛ owner ДИСП70 disp70.be.tab:545
    // N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7260000000102040
    emit_word(W_0331, f);
    // --- WORD 0332 @ 076514 ---
    // N_GEN 0872 mott.lst:848  КОМАНДА 00 011 0130  И     Е27
    // N_GEN 0873 mott.lst:849  КОМАНДА 00 26 76516  ПО    УСТВД3
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011013002676516
    emit_word(W_0332, f);
    // --- WORD 0333 @ 076515 ---
    // N_GEN 0874 mott.lst:850  КОМАНДА 00 23 77354  МОД   АОПРД7
    // N_GEN 0875 mott.lst:851  КОМАНДА 00 30 00000  ПБ
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0237735403000000
    emit_word(W_0333, f);
    // === SECTION: .НЕТ4А ===
    // --- WORD 0334 @ 076516 ---
    // N_GEN 0876 mott.lst:852  КОМАНДА 17 010 0103  УСТВД3 СЧ    Е48(М17)
    // N_GEN 0878 mott.lst:854  КОМАНДА 00 015 7777  ИЛИ   ’7777’
    // COMMENT-SOURCE mott.be:857,859
    // BE-COMMENT mott.be:857 ПРОДОЛЖЕНИЕ ДЛЯ АС
    // BE-COMMENT mott.be:859 КОД КОМАНДЫ "01"
    // SYMTAB SYM - (no .be.tab entry; lst label: .НЕТ4А)
    // PROVENANCE [PROVED lst-code] OBJECT 7410010300157777
    emit_word(W_0334, f);
    // --- WORD 0335 @ 076517 ---
    // N_GEN 0879 mott.lst:855  КОМАНДА 00 000 7777  ЗП    ’7777’
    // N_GEN 0880 mott.lst:856  КОМАНДА 16 044 0015  УИИ   М15(М16)
    // COMMENT-SOURCE mott.be:860,861
    // BE-COMMENT mott.be:860 ЗАПИСАТЬ В ШАС01
    // BE-COMMENT mott.be:861 СОХРАНИТЬ АДРЕС ВОЗВРАТА
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0000777770440015
    emit_word(W_0335, f);
    // --- WORD 0336 @ 076520 ---
    // N_GEN 0883 mott.lst:861  КОМАНДА 00 010 0155  СЧ    Е6
    // N_GEN 0885 mott.lst:863  КОМАНДА 00 30  0000  ПБ    УСТПРП
    // COMMENT-SOURCE mott.be:867,869
    // BE-COMMENT mott.be:867 ДЛЯ К-71: УСТ. 6-Й РАЗРЯД
    // BE-COMMENT mott.be:868 .НЕТ4Б  АНОП
    // BE-COMMENT mott.be:869 УСТАНОВИТЬ МПРП
    // SYMTAB SYM УСТПРП owner ДИСП70 disp70.be.tab:739
    // N2 R: +ДИСП70/УСТПРП=004377 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010015503004377
    emit_word(W_0336, f);
    // === SECTION: DЕLЕRА ===
    // --- WORD 0337 @ 076521 ---
    // N_GEN 0887 mott.lst:865  КОМАНДА 00 110 7010  DЕLЕRА СЧ    ШКВЫД
    // N_GEN 0888 mott.lst:866  КОМАНДА 17 011 0103  И     Е48(М17)
    // COMMENT-SOURCE mott.be:871,872
    // BE-COMMENT mott.be:871 ОБРАБОТКА DEL/ERASE
    // BE-COMMENT mott.be:872 ПРОВЕРИТЬ ВЫДАЧУ
    // SYMTAB SYM - (no .be.tab entry; lst label: DЕLЕRА)
    // PROVENANCE [PROVED lst-code] OBJECT 0110701074110103
    emit_word(W_0337, f);
    // --- WORD 0338 @ 076522 ---
    // N_GEN 0889 mott.lst:867  КОМАНДА 00 27 76451  ПЕ    ЗАЧЕМ
    // N_GEN 0890 mott.lst:868  КОМАНДА 00 110 7207  СЧ    ШНР
    // COMMENT-SOURCE mott.be:873,874
    // BE-COMMENT mott.be:873 ЕСЛИ ВЫДАЧА → ЗАЧЕМ
    // BE-COMMENT mott.be:874 ПРОВЕРИТЬ ШКАЛУ НЕСТАНДАРТНЫХ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0277645101107207
    emit_word(W_0338, f);
    // --- WORD 0339 @ 076523 ---
    // N_GEN 0891 mott.lst:869  КОМАНДА 17 011 0103  И     Е48(М17)
    // N_GEN 0892 mott.lst:870  КОМАНДА 16 24 00000  УИА   (М16)
    // COMMENT-SOURCE mott.be:876
    // BE-COMMENT mott.be:876 М16 := 0 (ТТ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7411010372400000
    emit_word(W_0339, f);
    // --- WORD 0340 @ 076524 ---
    // N_GEN 0893 mott.lst:871  КОМАНДА 00 26 76525  ПО    ОТСИМ1
    // N_GEN 0894 mott.lst:872  КОМАНДА 16 24 00002  УИА   2(М16)
    // COMMENT-SOURCE mott.be:878
    // BE-COMMENT mott.be:878 М16 := 2 (ВТ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0267652572400002
    emit_word(W_0340, f);
    // === SECTION: ОТСИМ1 ===
    // --- WORD 0341 @ 076525 ---
    // N_GEN 0895 mott.lst:873  КОМАНДА 00 22 00000  ОТСИМ1 МОДА
    // N_GEN 0896 mott.lst:874  КОМАНДА 15 31  0000  ПВ    ДАVID1(М15)
    // COMMENT-SOURCE mott.be:880
    // BE-COMMENT mott.be:880 ВЫЗОВ ДАВИДИ
    // SYMTAB SYM ДАVID1 owner БОЭК1 boek1.be.tab:58
    // N2 R: +БОЭК1/ДАVID1=017267 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0220000067117267
    emit_word(W_0341, f);
    // --- WORD 0342 @ 076526 ---
    // N_GEN 0897 mott.lst:875  КОМАНДА 16 22 00000  МОДА  (М16)
    // N_GEN 0898 mott.lst:876  КОМАНДА 13 22 00000  МОДА  (М13)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7220000056200000
    emit_word(W_0342, f);
    // --- WORD 0343 @ 076527 ---
    // N_GEN 0899 mott.lst:877  КОМАНДА 15 24 76751  УИА   КЗП2+6(М15)
    // N_GEN 0900 mott.lst:878  КОМАНДА 00 30 76453  ПБ    СБРОСБ
    // COMMENT-SOURCE mott.be:883,884
    // BE-COMMENT mott.be:883 АДРЕС ПРОДОЛЖЕНИЯ
    // BE-COMMENT mott.be:884 СБРОС БУФЕРА
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6647675103076453
    emit_word(W_0343, f);
    // === SECTION: ПИЛОТ ===
    // --- WORD 0344 @ 076530 ---
    // N_GEN 0905 mott.lst:883  КОМАНДА 00 110 7017  ПИЛОТ  СЧ    ШКОРАБ
    // N_GEN 0906 mott.lst:884  КОМАНДА 00 015 0106  ИЛИ   Е45
    // COMMENT-SOURCE mott.be:963,964
    // BE-COMMENT mott.be:963 шкала работ
    // BE-COMMENT mott.be:964 установить бит "Новый терм."
    // SYMTAB SYM ПИЛОТ mott.be.tab:279
    // PROVENANCE [PROVED lst-code] OBJECT 0110701700150106
    emit_word(W_0344, f);
    // --- WORD 0345 @ 076531 ---
    // N_GEN 0907 mott.lst:885  КОМАНДА 00 100 7017  ЗП    ШКОРАБ
    // N_GEN 0908 mott.lst:886  КОМАНДА 16 010 0103  СЧ    Е48(М16)
    // COMMENT-SOURCE mott.be:966
    // BE-COMMENT mott.be:966 бит лог. номера
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0100701770100103
    emit_word(W_0345, f);
    // --- WORD 0346 @ 076532 ---
    // N_GEN 0909 mott.lst:887  КОМАНДА 00 115 7022  ИЛИ   ШКНОВ
    // N_GEN 0910 mott.lst:888  КОМАНДА 00 100 7022  ЗП    ШКНОВ
    // COMMENT-SOURCE mott.be:967
    // BE-COMMENT mott.be:967 в шкалу новых терминалов
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0115702201007022
    emit_word(W_0346, f);
    // --- WORD 0347 @ 076533 ---
    // N_GEN 0911 mott.lst:889  КОМАНДА 16 010 0103  СЧ    Е48(М16)
    // N_GEN 0912 mott.lst:890  КОМАНДА 00 115 7011  ИЛИ   ШЗПРИМ
    // COMMENT-SOURCE mott.be:970
    // BE-COMMENT mott.be:970 запретить приём до выдачи
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7010010301157011
    emit_word(W_0347, f);
    // --- WORD 0348 @ 076534 ---
    // N_GEN 0913 mott.lst:891  КОМАНДА 00 100 7011  ЗП    ШЗПРИМ
    // N_GEN 0914 mott.lst:892  КОМАНДА 15 30 00000  ПБ    (М15)
    // COMMENT-SOURCE mott.be:972
    // BE-COMMENT mott.be:972 возврат
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0100701167000000
    emit_word(W_0348, f);
    // --- WORD 0349 @ 076535 ---
    // N_GEN 0920 mott.lst:898  КОМАНДА 00 036 0117  СДА   64+15
    // N_GEN 0921 mott.lst:899  КОМАНДА 00 011 0000  И     П7
    // COMMENT-SOURCE mott.be:986
    // BE-COMMENT mott.be:986 выделить номер терминала?
    // SYMTAB SYM П7 owner ДИСП70 bonbot.be.tab:231
    // N2 R: +ДИСП70/П7=001163 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036011700111163
    emit_word(W_0349, f);
    // --- WORD 0350 @ 076536 ---
    // N_GEN 0922 mott.lst:900  КОМАНДА 00 040 0015  УИ    М15
    // N_GEN 0923 mott.lst:901  КОМАНДА 15 110 6042  СЧ    ВRЕАК0(М15)
    // COMMENT-SOURCE mott.be:989
    // BE-COMMENT mott.be:989 загрузить код BREAK
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040001565106042
    emit_word(W_0350, f);
    // --- WORD 0351 @ 076537 ---
    // N_GEN 0924 mott.lst:902  КОМАНДА 16 000 0011  ЗП    Н(М16)
    // N_GEN 0925 mott.lst:903  КОМАНДА 00 010 0000  СЧ
    // COMMENT-SOURCE mott.be:990
    // BE-COMMENT mott.be:990 записать в буфер
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7000001100100000
    emit_word(W_0351, f);
    // --- WORD 0352 @ 076540 ---
    // N_GEN 0926 mott.lst:904  КОМАНДА 16 000 0012  ЗП    Н+1(М16)
    // N_GEN 0927 mott.lst:905  КОМАНДА 17 010 0000  СЧ    ТСЛ(М17)
    // COMMENT-SOURCE mott.be:992
    // BE-COMMENT mott.be:992 очистить следующее слово
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7000001274102365
    emit_word(W_0352, f);
    // --- WORD 0353 @ 076541 ---
    // N_GEN 0928 mott.lst:906  КОМАНДА 00 015 0120  ИЛИ   ЕВRЕАК
    // N_GEN 0929 mott.lst:907  КОМАНДА 00 015 0140  ИЛИ   ЕЗВОН
    // COMMENT-SOURCE mott.be:994,995
    // BE-COMMENT mott.be:994 установить признак BREAK
    // BE-COMMENT mott.be:995 и звонок
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0015012000150140
    emit_word(W_0353, f);
    // === SECTION: .ДА6А ===
    // --- WORD 0354 @ 076542 ---
    // N_GEN 0930 mott.lst:908  КОМАНДА 17 000 0000  ЗП    ТСЛ(М17)
    // N_GEN 0933 mott.lst:911  КОМАНДА 00 30 76352  ПБ    ВЫХОД
    // COMMENT-SOURCE mott.be:1000
    // BE-COMMENT mott.be:1000 для К-71 – сразу выход
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7400236503076352
    emit_word(W_0354, f);
    // === SECTION: АС5 ===
    // --- WORD 0355 @ 076543 ---
    // N_GEN 0941 mott.lst:919  КОМАНДА 00 110 7011  АС5    СЧ    ШЗПРИМ
    // ; ПРОВЕРИТЬ
    // N_GEN 0942 mott.lst:920  КОМАНДА 17 011 0103  И     Е48(М17)
    // COMMENT-SOURCE mott.be:1031
    // BE-COMMENT mott.be:1031 идёт ли приём
    // SYMTAB SYM - (no .be.tab entry; lst label: АС5)
    // PROVENANCE [PROVED lst-code] OBJECT 0110701174110103
    emit_word(W_0355, f);
    // --- WORD 0356 @ 076544 ---
    // N_GEN 0943 mott.lst:921  КОМАНДА 00 27 76352  ПЕ    ВЫХОД         ; НЕТ
    // ПРИ МА   ВЫХОД
    // N_GEN 0944 mott.lst:922  КОМАНДА 15 24 00126  УИА   Е29(М15)      ;
    // ПРИЗНАК ОШИБКИ ПРИ МА
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0277635266400126
    emit_word(W_0356, f);
    // === SECTION: АС4 ===
    // --- WORD 0357 @ 076545 ---
    // N_GEN 0945 mott.lst:923  КОМАНДА 17 010 0000  АС4    СЧ    ТСЛ(М17)
    // ; ЗАПИСАТЬ ПРИЗНАКИ ОШИБКИ
    // N_GEN 0946 mott.lst:926  КОМАНДА 15 015 0000  ИЛИ   (М15)         ; В ТСЛ
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7410236564150000
    emit_word(W_0357, f);
    // --- WORD 0358 @ 076546 ---
    // N_GEN 0947 mott.lst:927  КОМАНДА 17 000 0000  ЗП    ТСЛ(М17)
    // N_GEN 0948 mott.lst:928  КОМАНДА 00 30 76352  ПБ    ВЫХОД
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7400236503076352
    emit_word(W_0358, f);
    // === SECTION: ПРПРО2 ===
    // --- WORD 0359 @ 076547 ---
    // N_GEN 0952 mott.lst:932  КОМАНДА 00 010 0116  ПРПРО2 СЧ    Е37
    // N_GEN 0953 mott.lst:933  КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
    // COMMENT-SOURCE mott.be:1208,1209
    // BE-COMMENT mott.be:1208 метка EXIT1: гашение 37 разр. ГРП
    // BE-COMMENT mott.be:1209 инвертировать маску
    // SYMTAB SYM ВСЕЕД owner ДИСП70 disp70.be.tab:73
    // N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010011600120163
    emit_word(W_0359, f);
    // --- WORD 0360 @ 076550 ---
    // N_GEN 0954 mott.lst:934  КОМАНДА 00 040 0000  УИ
    // N_GEN 0955 mott.lst:935  КОМАНДА 00 002 0037  РЕГ   ’37’
    // COMMENT-SOURCE mott.be:1210,1211
    // BE-COMMENT mott.be:1210 в индекс
    // BE-COMMENT mott.be:1211 гасить разряд ГРП
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040000000020037
    emit_word(W_0360, f);
    // --- WORD 0361 @ 076551 ---
    // N_GEN 0956 mott.lst:936  КОМАНДА 00 30  0000  ПБ    БМВ
    // COMMENT-SOURCE mott.be:1212
    // BE-COMMENT mott.be:1212 выход в диспетчер прерываний
    // SYMTAB SYM БМВ owner ДИСП70 disp70.be.tab:38
    // N2 L: +ДИСП70/БМВ=003750 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0300375002200000
    emit_word(W_0361, f);
    // === SECTION: КОНВЫД ===
    // --- WORD 0362 @ 076552 ---
    // N_GEN 0967 mott.lst:948  КОМАНДА 00 110 7010  КОНВЫД СЧ    ШКВЫД
    // N_GEN 0968 mott.lst:949  КОМАНДА 15 012 0103  НТЖ   Е48(М15)
    // COMMENT-SOURCE mott.be:1295,1296
    // BE-COMMENT mott.be:1295 загрузить шкалу выдачи
    // BE-COMMENT mott.be:1296 сбросить бит терминала
    // SYMTAB SYM КОНВЫД mott.be.tab:184
    // PROVENANCE [PROVED lst-code] OBJECT 0110701064120103
    emit_word(W_0362, f);
    // --- WORD 0363 @ 076553 ---
    // N_GEN 0969 mott.lst:950  КОМАНДА 00 100 7010  ЗП    ШКВЫД
    // N_GEN 0970 mott.lst:951  КОМАНДА 15 010 0000  СЧ    ТСЛ(М15)
    // COMMENT-SOURCE mott.be:1297,1298
    // BE-COMMENT mott.be:1297 обновить шкалу (выдача завершена)
    // BE-COMMENT mott.be:1298 загрузить ТСЛ терминала
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0100701064102365
    emit_word(W_0363, f);
    // --- WORD 0364 @ 076554 ---
    // N_GEN 0971 mott.lst:952  КОМАНДА 00 011 0130  И     ЕСВД
    // N_GEN 0972 mott.lst:953  КОМАНДА 00 27 76564  ПЕ    КВ2
    // COMMENT-SOURCE mott.be:1299,1300
    // BE-COMMENT mott.be:1299 проверить бит "Служебная выдача"
    // BE-COMMENT mott.be:1300 если да → спец. завершение (КВ2)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011013002776564
    emit_word(W_0364, f);
    // --- WORD 0365 @ 076555 ---
    // N_GEN 0973 mott.lst:954  КОМАНДА 00 110 7012  СЧ    Ш31
    // N_GEN 0974 mott.lst:955  КОМАНДА 00 27 76564  ПЕ    КВ2
    // COMMENT-SOURCE mott.be:1301,1302
    // BE-COMMENT mott.be:1301 проверить флаг запрета приёма
    // BE-COMMENT mott.be:1302 если установлен → КВ2
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0110701202776564
    emit_word(W_0365, f);
    // --- WORD 0366 @ 076556 ---
    // N_GEN 0975 mott.lst:956  КОМАНДА 00 110 7011  СЧ    ШЗПРИМ
    // N_GEN 0976 mott.lst:957  КОМАНДА 15 015 0103  ИЛИ   Е48(М15)
    // COMMENT-SOURCE mott.be:1303,1304
    // BE-COMMENT mott.be:1303 снять запрет приёма
    // BE-COMMENT mott.be:1304 установить бит
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0110701164150103
    emit_word(W_0366, f);
    // --- WORD 0367 @ 076557 ---
    // N_GEN 0977 mott.lst:958  КОМАНДА 15 012 0103  НТЖ   Е48(М15)
    // N_GEN 0978 mott.lst:959  КОМАНДА 00 100 7011  ЗП    ШЗПРИМ
    // COMMENT-SOURCE mott.be:1305,1306
    // BE-COMMENT mott.be:1305 сбросить бит
    // BE-COMMENT mott.be:1306 обновить шкалу (приём разрешён)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6412010301007011
    emit_word(W_0367, f);
    // --- WORD 0368 @ 076560 ---
    // N_GEN 0979 mott.lst:960  КОМАНДА 15 010 0000  СЧ    ТСЛ(М15)
    // N_GEN 0980 mott.lst:961  КОМАНДА 00 011 0123  И     Е32
    // COMMENT-SOURCE mott.be:1307
    // BE-COMMENT mott.be:1307 проверить бит "Подзапуск" (Е32)
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6410236500110123
    emit_word(W_0368, f);
    // --- WORD 0369 @ 076561 ---
    // N_GEN 0981 mott.lst:962  КОМАНДА 00 26 76564  ПО    КВ2
    // N_GEN 0982 mott.lst:963  КОМАНДА 15 23  0000  МОД   ТБЛ(М15)
    // COMMENT-SOURCE mott.be:1309,1310
    // BE-COMMENT mott.be:1309 если нет → КВ2
    // BE-COMMENT mott.be:1310 адрес рекорда
    // SYMTAB SYM ТБЛ owner КИТ kit.be.tab:149
    // N2 R: +КИТ/ТБЛ=072366 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0267656466372366
    emit_word(W_0369, f);
    // --- WORD 0370 @ 076562 ---
    // N_GEN 0983 mott.lst:964  КОМАНДА 00 010 0005  СЧ    5
    // N_GEN 0984 mott.lst:965  КОМАНДА 15 23  0000  МОД   ТБЛ(М15)
    // COMMENT-SOURCE mott.be:1311,1312
    // BE-COMMENT mott.be:1311 загрузить сохранённый счётчик (ДЛИНА)
    // BE-COMMENT mott.be:1312 и записать его в начало рекорда
    // SYMTAB SYM ТБЛ owner КИТ kit.be.tab:149
    // N2 R: +КИТ/ТБЛ=072366 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010000566372366
    emit_word(W_0370, f);
    // --- WORD 0371 @ 076563 ---
    // N_GEN 0985 mott.lst:966  КОМАНДА 00 000 0000  ЗП
    // N_GEN 0986 mott.lst:967  КОМАНДА 00 30 76573  ПБ    КВ4
    // COMMENT-SOURCE mott.be:1313,1314
    // BE-COMMENT mott.be:1313 восстановить счётчик
    // BE-COMMENT mott.be:1314 продолжить
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0000000003076573
    emit_word(W_0371, f);
    // === SECTION: КВ2 ===
    // --- WORD 0372 @ 076564 ---
    // N_GEN 0987 mott.lst:968  КОМАНДА 00 010 0000  КВ2    СЧ    Е46Е45
    // N_GEN 0988 mott.lst:969  КОМАНДА 15 23  0000  МОД   ТСЛ(М15)
    // COMMENT-SOURCE mott.be:1315,1316
    // BE-COMMENT mott.be:1315 начальное значение счётчика (0)
    // BE-COMMENT mott.be:1316 записать в ТСЛ (счётчик символов)
    // SYMTAB SYM Е46Е45 owner ДИСП70 disp70.be.tab:183
    // N2 L: +ДИСП70/Е46Е45=000542 +extra 00000
    // N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010054266302365
    emit_word(W_0372, f);
    // --- WORD 0373 @ 076565 ---
    // N_GEN 0989 mott.lst:970  КОМАНДА 00 000 0000  ЗП
    // N_GEN 0990 mott.lst:971  КОМАНДА 15 010 0000  СЧ    ТСЛ(М15)
    // COMMENT-SOURCE mott.be:1318
    // BE-COMMENT mott.be:1318 восстановить ТБЛ из ТСЛ
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000000064102365
    emit_word(W_0373, f);
    // --- WORD 0374 @ 076566 ---
    // N_GEN 0991 mott.lst:972  КОМАНДА 15 000 0000  ЗП    ТБЛ(М15)
    // N_GEN 0992 mott.lst:973  КОМАНДА 00 011 0122  И     ЕПРИГ
    // COMMENT-SOURCE mott.be:1319,1320
    // BE-COMMENT mott.be:1319 (адрес начала рекорда)
    // BE-COMMENT mott.be:1320 проверить бит "Приглашение"
    // SYMTAB SYM ТБЛ owner КИТ kit.be.tab:149
    // N2 L: +КИТ/ТБЛ=072366 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6500236600110122
    emit_word(W_0374, f);
    // --- WORD 0375 @ 076567 ---
    // N_GEN 0993 mott.lst:974  КОМАНДА 00 27 76573  ПЕ    КВ4
    // COMMENT-SOURCE mott.be:1321
    // BE-COMMENT mott.be:1321 если было приглашение → КВ4
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0277657302200000
    emit_word(W_0375, f);
    // === SECTION: КВ3 ===
    // --- WORD 0376 @ 076570 ---
    // N_GEN 0994 mott.lst:976  КОМАНДА 00 110 7014  КВ3    СЧ    ШКОКВД
    // N_GEN 0995 mott.lst:977  КОМАНДА 15 015 0103  ИЛИ   Е48(М15)
    // COMMENT-SOURCE mott.be:1322,1323
    // BE-COMMENT mott.be:1322 шкала окончания выдачи
    // BE-COMMENT mott.be:1323 отметить терминал
    // SYMTAB SYM - (no .be.tab entry; lst label: КВ3)
    // PROVENANCE [PROVED lst-code] OBJECT 0110701464150103
    emit_word(W_0376, f);
    // --- WORD 0377 @ 076571 ---
    // N_GEN 0996 mott.lst:978  КОМАНДА 00 100 7014  ЗП    ШКОКВД
    // N_GEN 0997 mott.lst:979  КОМАНДА 00 110 7017  СЧ    ШКОРАБ
    // COMMENT-SOURCE mott.be:1324,1325
    // BE-COMMENT mott.be:1324 обновить шкалу
    // BE-COMMENT mott.be:1325 шкала работ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0100701401107017
    emit_word(W_0377, f);
    // --- WORD 0378 @ 076572 ---
    // N_GEN 0998 mott.lst:980  КОМАНДА 00 015 0110  ИЛИ   ЕВЫД
    // N_GEN 0999 mott.lst:981  КОМАНДА 00 100 7017  ЗП    ШКОРАБ
    // COMMENT-SOURCE mott.be:1326,1327
    // BE-COMMENT mott.be:1326 установить бит "Выдача"
    // BE-COMMENT mott.be:1327 обновить шкалу работ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0015011001007017
    emit_word(W_0378, f);
    // === SECTION: КВ4 ===
    // --- WORD 0379 @ 076573 ---
    // N_GEN 1000 mott.lst:982  КОМАНДА 00 042 0015  КВ4    СЧИ   М15
    // N_GEN 1001 mott.lst:983  КОМАНДА 00 113 7157  СЛЦ   СВИСТ7
    // COMMENT-SOURCE mott.be:1328,1329
    // BE-COMMENT mott.be:1328 номер терминала в СМ
    // BE-COMMENT mott.be:1329 добавить смещение для обработчика
    // SYMTAB SYM - (no .be.tab entry; lst label: КВ4)
    // PROVENANCE [PROVED lst-code] OBJECT 0042001501137157
    emit_word(W_0379, f);
    // --- WORD 0380 @ 076574 ---
    // N_GEN 1002 mott.lst:984  КОМАНДА 00 30 77131  ПБ    ПРЯТ
    // COMMENT-SOURCE mott.be:1330
    // BE-COMMENT mott.be:1330 переход к ПРЯТ (завершение прерывания)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0307713102200000
    emit_word(W_0380, f);
    // === SECTION: КВ4А ===
    // --- WORD 0381 @ 076575 ---
    // N_GEN 1003 mott.lst:986  КОМАНДА 15 010 0000  КВ4А   СЧ    ТСЛ(М15)
    // N_GEN 1004 mott.lst:987  КОМАНДА 00 111 6764  И     ГАШТСЛ
    // COMMENT-SOURCE mott.be:1331,1332
    // BE-COMMENT mott.be:1331 очистить флаги в ТСЛ
    // BE-COMMENT mott.be:1332 маской ГАШТСЛ
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6410236501116764
    emit_word(W_0381, f);
    // --- WORD 0382 @ 076576 ---
    // N_GEN 1005 mott.lst:988  КОМАНДА 15 000 0000  ЗП    ТСЛ(М15)
    // N_GEN 1006 mott.lst:991  КОМАНДА 00 011 0142  И     Е17
    // COMMENT-SOURCE mott.be:1333,1334
    // BE-COMMENT mott.be:1333 обновить ТСЛ
    // BE-COMMENT mott.be:1334 проверить бит АС (17)
    // SYMTAB SYM ТСЛ owner ДИСП70 disp70.be.tab:723
    // N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6400236500110142
    emit_word(W_0382, f);
    // --- WORD 0383 @ 076577 ---
    // N_GEN 1007 mott.lst:992  КОМАНДА 16 30 00000  ПБ    (М16)
    // COMMENT-SOURCE mott.be:1335
    // BE-COMMENT mott.be:1335 возврат
    // SYMTAB SYM - (no .be.tab entry; lst label: *******)
    // PROVENANCE [PROVED lst-code] OBJECT 7300000002200000
    emit_word(W_0383, f);
    // === SECTION: ОТТVТ ===
    // --- WORD 0384 @ 076600 ---
    // N_GEN 1015 mott.lst:1001  КОМАНДА 00 010 0000  ОТТVТ  СЧ    СЧПР1
    // N_GEN 1016 mott.lst:1002  КОМАНДА 00 013 0162  СЛЦ   Е1
    // COMMENT-SOURCE mott.be:1343,1344
    // BE-COMMENT mott.be:1343 счётчик прерываний
    // BE-COMMENT mott.be:1344 увеличить на 1
    // SYMTAB SYM СЧПР1 owner ДИСП70 disp70.be.tab:647
    // N2 L: +ДИСП70/СЧПР1=000401 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010040100130162
    emit_word(W_0384, f);
    // --- WORD 0385 @ 076601 ---
    // N_GEN 1017 mott.lst:1003  КОМАНДА 00 000 0000  ЗП    СЧПР1
    // N_GEN 1018 mott.lst:1004  КОМАНДА 00 040 0015  УИ    М15
    // COMMENT-SOURCE mott.be:1345,1346
    // BE-COMMENT mott.be:1345 обновить счётчик
    // BE-COMMENT mott.be:1346 сохранить в М15
    // SYMTAB SYM СЧПР1 owner ДИСП70 disp70.be.tab:647
    // N2 L: +ДИСП70/СЧПР1=000401 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000040100400015
    emit_word(W_0385, f);
    // --- WORD 0386 @ 076602 ---
    // N_GEN 1019 mott.lst:1005  КОМАНДА 15 044 0016  УИИ   М16(М15)
    // N_GEN 1020 mott.lst:1006  КОМАНДА 15 25 77775  СЛИА  -3(М15)
    // COMMENT-SOURCE mott.be:1347,1348
    // BE-COMMENT mott.be:1347 копия в М16
    // BE-COMMENT mott.be:1348 вычесть 3
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6444001666577775
    emit_word(W_0386, f);
    // --- WORD 0387 @ 076603 ---
    // N_GEN 1021 mott.lst:1007  КОМАНДА 00 011 0160  И     Е3
    // N_GEN 1022 mott.lst:1008  КОМАНДА 00 27 76605  ПЕ    УИМ15
    // COMMENT-SOURCE mott.be:1349,1350
    // BE-COMMENT mott.be:1349 проверить кратность 3
    // BE-COMMENT mott.be:1350 если не кратен → уим15
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011016002776605
    emit_word(W_0387, f);
    // --- WORD 0388 @ 076604 ---
    // N_GEN 1023 mott.lst:1009  КОМАНДА 15 25 00005  СЛИА  5(М15)
    // COMMENT-SOURCE mott.be:1351
    // BE-COMMENT mott.be:1351 иначе добавить 5 (сдвиг для опроса)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6650000502200000
    emit_word(W_0388, f);
    // === SECTION: УИМ15 ===
    // --- WORD 0389 @ 076605 ---
    // N_GEN 1024 mott.lst:1011  КОМАНДА 00 110 6776  УИМ15  СЧ    ТПП
    // N_GEN 1025 mott.lst:1012  КОМАНДА 00 112 7000  НТЖ   ТППV
    // COMMENT-SOURCE mott.be:1352,1353
    // BE-COMMENT mott.be:1352 маска опроса телетайпов
    // BE-COMMENT mott.be:1353 инвертировать по маске ВТ
    // SYMTAB SYM - (no .be.tab entry; lst label: УИМ15)
    // PROVENANCE [PROVED lst-code] OBJECT 0110677601127000
    emit_word(W_0389, f);
    // --- WORD 0390 @ 076606 ---
    // N_GEN 1026 mott.lst:1013  КОМАНДА 00 100 7201  ЗП    АКТИВН
    // N_GEN 1027 mott.lst:1014  КОМАНДА 00 033 4100  УВВ   ’4100’
    // COMMENT-SOURCE mott.be:1354,1355
    // BE-COMMENT mott.be:1354 сохранить как активные линии
    // BE-COMMENT mott.be:1355 опрос терм. каналов (tty_query)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0100720100334100
    emit_word(W_0390, f);
    // --- WORD 0391 @ 076607 ---
    // N_GEN 1028 mott.lst:1015  КОМАНДА 00 036 0034  СДА   64-36
    // N_GEN 1029 mott.lst:1016  КОМАНДА 00 111 7201  И     АКТИВН
    // COMMENT-SOURCE mott.be:1356,1357
    // BE-COMMENT mott.be:1356 сдвинуть результат вправо
    // BE-COMMENT mott.be:1357 выделить активные линии
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0036003401117201
    emit_word(W_0391, f);
    // --- WORD 0392 @ 076610 ---
    // N_GEN 1030 mott.lst:1017  КОМАНДА 00 000 0000  ЗП    СИМВОЛ
    // N_GEN 1031 mott.lst:1018  КОМАНДА 00 112 7201  НТЖ   АКТИВН
    // COMMENT-SOURCE mott.be:1358,1359
    // BE-COMMENT mott.be:1358 сохранить принятые биты
    // BE-COMMENT mott.be:1359 инвертировать
    // SYMTAB SYM СИМВОЛ owner ДИСП70 disp70.be.tab:617
    // N2 L: +ДИСП70/СИМВОЛ=001463 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000146301127201
    emit_word(W_0392, f);
    // --- WORD 0393 @ 076611 ---
    // N_GEN 1032 mott.lst:1019  КОМАНДА 00 115 6777  ИЛИ   ШКУСТ1
    // N_GEN 1033 mott.lst:1020  КОМАНДА 00 100 6777  ЗП    ШКУСТ1
    // COMMENT-SOURCE mott.be:1360,1361
    // BE-COMMENT mott.be:1360 добавить ранее активные
    // BE-COMMENT mott.be:1361 обновить шкалу под током
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0115677701006777
    emit_word(W_0393, f);
    // --- WORD 0394 @ 076612 ---
    // N_GEN 1034 mott.lst:1021  КОМАНДА 00 012 0000  НТЖ   РАБШК
    // N_GEN 1035 mott.lst:1022  КОМАНДА 00 115 7011  ИЛИ   ШЗПРИМ
    // COMMENT-SOURCE mott.be:1362,1363
    // BE-COMMENT mott.be:1362 сравнить с рабочей шкалой
    // BE-COMMENT mott.be:1363 добавить запрет приёма
    // SYMTAB SYM РАБШК owner ДИСП70 disp70.be.tab:564
    // N2 L: +ДИСП70/РАБШК=001155 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012115501157011
    emit_word(W_0394, f);
    // --- WORD 0395 @ 076613 ---
    // N_GEN 1036 mott.lst:1023  КОМАНДА 00 112 7011  НТЖ   ШЗПРИМ
    // N_GEN 1037 mott.lst:1024  КОМАНДА 00 011 0000  И     СИМВОЛ
    // COMMENT-SOURCE mott.be:1364,1365
    // BE-COMMENT mott.be:1364 убрать запрет
    // BE-COMMENT mott.be:1365 выделить изменения
    // SYMTAB SYM СИМВОЛ owner ДИСП70 disp70.be.tab:617
    // N2 R: +ДИСП70/СИМВОЛ=001463 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0112701100111463
    emit_word(W_0395, f);
    // --- WORD 0396 @ 076614 ---
    // N_GEN 1038 mott.lst:1025  КОМАНДА 00 000 0000  ЗП    Р1
    // N_GEN 1039 mott.lst:1026  КОМАНДА 00 015 0000  ИЛИ   РАБШК
    // COMMENT-SOURCE mott.be:1366,1367
    // BE-COMMENT mott.be:1366 сохранить в Р1
    // BE-COMMENT mott.be:1367 добавить к рабочей шкале
    // SYMTAB SYM Р1 owner ДИСП70 avrasp.be.tab:223
    // N2 L: +ДИСП70/Р1=001425 +extra 00000
    // N2 R: +ДИСП70/РАБШК=001155 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000142500151155
    emit_word(W_0396, f);
    // --- WORD 0397 @ 076615 ---
    // N_GEN 1040 mott.lst:1027  КОМАНДА 00 000 0000  ЗП    РАБШК
    // N_GEN 1041 mott.lst:1028  КОМАНДА 00 010 0000  СЧ    Р1
    // COMMENT-SOURCE mott.be:1368,1369
    // BE-COMMENT mott.be:1368 обновить рабочую шкалу
    // BE-COMMENT mott.be:1369 загрузить изменения
    // SYMTAB SYM РАБШК owner ДИСП70 disp70.be.tab:564
    // N2 L: +ДИСП70/РАБШК=001155 +extra 00000
    // N2 R: +ДИСП70/Р1=001425 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000115500101425
    emit_word(W_0397, f);
    // --- WORD 0398 @ 076616 ---
    // N_GEN 1042 mott.lst:1029  КОМАНДА 15 015 0000  ИЛИ   РАБШК(М15)
    // N_GEN 1043 mott.lst:1030  КОМАНДА 15 000 0000  ЗП    РАБШК(М15)
    // COMMENT-SOURCE mott.be:1370,1371
    // BE-COMMENT mott.be:1370 добавить в группу
    // BE-COMMENT mott.be:1371 обновить групповую шкалу
    // SYMTAB SYM РАБШК owner ДИСП70 disp70.be.tab:564
    // N2 L: +ДИСП70/РАБШК=001155 +extra 50000
    // N2 R: +ДИСП70/РАБШК=001155 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6415115564001155
    emit_word(W_0398, f);
    // --- WORD 0399 @ 076617 ---
    // N_GEN 1044 mott.lst:1031  КОМАНДА 16 010 0000  СЧ    РАБШК(М16)
    // COMMENT-SOURCE mott.be:1372
    // BE-COMMENT mott.be:1372 загрузить общую шкалу
    // SYMTAB SYM РАБШК owner ДИСП70 disp70.be.tab:564
    // N2 L: +ДИСП70/РАБШК=001155 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010115502200000
    emit_word(W_0399, f);
    // === SECTION: ПР1 ===
    // --- WORD 0400 @ 076620 ---
    // N_GEN 1051 mott.lst:1039  КОМАНДА 00 000 0000  ПР1    ЗП    Р
    // N_GEN 1052 mott.lst:1040  КОМАНДА 00 26 76641  ПО    ПР3
    // COMMENT-SOURCE mott.be:1379,1380
    // BE-COMMENT mott.be:1379 сохранить рабочую шкалу
    // BE-COMMENT mott.be:1380 если все биты приняты → пр3
    // SYMTAB SYM Р owner ДИСП70 avmd.be.tab:272
    // N2 L: +ДИСП70/Р=000405 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000040502676641
    emit_word(W_0400, f);
    // --- WORD 0401 @ 076621 ---
    // N_GEN 1053 mott.lst:1041  КОМАНДА 00 023 0000  НЕД   Е15П1
    // N_GEN 1054 mott.lst:1042  КОМАНДА 00 040 0015  УИ    М15
    // COMMENT-SOURCE mott.be:1381,1382
    // BE-COMMENT mott.be:1381 найти старший бит
    // BE-COMMENT mott.be:1382 М15 := номер терминала
    // SYMTAB SYM Е15П1 owner ДИСП70 disp70.be.tab:117
    // N2 L: +ДИСП70/Е15П1=000166 +extra 30000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0023016600400015
    emit_word(W_0401, f);
    // --- WORD 0402 @ 076622 ---
    // N_GEN 1055 mott.lst:1043  КОМАНДА 17 24 00000  УИА   (М17)
    // N_GEN 1056 mott.lst:1044  КОМАНДА 16 35 76624  ПИНО  ПР3Б(М16)
    // COMMENT-SOURCE mott.be:1383,1384
    // BE-COMMENT mott.be:1383 М17 := 0 (по умолчанию)
    // BE-COMMENT mott.be:1384 если не ВТ → пр3б
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7640000073576624
    emit_word(W_0402, f);
    // --- WORD 0403 @ 076623 ---
    // N_GEN 1057 mott.lst:1045  КОМАНДА 17 24 00003  УИА   3(М17)
    // COMMENT-SOURCE mott.be:1385
    // BE-COMMENT mott.be:1385 для ВТ: М17 := 3 (сдвиг)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7640000302200000
    emit_word(W_0403, f);
    // === SECTION: ПР3Б ===
    // --- WORD 0404 @ 076624 ---
    // N_GEN 1058 mott.lst:1047  КОМАНДА 00 010 0000  ПР3Б   СЧ    СИМВОЛ
    // N_GEN 1059 mott.lst:1048  КОМАНДА 15 011 0103  И     Е48(М15)
    // COMMENT-SOURCE mott.be:1386,1387
    // BE-COMMENT mott.be:1386 загрузить принятые биты
    // BE-COMMENT mott.be:1387 выделить бит терминала
    // SYMTAB SYM СИМВОЛ owner ДИСП70 disp70.be.tab:617
    // N2 L: +ДИСП70/СИМВОЛ=001463 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010146364110103
    emit_word(W_0404, f);
    // --- WORD 0405 @ 076625 ---
    // N_GEN 1060 mott.lst:1049  КОМАНДА 17 036 0107  СДА   64+7(М17)
    // N_GEN 1061 mott.lst:1050  КОМАНДА 15 015 0000  ИЛИ   СИМВО1(М15)
    // COMMENT-SOURCE mott.be:1388,1389
    // BE-COMMENT mott.be:1388 сдвинуть вправо (для ВТ на 3)
    // BE-COMMENT mott.be:1389 добавить к накопленному полубайту
    // SYMTAB SYM СИМВО1 owner ДИСП70 disp70.be.tab:616
    // N2 R: +ДИСП70/СИМВО1=001464 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7436010764151464
    emit_word(W_0405, f);
    // --- WORD 0406 @ 076626 ---
    // N_GEN 1062 mott.lst:1051  КОМАНДА 00 036 0077  СДА   64-1
    // N_GEN 1063 mott.lst:1052  КОМАНДА 15 000 0000  ЗП    СИМВО1(М15)
    // COMMENT-SOURCE mott.be:1390,1391
    // BE-COMMENT mott.be:1390 сдвинуть влево на 1
    // BE-COMMENT mott.be:1391 обновить накопленный байт
    // SYMTAB SYM СИМВО1 owner ДИСП70 disp70.be.tab:616
    // N2 R: +ДИСП70/СИМВО1=001464 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036007764001464
    emit_word(W_0406, f);
    // --- WORD 0407 @ 076627 ---
    // N_GEN 1064 mott.lst:1053  КОМАНДА 15 011 0103  И     Е48(М15)
    // N_GEN 1065 mott.lst:1056  КОМАНДА 00 26 76637  ПО    ПР2
    // COMMENT-SOURCE mott.be:1392,1393
    // BE-COMMENT mott.be:1392 проверить, завершён ли символ
    // BE-COMMENT mott.be:1393 если нет → пр2
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6411010302676637
    emit_word(W_0407, f);
    // --- WORD 0408 @ 076630 ---
    // N_GEN 1066 mott.lst:1057  КОМАНДА 16 34 76632  ПИО   ПР2А(М16)
    // N_GEN 1067 mott.lst:1058  КОМАНДА 16 012 0000  НТЖ   РАБШК(М16)
    // COMMENT-SOURCE mott.be:1394,1395
    // BE-COMMENT mott.be:1394 если от ВТ (19Р ГРП) → пр2а
    // BE-COMMENT mott.be:1395 сбросить бит в рабочей шкале
    // SYMTAB SYM РАБШК owner ДИСП70 disp70.be.tab:564
    // N2 R: +ДИСП70/РАБШК=001155 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7347663270121155
    emit_word(W_0408, f);
    // --- WORD 0409 @ 076631 ---
    // N_GEN 1068 mott.lst:1059  КОМАНДА 16 000 0000  ЗП    РАБШК(М16)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM РАБШК owner ДИСП70 disp70.be.tab:564
    // N2 L: +ДИСП70/РАБШК=001155 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7000115502200000
    emit_word(W_0409, f);
    // === SECTION: ПР2А ===
    // --- WORD 0410 @ 076632 ---
    // N_GEN 1069 mott.lst:1061  КОМАНДА 00 010 0000  ПР2А   СЧ    ЕСТЬС
    // N_GEN 1070 mott.lst:1062  КОМАНДА 15 015 0103  ИЛИ   Е48(М15)
    // COMMENT-SOURCE mott.be:1397
    // BE-COMMENT mott.be:1397 установить флаг "есть символ"
    // SYMTAB SYM ЕСТЬС owner ДИСП70 disp70.be.tab:236
    // N2 L: +ДИСП70/ЕСТЬС=001462 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010146264150103
    emit_word(W_0410, f);
    // --- WORD 0411 @ 076633 ---
    // N_GEN 1071 mott.lst:1063  КОМАНДА 00 000 0000  ЗП    ЕСТЬС
    // N_GEN 1072 mott.lst:1064  КОМАНДА 15 010 0000  СЧ    СИМВО1(М15)
    // COMMENT-SOURCE mott.be:1400
    // BE-COMMENT mott.be:1400 загрузить готовый символ
    // SYMTAB SYM ЕСТЬС owner ДИСП70 disp70.be.tab:236
    // N2 L: +ДИСП70/ЕСТЬС=001462 +extra 00000
    // N2 R: +ДИСП70/СИМВО1=001464 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000146264101464
    emit_word(W_0411, f);
    // --- WORD 0412 @ 076634 ---
    // N_GEN 1073 mott.lst:1065  КОМАНДА 15 100 7043  ЗП    ГТСЛ+8(М15)
    // N_GEN 1074 mott.lst:1066  КОМАНДА 00 010 0000  СЧ
    // COMMENT-SOURCE mott.be:1401,1402
    // BE-COMMENT mott.be:1401 сохранить в ГТСЛ+8 (буфер приёма)
    // BE-COMMENT mott.be:1402 очистить накопленный байт
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6500704300100000
    emit_word(W_0412, f);
    // --- WORD 0413 @ 076635 ---
    // N_GEN 1075 mott.lst:1067  КОМАНДА 15 000 0000  ЗП    СИМВО1(М15)
    // N_GEN 1076 mott.lst:1068  КОМАНДА 00 010 0000  СЧ    РАБШК
    // COMMENT-SOURCE mott.be:1404
    // BE-COMMENT mott.be:1404 обновить рабочую шкалу
    // SYMTAB SYM СИМВО1 owner ДИСП70 disp70.be.tab:616
    // N2 L: +ДИСП70/СИМВО1=001464 +extra 00000
    // N2 R: +ДИСП70/РАБШК=001155 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6400146400101155
    emit_word(W_0413, f);
    // --- WORD 0414 @ 076636 ---
    // N_GEN 1077 mott.lst:1069  КОМАНДА 15 012 0103  НТЖ   Е48(М15)
    // N_GEN 1078 mott.lst:1070  КОМАНДА 00 000 0000  ЗП    РАБШК
    // COMMENT-SOURCE mott.be:1405
    // BE-COMMENT mott.be:1405 сбросить бит
    // SYMTAB SYM РАБШК owner ДИСП70 disp70.be.tab:564
    // N2 R: +ДИСП70/РАБШК=001155 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6412010300001155
    emit_word(W_0414, f);
    // === SECTION: ПР2 ===
    // --- WORD 0415 @ 076637 ---
    // N_GEN 1079 mott.lst:1071  КОМАНДА 00 010 0000  ПР2    СЧ    Р
    // N_GEN 1080 mott.lst:1072  КОМАНДА 15 012 0103  НТЖ   Е48(М15)
    // COMMENT-SOURCE mott.be:1407,1408
    // BE-COMMENT mott.be:1407 загрузить оставшуюся шкалу
    // BE-COMMENT mott.be:1408 сбросить обработанный бит
    // SYMTAB SYM Р owner ДИСП70 avmd.be.tab:272
    // N2 L: +ДИСП70/Р=000405 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010040564120103
    emit_word(W_0415, f);
    // --- WORD 0416 @ 076640 ---
    // N_GEN 1081 mott.lst:1073  КОМАНДА 00 30 76620  ПБ    ПР1
    // COMMENT-SOURCE mott.be:1409
    // BE-COMMENT mott.be:1409 продолжить цикл
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0307662002200000
    emit_word(W_0416, f);
    // === SECTION: ПР3 ===
    // --- WORD 0417 @ 076641 ---
    // N_GEN 1082 mott.lst:1075  КОМАНДА 00 010 0000  ПР3    СЧ    СИМВОЛ
    // N_GEN 1083 mott.lst:1076  КОМАНДА 00 111 7027  И     ШКУСТР
    // COMMENT-SOURCE mott.be:1410,1411
    // BE-COMMENT mott.be:1410 загрузить итоговые биты
    // BE-COMMENT mott.be:1411 выделить прямые терминалы
    // SYMTAB SYM СИМВОЛ owner ДИСП70 disp70.be.tab:617
    // N2 L: +ДИСП70/СИМВОЛ=001463 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010146301117027
    emit_word(W_0417, f);
    // === SECTION: .ДА6Д ===
    // --- WORD 0418 @ 076642 ---
    // N_GEN 1088 mott.lst:1081  КОМАНДА 00 015 0000  ИЛИ   ШЗПРИ7
    // N_GEN 1089 mott.lst:1082  КОМАНДА 00 012 0000  НТЖ   ШЗПРИ7
    // COMMENT-SOURCE mott.be:1418,1419
    // BE-COMMENT mott.be:1418 добавить шкалу запрета приёма К-71
    // BE-COMMENT mott.be:1419 сбросить её
    // SYMTAB SYM ШЗПРИ7 owner ВЗУ vzu.be.tab:326
    // N2 L: +ВЗУ/ШЗПРИ7=007010 +extra 50000
    // N2 R: +ВЗУ/ШЗПРИ7=007010 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015701000127010
    emit_word(W_0418, f);
    // === SECTION: .ОБЩ6Д ===
    // --- WORD 0419 @ 076643 ---
    // N_GEN 1091 mott.lst:1084  КОМАНДА 00 115 7010  ИЛИ   ШКВЫД
    // N_GEN 1092 mott.lst:1085  КОМАНДА 00 112 7010  НТЖ   ШКВЫД
    // COMMENT-SOURCE mott.be:1421,1422
    // BE-COMMENT mott.be:1421 добавить шкалу выдачи
    // BE-COMMENT mott.be:1422 сбросить шкалу выдачи
    // SYMTAB SYM - (no .be.tab entry; lst label: .ОБЩ6Д)
    // PROVENANCE [PROVED lst-code] OBJECT 0115701001127010
    emit_word(W_0419, f);
    // === SECTION: .ДА6Е ===
    // --- WORD 0420 @ 076644 ---
    // N_GEN 1096 mott.lst:1089  КОМАНДА 00 111 7013  И     ТАЙНА
    // N_GEN 1097 mott.lst:1090  КОМАНДА 00 015 0000  ИЛИ   Р1
    // COMMENT-SOURCE mott.be:1428,1429
    // BE-COMMENT mott.be:1428 применить маску дуплексных линий
    // BE-COMMENT mott.be:1429 добавить изменения
    // SYMTAB SYM Р1 owner ДИСП70 avrasp.be.tab:223
    // N2 R: +ДИСП70/Р1=001425 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0111701300151425
    emit_word(W_0420, f);
    // --- WORD 0421 @ 076645 ---
    // N_GEN 1098 mott.lst:1091  КОМАНДА 00 012 0000  НТЖ   ВКАНАЛ
    // N_GEN 1099 mott.lst:1092  КОМАНДА 00 111 7201  И     АКТИВН
    // COMMENT-SOURCE mott.be:1430,1431
    // BE-COMMENT mott.be:1430 сравнить с предыдущим значением
    // BE-COMMENT mott.be:1431 оставить только активные линии
    // SYMTAB SYM ВКАНАЛ owner ДИСП70 disp70.be.tab:62
    // N2 L: +ДИСП70/ВКАНАЛ=000461 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012046101117201
    emit_word(W_0421, f);
    // --- WORD 0422 @ 076646 ---
    // N_GEN 1100 mott.lst:1093  КОМАНДА 00 012 0000  НТЖ   ВКАНАЛ
    // N_GEN 1101 mott.lst:1094  КОМАНДА 00 000 0000  ЗП    ВКАНАЛ
    // COMMENT-SOURCE mott.be:1432,1433
    // BE-COMMENT mott.be:1432 выделить изменившиеся биты
    // BE-COMMENT mott.be:1433 обновить канал выдачи
    // SYMTAB SYM ВКАНАЛ owner ДИСП70 disp70.be.tab:62
    // N2 L: +ДИСП70/ВКАНАЛ=000461 +extra 20000
    // N2 R: +ДИСП70/ВКАНАЛ=000461 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012046100000461
    emit_word(W_0422, f);
    // === SECTION: .НЕТ5 ===
    // --- WORD 0423 @ 076647 ---
    // N_GEN 1106 mott.lst:1099  КОМАНДА 16 34 76716  ПР3А   ПИО   VТ19БК(М16)
    // N_GEN 1108 mott.lst:1101  КОМАНДА 16 044 0015  УИИ   М15(М16)
    // COMMENT-SOURCE mott.be:1440,1442
    // BE-COMMENT mott.be:1440 для К-71: переход к обработке ВТ
    // BE-COMMENT mott.be:1442 М15 := М16 (тип?)
    // SYMTAB SYM - (no .be.tab entry; lst label: .НЕТ5)
    // PROVENANCE [PROVED lst-code] OBJECT 7347671670440015
    emit_word(W_0423, f);
    // === SECTION: .ДА7А ===
    // --- WORD 0424 @ 076650 ---
    // N_GEN 1109 mott.lst:1102  КОМАНДА 15 25 77773  СЛИА  -5(М15)
    // N_GEN 1113 mott.lst:1106  КОМАНДА 15 35 76667  ПИНО  ПР3К71(М15)
    // COMMENT-SOURCE mott.be:1443,1449
    // BE-COMMENT mott.be:1443 вычесть 5
    // BE-COMMENT mott.be:1449 для К-71: приформировать выдачу
    // SYMTAB SYM - (no .be.tab entry; lst label: .ДА7А)
    // PROVENANCE [PROVED lst-code] OBJECT 6657777367576667
    emit_word(W_0424, f);
    // --- WORD 0425 @ 076651 ---
    // N_GEN 1121 mott.lst:1114  КОМАНДА 00 010 0000  СЧ
    // N_GEN 1122 mott.lst:1115  КОМАНДА 00 000 0000  ЗП    СЧПР1
    // COMMENT-SOURCE mott.be:1470,1471
    // BE-COMMENT mott.be:1470 очистить СМ
    // BE-COMMENT mott.be:1471 сбросить счётчик прерываний
    // SYMTAB SYM СЧПР1 owner ДИСП70 disp70.be.tab:647
    // N2 R: +ДИСП70/СЧПР1=000401 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010000000000401
    emit_word(W_0425, f);
    // === SECTION: ВДК71 ===
    // --- WORD 0426 @ 076652 ---
    // N_GEN 1123 mott.lst:1116  КОМАНДА 16 24 00004  ВДК71  УИА   4(М16)
    // N_GEN 1124 mott.lst:1117  КОМАНДА 15 010 0000  СЧ    ТСЛК71(М15)
    // COMMENT-SOURCE mott.be:1472,1473
    // BE-COMMENT mott.be:1472 М16 := 4 (число каналов?)
    // BE-COMMENT mott.be:1473 загрузить шкалу каналов К-71
    // SYMTAB SYM ТСЛК71 owner ДИСП70 disp70.be.tab:724
    // N2 R: +ДИСП70/ТСЛК71=001514 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7240000464101514
    emit_word(W_0426, f);
    // --- WORD 0427 @ 076653 ---
    // N_GEN 1125 mott.lst:1118  КОМАНДА 15 26 76663  ПО    ВЛИНК7(М15)
    // N_GEN 1126 mott.lst:1121  КОМАНДА 15 23  0000  МОД   ТБЛК71(М15)
    // COMMENT-SOURCE mott.be:1474,1475
    // BE-COMMENT mott.be:1474 если пусто → влинк7
    // BE-COMMENT mott.be:1475 адрес таблицы
    // SYMTAB SYM ТБЛК71 owner ДИСП70 disp70.be.tab:665
    // N2 R: +ДИСП70/ТБЛК71=001520 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6667666366301520
    emit_word(W_0427, f);
    // --- WORD 0428 @ 076654 ---
    // N_GEN 1127 mott.lst:1122  КОМАНДА 17 24 00000  УИА   (М17)
    // N_GEN 1128 mott.lst:1123  КОМАНДА 15 22 00000  МОДА  (М15)
    // COMMENT-SOURCE mott.be:1476
    // BE-COMMENT mott.be:1476 М17 := 0
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7640000066200000
    emit_word(W_0428, f);
    // --- WORD 0429 @ 076655 ---
    // N_GEN 1129 mott.lst:1124  КОМАНДА 17 110 7127  СЧ    СЧОПТР+1(М17)
    // N_GEN 1130 mott.lst:1125  КОМАНДА 00 112 7032  НТЖ   ВЫДАТЬ
    // COMMENT-SOURCE mott.be:1478,1479
    // BE-COMMENT mott.be:1478 загрузить счётчик опроса
    // BE-COMMENT mott.be:1479 сравнить с текущей выдачей
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7510712701127032
    emit_word(W_0429, f);
    // --- WORD 0430 @ 076656 ---
    // N_GEN 1131 mott.lst:1126  КОМАНДА 15 011 0000  И     ТСЛК71(М15)
    // N_GEN 1132 mott.lst:1127  КОМАНДА 00 112 7032  НТЖ   ВЫДАТЬ
    // COMMENT-SOURCE mott.be:1480,1481
    // BE-COMMENT mott.be:1480 выделить активные
    // BE-COMMENT mott.be:1481 обновить выдачу
    // SYMTAB SYM ТСЛК71 owner ДИСП70 disp70.be.tab:724
    // N2 L: +ДИСП70/ТСЛК71=001514 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6411151401127032
    emit_word(W_0430, f);
    // --- WORD 0431 @ 076657 ---
    // N_GEN 1133 mott.lst:1128  КОМАНДА 00 100 7032  ЗП    ВЫДАТЬ
    // N_GEN 1134 mott.lst:1129  КОМАНДА 17 37 76666  ЦИКЛ  ВД2К71(М17)
    // COMMENT-SOURCE mott.be:1482,1483
    // BE-COMMENT mott.be:1482 сохранить
    // BE-COMMENT mott.be:1483 цикл по каналам
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0100703277776666
    emit_word(W_0431, f);
    // --- WORD 0432 @ 076660 ---
    // N_GEN 1135 mott.lst:1130  КОМАНДА 15 010 0000  СЧ    ТСЛК71(М15)
    // N_GEN 1136 mott.lst:1131  КОМАНДА 00 012 0000  НТЖ   ФАКЕЛ
    // COMMENT-SOURCE mott.be:1484,1485
    // BE-COMMENT mott.be:1484 загрузить шкалу
    // BE-COMMENT mott.be:1485 сбросить активные линии
    // SYMTAB SYM ТСЛК71 owner ДИСП70 disp70.be.tab:724
    // N2 L: +ДИСП70/ТСЛК71=001514 +extra 00000
    // N2 R: +ДИСП70/ФАКЕЛ=001516 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6410151400121516
    emit_word(W_0432, f);
    // --- WORD 0433 @ 076661 ---
    // N_GEN 1137 mott.lst:1132  КОМАНДА 00 000 0000  ЗП    ФАКЕЛ
    // N_GEN 1138 mott.lst:1133  КОМАНДА 00 010 0000  СЧ
    // COMMENT-SOURCE mott.be:1487
    // BE-COMMENT mott.be:1487 очистить
    // SYMTAB SYM ФАКЕЛ owner ДИСП70 disp70.be.tab:744
    // N2 L: +ДИСП70/ФАКЕЛ=001516 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000151600100000
    emit_word(W_0433, f);
    // --- WORD 0434 @ 076662 ---
    // N_GEN 1139 mott.lst:1134  КОМАНДА 15 000 0000  ЗП    ТСЛК71(М15)
    // N_GEN 1140 mott.lst:1135  КОМАНДА 00 30 76667  ПБ    ПР3К71
    // COMMENT-SOURCE mott.be:1488,1489
    // BE-COMMENT mott.be:1488 сбросить шкалу каналов
    // BE-COMMENT mott.be:1489 переход к выдаче
    // SYMTAB SYM ТСЛК71 owner ДИСП70 disp70.be.tab:724
    // N2 L: +ДИСП70/ТСЛК71=001514 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6400151403076667
    emit_word(W_0434, f);
    // === SECTION: ВЛИНК7 ===
    // --- WORD 0435 @ 076663 ---
    // N_GEN 1142 mott.lst:1137  КОМАНДА 00 110 6776  ВЛИНК7 СЧ    ТПП
    // N_GEN 1143 mott.lst:1138  КОМАНДА 00 22 00004  МОДА  4
    // COMMENT-SOURCE mott.be:1491
    // BE-COMMENT mott.be:1491 загрузить маску ТТ
    // SYMTAB SYM - (no .be.tab entry; lst label: ВЛИНК7)
    // PROVENANCE [PROVED lst-code] OBJECT 0110677602200004
    emit_word(W_0435, f);
    // === SECTION: ВД1К71 ===
    // --- WORD 0436 @ 076664 ---
    // N_GEN 1144 mott.lst:1139  КОМАНДА 17 24 77766  ВД1К71 УИА   -10(М17)
    // N_GEN 1145 mott.lst:1140  КОМАНДА 00 112 7000  НТЖ   ТППV
    // COMMENT-SOURCE mott.be:1493,1494
    // BE-COMMENT mott.be:1493 М17 := -10 (счётчик?)
    // BE-COMMENT mott.be:1494 инвертировать по ВТ
    // SYMTAB SYM - (no .be.tab entry; lst label: ВД1К71)
    // PROVENANCE [PROVED lst-code] OBJECT 7647776601127000
    emit_word(W_0436, f);
    // --- WORD 0437 @ 076665 ---
    // N_GEN 1146 mott.lst:1141  КОМАНДА 00 011 0000  И     ФАКЕЛ
    // N_GEN 1147 mott.lst:1142  КОМАНДА 15 000 0000  ЗП    ТСЛК71(М15)
    // COMMENT-SOURCE mott.be:1495,1496
    // BE-COMMENT mott.be:1495 выделить активные линии
    // BE-COMMENT mott.be:1496 сохранить шкалу каналов
    // SYMTAB SYM ФАКЕЛ owner ДИСП70 disp70.be.tab:744
    // N2 L: +ДИСП70/ФАКЕЛ=001516 +extra 10000
    // N2 R: +ДИСП70/ТСЛК71=001514 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011151664001514
    emit_word(W_0437, f);
    // === SECTION: ВД2К71 ===
    // --- WORD 0438 @ 076666 ---
    // N_GEN 1148 mott.lst:1143  КОМАНДА 00 042 0017  ВД2К71 СЧИ   М17
    // N_GEN 1149 mott.lst:1144  КОМАНДА 15 000 0000  ЗП    ТБЛК71(М15)
    // COMMENT-SOURCE mott.be:1497,1498
    // BE-COMMENT mott.be:1497 загрузить счётчик
    // BE-COMMENT mott.be:1498 сохранить в таблице
    // SYMTAB SYM ТБЛК71 owner ДИСП70 disp70.be.tab:665
    // N2 R: +ДИСП70/ТБЛК71=001520 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042001764001520
    emit_word(W_0438, f);
    // === SECTION: ПР3К71 ===
    // --- WORD 0439 @ 076667 ---
    // N_GEN 1150 mott.lst:1145  КОМАНДА 00 010 0000  ПР3К71 СЧ    ВКАНАЛ
    // N_GEN 1151 mott.lst:1146  КОМАНДА 00 115 7032  ИЛИ   ВЫДАТЬ
    // COMMENT-SOURCE mott.be:1499,1500
    // BE-COMMENT mott.be:1499 биты выдачи в телеграфные линии
    // BE-COMMENT mott.be:1500 добавить выдачу
    // SYMTAB SYM ВКАНАЛ owner ДИСП70 disp70.be.tab:62
    // N2 L: +ДИСП70/ВКАНАЛ=000461 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010046101157032
    emit_word(W_0439, f);
    // --- WORD 0440 @ 076670 ---
    // N_GEN 1152 mott.lst:1147  КОМАНДА 00 036 0130  СДА   64+24
    // N_GEN 1153 mott.lst:1148  КОМАНДА 00 040 0000  УИ
    // COMMENT-SOURCE mott.be:1501,1502
    // BE-COMMENT mott.be:1501 сдвинуть вправо на 24
    // BE-COMMENT mott.be:1502 в индекс
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0036013000400000
    emit_word(W_0440, f);
    // --- WORD 0441 @ 076671 ---
    // N_GEN 1154 mott.lst:1149  КОМАНДА 00 033 0140  УВВ   ’140’
    // N_GEN 1155 mott.lst:1150  КОМАНДА 00 110 7010  СЧ    ШКВЫД
    // COMMENT-SOURCE mott.be:1503,1504
    // BE-COMMENT mott.be:1503 выдать в телеграфные каналы
    // BE-COMMENT mott.be:1504 загрузить шкалу выдачи
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0033014001107010
    emit_word(W_0441, f);
    // --- WORD 0442 @ 076672 ---
    // N_GEN 1156 mott.lst:1151  КОМАНДА 00 015 0000  ИЛИ   ШЗПРИ7
    // N_GEN 1157 mott.lst:1152  КОМАНДА 00 012 0000  НТЖ   ШЗПРИ7
    // COMMENT-SOURCE mott.be:1505,1506
    // BE-COMMENT mott.be:1505 добавить запрет приёма К-71
    // BE-COMMENT mott.be:1506 убрать его
    // SYMTAB SYM ШЗПРИ7 owner ВЗУ vzu.be.tab:326
    // N2 L: +ВЗУ/ШЗПРИ7=007010 +extra 50000
    // N2 R: +ВЗУ/ШЗПРИ7=007010 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015701000127010
    emit_word(W_0442, f);
    // --- WORD 0443 @ 076673 ---
    // N_GEN 1158 mott.lst:1153  КОМАНДА 00 011 0000  И     Е48П25
    // N_GEN 1159 mott.lst:1154  КОМАНДА 00 012 0000  НТЖ   ФАКЕЛ
    // COMMENT-SOURCE mott.be:1507,1508
    // BE-COMMENT mott.be:1507 маска 48-25
    // BE-COMMENT mott.be:1508 сравнить с активными линиями
    // SYMTAB SYM Е48П25 owner ДИСП70 disp70.be.tab:196
    // N2 L: +ДИСП70/Е48П25=002647 +extra 10000
    // N2 R: +ДИСП70/ФАКЕЛ=001516 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011264700121516
    emit_word(W_0443, f);
    // --- WORD 0444 @ 076674 ---
    // N_GEN 1160 mott.lst:1155  КОМАНДА 00 015 0000  ИЛИ   ЕСТЬС
    // N_GEN 1161 mott.lst:1156  КОМАНДА 00 111 6777  И     ШКУСТ1
    // COMMENT-SOURCE mott.be:1509,1510
    // BE-COMMENT mott.be:1509 добавить флаг "есть символ"
    // BE-COMMENT mott.be:1510 выделить прямые терминалы
    // SYMTAB SYM ЕСТЬС owner ДИСП70 disp70.be.tab:236
    // N2 L: +ДИСП70/ЕСТЬС=001462 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015146201116777
    emit_word(W_0444, f);
    // --- WORD 0445 @ 076675 ---
    // N_GEN 1162 mott.lst:1157  КОМАНДА 16 26 76676  ПО    ПР4К71(М16)
    // N_GEN 1163 mott.lst:1158  КОМАНДА 00 010 0155  СЧ    Е6
    // COMMENT-SOURCE mott.be:1511,1512
    // BE-COMMENT mott.be:1511 если 0 → пр4к71
    // BE-COMMENT mott.be:1512 иначе установить 6-й разряд
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7267667600100155
    emit_word(W_0445, f);
    // --- WORD 0446 @ 076676 ---
    // N_GEN 1164 mott.lst:1159  КОМАНДА 00 033 0031  ПР4К71 УВВ   ’31’
    // N_GEN 1166 mott.lst:1161  КОМАНДА 16 30 76676  ПБ    ПР4К71(М16)
    // COMMENT-SOURCE mott.be:1513,1515
    // BE-COMMENT mott.be:1513 имитация прерывания ГРП
    // BE-COMMENT mott.be:1514 Имитация прерывания по 6Р. ПРП
    // BE-COMMENT mott.be:1515 на вбоэхл.
    // BE-COMMENT mott.be:1516 переключатель
    // SYMTAB SYM - (no .be.tab entry; lst label: * ИМИТА)
    // PROVENANCE [PROVED lst-code] OBJECT 0033003173076676
    emit_word(W_0446, f);
    // --- WORD 0447 @ 076677 ---
    // N_GEN 1168 mott.lst:1163  КОМАНДА 00 010 0000  СЧ    ГУС
    // N_GEN 1169 mott.lst:1164  КОМАНДА 00 30  0000  ПБ    ВРЗАД
    // COMMENT-SOURCE mott.be:1517,1518
    // BE-COMMENT mott.be:1517 загрузить ГУС
    // BE-COMMENT mott.be:1518 суммирование времени
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // N2 R: +ДИСП70/ВРЗАД=003701 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010047403003701
    emit_word(W_0447, f);
    // === SECTION: ПР4К7А ===
    // --- WORD 0448 @ 076700 ---
    // N_GEN 1170 mott.lst:1165  КОМАНДА 00 30  0000  ПР4К7А ПБ    НПРМБ
    // COMMENT-SOURCE mott.be:1519
    // BE-COMMENT mott.be:1519 ГП?
    // SYMTAB SYM НПРМБ owner ДИСП70 disp70.be.tab:457
    // N2 L: +ДИСП70/НПРМБ=004177 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0300417702200000
    emit_word(W_0448, f);
    // === SECTION: ПР4К7Б ===
    // --- WORD 0449 @ 076701 ---
    // N_GEN 1171 mott.lst:1167  КОМАНДА 00 30  0000  ПР4К7Б ПБ    НПРМБ
    // COMMENT-SOURCE mott.be:1520
    // BE-COMMENT mott.be:1520 может здесь был переход в КОНФУС?
    // SYMTAB SYM НПРМБ owner ДИСП70 disp70.be.tab:457
    // N2 L: +ДИСП70/НПРМБ=004177 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0300417702200000
    emit_word(W_0449, f);
    // --- WORD 0450 @ 076702 ---
    // N_GEN 1172 mott.lst:1169  КОМАНДА 00 30  0000  ВБОЭХЛ ПБ    МАСКА
    // COMMENT-SOURCE mott.be:1521
    // BE-COMMENT mott.be:1521 переход в БОЭК1 (маска)
    // SYMTAB SYM МАСКА owner БОЭК1 boek1.be.tab:194
    // N2 L: +БОЭК1/МАСКА=017506 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0301750602200000
    emit_word(W_0450, f);
    // === SECTION: VТ19 ===
    // --- WORD 0451 @ 076703 ---
    // N_GEN 1182 mott.lst:1180  КОМАНДА 00 036 0034  VТ19   СДА   64-36
    // N_GEN 1183 mott.lst:1181  КОМАНДА 00 111 7000  И     ТППV
    // COMMENT-SOURCE mott.be:1593,1594
    // BE-COMMENT mott.be:1593 выделить состояние ВТ (19-й разряд)
    // BE-COMMENT mott.be:1594 наложить маску разрешённых ВТ
    // SYMTAB SYM VТ19 mott.be.tab:433
    // PROVENANCE [PROVED lst-code] OBJECT 0036003401117000
    emit_word(W_0451, f);
    // --- WORD 0452 @ 076704 ---
    // N_GEN 1184 mott.lst:1182  КОМАНДА 00 000 0000  ЗП    СИМВОЛ
    // N_GEN 1185 mott.lst:1183  КОМАНДА 00 112 7000  НТЖ   ТППV
    // COMMENT-SOURCE mott.be:1595,1596
    // BE-COMMENT mott.be:1595 сохранить принятые биты
    // BE-COMMENT mott.be:1596 инвертировать
    // SYMTAB SYM СИМВОЛ owner ДИСП70 disp70.be.tab:617
    // N2 L: +ДИСП70/СИМВОЛ=001463 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000146301127000
    emit_word(W_0452, f);
    // --- WORD 0453 @ 076705 ---
    // N_GEN 1186 mott.lst:1186  КОМАНДА 00 115 7001  ИЛИ   ШКВИД1
    // N_GEN 1187 mott.lst:1187  КОМАНДА 00 100 7001  ЗП    ШКВИД1
    // COMMENT-SOURCE mott.be:1597,1598
    // BE-COMMENT mott.be:1597 добавить ранее активные ВТ
    // BE-COMMENT mott.be:1598 обновить шкалу под током
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0115700101007001
    emit_word(W_0453, f);
    // --- WORD 0454 @ 076706 ---
    // N_GEN 1188 mott.lst:1188  КОМАНДА 00 115 6777  ИЛИ   ШКУСТ1
    // N_GEN 1189 mott.lst:1189  КОМАНДА 00 100 6777  ЗП    ШКУСТ1
    // COMMENT-SOURCE mott.be:1599,1600
    // BE-COMMENT mott.be:1599 добавить прямые ТТ под током
    // BE-COMMENT mott.be:1600 обновить общую шкалу
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0115677701006777
    emit_word(W_0454, f);
    // --- WORD 0455 @ 076707 ---
    // N_GEN 1190 mott.lst:1190  КОМАНДА 00 012 0000  НТЖ   РАБШК
    // N_GEN 1191 mott.lst:1191  КОМАНДА 00 115 7011  ИЛИ   ШЗПРИМ
    // COMMENT-SOURCE mott.be:1601,1602
    // BE-COMMENT mott.be:1601 сравнить с рабочей шкалой
    // BE-COMMENT mott.be:1602 добавить запрет приёма
    // SYMTAB SYM РАБШК owner ДИСП70 disp70.be.tab:564
    // N2 L: +ДИСП70/РАБШК=001155 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012115501157011
    emit_word(W_0455, f);
    // --- WORD 0456 @ 076710 ---
    // N_GEN 1192 mott.lst:1192  КОМАНДА 00 112 7011  НТЖ   ШЗПРИМ
    // N_GEN 1193 mott.lst:1193  КОМАНДА 00 011 0000  И     СИМВОЛ
    // COMMENT-SOURCE mott.be:1603,1604
    // BE-COMMENT mott.be:1603 убрать запрет
    // BE-COMMENT mott.be:1604 выделить изменения
    // SYMTAB SYM СИМВОЛ owner ДИСП70 disp70.be.tab:617
    // N2 R: +ДИСП70/СИМВОЛ=001463 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0112701100111463
    emit_word(W_0456, f);
    // --- WORD 0457 @ 076711 ---
    // N_GEN 1194 mott.lst:1194  КОМАНДА 00 000 0000  ЗП    Р1
    // N_GEN 1195 mott.lst:1195  КОМАНДА 00 015 0000  ИЛИ   РАБШК
    // COMMENT-SOURCE mott.be:1605,1606
    // BE-COMMENT mott.be:1605 сохранить в Р1
    // BE-COMMENT mott.be:1606 добавить к рабочей шкале
    // SYMTAB SYM Р1 owner ДИСП70 avrasp.be.tab:223
    // N2 L: +ДИСП70/Р1=001425 +extra 00000
    // N2 R: +ДИСП70/РАБШК=001155 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000142500151155
    emit_word(W_0457, f);
    // --- WORD 0458 @ 076712 ---
    // N_GEN 1196 mott.lst:1196  КОМАНДА 00 111 6777  И     ШКУСТ1
    // N_GEN 1197 mott.lst:1197  КОМАНДА 00 000 0000  ЗП    РАБШК
    // COMMENT-SOURCE mott.be:1607,1608
    // BE-COMMENT mott.be:1607 оставить только под током
    // BE-COMMENT mott.be:1608 обновить рабочую шкалу
    // SYMTAB SYM РАБШК owner ДИСП70 disp70.be.tab:564
    // N2 R: +ДИСП70/РАБШК=001155 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0111677700001155
    emit_word(W_0458, f);
    // --- WORD 0459 @ 076713 ---
    // N_GEN 1198 mott.lst:1198  КОМАНДА 00 110 7000  СЧ    ТППV
    // N_GEN 1199 mott.lst:1199  КОМАНДА 00 100 7201  ЗП    АКТИВН
    // COMMENT-SOURCE mott.be:1609,1610
    // BE-COMMENT mott.be:1609 загрузить маску ВТ
    // BE-COMMENT mott.be:1610 сохранить как активные линии
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0110700001007201
    emit_word(W_0459, f);
    // --- WORD 0460 @ 076714 ---
    // N_GEN 1200 mott.lst:1200  КОМАНДА 00 010 0000  СЧ    РАБШК
    // N_GEN 1201 mott.lst:1201  КОМАНДА 00 111 7001  И     ШКВИД1
    // COMMENT-SOURCE mott.be:1611,1612
    // BE-COMMENT mott.be:1611 загрузить рабочую шкалу
    // BE-COMMENT mott.be:1612 оставить только ВТ-340
    // SYMTAB SYM РАБШК owner ДИСП70 disp70.be.tab:564
    // N2 L: +ДИСП70/РАБШК=001155 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010115501117001
    emit_word(W_0460, f);
    // --- WORD 0461 @ 076715 ---
    // N_GEN 1202 mott.lst:1202  КОМАНДА 16 24 00000  УИА   (М16)
    // N_GEN 1203 mott.lst:1203  КОМАНДА 00 27 76620  ПЕ    ПР1
    // COMMENT-SOURCE mott.be:1613,1614
    // BE-COMMENT mott.be:1613 М16 := 0 (признак ВТ)
    // BE-COMMENT mott.be:1614 перейти к выделению символов
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7240000002776620
    emit_word(W_0461, f);
    // === SECTION: VТ19БК ===
    // --- WORD 0462 @ 076716 ---
    // N_GEN 1216 mott.lst:1216  КОМАНДА 00 010 0000  VТ19БК СЧ    МГРП
    // N_GEN 1217 mott.lst:1217  КОМАНДА 00 015 0140  ИЛИ   Е19
    // COMMENT-SOURCE mott.be:1639,1640
    // BE-COMMENT mott.be:1639 загрузить маску ГРП
    // BE-COMMENT mott.be:1640 установить 19-й разряд
    // SYMTAB SYM МГРП owner ДИСП70 disp70.be.tab:402
    // N2 L: +ДИСП70/МГРП=001455 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010145500150140
    emit_word(W_0462, f);
    // --- WORD 0463 @ 076717 ---
    // N_GEN 1218 mott.lst:1218  КОМАНДА 00 000 0000  ЗП    МГРП
    // N_GEN 1219 mott.lst:1219  КОМАНДА 15 24 00001  УИА   1(М15)
    // COMMENT-SOURCE mott.be:1641,1642
    // BE-COMMENT mott.be:1641 обновить маску
    // BE-COMMENT mott.be:1642 М15 := 1 (признак для вдк71)
    // SYMTAB SYM МГРП owner ДИСП70 disp70.be.tab:402
    // N2 L: +ДИСП70/МГРП=001455 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000145566400001
    emit_word(W_0463, f);
    // --- WORD 0464 @ 076720 ---
    // N_GEN 1220 mott.lst:1220  КОМАНДА 00 30 76652  ПБ    ВДК71
    // COMMENT-SOURCE mott.be:1643
    // BE-COMMENT mott.be:1643 переход к локальной обработке
    // SYMTAB SYM - (no .be.tab entry; lst label: *******)
    // PROVENANCE [PROVED lst-code] OBJECT 0307665202200000
    emit_word(W_0464, f);
    // === SECTION: ВЫД4 ===
    // --- WORD 0465 @ 076721 ---
    // N_GEN 1228 mott.lst:1229  КОМАНДА 16 010 0000  ВЫД4   СЧ    (М16)
    // N_GEN 1229 mott.lst:1230  КОМАНДА 00 013 0162  СЛЦ   Е1
    // COMMENT-SOURCE mott.be:1651,1652
    // BE-COMMENT mott.be:1651 загрузить счётчик выданных слов
    // BE-COMMENT mott.be:1652 увеличить на 1
    // SYMTAB SYM ВЫД4 mott.be.tab:35
    // PROVENANCE [PROVED lst-code] OBJECT 7010000000130162
    emit_word(W_0465, f);
    // --- WORD 0466 @ 076722 ---
    // N_GEN 1230 mott.lst:1231  КОМАНДА 16 000 0000  ЗП    (М16)
    // N_GEN 1231 mott.lst:1232  КОМАНДА 17 25 00001  СЛИА  1(М17)
    // COMMENT-SOURCE mott.be:1653,1654
    // BE-COMMENT mott.be:1653 обновить счётчик
    // BE-COMMENT mott.be:1654 увеличить адрес (М17)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7000000076500001
    emit_word(W_0466, f);
    // --- WORD 0467 @ 076723 ---
    // N_GEN 1232 mott.lst:1233  КОМАНДА 00 013 0000  СЛЦ   Е15П1
    // N_GEN 1233 mott.lst:1234  КОМАНДА 16 012 0003  НТЖ   3(М16)
    // COMMENT-SOURCE mott.be:1655,1656
    // BE-COMMENT mott.be:1655 добавить -1 (проверка границы)
    // BE-COMMENT mott.be:1656 сравнить с длиной рекорда
    // SYMTAB SYM Е15П1 owner ДИСП70 disp70.be.tab:117
    // N2 L: +ДИСП70/Е15П1=000166 +extra 30000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0013016670120003
    emit_word(W_0467, f);
    // --- WORD 0468 @ 076724 ---
    // N_GEN 1234 mott.lst:1235  КОМАНДА 00 011 0000  И     Е15П1
    // N_GEN 1235 mott.lst:1236  КОМАНДА 00 27 76731  ПЕ    ВЫД4А
    // COMMENT-SOURCE mott.be:1658
    // BE-COMMENT mott.be:1658 если не равен → выд4а (продолжить)
    // SYMTAB SYM Е15П1 owner ДИСП70 disp70.be.tab:117
    // N2 L: +ДИСП70/Е15П1=000166 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011016602776731
    emit_word(W_0468, f);
    // --- WORD 0469 @ 076725 ---
    // N_GEN 1236 mott.lst:1237  КОМАНДА 16 010 0001  СЧ    1(М16)
    // N_GEN 1237 mott.lst:1238  КОМАНДА 00 26 76732  ПО    ВЫД4Б
    // COMMENT-SOURCE mott.be:1659,1660
    // BE-COMMENT mott.be:1659 загрузить ссылку на следующий
    // BE-COMMENT mott.be:1660 если нет → выд4б (конец)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7010000102676732
    emit_word(W_0469, f);
    // --- WORD 0470 @ 076726 ---
    // N_GEN 1238 mott.lst:1239  КОМАНДА 15 000 0000  ЗП    ТБЛ+24(М15)
    // N_GEN 1239 mott.lst:1240  КОМАНДА 00 040 0017  УИ    М17
    // COMMENT-SOURCE mott.be:1661,1662
    // BE-COMMENT mott.be:1661 обновить ТБЛ (адрес рекорда)
    // BE-COMMENT mott.be:1662 М17 := адрес начала
    // SYMTAB SYM ТБЛ owner КИТ kit.be.tab:149
    // N2 L: +КИТ/ТБЛ=072366 +literal 00030 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6500241600400017
    emit_word(W_0470, f);
    // --- WORD 0471 @ 076727 ---
    // N_GEN 1240 mott.lst:1241  КОМАНДА 00 042 0015  СЧИ   М15
    // N_GEN 1241 mott.lst:1242  КОМАНДА 00 113 7160  СЛЦ   СВИСТ8
    // COMMENT-SOURCE mott.be:1663,1664
    // BE-COMMENT mott.be:1663 номер терминала
    // BE-COMMENT mott.be:1664 добавить смещение
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0042001501137160
    emit_word(W_0471, f);
    // --- WORD 0472 @ 076730 ---
    // N_GEN 1242 mott.lst:1243  КОМАНДА 00 30 77131  ПБ    ПРЯТ
    // COMMENT-SOURCE mott.be:1665
    // BE-COMMENT mott.be:1665 перейти к обработке
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0307713102200000
    emit_word(W_0472, f);
    // === SECTION: ВЫД4А ===
    // --- WORD 0473 @ 076731 ---
    // N_GEN 1243 mott.lst:1245  КОМАНДА 17 010 0011  ВЫД4А  СЧ    9(М17)
    // N_GEN 1244 mott.lst:1246  КОМАНДА 00 27  0000  ПЕ    ВДСN3
    // COMMENT-SOURCE mott.be:1666,1667
    // BE-COMMENT mott.be:1666 загрузить очередной байт (Н)
    // BE-COMMENT mott.be:1667 если не 0 → выдача символа
    // SYMTAB SYM ВДСN3 owner БОЭК1 boek1.be.tab:25
    // N2 R: +БОЭК1/ВДСN3=017372 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7410001102717372
    emit_word(W_0473, f);
    // === SECTION: ВЫД4Б ===
    // --- WORD 0474 @ 076732 ---
    // N_GEN 1245 mott.lst:1247  КОМАНДА 16 24  0000  ВЫД4Б  УИА   БМВ(М16)
    // N_GEN 1246 mott.lst:1248  КОМАНДА 15 25 00030  СЛИА  24(М15)
    // COMMENT-SOURCE mott.be:1668,1669
    // BE-COMMENT mott.be:1668 выдали всё: адрес возврата
    // BE-COMMENT mott.be:1669 смещение для будильника
    // SYMTAB SYM БМВ owner ДИСП70 disp70.be.tab:38
    // N2 L: +ДИСП70/БМВ=003750 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7240375066500030
    emit_word(W_0474, f);
    // --- WORD 0475 @ 076733 ---
    // N_GEN 1247 mott.lst:1251  КОМАНДА 15 000 0000  ЗП    ВППС(М15)
    // N_GEN 1248 mott.lst:1252  КОМАНДА 00 30 76552  ПБ    КОНВЫД
    // COMMENT-SOURCE mott.be:1670,1671
    // BE-COMMENT mott.be:1670 гашение будильника
    // BE-COMMENT mott.be:1671 завершить выдачу
    // SYMTAB SYM ВППС owner КИТ kit.be.tab:8
    // N2 L: +КИТ/ВППС=072721 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6500272103076552
    emit_word(W_0475, f);
    // === SECTION: ВЫД4В ===
    // --- WORD 0476 @ 076734 ---
    // N_GEN 1249 mott.lst:1253  КОМАНДА 00 010 0000  ВЫД4В  СЧ
    // N_GEN 1250 mott.lst:1254  КОМАНДА 00 30  0000  ПБ    ВДСN1
    // COMMENT-SOURCE mott.be:1672,1673
    // BE-COMMENT mott.be:1672 очистить СМ
    // BE-COMMENT mott.be:1673 переход к выдаче символа (БОЭК1)
    // SYMTAB SYM ВДСN1 owner БОЭК1 boek1.be.tab:24
    // N2 R: +БОЭК1/ВДСN1=017365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010000003017365
    emit_word(W_0476, f);
    // === SECTION: ЭКО ===
    // --- WORD 0477 @ 076735 ---
    // N_GEN 1252 mott.lst:1256  КОМАНДА 0000000000 000000  ЭКО    КОНД  (2)В’0’
    // COMMENT-SOURCE mott.be:1675
    // BE-COMMENT mott.be:1675 экстракод обмена (2 слова)
    // SYMTAB SYM ЭКО mott.be.tab:409
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0477, f);
    // --- WORD 0478 @ 076736 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0478, f);
    // === SECTION: П175 ===
    // --- WORD 0479 @ 076737 ---
    // N_GEN 1253 mott.lst:1257  КОМАНДА 0000000000 000175  П175   КОНД  В’175’
    // COMMENT-SOURCE mott.be:1676
    // BE-COMMENT mott.be:1676 константа 175₈
    // SYMTAB SYM П175 mott.be.tab:272
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000175
    emit_word(W_0479, f);
    // --- WORD 0480 @ 076740 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0480, f);
    // --- WORD 0481 @ 076741 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0481, f);
    // === SECTION: ПЕОТ ===
    // --- WORD 0482 @ 076742 ---
    // N_GEN 1255 mott.lst:1259  КОМАНДА 0000000000 000207  ПЕОТ   КОНД  В’207’
    // COMMENT-SOURCE mott.be:1678
    // BE-COMMENT mott.be:1678 константа 207₈
    // SYMTAB SYM ПЕОТ mott.be.tab:278
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000207
    emit_word(W_0482, f);
    // === SECTION: КЗП2 ===
    // --- WORD 0483 @ 076743 ---
    // N_GEN 1256 mott.lst:1260  КОМАНДА 5400000000 000000  КЗП2   КОНД
    // М44В’13’
    // COMMENT-SOURCE mott.be:1679
    // BE-COMMENT mott.be:1679 конец приёма 2
    // BE-COMMENT mott.be:1681 тт0 – НАЧАЛЬНАЯ КОНСТАНТА ДЛЯ ТЕЛЕТАЙПА ТТ-0.
    // BE-COMMENT mott.be:1682 СОДЕРЖИТ УПАКОВАННЫЕ КОДЫ УПРАВЛЯЮЩИХ СИМВОЛОВ
    // BE-COMMENT mott.be:1683 (ВОЗВРАТ КАРЕТКИ, ПЕРЕВОД СТРОКИ И Т.Д.).
    // SYMTAB SYM - (no .be.tab entry; lst label: КЗП2)
    // PROVENANCE [PROVED lst-data] OBJECT 5400000000000000
    emit_word(W_0483, f);
    // === SECTION: ТТ0 ===
    // --- WORD 0484 @ 076744 ---
    // N_GEN 1262 mott.lst:1266  КОМАНДА 0001743707 617437  ТТ0    КОНД
    // В’0001743707617437’
    // COMMENT-SOURCE mott.be:1685
    // BE-COMMENT mott.be:1685 константа ТТ-0
    // BE-COMMENT mott.be:1687 тт4 – НАЧАЛЬНАЯ КОНСТАНТА ДЛЯ ТЕЛЕТАЙПА ТТ-4.
    // BE-COMMENT mott.be:1688 АНАЛОГИЧНО СОДЕРЖИТ УПАКОВАННЫЕ КОДЫ ДЛЯ ИНИЦ.
    // SYMTAB SYM ТТ0 mott.be.tab:343
    // PROVENANCE [PROVED lst-data] OBJECT 0001743707617437
    emit_word(W_0484, f);
    // === SECTION: ТТ4 ===
    // --- WORD 0485 @ 076745 ---
    // N_GEN 1267 mott.lst:1271  КОМАНДА 0010020040 100200  ТТ4    КОНД
    // В’0010020040100200’
    // COMMENT-SOURCE mott.be:1690
    // BE-COMMENT mott.be:1690 константа ТТ-4
    // BE-COMMENT mott.be:1692 NLС – МАССИВ КОДОВ ПЕРЕВОДА СТРОКИ (NEW LINE)
    // BE-COMMENT mott.be:1693 ДЛЯ РАЗНЫХ ТЕРМИНАЛОВ. КАЖДОЕ 48-РАЗРЯДНОЕ
    // BE-COMMENT mott.be:1694 СЛОВО ХРАНИТ НЕСКОЛЬКО 6-БИТНЫХ СИМВОЛОВ
    // BE-COMMENT mott.be:1695 (ДО 8 ШТУК), КОТОРЫЕ ПОСЛЕДОВАТЕЛЬНО
    // BE-COMMENT mott.be:1696 ИЗВЛЕКАЮТСЯ ПРОЦЕДУРОЙ NL3А И ВСТАВЛЯЮТСЯ
    // BE-COMMENT mott.be:1697 В ВЫХОДНОЙ БУФЕР ПРИ ПЕРЕХОДЕ НА НОВУЮ СТРОКУ.
    // BE-COMMENT mott.be:1698 КОНКРЕТНЫЙ НАБОР ЗАВИСИТ ОТ ТИПА ТЕРМИНАЛА
    // BE-COMMENT mott.be:1699 (ТТ, ВТ-340, КОНСУЛ) И РЕЖИМА (С ВОЗВРАТОМ
    // BE-COMMENT mott.be:1700 КАРЕТКИ ИЛИ БЕЗ).
    // SYMTAB SYM ТТ4 mott.be.tab:346
    // PROVENANCE [PROVED lst-data] OBJECT 0010020040100200
    emit_word(W_0485, f);
    // === SECTION: NLС ===
    // --- WORD 0486 @ 076746 ---
    // N_GEN 1279 mott.lst:1283  КОМАНДА 3026114230 461000  NLС    КОНД
    // В’3026114230461000’
    // COMMENT-SOURCE mott.be:1702
    // BE-COMMENT mott.be:1702 NL для ТТ (CR+LF)
    // SYMTAB SYM NLС mott.be.tab:421
    // PROVENANCE [PROVED lst-data] OBJECT 3026114230461000
    emit_word(W_0486, f);
    // --- WORD 0487 @ 076747 ---
    // N_GEN 1280 mott.lst:1284  КОМАНДА 3026117430 461000  КОНД
    // В’3026117430461000’
    // COMMENT-SOURCE mott.be:1703
    // BE-COMMENT mott.be:1703 NL для ТТ (вариант)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 3026117430461000
    emit_word(W_0487, f);
    // --- WORD 0488 @ 076750 ---
    // N_GEN 1281 mott.lst:1285  КОМАНДА 3027517236 475000  КОНД
    // В’3027517236475000’
    // COMMENT-SOURCE mott.be:1704
    // BE-COMMENT mott.be:1704 NL для ВТ-340 (CR+LF)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 3027517236475000
    emit_word(W_0488, f);
    // --- WORD 0489 @ 076751 ---
    // N_GEN 1282 mott.lst:1286  КОМАНДА 0040000000 000000  КОНД  П’200000’
    // COMMENT-SOURCE mott.be:1705
    // BE-COMMENT mott.be:1705 NL для консула (CR)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 0040000000000000
    emit_word(W_0489, f);
    // --- WORD 0490 @ 076752 ---
    // N_GEN 1283 mott.lst:1287  КОМАНДА 0000000000 000334  КОНД
    // В’0000000000000334’
    // COMMENT-SOURCE mott.be:1706
    // BE-COMMENT mott.be:1706 дополнительные коды
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000334
    emit_word(W_0490, f);
    // --- WORD 0491 @ 076753 ---
    // N_GEN 1284 mott.lst:1288  КОМАНДА 7760621062 200000  КОНД
    // В’7760621062200000’
    // COMMENT-SOURCE mott.be:1707
    // BE-COMMENT mott.be:1707 (вероятно, LF для ВТ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 7760621062200000
    emit_word(W_0491, f);
    // --- WORD 0492 @ 076754 ---
    // N_GEN 1285 mott.lst:1289  КОМАНДА 4000717075 605540  КОНД
    // В’4000717075605540’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 4000717075605540
    emit_word(W_0492, f);
    // --- WORD 0493 @ 076755 ---
    // N_GEN 1286 mott.lst:1290  КОМАНДА 7770423262 200000  КОНД
    // В’7770423262200000’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 7770423262200000
    emit_word(W_0493, f);
    // --- WORD 0494 @ 076756 ---
    // N_GEN 1287 mott.lst:1291  КОМАНДА 7770756064 605540  КОНД
    // В’7770756064605540’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 7770756064605540
    emit_word(W_0494, f);
    // === SECTION: АТС ===
    // --- WORD 0495 @ 076757 ---
    // N_GEN 1291 mott.lst:1295  КОМАНДА 3645615400 000000  АТС    КОНД
    // В’3645615400000000’
    // COMMENT-SOURCE mott.be:1714
    // BE-COMMENT mott.be:1714 код AT
    // BE-COMMENT mott.be:1716 НЕДОПС – КОД "НЕДОПУСТИМЫЙ СИМВОЛ", ВЫДАВАЕМЫЙ
    // BE-COMMENT mott.be:1717 ПРИ ОБНАРУЖЕНИИ НЕКОРРЕКТНОГО ВХОДНОГО КОДА.
    // SYMTAB SYM АТС mott.be.tab:11
    // PROVENANCE [PROVED lst-data] OBJECT 3645615400000000
    emit_word(W_0495, f);
    // === SECTION: НЕДОПС ===
    // --- WORD 0496 @ 076760 ---
    // N_GEN 1296 mott.lst:1300  КОМАНДА 3643743300 000000  НЕДОПС КОНД
    // В’3643743300000000’
    // COMMENT-SOURCE mott.be:1719
    // BE-COMMENT mott.be:1719 недопустимый код
    // SYMTAB SYM НЕДОПС mott.be.tab:237
    // PROVENANCE [PROVED lst-data] OBJECT 3643743300000000
    emit_word(W_0496, f);
    // --- WORD 0497 @ 076761 ---
    // N_GEN 1297 mott.lst:1301  КОМАНДА 2331142522 000000  КОНД
    // В’2331142522000000’
    // COMMENT-SOURCE mott.be:1720
    // BE-COMMENT mott.be:1720 текст сообщения об ошибке
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 2331142522000000
    emit_word(W_0497, f);
    // --- WORD 0498 @ 076762 ---
    // N_GEN 1298 mott.lst:1302  КОМАНДА 0105062310 000000  КОНД
    // В’0105062310000000’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 0105062310000000
    emit_word(W_0498, f);
    // --- WORD 0499 @ 076763 ---
    // N_GEN 1299 mott.lst:1303  КОМАНДА 6021021047 000000  КОНД
    // В’6021021047000000’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 6021021047000000
    emit_word(W_0499, f);
    // === SECTION: ГАШТСЛ ===
    // --- WORD 0500 @ 076764 ---
    // N_GEN 1304 mott.lst:1308  КОМАНДА 7777010377 777777  ГАШТСЛ КОНД
    // М26В’1757’В’-1’
    // COMMENT-SOURCE mott.be:1727
    // BE-COMMENT mott.be:1727 маска гашения ТСЛ
    // SYMTAB SYM - (no .be.tab entry; lst label: ГАШТСЛ)
    // PROVENANCE [PROVED lst-data] OBJECT 7777010377777777
    emit_word(W_0500, f);
    // === SECTION: П34 ===
    // --- WORD 0501 @ 076765 ---
    // N_GEN 1305 mott.lst:1309  КОМАНДА 0000000000 000034  П34    КОНД
    // В’0000000000000034’
    // COMMENT-SOURCE mott.be:1728
    // BE-COMMENT mott.be:1728 константа 34₈ (код ETX)
    // SYMTAB SYM - (no .be.tab entry; lst label: П34)
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000034
    emit_word(W_0501, f);
    // === SECTION: Е48Е24 ===
    // --- WORD 0502 @ 076766 ---
    // N_GEN 1306 mott.lst:1310  КОМАНДА 4000000040 000000  Е48Е24 КОНД
    // М47В’1’М23В’1’
    // COMMENT-SOURCE mott.be:1729
    // BE-COMMENT mott.be:1729 маска 48 и 24 разрядов
    // BE-COMMENT mott.be:1732 СТРУКТУРА РЕКОРДА (БУФЕРА ПРИЁМА/ВЫДАЧИ)
    // BE-COMMENT mott.be:1733 РЕКОРД СОДЕРЖИТ ДО 32 СЛОВ. НИЖЕ ПРИВЕДЕНЫ
    // BE-COMMENT mott.be:1734 СМЕЩЕНИЯ ПОЛЕЙ ВНУТРИ РЕКОРДА.
    // SYMTAB SYM Е48Е24 mott.be.tab:113
    // PROVENANCE [PROVED lst-data] OBJECT 4000000040000000
    emit_word(W_0502, f);
    // === SECTION: КОТ ===
    // --- WORD 0503 @ 076767 ---
    // N_GEN 1323 mott.lst:1329  КОМАНДА 0000000003 000000  КОТ    КОНД
    // П’000/00’
    // COMMENT-SOURCE mott.be:1746
    // BE-COMMENT mott.be:1746 константа для отмены
    // SYMTAB SYM КОТ mott.be.tab:187
    // PROVENANCE [PROVED lst-data] OBJECT 0000000003000000
    emit_word(W_0503, f);
    // === SECTION: ШСТRLО ===
    // --- WORD 0504 @ 076770 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШСТRLО mott.be.tab:405
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0504, f);
    // --- WORD 0505 @ 076771 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0505, f);
    // === SECTION: МЫЖДЕМ ===
    // --- WORD 0506 @ 076772 ---
    // N_GEN 1325 mott.lst:1331  КОМАНДА 0000000000 000000  МЫЖДЕМ КОНД  В’0’
    // COMMENT-SOURCE mott.be:1748
    // BE-COMMENT mott.be:1748 задачи, закрытые из-за занятости ТТ
    // SYMTAB SYM МЫЖДЕМ mott.be.tab:228
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0506, f);
    // === SECTION: ШКОЛА ===
    // --- WORD 0507 @ 076773 ---
    // N_GEN 1326 mott.lst:1332  КОМАНДА 0000000000 000000  ШКОЛА  КОНД  В’0’
    // COMMENT-SOURCE mott.be:1749
    // BE-COMMENT mott.be:1749 начать выдачу только при РНМ=0
    // SYMTAB SYM ШКОЛА mott.be.tab:389
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0507, f);
    // === SECTION: АСОТ ===
    // --- WORD 0508 @ 076774 ---
    // N_GEN 1327 mott.lst:1333  КОМАНДА 0000000000 000000  АСОТ   КОНД  В’0’
    // COMMENT-SOURCE mott.be:1750
    // BE-COMMENT mott.be:1750 операторские терминалы АС (8 позиций)
    // SYMTAB SYM АСОТ mott.be.tab:9
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0508, f);
    // === SECTION: СЛОN ===
    // --- WORD 0509 @ 076775 ---
    // N_GEN 1328 mott.lst:1334  КОМАНДА 0000000000 000000  СЛОN   КОНД  В’0’
    // COMMENT-SOURCE mott.be:1751
    // BE-COMMENT mott.be:1751 свободные логические номера
    // SYMTAB SYM СЛОN mott.be.tab:322
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0509, f);
    // === SECTION: ТПП ===
    // --- WORD 0510 @ 076776 ---
    // N_GEN 1329 mott.lst:1335  КОМАНДА 7777600000 000000  ТПП    КОНД
    // В’7777600000000000’
    // COMMENT-SOURCE mott.be:1752
    // BE-COMMENT mott.be:1752 маска опроса ТТ
    // SYMTAB SYM ТПП mott.be.tab:339
    // PROVENANCE [PROVED lst-data] OBJECT 7777600000000000
    emit_word(W_0510, f);
    // === SECTION: ШКУСТ1 ===
    // --- WORD 0511 @ 076777 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШКУСТ1 mott.be.tab:395
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0511, f);
    // === SECTION: ТППV ===
    // --- WORD 0512 @ 077000 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ТППV mott.be.tab:340
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0512, f);
    // === SECTION: ШКВИД1 ===
    // --- WORD 0513 @ 077001 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШКВИД1 mott.be.tab:379
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0513, f);
    // === SECTION: ШКОТЛ ===
    // --- WORD 0514 @ 077002 ---
    // N_GEN 1339 mott.lst:1345  КОМАНДА 0000000000 000000  ШКОТЛ  КОНД  В’0’
    // COMMENT-SOURCE mott.be:1766
    // BE-COMMENT mott.be:1766 терминалы отладчика
    // SYMTAB SYM ШКОТЛ mott.be.tab:393
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0514, f);
    // === SECTION: ШЗНКТ ===
    // --- WORD 0515 @ 077003 ---
    // N_GEN 1340 mott.lst:1346  КОМАНДА 0000000000 000000  ШЗНКТ  КОНД  В’0’
    // COMMENT-SOURCE mott.be:1767
    // BE-COMMENT mott.be:1767 занятые терминалы (не операторские)
    // SYMTAB SYM ШЗНКТ mott.be.tab:374
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0515, f);
    // === SECTION: ШЗНКТ1 ===
    // --- WORD 0516 @ 077004 ---
    // N_GEN 1341 mott.lst:1347  КОМАНДА 0000000000 000000  ШЗНКТ1 КОНД  В’0’
    // COMMENT-SOURCE mott.be:1768
    // BE-COMMENT mott.be:1768 работающие терминалы снятых задач
    // SYMTAB SYM ШЗНКТ1 mott.be.tab:373
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0516, f);
    // === SECTION: ШКЭ71 ===
    // --- WORD 0517 @ 077005 ---
    // N_GEN 1342 mott.lst:1348  КОМАНДА 0000000000 000000  ШКЭ71  КОНД  В’0’
    // COMMENT-SOURCE mott.be:1769
    // BE-COMMENT mott.be:1769 терминал работает для Э71
    // SYMTAB SYM ШКЭ71 mott.be.tab:397
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0517, f);
    // === SECTION: ШКВЭ71 ===
    // --- WORD 0518 @ 077006 ---
    // N_GEN 1343 mott.lst:1349  КОМАНДА 0000000000 000000  ШКВЭ71 КОНД  В’0’
    // COMMENT-SOURCE mott.be:1770
    // BE-COMMENT mott.be:1770 выдача от Э71
    // SYMTAB SYM ШКВЭ71 mott.be.tab:382
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0518, f);
    // === SECTION: ШКОПР ===
    // --- WORD 0519 @ 077007 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШКОПР mott.be.tab:390
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0519, f);
    // === SECTION: ШКВЫД ===
    // --- WORD 0520 @ 077010 ---
    // N_GEN 1345 mott.lst:1351  КОМАНДА 0000000000 000000  ШКВЫД  КОНД  В’0’
    // COMMENT-SOURCE mott.be:1772
    // BE-COMMENT mott.be:1772 терминал выдаёт
    // SYMTAB SYM ШКВЫД mott.be.tab:381
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0520, f);
    // === SECTION: ШЗПРИМ ===
    // --- WORD 0521 @ 077011 ---
    // N_GEN 1346 mott.lst:1352  КОМАНДА 0000000000 000000  ШЗПРИМ КОНД  В’0’
    // COMMENT-SOURCE mott.be:1773
    // BE-COMMENT mott.be:1773 запрещён приём с терминала
    // SYMTAB SYM ШЗПРИМ mott.be.tab:375
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0521, f);
    // === SECTION: Ш31 ===
    // --- WORD 0522 @ 077012 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM Ш31 mott.be.tab:366
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0522, f);
    // === SECTION: ТАЙНА ===
    // --- WORD 0523 @ 077013 ---
    // N_GEN 1348 mott.lst:1354  КОМАНДА 7777777777 777777  ТАЙНА  КОНД  В’-1’
    // COMMENT-SOURCE mott.be:1775
    // BE-COMMENT mott.be:1775 терминалы с разорванным дуплексом
    // SYMTAB SYM ТАЙНА mott.be.tab:333
    // PROVENANCE [PROVED lst-data] OBJECT 7777777777777777
    emit_word(W_0523, f);
    // === SECTION: ШКОКВД ===
    // --- WORD 0524 @ 077014 ---
    // N_GEN 1349 mott.lst:1355  КОМАНДА 0000000000 000000  ШКОКВД КОНД  В’0’
    // COMMENT-SOURCE mott.be:1776
    // BE-COMMENT mott.be:1776 терминал окончил выдачу
    // SYMTAB SYM ШКОКВД mott.be.tab:388
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0524, f);
    // === SECTION: ШТО ===
    // --- WORD 0525 @ 077015 ---
    // N_GEN 1350 mott.lst:1356  КОМАНДА 0000000000 000000  ШТО    КОНД  В’0’
    // COMMENT-SOURCE mott.be:1777
    // BE-COMMENT mott.be:1777 работа отладчику – конец приёма, обрыв
    // SYMTAB SYM ШТО mott.be.tab:407
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0525, f);
    // === SECTION: ШКЗАК ===
    // --- WORD 0526 @ 077016 ---
    // N_GEN 1351 mott.lst:1357  КОМАНДА 0000000000 000000  ШКЗАК  КОНД  В’0’
    // COMMENT-SOURCE mott.be:1778
    // BE-COMMENT mott.be:1778 заявка на выдачу от ОС
    // BE-COMMENT mott.be:1780 ШКАЛЫ РАБОТ (ШКОРАБ)
    // SYMTAB SYM ШКЗАК mott.be.tab:383
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0526, f);
    // === SECTION: ШКОРАБ ===
    // --- WORD 0527 @ 077017 ---
    // N_GEN 1355 mott.lst:1361  КОМАНДА 0000000000 000000  ШКОРАБ КОНД  В’0’
    // COMMENT-SOURCE mott.be:1782
    // BE-COMMENT mott.be:1782 шкала работ
    // SYMTAB SYM ШКОРАБ mott.be.tab:392
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0527, f);
    // === SECTION: ШКЗАПР ===
    // --- WORD 0528 @ 077020 ---
    // N_GEN 1356 mott.lst:1362  КОМАНДА 0000000000 000000  ШКЗАПР КОНД  В’0’
    // COMMENT-SOURCE mott.be:1783
    // BE-COMMENT mott.be:1783 E47 (ЕЗАКП) – конец приёма, его отмена
    // SYMTAB SYM ШКЗАПР mott.be.tab:385
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0528, f);
    // === SECTION: ШБУДИЛ ===
    // --- WORD 0529 @ 077021 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШБУДИЛ mott.be.tab:369
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0529, f);
    // === SECTION: ШКНОВ ===
    // --- WORD 0530 @ 077022 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШКНОВ mott.be.tab:387
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0530, f);
    // === SECTION: ШКАС ===
    // --- WORD 0531 @ 077023 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШКАС mott.be.tab:377
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0531, f);
    // === SECTION: ШКЗАКВ ===
    // --- WORD 0532 @ 077024 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШКЗАКВ mott.be.tab:384
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0532, f);
    // --- WORD 0533 @ 077025 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0533, f);
    // === SECTION: НОМУС ===
    // --- WORD 0534 @ 077026 ---
    // N_GEN 1361 mott.lst:1367  КОМАНДА 0000000000 000000  НОМУС  КОНД  В’0’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM НОМУС mott.be.tab:247
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0534, f);
    // === SECTION: ШКУСТР ===
    // --- WORD 0535 @ 077027 ---
    // N_GEN 1362 mott.lst:1368  КОМАНДА 0000000000 000000  ШКУСТР КОНД  В’0’
    // COMMENT-SOURCE mott.be:1789
    // BE-COMMENT mott.be:1789 терминалы "на прямую"
    // SYMTAB SYM ШКУСТР mott.be.tab:396
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0535, f);
    // === SECTION: ШКОПТТ ===
    // --- WORD 0536 @ 077030 ---
    // N_GEN 1363 mott.lst:1369  КОМАНДА 0000000000 000000  ШКОПТТ КОНД  В’0’
    // COMMENT-SOURCE mott.be:1790
    // BE-COMMENT mott.be:1790 операторские терминалы
    // SYMTAB SYM ШКОПТТ mott.be.tab:391
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0536, f);
    // === SECTION: ШСВЯТ ===
    // --- WORD 0537 @ 077031 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШСВЯТ mott.be.tab:404
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0537, f);
    // === SECTION: ВЫДАТЬ ===
    // --- WORD 0538 @ 077032 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: ВЫДАТЬ)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0538, f);
    // === SECTION: ГТСЛ ===
    // --- WORD 0539 @ 077033 ---
    // N_GEN 1370 mott.lst:1376  КОМАНДА 7760000000 777777  ГТСЛ   КОНД
    // В’7760000000777777’
    // COMMENT-SOURCE mott.be:1799
    // BE-COMMENT mott.be:1799 буфер принятых символов
    // SYMTAB SYM ГТСЛ mott.be.tab:54
    // PROVENANCE [PROVED lst-data] OBJECT 7760000000777777
    emit_word(W_0539, f);
    // === SECTION: НОМУСД ===
    // --- WORD 0540 @ 077034 ---
    // N_GEN 1371 mott.lst:1377  КОМАНДА 0000000000 000000  НОМУСД КОНД  В’0’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM НОМУСД mott.be.tab:248
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0540, f);
    // === SECTION: НОМУС1 ===
    // --- WORD 0541 @ 077035 ---
    // N_GEN 1372 mott.lst:1378  КОМАНДА 0000000000 000000  НОМУС1 КОНД  В’0’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM НОМУС1 mott.be.tab:246
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0541, f);
    // === SECTION: ЛТВЫД ===
    // --- WORD 0542 @ 077036 ---
    // N_GEN 1373 mott.lst:1381  КОМАНДА 0000000000 006050  ЛТВЫД  КОНД  В’6050’
    // COMMENT-SOURCE mott.be:1802
    // BE-COMMENT mott.be:1802 константа для выдачи на ТТ
    // SYMTAB SYM ЛТВЫД mott.be.tab:196
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000006050
    emit_word(W_0542, f);
    // === SECTION: ЛТВЫД1 ===
    // --- WORD 0543 @ 077037 ---
    // N_GEN 1374 mott.lst:1382  КОМАНДА 6000000001 000000  ЛТВЫД1 КОНД
    // В’6000000001000000’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ЛТВЫД1 mott.be.tab:195
    // PROVENANCE [PROVED lst-data] OBJECT 6000000001000000
    emit_word(W_0543, f);
    // === SECTION: СВ ===
    // --- WORD 0544 @ 077040 ---
    // N_GEN 1375 mott.lst:1383  КОМАНДА 4000000177 700000  СВ     КОНД
    // В’4000000177700000’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM СВ mott.be.tab:311
    // PROVENANCE [PROVED lst-data] OBJECT 4000000177700000
    emit_word(W_0544, f);
    // === SECTION: СП ===
    // --- WORD 0545 @ 077041 ---
    // N_GEN 1376 mott.lst:1384  КОМАНДА 2000000000 001777  СП     КОНД
    // В’2000000000001777’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM СП mott.be.tab:324
    // PROVENANCE [PROVED lst-data] OBJECT 2000000000001777
    emit_word(W_0545, f);
    // === SECTION: КЛЮЧТМ ===
    // --- WORD 0546 @ 077042 ---
    // N_GEN 1377 mott.lst:1385  КОМАНДА 1242547515 631054  КЛЮЧТМ КОНД
    // П’КЛЮЧТМ’
    // COMMENT-SOURCE mott.be:1806
    // BE-COMMENT mott.be:1806 ключ терминала
    // SYMTAB SYM КЛЮЧТМ mott.be.tab:180
    // PROVENANCE [PROVED lst-data] OBJECT 1242547515631054
    emit_word(W_0546, f);
    // --- WORD 0547 @ 077043 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0547, f);
    // --- WORD 0548 @ 077044 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0548, f);
    // --- WORD 0549 @ 077045 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0549, f);
    // --- WORD 0550 @ 077046 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0550, f);
    // --- WORD 0551 @ 077047 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0551, f);
    // --- WORD 0552 @ 077050 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0552, f);
    // --- WORD 0553 @ 077051 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0553, f);
    // --- WORD 0554 @ 077052 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0554, f);
    // --- WORD 0555 @ 077053 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0555, f);
    // --- WORD 0556 @ 077054 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0556, f);
    // --- WORD 0557 @ 077055 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0557, f);
    // --- WORD 0558 @ 077056 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0558, f);
    // --- WORD 0559 @ 077057 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0559, f);
    // --- WORD 0560 @ 077060 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0560, f);
    // --- WORD 0561 @ 077061 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0561, f);
    // --- WORD 0562 @ 077062 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0562, f);
    // --- WORD 0563 @ 077063 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0563, f);
    // --- WORD 0564 @ 077064 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0564, f);
    // --- WORD 0565 @ 077065 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0565, f);
    // --- WORD 0566 @ 077066 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0566, f);
    // --- WORD 0567 @ 077067 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0567, f);
    // --- WORD 0568 @ 077070 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0568, f);
    // --- WORD 0569 @ 077071 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0569, f);
    // --- WORD 0570 @ 077072 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0570, f);
    // --- WORD 0571 @ 077073 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0571, f);
    // --- WORD 0572 @ 077074 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0572, f);
    // --- WORD 0573 @ 077075 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0573, f);
    // --- WORD 0574 @ 077076 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0574, f);
    // --- WORD 0575 @ 077077 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0575, f);
    // === SECTION: ЛИНСББ ===
    // --- WORD 0576 @ 077100 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ЛИНСББ mott.be.tab:194
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0576, f);
    // --- WORD 0577 @ 077101 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0577, f);
    // === SECTION: СЛОГ ===
    // --- WORD 0578 @ 077102 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM СЛОГ mott.be.tab:321
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0578, f);
    // === SECTION: НОМФУН ===
    // --- WORD 0579 @ 077103 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM НОМФУН mott.be.tab:249
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0579, f);
    // --- WORD 0580 @ 077104 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0580, f);
    // --- WORD 0581 @ 077105 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0581, f);
    // --- WORD 0582 @ 077106 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0582, f);
    // --- WORD 0583 @ 077107 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0583, f);
    // --- WORD 0584 @ 077110 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0584, f);
    // === SECTION: ШЕСТР ===
    // --- WORD 0585 @ 077111 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШЕСТР mott.be.tab:371
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0585, f);
    // === SECTION: МАССМВ ===
    // --- WORD 0586 @ 077112 ---
    // N_GEN 1383 mott.lst:1391  КОМАНДА 7760000000 000000  МАССМВ КОНД
    // В’7760000000000000’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: МАССМВ)
    // PROVENANCE [PROVED lst-data] OBJECT 7760000000000000
    emit_word(W_0586, f);
    // --- WORD 0587 @ 077113 ---
    // N_GEN 1384 mott.lst:1392  КОМАНДА 7777000000 000000  КОНД
    // В’7777000000000000’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 7777000000000000
    emit_word(W_0587, f);
    // === SECTION: РБОПРС ===
    // --- WORD 0588 @ 077114 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: РБОПРС)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0588, f);
    // === SECTION: СТRLN ===
    // --- WORD 0589 @ 077115 ---
    // N_GEN 1386 mott.lst:1394  КОМАНДА 0000000000 000216  СТRLN  КОНД
    // В’0000000000000216’
    // COMMENT-SOURCE mott.be:1815
    // BE-COMMENT mott.be:1815 управляющий код для АС
    // SYMTAB SYM СТRLN mott.be.tab:327
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000216
    emit_word(W_0589, f);
    // --- WORD 0590 @ 077116 ---
    // N_GEN 1387 mott.lst:1395  КОМАНДА 7777777700 000000  КОНД
    // В’7777777700000000’
    // COMMENT-SOURCE mott.be:1816
    // BE-COMMENT mott.be:1816 слово РКС?
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 7777777700000000
    emit_word(W_0590, f);
    // === SECTION: D77117 ===
    // --- WORD 0591 @ 077117 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: D77117)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0591, f);
    // --- WORD 0592 @ 077120 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0592, f);
    // === SECTION: СЧПОВТ ===
    // --- WORD 0593 @ 077121 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: СЧПОВТ)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0593, f);
    // --- WORD 0594 @ 077122 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0594, f);
    // --- WORD 0595 @ 077123 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0595, f);
    // --- WORD 0596 @ 077124 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0596, f);
    // --- WORD 0597 @ 077125 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0597, f);
    // === SECTION: СЧОПТР ===
    // --- WORD 0598 @ 077126 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: СЧОПТР)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0598, f);
    // --- WORD 0599 @ 077127 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0599, f);
    // --- WORD 0600 @ 077130 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0600, f);
    // === SECTION: ПРЯТ ===
    // --- WORD 0601 @ 077131 ---
    // N_GEN 1402 mott.lst:1410  КОМАНДА 00 24 02003  ПРЯТ   УИА   ’2003’
    // N_GEN 1403 mott.lst:1411  КОМАНДА 00 100 7167  ЗП    ПАР
    // COMMENT-SOURCE mott.be:1846,1847
    // BE-COMMENT mott.be:1846 блокировка прерываний с защитой
    // BE-COMMENT mott.be:1847 сохранить параметр в ПАР (терм. КВУ)
    // SYMTAB SYM ПРЯТ mott.be.tab:301
    // PROVENANCE [PROVED lst-code] OBJECT 0240200301007167
    emit_word(W_0601, f);
    // --- WORD 0602 @ 077132 ---
    // N_GEN 1404 mott.lst:1412  КОМАНДА 00 011 0000  И     П377
    // N_GEN 1405 mott.lst:1413  КОМАНДА 00 100 7164  ЗП    РЯЧ
    // COMMENT-SOURCE mott.be:1848,1849
    // BE-COMMENT mott.be:1848 оставить младшие 8 бит
    // BE-COMMENT mott.be:1849 сохранить в РЯЧ
    // SYMTAB SYM П377 owner ДИСП70 disp70.be.tab:512
    // N2 L: +ДИСП70/П377=000546 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011054601007164
    emit_word(W_0602, f);
    // --- WORD 0603 @ 077133 ---
    // N_GEN 1406 mott.lst:1414  КОМАНДА 00 110 7167  СЧ    ПАР
    // N_GEN 1407 mott.lst:1415  КОМАНДА 00 036 0110  СДА   64+8
    // COMMENT-SOURCE mott.be:1850,1851
    // BE-COMMENT mott.be:1850 загрузить параметр
    // BE-COMMENT mott.be:1851 сдвинуть вправо на 8
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0110716700360110
    emit_word(W_0603, f);
    // --- WORD 0604 @ 077134 ---
    // N_GEN 1408 mott.lst:1416  КОМАНДА 00 100 7165  ЗП    РЯЧ+1
    // N_GEN 1409 mott.lst:1417  КОМАНДА 00 036 0120  СДА   64+16
    // COMMENT-SOURCE mott.be:1852,1853
    // BE-COMMENT mott.be:1852 сохранить в РЯЧ+1 (след. часть)
    // BE-COMMENT mott.be:1853 ещё сдвинуть вправо на 16
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0100716500360120
    emit_word(W_0604, f);
    // --- WORD 0605 @ 077135 ---
    // N_GEN 1410 mott.lst:1418  КОМАНДА 00 100 7167  ЗП    ПАР
    // N_GEN 1411 mott.lst:1419  КОМАНДА 00 010 0000  СЧ    Е48П41
    // COMMENT-SOURCE mott.be:1854,1855
    // BE-COMMENT mott.be:1854 сохранить в ПАР
    // BE-COMMENT mott.be:1855 загрузить маску 48-41 разрядов
    // SYMTAB SYM Е48П41 owner КИТ kit.be.tab:70
    // N2 R: +КИТ/Е48П41=072116 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0100716701102116
    emit_word(W_0605, f);
    // --- WORD 0606 @ 077136 ---
    // N_GEN 1412 mott.lst:1420  КОМАНДА 00 23 77165  МОД   РЯЧ+1
    // N_GEN 1413 mott.lst:1421  КОМАНДА 00 036 0100  СДА   64
    // COMMENT-SOURCE mott.be:1856,1857
    // BE-COMMENT mott.be:1856 модифицировать по второй части
    // BE-COMMENT mott.be:1857 сдвинуть на 64 (выделить биты)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0237716500360100
    emit_word(W_0606, f);
    // --- WORD 0607 @ 077137 ---
    // N_GEN 1414 mott.lst:1422  КОМАНДА 00 100 7166  ЗП    РЯЧ+2
    // N_GEN 1415 mott.lst:1423  КОМАНДА 00 23 77164  МОД   РЯЧ
    // COMMENT-SOURCE mott.be:1858,1859
    // BE-COMMENT mott.be:1858 сохранить в РЯЧ+2 (конст. переп.)
    // BE-COMMENT mott.be:1859 по первой части
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0100716602377164
    emit_word(W_0607, f);
    // --- WORD 0608 @ 077140 ---
    // N_GEN 1416 mott.lst:1424  КОМАНДА 00 011 0000  И     ТАС
    // N_GEN 1417 mott.lst:1425  КОМАНДА 00 112 7166  НТЖ   РЯЧ+2
    // COMMENT-SOURCE mott.be:1860,1861
    // BE-COMMENT mott.be:1860 выделить биты из ТАС
    // BE-COMMENT mott.be:1861 сравнить с ожидаемыми
    // SYMTAB SYM ТАС owner ДИСП70 disp70.be.tab:662
    // N2 L: +ДИСП70/ТАС=002445 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011244501127166
    emit_word(W_0608, f);
    // --- WORD 0609 @ 077141 ---
    // N_GEN 1418 mott.lst:1426  КОМАНДА 00 27 77145  ПЕ    НЕПОЛН
    // N_GEN 1419 mott.lst:1427  КОМАНДА 00 010 0000  СЧ    ШРНОМБ
    // COMMENT-SOURCE mott.be:1862,1863
    // BE-COMMENT mott.be:1862 если не совпадает → НЕПОЛН
    // BE-COMMENT mott.be:1863 совпало: загрузить номер БЭСМ?
    // SYMTAB SYM ШРНОМБ owner ДИСП70 disp70.be.tab:852
    // N2 R: +ДИСП70/ШРНОМБ=003455 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0277714500103455
    emit_word(W_0609, f);
    // --- WORD 0610 @ 077142 ---
    // N_GEN 1420 mott.lst:1428  КОМАНДА 00 015 0103  ИЛИ   Е48
    // N_GEN 1421 mott.lst:1429  КОМАНДА 00 000 0000  ЗП    ШРНОМБ
    // COMMENT-SOURCE mott.be:1864,1865
    // BE-COMMENT mott.be:1864 установить старший бит
    // BE-COMMENT mott.be:1865 сохранить
    // SYMTAB SYM ШРНОМБ owner ДИСП70 disp70.be.tab:852
    // N2 R: +ДИСП70/ШРНОМБ=003455 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015010300003455
    emit_word(W_0610, f);
    // --- WORD 0611 @ 077143 ---
    // N_GEN 1422 mott.lst:1430  КОМАНДА 00 010 0131  СЧ    Е26
    // N_GEN 1423 mott.lst:1431  КОМАНДА 00 015 0000  ИЛИ   ШКИВ
    // COMMENT-SOURCE mott.be:1866,1867
    // BE-COMMENT mott.be:1866 загрузить бит 26 (событие?)
    // BE-COMMENT mott.be:1867 добавить в шкалу инициатив
    // SYMTAB SYM ШКИВ owner ДИСП70 disp70.be.tab:806
    // N2 R: +ДИСП70/ШКИВ=002077 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010013100152077
    emit_word(W_0611, f);
    // --- WORD 0612 @ 077144 ---
    // N_GEN 1424 mott.lst:1432  КОМАНДА 00 000 0000  ЗП    ШКИВ
    // N_GEN 1425 mott.lst:1433  КОМАНДА 00 30 77150  ПБ    ВОН
    // COMMENT-SOURCE mott.be:1869
    // BE-COMMENT mott.be:1869 переход к завершению
    // SYMTAB SYM ШКИВ owner ДИСП70 disp70.be.tab:806
    // N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000207703077150
    emit_word(W_0612, f);
    // === SECTION: НЕПОЛН ===
    // --- WORD 0613 @ 077145 ---
    // N_GEN 1426 mott.lst:1434  КОМАНДА 00 23 77165  НЕПОЛН МОД   РЯЧ+1
    // N_GEN 1427 mott.lst:1435  КОМАНДА 00 010 0112  СЧ    Е41
    // COMMENT-SOURCE mott.be:1870
    // BE-COMMENT mott.be:1870 не совпало: загрузить E41
    // SYMTAB SYM - (no .be.tab entry; lst label: НЕПОЛН)
    // PROVENANCE [PROVED lst-code] OBJECT 0237716500100112
    emit_word(W_0613, f);
    // --- WORD 0614 @ 077146 ---
    // N_GEN 1428 mott.lst:1436  КОМАНДА 00 23 77164  МОД   РЯЧ
    // N_GEN 1429 mott.lst:1437  КОМАНДА 00 013 0000  СЛЦ   ТАС
    // COMMENT-SOURCE mott.be:1872,1873
    // BE-COMMENT mott.be:1872 модифицировать по первой части
    // BE-COMMENT mott.be:1873 добавить ТАС
    // SYMTAB SYM ТАС owner ДИСП70 disp70.be.tab:662
    // N2 R: +ДИСП70/ТАС=002445 +extra 30000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0237716400132445
    emit_word(W_0614, f);
    // --- WORD 0615 @ 077147 ---
    // N_GEN 1430 mott.lst:1438  КОМАНДА 00 23 77164  МОД   РЯЧ
    // N_GEN 1431 mott.lst:1439  КОМАНДА 00 000 0000  ЗП    ТАС
    // COMMENT-SOURCE mott.be:1874,1875
    // BE-COMMENT mott.be:1874 модифицировать
    // BE-COMMENT mott.be:1875 обновить ТАС
    // SYMTAB SYM ТАС owner ДИСП70 disp70.be.tab:662
    // N2 R: +ДИСП70/ТАС=002445 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0237716400002445
    emit_word(W_0615, f);
    // === SECTION: ВОН ===
    // --- WORD 0616 @ 077150 ---
    // N_GEN 1432 mott.lst:1440  КОМАНДА 00 23 77167  ВОН    МОД   ПАР
    // N_GEN 1433 mott.lst:1441  КОМАНДА 00 30 00000  ПБ
    // COMMENT-SOURCE mott.be:1876,1877
    // BE-COMMENT mott.be:1876 модифицировать по ПАР
    // BE-COMMENT mott.be:1877 безусловный переход (в ПАР)
    // SYMTAB SYM - (no .be.tab entry; lst label: ВОН)
    // PROVENANCE [PROVED lst-code] OBJECT 0237716703000000
    emit_word(W_0616, f);
    // === SECTION: СТАСТ ===
    // --- WORD 0617 @ 077151 ---
    // N_GEN 1438 mott.lst:1448  КОМАНДА 7700000000 777777  СТАСТ  КОНД
    // В’7700000000777777’
    // COMMENT-SOURCE mott.be:1886
    // BE-COMMENT mott.be:1886 маска статического состояния?
    // BE-COMMENT mott.be:1888 КОНСТАНТЫ ВОЗВРАТА И СДВИГА ПО ТЕРМИНАЛАМ ***
    // SYMTAB SYM - (no .be.tab entry; lst label: СТАСТ)
    // PROVENANCE [PROVED lst-data] OBJECT 7700000000777777
    emit_word(W_0617, f);
    // === SECTION: СВИСТ0 ===
    // --- WORD 0618 @ 077152 ---
    // N_GEN 1442 mott.lst:1452  КОМАНДА 00 00 76545  СВИСТ0 КОНК  А(АС4)
    // N_GEN 1443 mott.lst:1453  КОМАНДА 00 00 13001  КОНК  М8В’26’В’1’
    // COMMENT-SOURCE mott.be:1890,1891
    // BE-COMMENT mott.be:1890 адрес АС4 + сдвиг 26 (ошибка чётности VT)
    // BE-COMMENT mott.be:1891 ОШ.ЧЕТ.КОДА VT(АС,КВУ)
    // SYMTAB SYM - (no .be.tab entry; lst label: СВИСТ0)
    // PROVENANCE [PROVED lst-code] OBJECT 0007654500013001
    emit_word(W_0618, f);
    // === SECTION: СВИСТ1 ===
    // --- WORD 0619 @ 077153 ---
    // N_GEN 1444 mott.lst:1454  КОМАНДА 00 00  0000  СВИСТ1 КОНК  А(КЧС3)
    // N_GEN 1445 mott.lst:1455  КОМАНДА 00 00 13031  КОНК  М8В’26’В’31’
    // COMMENT-SOURCE mott.be:1892,1893
    // BE-COMMENT mott.be:1892 адрес кчс3 + сдвиг 26 (ошибка чётности терминала)
    // BE-COMMENT mott.be:1893 ОШ. ЧЕТ. ТЕР. АС
    // SYMTAB SYM КЧС3 owner БОЭК1 boek1.be.tab:164
    // N2 L: +БОЭК1/КЧС3=017345 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0001734500013031
    emit_word(W_0619, f);
    // === SECTION: СВИСТ2 ===
    // --- WORD 0620 @ 077154 ---
    // N_GEN 1446 mott.lst:1456  КОМАНДА 00 00  0000  СВИСТ2 КОНК  А(ПРСN1)
    // N_GEN 1447 mott.lst:1457  КОМАНДА 00 00 13031  КОНК  М8В’26’В’31’
    // COMMENT-SOURCE mott.be:1894,1895
    // BE-COMMENT mott.be:1894 адрес прсn1 + сдвиг 26 (ошибка приёма консула)
    // BE-COMMENT mott.be:1895 ОШ. ПРИЕМА КОНСУЛА
    // SYMTAB SYM ПРСN1 owner БОЭК1 boek1.be.tab:305
    // N2 L: +БОЭК1/ПРСN1=017273 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0001727300013031
    emit_word(W_0620, f);
    // === SECTION: СВИСТ4 ===
    // --- WORD 0621 @ 077155 ---
    // N_GEN 1448 mott.lst:1458  КОМАНДА 00 00 76416  СВИСТ4 КОНК  А(КПФШ)
    // N_GEN 1449 mott.lst:1459  КОМАНДА 00 00 07001  КОНК  М8В’16’В’1’
    // COMMENT-SOURCE mott.be:1896,1897
    // BE-COMMENT mott.be:1896 адрес КПФШ + сдвиг 16 (приём всех)
    // BE-COMMENT mott.be:1897 ПРИЕМ ВСЕХ
    // SYMTAB SYM СВИСТ4 mott.be.tab:315
    // PROVENANCE [PROVED lst-code] OBJECT 0007641600007001
    emit_word(W_0621, f);
    // === SECTION: .НЕТ7 ===
    // --- WORD 0622 @ 077156 ---
    // N_GEN 1453 mott.lst:1463  КОМАНДА 00 00 76552  СВИСТ5 КОНК  А(КОНВЫД)
    // N_GEN 1455 mott.lst:1465  КОМАНДА 00 00 03001  КОНК  М8В’6’В’1’
    // COMMENT-SOURCE mott.be:1906
    // BE-COMMENT mott.be:1906 СТРОКА АС
    // SYMTAB SYM - (no .be.tab entry; lst label: .НЕТ7)
    // PROVENANCE [PROVED lst-code] OBJECT 0007655200003001
    emit_word(W_0622, f);
    // === SECTION: СВИСТ7 ===
    // --- WORD 0623 @ 077157 ---
    // N_GEN 1459 mott.lst:1469  КОМАНДА 00 00 76575  СВИСТ7 КОНК  А(КВ4А)
    // N_GEN 1460 mott.lst:1470  КОМАНДА 00 00 03001  КОНК  М8В’6’В’1’
    // COMMENT-SOURCE mott.be:1912,1913
    // BE-COMMENT mott.be:1912 адрес КВ4А + сдвиг 6 (строка ТТ+VT КВУ)
    // BE-COMMENT mott.be:1913 СТРОКА ТТ+VT КВУ
    // SYMTAB SYM - (no .be.tab entry; lst label: СВИСТ7)
    // PROVENANCE [PROVED lst-code] OBJECT 0007657500003001
    emit_word(W_0623, f);
    // === SECTION: СВИСТ8 ===
    // --- WORD 0624 @ 077160 ---
    // N_GEN 1461 mott.lst:1471  КОМАНДА 00 00 76731  СВИСТ8 КОНК  А(ВЫД4А)
    // N_GEN 1462 mott.lst:1472  КОМАНДА 00 00 03031  КОНК  М8В’6’В’31’
    // COMMENT-SOURCE mott.be:1914,1915
    // BE-COMMENT mott.be:1914 адрес выд4а + сдвиг 6 (строка консула)
    // BE-COMMENT mott.be:1915 СТРОКА КОНСУЛА
    // SYMTAB SYM - (no .be.tab entry; lst label: СВИСТ8)
    // PROVENANCE [PROVED lst-code] OBJECT 0007673100003031
    emit_word(W_0624, f);
    // --- WORD 0625 @ 077161 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: *)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0625, f);
    // === SECTION: ШКТАС ===
    // --- WORD 0626 @ 077162 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШКТАС mott.be.tab:394
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0626, f);
    // === SECTION: АСОШ ===
    // --- WORD 0627 @ 077163 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM АСОШ mott.be.tab:10
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0627, f);
    // === SECTION: РЯЧ ===
    // --- WORD 0628 @ 077164 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM РЯЧ mott.be.tab:309
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0628, f);
    // --- WORD 0629 @ 077165 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0629, f);
    // --- WORD 0630 @ 077166 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0630, f);
    // === SECTION: ПАР ===
    // --- WORD 0631 @ 077167 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ПАР mott.be.tab:277
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0631, f);
    // === SECTION: МДМЛ7 ===
    // --- WORD 0632 @ 077170 ---
    // N_GEN 1476 mott.lst:1486  КОМАНДА 00 006 0000  МДМЛ7  ВЧОБ
    // N_GEN 1477 mott.lst:1487  КОМАНДА 00 005 0162  ВЧ    Е1
    // COMMENT-SOURCE mott.be:1929,1930
    // BE-COMMENT mott.be:1929 , вычесть из сумматора (аргумент)
    // BE-COMMENT mott.be:1930 ещё раз вычесть 1
    // SYMTAB SYM МДМЛ7 mott.be.tab:223
    // PROVENANCE [PROVED lst-code] OBJECT 0006000000050162
    emit_word(W_0632, f);
    // --- WORD 0633 @ 077171 ---
    // N_GEN 1478 mott.lst:1488  КОМАНДА 00 036 0105  СДА   64+5
    // N_GEN 1479 mott.lst:1489  КОМАНДА 00 040 0003  УИ    М3
    // COMMENT-SOURCE mott.be:1931,1932
    // BE-COMMENT mott.be:1931 сдвинуть для выделения номера
    // BE-COMMENT mott.be:1932 М3 := номер устройства
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0036010500400003
    emit_word(W_0633, f);
    // --- WORD 0634 @ 077172 ---
    // N_GEN 1480 mott.lst:1490  КОМАНДА 16 045 0003  СЛИ   М3(М16)
    // N_GEN 1481 mott.lst:1491  КОМАНДА 00 110 7175  СЧ    ИСКУС
    // COMMENT-SOURCE mott.be:1933,1934
    // BE-COMMENT mott.be:1933 добавить смещение из М16
    // BE-COMMENT mott.be:1934 загрузить шкалу искусств. устр.
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7045000301107175
    emit_word(W_0634, f);
    // --- WORD 0635 @ 077173 ---
    // N_GEN 1482 mott.lst:1492  КОМАНДА 03 015 0103  ИЛИ   Е48(М3)
    // N_GEN 1483 mott.lst:1493  КОМАНДА 00 100 7175  ЗП    ИСКУС
    // COMMENT-SOURCE mott.be:1935,1936
    // BE-COMMENT mott.be:1935 установить бит устройства
    // BE-COMMENT mott.be:1936 обновить шкалу
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 1415010301007175
    emit_word(W_0635, f);
    // --- WORD 0636 @ 077174 ---
    // N_GEN 1487 mott.lst:1497  КОМАНДА 00 30  0000  ПБ    ПРП2А
    // COMMENT-SOURCE mott.be:1941
    // BE-COMMENT mott.be:1941 переход в ХЛАМ.МДМЛ (продолжение)
    // SYMTAB SYM - (L: NO OWNER for ПРП2А)
    // N2 L: NO OWNER for ПРП2А
    // PROVENANCE [TESTED lst-reloc] OBJECT 0306766202200000
    emit_word(W_0636, f);
    // === SECTION: ИСКУС ===
    // --- WORD 0637 @ 077175 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ИСКУС mott.be.tab:170
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0637, f);
    // === SECTION: КУСНЕР ===
    // --- WORD 0638 @ 077176 ---
    // N_GEN 1491 mott.lst:1502  КОМАНДА 0000000000 400024  КУСНЕР КОНД
    // М17В’1’М2В’5’
    // COMMENT-SOURCE mott.be:1945
    // BE-COMMENT mott.be:1945 КУС нерезидента: тракт 5, сектор 0
    // SYMTAB SYM КУСНЕР mott.be.tab:191
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000400024
    emit_word(W_0638, f);
    // === SECTION: ФЛАТЕР ===
    // --- WORD 0639 @ 077177 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ФЛАТЕР mott.be.tab:361
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0639, f);
    // === SECTION: Н36Н35 ===
    // --- WORD 0640 @ 077200 ---
    // N_GEN 1493 mott.lst:1504  КОМАНДА 7777177777 777777  Н36Н35 КОНД
    // В’7777177777777777’
    // COMMENT-SOURCE mott.be:1947
    // BE-COMMENT mott.be:1947 маска "чужие" (Н36-Н35)
    // SYMTAB SYM Н36Н35 mott.be.tab:229
    // PROVENANCE [PROVED lst-data] OBJECT 7777177777777777
    emit_word(W_0640, f);
    // === SECTION: АКТИВН ===
    // --- WORD 0641 @ 077201 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM АКТИВН mott.be.tab:1
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0641, f);
    // === SECTION: Ш ===
    // --- WORD 0642 @ 077202 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM Ш mott.be.tab:367
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0642, f);
    // --- WORD 0643 @ 077203 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0643, f);
    // === SECTION: ПРОБ6 ===
    // --- WORD 0644 @ 077204 ---
    // N_GEN 1496 mott.lst:1507  КОМАНДА 0360741703 607417  ПРОБ6  КОНД  П’
    // ’
    // COMMENT-SOURCE mott.be:1950
    // BE-COMMENT mott.be:1950 шесть пробелов
    // SYMTAB SYM ПРОБ6 mott.be.tab:297
    // PROVENANCE [PROVED lst-data] OBJECT 0360741703607417
    emit_word(W_0644, f);
    // === SECTION: Е48П45 ===
    // --- WORD 0645 @ 077205 ---
    // N_GEN 1497 mott.lst:1508  КОМАНДА 7400000000 000000  Е48П45 КОНД
    // М44В’17’
    // COMMENT-SOURCE mott.be:1951
    // BE-COMMENT mott.be:1951 маска 48-45 разрядов
    // BE-COMMENT mott.be:1953 ШКАЛЫ ТЕРМИНАЛОВ (НЕ РАЗДЕЛЯТЬ И НЕ
    // ПЕРЕСТАВЛЯТЬ!)
    // SYMTAB SYM Е48П45 mott.be.tab:114
    // PROVENANCE [PROVED lst-data] OBJECT 7400000000000000
    emit_word(W_0645, f);
    // === SECTION: ШКВИД ===
    // --- WORD 0646 @ 077206 ---
    // N_GEN 1501 mott.lst:1514  КОМАНДА 0000000000 000000  ШКВИД  КОНД  В’0’
    // COMMENT-SOURCE mott.be:1955
    // BE-COMMENT mott.be:1955 шкала ВТ-340
    // SYMTAB SYM ШКВИД mott.be.tab:380
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0646, f);
    // === SECTION: ШНР ===
    // --- WORD 0647 @ 077207 ---
    // N_GEN 1502 mott.lst:1515  КОМАНДА 0000000000 000000  ШНР    КОНД  В’0’
    // COMMENT-SOURCE mott.be:1956
    // BE-COMMENT mott.be:1956 шкала терминалов ИЭ15-00-013
    // BE-COMMENT mott.be:1957 HP-2694 и может, других
    // SYMTAB SYM ШНР mott.be.tab:401
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0647, f);
    // === SECTION: ШРИН ===
    // --- WORD 0648 @ 077210 ---
    // N_GEN 1504 mott.lst:1517  КОМАНДА 0000000000 000000  ШРИН   КОНД  В’0’
    // COMMENT-SOURCE mott.be:1958
    // BE-COMMENT mott.be:1958 шкала РИНов
    // SYMTAB SYM ШРИН mott.be.tab:403
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0648, f);
    // === SECTION: ШVD130 ===
    // --- WORD 0649 @ 077211 ---
    // N_GEN 1505 mott.lst:1518  КОМАНДА 0000000000 000000  ШVD130 КОНД  В’0’
    // COMMENT-SOURCE mott.be:1959
    // BE-COMMENT mott.be:1959 шкала VDT-52129, VDT-52130
    // SYMTAB SYM ШVD130 mott.be.tab:408
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000000
    emit_word(W_0649, f);
    // === SECTION: ЗАДЕРЖ ===
    // --- WORD 0650 @ 077212 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ЗАДЕРЖ mott.be.tab:154
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0650, f);
    // === SECTION: ШОБРЫВ ===
    // --- WORD 0651 @ 077213 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШОБРЫВ mott.be.tab:402
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0651, f);
    // === SECTION: СЛКОД ===
    // --- WORD 0652 @ 077214 ---
    // N_GEN 1509 mott.lst:1522  КОМАНДА 4650423147 016414  СЛКОД  КОНД
    // М40В’232’М32В’210’М24В’231’М16В’234’М8В’035’В’014’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM СЛКОД mott.be.tab:320
    // PROVENANCE [PROVED lst-data] OBJECT 4650423147016414
    emit_word(W_0652, f);
    // --- WORD 0653 @ 077215 ---
    // N_GEN 1510 mott.lst:1523  КОМАНДА 2104430320 241305  КОНД
    // М40В’104’М32В’110’М24В’303’М16В’101’М8В’102’В’305’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 2104430320241305
    emit_word(W_0653, f);
    // === SECTION: ШЛАТР ===
    // --- WORD 0654 @ 077216 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШЛАТР mott.be.tab:399
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0654, f);
    // === SECTION: ШКМОТ5 ===
    // --- WORD 0655 @ 077217 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШКМОТ5 mott.be.tab:386
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0655, f);
    // === SECTION: ШТЕРМ7 ===
    // --- WORD 0656 @ 077220 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШТЕРМ7 mott.be.tab:406
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0656, f);
    // === SECTION: ЭСПЕЦ ===
    // --- WORD 0657 @ 077221 ---
    // N_GEN 1523 mott.lst:1536  КОМАНДА 00 042 0032  ЭСПЕЦ  СЧИ   М32
    // N_GEN 1524 mott.lst:1537  КОМАНДА 00 040 0015  УИ    М15
    // COMMENT-SOURCE mott.be:1979,1980
    // BE-COMMENT mott.be:1979 сохранить адрес возврата из экстракода
    // BE-COMMENT mott.be:1980 в М15
    // SYMTAB SYM ЭСПЕЦ mott.be.tab:412
    // PROVENANCE [PROVED lst-code] OBJECT 0042003200400015
    emit_word(W_0657, f);
    // --- WORD 0658 @ 077222 ---
    // N_GEN 1525 mott.lst:1538  КОМАНДА 15 25 75251  СЛИА  ’75251’(М15)
    // N_GEN 1526 mott.lst:1539  КОМАНДА 15 35  0000  ПИНО  ЗАГЛ7А(М15)
    // COMMENT-SOURCE mott.be:1981,1982
    // BE-COMMENT mott.be:1981 проверить, тот ли модуль вызвал
    // BE-COMMENT mott.be:1982 если нет → заглушка ГП из ВЗУ
    // SYMTAB SYM ЗАГЛ7А owner ВЗУ vzu.be.tab:131
    // N2 R: +ВЗУ/ЗАГЛ7А=007007 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6657525167507007
    emit_word(W_0658, f);
    // === SECTION: ЭСПЕЦ1 ===
    // --- WORD 0659 @ 077223 ---
    // N_GEN 1527 mott.lst:1540  КОМАНДА 00 24 02000  ЭСПЕЦ1 УИА   ’2000’
    // N_GEN 1528 mott.lst:1541  КОМАНДА 03 010 0000  СЧ    (М3)
    // COMMENT-SOURCE mott.be:1983,1984
    // BE-COMMENT mott.be:1983 блокировка прерываний, запрет приписки
    // BE-COMMENT mott.be:1984 загрузить слово по адресу в М3
    // SYMTAB SYM - (no .be.tab entry; lst label: ЭСПЕЦ1)
    // PROVENANCE [PROVED lst-code] OBJECT 0240200014100000
    emit_word(W_0659, f);
    // --- WORD 0660 @ 077224 ---
    // N_GEN 1529 mott.lst:1542  КОМАНДА 00 24 02003  УИА   ’2003’
    // N_GEN 1530 mott.lst:1543  КОМАНДА 00 000 0000  ЗП    РМР
    // COMMENT-SOURCE mott.be:1985,1986
    // BE-COMMENT mott.be:1985 блокировка прерываний с защитой
    // BE-COMMENT mott.be:1986 сохранить в РМР
    // SYMTAB SYM РМР owner ДИСП70 avrasp.be.tab:228
    // N2 R: +ДИСП70/РМР=002215 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240200300002215
    emit_word(W_0660, f);
    // --- WORD 0661 @ 077225 ---
    // N_GEN 1531 mott.lst:1544  КОМАНДА 00 042 0012  СЧИ   М12
    // N_GEN 1532 mott.lst:1545  КОМАНДА 00 000 0000  ЗП    РК
    // COMMENT-SOURCE mott.be:1987,1988
    // BE-COMMENT mott.be:1987 сохранить М12
    // BE-COMMENT mott.be:1988 в РК
    // SYMTAB SYM РК owner ДИСП70 avrasp.be.tab:227
    // N2 R: +ДИСП70/РК=002214 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042001200002214
    emit_word(W_0661, f);
    // --- WORD 0662 @ 077226 ---
    // N_GEN 1533 mott.lst:1546  КОМАНДА 00 011 0000  И     П1777
    // N_GEN 1534 mott.lst:1547  КОМАНДА 00 015 0150  ИЛИ   Е11
    // COMMENT-SOURCE mott.be:1989,1990
    // BE-COMMENT mott.be:1989 выделить младшие 10 бит
    // BE-COMMENT mott.be:1990 добавить бит 11
    // SYMTAB SYM П1777 owner ДИСП70 disp70.be.tab:500
    // N2 L: +ДИСП70/П1777=000231 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011023100150150
    emit_word(W_0662, f);
    // --- WORD 0663 @ 077227 ---
    // N_GEN 1535 mott.lst:1548  КОМАНДА 00 040 0015  УИ    М15
    // N_GEN 1536 mott.lst:1549  КОМАНДА 00 042 0014  СЧИ   М14
    // COMMENT-SOURCE mott.be:1991,1992
    // BE-COMMENT mott.be:1991 М15 := адрес
    // BE-COMMENT mott.be:1992 сохранить М14
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040001500420014
    emit_word(W_0663, f);
    // --- WORD 0664 @ 077230 ---
    // N_GEN 1537 mott.lst:1550  КОМАНДА 00 036 0061  СДА   64-15
    // N_GEN 1538 mott.lst:1551  КОМАНДА 00 015 0000  ИЛИ   РК
    // COMMENT-SOURCE mott.be:1993,1994
    // BE-COMMENT mott.be:1993 сдвинуть в старшую часть
    // BE-COMMENT mott.be:1994 объединить с РК
    // SYMTAB SYM РК owner ДИСП70 avrasp.be.tab:227
    // N2 R: +ДИСП70/РК=002214 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036006100152214
    emit_word(W_0664, f);
    // --- WORD 0665 @ 077231 ---
    // N_GEN 1539 mott.lst:1552  КОМАНДА 00 036 0112  СДА   64+10
    // N_GEN 1540 mott.lst:1553  КОМАНДА 00 036 0032  СДА   64-38
    // COMMENT-SOURCE mott.be:1995,1996
    // BE-COMMENT mott.be:1995 сдвинуть обратно
    // BE-COMMENT mott.be:1996 и ещё раз
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0036011200360032
    emit_word(W_0665, f);
    // --- WORD 0666 @ 077232 ---
    // N_GEN 1541 mott.lst:1554  КОМАНДА 00 021 0000  РЗБ   ПРИП+1
    // N_GEN 1542 mott.lst:1555  КОМАНДА 00 002 0020  РЕГ   ’20’
    // COMMENT-SOURCE mott.be:1997,1998
    // BE-COMMENT mott.be:1997 разобрать по маске приписки
    // BE-COMMENT mott.be:1998 записать в регистр приписки 0
    // SYMTAB SYM ПРИП owner ДИСП70 disp70.be.tab:546
    // N2 L: +ДИСП70/ПРИП=002033 +literal 00001 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0021203400020020
    emit_word(W_0666, f);
    // --- WORD 0667 @ 077233 ---
    // N_GEN 1543 mott.lst:1556  КОМАНДА 00 010 0000  СЧ    РМР
    // N_GEN 1544 mott.lst:1557  КОМАНДА 00 011 0000  И     СМ
    // COMMENT-SOURCE mott.be:1999,2000
    // BE-COMMENT mott.be:1999 загрузить РМР
    // BE-COMMENT mott.be:2000 логическое И с сумматором
    // SYMTAB SYM РМР owner ДИСП70 avrasp.be.tab:228
    // N2 L: +ДИСП70/РМР=002215 +extra 00000
    // N2 R: +ДИСП70/СМ=002213 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010221500112213
    emit_word(W_0667, f);
    // --- WORD 0668 @ 077234 ---
    // N_GEN 1545 mott.lst:1558  КОМАНДА 00 000 0000  ЗП    СМ
    // N_GEN 1546 mott.lst:1559  КОМАНДА 00 010 0000  СЧ    РМР
    // COMMENT-SOURCE mott.be:2001,2002
    // BE-COMMENT mott.be:2001 сохранить в СМ
    // BE-COMMENT mott.be:2002 загрузить РМР
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // N2 R: +ДИСП70/РМР=002215 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221300102215
    emit_word(W_0668, f);
    // --- WORD 0669 @ 077235 ---
    // N_GEN 1547 mott.lst:1560  КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
    // N_GEN 1548 mott.lst:1561  КОМАНДА 00 24 02002  УИА   ’2002’
    // COMMENT-SOURCE mott.be:2003,2004
    // BE-COMMENT mott.be:2003 инвертировать
    // BE-COMMENT mott.be:2004 режим без защиты памяти
    // SYMTAB SYM ВСЕЕД owner ДИСП70 disp70.be.tab:73
    // N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012016302402002
    emit_word(W_0669, f);
    // --- WORD 0670 @ 077236 ---
    // N_GEN 1549 mott.lst:1562  КОМАНДА 15 011 0000  И     (М15)
    // N_GEN 1550 mott.lst:1563  КОМАНДА 00 24 02003  УИА   ’2003’
    // COMMENT-SOURCE mott.be:2005,2006
    // BE-COMMENT mott.be:2005 прочитать слово по адресу
    // BE-COMMENT mott.be:2006 восстановить защиту
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6411000002402003
    emit_word(W_0670, f);
    // --- WORD 0671 @ 077237 ---
    // N_GEN 1551 mott.lst:1564  КОМАНДА 00 015 0000  ИЛИ   СМ
    // N_GEN 1552 mott.lst:1565  КОМАНДА 00 002 0101  РЕГ   ’101’
    // COMMENT-SOURCE mott.be:2007,2008
    // BE-COMMENT mott.be:2007 объединить с СМ
    // BE-COMMENT mott.be:2008 запись в спец. регистр 101
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015221300020101
    emit_word(W_0671, f);
    // --- WORD 0672 @ 077240 ---
    // N_GEN 1553 mott.lst:1566  КОМАНДА 00 24 02002  УИА   ’2002’
    // N_GEN 1554 mott.lst:1567  КОМАНДА 15 000 0000  ЗП    (М15)
    // COMMENT-SOURCE mott.be:2009,2010
    // BE-COMMENT mott.be:2009 режим без защиты
    // BE-COMMENT mott.be:2010 записать по адресу
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0240200264000000
    emit_word(W_0672, f);
    // --- WORD 0673 @ 077241 ---
    // N_GEN 1555 mott.lst:1568  КОМАНДА 00 24 02003  УИА   ’2003’
    // N_GEN 1556 mott.lst:1569  КОМАНДА 16 24 77775  УИА   -3(М16)
    // COMMENT-SOURCE mott.be:2011,2012
    // BE-COMMENT mott.be:2011 восстановить защиту
    // BE-COMMENT mott.be:2012 М16 := -3 (счётчик)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0240200372477775
    emit_word(W_0673, f);
    // --- WORD 0674 @ 077242 ---
    // N_GEN 1557 mott.lst:1570  КОМАНДА 00 000 0000  ЗП    СМ
    // N_GEN 1558 mott.lst:1571  КОМАНДА 00 042 0017  СЧИ   М17
    // COMMENT-SOURCE mott.be:2013,2014
    // BE-COMMENT mott.be:2013 сохранить СМ
    // BE-COMMENT mott.be:2014 сохранить М17
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221300420017
    emit_word(W_0674, f);
    // --- WORD 0675 @ 077243 ---
    // N_GEN 1559 mott.lst:1572  КОМАНДА 00 000 0000  ЗП    И17
    // N_GEN 1560 mott.lst:1573  КОМАНДА 00 23  0000  МОД   ГУС
    // COMMENT-SOURCE mott.be:2015,2016
    // BE-COMMENT mott.be:2015 в И17
    // BE-COMMENT mott.be:2016 адрес ИПЗ задачи
    // SYMTAB SYM И17 owner ДИСП70 disp70.be.tab:297
    // N2 L: +ДИСП70/И17=002220 +extra 00000
    // N2 R: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000222002300474
    emit_word(W_0675, f);
    // --- WORD 0676 @ 077244 ---
    // N_GEN 1561 mott.lst:1576  КОМАНДА 17 24 00000  УИА   (М17)
    // COMMENT-SOURCE mott.be:2017
    // BE-COMMENT mott.be:2017 М17 := адрес ИПЗ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7640000002200000
    emit_word(W_0676, f);
    // === SECTION: ЭСПЕЦ2 ===
    // --- WORD 0677 @ 077245 ---
    // N_GEN 1562 mott.lst:1578  КОМАНДА 00 000 0002  ЭСПЕЦ2 ЗП    2
    // N_GEN 1563 mott.lst:1579  КОМАНДА 00 000 0003  ЗП    3
    // COMMENT-SOURCE mott.be:2018
    // BE-COMMENT mott.be:2018 очистить 2-е и 3-е слова ИПЗ
    // SYMTAB SYM - (no .be.tab entry; lst label: ЭСПЕЦ2)
    // PROVENANCE [PROVED lst-code] OBJECT 0000000200000003
    emit_word(W_0677, f);
    // --- WORD 0678 @ 077246 ---
    // N_GEN 1564 mott.lst:1580  КОМАНДА 16 37 77245  ЦИКЛ  ЭСПЕЦ2(М16)
    // N_GEN 1565 mott.lst:1581  КОМАНДА 15 31  0000  ПВ    БИЗОН1(М15)
    // COMMENT-SOURCE mott.be:2020,2021
    // BE-COMMENT mott.be:2020 цикл по М16
    // BE-COMMENT mott.be:2021 вызов установки защиты и приписки
    // SYMTAB SYM БИЗОН1 owner ДИСП70 disp70.be.tab:28
    // N2 R: +ДИСП70/БИЗОН1=004332 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7377724567104332
    emit_word(W_0678, f);
    // --- WORD 0679 @ 077247 ---
    // N_GEN 1566 mott.lst:1582  КОМАНДА 00 23  0000  МОД   И17
    // N_GEN 1567 mott.lst:1583  КОМАНДА 17 24 00000  УИА   (М17)
    // COMMENT-SOURCE mott.be:2022
    // BE-COMMENT mott.be:2022 восстановить М17
    // SYMTAB SYM И17 owner ДИСП70 disp70.be.tab:297
    // N2 L: +ДИСП70/И17=002220 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230222076400000
    emit_word(W_0679, f);
    // --- WORD 0680 @ 077250 ---
    // N_GEN 1568 mott.lst:1584  КОМАНДА 00 30  0000  ПБ    ППП3
    // COMMENT-SOURCE mott.be:2024
    // BE-COMMENT mott.be:2024 переход в ВЗУ (ппп3)
    // SYMTAB SYM ППП3 owner ВЗУ vzu.be.tab:248
    // N2 L: +ВЗУ/ППП3=006561 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0300656102200000
    emit_word(W_0680, f);
    // === SECTION: ПРСИМ7 ===
    // --- WORD 0681 @ 077251 ---
    // N_GEN 1580 mott.lst:1597  КОМАНДА 00 042 0015  ПРСИМ7 СЧИ   М15
    // N_GEN 1581 mott.lst:1598  КОМАНДА 00 100 7316  ЗП    RДКС
    // COMMENT-SOURCE mott.be:2107
    // BE-COMMENT mott.be:2107 сохранить код символа в Rдкс
    // SYMTAB SYM - (no .be.tab entry; lst label: ПРСИМ7)
    // PROVENANCE [PROVED lst-code] OBJECT 0042001501007316
    emit_word(W_0681, f);
    // --- WORD 0682 @ 077252 ---
    // N_GEN 1582 mott.lst:1599  КОМАНДА 00 110 7334  СЧ    ШКЭТ
    // N_GEN 1583 mott.lst:1600  КОМАНДА 17 011 0103  И     Е48(М17)
    // COMMENT-SOURCE mott.be:2109,2110
    // BE-COMMENT mott.be:2109 проверить шкалу терминалов через АС ДКС
    // BE-COMMENT mott.be:2110 бит данного терминала
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0110733474110103
    emit_word(W_0682, f);
    // --- WORD 0683 @ 077253 ---
    // N_GEN 1584 mott.lst:1601  КОМАНДА 00 26 76175  ПО    ПОСОБЛ
    // N_GEN 1585 mott.lst:1602  КОМАНДА 00 042 0015  СЧИ   М15
    // COMMENT-SOURCE mott.be:2111,2112
    // BE-COMMENT mott.be:2111 если не ДКС → обычная обработка (ПОСОБЛ)
    // BE-COMMENT mott.be:2112 код символа
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0267617500420015
    emit_word(W_0683, f);
    // --- WORD 0684 @ 077254 ---
    // N_GEN 1586 mott.lst:1603  КОМАНДА 00 011 0000  И     П177
    // N_GEN 1587 mott.lst:1604  КОМАНДА 00 26 76175  ПО    ПОСОБЛ
    // COMMENT-SOURCE mott.be:2113,2114
    // BE-COMMENT mott.be:2113 оставить 7 бит
    // BE-COMMENT mott.be:2114 если 0 → обычная
    // SYMTAB SYM П177 owner ДИСП70 disp70.be.tab:501
    // N2 L: +ДИСП70/П177=000545 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011054502676175
    emit_word(W_0684, f);
    // --- WORD 0685 @ 077255 ---
    // N_GEN 1588 mott.lst:1605  КОМАНДА 00 040 0015  УИ    М15
    // N_GEN 1589 mott.lst:1606  КОМАНДА 00 036 0105  СДА   64+5
    // COMMENT-SOURCE mott.be:2115,2116
    // BE-COMMENT mott.be:2115 М15 := код символа
    // BE-COMMENT mott.be:2116 выделить старшие биты
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040001500360105
    emit_word(W_0685, f);
    // --- WORD 0686 @ 077256 ---
    // N_GEN 1590 mott.lst:1607  КОМАНДА 00 27 76175  ПЕ    ПОСОБЛ
    // N_GEN 1591 mott.lst:1608  КОМАНДА 00 110 7331  СЧ    МАСПРМ
    // COMMENT-SOURCE mott.be:2117,2118
    // BE-COMMENT mott.be:2117 если есть → обычная
    // BE-COMMENT mott.be:2118 маска разрешённых кодов приёма
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0277617501107331
    emit_word(W_0686, f);
    // --- WORD 0687 @ 077257 ---
    // N_GEN 1592 mott.lst:1609  КОМАНДА 15 011 0102  И     Е48-1(М15)
    // N_GEN 1593 mott.lst:1610  КОМАНДА 00 26 76175  ПО    ПОСОБЛ
    // COMMENT-SOURCE mott.be:2119,2120
    // BE-COMMENT mott.be:2119 проверить бит для данного кода
    // BE-COMMENT mott.be:2120 если запрещён → обычная
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6411010202676175
    emit_word(W_0687, f);
    // --- WORD 0688 @ 077260 ---
    // N_GEN 1594 mott.lst:1611  КОМАНДА 00 042 0015  СЧИ   М15
    // N_GEN 1595 mott.lst:1612  КОМАНДА 00 036 0103  СДА   64+3
    // COMMENT-SOURCE mott.be:2121,2122
    // BE-COMMENT mott.be:2121 код символа
    // BE-COMMENT mott.be:2122 сдвинуть на 3
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0042001500360103
    emit_word(W_0688, f);
    // --- WORD 0689 @ 077261 ---
    // N_GEN 1596 mott.lst:1613  КОМАНДА 00 011 0000  И     П3
    // N_GEN 1597 mott.lst:1614  КОМАНДА 00 040 0015  УИ    М15
    // COMMENT-SOURCE mott.be:2123,2124
    // BE-COMMENT mott.be:2123 выделить номер группы (0-7)
    // BE-COMMENT mott.be:2124 М15 := группа
    // SYMTAB SYM П3 owner ДИСП70 disp70.be.tab:514
    // N2 L: +ДИСП70/П3=000513 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011051300400015
    emit_word(W_0689, f);
    // --- WORD 0690 @ 077262 ---
    // N_GEN 1598 mott.lst:1615  КОМАНДА 00 110 7316  СЧ    RДКС
    // N_GEN 1599 mott.lst:1616  КОМАНДА 00 011 0000  И     П7
    // COMMENT-SOURCE mott.be:2125,2126
    // BE-COMMENT mott.be:2125 исходный код символа
    // BE-COMMENT mott.be:2126 выделить младшие 3 бита (позиция в группе)
    // SYMTAB SYM П7 owner ДИСП70 bonbot.be.tab:231
    // N2 R: +ДИСП70/П7=001163 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0110731600111163
    emit_word(W_0690, f);
    // --- WORD 0691 @ 077263 ---
    // N_GEN 1600 mott.lst:1617  КОМАНДА 00 117 7336  УМН   I6
    // N_GEN 1601 mott.lst:1618  КОМАНДА 00 031 0100  СЧМР  64
    // COMMENT-SOURCE mott.be:2127,2128
    // BE-COMMENT mott.be:2127 умножить на 6 (I6)
    // BE-COMMENT mott.be:2128 извлечь произведение
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0117733600310100
    emit_word(W_0691, f);
    // --- WORD 0692 @ 077264 ---
    // N_GEN 1602 mott.lst:1619  КОМАНДА 00 100 7317  ЗП    ЯЧПРМ1
    // N_GEN 1603 mott.lst:1620  КОМАНДА 15 110 7321  СЧ    ЯЧПРМ2(М15)
    // COMMENT-SOURCE mott.be:2129,2130
    // BE-COMMENT mott.be:2129 сохранить смещение
    // BE-COMMENT mott.be:2130 загрузить слово группы из ячпрм2
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0100731765107321
    emit_word(W_0692, f);
    // --- WORD 0693 @ 077265 ---
    // N_GEN 1604 mott.lst:1621  КОМАНДА 00 23 77317  МОД   ЯЧПРМ1
    // N_GEN 1605 mott.lst:1622  КОМАНДА 00 036 0076  СДА   64-2
    // COMMENT-SOURCE mott.be:2131,2132
    // BE-COMMENT mott.be:2131 сдвинуть на полученное смещение
    // BE-COMMENT mott.be:2132 скорректировать сдвиг
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0237731700360076
    emit_word(W_0693, f);
    // --- WORD 0694 @ 077266 ---
    // N_GEN 1606 mott.lst:1623  КОМАНДА 00 121 7335  РЗБ   О7П6
    // N_GEN 1607 mott.lst:1624  КОМАНДА 00 011 0000  И     П377
    // COMMENT-SOURCE mott.be:2133,2134
    // BE-COMMENT mott.be:2133 разобрать маской
    // BE-COMMENT mott.be:2134 оставить 8 бит
    // SYMTAB SYM П377 owner ДИСП70 disp70.be.tab:512
    // N2 R: +ДИСП70/П377=000546 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0121733500110546
    emit_word(W_0694, f);
    // --- WORD 0695 @ 077267 ---
    // N_GEN 1608 mott.lst:1625  КОМАНДА 13 100 6031  ЗП    R(М13)
    // N_GEN 1609 mott.lst:1626  КОМАНДА 00 30 76175  ПБ    ПОСОБЛ
    // COMMENT-SOURCE mott.be:2135,2136
    // BE-COMMENT mott.be:2135 сохранить перекодированный символ в R
    // BE-COMMENT mott.be:2136 вернуться к общей обработке
    // BE-COMMENT mott.be:2138 РАЗДЕЛ ТЕРМ
    // BE-COMMENT mott.be:2139 М2     - НОМЕР ТЕМИНАЛА
    // BE-COMMENT mott.be:2140 М6  - СДВИГ ПО  Т А Б К О Д
    // BE-COMMENT mott.be:2141 42(М7) - ДЛЯ ПЕРВОГО ВХОДА <42>
    // BE-COMMENT mott.be:2142 М14 - РАБОЧИЙ
    // BE-COMMENT mott.be:2143 М15 - ИСПОЛЬЗУЕТ ПРОЦЕДУРА 'ПОИСК'
    // BE-COMMENT mott.be:2144 М17 - РАБОЧИЙ
    // BE-COMMENT mott.be:2146 ВЫДАЧА СИМВОЛА В ДКС
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 5500603103076175
    emit_word(W_0695, f);
    // === SECTION: ПРНОЛ7 ===
    // --- WORD 0696 @ 077270 ---
    // N_GEN 1621 mott.lst:1638  КОМАНДА 07 000 0052  ПРНОЛ7 ЗП    42(М7)
    // N_GEN 1622 mott.lst:1641  КОМАНДА 00 010 0000  СЧ    ШКУТ
    // COMMENT-SOURCE mott.be:2148,2149
    // BE-COMMENT mott.be:2148 сохранить код символа из ТЕРМ.ПРНОЛЬ
    // BE-COMMENT mott.be:2149 загрузить статическую шкалу ДКС (ВЗУ)
    // SYMTAB SYM ШКУТ owner ВЗУ vzu.be.tab:328
    // N2 R: +ВЗУ/ШКУТ=007025 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 3400005200107025
    emit_word(W_0696, f);
    // --- WORD 0697 @ 077271 ---
    // N_GEN 1623 mott.lst:1642  КОМАНДА 02 011 0103  И     Е48(М2)
    // N_GEN 1624 mott.lst:1643  КОМАНДА 00 23  0000  МОД   БАЗСВ7
    // COMMENT-SOURCE mott.be:2150,2151
    // BE-COMMENT mott.be:2150 проверить, подключён ли терминал через ДКС
    // BE-COMMENT mott.be:2151 если да → переход в СВЯЗЬ7.слдсмв
    // SYMTAB SYM БАЗСВ7 owner КОНФУС konfus.be.tab:4
    // N2 R: +КОНФУС/БАЗСВ7=071422 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 1011010302371422
    emit_word(W_0697, f);
    // --- WORD 0698 @ 077272 ---
    // N_GEN 1625 mott.lst:1644  КОМАНДА 00 27  0000  ПЕ    СЛДСМВ-СВЯЗЬ7
    // N_GEN 1626 mott.lst:1645  КОМАНДА 00 110 7334  СЧ    ШКЭТ
    // COMMENT-SOURCE mott.be:2153
    // BE-COMMENT mott.be:2153 проверить шкалу терминалов через АС ДКС
    // SYMTAB SYM СЛДСМВ owner СВЯЗЬ7 svyaz7.be.tab:174
    // N2 L: +СВЯЗЬ7/СЛДСМВ=040506 -СВЯЗЬ7/СВЯЗЬ7=040000 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0270050601107334
    emit_word(W_0698, f);
    // --- WORD 0699 @ 077273 ---
    // N_GEN 1627 mott.lst:1646  КОМАНДА 02 011 0103  И     Е48(М2)
    // N_GEN 1628 mott.lst:1647  КОМАНДА 00 26 77313  ПО    НЕДКС
    // COMMENT-SOURCE mott.be:2155
    // BE-COMMENT mott.be:2155 если не ДКС → недкс
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 1011010302677313
    emit_word(W_0699, f);
    // --- WORD 0700 @ 077274 ---
    // N_GEN 1629 mott.lst:1648  КОМАНДА 07 010 0052  СЧ    42(М7)
    // N_GEN 1630 mott.lst:1649  КОМАНДА 00 012 0000  НТЖ   П377
    // COMMENT-SOURCE mott.be:2156,2157
    // BE-COMMENT mott.be:2156 загрузить код символа
    // BE-COMMENT mott.be:2157 инвертировать
    // SYMTAB SYM П377 owner ДИСП70 disp70.be.tab:512
    // N2 R: +ДИСП70/П377=000546 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 3410005200120546
    emit_word(W_0700, f);
    // --- WORD 0701 @ 077275 ---
    // N_GEN 1631 mott.lst:1650  КОМАНДА 00 27 77277  ПЕ    ВДКС
    // N_GEN 1632 mott.lst:1651  КОМАНДА 00 110 7320  СЧ    П215
    // COMMENT-SOURCE mott.be:2158,2159
    // BE-COMMENT mott.be:2158 если не 0 → вдкс (выдача)
    // BE-COMMENT mott.be:2159 иначе код 215 (авост или откл.)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0277727701107320
    emit_word(W_0701, f);
    // --- WORD 0702 @ 077276 ---
    // N_GEN 1633 mott.lst:1652  КОМАНДА 07 000 0052  ЗП    42(М7)
    // N_GEN 1634 mott.lst:1653  КОМАНДА 00 30 77313  ПБ    НЕДКС
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 3400005203077313
    emit_word(W_0702, f);
    // === SECTION: ВДКС ===
    // --- WORD 0703 @ 077277 ---
    // N_GEN 1635 mott.lst:1654  КОМАНДА 07 010 0052  ВДКС   СЧ    42(М7)
    // N_GEN 1636 mott.lst:1655  КОМАНДА 00 011 0000  И     П177
    // COMMENT-SOURCE mott.be:2162,2163
    // BE-COMMENT mott.be:2162 загрузить код символа для выдачи
    // BE-COMMENT mott.be:2163 оставить 7 бит
    // SYMTAB SYM П177 owner ДИСП70 disp70.be.tab:501
    // N2 R: +ДИСП70/П177=000545 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 3410005200110545
    emit_word(W_0703, f);
    // --- WORD 0704 @ 077300 ---
    // N_GEN 1637 mott.lst:1656  КОМАНДА 00 26 77313  ПО    НЕДКС
    // N_GEN 1638 mott.lst:1657  КОМАНДА 00 040 0014  УИ    М14
    // COMMENT-SOURCE mott.be:2164,2165
    // BE-COMMENT mott.be:2164 если 0 → недкс
    // BE-COMMENT mott.be:2165 М14 := код
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0267731300400014
    emit_word(W_0704, f);
    // --- WORD 0705 @ 077301 ---
    // N_GEN 1639 mott.lst:1658  КОМАНДА 00 036 0105  СДА   64+5
    // N_GEN 1640 mott.lst:1659  КОМАНДА 00 27 77313  ПЕ    НЕДКС
    // COMMENT-SOURCE mott.be:2166,2167
    // BE-COMMENT mott.be:2166 проверить старшие биты
    // BE-COMMENT mott.be:2167 если есть → недкс
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0036010502777313
    emit_word(W_0705, f);
    // --- WORD 0706 @ 077302 ---
    // N_GEN 1641 mott.lst:1660  КОМАНДА 00 110 7332  СЧ    МАСВЫД
    // N_GEN 1642 mott.lst:1661  КОМАНДА 14 011 0102  И     Е48-1(М14)
    // COMMENT-SOURCE mott.be:2168,2169
    // BE-COMMENT mott.be:2168 маска разрешённых кодов выдачи
    // BE-COMMENT mott.be:2169 проверить бит
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0110733260110102
    emit_word(W_0706, f);
    // --- WORD 0707 @ 077303 ---
    // N_GEN 1643 mott.lst:1662  КОМАНДА 00 26 77313  ПО    НЕДКС
    // N_GEN 1645 mott.lst:1664  КОМАНДА 00 042 0014  СЧИ   М14
    // COMMENT-SOURCE mott.be:2170,2172
    // BE-COMMENT mott.be:2170 если запрещён → недкс
    // BE-COMMENT mott.be:2171 ДЛЯ ВЫДАЧИ ПРИГЛАШЕНИЯ В ТЕРМ. ДКС
    // BE-COMMENT mott.be:2172 код символа
    // SYMTAB SYM - (no .be.tab entry; lst label: * ДЛЯ В)
    // PROVENANCE [PROVED lst-code] OBJECT 0267731300420014
    emit_word(W_0707, f);
    // --- WORD 0708 @ 077304 ---
    // N_GEN 1646 mott.lst:1665  КОМАНДА 00 036 0103  СДА   64+3
    // N_GEN 1647 mott.lst:1666  КОМАНДА 00 011 0000  И     П3
    // COMMENT-SOURCE mott.be:2173,2174
    // BE-COMMENT mott.be:2173 выделить группу
    // BE-COMMENT mott.be:2174 группа 0-7
    // SYMTAB SYM П3 owner ДИСП70 disp70.be.tab:514
    // N2 R: +ДИСП70/П3=000513 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036010300110513
    emit_word(W_0708, f);
    // --- WORD 0709 @ 077305 ---
    // N_GEN 1648 mott.lst:1667  КОМАНДА 00 040 0006  УИ    М6
    // N_GEN 1649 mott.lst:1668  КОМАНДА 00 042 0014  СЧИ   М14
    // COMMENT-SOURCE mott.be:2175,2176
    // BE-COMMENT mott.be:2175 М6 := группа (сдвиг для ТАБКОД)
    // BE-COMMENT mott.be:2176 код символа
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040000600420014
    emit_word(W_0709, f);
    // --- WORD 0710 @ 077306 ---
    // N_GEN 1650 mott.lst:1669  КОМАНДА 00 011 0000  И     П7
    // N_GEN 1651 mott.lst:1670  КОМАНДА 00 117 7336  УМН   I6
    // COMMENT-SOURCE mott.be:2177,2178
    // BE-COMMENT mott.be:2177 позиция в группе
    // BE-COMMENT mott.be:2178 умножить на 6
    // SYMTAB SYM П7 owner ДИСП70 bonbot.be.tab:231
    // N2 L: +ДИСП70/П7=001163 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011116301177336
    emit_word(W_0710, f);
    // --- WORD 0711 @ 077307 ---
    // N_GEN 1652 mott.lst:1671  КОМАНДА 00 031 0100  СЧМР  64
    // N_GEN 1653 mott.lst:1672  КОМАНДА 00 040 0014  УИ    М14
    // COMMENT-SOURCE mott.be:2180
    // BE-COMMENT mott.be:2180 М14 := смещение
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0031010000400014
    emit_word(W_0711, f);
    // --- WORD 0712 @ 077310 ---
    // N_GEN 1654 mott.lst:1673  КОМАНДА 06 110 7325  СЧ    ТПРИГЛ(М6)
    // N_GEN 1655 mott.lst:1674  КОМАНДА 14 036 0076  СДА   64-2(М14)
    // COMMENT-SOURCE mott.be:2181,2182
    // BE-COMMENT mott.be:2181 загрузить слово приглашения для группы
    // BE-COMMENT mott.be:2182 сдвинуть для выбора символа
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 3110732560360076
    emit_word(W_0712, f);
    // --- WORD 0713 @ 077311 ---
    // N_GEN 1656 mott.lst:1675  КОМАНДА 00 121 7335  РЗБ   О7П6
    // N_GEN 1657 mott.lst:1676  КОМАНДА 00 011 0000  И     П377
    // COMMENT-SOURCE mott.be:2183,2184
    // BE-COMMENT mott.be:2183 разобрать маской
    // BE-COMMENT mott.be:2184 оставить 8 бит
    // SYMTAB SYM П377 owner ДИСП70 disp70.be.tab:512
    // N2 R: +ДИСП70/П377=000546 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0121733500110546
    emit_word(W_0713, f);
    // --- WORD 0714 @ 077312 ---
    // N_GEN 1658 mott.lst:1677  КОМАНДА 07 000 0052  ЗП    42(М7)
    // COMMENT-SOURCE mott.be:2185
    // BE-COMMENT mott.be:2185 сохранить перекодированный символ приглашения
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 3400005202200000
    emit_word(W_0714, f);
    // === SECTION: НЕДКС ===
    // --- WORD 0715 @ 077313 ---
    // N_GEN 1659 mott.lst:1679  КОМАНДА 07 010 0052  НЕДКС  СЧ    42(М7)
    // N_GEN 1660 mott.lst:1680  КОМАНДА 00 036 0070  СДА   64-8
    // COMMENT-SOURCE mott.be:2186,2187
    // BE-COMMENT mott.be:2186 загрузить итоговый символ
    // BE-COMMENT mott.be:2187 сдвинуть для вставки в буфер (как в vton4)
    // SYMTAB SYM - (no .be.tab entry; lst label: НЕДКС)
    // PROVENANCE [PROVED lst-code] OBJECT 3410005200360070
    emit_word(W_0715, f);
    // --- WORD 0716 @ 077314 ---
    // N_GEN 1661 mott.lst:1681  КОМАНДА 07 000 0052  ЗП    42(М7)
    // N_GEN 1662 mott.lst:1682  КОМАНДА 06 24 77771  УИА   -7(М6)
    // COMMENT-SOURCE mott.be:2189
    // BE-COMMENT mott.be:2189 установить сдвиг -7 (для ВТ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 3400005232477771
    emit_word(W_0716, f);
    // --- WORD 0717 @ 077315 ---
    // N_GEN 1663 mott.lst:1683  КОМАНДА 00 30  0000  ПБ    VТОN4
    // COMMENT-SOURCE mott.be:2190
    // BE-COMMENT mott.be:2190 переход в ТЕРМ для разворота битов
    // SYMTAB SYM - (L: NO OWNER for VТОN4)
    // N2 L: NO OWNER for VТОN4
    // PROVENANCE [TESTED lst-reloc] OBJECT 0300746002200000
    emit_word(W_0717, f);
    // === SECTION: RДКС ===
    // --- WORD 0718 @ 077316 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: RДКС)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0718, f);
    // === SECTION: ЯЧПРМ1 ===
    // --- WORD 0719 @ 077317 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: ЯЧПРМ1)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0719, f);
    // === SECTION: П215 ===
    // --- WORD 0720 @ 077320 ---
    // N_GEN 1666 mott.lst:1687  КОМАНДА 0000000000 000215  П215   КОНД  В’215’
    // COMMENT-SOURCE mott.be:2193
    // BE-COMMENT mott.be:2193 код "авост/откл."
    // SYMTAB SYM П215 mott.be.tab:274
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000215
    emit_word(W_0720, f);
    // === SECTION: ЯЧПРМ2 ===
    // --- WORD 0721 @ 077321 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: ЯЧПРМ2)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0721, f);
    // --- WORD 0722 @ 077322 ---
    // N_GEN 1668 mott.lst:1689  КОМАНДА 1400007700 000314  КОНД
    // В’1400007700000314’
    // COMMENT-SOURCE mott.be:2195
    // BE-COMMENT mott.be:2195 таблица перекодировки (продолжение)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 1400007700000314
    emit_word(W_0722, f);
    // --- WORD 0723 @ 077323 ---
    // N_GEN 1669 mott.lst:1690  КОМАНДА 0000003574 000000  КОНД
    // В’0000003574000000’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 0000003574000000
    emit_word(W_0723, f);
    // --- WORD 0724 @ 077324 ---
    // N_GEN 1670 mott.lst:1691  КОМАНДА 0003727117 503000  КОНД
    // В’0003727117503000’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 0003727117503000
    emit_word(W_0724, f);
    // === SECTION: ТПРИГЛ ===
    // --- WORD 0725 @ 077325 ---
    // N_GEN 1671 mott.lst:1692  КОМАНДА 0000000011 000000  ТПРИГЛ КОНД
    // П’000Д00’
    // COMMENT-SOURCE mott.be:2198
    // BE-COMMENT mott.be:2198 начало таблицы приглашений ДКС
    // SYMTAB SYM - (no .be.tab entry; lst label: ТПРИГЛ)
    // PROVENANCE [PROVED lst-data] OBJECT 0000000011000000
    emit_word(W_0725, f);
    // --- WORD 0726 @ 077326 ---
    // N_GEN 1672 mott.lst:1693  КОМАНДА 3300005000 000072  КОНД
    // В’3300005000000072’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 3300005000000072
    emit_word(W_0726, f);
    // --- WORD 0727 @ 077327 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0727, f);
    // --- WORD 0728 @ 077330 ---
    // N_GEN 1674 mott.lst:1695  КОМАНДА 1403246300 357471  КОНД
    // В’1403246300357471’
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 1403246300357471
    emit_word(W_0728, f);
    // === SECTION: МАСПРМ ===
    // --- WORD 0729 @ 077331 ---
    // N_GEN 1675 mott.lst:1696  КОМАНДА 0031006077 000000  МАСПРМ КОНД
    // В’0031006077000000’
    // COMMENT-SOURCE mott.be:2202
    // BE-COMMENT mott.be:2202 маска разрешённых кодов приёма ДКС
    // SYMTAB SYM - (no .be.tab entry; lst label: МАСПРМ)
    // PROVENANCE [PROVED lst-data] OBJECT 0031006077000000
    emit_word(W_0729, f);
    // === SECTION: МАСВЫД ===
    // --- WORD 0730 @ 077332 ---
    // N_GEN 1676 mott.lst:1697  КОМАНДА 1021100167 400000  МАСВЫД КОНД
    // В’1021100167400000’
    // COMMENT-SOURCE mott.be:2203
    // BE-COMMENT mott.be:2203 маска разрешённых кодов выдачи ДКС
    // SYMTAB SYM - (no .be.tab entry; lst label: МАСВЫД)
    // PROVENANCE [PROVED lst-data] OBJECT 1021100167400000
    emit_word(W_0730, f);
    // === SECTION: ШКАСК7 ===
    // --- WORD 0731 @ 077333 ---
    // N_GEN 1677 mott.lst:1698  КОМАНДА 3046040000 000000  ШКАСК7 КОНД
    // В’3046040000000000’
    // COMMENT-SOURCE mott.be:2204
    // BE-COMMENT mott.be:2204 шкала АС К-71?
    // SYMTAB SYM ШКАСК7 mott.be.tab:378
    // PROVENANCE [PROVED lst-data] OBJECT 3046040000000000
    emit_word(W_0731, f);
    // === SECTION: ШКЭТ ===
    // --- WORD 0732 @ 077334 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШКЭТ mott.be.tab:398
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0732, f);
    // === SECTION: О7П6 ===
    // --- WORD 0733 @ 077335 ---
    // N_GEN 1679 mott.lst:1700  КОМАНДА 7777777777 777637  О7П6   КОНД
    // В’7777777777777637’
    // COMMENT-SOURCE mott.be:2206
    // BE-COMMENT mott.be:2206 маска для разборки символа
    // SYMTAB SYM - (no .be.tab entry; lst label: О7П6)
    // PROVENANCE [PROVED lst-data] OBJECT 7777777777777637
    emit_word(W_0733, f);
    // === SECTION: I6 ===
    // --- WORD 0734 @ 077336 ---
    // N_GEN 1680 mott.lst:1701  КОМАНДА 6400000000 000006  I6     КОНД
    // В’6400000000000006’
    // COMMENT-SOURCE mott.be:2207
    // BE-COMMENT mott.be:2207 константа 6 (множитель)
    // SYMTAB SYM - (no .be.tab entry; lst label: I6)
    // PROVENANCE [PROVED lst-data] OBJECT 6400000000000006
    emit_word(W_0734, f);
    // === SECTION: КМ2БК7 ===
    // --- WORD 0735 @ 077337 ---
    // N_GEN 1681 mott.lst:1702  КОМАНДА 00 110 7334  КМ2БК7 СЧ    ШКЭТ
    // N_GEN 1682 mott.lst:1703  КОМАНДА 17 011 0103  И     Е48(М17)
    // COMMENT-SOURCE mott.be:2208,2209
    // BE-COMMENT mott.be:2208 завершение выдачи для ДКС (из ТЕРМ)
    // BE-COMMENT mott.be:2209 проверить терминал
    // SYMTAB SYM КМ2БК7 mott.be.tab:181
    // PROVENANCE [PROVED lst-code] OBJECT 0110733474110103
    emit_word(W_0735, f);
    // --- WORD 0736 @ 077340 ---
    // N_GEN 1683 mott.lst:1706  КОМАНДА 00 26  0000  ПО    КМ2В
    // N_GEN 1684 mott.lst:1707  КОМАНДА 17 010 0000  СЧ    ТСЛ(М17)
    // COMMENT-SOURCE mott.be:2210,2211
    // BE-COMMENT mott.be:2210 если не ДКС → обычное завершение
    // BE-COMMENT mott.be:2211 загрузить ТСЛ
    // SYMTAB SYM КМ2В owner ТЕРМ term.be.tab:62
    // N2 L: +ТЕРМ/КМ2В=007561 +extra 00000
    // N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260756174102365
    emit_word(W_0736, f);
    // --- WORD 0737 @ 077341 ---
    // N_GEN 1685 mott.lst:1708  КОМАНДА 00 040 0014  УИ    М14
    // N_GEN 1686 mott.lst:1709  КОМАНДА 14 010 0011  СЧ    9(М14)
    // COMMENT-SOURCE mott.be:2212,2213
    // BE-COMMENT mott.be:2212 М14 := адрес рекорда
    // BE-COMMENT mott.be:2213 загрузить последнее слово (Н)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040001460100011
    emit_word(W_0737, f);
    // --- WORD 0738 @ 077342 ---
    // N_GEN 1687 mott.lst:1710  КОМАНДА 00 036 0070  СДА   64-8
    // N_GEN 1688 mott.lst:1711  КОМАНДА 00 036 0110  СДА   64+8
    // COMMENT-SOURCE mott.be:2214,2215
    // BE-COMMENT mott.be:2214 сдвинуть
    // BE-COMMENT mott.be:2215 и обратно
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0036007000360110
    emit_word(W_0738, f);
    // --- WORD 0739 @ 077343 ---
    // N_GEN 1689 mott.lst:1712  КОМАНДА 00 115 7345  ИЛИ   Л516
    // N_GEN 1690 mott.lst:1713  КОМАНДА 14 000 0011  ЗП    9(М14)
    // COMMENT-SOURCE mott.be:2216,2217
    // BE-COMMENT mott.be:2216 добавить код 516₈
    // BE-COMMENT mott.be:2217 записать обратно
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0115734560000011
    emit_word(W_0739, f);
    // --- WORD 0740 @ 077344 ---
    // N_GEN 1691 mott.lst:1714  КОМАНДА 00 30  0000  ПБ    КМ2В
    // COMMENT-SOURCE mott.be:2218
    // BE-COMMENT mott.be:2218 вернуться к обычному завершению
    // SYMTAB SYM КМ2В owner ТЕРМ term.be.tab:62
    // N2 L: +ТЕРМ/КМ2В=007561 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0300756102200000
    emit_word(W_0740, f);
    // === SECTION: Л516 ===
    // --- WORD 0741 @ 077345 ---
    // N_GEN 1692 mott.lst:1716  КОМАНДА 5160000000 000000  Л516   КОНД
    // В’5160000000000000’
    // COMMENT-SOURCE mott.be:2219
    // BE-COMMENT mott.be:2219 код завершения для ДКС
    // BE-COMMENT mott.be:2221 НЕ ИСПОЛЬЗ. (ВЕР. ДЛЯ ШТАТ. АПП. СОПР.)  *****
    // SYMTAB SYM - (no .be.tab entry; lst label: Л516)
    // PROVENANCE [PROVED lst-data] OBJECT 5160000000000000
    emit_word(W_0741, f);
    // === SECTION: ЕОШАС ===
    // --- WORD 0742 @ 077346 ---
    // N_GEN 1696 mott.lst:1720  КОМАНДА 0000000000 100000  ЕОШАС  КОНД
    // В’100000’
    // COMMENT-SOURCE mott.be:2223
    // BE-COMMENT mott.be:2223 параметр АС: количество попыток?
    // SYMTAB SYM ЕОШАС mott.be.tab:131
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000100000
    emit_word(W_0742, f);
    // === SECTION: ЕСОАС ===
    // --- WORD 0743 @ 077347 ---
    // N_GEN 1697 mott.lst:1721  КОМАНДА 0000000000 040000  ЕСОАС  КОНД
    // В’40000’
    // COMMENT-SOURCE mott.be:2224
    // BE-COMMENT mott.be:2224 ещё один параметр АС
    // SYMTAB SYM ЕСОАС mott.be.tab:140
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000040000
    emit_word(W_0743, f);
    // === SECTION: НТЕРМ ===
    // --- WORD 0744 @ 077350 ---
    // N_GEN 1698 mott.lst:1722  КОМАНДА 0000000000 000077  НТЕРМ  КОНД  В’77’
    // COMMENT-SOURCE mott.be:2225
    // BE-COMMENT mott.be:2225 максимальное число терминалов?
    // SYMTAB SYM НТЕРМ mott.be.tab:251
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000077
    emit_word(W_0744, f);
    // --- WORD 0745 @ 077351 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0745, f);
    // --- WORD 0746 @ 077352 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0746, f);
    // --- WORD 0747 @ 077353 ---
    // N_GEN 1700 mott.lst:1724  КОМАНДА 0000000000 300000  КОНД  В’300000’
    // COMMENT-SOURCE mott.be:2227
    // BE-COMMENT mott.be:2227 дополнительный параметр
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000300000
    emit_word(W_0747, f);
    // === SECTION: АОПРД7 ===
    // --- WORD 0748 @ 077354 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: АОПРД7)
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000077355
    emit_word(W_0748, f);
    // === SECTION: ОПРДК7 ===
    // --- WORD 0749 @ 077355 ---
    // N_GEN 1721 mott.lst:1745  КОМАНДА 14 24 77771  ОПРДК7 УИА   -7(М14)
    // N_GEN 1722 mott.lst:1746  КОМАНДА 03 23  0000  МОД   КНАПР-1(М3)
    // COMMENT-SOURCE mott.be:2249,2250
    // BE-COMMENT mott.be:2249 М14 := -7 (ЦИКЛ ПО 8 УСТРОЙСТВАМ)
    // BE-COMMENT mott.be:2250 МОДИФИКАЦИЯ ПО БАЗЕ ЛИНИИ (М3)
    // SYMTAB SYM КНАПР owner ДИСП70 disp70.be.tab:337
    // N2 R: +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6247777116300523
    emit_word(W_0749, f);
    // --- WORD 0750 @ 077356 ---
    // N_GEN 1723 mott.lst:1747  КОМАНДА 01 24 00007  УИА   7(М1)
    // COMMENT-SOURCE mott.be:2251
    // BE-COMMENT mott.be:2251 М1 := 7 (НАЧАЛЬНОЕ СМЕЩЕНИЕ УСТР.)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0640000702200000
    emit_word(W_0750, f);
    // === SECTION: ОПД2К ===
    // --- WORD 0751 @ 077357 ---
    // N_GEN 1724 mott.lst:1749  КОМАНДА 16 010 0000  ОПД2К  СЧ    RR(М16)
    // N_GEN 1725 mott.lst:1750  КОМАНДА 03 23  0000  МОД   КНАПР-1(М3)
    // COMMENT-SOURCE mott.be:2252,2253
    // BE-COMMENT mott.be:2252 ЗАГРУЗИТЬ МАСКУ ГОТОВНОСТИ НАПР. (RR)
    // BE-COMMENT mott.be:2253 ПО БАЗЕ ЛИНИИ
    // SYMTAB SYM КНАПР owner ДИСП70 disp70.be.tab:337
    // N2 L: NO OWNER for RR
    // N2 R: +ДИСП70/КНАПР=000524 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010032716300523
    emit_word(W_0751, f);
    // --- WORD 0752 @ 077360 ---
    // N_GEN 1726 mott.lst:1751  КОМАНДА 14 011 0132  И     Е25(М14)
    // N_GEN 1727 mott.lst:1752  КОМАНДА 00 26 77372  ПО    ОПД1К
    // COMMENT-SOURCE mott.be:2254,2255
    // BE-COMMENT mott.be:2254 ВЫДЕЛИТЬ БИТ ГОТОВНОСТИ УСТР. (М14)
    // BE-COMMENT mott.be:2255 ЕСЛИ НЕ ГОТОВ – ПРОПУСТИТЬ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6011013202677372
    emit_word(W_0752, f);
    // --- WORD 0753 @ 077361 ---
    // N_GEN 1728 mott.lst:1753  КОМАНДА 01 010 0123  СЧ    Е32(М1)
    // N_GEN 1729 mott.lst:1754  КОМАНДА 16 015 0000  ИЛИ   ИПЗМД+22(М16)
    // COMMENT-SOURCE mott.be:2256,2257
    // BE-COMMENT mott.be:2256 ЗАГРУЗИТЬ МАСКУ ОШИБКИ УСТР. (М1)
    // BE-COMMENT mott.be:2257 ДОБАВИТЬ К НАКОПЛЕННОЙ ШКАЛЕ ОШИБОК
    // SYMTAB SYM ИПЗМД owner ДИСКИ diski.be.tab:143
    // N2 R: +ДИСКИ/ИПЗМД=073326 +literal 00026 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0410012371153354
    emit_word(W_0753, f);
    // --- WORD 0754 @ 077362 ---
    // N_GEN 1730 mott.lst:1755  КОМАНДА 16 000 0000  ЗП    ИПЗМД+22(М16)
    // N_GEN 1731 mott.lst:1756  КОМАНДА 00 042 0016  СЧИ   М16
    // COMMENT-SOURCE mott.be:2258,2259
    // BE-COMMENT mott.be:2258 ОБНОВИТЬ ШКАЛУ ОШИБОК В ИПЗ МД
    // BE-COMMENT mott.be:2259 ЗАГРУЗИТЬ НОМЕР НАПР.
    // SYMTAB SYM ИПЗМД owner ДИСКИ diski.be.tab:143
    // N2 L: +ДИСКИ/ИПЗМД=073326 +literal 00026 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7100335400420016
    emit_word(W_0754, f);
    // --- WORD 0755 @ 077363 ---
    // N_GEN 1732 mott.lst:1757  КОМАНДА 00 011 0160  И     Е3
    // N_GEN 1733 mott.lst:1758  КОМАНДА 00 036 0075  СДА   64-3
    // COMMENT-SOURCE mott.be:2260,2261
    // BE-COMMENT mott.be:2260 ВЫДЕЛИТЬ МЛАДШИЙ БИТ (ЧЁТНОСТЬ)
    // BE-COMMENT mott.be:2261 СДВИГ ВЛЕВО НА 3 (ИНДЕКС НАПР.)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011016000360075
    emit_word(W_0755, f);
    // --- WORD 0756 @ 077364 ---
    // N_GEN 1734 mott.lst:1759  КОМАНДА 00 040 0010  УИ    М10
    // N_GEN 1735 mott.lst:1760  КОМАНДА 10 22 00000  МОДА  (М10)
    // COMMENT-SOURCE mott.be:2262,2263
    // BE-COMMENT mott.be:2262 М10 := ИНДЕКС НАПР. (0 ИЛИ 8)
    // BE-COMMENT mott.be:2263 МОДИФИКАЦИЯ ПО НАПР.
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040001042200000
    emit_word(W_0756, f);
    // --- WORD 0757 @ 077365 ---
    // N_GEN 1736 mott.lst:1761  КОМАНДА 01 010 0000  СЧ    ТЗНМД(М1)
    // N_GEN 1737 mott.lst:1762  КОМАНДА 00 26 77372  ПО    ОПД1К
    // COMMENT-SOURCE mott.be:2264,2265
    // BE-COMMENT mott.be:2264 ЗАГРУЗИТЬ ЗАПИСЬ О ЗОНЕ МД (УСТР. М1)
    // BE-COMMENT mott.be:2265 ЕСЛИ ЗАПИСИ НЕТ – ПРОПУСТИТЬ
    // SYMTAB SYM ТЗНМД owner ДИСП70 disp70.be.tab:704
    // N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0410066302677372
    emit_word(W_0757, f);
    // --- WORD 0758 @ 077366 ---
    // N_GEN 1738 mott.lst:1763  КОМАНДА 07 22  0000  МОДА  ОПДИ-А(М7)
    // N_GEN 1739 mott.lst:1764  КОМАНДА 02 31 00000  ПВ    (М2)
    // COMMENT-SOURCE mott.be:2266,2267
    // BE-COMMENT mott.be:2266 ЗАГРУЗИТЬ СМЕЩЕНИЕ ПРОЦЕДУРЫ ОПДИ
    // BE-COMMENT mott.be:2267 ВЫЗОВ ОПДИ (АНАЛИЗ ЗАПИСИ ЗОНЫ)
    // SYMTAB SYM ОПДИ owner АВМД avmd.be.tab:229
    // N2 L: +АВМД/ОПДИ=020627 -АВМД/А=020000 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 3620062713100000
    emit_word(W_0758, f);
    // --- WORD 0759 @ 077367 ---
    // N_GEN 1740 mott.lst:1765  КОМАНДА 00 011 0116  И     Е37
    // N_GEN 1741 mott.lst:1766  КОМАНДА 01 036 0105  СДА   64+5(М1)
    // COMMENT-SOURCE mott.be:2268,2269
    // BE-COMMENT mott.be:2268 ВЫДЕЛИТЬ БИТ 37 (ОШИБКА ЗОНЫ?)
    // BE-COMMENT mott.be:2269 СДВИГ С УЧЁТОМ НОМЕРА УСТР. (М1)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011011604360105
    emit_word(W_0759, f);
    // --- WORD 0760 @ 077370 ---
    // N_GEN 1742 mott.lst:1767  КОМАНДА 16 012 0000  НТЖ   КОПЗ-3(М16)
    // N_GEN 1743 mott.lst:1768  КОМАНДА 01 011 0123  И     Е32(М1)
    // COMMENT-SOURCE mott.be:2270,2271
    // BE-COMMENT mott.be:2270 СРАВНИТЬ С ШКАЛОЙ ЗАПРЕТОВ
    // BE-COMMENT mott.be:2271 ВЫДЕЛИТЬ БИТ ДАННОГО УСТРОЙСТВА
    // SYMTAB SYM КОПЗ owner ДИСКИ diski.be.tab:147
    // N2 L: +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7112351004110123
    emit_word(W_0760, f);
    // --- WORD 0761 @ 077371 ---
    // N_GEN 1744 mott.lst:1771  КОМАНДА 16 012 0000  НТЖ   КОПЗ-3(М16)
    // N_GEN 1745 mott.lst:1772  КОМАНДА 16 000 0000  ЗП    КОПЗ-3(М16)
    // COMMENT-SOURCE mott.be:2272,2273
    // BE-COMMENT mott.be:2272 СБРОСИТЬ ЕГО В ШКАЛЕ ЗАПРЕТОВ
    // BE-COMMENT mott.be:2273 ОБНОВИТЬ ШКАЛУ ЗАПРЕТОВ
    // SYMTAB SYM КОПЗ owner ДИСКИ diski.be.tab:147
    // N2 L: +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 20000
    // N2 R: +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7112351071003510
    emit_word(W_0761, f);
    // === SECTION: ОПД1К ===
    // --- WORD 0762 @ 077372 ---
    // N_GEN 1746 mott.lst:1773  КОМАНДА 01 25 77777  ОПД1К  СЛИА  -1(М1)
    // N_GEN 1747 mott.lst:1774  КОМАНДА 00 22 77357  МОДА  ОПД2К
    // COMMENT-SOURCE mott.be:2274,2275
    // BE-COMMENT mott.be:2274 УМЕНЬШИТЬ СМЕЩЕНИЕ УСТРОЙСТВА
    // BE-COMMENT mott.be:2275 ЦИКЛ ПО УСТРОЙСТВАМ (М14)
    // SYMTAB SYM - (no .be.tab entry; lst label: ОПД1К)
    // PROVENANCE [PROVED lst-code] OBJECT 0657777702277357
    emit_word(W_0762, f);
    // --- WORD 0763 @ 077373 ---
    // N_GEN 1748 mott.lst:1775  КОМАНДА 14 37 00000  ЦИКЛ  (М14)
    // N_GEN 1749 mott.lst:1776  КОМАНДА 16 010 0000  СЧ    ИПЗМД+22(М16)
    // COMMENT-SOURCE mott.be:2277
    // BE-COMMENT mott.be:2277 ЗАГРУЗИТЬ НАКОПЛЕННУЮ ШКАЛУ ОШИБОК
    // SYMTAB SYM ИПЗМД owner ДИСКИ diski.be.tab:143
    // N2 R: +ДИСКИ/ИПЗМД=073326 +literal 00026 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6370000071103354
    emit_word(W_0763, f);
    // --- WORD 0764 @ 077374 ---
    // N_GEN 1750 mott.lst:1777  КОМАНДА 03 020 0000  СБР   Е32П25(М3)
    // N_GEN 1751 mott.lst:1778  КОМАНДА 00 036 0144  СДА   64+36
    // COMMENT-SOURCE mott.be:2278,2279
    // BE-COMMENT mott.be:2278 СБРОСИТЬ БИТЫ ДАННОЙ ЛИНИИ
    // BE-COMMENT mott.be:2279 СДВИГ ВПРАВО НА 36 (В ПОЛЕ РС)
    // SYMTAB SYM Е32П25 owner КИТ gens.be.tab:72
    // N2 L: +КИТ/Е32П25=072106 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 1520210600360144
    emit_word(W_0764, f);
    // --- WORD 0765 @ 077375 ---
    // N_GEN 1752 mott.lst:1779  КОМАНДА 00 000 0000  ЗП    РС
    // N_GEN 1753 mott.lst:1780  КОМАНДА 11 24 00061  УИА   49(М11)
    // COMMENT-SOURCE mott.be:2280,2281
    // BE-COMMENT mott.be:2280 СОХРАНИТЬ КАК РЕГИСТР СОСТОЯНИЯ
    // BE-COMMENT mott.be:2281 М11 := 49 (ПАРАМЕТР ДЛЯ ЧТЕНИЯ РС)
    // SYMTAB SYM РС owner ДИСКИ diski.be.tab:336
    // N2 L: +ДИСКИ/РС=073361 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0100336146400061
    emit_word(W_0765, f);
    // --- WORD 0766 @ 077376 ---
    // N_GEN 1754 mott.lst:1781  КОМАНДА 00 22 00000  МОДА
    // N_GEN 1755 mott.lst:1782  КОМАНДА 05 31  0000  ПВ    ЗСС(М5)
    // COMMENT-SOURCE mott.be:2282,2283
    // BE-COMMENT mott.be:2282 СБРОС МОДИФИКАЦИИ
    // BE-COMMENT mott.be:2283 ВЫЗОВ зсс: ЧТЕНИЕ РЕГИСТРА СОСТОЯНИЯ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // N2 R: NO ADDRESS for ХЛАМ/ЗСС
    // PROVENANCE [TESTED lst-reloc] OBJECT 0220000027166761
    emit_word(W_0766, f);
    // --- WORD 0767 @ 077377 ---
    // N_GEN 1756 mott.lst:1783  КОМАНДА 00 010 0000  СЧ    РЯД2
    // N_GEN 1757 mott.lst:1784  КОМАНДА 00 011 0000  И     П17
    // COMMENT-SOURCE mott.be:2284,2285
    // BE-COMMENT mott.be:2284 ЗАГРУЗИТЬ ПРОЧИТАННОЕ ЗНАЧЕНИЕ
    // BE-COMMENT mott.be:2285 ВЫДЕЛИТЬ МЛАДШИЕ 5 БИТ
    // SYMTAB SYM РЯД2 owner ДИСКИ diski.be.tab:340
    // N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
    // N2 R: +ДИСП70/П17=000436 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0110342600110436
    emit_word(W_0767, f);
    // --- WORD 0768 @ 077400 ---
    // N_GEN 1758 mott.lst:1785  КОМАНДА 00 015 0000  ИЛИ   РС
    // N_GEN 1759 mott.lst:1786  КОМАНДА 00 000 0000  ЗП    РЯД2
    // COMMENT-SOURCE mott.be:2286,2287
    // BE-COMMENT mott.be:2286 ОБЪЕДИНИТЬ С СФОРМИРОВАННЫМ РС
    // BE-COMMENT mott.be:2287 СОХРАНИТЬ ИТОГОВОЕ ЗНАЧЕНИЕ
    // SYMTAB SYM РС owner ДИСКИ diski.be.tab:336
    // N2 L: +ДИСКИ/РС=073361 +extra 50000
    // N2 R: +ДИСКИ/РЯД2=073426 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0115336101003426
    emit_word(W_0768, f);
    // --- WORD 0769 @ 077401 ---
    // N_GEN 1760 mott.lst:1787  КОМАНДА 11 24 00057  УИА   47(М11)
    // N_GEN 1761 mott.lst:1788  КОМАНДА 07 22 00010  МОДА  8(М7)
    // COMMENT-SOURCE mott.be:2288,2289
    // BE-COMMENT mott.be:2288 М11 := 47 (ПАРАМЕТР ДЛЯ ЗАПИСИ РС)
    // BE-COMMENT mott.be:2289 АДРЕС ЧЕРЕЗ БАЗУ АВМД + 8
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 4640005736200010
    emit_word(W_0769, f);
    // --- WORD 0770 @ 077402 ---
    // N_GEN 1762 mott.lst:1789  КОМАНДА 05 24 00000  УИА   (М5)
    // N_GEN 1763 mott.lst:1790  КОМАНДА 00 30  0000  ПБ    ЧР2 !В ХЛАМ
    // COMMENT-SOURCE mott.be:2290,2291
    // BE-COMMENT mott.be:2290 М5 := 0 (АДРЕС ВОЗВРАТА)
    // BE-COMMENT mott.be:2291 ПЕРЕХОД К ЧР2 (ЗАПИСЬ СОСТОЯНИЯ)
    // BE-COMMENT mott.be:2293 БЛОК "АВМЛ" *****
    // BE-COMMENT mott.be:2296 врк71 – ПРОЦЕДУРА ФОРМИРОВАНИЯ СТРОКИ ВРЕМЕНИ
    // BE-COMMENT mott.be:2297 ДЛЯ РАСПЕЧАТКИ СООБЩЕНИЙ АВМЛ В КОНФИГУРАЦИИ
    // К-71.
    // BE-COMMENT mott.be:2298 ЯВЛЯЕТСЯ МОДИФИЦИРОВАННЫМ АНАЛОГОМ ПРОЦЕДУРЫ "ВР"
    // BE-COMMENT mott.be:2299 ИЗ МОДУЛЯ АВМЛ. ВЫЗЫВАЕТСЯ ПРИ НЕОБХОДИМОСТИ
    // BE-COMMENT mott.be:2300 ПЕЧАТИ СООБЩЕНИЙ ОБ ОШИБКАХ МАГНИТНЫХ ЛЕНТ.
    // BE-COMMENT mott.be:2301 ВХОД: М1  – НОМЕР МГ (ФИЗИЧЕСКИЙ, 0–31),
    // BE-COMMENT mott.be:2302 М15 – АДРЕС ВОЗВРАТА,
    // BE-COMMENT mott.be:2303 ВРЕМЯ – ТЕКУЩЕЕ СИСТЕМНОЕ ВРЕМЯ,
    // BE-COMMENT mott.be:2304 гтмдл7 – ПРИЗНАК ЛИНИИ ДЛЯ УДАЛЁННОГО ДИСКА,
    // BE-COMMENT mott.be:2305 шмлк71 – ШКАЛА СОСТОЯНИЙ МЛ ДЛЯ К-71,
    // BE-COMMENT mott.be:2306 шврк71 – ШКАЛА ВРЕМЕНИ ПРОХОДА ЗОНЫ,
    // BE-COMMENT mott.be:2307 зневып – ПРИЧИНА АВАРИЙНОЙ СИТУАЦИИ,
    // BE-COMMENT mott.be:2308 рс – РЕГИСТР СОСТОЯНИЯ (ПРИ НЕОБХОДИМОСТИ).
    // BE-COMMENT mott.be:2309 ВЫХОД: СМ – СФОРМИРОВАННАЯ СТРОКА "ЧЧ:ММ:СС.Д" В
    // КОДЕ УПП,
    // BE-COMMENT mott.be:2310 ПОБОЧНО ОБНОВЛЯЮТСЯ шмлк71 И шврк71.
    // BE-COMMENT mott.be:2311 ИСПОЛЬЗУЕТ: М2, М3, М10 (ВРЕМЕННО).
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // N2 R: NO ADDRESS for ХЛАМ/ЧР2
    // PROVENANCE [TESTED lst-reloc] OBJECT 2640000003067002
    emit_word(W_0770, f);
    // --- WORD 0771 @ 077403 ---
    // N_GEN 1786 mott.lst:1813  КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
    // N_GEN 1787 mott.lst:1814  КОМАНДА 00 100 7435  ЗП    ВР7РЯ1
    // COMMENT-SOURCE mott.be:2314,2315
    // BE-COMMENT mott.be:2314 ЗАГРУЗИТЬ ТЕКУЩЕЕ СИСТЕМНОЕ ВРЕМЯ
    // BE-COMMENT mott.be:2315 СОХРАНИТЬ В РАБОЧУЮ ЯЧЕЙКУ вр7ря1
    // SYMTAB SYM ВРЕМЯ owner ДИСП70 disp70.be.tab:66
    // N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010134501007435
    emit_word(W_0771, f);
    // --- WORD 0772 @ 077404 ---
    // N_GEN 1788 mott.lst:1815  КОМАНДА 00 042 0001  СЧИ   М1
    // N_GEN 1789 mott.lst:1816  КОМАНДА 00 036 0103  СДА   64+3
    // COMMENT-SOURCE mott.be:2316,2317
    // BE-COMMENT mott.be:2316 ЗАГРУЗИТЬ НОМЕР МГ (М1)
    // BE-COMMENT mott.be:2317 СДВИГ ВПРАВО НА 3 (ВЫДЕЛИТЬ ЛИНИЮ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0042000100360103
    emit_word(W_0772, f);
    // --- WORD 0773 @ 077405 ---
    // N_GEN 1790 mott.lst:1817  КОМАНДА 00 112 7545  НТЖ   ГТМДЛ7
    // N_GEN 1791 mott.lst:1818  КОМАНДА 00 27 77414  ПЕ    ВРК71А
    // COMMENT-SOURCE mott.be:2318,2319
    // BE-COMMENT mott.be:2318 СРАВНИТЬ С ПРИЗНАКОМ ЛИНИИ (2)
    // BE-COMMENT mott.be:2319 ЕСЛИ НЕ СОВПАДАЕТ – ПРОПУСТИТЬ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0112754502777414
    emit_word(W_0773, f);
    // --- WORD 0774 @ 077406 ---
    // N_GEN 1792 mott.lst:1819  КОМАНДА 00 042 0001  СЧИ   М1
    // N_GEN 1793 mott.lst:1820  КОМАНДА 00 011 0000  И     П7
    // COMMENT-SOURCE mott.be:2320,2321
    // BE-COMMENT mott.be:2320 ИНАЧЕ: ЗАГРУЗИТЬ НОМЕР МГ ЕЩЁ РАЗ
    // BE-COMMENT mott.be:2321 ВЫДЕЛИТЬ МЛАДШИЕ 3 БИТА (НОМЕР МГ ВНУТРИ)
    // SYMTAB SYM П7 owner ДИСП70 bonbot.be.tab:231
    // N2 R: +ДИСП70/П7=001163 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042000100111163
    emit_word(W_0774, f);
    // --- WORD 0775 @ 077407 ---
    // N_GEN 1794 mott.lst:1821  КОМАНДА 00 040 0002  УИ    М2
    // N_GEN 1795 mott.lst:1822  КОМАНДА 00 010 0000  СЧ    ЗНЕВЫП
    // COMMENT-SOURCE mott.be:2322,2323
    // BE-COMMENT mott.be:2322 М2 := НОМЕР МГ (0–7)
    // BE-COMMENT mott.be:2323 ЗАГРУЗИТЬ ПРИЧИНУ АВАРИИ
    // SYMTAB SYM ЗНЕВЫП owner ДИСКИ diski.be.tab:137
    // N2 R: +ДИСКИ/ЗНЕВЫП=073362 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0040000201103362
    emit_word(W_0775, f);
    // --- WORD 0776 @ 077410 ---
    // N_GEN 1796 mott.lst:1823  КОМАНДА 02 100 7556  ЗП    ШВРК71(М2)
    // N_GEN 1797 mott.lst:1824  КОМАНДА 02 110 7546  СЧ    ШМЛК71(М2)
    // COMMENT-SOURCE mott.be:2324,2325
    // BE-COMMENT mott.be:2324 СОХРАНИТЬ В ШВРК71 ДЛЯ ДАННОГО МГ
    // BE-COMMENT mott.be:2325 ЗАГРУЗИТЬ ШКАЛУ СОСТОЯНИЙ МЛ ДЛЯ МГ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 1100755611107546
    emit_word(W_0776, f);
    // --- WORD 0777 @ 077411 ---
    // N_GEN 1798 mott.lst:1825  КОМАНДА 00 011 0000  И     Е24П1
    // N_GEN 1799 mott.lst:1826  КОМАНДА 02 100 7546  ЗП    ШМЛК71(М2)
    // COMMENT-SOURCE mott.be:2326,2327
    // BE-COMMENT mott.be:2326 ОЧИСТИТЬ ВСЁ, КРОМЕ МЛАДШИХ 24 БИТ
    // BE-COMMENT mott.be:2327 ОБНОВИТЬ (УБРАТЬ СТАРЫЕ ФЛАГИ)
    // SYMTAB SYM Е24П1 owner ДИСП70 disp70.be.tab:142
    // N2 L: +ДИСП70/Е24П1=002650 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011265011007546
    emit_word(W_0777, f);
    // --- WORD 0778 @ 077412 ---
    // N_GEN 1800 mott.lst:1827  КОМАНДА 00 010 0000  СЧ    РС
    // N_GEN 1801 mott.lst:1828  КОМАНДА 00 036 0050  СДА   64-24
    // COMMENT-SOURCE mott.be:2328,2329
    // BE-COMMENT mott.be:2328 ЗАГРУЗИТЬ РЕГИСТР СОСТОЯНИЯ
    // BE-COMMENT mott.be:2329 СДВИГ ВЛЕВО НА 24 (В ПОЛЕ ФЛАГОВ)
    // SYMTAB SYM РС owner ДИСКИ diski.be.tab:336
    // N2 L: +ДИСКИ/РС=073361 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0110336100360050
    emit_word(W_0778, f);
    // --- WORD 0779 @ 077413 ---
    // N_GEN 1802 mott.lst:1829  КОМАНДА 02 115 7546  ИЛИ   ШМЛК71(М2)
    // N_GEN 1803 mott.lst:1830  КОМАНДА 02 100 7546  ЗП    ШМЛК71(М2)
    // COMMENT-SOURCE mott.be:2330,2331
    // BE-COMMENT mott.be:2330 ДОБАВИТЬ К ШКАЛЕ СОСТОЯНИЙ
    // BE-COMMENT mott.be:2331 СОХРАНИТЬ ОБНОВЛЁННОЕ СОСТОЯНИЕ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 1115754611007546
    emit_word(W_0779, f);
    // === SECTION: ВРК71А ===
    // --- WORD 0780 @ 077414 ---
    // N_GEN 1804 mott.lst:1831  КОМАНДА 00 042 0000  ВРК71А СЧИ
    // N_GEN 1805 mott.lst:1832  КОМАНДА 02 24 77775  УИА   -3(М2)
    // COMMENT-SOURCE mott.be:2332,2333
    // BE-COMMENT mott.be:2332 ОЧИСТИТЬ СМ (ИНДЕКС ДЛЯ РАЗРЯДОВ)
    // BE-COMMENT mott.be:2333 М2 := -3 (СЧЁТЧИК ДЛЯ 4 РАЗРЯДОВ)
    // SYMTAB SYM - (no .be.tab entry; lst label: ВРК71А)
    // PROVENANCE [PROVED lst-code] OBJECT 0042000012477775
    emit_word(W_0780, f);
    // === SECTION: ВРСК71 ===
    // --- WORD 0781 @ 077415 ---
    // N_GEN 1806 mott.lst:1833  КОМАНДА 00 100 7434  ВРСК71 ЗП    ВР7РЯ2
    // COMMENT-SOURCE mott.be:2334
    // BE-COMMENT mott.be:2334 СОХРАНИТЬ НАКОПЛЕННОЕ ЗНАЧЕНИЕ В вр7ря2
    // SYMTAB SYM - (no .be.tab entry; lst label: ВРСК71)
    // PROVENANCE [PROVED lst-code] OBJECT 0100743402200000
    emit_word(W_0781, f);
    // === SECTION: ВР1К71 ===
    // --- WORD 0782 @ 077416 ---
    // N_GEN 1807 mott.lst:1837  КОМАНДА 00 110 7435  ВР1К71 СЧ    ВР7РЯ1
    // N_GEN 1808 mott.lst:1838  КОМАНДА 02 22 00000  МОДА  (М2)
    // COMMENT-SOURCE mott.be:2335,2336
    // BE-COMMENT mott.be:2335 ЗАГРУЗИТЬ ОСТАВШЕЕСЯ ВРЕМЯ
    // BE-COMMENT mott.be:2336 МОДИФИКАЦИЯ ПО СЧЁТЧИКУ РАЗРЯДА
    // SYMTAB SYM - (no .be.tab entry; lst label: ВР1К71)
    // PROVENANCE [PROVED lst-code] OBJECT 0110743512200000
    emit_word(W_0782, f);
    // --- WORD 0783 @ 077417 ---
    // N_GEN 1809 mott.lst:1839  КОМАНДА 00 107 7431  ВЧАБ  КВР1-1
    // N_GEN 1810 mott.lst:1840  КОМАНДА 00 27 77422  ПЕ    ВР2К71
    // COMMENT-SOURCE mott.be:2337,2338
    // BE-COMMENT mott.be:2337 ВЫЧЕСТЬ КОНСТАНТУ РАЗРЯДА (КВР+3)
    // BE-COMMENT mott.be:2338 ЕСЛИ РАЗНОСТЬ МЕНЬШЕ 0 – К вр2к71
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0107743102777422
    emit_word(W_0783, f);
    // --- WORD 0784 @ 077420 ---
    // N_GEN 1811 mott.lst:1841  КОМАНДА 00 100 7435  ЗП    ВР7РЯ1
    // N_GEN 1812 mott.lst:1842  КОМАНДА 00 110 7434  СЧ    ВР7РЯ2
    // COMMENT-SOURCE mott.be:2339,2340
    // BE-COMMENT mott.be:2339 ИНАЧЕ СОХРАНИТЬ ОСТАТОК
    // BE-COMMENT mott.be:2340 ЗАГРУЗИТЬ НАКОПЛЕННОЕ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0100743501107434
    emit_word(W_0784, f);
    // --- WORD 0785 @ 077421 ---
    // N_GEN 1813 mott.lst:1843  КОМАНДА 00 013 0126  СЛЦ   Е29
    // N_GEN 1814 mott.lst:1844  КОМАНДА 00 30 77415  ПБ    ВРСК71
    // COMMENT-SOURCE mott.be:2341,2342
    // BE-COMMENT mott.be:2341 ДОБАВИТЬ 1 К МЛАДШЕМУ РАЗРЯДУ (СЧЁТ)
    // BE-COMMENT mott.be:2342 ПОВТОРИТЬ ВЫЧИТАНИЕ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0013012603077415
    emit_word(W_0785, f);
    // === SECTION: ВР2К71 ===
    // --- WORD 0786 @ 077422 ---
    // N_GEN 1815 mott.lst:1845  КОМАНДА 00 110 7434  ВР2К71 СЧ    ВР7РЯ2
    // N_GEN 1816 mott.lst:1846  КОМАНДА 00 036 0074  СДА   64-4
    // COMMENT-SOURCE mott.be:2343,2344
    // BE-COMMENT mott.be:2343 ЗАГРУЗИТЬ СФОРМИРОВАННЫЙ РАЗРЯД
    // BE-COMMENT mott.be:2344 СДВИГ ВЛЕВО НА 4 (СЛЕДУЮЩАЯ ЦИФРА)
    // SYMTAB SYM - (no .be.tab entry; lst label: ВР2К71)
    // PROVENANCE [PROVED lst-code] OBJECT 0110743400360074
    emit_word(W_0786, f);
    // --- WORD 0787 @ 077423 ---
    // N_GEN 1817 mott.lst:1847  КОМАНДА 00 100 7434  ЗП    ВР7РЯ2
    // N_GEN 1818 mott.lst:1848  КОМАНДА 00 22 77416  МОДА  ВР1К71
    // COMMENT-SOURCE mott.be:2345,2346
    // BE-COMMENT mott.be:2345 СОХРАНИТЬ
    // BE-COMMENT mott.be:2346 ЦИКЛ ПО СЧЁТЧИКУ (М2)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0100743402277416
    emit_word(W_0787, f);
    // --- WORD 0788 @ 077424 ---
    // N_GEN 1819 mott.lst:1849  КОМАНДА 02 37 00000  ЦИКЛ  (М2)
    // N_GEN 1820 mott.lst:1850  КОМАНДА 00 121 7432  РЗБ   КВР1
    // COMMENT-SOURCE mott.be:2347,2348
    // BE-COMMENT mott.be:2347 ПОВТОРИТЬ ДЛЯ ВСЕХ РАЗРЯДОВ (4)
    // BE-COMMENT mott.be:2348 РАЗОБРАТЬ ПО МАСКЕ КВР1 (ФОРМАТ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 1370000001217432
    emit_word(W_0788, f);
    // --- WORD 0789 @ 077425 ---
    // N_GEN 1821 mott.lst:1851  КОМАНДА 00 115 7433  ИЛИ   КВР2
    // N_GEN 1822 mott.lst:1852  КОМАНДА 15 30 00000  ПБ    (М15)
    // COMMENT-SOURCE mott.be:2349,2350
    // BE-COMMENT mott.be:2349 ДОБАВИТЬ СУФФИКС "00.00↑"
    // BE-COMMENT mott.be:2350 ВОЗВРАТ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0115743367000000
    emit_word(W_0789, f);
    // === SECTION: КВР ===
    // --- WORD 0790 @ 077426 ---
    // N_GEN 1827 mott.lst:1857  КОМАНДА 0000000006 673500  КВР    КОНД
    // Ф’1800000’
    // COMMENT-SOURCE mott.be:2355
    // BE-COMMENT mott.be:2355 КОНСТАНТА 1800000 (ДЛЯ ЧАСОВ)
    // SYMTAB SYM - (no .be.tab entry; lst label: КВР)
    // PROVENANCE [PROVED lst-data] OBJECT 0000000006673500
    emit_word(W_0790, f);
    // --- WORD 0791 @ 077427 ---
    // N_GEN 1828 mott.lst:1858  КОМАНДА 0000000000 537440  КОНД  Ф’180000’
    // COMMENT-SOURCE mott.be:2356
    // BE-COMMENT mott.be:2356 КОНСТАНТА 180000 (ДЛЯ ДЕСЯТКОВ МИНУТ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000537440
    emit_word(W_0791, f);
    // --- WORD 0792 @ 077430 ---
    // N_GEN 1829 mott.lst:1859  КОМАНДА 0000000000 072460  КОНД  Ф’30000’
    // COMMENT-SOURCE mott.be:2357
    // BE-COMMENT mott.be:2357 КОНСТАНТА 30000 (ДЛЯ МИНУТ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000072460
    emit_word(W_0792, f);
    // --- WORD 0793 @ 077431 ---
    // N_GEN 1830 mott.lst:1860  КОМАНДА 0000000000 005670  КОНД  Ф’3000’
    // COMMENT-SOURCE mott.be:2358
    // BE-COMMENT mott.be:2358 КОНСТАНТА 3000 (ДЛЯ СЕКУНД)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000005670
    emit_word(W_0793, f);
    // === SECTION: КВР1 ===
    // --- WORD 0794 @ 077432 ---
    // N_GEN 1831 mott.lst:1861  КОМАНДА 0360740003 607400  КВР1   КОНД  П’  0
    // 0’
    // COMMENT-SOURCE mott.be:2359
    // BE-COMMENT mott.be:2359 МАСКА ДЛЯ РАЗБОРА ЦИФР ВРЕМЕНИ
    // SYMTAB SYM - (no .be.tab entry; lst label: КВР1)
    // PROVENANCE [PROVED lst-data] OBJECT 0360740003607400
    emit_word(W_0794, f);
    // === SECTION: КВР2 ===
    // --- WORD 0795 @ 077433 ---
    // N_GEN 1832 mott.lst:1862  КОМАНДА 0000001600 000021  КВР2   КОНД
    // П’00.00↑’
    // COMMENT-SOURCE mott.be:2360
    // BE-COMMENT mott.be:2360 СУФФИКС ФОРМАТА ВРЕМЕНИ
    // SYMTAB SYM - (no .be.tab entry; lst label: КВР2)
    // PROVENANCE [PROVED lst-data] OBJECT 0000001600000021
    emit_word(W_0795, f);
    // === SECTION: ВР7РЯ2 ===
    // --- WORD 0796 @ 077434 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: ВР7РЯ2)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0796, f);
    // === SECTION: ВР7РЯ1 ===
    // --- WORD 0797 @ 077435 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: ВР7РЯ1)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0797, f);
    // === SECTION: ДДИП ===
    // --- WORD 0798 @ 077436 ---
    // N_GEN 1846 mott.lst:1876  КОМАНДА 00 010 0000  ДДИП   СЧ    ШЗПОМД
    // N_GEN 1847 mott.lst:1877  КОМАНДА 00 015 0133  ИЛИ   Е24
    // COMMENT-SOURCE mott.be:2374,2375
    // BE-COMMENT mott.be:2374 загрузить шкалу задержки МД
    // BE-COMMENT mott.be:2375 установить бит 24
    // SYMTAB SYM ШЗПОМД owner ДИСП70 disp70.be.tab:783
    // N2 L: +ДИСП70/ШЗПОМД=003762 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010376200150133
    emit_word(W_0798, f);
    // --- WORD 0799 @ 077437 ---
    // N_GEN 1848 mott.lst:1878  КОМАНДА 00 012 0133  НТЖ   Е24
    // N_GEN 1849 mott.lst:1879  КОМАНДА 00 000 0000  ЗП    ШЗПОМД
    // COMMENT-SOURCE mott.be:2376,2377
    // BE-COMMENT mott.be:2376 сбросить бит 24 (очистить запрос)
    // BE-COMMENT mott.be:2377 обновить шкалу
    // SYMTAB SYM ШЗПОМД owner ДИСП70 disp70.be.tab:783
    // N2 R: +ДИСП70/ШЗПОМД=003762 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012013300003762
    emit_word(W_0799, f);
    // === SECTION: ДКО ===
    // --- WORD 0800 @ 077440 ---
    // N_GEN 1859 mott.lst:1889  КОМАНДА 03 24 77775  ДКО    УИА   -3(М3)
    // N_GEN 1860 mott.lst:1890  КОМАНДА 16 010 0000  СЧ    СОД-3(М16)
    // COMMENT-SOURCE mott.be:2387,2388
    // BE-COMMENT mott.be:2387 М3 = -3 (счётчик линий: 4 линии)
    // BE-COMMENT mott.be:2388 загрузить состояние обмена напр.
    // SYMTAB SYM СОД owner ДИСКИ diski.be.tab:348
    // N2 R: +ДИСКИ/СОД=073377 -literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 1647777571103374
    emit_word(W_0800, f);
    // --- WORD 0801 @ 077441 ---
    // N_GEN 1861 mott.lst:1891  КОМАНДА 00 011 0000  И     Е8П1
    // N_GEN 1862 mott.lst:1892  КОМАНДА 00 27 77444  ПЕ    ЗАН
    // COMMENT-SOURCE mott.be:2389,2390
    // BE-COMMENT mott.be:2389 проверить биты подвода (Е8-Е1)
    // BE-COMMENT mott.be:2390 если подвод есть → к ЗАН
    // SYMTAB SYM - (L: NO OWNER for Е8П1)
    // N2 L: NO OWNER for Е8П1
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011054602777444
    emit_word(W_0801, f);
    // === SECTION: ДГ ===
    // --- WORD 0802 @ 077442 ---
    // N_GEN 1872 mott.lst:1904  КОМАНДА 16 010 0000  ДГ     СЧ    ДАЙГОТ-3(М16)
    // N_GEN 1873 mott.lst:1905  КОМАНДА 03 011 0000  И     Е32П25+3(М3)
    // COMMENT-SOURCE mott.be:2400,2401
    // BE-COMMENT mott.be:2400 загрузить шкалу готовности напр.
    // BE-COMMENT mott.be:2401 выделить биты устройств линии М3
    // SYMTAB SYM ДАЙГОТ owner ДИСКИ diski.be.tab:53
    // N2 L: +ДИСКИ/ДАЙГОТ=073406 -literal 00003 +extra 00000
    // N2 R: +КИТ/Е32П25=072106 +literal 00003 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7110340315112111
    emit_word(W_0802, f);
    // --- WORD 0803 @ 077443 ---
    // N_GEN 1874 mott.lst:1906  КОМАНДА 00 27  0000  ПЕ    ДГ2
    // N_GEN 1875 mott.lst:1907  КОМАНДА 03 37 77442  ЦИКЛ  ДГ(М3)
    // COMMENT-SOURCE mott.be:2402,2403
    // BE-COMMENT mott.be:2402 если есть готовое устройство → ДГ2
    // BE-COMMENT mott.be:2403 следующая линия (М3 увеличивается)
    // BE-COMMENT mott.be:2404 Если ни одна линия не готова, переходим к ЗАН.
    // SYMTAB SYM ДГ2 owner ДИСКИ diski.be.tab:55
    // N2 L: +ДИСКИ/ДГ2=074073 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0277407317777442
    emit_word(W_0803, f);
    // === SECTION: ЗАН ===
    // --- WORD 0804 @ 077444 ---
    // N_GEN 1887 mott.lst:1919  КОМАНДА 00 24 02003  ЗАН    УИА   1027
    // N_GEN 1888 mott.lst:1920  КОМАНДА 00 010 0000  СЧ    ШЗПОМД
    // COMMENT-SOURCE mott.be:2415,2416
    // BE-COMMENT mott.be:2415 блокировка прерываний
    // BE-COMMENT mott.be:2416 загрузить шкалу задержки
    // SYMTAB SYM ШЗПОМД owner ДИСП70 disp70.be.tab:783
    // N2 R: +ДИСП70/ШЗПОМД=003762 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240200300103762
    emit_word(W_0804, f);
    // --- WORD 0805 @ 077445 ---
    // N_GEN 1889 mott.lst:1921  КОМАНДА 00 011 0000  И     О40
    // N_GEN 1890 mott.lst:1922  КОМАНДА 00 000 0000  ЗП    ШЗПОМД
    // COMMENT-SOURCE mott.be:2417,2418
    // BE-COMMENT mott.be:2417 выделить бит 40 (запрос)
    // BE-COMMENT mott.be:2418 сбросить бит 40
    // SYMTAB SYM О40 owner ДИСКИ diski.be.tab:203
    // N2 L: +ДИСКИ/О40=073527 +extra 10000
    // N2 R: +ДИСП70/ШЗПОМД=003762 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0111352700003762
    emit_word(W_0805, f);
    // --- WORD 0806 @ 077446 ---
    // N_GEN 1891 mott.lst:1923  КОМАНДА 00 27  0000  ПЕ    Д33
    // N_GEN 1892 mott.lst:1924  КОМАНДА 00 30  0000  ПБ    ВХМД
    // COMMENT-SOURCE mott.be:2419,2420
    // BE-COMMENT mott.be:2419 если после сброса не 0 → Д33
    // BE-COMMENT mott.be:2420 иначе → ВХМД (повторный вход)
    // SYMTAB SYM Д33 owner ДИСКИ diski.be.tab:34
    // N2 L: +ДИСКИ/Д33=073575 +extra 00000
    // N2 R: +ВЗУ/ВХМД=006457 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0277357503006457
    emit_word(W_0806, f);
    // === SECTION: ДКП ===
    // --- WORD 0807 @ 077447 ---
    // N_GEN 1903 mott.lst:1935  КОМАНДА 15 010 0000  ДКП    СЧ    ДАЙГОТ+1(М15)
    // N_GEN 1904 mott.lst:1936  КОМАНДА 00 27 77440  ПЕ    ДКО
    // COMMENT-SOURCE mott.be:2431,2432
    // BE-COMMENT mott.be:2431 проверить готовность второго напр.
    // BE-COMMENT mott.be:2432 если есть – к ДКО (опрос первого?)
    // SYMTAB SYM ДАЙГОТ owner ДИСКИ diski.be.tab:53
    // N2 L: +ДИСКИ/ДАЙГОТ=073406 +literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6510340702777440
    emit_word(W_0807, f);
    // --- WORD 0808 @ 077450 ---
    // N_GEN 1905 mott.lst:1937  КОМАНДА 16 010 0000  СЧ    ПРОСВ-3(М16)
    // N_GEN 1906 mott.lst:1938  КОМАНДА 00 26 77456  ПО    ППР
    // COMMENT-SOURCE mott.be:2433,2434
    // BE-COMMENT mott.be:2433 загрузить "просвет" напр.
    // BE-COMMENT mott.be:2434 если пусто – к ППР (проверка ОСУ)
    // SYMTAB SYM ПРОСВ owner ДИСКИ diski.be.tab:317
    // N2 L: +ДИСКИ/ПРОСВ=073474 -literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7110347102677456
    emit_word(W_0808, f);
    // === SECTION: ПП ===
    // --- WORD 0809 @ 077451 ---
    // N_GEN 1907 mott.lst:1939  КОМАНДА 16 010 0000  ПП     СЧ    НЗ-3(М16)
    // N_GEN 1908 mott.lst:1940  КОМАНДА 00 26 77457  ПО    ППИ
    // COMMENT-SOURCE mott.be:2435,2436
    // BE-COMMENT mott.be:2435 проверить наличие заказов напр.
    // BE-COMMENT mott.be:2436 если нет – к ППИ (след. напр.)
    // SYMTAB SYM НЗ owner ДИСКИ diski.be.tab:191
    // N2 L: +ДИСКИ/НЗ=073472 -literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7110346702677457
    emit_word(W_0809, f);
    // --- WORD 0810 @ 077452 ---
    // N_GEN 1909 mott.lst:1941  КОМАНДА 16 010 0000  СЧ    СОД-3(М16)
    // N_GEN 1910 mott.lst:1942  КОМАНДА 00 011 0000  И     Е24П17
    // COMMENT-SOURCE mott.be:2437,2438
    // BE-COMMENT mott.be:2437 состояние обмена напр.
    // BE-COMMENT mott.be:2438 проверить биты занятости
    // SYMTAB SYM СОД owner ДИСКИ diski.be.tab:348
    // N2 L: +ДИСКИ/СОД=073377 -literal 00003 +extra 00000
    // N2 R: +КИТ/Е24П17=072107 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7110337401112107
    emit_word(W_0810, f);
    // --- WORD 0811 @ 077453 ---
    // N_GEN 1911 mott.lst:1943  КОМАНДА 16 015 0000  ИЛИ   ОЖОСВ-3(М16)
    // N_GEN 1912 mott.lst:1944  КОМАНДА 00 27 77457  ПЕ    ППИ
    // COMMENT-SOURCE mott.be:2439,2440
    // BE-COMMENT mott.be:2439 или ожидание освобождения
    // BE-COMMENT mott.be:2440 если что-то активно – к ППИ
    // SYMTAB SYM ОЖОСВ owner КИТ kit.be.tab:134
    // N2 L: +КИТ/ОЖОСВ=072152 -literal 00003 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7115214702777457
    emit_word(W_0811, f);
    // --- WORD 0812 @ 077454 ---
    // N_GEN 1913 mott.lst:1945  КОМАНДА 00 010 0000  СЧ    ШЗПОМД
    // N_GEN 1914 mott.lst:1946  КОМАНДА 16 015 0102  ИЛИ   Е46-3(М16)
    // COMMENT-SOURCE mott.be:2441,2442
    // BE-COMMENT mott.be:2441 иначе установить бит запроса
    // BE-COMMENT mott.be:2442 для напр. (Е46-3)
    // SYMTAB SYM ШЗПОМД owner ДИСП70 disp70.be.tab:783
    // N2 L: +ДИСП70/ШЗПОМД=003762 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010376270150102
    emit_word(W_0812, f);
    // --- WORD 0813 @ 077455 ---
    // N_GEN 1915 mott.lst:1947  КОМАНДА 00 000 0000  ЗП    ШЗПОМД
    // N_GEN 1916 mott.lst:1948  КОМАНДА 00 30  0000  ПБ    ПРО
    // COMMENT-SOURCE mott.be:2444
    // BE-COMMENT mott.be:2444 переход к ПРО (в ДИСКИ)
    // SYMTAB SYM ШЗПОМД owner ДИСП70 disp70.be.tab:783
    // N2 L: +ДИСП70/ШЗПОМД=003762 +extra 00000
    // N2 R: +ДИСКИ/ПРО=073742 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000376203073742
    emit_word(W_0813, f);
    // === SECTION: ППР ===
    // --- WORD 0814 @ 077456 ---
    // N_GEN 1917 mott.lst:1949  КОМАНДА 16 010 0000  ППР    СЧ    ОСУ-3(М16)
    // N_GEN 1918 mott.lst:1950  КОМАНДА 00 27 77451  ПЕ    ПП
    // COMMENT-SOURCE mott.be:2445,2446
    // BE-COMMENT mott.be:2445 проверить ожидания освоб. устр.
    // BE-COMMENT mott.be:2446 если есть – к ПП
    // SYMTAB SYM ОСУ owner ДИСКИ diski.be.tab:274
    // N2 L: +ДИСКИ/ОСУ=073422 -literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7110341702777451
    emit_word(W_0814, f);
    // === SECTION: ППИ ===
    // --- WORD 0815 @ 077457 ---
    // N_GEN 1919 mott.lst:1951  КОМАНДА 16 24 00004  ППИ    УИА   4(М16)
    // N_GEN 1920 mott.lst:1952  КОМАНДА 15 37 77447  ЦИКЛ  ДКП(М15)
    // COMMENT-SOURCE mott.be:2447,2448
    // BE-COMMENT mott.be:2447 переключить на напр. 4
    // BE-COMMENT mott.be:2448 цикл по обоим напр. (3 и 4)
    // SYMTAB SYM - (no .be.tab entry; lst label: ППИ)
    // PROVENANCE [PROVED lst-code] OBJECT 7240000467777447
    emit_word(W_0815, f);
    // --- WORD 0816 @ 077460 ---
    // N_GEN 1921 mott.lst:1953  КОМАНДА 00 30  0000  ПБ    ВХМД
    // COMMENT-SOURCE mott.be:2449
    // BE-COMMENT mott.be:2449 если всё обработано → ВХМД
    // BE-COMMENT mott.be:2451 ДТПРЕ – ДИСПЕТЧЕР ТРАССИРОВКИ ПРЕРЫВАНИЙ
    // BE-COMMENT mott.be:2452 ВХОД: СМ – АДРЕС ВОЗВРАТА (СОХРАНЯЕТСЯ В ВЫХ1)
    // BE-COMMENT mott.be:2453 ЕСЛИ БАЗА ТРАССИРОВКИ (БАТ) ГОТОВА, ПЕРЕХОДИТ
    // BE-COMMENT mott.be:2454 ПО СОХРАНЁННОМУ АДРЕСУ. ИНАЧЕ ПРОВЕРЯЕТ ФЛАГ
    // BE-COMMENT mott.be:2455 И ПРИ НЕОБХОДИМОСТИ ВЫЗЫВАЕТ ТПРЕР (КОНФУС).
    // SYMTAB SYM ВХМД owner ВЗУ vzu.be.tab:51
    // N2 L: +ВЗУ/ВХМД=006457 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0300645702200000
    emit_word(W_0816, f);
    // === SECTION: ДТПРЕ ===
    // --- WORD 0817 @ 077461 ---
    // N_GEN 1929 mott.lst:1962  КОМАНДА 00 100 7477  ДТПРЕ  ЗП    ВЫХ1
    // N_GEN 1930 mott.lst:1963  КОМАНДА 00 110 7505  СЧ    БАТ
    // COMMENT-SOURCE mott.be:2457,2458
    // BE-COMMENT mott.be:2457 сохранить адрес возврата (тип 1)
    // BE-COMMENT mott.be:2458 загрузить базу трассировки
    // SYMTAB SYM ДТПРЕ mott.be.tab:68
    // PROVENANCE [PROVED lst-code] OBJECT 0100747701107505
    emit_word(W_0817, f);
    // --- WORD 0818 @ 077462 ---
    // N_GEN 1931 mott.lst:1966  КОМАНДА 00 23 77477  МОД   ВЫХ1
    // N_GEN 1932 mott.lst:1967  КОМАНДА 00 26 00000  ПО
    // COMMENT-SOURCE mott.be:2459,2460
    // BE-COMMENT mott.be:2459 модифицировать по адресу возврата
    // BE-COMMENT mott.be:2460 если база готова → переход
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0237747702600000
    emit_word(W_0818, f);
    // --- WORD 0819 @ 077463 ---
    // N_GEN 1933 mott.lst:1968  КОМАНДА 00 010 0003  СЧ    3
    // N_GEN 1934 mott.lst:1969  КОМАНДА 00 011 0162  И     Е1
    // COMMENT-SOURCE mott.be:2461,2462
    // BE-COMMENT mott.be:2461 проверить 3-е слово базы (флаг)
    // BE-COMMENT mott.be:2462 выделить 1-й разряд (активность?)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0010000300110162
    emit_word(W_0819, f);
    // --- WORD 0820 @ 077464 ---
    // N_GEN 1935 mott.lst:1970  КОМАНДА 00 26  0000  ПО    ТПРЕР
    // N_GEN 1936 mott.lst:1971  КОМАНДА 00 042 0000  СЧИ
    // COMMENT-SOURCE mott.be:2463,2464
    // BE-COMMENT mott.be:2463 если флаг установлен → в КОНФУС.тпрер
    // BE-COMMENT mott.be:2464 иначе очистить СМ
    // SYMTAB SYM ТПРЕР owner КОНФУС konfus.be.tab:161
    // N2 L: +КОНФУС/ТПРЕР=070600 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0267060000420000
    emit_word(W_0820, f);
    // --- WORD 0821 @ 077465 ---
    // N_GEN 1937 mott.lst:1972  КОМАНДА 00 100 7505  ЗП    БАТ
    // N_GEN 1938 mott.lst:1973  КОМАНДА 00 30  0000  ПБ    ТПРЕР
    // COMMENT-SOURCE mott.be:2465,2466
    // BE-COMMENT mott.be:2465 сбросить базу (трассировка выключена)
    // BE-COMMENT mott.be:2466 переход в КОНФУС.тпрер
    // SYMTAB SYM ТПРЕР owner КОНФУС konfus.be.tab:161
    // N2 R: +КОНФУС/ТПРЕР=070600 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0100750503070600
    emit_word(W_0821, f);
    // === SECTION: ДТПРО ===
    // --- WORD 0822 @ 077466 ---
    // N_GEN 1945 mott.lst:1980  КОМАНДА 00 100 7500  ДТПРО  ЗП    ВЫХ2
    // N_GEN 1946 mott.lst:1981  КОМАНДА 00 110 7505  СЧ    БАТ
    // COMMENT-SOURCE mott.be:2473,2474
    // BE-COMMENT mott.be:2473 сохранить адрес возврата (тип 2)
    // BE-COMMENT mott.be:2474 загрузить базу
    // SYMTAB SYM ДТПРО mott.be.tab:69
    // PROVENANCE [PROVED lst-code] OBJECT 0100750001107505
    emit_word(W_0822, f);
    // --- WORD 0823 @ 077467 ---
    // N_GEN 1947 mott.lst:1982  КОМАНДА 00 23 77500  МОД   ВЫХ2
    // N_GEN 1948 mott.lst:1983  КОМАНДА 00 26 00000  ПО
    // COMMENT-SOURCE mott.be:2475,2476
    // BE-COMMENT mott.be:2475 модифицировать
    // BE-COMMENT mott.be:2476 если готова → переход
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0237750002600000
    emit_word(W_0823, f);
    // --- WORD 0824 @ 077470 ---
    // N_GEN 1949 mott.lst:1984  КОМАНДА 00 30  0000  ПБ    ТПРОЦ
    // COMMENT-SOURCE mott.be:2477
    // BE-COMMENT mott.be:2477 иначе → в КОНФУС.тпроц
    // SYMTAB SYM ТПРОЦ owner КОНФУС konfus.be.tab:162
    // N2 L: +КОНФУС/ТПРОЦ=070601 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0307060102200000
    emit_word(W_0824, f);
    // === SECTION: ДТОБЩ ===
    // --- WORD 0825 @ 077471 ---
    // N_GEN 1955 mott.lst:1991  КОМАНДА 00 100 7501  ДТОБЩ  ЗП    ВЫХ3
    // N_GEN 1956 mott.lst:1992  КОМАНДА 00 110 7505  СЧ    БАТ
    // COMMENT-SOURCE mott.be:2483
    // BE-COMMENT mott.be:2483 сохранить адрес возврата (тип 3)
    // SYMTAB SYM ДТОБЩ mott.be.tab:67
    // PROVENANCE [PROVED lst-code] OBJECT 0100750101107505
    emit_word(W_0825, f);
    // --- WORD 0826 @ 077472 ---
    // N_GEN 1957 mott.lst:1993  КОМАНДА 00 23 77501  МОД   ВЫХ3
    // N_GEN 1958 mott.lst:1994  КОМАНДА 00 26 00000  ПО
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0237750102600000
    emit_word(W_0826, f);
    // --- WORD 0827 @ 077473 ---
    // N_GEN 1959 mott.lst:1995  КОМАНДА 00 30  0000  ПБ    ТОБЩ
    // COMMENT-SOURCE mott.be:2487
    // BE-COMMENT mott.be:2487 → в КОНФУС.тобщ
    // SYMTAB SYM ТОБЩ owner КОНФУС konfus.be.tab:160
    // N2 L: +КОНФУС/ТОБЩ=070602 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0307060202200000
    emit_word(W_0827, f);
    // === SECTION: ДТАВ ===
    // --- WORD 0828 @ 077474 ---
    // N_GEN 1965 mott.lst:2002  КОМАНДА 00 100 7502  ДТАВ   ЗП    ВЫХ4
    // N_GEN 1966 mott.lst:2003  КОМАНДА 00 110 7505  СЧ    БАТ
    // COMMENT-SOURCE mott.be:2493
    // BE-COMMENT mott.be:2493 сохранить адрес возврата (тип 4)
    // SYMTAB SYM ДТАВ mott.be.tab:66
    // PROVENANCE [PROVED lst-code] OBJECT 0100750201107505
    emit_word(W_0828, f);
    // --- WORD 0829 @ 077475 ---
    // N_GEN 1967 mott.lst:2004  КОМАНДА 00 23 77502  МОД   ВЫХ4
    // N_GEN 1968 mott.lst:2005  КОМАНДА 00 26 00000  ПО
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0237750202600000
    emit_word(W_0829, f);
    // --- WORD 0830 @ 077476 ---
    // N_GEN 1969 mott.lst:2006  КОМАНДА 00 30  0000  ПБ    ТАВ
    // COMMENT-SOURCE mott.be:2497
    // BE-COMMENT mott.be:2497 → в КОНФУС.тав
    // SYMTAB SYM ТАВ owner КОНФУС konfus.be.tab:158
    // N2 L: +КОНФУС/ТАВ=070603 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0307060302200000
    emit_word(W_0830, f);
    // === SECTION: ВЫХ1 ===
    // --- WORD 0831 @ 077477 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ВЫХ1 mott.be.tab:43
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0831, f);
    // === SECTION: ВЫХ2 ===
    // --- WORD 0832 @ 077500 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ВЫХ2 mott.be.tab:44
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0832, f);
    // === SECTION: ВЫХ3 ===
    // --- WORD 0833 @ 077501 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ВЫХ3 mott.be.tab:45
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0833, f);
    // === SECTION: ВЫХ4 ===
    // --- WORD 0834 @ 077502 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ВЫХ4 mott.be.tab:46
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0834, f);
    // === SECTION: УК ===
    // --- WORD 0835 @ 077503 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM УК mott.be.tab:352
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0835, f);
    // --- WORD 0836 @ 077504 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0836, f);
    // === SECTION: БАТ ===
    // --- WORD 0837 @ 077505 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM БАТ mott.be.tab:12
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0837, f);
    // --- WORD 0838 @ 077506 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0838, f);
    // --- WORD 0839 @ 077507 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0839, f);
    // --- WORD 0840 @ 077510 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0840, f);
    // --- WORD 0841 @ 077511 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0841, f);
    // --- WORD 0842 @ 077512 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0842, f);
    // --- WORD 0843 @ 077513 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0843, f);
    // --- WORD 0844 @ 077514 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0844, f);
    // === SECTION: ПОР ===
    // --- WORD 0845 @ 077515 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ПОР mott.be.tab:281
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0845, f);
    // === SECTION: ОКНО ===
    // --- WORD 0846 @ 077516 ---
    // N_GEN 1983 mott.lst:2021  КОМАНДА 0000000077 000000  ОКНО   КОНД
    // М18В’77’
    // COMMENT-SOURCE mott.be:2511
    // BE-COMMENT mott.be:2511 маска окна (18-й разряд = 77₈)
    // SYMTAB SYM ОКНО mott.be.tab:254
    // PROVENANCE [PROVED lst-data] OBJECT 0000000077000000
    emit_word(W_0846, f);
    // === SECTION: УПРЕР ===
    // --- WORD 0847 @ 077517 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM УПРЕР mott.be.tab:354
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0847, f);
    // === SECTION: УПРОЦ ===
    // --- WORD 0848 @ 077520 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM УПРОЦ mott.be.tab:355
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0848, f);
    // === SECTION: УОБЩ ===
    // --- WORD 0849 @ 077521 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM УОБЩ mott.be.tab:353
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0849, f);
    // === SECTION: НАЧАД1 ===
    // --- WORD 0850 @ 077522 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM НАЧАД1 mott.be.tab:231
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0850, f);
    // === SECTION: КОНАД1 ===
    // --- WORD 0851 @ 077523 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM КОНАД1 mott.be.tab:183
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0851, f);
    // --- WORD 0852 @ 077524 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0852, f);
    // --- WORD 0853 @ 077525 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0853, f);
    // === SECTION: ТИП1 ===
    // --- WORD 0854 @ 077526 ---
    // N_GEN 1989 mott.lst:2027  КОМАНДА 0000000000 100000  ТИП1   КОНД  М15В’1’
    // COMMENT-SOURCE mott.be:2517
    // BE-COMMENT mott.be:2517 тип записи 1 (младшие 15 разрядов)
    // SYMTAB SYM ТИП1 mott.be.tab:335
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000100000
    emit_word(W_0854, f);
    // === SECTION: ТИП2 ===
    // --- WORD 0855 @ 077527 ---
    // N_GEN 1990 mott.lst:2028  КОМАНДА 0000000000 200000  ТИП2   КОНД  М15В’2’
    // COMMENT-SOURCE mott.be:2518
    // BE-COMMENT mott.be:2518 тип записи 2
    // SYMTAB SYM ТИП2 mott.be.tab:336
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000200000
    emit_word(W_0855, f);
    // === SECTION: ТИП3 ===
    // --- WORD 0856 @ 077530 ---
    // N_GEN 1991 mott.lst:2031  КОМАНДА 0000000000 300000  ТИП3   КОНД  М15В’3’
    // COMMENT-SOURCE mott.be:2519
    // BE-COMMENT mott.be:2519 тип записи 3
    // SYMTAB SYM ТИП3 mott.be.tab:337
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000300000
    emit_word(W_0856, f);
    // === SECTION: ТИП4 ===
    // --- WORD 0857 @ 077531 ---
    // N_GEN 1992 mott.lst:2032  КОМАНДА 0000000000 400000  ТИП4   КОНД  М15В’4’
    // COMMENT-SOURCE mott.be:2520
    // BE-COMMENT mott.be:2520 тип записи 4
    // SYMTAB SYM ТИП4 mott.be.tab:338
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000400000
    emit_word(W_0857, f);
    // === SECTION: СДВИГ ===
    // --- WORD 0858 @ 077532 ---
    // N_GEN 1993 mott.lst:2033  КОМАНДА 0000000000 000010  СДВИГ  КОНД  В’10’
    // COMMENT-SOURCE mott.be:2521
    // BE-COMMENT mott.be:2521 сдвиг поля в заголовке буфера
    // SYMTAB SYM СДВИГ mott.be.tab:319
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000010
    emit_word(W_0858, f);
    // === SECTION: Д1 ===
    // --- WORD 0859 @ 077533 ---
    // N_GEN 1994 mott.lst:2034  КОМАНДА 0000000000 000517  Д1     КОНД  В’517’
    // COMMENT-SOURCE mott.be:2522
    // BE-COMMENT mott.be:2522 длина буфера 1 (517₈ слов)
    // SYMTAB SYM - (no .be.tab entry; lst label: Д1)
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000517
    emit_word(W_0859, f);
    // === SECTION: Д2 ===
    // --- WORD 0860 @ 077534 ---
    // N_GEN 1995 mott.lst:2035  КОМАНДА 0000000000 000517  Д2     КОНД  В’517’
    // COMMENT-SOURCE mott.be:2523
    // BE-COMMENT mott.be:2523 длина буфера 2
    // SYMTAB SYM - (no .be.tab entry; lst label: Д2)
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000517
    emit_word(W_0860, f);
    // === SECTION: Д3 ===
    // --- WORD 0861 @ 077535 ---
    // N_GEN 1996 mott.lst:2036  КОМАНДА 0000000000 000517  Д3     КОНД  В’517’
    // COMMENT-SOURCE mott.be:2524
    // BE-COMMENT mott.be:2524 длина буфера 3
    // SYMTAB SYM Д3 mott.be.tab:57
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000517
    emit_word(W_0861, f);
    // === SECTION: ХОД1 ===
    // --- WORD 0862 @ 077536 ---
    // N_GEN 1997 mott.lst:2037  КОМАНДА 0000000000 000005  ХОД1   КОНД  В’5’
    // COMMENT-SOURCE mott.be:2525
    // BE-COMMENT mott.be:2525 длина единицы записи 1 (5 слов)
    // SYMTAB SYM ХОД1 mott.be.tab:362
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000005
    emit_word(W_0862, f);
    // === SECTION: ХОД2 ===
    // --- WORD 0863 @ 077537 ---
    // N_GEN 1998 mott.lst:2038  КОМАНДА 0000000000 000005  ХОД2   КОНД  В’5’
    // COMMENT-SOURCE mott.be:2526
    // BE-COMMENT mott.be:2526 длина единицы записи 2
    // SYMTAB SYM ХОД2 mott.be.tab:363
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000005
    emit_word(W_0863, f);
    // === SECTION: ХОД3 ===
    // --- WORD 0864 @ 077540 ---
    // N_GEN 1999 mott.lst:2039  КОМАНДА 0000000000 000005  ХОД3   КОНД  В’5’
    // COMMENT-SOURCE mott.be:2527
    // BE-COMMENT mott.be:2527 длина единицы записи 3
    // SYMTAB SYM ХОД3 mott.be.tab:364
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000005
    emit_word(W_0864, f);
    // === SECTION: РК71 ===
    // --- WORD 0865 @ 077541 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM РК71 mott.be.tab:306
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0865, f);
    // --- WORD 0866 @ 077542 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0866, f);
    // --- WORD 0867 @ 077543 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0867, f);
    // --- WORD 0868 @ 077544 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0868, f);
    // === SECTION: ГТМДЛ7 ===
    // --- WORD 0869 @ 077545 ---
    // N_GEN 2012 mott.lst:2052  КОМАНДА 0000000000 000002  ГТМДЛ7 КОНД  В’2’
    // COMMENT-SOURCE mott.be:2540
    // BE-COMMENT mott.be:2540 номер линии удалённого диска (2)
    // SYMTAB SYM ГТМДЛ7 mott.be.tab:53
    // PROVENANCE [PROVED lst-data] OBJECT 0000000000000002
    emit_word(W_0869, f);
    // === SECTION: ШМЛК71 ===
    // --- WORD 0870 @ 077546 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШМЛК71 mott.be.tab:400
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0870, f);
    // --- WORD 0871 @ 077547 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0871, f);
    // --- WORD 0872 @ 077550 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0872, f);
    // --- WORD 0873 @ 077551 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0873, f);
    // --- WORD 0874 @ 077552 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0874, f);
    // --- WORD 0875 @ 077553 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0875, f);
    // --- WORD 0876 @ 077554 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0876, f);
    // --- WORD 0877 @ 077555 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0877, f);
    // === SECTION: ШВРК71 ===
    // --- WORD 0878 @ 077556 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: ШВРК71)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0878, f);
    // --- WORD 0879 @ 077557 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0879, f);
    // --- WORD 0880 @ 077560 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0880, f);
    // --- WORD 0881 @ 077561 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0881, f);
    // --- WORD 0882 @ 077562 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0882, f);
    // --- WORD 0883 @ 077563 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0883, f);
    // --- WORD 0884 @ 077564 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0884, f);
    // --- WORD 0885 @ 077565 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0885, f);
    // === SECTION: ОПРГД1 ===
    // --- WORD 0886 @ 077566 ---
    // N_GEN 2026 mott.lst:2066  КОМАНДА 16 010 0000  ОПРГД1 СЧ    ЗАНКМД-3(М16)
    // N_GEN 2027 mott.lst:2067  КОМАНДА 00 036 0103  СДА   64+3
    // COMMENT-SOURCE mott.be:2554,2555
    // BE-COMMENT mott.be:2554 загрузить слово занятости каналов МД
    // BE-COMMENT mott.be:2555 сдвиг вправо на 3 (выделить линию)
    // SYMTAB SYM ЗАНКМД owner ДИСКИ diski.be.tab:129
    // N2 L: +ДИСКИ/ЗАНКМД=073373 -literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7110337000360103
    emit_word(W_0886, f);
    // --- WORD 0887 @ 077567 ---
    // N_GEN 2028 mott.lst:2068  КОМАНДА 00 011 0000  И     П7
    // N_GEN 2029 mott.lst:2069  КОМАНДА 00 112 7545  НТЖ   ГТМДЛ7
    // COMMENT-SOURCE mott.be:2556,2557
    // BE-COMMENT mott.be:2556 оставить 3 бита (номер линии)
    // BE-COMMENT mott.be:2557 сравнить с признаком "2"
    // SYMTAB SYM П7 owner ДИСП70 bonbot.be.tab:231
    // N2 L: +ДИСП70/П7=001163 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011116301127545
    emit_word(W_0887, f);
    // --- WORD 0888 @ 077570 ---
    // N_GEN 2030 mott.lst:2070  КОМАНДА 00 27 77575  ПЕ    НПР3
    // N_GEN 2031 mott.lst:2071  КОМАНДА 00 042 0013  СЧИ   М13
    // COMMENT-SOURCE mott.be:2558,2559
    // BE-COMMENT mott.be:2558 если не 2 – к нпр3 (след. итерация)
    // BE-COMMENT mott.be:2559 иначе: взять счётчик цикла (М13)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0277757500420013
    emit_word(W_0888, f);
    // --- WORD 0889 @ 077571 ---
    // N_GEN 2032 mott.lst:2072  КОМАНДА 00 013 0000  СЛЦ   П7
    // N_GEN 2033 mott.lst:2073  КОМАНДА 00 011 0000  И     П7
    // COMMENT-SOURCE mott.be:2560,2561
    // BE-COMMENT mott.be:2560 добавить 7 (коррекция)
    // BE-COMMENT mott.be:2561 оставить 3 бита
    // SYMTAB SYM П7 owner ДИСП70 bonbot.be.tab:231
    // N2 L: +ДИСП70/П7=001163 +extra 30000
    // N2 R: +ДИСП70/П7=001163 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0013116300111163
    emit_word(W_0889, f);
    // --- WORD 0890 @ 077572 ---
    // N_GEN 2034 mott.lst:2074  КОМАНДА 00 012 0000  НТЖ   П7
    // N_GEN 2035 mott.lst:2075  КОМАНДА 00 040 0002  УИ    М2
    // COMMENT-SOURCE mott.be:2562,2563
    // BE-COMMENT mott.be:2562 инвертировать (получить индекс 0-7)
    // BE-COMMENT mott.be:2563 М2 := индекс в массиве гтмдл7
    // SYMTAB SYM П7 owner ДИСП70 bonbot.be.tab:231
    // N2 L: +ДИСП70/П7=001163 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012116300400002
    emit_word(W_0890, f);
    // --- WORD 0891 @ 077573 ---
    // N_GEN 2036 mott.lst:2076  КОМАНДА 02 110 7546  СЧ    ГТМДЛ7+1(М2)
    // N_GEN 2037 mott.lst:2077  КОМАНДА 00 011 0000  И     Е48П25
    // COMMENT-SOURCE mott.be:2564,2565
    // BE-COMMENT mott.be:2564 загрузить слово готовности для линии
    // BE-COMMENT mott.be:2565 выделить разряды 48-25 (старые)
    // SYMTAB SYM Е48П25 owner ДИСП70 disp70.be.tab:196
    // N2 R: +ДИСП70/Е48П25=002647 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 1110754600112647
    emit_word(W_0891, f);
    // --- WORD 0892 @ 077574 ---
    // N_GEN 2038 mott.lst:2078  КОМАНДА 00 015 0000  ИЛИ   РС
    // N_GEN 2039 mott.lst:2079  КОМАНДА 02 100 7546  ЗП    ГТМДЛ7+1(М2)
    // COMMENT-SOURCE mott.be:2566,2567
    // BE-COMMENT mott.be:2566 добавить текущий регистр состояния
    // BE-COMMENT mott.be:2567 обновить слово готовности
    // SYMTAB SYM РС owner ДИСКИ diski.be.tab:336
    // N2 L: +ДИСКИ/РС=073361 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0115336111007546
    emit_word(W_0892, f);
    // --- WORD 0893 @ 077575 ---
    // N_GEN 2040 mott.lst:2080  КОМАНДА 13 37  0000  НПР3   ЦИКЛ  НПР2(М13)
    // N_GEN 2042 mott.lst:2082  КОМАНДА 10 30 00000  ПБ    (М10)
    // COMMENT-SOURCE mott.be:2568,2570
    // BE-COMMENT mott.be:2568 переход к следующей итерации внешнего
    // BE-COMMENT mott.be:2569 , цикла нпр2 (метка в ДИСКИ)
    // BE-COMMENT mott.be:2570 возврат по адресу в М10
    // BE-COMMENT mott.be:2571 РАЗДЕЛ "ХЛАМ" *****
    // BE-COMMENT mott.be:2572 ДОПОЛНИТЕЛЬНЫЕ ПРОЦЕДУРЫ ДЛЯ К-71, ВСТРОЕННЫЕ
    // BE-COMMENT mott.be:2573 В МОТТ. ОБЕСПЕЧИВАЮТ ЧТЕНИЕ РАСШИРЕННОГО
    // BE-COMMENT mott.be:2574 РЕГИСТРА СОСТОЯНИЯ ДИСКОВ И ИХ ОСВОБОЖДЕНИЕ.
    // SYMTAB SYM НПР2 owner ДИСКИ diski.be.tab:198
    // N2 L: +ДИСКИ/НПР2=073646 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 5777364643000000
    emit_word(W_0893, f);
    // === SECTION: ЧРК71 ===
    // --- WORD 0894 @ 077576 ---
    // N_GEN 2057 mott.lst:2099  КОМАНДА 11 24 00020  ЧРК71  УИА   16(М11)
    // N_GEN 2058 mott.lst:2100  КОМАНДА 00 24 00003  УИА   ’3’
    // COMMENT-SOURCE mott.be:2585,2586
    // BE-COMMENT mott.be:2585 ПАРАМЕТР 16: ЧТЕНИЕ МЛАДШЕЙ ЧАСТИ РС
    // BE-COMMENT mott.be:2586 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
    // SYMTAB SYM ЧРК71 mott.be.tab:365
    // PROVENANCE [PROVED lst-code] OBJECT 4640002002400003
    emit_word(W_0894, f);
    // --- WORD 0895 @ 077577 ---
    // N_GEN 2059 mott.lst:2101  КОМАНДА 00 22 00000  МОДА
    // N_GEN 2060 mott.lst:2102  КОМАНДА 05 31  0000  ПВ    ЗСС(М5)
    // COMMENT-SOURCE mott.be:2587,2588
    // BE-COMMENT mott.be:2587 СБРОС МОДИФИКАЦИИ АДРЕСА
    // BE-COMMENT mott.be:2588 ВЫЗОВ зсс: ЧТЕНИЕ РС (В МОДУЛЕ ХЛАМ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // N2 R: NO ADDRESS for ХЛАМ/ЗСС
    // PROVENANCE [TESTED lst-reloc] OBJECT 0220000027166761
    emit_word(W_0895, f);
    // --- WORD 0896 @ 077600 ---
    // N_GEN 2061 mott.lst:2103  КОМАНДА 00 010 0000  СЧ    РЯД2
    // N_GEN 2062 mott.lst:2104  КОМАНДА 03 000 0070  ЗП    56(М3)
    // COMMENT-SOURCE mott.be:2589,2590
    // BE-COMMENT mott.be:2589 ЗАГРУЗИТЬ ПРОЧИТАННОЕ ЗНАЧЕНИЕ (ИЗ РЯД2)
    // BE-COMMENT mott.be:2590 СОХРАНИТЬ В ЯЧЕЙКУ 56(М3)
    // SYMTAB SYM РЯД2 owner ДИСКИ diski.be.tab:340
    // N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0110342614000070
    emit_word(W_0896, f);
    // --- WORD 0897 @ 077601 ---
    // N_GEN 2063 mott.lst:2105  КОМАНДА 11 24 00021  УИА   17(М11)
    // N_GEN 2064 mott.lst:2106  КОМАНДА 05 31  0000  ПВ    ЗСС(М5)
    // COMMENT-SOURCE mott.be:2591,2592
    // BE-COMMENT mott.be:2591 ПАРАМЕТР 17: ЧТЕНИЕ СТАРШЕЙ ЧАСТИ РС
    // BE-COMMENT mott.be:2592 ВЫЗОВ зсс ДЛЯ ВТОРОЙ ПОЛОВИНЫ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // N2 R: NO ADDRESS for ХЛАМ/ЗСС
    // PROVENANCE [TESTED lst-reloc] OBJECT 4640002127166761
    emit_word(W_0897, f);
    // --- WORD 0898 @ 077602 ---
    // N_GEN 2065 mott.lst:2107  КОМАНДА 00 010 0000  СЧ    РЯД2
    // N_GEN 2066 mott.lst:2108  КОМАНДА 00 036 0064  СДА   64-12
    // COMMENT-SOURCE mott.be:2593,2594
    // BE-COMMENT mott.be:2593 ЗАГРУЗИТЬ ВТОРОЕ ЗНАЧЕНИЕ
    // BE-COMMENT mott.be:2594 СДВИНУТЬ ВЛЕВО НА 12 (СОВМЕЩЕНИЕ ПОЛЕЙ)
    // SYMTAB SYM РЯД2 owner ДИСКИ diski.be.tab:340
    // N2 L: +ДИСКИ/РЯД2=073426 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0110342600360064
    emit_word(W_0898, f);
    // --- WORD 0899 @ 077603 ---
    // N_GEN 2067 mott.lst:2109  КОМАНДА 03 015 0070  ИЛИ   56(М3)
    // N_GEN 2068 mott.lst:2110  КОМАНДА 03 000 0070  ЗП    56(М3)
    // COMMENT-SOURCE mott.be:2595,2596
    // BE-COMMENT mott.be:2595 ОБЪЕДИНИТЬ С СОХРАНЁННЫМ
    // BE-COMMENT mott.be:2596 ЗАПИСАТЬ ПОЛНЫЙ РС В 56(М3)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 1415007014000070
    emit_word(W_0899, f);
    // --- WORD 0900 @ 077604 ---
    // N_GEN 2069 mott.lst:2111  КОМАНДА 00 24 02003  УИА   ’2003’
    // COMMENT-SOURCE mott.be:2597
    // BE-COMMENT mott.be:2597 БЛОКИРОВКА ПРЕРЫВАНИЙ (ПОДГОТОВКА К
    // BE-COMMENT mott.be:2598 , ДАЛЬНЕЙШИМ ДЕЙСТВИЯМ)
    // SYMTAB SYM - (no .be.tab entry; lst label: *******)
    // PROVENANCE [PROVED lst-code] OBJECT 0240200302200000
    emit_word(W_0900, f);
    // === SECTION: ДИК71 ===
    // --- WORD 0901 @ 077605 ---
    // N_GEN 2081 mott.lst:2124  КОМАНДА 00 010 0000  ДИК71  СЧ    РАД
    // N_GEN 2082 mott.lst:2125  КОМАНДА 16 015 0156  ИЛИ   Е5(М16)
    // COMMENT-SOURCE mott.be:2609,2610
    // BE-COMMENT mott.be:2609 ЗАГРУЗИТЬ РАБОЧУЮ ЯЧЕЙКУ рад (ИЗ ХЛАМ)
    // BE-COMMENT mott.be:2610 УСТАНОВИТЬ БИТ 5 ДЛЯ НАПРАВЛЕНИЯ
    // SYMTAB SYM РАД owner ДИСКИ diski.be.tab:332
    // N2 L: +ДИСКИ/РАД=073511 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0110351170150156
    emit_word(W_0901, f);
    // --- WORD 0902 @ 077606 ---
    // N_GEN 2083 mott.lst:2126  КОМАНДА 16 012 0156  НТЖ   Е5(М16)
    // N_GEN 2084 mott.lst:2127  КОМАНДА 00 000 0000  ЗП    РАД
    // COMMENT-SOURCE mott.be:2611,2612
    // BE-COMMENT mott.be:2611 СБРОСИТЬ ЕГО (ФАКТИЧЕСКИ СБРОС ФЛАГА)
    // BE-COMMENT mott.be:2612 ОБНОВИТЬ РАБОЧУЮ ЯЧЕЙКУ
    // SYMTAB SYM РАД owner ДИСКИ diski.be.tab:332
    // N2 R: +ДИСКИ/РАД=073511 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7012015601003511
    emit_word(W_0902, f);
    // --- WORD 0903 @ 077607 ---
    // N_GEN 2085 mott.lst:2128  КОМАНДА 00 24 00003  УИА   ’3’
    // N_GEN 2086 mott.lst:2129  КОМАНДА 11 31  0000  ПВ    ОС4(М11)
    // COMMENT-SOURCE mott.be:2613,2614
    // BE-COMMENT mott.be:2613 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
    // BE-COMMENT mott.be:2614 ВЫЗОВ ос4: ОСВОБОЖДЕНИЕ НАПРАВЛЕНИЯ
    // BE-COMMENT mott.be:2615 , (В МОДУЛЕ ДИСКИ)
    // SYMTAB SYM ОС4 owner ДИСКИ diski.be.tab:265
    // N2 R: +ДИСКИ/ОС4=074137 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240000347174137
    emit_word(W_0903, f);
    // --- WORD 0904 @ 077610 ---
    // N_GEN 2088 mott.lst:2131  КОМАНДА 00 042 0003  СЧИ   М3
    // N_GEN 2089 mott.lst:2132  КОМАНДА 00 011 0000  И     П3
    // COMMENT-SOURCE mott.be:2616,2617
    // BE-COMMENT mott.be:2616 ЗАГРУЗИТЬ НОМЕР ЛИНИИ
    // BE-COMMENT mott.be:2617 ОСТАВИТЬ МЛАДШИЕ 2 БИТА
    // SYMTAB SYM П3 owner ДИСП70 disp70.be.tab:514
    // N2 R: +ДИСП70/П3=000513 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042000300110513
    emit_word(W_0904, f);
    // --- WORD 0905 @ 077611 ---
    // N_GEN 2090 mott.lst:2133  КОМАНДА 00 040 0017  УИ    М17
    // N_GEN 2091 mott.lst:2134  КОМАНДА 11 24 00061  УИА   49(М11)
    // COMMENT-SOURCE mott.be:2618,2619
    // BE-COMMENT mott.be:2618 СОХРАНИТЬ В М17
    // BE-COMMENT mott.be:2619 ПАРАМЕТР 49 ДЛЯ зсс (ЧТЕНИЕ РС)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040001746400061
    emit_word(W_0905, f);
    // --- WORD 0906 @ 077612 ---
    // N_GEN 2092 mott.lst:2135  КОМАНДА 05 24  0000  УИА   ЧР(М5)
    // N_GEN 2093 mott.lst:2136  КОМАНДА 00 30  0000  ПБ    ЗСС В ХЛАМ
    // COMMENT-SOURCE mott.be:2620,2621
    // BE-COMMENT mott.be:2620 АДРЕС ВОЗВРАТА = чр (В ХЛАМ)
    // BE-COMMENT mott.be:2621 ПЕРЕХОД К зсс ДЛЯ ЧТЕНИЯ РС
    // BE-COMMENT mott.be:2623 РАЗДЕЛ "БОЭК1" *****
    // BE-COMMENT mott.be:2626 можно7 – ПРОВЕРКА ВОЗМОЖНОСТИ ОТКАЧКИ ЛИСТА
    // BE-COMMENT mott.be:2627 ПРИ РАБОТЕ С ДКС (К‑71). ВХОД: М16 – МАТ. НОМЕР
    // BE-COMMENT mott.be:2628 ЛИСТА (ИЗ R2 В БОЭК1), М15 – АДРЕС ВОЗВРАТА
    // BE-COMMENT mott.be:2629 (НЕЛЬЗЯ ИЛИ .НЕТ). АНАЛИЗИРУЕТ ШКАЛУ шзанл7 –
    // BE-COMMENT mott.be:2630 ПРИЗНАК АКТИВНОГО ПРИЁМА ДАННЫХ ЧЕРЕЗ АС ДКС.
    // BE-COMMENT mott.be:2631 ЕСЛИ ЛИСТ ЗАНЯТ ПРИЁМОМ – ОТКАЧКА ЗАПРЕЩЕНА
    // BE-COMMENT mott.be:2632 (ПЕРЕХОД НА НЕЛЬЗ БОЭК1). ИНАЧЕ ВОЗВРАТ В БОЭК1.
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // N2 L: NO ADDRESS for ХЛАМ/ЧР
    // N2 R: NO ADDRESS for ХЛАМ/ЗСС
    // PROVENANCE [TESTED lst-reloc] OBJECT 2646677203066761
    emit_word(W_0906, f);
    // --- WORD 0907 @ 077613 ---
    // N_GEN 2106 mott.lst:2149  КОМАНДА 00 010 0000  МОЖНО7 СЧ    R2
    // N_GEN 2108 mott.lst:2151  КОМАНДА 00 036 0151  СДА   64+41
    // COMMENT-SOURCE mott.be:2634,2636
    // BE-COMMENT mott.be:2634 загрузить содержимое строки ТОП
    // BE-COMMENT mott.be:2635 (из БОЭК1) – номер задачи-владельца
    // BE-COMMENT mott.be:2636 выделить разряды 42–48 (N задачи)
    // SYMTAB SYM R2 owner КАЧКА avrasp.be.tab:274
    // N2 L: +КАЧКА/R2=072035 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0110203500360151
    emit_word(W_0907, f);
    // --- WORD 0908 @ 077614 ---
    // N_GEN 2109 mott.lst:2152  КОМАНДА 00 011 0000  И     П77
    // N_GEN 2110 mott.lst:2153  КОМАНДА 00 100 7624  ЗП    ЯОТКАЧ
    // COMMENT-SOURCE mott.be:2637,2638
    // BE-COMMENT mott.be:2637 оставить 6 бит
    // BE-COMMENT mott.be:2638 сохранить в яоткач (индекс в шкале)
    // SYMTAB SYM П77 owner ДИСП70 disp70.be.tab:525
    // N2 L: +ДИСП70/П77=000172 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011017201007624
    emit_word(W_0908, f);
    // --- WORD 0909 @ 077615 ---
    // N_GEN 2111 mott.lst:2154  КОМАНДА 00 110 7622  СЧ    ШЗАНЛ7 НУЖНО ДЛЯ ГП
    // N_GEN 2113 mott.lst:2156  КОМАНДА 00 26 77621  ПО    НУЖНО7
    // COMMENT-SOURCE mott.be:2639,2641
    // BE-COMMENT mott.be:2639 загрузить первое слово
    // BE-COMMENT mott.be:2640 шкалы приёма через АС ДКС
    // BE-COMMENT mott.be:2641 если пусто – откачка разрешена
    // SYMTAB SYM - (no .be.tab entry; lst label: *)
    // PROVENANCE [PROVED lst-code] OBJECT 0110762202677621
    emit_word(W_0909, f);
    // --- WORD 0910 @ 077616 ---
    // N_GEN 2114 mott.lst:2157  КОМАНДА 00 23 77624  МОД   ЯОТКАЧ
    // N_GEN 2115 mott.lst:2158  КОМАНДА 00 011 0102  И     Е48-1
    // COMMENT-SOURCE mott.be:2642,2643
    // BE-COMMENT mott.be:2642 по номеру задачи
    // BE-COMMENT mott.be:2643 проверить бит в первом слове шкалы
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0237762400110102
    emit_word(W_0910, f);
    // --- WORD 0911 @ 077617 ---
    // N_GEN 2116 mott.lst:2161  КОМАНДА 00 26 77621  ПО    НУЖНО7
    // N_GEN 2117 mott.lst:2162  КОМАНДА 00 110 7623  СЧ    ШЗАНЛ7+1
    // COMMENT-SOURCE mott.be:2644,2645
    // BE-COMMENT mott.be:2644 если нет – откачка разрешена
    // BE-COMMENT mott.be:2645 иначе загрузить второе слово шкалы
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0267762101107623
    emit_word(W_0911, f);
    // --- WORD 0912 @ 077620 ---
    // N_GEN 2118 mott.lst:2163  КОМАНДА 16 011 0103  И     Е48(М16)
    // N_GEN 2119 mott.lst:2164  КОМАНДА 00 27  0000  ПЕ    НЕЛЬЗ БОЭК1
    // COMMENT-SOURCE mott.be:2646,2647
    // BE-COMMENT mott.be:2646 проверить бит для мат. листа (М16)
    // BE-COMMENT mott.be:2647 если установлен – лист используется
    // BE-COMMENT mott.be:2648 для приёма, откачка невозможна
    // SYMTAB SYM - (R: NO OWNER for НЕЛЬЗ)
    // N2 R: NO OWNER for НЕЛЬЗ
    // PROVENANCE [TESTED lst-reloc] OBJECT 7011010302715145
    emit_word(W_0912, f);
    // === SECTION: НУЖНО7 ===
    // --- WORD 0913 @ 077621 ---
    // N_GEN 2121 mott.lst:2166  КОМАНДА 00 042 0016  НУЖНО7 СЧИ   М16
    // N_GEN 2122 mott.lst:2167  КОМАНДА 15 30 00000  ПБ    (М15)
    // COMMENT-SOURCE mott.be:2649,2650
    // BE-COMMENT mott.be:2649 откачка разрешена: сохранить М16
    // BE-COMMENT mott.be:2650 возврат в БОЭК1 (на .НЕТ или .НЕТ2)
    // SYMTAB SYM - (no .be.tab entry; lst label: НУЖНО7)
    // PROVENANCE [PROVED lst-code] OBJECT 0042001667000000
    emit_word(W_0913, f);
    // === SECTION: ШЗАНЛ7 ===
    // --- WORD 0914 @ 077622 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШЗАНЛ7 mott.be.tab:372
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0914, f);
    // --- WORD 0915 @ 077623 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0915, f);
    // === SECTION: ЯОТКАЧ ===
    // --- WORD 0916 @ 077624 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: ЯОТКАЧ)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0916, f);
    // === SECTION: БСВ7МА ===
    // --- WORD 0917 @ 077625 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM БСВ7МА mott.be.tab:14
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0917, f);
    // === SECTION: БСВ7МБ ===
    // --- WORD 0918 @ 077626 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM БСВ7МБ mott.be.tab:15
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0918, f);
    // === SECTION: ОШЗП7 ===
    // --- WORD 0919 @ 077627 ---
    // N_GEN 2148 mott.lst:2193  КОМАНДА 16 24  0000  ОШЗП7  УИА   ЗАПЭКС(М16)
    // N_GEN 2149 mott.lst:2194  КОМАНДА 00 042 0016  СЧИ   М16
    // COMMENT-SOURCE mott.be:2676,2677
    // BE-COMMENT mott.be:2676 М16 := адрес процедуры ЗАПЭКС (ВЗУ)
    // BE-COMMENT mott.be:2677 загрузить этот адрес в СМ (код ошибки)
    // BE-COMMENT mott.be:2678 , (следующая команда – переход к ЗАПЭКС)
    // SYMTAB SYM ЗАПЭКС owner ВЗУ vzu.be.tab:137
    // N2 L: +ВЗУ/ЗАПЭКС=007102 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7240710200420016
    emit_word(W_0919, f);
    // === SECTION: ЯЗАХВ ===
    // --- WORD 0920 @ 077630 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: ЯЗАХВ)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0920, f);
    // === SECTION: НЛ ===
    // --- WORD 0921 @ 077631 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: НЛ)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0921, f);
    // === SECTION: ОСВЛ ===
    // --- WORD 0922 @ 077632 ---
    // N_GEN 2168 mott.lst:2213  КОМАНДА 00 100 7630  ОСВЛ   ЗП    ЯЗАХВ
    // N_GEN 2169 mott.lst:2214  КОМАНДА 16 010 0000  СЧ    ЗАНКМД-3(М16)
    // COMMENT-SOURCE mott.be:2696,2697
    // BE-COMMENT mott.be:2696 сохранить маску захвата в язахв
    // BE-COMMENT mott.be:2697 загрузить занятость каналов МД
    // SYMTAB SYM ЗАНКМД owner ДИСКИ diski.be.tab:129
    // N2 R: +ДИСКИ/ЗАНКМД=073373 -literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0100763071103370
    emit_word(W_0922, f);
    // --- WORD 0923 @ 077633 ---
    // N_GEN 2170 mott.lst:2215  КОМАНДА 00 036 0103  СДА   64+3
    // N_GEN 2171 mott.lst:2216  КОМАНДА 00 011 0000  И     П3
    // COMMENT-SOURCE mott.be:2698,2699
    // BE-COMMENT mott.be:2698 выделить номер линии (37-39рр)
    // BE-COMMENT mott.be:2699 оставить младшие 2 бита
    // SYMTAB SYM П3 owner ДИСП70 disp70.be.tab:514
    // N2 R: +ДИСП70/П3=000513 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036010300110513
    emit_word(W_0923, f);
    // === SECTION: НОМЛИН ===
    // --- WORD 0924 @ 077634 ---
    // N_GEN 2172 mott.lst:2217  КОМАНДА 00 100 7631  НОМЛИН ЗП    НЛ
    // N_GEN 2173 mott.lst:2218  КОМАНДА 00 110 7630  СЧ    ЯЗАХВ
    // COMMENT-SOURCE mott.be:2700,2701
    // BE-COMMENT mott.be:2700 сохранить номер линии в нл
    // BE-COMMENT mott.be:2701 загрузить маску захвата
    // SYMTAB SYM НОМЛИН mott.be.tab:244
    // PROVENANCE [PROVED lst-code] OBJECT 0100763101107630
    emit_word(W_0924, f);
    // --- WORD 0925 @ 077635 ---
    // N_GEN 2174 mott.lst:2219  КОМАНДА 00 23 77631  МОД   НЛ
    // N_GEN 2175 mott.lst:2220  КОМАНДА 00 011 0000  И     Е32П25
    // COMMENT-SOURCE mott.be:2702,2703
    // BE-COMMENT mott.be:2702 модифицировать по номеру линии
    // BE-COMMENT mott.be:2703 выделить биты устройств этой линии
    // SYMTAB SYM Е32П25 owner КИТ gens.be.tab:72
    // N2 R: +КИТ/Е32П25=072106 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0237763101112106
    emit_word(W_0925, f);
    // --- WORD 0926 @ 077636 ---
    // N_GEN 2176 mott.lst:2221  КОМАНДА 00 27  0000  ПЕ    ОСВ1
    // N_GEN 2177 mott.lst:2222  КОМАНДА 00 30  0000  ПБ    ОСВМД
    // COMMENT-SOURCE mott.be:2704,2705
    // BE-COMMENT mott.be:2704 если есть занятые устройства → ОСВ1
    // BE-COMMENT mott.be:2705 иначе линия свободна → ОСВМД (ДИСКИ)
    // SYMTAB SYM ОСВ1 owner ДИСКИ avmd.be.tab:238
    // N2 L: +ДИСКИ/ОСВ1=074174 +extra 00000
    // N2 R: +ДИСКИ/ОСВМД=074132 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0277417403074132
    emit_word(W_0926, f);
    // === SECTION: МДНАП2 ===
    // --- WORD 0927 @ 077637 ---
    // N_GEN 2187 mott.lst:2234  КОМАНДА 00 040 0015  МДНАП2 УИ    М15
    // N_GEN 2188 mott.lst:2235  КОМАНДА 16 24 00006  УИА   6(М16)
    // COMMENT-SOURCE mott.be:2715,2716
    // BE-COMMENT mott.be:2715 М15 := номер устройства (из СМ)
    // BE-COMMENT mott.be:2716 М16 := 6 (код направления/режима)
    // SYMTAB SYM - (no .be.tab entry; lst label: МДНАП2)
    // PROVENANCE [PROVED lst-code] OBJECT 0040001572400006
    emit_word(W_0927, f);
    // === SECTION: ОПРГД2 ===
    // --- WORD 0928 @ 077640 ---
    // N_GEN 2201 mott.lst:2248  КОМАНДА 00 24 02003  ОПРГД2 УИА   ’2003’
    // N_GEN 2202 mott.lst:2249  КОМАНДА 16 010 0000  СЧ    СОД-3(М16)
    // COMMENT-SOURCE mott.be:2729,2730
    // BE-COMMENT mott.be:2729 блокировка прерываний
    // BE-COMMENT mott.be:2730 загрузить состояние обмена напр.
    // SYMTAB SYM СОД owner ДИСКИ diski.be.tab:348
    // N2 R: +ДИСКИ/СОД=073377 -literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240200371103374
    emit_word(W_0928, f);
    // --- WORD 0929 @ 077641 ---
    // N_GEN 2203 mott.lst:2250  КОМАНДА 00 011 0000  И     П377
    // N_GEN 2204 mott.lst:2251  КОМАНДА 00 27 77444  ПЕ    ЗАН
    // COMMENT-SOURCE mott.be:2731,2732
    // BE-COMMENT mott.be:2731 проверить поле "подвод" (биты 1-8)
    // BE-COMMENT mott.be:2732 если подвод есть → переход к ЗАН
    // SYMTAB SYM П377 owner ДИСП70 disp70.be.tab:512
    // N2 L: +ДИСП70/П377=000546 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011054602777444
    emit_word(W_0929, f);
    // --- WORD 0930 @ 077642 ---
    // N_GEN 2205 mott.lst:2252  КОМАНДА 00 042 0003  СЧИ   М3
    // N_GEN 2206 mott.lst:2253  КОМАНДА 00 011 0000  И     П3
    // COMMENT-SOURCE mott.be:2733,2734
    // BE-COMMENT mott.be:2733 иначе: взять номер линии (М3)
    // BE-COMMENT mott.be:2734 оставить младшие 2 бита
    // SYMTAB SYM П3 owner ДИСП70 disp70.be.tab:514
    // N2 R: +ДИСП70/П3=000513 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042000300110513
    emit_word(W_0930, f);
    // --- WORD 0931 @ 077643 ---
    // N_GEN 2207 mott.lst:2254  КОМАНДА 00 040 0003  УИ    М3
    // N_GEN 2208 mott.lst:2255  КОМАНДА 16 010 0000  СЧ    ДАЙГОТ-3(М16)
    // COMMENT-SOURCE mott.be:2735,2736
    // BE-COMMENT mott.be:2735 М3 := номер линии
    // BE-COMMENT mott.be:2736 загрузить шкалу готовности напр.
    // SYMTAB SYM ДАЙГОТ owner ДИСКИ diski.be.tab:53
    // N2 R: +ДИСКИ/ДАЙГОТ=073406 -literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0040000371103403
    emit_word(W_0931, f);
    // --- WORD 0932 @ 077644 ---
    // N_GEN 2209 mott.lst:2256  КОМАНДА 03 015 0000  ИЛИ   Е32П25(М3)
    // N_GEN 2210 mott.lst:2257  КОМАНДА 03 012 0000  НТЖ   Е32П25(М3)
    // COMMENT-SOURCE mott.be:2737,2738
    // BE-COMMENT mott.be:2737 установить бит "линия не готова"
    // BE-COMMENT mott.be:2738 сбросить его (очистить готовность)
    // SYMTAB SYM Е32П25 owner КИТ gens.be.tab:72
    // N2 L: +КИТ/Е32П25=072106 +extra 50000
    // N2 R: +КИТ/Е32П25=072106 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 1515210615122106
    emit_word(W_0932, f);
    // --- WORD 0933 @ 077645 ---
    // N_GEN 2211 mott.lst:2258  КОМАНДА 16 000 0000  ЗП    ДАЙГОТ-3(М16)
    // N_GEN 2212 mott.lst:2259  КОМАНДА 16 010 0000  СЧ    ЗАНКМД-3(М16)
    // COMMENT-SOURCE mott.be:2739,2740
    // BE-COMMENT mott.be:2739 обновить шкалу готовности
    // BE-COMMENT mott.be:2740 загрузить занятость каналов МД
    // SYMTAB SYM ДАЙГОТ owner ДИСКИ diski.be.tab:53
    // N2 L: +ДИСКИ/ДАЙГОТ=073406 -literal 00003 +extra 00000
    // N2 R: +ДИСКИ/ЗАНКМД=073373 -literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7100340371103370
    emit_word(W_0933, f);
    // --- WORD 0934 @ 077646 ---
    // N_GEN 2213 mott.lst:2260  КОМАНДА 00 036 0103  СДА   64+3
    // N_GEN 2214 mott.lst:2261  КОМАНДА 00 011 0000  И     П3
    // COMMENT-SOURCE mott.be:2741,2742
    // BE-COMMENT mott.be:2741 выделить номер линии
    // BE-COMMENT mott.be:2742 оставить 2 бита
    // SYMTAB SYM П3 owner ДИСП70 disp70.be.tab:514
    // N2 R: +ДИСП70/П3=000513 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036010300110513
    emit_word(W_0934, f);
    // --- WORD 0935 @ 077647 ---
    // N_GEN 2215 mott.lst:2262  КОМАНДА 00 040 0003  УИ    М3
    // N_GEN 2216 mott.lst:2263  КОМАНДА 03 25 77775  СЛИА  -3(М3)
    // COMMENT-SOURCE mott.be:2743,2744
    // BE-COMMENT mott.be:2743 М3 := номер линии (актуальный)
    // BE-COMMENT mott.be:2744 скорректировать М3 (для цикла ДГ2)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040000316577775
    emit_word(W_0935, f);
    // --- WORD 0936 @ 077650 ---
    // N_GEN 2217 mott.lst:2264  КОМАНДА 00 30  0000  ПБ    ДГ2
    // COMMENT-SOURCE mott.be:2745
    // BE-COMMENT mott.be:2745 переход к ДГ2 (в модуле ДИСКИ)
    // BE-COMMENT mott.be:2747 СВОБОДНОЕ МЕСТО ***
    // SYMTAB SYM ДГ2 owner ДИСКИ diski.be.tab:55
    // N2 L: +ДИСКИ/ДГ2=074073 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0307407302200000
    emit_word(W_0936, f);
    // --- WORD 0937 @ 077651 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0937, f);
    // --- WORD 0938 @ 077652 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0938, f);
    // --- WORD 0939 @ 077653 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0939, f);
    // --- WORD 0940 @ 077654 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0940, f);
    // --- WORD 0941 @ 077655 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0941, f);
    // --- WORD 0942 @ 077656 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0942, f);
    // --- WORD 0943 @ 077657 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0943, f);
    // --- WORD 0944 @ 077660 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0944, f);
    // --- WORD 0945 @ 077661 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0945, f);
    // --- WORD 0946 @ 077662 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0946, f);
    // --- WORD 0947 @ 077663 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0947, f);
    // --- WORD 0948 @ 077664 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0948, f);
    // --- WORD 0949 @ 077665 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0949, f);
    // --- WORD 0950 @ 077666 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0950, f);
    // --- WORD 0951 @ 077667 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0951, f);
    // --- WORD 0952 @ 077670 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0952, f);
    // --- WORD 0953 @ 077671 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0953, f);
    // --- WORD 0954 @ 077672 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0954, f);
    // --- WORD 0955 @ 077673 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0955, f);
    // --- WORD 0956 @ 077674 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0956, f);
    // --- WORD 0957 @ 077675 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0957, f);
    // --- WORD 0958 @ 077676 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0958, f);
    // --- WORD 0959 @ 077677 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0959, f);
    // --- WORD 0960 @ 077700 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0960, f);
    // --- WORD 0961 @ 077701 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0961, f);
    // --- WORD 0962 @ 077702 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0962, f);
    // --- WORD 0963 @ 077703 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0963, f);
    // --- WORD 0964 @ 077704 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0964, f);
    // --- WORD 0965 @ 077705 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0965, f);
    // --- WORD 0966 @ 077706 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0966, f);
    // --- WORD 0967 @ 077707 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0967, f);
    // --- WORD 0968 @ 077710 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0968, f);
    // --- WORD 0969 @ 077711 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0969, f);
    // --- WORD 0970 @ 077712 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0970, f);
    // --- WORD 0971 @ 077713 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0971, f);
    // --- WORD 0972 @ 077714 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0972, f);
    // --- WORD 0973 @ 077715 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0973, f);
    // --- WORD 0974 @ 077716 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0974, f);
    // --- WORD 0975 @ 077717 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0975, f);
    // --- WORD 0976 @ 077720 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0976, f);
    // --- WORD 0977 @ 077721 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0977, f);
    // --- WORD 0978 @ 077722 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0978, f);
    // --- WORD 0979 @ 077723 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0979, f);
    // --- WORD 0980 @ 077724 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0980, f);
    // --- WORD 0981 @ 077725 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0981, f);
    // --- WORD 0982 @ 077726 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0982, f);
    // --- WORD 0983 @ 077727 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0983, f);
    // --- WORD 0984 @ 077730 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0984, f);
    // --- WORD 0985 @ 077731 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0985, f);
    // --- WORD 0986 @ 077732 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0986, f);
    // --- WORD 0987 @ 077733 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0987, f);
    // --- WORD 0988 @ 077734 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0988, f);
    // --- WORD 0989 @ 077735 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0989, f);
    // --- WORD 0990 @ 077736 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0990, f);
    // --- WORD 0991 @ 077737 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0991, f);
    // --- WORD 0992 @ 077740 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0992, f);
    // --- WORD 0993 @ 077741 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0993, f);
    // --- WORD 0994 @ 077742 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0994, f);
    // --- WORD 0995 @ 077743 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0995, f);
    // --- WORD 0996 @ 077744 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0996, f);
    // --- WORD 0997 @ 077745 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0997, f);
    // --- WORD 0998 @ 077746 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0998, f);
    // --- WORD 0999 @ 077747 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0999, f);
    // --- WORD 1000 @ 077750 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_1000, f);
    // --- WORD 1001 @ 077751 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_1001, f);
    // --- WORD 1002 @ 077752 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_1002, f);
    // --- WORD 1003 @ 077753 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_1003, f);
    // --- WORD 1004 @ 077754 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_1004, f);
    // --- WORD 1005 @ 077755 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_1005, f);
    // --- WORD 1006 @ 077756 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_1006, f);
    // --- WORD 1007 @ 077757 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_1007, f);
    // --- WORD 1008 @ 077760 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_1008, f);
    // --- WORD 1009 @ 077761 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_1009, f);
    // --- WORD 1010 @ 077762 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_1010, f);
    // --- WORD 1011 @ 077763 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_1011, f);
    // --- WORD 1012 @ 077764 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_1012, f);
    // --- WORD 1013 @ 077765 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_1013, f);
    // --- WORD 1014 @ 077766 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_1014, f);
    // --- WORD 1015 @ 077767 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_1015, f);
    // --- WORD 1016 @ 077770 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_1016, f);
    // --- WORD 1017 @ 077771 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_1017, f);
    // --- WORD 1018 @ 077772 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_1018, f);
    // --- WORD 1019 @ 077773 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_1019, f);
    // --- WORD 1020 @ 077774 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_1020, f);
    // --- WORD 1021 @ 077775 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_1021, f);
    // --- WORD 1022 @ 077776 ---
    // N_GEN - mott.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_1022, f);
    fclose(f);
    return 0;
}

