// v6v7_readable.c - editable C source for В6В7 (batchF).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/v6v7.lst
// SHA256 LST : fefb96ca485d9ce7b5473e8defb9cee56e9b585e63f8a59cea4f4ba37ef7bae9
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/v6v7.be
// SHA256 BE  : ba36b00c07effbc539c54aacf8578b9b7819469c9f0e6b0b654760c243cdea7e
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/v6v7.be.tab
// SHA256 TAB : dfb75ee8be3cce21ee67e1045ab97e2f2448abdacccf8b82f624c2dc23ebfb7b
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/v6v7.from_nano.bin
// SHA256 REF : 5e186ad4a01e64cd14098a899a54249605ee990614ebab9c5fc156a1f3dab9d4
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/v6v7.etalon.bin
// SHA256 ETALON:
// 5e186ad4a01e64cd14098a899a54249605ee990614ebab9c5fc156a1f3dab9d4
// ЗОНА зонгп 430600 (0600, cache G0600-L1, offset 0o0).
// NOTE: zone-cache etalon != REF; REF is the byte gate.
// ДЛИНА ПРОГ=01775 (1021 words, 6126 bytes), base 010000(8), src 'v6v7'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: v6v7.lst / v6v7.be; owner/address from v6v7.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchF-port/v6v7.readable.c.bin";
static const char *SYM_YACHGLAV = "ЯЧГЛАВ"; // owner СОСТАВ; v6v7.be ВНЕШ
static const char *SYM_SHIFRGZ = "ШИФРГЗ"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_DLZM = "ДЛЗМ"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_EGLAV = "ЕГЛАВ"; // owner СОСТАВ; v6v7.be ВНЕШ
static const char *SYM_EZP = "ЕЗП"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_EK9 = "ЭК9"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_PR13 = "ПР13"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_YACHV1 = "ЯЧВ1"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_P6 = "П6"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_LISTA = "ЛИСТА"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_E15P11 = "Е15П11"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_E44P42 = "Е44П42"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_P140 = "П140"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_P12 = "П12"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_NOMML2 = "НОММЛ2"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_TBZN = "ТБЗН"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_YACHRZHPL = "ЯЧРЖПЛ"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_KSN = "КСН"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_KSO = "КСО"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_KUS545 = "КУС545"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_NBL = "NБЛ"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_GASHPRP = "ГАШПРП"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_TV67A = "ТВ67А"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_PEREV = "ПЕРЕВ"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_IZ10V8 = "ИЗ10В8"; // owner ДИСП70; v6v7.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; v6v7.be ВНЕШ
static const char *SYM_FIZZP = "ФИЗЗП"; // owner ВЗУ; v6v7.be ВНЕШ
static const char *SYM_E17P28 = "Е17П28"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_NOMERZ = "НОМЕРЗ"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_STVU = "СТВУ"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_VYB6 = "ВЫБ6"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_ZASIMV = "ЗАСИМВ"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_II = "ИИ"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_VYDOSH = "ВЫДОШ"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_NIKMB1 = "НИКМБ1"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_CHUZHLIS = "ЧУЖЛИС"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_OSVZN = "ОСВЗН"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_PROZU = "ПРОЗУ"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_NUZHDA = "НУЖДА"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_OBZNP = "ОБЗНП"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_K144 = "К144"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_SO13 = "СО13"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_SO6 = "СО6"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_UST = "УСТ"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_TIPUST = "ТИПУСТ"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_AVYBOR = "АВЫБОР"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_R = "R"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_PRIZN1 = "ПРИЗН1"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_RYASLK = "РЯСЛК"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_YACHVST = "ЯЧВСТ"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_SUMVVD = "СУМВВД"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_SHIFR = "ШИФР"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_YACHKAT = "ЯЧКАТ"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_YACHML = "ЯЧМЛ"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_YACHOTL = "ЯЧОТЛ"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_SHKANUV = "ШКАНУВ"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_R1 = "R1"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_YACHVST1 = "ЯЧВСТ1"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_MLRVBSCH = "МЛРВБЩ"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_R2 = "R2"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_AVVODA = "АВВОДА"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_POVTZP = "ПОВТЗП"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_SOKHI13 = "СОХИ13"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_REZHA5 = "РЕЖА5"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_STPASP = "СТПАСП"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_OSHIBKI = "ОШИБКИ"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_POLEPK = "ПОЛЕПК"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_BUFPR = "БУФПР"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_SCHSIM = "СЧСИМ"; // owner В1К; v6v7.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; v6v7.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; v6v7.be ВНЕШ
static const char *SYM_KONSBR = "КОНСБР"; // owner КИТ; v6v7.be ВНЕШ
static const char *SYM_E48P41 = "Е48П41"; // owner КИТ; v6v7.be ВНЕШ
static const char *SYM_P340 = "П340"; // owner КИТ; v6v7.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner ДИСКИ; v6v7.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; v6v7.be ВНЕШ
static const char *SYM_PROB6 = "ПРОБ6"; // owner МОТТ; v6v7.be ВНЕШ
static const char *TEXT_00 = "* 1 ×^ М^ 0^ _";
// N_GEN 0081 v6v7.lst:22 OBJECT 0620062453100000 [PROVED]
static const char *TEXT_01 = "_ С^ 6^ ⏨ 3 %^";
// N_GEN 0087 v6v7.lst:28 OBJECT 0013060604001726 [TESTED]
static const char *TEXT_02 = "⏨ Р^ 3^ ⏨ _ 2";
// N_GEN 0089 v6v7.lst:30 OBJECT 0413020304000002 [PROVED]
static const char *TEXT_03 = "_ ∨^ ― ≠ _ 2^";
// N_GEN 0097 v6v7.lst:38 OBJECT 0015013107000202 [PROVED]
static const char *TEXT_04 = "_ 4^ А _ ⏨^ ¬";
// N_GEN 0100 v6v7.lst:41 OBJECT 0010204000110123 [TESTED]
static const char *TEXT_05 = "’ _ G 9 _ _";
// N_GEN 0102 v6v7.lst:43 OBJECT 0660010102200000 [PROVED]
static const char *TEXT_06 = "F^ Б^ А^ ’ _ G";
// N_GEN 0108 v6v7.lst:50 OBJECT 6012064006600101 [PROVED]
static const char *TEXT_07 = "2 _ , I^ ∨ ,";
// N_GEN 0116 v6v7.lst:58 OBJECT 0040001560450015 [PROVED]
static const char *TEXT_08 = "∨^ 0^ / ⏨ _ 1";
// N_GEN 0118 v6v7.lst:60 OBJECT 6410001404000001 [PROVED]
static const char *TEXT_09 = "G^ 1 Е^ F^ Б^ Ж^";
// N_GEN 0129 v6v7.lst:71 OBJECT 6020064560120646 [PROVED]
static const char *TEXT_10 = "’ _ > * _ ‘";
// N_GEN 0146 v6v7.lst:88 OBJECT 0660003606200032 [PROVED]
static const char *TEXT_11 = "F^ Б^ В^ ’ 0^ В";
// N_GEN 0156 v6v7.lst:98 OBJECT 6012064206700042 [PROVED]
static const char *TEXT_12 = "⏨ 0^ 1 _ =^ И^";
// N_GEN 0169 v6v7.lst:111 OBJECT 0410000100112650 [TESTED]
static const char *TEXT_13 = "* _ Л ′^ 0^ _";
// N_GEN 0188 v6v7.lst:131 OBJECT 0620005367700000 [PROVED]
static const char *TEXT_14 = "F^ 0^ / _ ⏨^ S";
// N_GEN 0191 v6v7.lst:134 OBJECT 6010001400110110 [PROVED]
static const char *TEXT_15 = "⏨ 0^ 2 ⏨ ∨ 1";
// N_GEN 0215 v6v7.lst:161 OBJECT 0410000204050001 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: v6v7.lst КОМАНДА/N ГЕН; v6v7.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1021 // ДЛИНА ПРОГ=01775
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000004_YACHGLAV = 4;
// 0000004(8) ЯЧГЛАВ owner СОСТАВ; v6v7.be ВНЕШ
static const int A_000016_SHIFRGZ = 14;
// 0000016(8) ШИФРГЗ owner В1К; v6v7.be ВНЕШ
static const int A_000045_DLZM = 37; // 0000045(8) ДЛЗМ owner В1К; v6v7.be ВНЕШ
static const int A_000144_EGLAV = 100;
// 0000144(8) ЕГЛАВ owner СОСТАВ; v6v7.be ВНЕШ
static const int A_000154_EZP = 108;
// 0000154(8) ЕЗП owner ДИСП70; v6v7.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; v6v7.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; v6v7.be ВНЕШ
static const int A_000203_EK9 = 131;
// 0000203(8) ЭК9 owner ДИСП70; v6v7.be ВНЕШ
static const int A_000217_PR13 = 143;
// 0000217(8) ПР13 owner ДИСП70; v6v7.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; v6v7.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; v6v7.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; v6v7.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; v6v7.be ВНЕШ
static const int A_000326_YACHV1 = 214;
// 0000326(8) ЯЧВ1 owner ДИСП70; v6v7.be ВНЕШ
static const int A_000373_P6 = 251; // 0000373(8) П6 owner ДИСП70; v6v7.be ВНЕШ
static const int A_000375_P5 = 253; // 0000375(8) П5 owner ДИСП70; v6v7.be ВНЕШ
static const int A_000407_LISTA = 263;
// 0000407(8) ЛИСТА owner ДИСП70; v6v7.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; v6v7.be ВНЕШ
static const int A_000464_E15P11 = 308;
// 0000464(8) Е15П11 owner ДИСП70; v6v7.be ВНЕШ
static const int A_000470_E44P42 = 312;
// 0000470(8) Е44П42 owner ДИСП70; v6v7.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; v6v7.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; v6v7.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; v6v7.be ВНЕШ
static const int A_000544_P140 = 356;
// 0000544(8) П140 owner ДИСП70; v6v7.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; v6v7.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; v6v7.be ВНЕШ
static const int A_000547_P12 = 359;
// 0000547(8) П12 owner ДИСП70; v6v7.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; v6v7.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; v6v7.be ВНЕШ
static const int A_000607_NOMML2 = 391;
// 0000607(8) НОММЛ2 owner ДИСП70; v6v7.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; v6v7.be ВНЕШ
static const int A_001000_TBZN = 512;
// 0001000(8) ТБЗН owner ДИСП70; v6v7.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; v6v7.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; v6v7.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; v6v7.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; v6v7.be ВНЕШ
static const int A_002313_YACHRZHPL = 1227;
// 0002313(8) ЯЧРЖПЛ owner ДИСП70; v6v7.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; v6v7.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; v6v7.be ВНЕШ
static const int A_003064_KSN = 1588;
// 0003064(8) КСН owner ДИСП70; v6v7.be ВНЕШ
static const int A_003066_KSO = 1590;
// 0003066(8) КСО owner ДИСП70; v6v7.be ВНЕШ
static const int A_003100_KUS545 = 1600;
// 0003100(8) КУС545 owner ДИСП70; v6v7.be ВНЕШ
static const int A_003357_NBL = 1775;
// 0003357(8) NБЛ owner ДИСП70; v6v7.be ВНЕШ
static const int A_004413_GASHPRP = 2315;
// 0004413(8) ГАШПРП owner ДИСП70; v6v7.be ВНЕШ
static const int A_004417_TV67A = 2319;
// 0004417(8) ТВ67А owner ДИСП70; v6v7.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; v6v7.be ВНЕШ
static const int A_004634_PEREV = 2460;
// 0004634(8) ПЕРЕВ owner ДИСП70; v6v7.be ВНЕШ
static const int A_004644_IZ10V8 = 2468;
// 0004644(8) ИЗ10В8 owner ДИСП70; v6v7.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; v6v7.be ВНЕШ
static const int A_005224_FIZZP = 2708;
// 0005224(8) ФИЗЗП owner ВЗУ; v6v7.be ВНЕШ
static const int A_010030_E17P28 = 4120;
// 0010030(8) Е17П28 owner В1К; v6v7.be ВНЕШ
static const int A_010031_NOMERZ = 4121;
// 0010031(8) НОМЕРЗ owner В1К; v6v7.be ВНЕШ
static const int A_010033_STVU = 4123;
// 0010033(8) СТВУ owner В1К; v6v7.be ВНЕШ
static const int A_010216_VYB6 = 4238;
// 0010216(8) ВЫБ6 owner В1К; v6v7.be ВНЕШ
static const int A_010224_ZASIMV = 4244;
// 0010224(8) ЗАСИМВ owner В1К; v6v7.be ВНЕШ
static const int A_010270_II = 4280; // 0010270(8) ИИ owner В1К; v6v7.be ВНЕШ
static const int A_010273_VYDOSH = 4283;
// 0010273(8) ВЫДОШ owner В1К; v6v7.be ВНЕШ
static const int A_010437_NIKMB1 = 4383;
// 0010437(8) НИКМБ1 owner В1К; v6v7.be ВНЕШ
static const int A_010514_CHUZHLIS = 4428;
// 0010514(8) ЧУЖЛИС owner В1К; v6v7.be ВНЕШ
static const int A_010520_OSVZN = 4432;
// 0010520(8) ОСВЗН owner В1К; v6v7.be ВНЕШ
static const int A_010614_PROZU = 4492;
// 0010614(8) ПРОЗУ owner В1К; v6v7.be ВНЕШ
static const int A_010731_NUZHDA = 4569;
// 0010731(8) НУЖДА owner В1К; v6v7.be ВНЕШ
static const int A_010772_OBZNP = 4602;
// 0010772(8) ОБЗНП owner В1К; v6v7.be ВНЕШ
static const int A_010776_K144 = 4606;
// 0010776(8) К144 owner В1К; v6v7.be ВНЕШ
static const int A_010777_SO13 = 4607;
// 0010777(8) СО13 owner В1К; v6v7.be ВНЕШ
static const int A_011000_SO6 = 4608; // 0011000(8) СО6 owner В1К; v6v7.be ВНЕШ
static const int A_011007_UST = 4615; // 0011007(8) УСТ owner В1К; v6v7.be ВНЕШ
static const int A_011011_TIPUST = 4617;
// 0011011(8) ТИПУСТ owner В1К; v6v7.be ВНЕШ
static const int A_011015_AVYBOR = 4621;
// 0011015(8) АВЫБОР owner В1К; v6v7.be ВНЕШ
static const int A_011021_R = 4625; // 0011021(8) R owner В1К; v6v7.be ВНЕШ
static const int A_011024_PRIZN1 = 4628;
// 0011024(8) ПРИЗН1 owner В1К; v6v7.be ВНЕШ
static const int A_011025_RYASLK = 4629;
// 0011025(8) РЯСЛК owner В1К; v6v7.be ВНЕШ
static const int A_011026_YACHVST = 4630;
// 0011026(8) ЯЧВСТ owner В1К; v6v7.be ВНЕШ
static const int A_011027_SUMVVD = 4631;
// 0011027(8) СУМВВД owner В1К; v6v7.be ВНЕШ
static const int A_011030_SHIFR = 4632;
// 0011030(8) ШИФР owner В1К; v6v7.be ВНЕШ
static const int A_011031_YACHKAT = 4633;
// 0011031(8) ЯЧКАТ owner В1К; v6v7.be ВНЕШ
static const int A_011041_YACHML = 4641;
// 0011041(8) ЯЧМЛ owner В1К; v6v7.be ВНЕШ
static const int A_011051_YACHOTL = 4649;
// 0011051(8) ЯЧОТЛ owner В1К; v6v7.be ВНЕШ
static const int A_011062_SHKANUV = 4658;
// 0011062(8) ШКАНУВ owner В1К; v6v7.be ВНЕШ
static const int A_011063_R1 = 4659; // 0011063(8) R1 owner В1К; v6v7.be ВНЕШ
static const int A_011064_YACHVST1 = 4660;
// 0011064(8) ЯЧВСТ1 owner В1К; v6v7.be ВНЕШ
static const int A_011065_MLRVBSCH = 4661;
// 0011065(8) МЛРВБЩ owner В1К; v6v7.be ВНЕШ
static const int A_011066_R2 = 4662; // 0011066(8) R2 owner В1К; v6v7.be ВНЕШ
static const int A_011067_AVVODA = 4663;
// 0011067(8) АВВОДА owner В1К; v6v7.be ВНЕШ
static const int A_011070_POVTZP = 4664;
// 0011070(8) ПОВТЗП owner В1К; v6v7.be ВНЕШ
static const int A_011071_SOKHI13 = 4665;
// 0011071(8) СОХИ13 owner В1К; v6v7.be ВНЕШ
static const int A_011072_REZHA5 = 4666;
// 0011072(8) РЕЖА5 owner В1К; v6v7.be ВНЕШ
static const int A_011073_STPASP = 4667;
// 0011073(8) СТПАСП owner В1К; v6v7.be ВНЕШ
static const int A_011074_OSHIBKI = 4668;
// 0011074(8) ОШИБКИ owner В1К; v6v7.be ВНЕШ
static const int A_011105_POLEPK = 4677;
// 0011105(8) ПОЛЕПК owner В1К; v6v7.be ВНЕШ
static const int A_011131_BUFPR = 4697;
// 0011131(8) БУФПР owner В1К; v6v7.be ВНЕШ
static const int A_011371_SCHSIM = 4857;
// 0011371(8) СЧСИМ owner В1К; v6v7.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; v6v7.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; v6v7.be ВНЕШ
static const int A_072111_KONSBR = 29769;
// 0072111(8) КОНСБР owner КИТ; v6v7.be ВНЕШ
static const int A_072116_E48P41 = 29774;
// 0072116(8) Е48П41 owner КИТ; v6v7.be ВНЕШ
static const int A_073007_P340 = 30215;
// 0073007(8) П340 owner КИТ; v6v7.be ВНЕШ
static const int A_075105_ENQ = 31301;
// 0075105(8) ЕNQ owner ДИСКИ; v6v7.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; v6v7.be ВНЕШ
static const int A_077204_PROB6 = 32388;
// 0077204(8) ПРОБ6 owner МОТТ; v6v7.be ВНЕШ
static const long long W_0000 = 27494579994624;
// N_GEN 0081 v6v7.lst:22 OBJECT 0620062453100000 [PROVED]
static const long long W_0001 = 2130354249740;
// N_GEN 0083 v6v7.lst:24 OBJECT 0037000300420014 [PROVED]
static const long long W_0002 = 2062624544320;
// N_GEN 0085 v6v7.lst:26 OBJECT 0036007600153100 [TESTED] N2 R:
// +ДИСП70/КУС545=003100 +extra 50000
static const long long W_0003 = 762458407894;
// N_GEN 0087 v6v7.lst:28 OBJECT 0013060604001726 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0004 = 18350299152386;
// N_GEN 0089 v6v7.lst:30 OBJECT 0413020304000002 [PROVED]
static const long long W_0005 = 552188547699;
// N_GEN 0091 v6v7.lst:32 OBJECT 0010022100111163 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0006 = 123841490756028;
// N_GEN 0093 v6v7.lst:34 OBJECT 3412103004120674 [TESTED] N2 L:
// +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 20000
static const long long W_0007 = 30236728132127;
// N_GEN 0095 v6v7.lst:36 OBJECT 0670001134101037 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0008 = 894848204930;
// N_GEN 0097 v6v7.lst:38 OBJECT 0015013107000202 [PROVED]
static const long long W_0009 = 567472590931;
// N_GEN 0100 v6v7.lst:41 OBJECT 0010204000110123 [TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0010 = 29687905058816;
// N_GEN 0102 v6v7.lst:43 OBJECT 0660010102200000 [PROVED]
static const long long W_0011 = 18141990914686;
// N_GEN 0104 v6v7.lst:46 OBJECT 0410000273105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0012 = 10995173982744;
// N_GEN 0106 v6v7.lst:48 OBJECT 0240000334101030 [TESTED] N2 R:
// +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
static const long long W_0013 = 211800408391745;
// N_GEN 0108 v6v7.lst:50 OBJECT 6012064006600101 [PROVED]
static const long long W_0014 = 123704063361449;
// N_GEN 0110 v6v7.lst:52 OBJECT 3410103060200651 [TESTED] N2 L:
// +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
static const long long W_0015 = 2063343585700;
// N_GEN 0112 v6v7.lst:54 OBJECT 0036015067104644 [TESTED] N2 R:
// +ДИСП70/ИЗ10В8=004644 +extra 00000
static const long long W_0016 = 17592219721790;
// N_GEN 0114 v6v7.lst:56 OBJECT 0400000200360076 [PROVED]
static const long long W_0017 = 2199254093837;
// N_GEN 0116 v6v7.lst:58 OBJECT 0040001560450015 [PROVED]
static const long long W_0018 = 229248376766465;
// N_GEN 0118 v6v7.lst:60 OBJECT 6410001404000001 [PROVED]
static const long long W_0019 = 619987009653;
// N_GEN 0120 v6v7.lst:62 OBJECT 0011013206600165 [PROVED]
static const long long W_0020 = 18141975535665;
// N_GEN 0122 v6v7.lst:64 OBJECT 0410000200360061 [PROVED]
static const long long W_0021 = 18212883321376;
// N_GEN 0124 v6v7.lst:66 OBJECT 0411020434151040 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 +literal 00007 +extra 50000
static const long long W_0022 = 123154436489752;
// N_GEN 0126 v6v7.lst:68 OBJECT 3400104034101030 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00007 +extra 00000
static const long long W_0023 = 212212819992998;
// N_GEN 0129 v6v7.lst:71 OBJECT 6020064560120646 [PROVED]
static const long long W_0024 = 274877925490718;
// N_GEN 0131 v6v7.lst:73 OBJECT 7640000106600036 [PROVED]
static const long long W_0025 = 240240303931395;
// N_GEN 0140 v6v7.lst:82 OBJECT 6647751576400003 [PROVED]
static const long long W_0026 = 123704063332775;
// N_GEN 0142 v6v7.lst:84 OBJECT 3410103060110647 [TESTED] N2 L:
// +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
static const long long W_0027 = 221001850856183;
// N_GEN 0144 v6v7.lst:86 OBJECT 6220000064121367 [PROVED]
static const long long W_0028 = 29687318904858;
// N_GEN 0146 v6v7.lst:88 OBJECT 0660003606200032 [PROVED]
static const long long W_0029 = 245740865191938;
// N_GEN 0148 v6v7.lst:90 OBJECT 6770000076400002 [PROVED]
static const long long W_0030 = 123704063361441;
// N_GEN 0154 v6v7.lst:96 OBJECT 3410103060200641 [TESTED] N2 L:
// +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
static const long long W_0031 = 211800441978914;
// N_GEN 0156 v6v7.lst:98 OBJECT 6012064206700042 [PROVED]
static const long long W_0032 = 123704068576243;
// N_GEN 0158 v6v7.lst:100 OBJECT 3410103104111763 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
static const long long W_0033 = 240242235506749;
// N_GEN 0160 v6v7.lst:102 OBJECT 6647770106700075 [PROVED]
static const long long W_0034 = 123704183935046;
// N_GEN 0164 v6v7.lst:106 OBJECT 3410103774150106 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0035 = 894836933151;
// N_GEN 0166 v6v7.lst:108 OBJECT 0015013034001037 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0036 = 18141958673832;
// N_GEN 0169 v6v7.lst:111 OBJECT 0410000100112650 [TESTED] N2 R:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0037 = 17592226972190;
// N_GEN 0171 v6v7.lst:113 OBJECT 0400000234101036 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 +literal 00005 +extra 00000
static const long long W_0038 = 2062926516582;
// N_GEN 0173 v6v7.lst:115 OBJECT 0036012000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0039 = 124184650944576;
// N_GEN 0175 v6v7.lst:117 OBJECT 3417077600310100 [TESTED] N2 L:
// +В1К/К144=010776 -В1К/В1К=010000 +extra 70000
static const long long W_0040 = 18004551794708;
// N_GEN 0177 v6v7.lst:119 OBJECT 0406000272400024 [PROVED]
static const long long W_0041 = 30252926107648;
// N_GEN 0179 v6v7.lst:121 OBJECT 0670171672400000 [PROVED]
static const long long W_0042 = 240242771165184;
// N_GEN 0181 v6v7.lst:123 OBJECT 6647774102200000 [PROVED]
static const long long W_0043 = 123704063332776;
// N_GEN 0182 v6v7.lst:125 OBJECT 3410103060110650 [TESTED] N2 L:
// +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
static const long long W_0044 = 221001851904832;
// N_GEN 0184 v6v7.lst:127 OBJECT 6220000070121500 [PROVED]
static const long long W_0045 = 29688960024578;
// N_GEN 0186 v6v7.lst:129 OBJECT 0660017772500002 [PROVED]
static const long long W_0046 = 27488526761984;
// N_GEN 0188 v6v7.lst:131 OBJECT 0620005367700000 [PROVED]
static const long long W_0047 = 211656189710408;
// N_GEN 0191 v6v7.lst:134 OBJECT 6010001400110110 [PROVED]
static const long long W_0048 = 240242235473981;
// N_GEN 0193 v6v7.lst:136 OBJECT 6647770106600075 [PROVED]
static const long long W_0049 = 264434007183361;
// N_GEN 0197 v6v7.lst:140 OBJECT 7410012704110001 [PROVED]
static const long long W_0050 = 30237605908495;
// N_GEN 0199 v6v7.lst:142 OBJECT 0670007560450017 [PROVED]
static const long long W_0051 = 264432747845032;
// N_GEN 0202 v6v7.lst:147 OBJECT 7410001400112650 [TESTED] N2 R:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0052 = 17592234934272;
// N_GEN 0204 v6v7.lst:149 OBJECT 0400000272400000 [PROVED]
static const long long W_0053 = 356031103031;
// N_GEN 0206 v6v7.lst:151 OBJECT 0005134506700067 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 50000
static const long long W_0054 = 257835494080512;
// N_GEN 0208 v6v7.lst:153 OBJECT 7250000102200000 [PROVED]
static const long long W_0055 = 264432747929688;
// N_GEN 0209 v6v7.lst:155 OBJECT 7410001400360130 [PROVED]
static const long long W_0056 = 17592202842853;
// N_GEN 0211 v6v7.lst:157 OBJECT 0400000100051345 [TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 50000
static const long long W_0057 = 30237558210562;
// N_GEN 0213 v6v7.lst:159 OBJECT 0670007272500002 [PROVED]
static const long long W_0058 = 18141976481793;
// N_GEN 0215 v6v7.lst:161 OBJECT 0410000204050001 [PROVED]
static const long long W_0059 = 30238633500686;
// N_GEN 0217 v6v7.lst:163 OBJECT 0670017300420016 [PROVED]
static const long long W_0060 = 689109139581;
// N_GEN 0219 v6v7.lst:165 OBJECT 0012016206600175 [PROVED]
static const long long W_0061 = 123704063332772;
// N_GEN 0223 v6v7.lst:169 OBJECT 3410103060110644 [TESTED] N2 L:
// +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
static const long long W_0062 = 221001850856255;
// N_GEN 0225 v6v7.lst:171 OBJECT 6220000064121477 [PROVED]
static const long long W_0063 = 29688812077117;
// N_GEN 0227 v6v7.lst:173 OBJECT 0660016706200075 [PROVED]
static const long long W_0064 = 245740849397760;
// N_GEN 0229 v6v7.lst:175 OBJECT 6770000002200000 [PROVED]
static const long long W_0065 = 18158431566405;
// N_GEN 0231 v6v7.lst:178 OBJECT 0410172667175105 [TESTED] N2 R:
// +ДИСКИ/ЕNQ=075105 +extra 00000
static const long long W_0066 = 18158432586366;
// N_GEN 0233 v6v7.lst:180 OBJECT 0410172673105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0067 = 18158417129562;
// N_GEN 0235 v6v7.lst:182 OBJECT 0410172600130132 [PROVED]
static const long long W_0068 = 17592226578306;
// N_GEN 0237 v6v7.lst:184 OBJECT 0400000232477602 [PROVED]
static const long long W_0069 = 123704521564575;
// N_GEN 0239 v6v7.lst:186 OBJECT 3410106404120637 [TESTED] N2 L:
// +В1К/ЯЧВСТ1=011064 -В1К/В1К=010000 +extra 00000
static const long long W_0070 = 10995178799104;
// N_GEN 0241 v6v7.lst:188 OBJECT 0240000356400000 [PROVED]
static const long long W_0071 = 29689119801369;
// N_GEN 0243 v6v7.lst:190 OBJECT 0660021134100031 [TESTED] N2 R:
// +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
static const long long W_0072 = 29688072282454;
// N_GEN 0245 v6v7.lst:192 OBJECT 0660011300120526 [TESTED] N2 R:
// +ДИСП70/П30=000526 +extra 20000
static const long long W_0073 = 29689052693023;
// N_GEN 0247 v6v7.lst:194 OBJECT 0660020534101037 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0074 = 619970265221;
// N_GEN 0249 v6v7.lst:196 OBJECT 0011013106700205 [PROVED]
static const long long W_0075 = 123704637952084;
// N_GEN 0251 v6v7.lst:198 OBJECT 3410107300110124 [TESTED] N2 L:
// +В1К/СТПАСП=011073 -В1К/В1К=010000 +extra 00000
static const long long W_0076 = 29688205049730;
// N_GEN 0253 v6v7.lst:200 OBJECT 0660012272477602 [PROVED]
static const long long W_0077 = 123704063885312;
// N_GEN 0255 v6v7.lst:202 OBJECT 3410103062200000 [TESTED] N2 L:
// +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
static const long long W_0078 = 246979931866060;
// N_GEN 0257 v6v7.lst:204 OBJECT 7012017706601714 [PROVED]
static const long long W_0079 = 123704063885568;
// N_GEN 0259 v6v7.lst:206 OBJECT 3410103062200400 [TESTED] N2 L:
// +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
static const long long W_0080 = 246979931866060;
// N_GEN 0261 v6v7.lst:208 OBJECT 7012017706601714 [PROVED]
static const long long W_0081 = 27489098235904;
// N_GEN 0263 v6v7.lst:212 OBJECT 0620011573700000 [PROVED]
static const long long W_0082 = 123704184967480;
// N_GEN 0266 v6v7.lst:215 OBJECT 3410104000110470 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00007 +extra 00000
static const long long W_0083 = 692431028330;
// N_GEN 0268 v6v7.lst:217 OBJECT 0012047006600152 [TESTED] N2 L:
// +ДИСП70/Е44П42=000470 +extra 20000
static const long long W_0084 = 257834403561472;
// N_GEN 0270 v6v7.lst:219 OBJECT 7247770002200000 [PROVED]
static const long long W_0085 = 221009368088640;
// N_GEN 0271 v6v7.lst:221 OBJECT 6220070070100100 [PROVED]
static const long long W_0086 = 29688851374616;
// N_GEN 0273 v6v7.lst:223 OBJECT 0660017134121030 [TESTED] N2 R:
// +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 20000
static const long long W_0087 = 29688392056835;
// N_GEN 0275 v6v7.lst:225 OBJECT 0660013604000003 [PROVED]
static const long long W_0088 = 552171786310;
// N_GEN 0277 v6v7.lst:227 OBJECT 0010022000150106 [TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 00000
static const long long W_0089 = 17592203907075;
// N_GEN 0279 v6v7.lst:229 OBJECT 0400000104110003 [PROVED]
static const long long W_0090 = 29688364835352;
// N_GEN 0281 v6v7.lst:231 OBJECT 0660013434121030 [TESTED] N2 R:
// +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 20000
static const long long W_0091 = 18691714490512;
// N_GEN 0283 v6v7.lst:233 OBJECT 0420000100120220 [TESTED] N2 R:
// +ДИСП70/Е46П48=000220 +extra 20000
static const long long W_0092 = 30238600888321;
// N_GEN 0285 v6v7.lst:235 OBJECT 0670017104100001 [PROVED]
static const long long W_0093 = 2062726955097;
// N_GEN 0287 v6v7.lst:237 OBJECT 0036010406700131 [PROVED]
static const long long W_0094 = 221009384865856;
// N_GEN 0289 v6v7.lst:239 OBJECT 6220070170100100 [PROVED]
static const long long W_0095 = 18708592451661;
// N_GEN 0291 v6v7.lst:241 OBJECT 0420175700360115 [PROVED]
static const long long W_0096 = 124047756100126;
// N_GEN 0293 v6v7.lst:243 OBJECT 3415103634001036 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00005 +extra 50000
static const long long W_0097 = 2062480876064;
// N_GEN 0295 v6v7.lst:245 OBJECT 0036006534121040 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 +literal 00007 +extra 20000
static const long long W_0098 = 623717163552;
// N_GEN 0297 v6v7.lst:247 OBJECT 0011047034121040 [TESTED] N2 L:
// +ДИСП70/Е44П42=000470 +extra 10000
static const long long W_0099 = 123154430166000;
// N_GEN 0299 v6v7.lst:249 OBJECT 3400104004001760 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00007 +extra 00000
static const long long W_0100 = 123695479324774;
// N_GEN 0301 v6v7.lst:251 OBJECT 3410003106600146 [TESTED] N2 L:
// +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
static const long long W_0101 = 620288999530;
// N_GEN 0303 v6v7.lst:253 OBJECT 0011015406600152 [TESTED] N2 L:
// +ДИСП70/ЕЗП=000154 +extra 10000
static const long long W_0102 = 123704521577456;
// N_GEN 0306 v6v7.lst:256 OBJECT 3410106404151760 [TESTED] N2 L:
// +В1К/ЯЧВСТ1=011064 -В1К/В1К=010000 +extra 00000
static const long long W_0103 = 30238348182731;
// N_GEN 0308 v6v7.lst:258 OBJECT 0670015200102313 [TESTED] N2 R:
// +ДИСП70/ЯЧРЖПЛ=002313 +extra 00000
static const long long W_0104 = 624062226494;
// N_GEN 0310 v6v7.lst:260 OBJECT 0011051500360076 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0105 = 2199272968198;
// N_GEN 0312 v6v7.lst:262 OBJECT 0040001670450006 [PROVED]
static const long long W_0106 = 221001849307136;
// N_GEN 0314 v6v7.lst:264 OBJECT 6220000056200000 [PROVED]
static const long long W_0107 = 106105004556431;
// N_GEN 0316 v6v7.lst:266 OBJECT 3010017706600217 [PROVED]
static const long long W_0108 = 27489576386560;
// N_GEN 0318 v6v7.lst:268 OBJECT 0620015233700000 [PROVED]
static const long long W_0109 = 27503959638016;
// N_GEN 0320 v6v7.lst:270 OBJECT 0620170357500000 [PROVED]
static const long long W_0110 = 117095886618880;
// N_GEN 0325 v6v7.lst:277 OBJECT 3247760256400400 [PROVED]
static const long long W_0111 = 18141975457882;
// N_GEN 0327 v6v7.lst:279 OBJECT 0410000200130132 [PROVED]
static const long long W_0112 = 17592226972212;
// N_GEN 0329 v6v7.lst:281 OBJECT 0400000234101064 [TESTED] N2 R:
// +В1К/ЯЧВСТ1=011064 -В1К/В1К=010000 +extra 00000
static const long long W_0113 = 30252738838913;
// N_GEN 0331 v6v7.lst:283 OBJECT 0670170360100601 [PROVED]
static const long long W_0114 = 30238348182731;
// N_GEN 0333 v6v7.lst:285 OBJECT 0670015200102313 [TESTED] N2 R:
// +ДИСП70/ЯЧРЖПЛ=002313 +extra 00000
static const long long W_0115 = 624062226494;
// N_GEN 0335 v6v7.lst:287 OBJECT 0011051500360076 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0116 = 211112693596266;
// N_GEN 0337 v6v7.lst:289 OBJECT 6000060107000152 [PROVED]
static const long long W_0117 = 211656189710410;
// N_GEN 0339 v6v7.lst:291 OBJECT 6010001400110112 [PROVED]
static const long long W_0118 = 29687904501848;
// N_GEN 0341 v6v7.lst:293 OBJECT 0660010100100130 [PROVED]
static const long long W_0119 = 894501442079;
// N_GEN 0345 v6v7.lst:297 OBJECT 0015010434151037 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 50000
static const long long W_0120 = 123154414174273;
// N_GEN 0348 v6v7.lst:300 OBJECT 3400103707000101 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0121 = 257835511906404;
// N_GEN 0350 v6v7.lst:302 OBJECT 7250000206200144 [PROVED]
static const long long W_0122 = 261683769245781;
// N_GEN 0352 v6v7.lst:304 OBJECT 7340000007000125 [PROVED]
static const long long W_0123 = 2336697131121;
// N_GEN 0354 v6v7.lst:306 OBJECT 0042001600120161 [PROVED]
static const long long W_0124 = 29687837949952;
// N_GEN 0358 v6v7.lst:310 OBJECT 0660007502200000 [PROVED]
static const long long W_0125 = 211656189710423;
// N_GEN 0359 v6v7.lst:312 OBJECT 6010001400110127 [PROVED]
static const long long W_0126 = 29688812274637;
// N_GEN 0361 v6v7.lst:314 OBJECT 0660016707001715 [PROVED]
static const long long W_0127 = 2336697212983;
// N_GEN 0363 v6v7.lst:316 OBJECT 0042001600360067 [PROVED]
static const long long W_0128 = 124047756100126;
// N_GEN 0365 v6v7.lst:318 OBJECT 3415103634001036 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00005 +extra 50000
static const long long W_0129 = 123704168206403;
// N_GEN 0367 v6v7.lst:320 OBJECT 3410103700150103 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0130 = 123154414174273;
// N_GEN 0369 v6v7.lst:322 OBJECT 3400103707000101 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0131 = 1660944384;
// N_GEN 0372 v6v7.lst:325 OBJECT 0000014300000000 [PROVED]
static const long long W_0132 = 8355840;
// N_GEN 0373 v6v7.lst:326 OBJECT 0000000037700000 [PROVED]
static const long long W_0133 = 123704184967312;
// N_GEN 0378 v6v7.lst:331 OBJECT 3410104000110220 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00007 +extra 00000
static const long long W_0134 = 30238851498129;
// N_GEN 0380 v6v7.lst:333 OBJECT 0670021000100221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0135 = 2061903659008;
// N_GEN 0382 v6v7.lst:335 OBJECT 0036002302200000 [PROVED]
static const long long W_0136 = 894561746944;
// N_GEN 0383 v6v7.lst:337 OBJECT 0015011002200000 [PROVED]
static const long long W_0137 = 894544433225;
// N_GEN 0384 v6v7.lst:341 OBJECT 0015010700150111 [PROVED]
static const long long W_0138 = 124047789654560;
// N_GEN 0388 v6v7.lst:345 OBJECT 3415104034001040 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00007 +extra 50000
static const long long W_0139 = 123704168206418;
// N_GEN 0390 v6v7.lst:347 OBJECT 3410103700150122 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0140 = 123154414174283;
// N_GEN 0392 v6v7.lst:349 OBJECT 3400103707000113 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0141 = 123704168206417;
// N_GEN 0394 v6v7.lst:351 OBJECT 3410103700150121 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0142 = 123154414174358;
// N_GEN 0396 v6v7.lst:353 OBJECT 3400103707000226 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0143 = 117100131680641;
// N_GEN 0399 v6v7.lst:356 OBJECT 3250017760100601 [PROVED]
static const long long W_0144 = 123153909161995;
// N_GEN 0401 v6v7.lst:358 OBJECT 3400100100420013 [TESTED] N2 L:
// +В1К/СО6=011000 +literal 00001 +extra 00000
static const long long W_0145 = 123153875607558;
// N_GEN 0403 v6v7.lst:360 OBJECT 3400077700420006 [TESTED] N2 L:
// +В1К/СО13=010777 -В1К/В1К=010000 +extra 00000
static const long long W_0146 = 123153907613673;
// N_GEN 0405 v6v7.lst:362 OBJECT 3400100072477751 [TESTED] N2 L:
// +В1К/СО6=011000 -В1К/В1К=010000 +extra 00000
static const long long W_0147 = 221018092240919;
// N_GEN 0407 v6v7.lst:364 OBJECT 6220171070100027 [PROVED]
static const long long W_0148 = 123841491435661;
// N_GEN 0409 v6v7.lst:366 OBJECT 3412103006600215 [TESTED] N2 L:
// +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 20000
static const long long W_0149 = 27490272641024;
// N_GEN 0411 v6v7.lst:368 OBJECT 0620022373700000 [PROVED]
static const long long W_0150 = 18141990914686;
// N_GEN 0414 v6v7.lst:371 OBJECT 0410000273105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0151 = 10995166748683;
// N_GEN 0416 v6v7.lst:373 OBJECT 0240000300420013 [PROVED]
static const long long W_0152 = 2062674952202;
// N_GEN 0418 v6v7.lst:375 OBJECT 0036010100400012 [PROVED]
static const long long W_0153 = 108095904817158;
// N_GEN 0420 v6v7.lst:377 OBJECT 3045001200420006 [PROVED]
static const long long W_0154 = 2062607843342;
// N_GEN 0422 v6v7.lst:379 OBJECT 0036007500400016 [PROVED]
static const long long W_0155 = 2336630104088;
// N_GEN 0426 v6v7.lst:383 OBJECT 0042001200360030 [PROVED]
static const long long W_0156 = 124047672214041;
// N_GEN 0428 v6v7.lst:385 OBJECT 3415103134001031 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 50000
static const long long W_0157 = 239693542228512;
// N_GEN 0431 v6v7.lst:388 OBJECT 6640000034101040 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 +literal 00007 +extra 00000
static const long long W_0158 = 623711584437;
// N_GEN 0433 v6v7.lst:390 OBJECT 0011047006700265 [TESTED] N2 L:
// +ДИСП70/Е44П42=000470 +extra 10000
static const long long W_0159 = 570341494891;
// N_GEN 0435 v6v7.lst:392 OBJECT 0010231300110153 [TESTED] N2 L:
// +ДИСП70/ЯЧРЖПЛ=002313 +extra 00000
static const long long W_0160 = 29689556008985;
// N_GEN 0437 v6v7.lst:394 OBJECT 0660024334100031 [TESTED] N2 R:
// +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
static const long long W_0161 = 29689548668999;
// N_GEN 0439 v6v7.lst:396 OBJECT 0660024300100107 [PROVED]
static const long long W_0162 = 30789362843648;
// N_GEN 0441 v6v7.lst:398 OBJECT 0700026502200000 [PROVED]
static const long long W_0163 = 123704067612708;
// N_GEN 0442 v6v7.lst:400 OBJECT 3410103100360044 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
static const long long W_0164 = 17592202899456;
// N_GEN 0444 v6v7.lst:402 OBJECT 0400000100230000 [PROVED]
static const long long W_0165 = 2199241392243;
// N_GEN 0446 v6v7.lst:406 OBJECT 0040001500100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0166 = 230761076662387;
// N_GEN 0448 v6v7.lst:408 OBJECT 6436010000120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0167 = 639061008384;
// N_GEN 0450 v6v7.lst:410 OBJECT 0011231300220000 [TESTED] N2 L:
// +ДИСП70/ЯЧРЖПЛ=002313 +extra 10000
static const long long W_0168 = 2199241393355;
// N_GEN 0452 v6v7.lst:412 OBJECT 0040001500102313 [TESTED] N2 R:
// +ДИСП70/ЯЧРЖПЛ=002313 +extra 00000
static const long long W_0169 = 620221890731;
// N_GEN 0454 v6v7.lst:414 OBJECT 0011015006600253 [PROVED]
static const long long W_0170 = 549757649075;
// N_GEN 0456 v6v7.lst:416 OBJECT 0010000007000263 [PROVED]
static const long long W_0171 = 27490774810624;
// N_GEN 0458 v6v7.lst:418 OBJECT 0620026167400000 [PROVED]
static const long long W_0172 = 229249281758411;
// N_GEN 0460 v6v7.lst:420 OBJECT 6410010200212313 [TESTED] N2 R:
// +ДИСП70/ЯЧРЖПЛ=002313 +extra 10000
static const long long W_0173 = 2062642368513;
// N_GEN 0462 v6v7.lst:422 OBJECT 0036007704150001 [PROVED]
static const long long W_0174 = 1305670160384;
// N_GEN 0464 v6v7.lst:424 OBJECT 0023000000310000 [PROVED]
static const long long W_0175 = 620891250832;
// N_GEN 0466 v6v7.lst:426 OBJECT 0011022000120220 [TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0176 = 2062777319603;
// N_GEN 0468 v6v7.lst:428 OBJECT 0036010707000263 [PROVED]
static const long long W_0177 = 18141958713344;
// N_GEN 0470 v6v7.lst:430 OBJECT 0410000100230000 [PROVED]
static const long long W_0178 = 2062674944026;
// N_GEN 0472 v6v7.lst:432 OBJECT 0036010100360032 [PROVED]
static const long long W_0179 = 17592236515341;
// N_GEN 0474 v6v7.lst:434 OBJECT 0400000300420015 [PROVED]
static const long long W_0180 = 2061971279875;
// N_GEN 0476 v6v7.lst:436 OBJECT 0036002704150003 [PROVED]
static const long long W_0181 = 124047789654560;
// N_GEN 0478 v6v7.lst:438 OBJECT 3415104034001040 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00007 +extra 50000
static const long long W_0182 = 213580292063776;
// N_GEN 0482 v6v7.lst:442 OBJECT 6044001134101040 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 +literal 00007 +extra 00000
static const long long W_0183 = 2062607835226;
// N_GEN 0484 v6v7.lst:444 OBJECT 0036007500360132 [PROVED]
static const long long W_0184 = 689175527427;
// N_GEN 0486 v6v7.lst:446 OBJECT 0012016604000003 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 20000
static const long long W_0185 = 158879547691161;
// N_GEN 0488 v6v7.lst:448 OBJECT 4410000700110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0186 = 2199192797376;
// N_GEN 0490 v6v7.lst:450 OBJECT 0040001206600300 [PROVED]
static const long long W_0187 = 213649031462919;
// N_GEN 0492 v6v7.lst:452 OBJECT 6045001250100007 [PROVED]
static const long long W_0188 = 2062607835226;
// N_GEN 0494 v6v7.lst:454 OBJECT 0036007500360132 [PROVED]
static const long long W_0189 = 689174605827;
// N_GEN 0496 v6v7.lst:456 OBJECT 0012016600370003 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 20000
static const long long W_0190 = 17935835562176;
// N_GEN 0498 v6v7.lst:458 OBJECT 0405000306700300 [PROVED]
static const long long W_0191 = 178395914436793;
// N_GEN 0500 v6v7.lst:460 OBJECT 5044001107000271 [PROVED]
static const long long W_0192 = 2336630018201;
// N_GEN 0503 v6v7.lst:463 OBJECT 0042001200110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0193 = 124047789654560;
// N_GEN 0505 v6v7.lst:465 OBJECT 3415104034001040 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00007 +extra 50000
static const long long W_0194 = 123704488006644;
// N_GEN 0507 v6v7.lst:467 OBJECT 3410106204111764 [TESTED] N2 L:
// +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
static const long long W_0195 = 29690159989279;
// N_GEN 0509 v6v7.lst:471 OBJECT 0660030734101037 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0196 = 894870487583;
// N_GEN 0511 v6v7.lst:473 OBJECT 0015013234001037 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0197 = 123704067543115;
// N_GEN 0513 v6v7.lst:475 OBJECT 3410103100150113 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
static const long long W_0198 = 123154312265728;
// N_GEN 0515 v6v7.lst:477 OBJECT 3400103102200000 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
static const long long W_0199 = 2336706568199;
// N_GEN 0516 v6v7.lst:479 OBJECT 0042001644120007 [PROVED]
static const long long W_0200 = 621051682823;
// N_GEN 0518 v6v7.lst:481 OBJECT 0011023144120007 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0201 = 158329804574734;
// N_GEN 0520 v6v7.lst:483 OBJECT 4400000760450016 [PROVED]
static const long long W_0202 = 123704168276066;
// N_GEN 0522 v6v7.lst:485 OBJECT 3410103700360142 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0203 = 624466526414;
// N_GEN 0524 v6v7.lst:487 OBJECT 0011054506600316 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0204 = 123704168206419;
// N_GEN 0526 v6v7.lst:489 OBJECT 3410103700150123 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0205 = 688594616863;
// N_GEN 0528 v6v7.lst:491 OBJECT 0012012334001037 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0206 = 123695485649402;
// N_GEN 0530 v6v7.lst:493 OBJECT 3410003136700772 [TESTED] N2 L:
// +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
static const long long W_0207 = 123703799177246;
// N_GEN 0532 v6v7.lst:495 OBJECT 3410101100360036 [TESTED] N2 L:
// +В1К/ТИПУСТ=011011 -В1К/В1К=010000 +extra 00000
static const long long W_0208 = 124047756100126;
// N_GEN 0534 v6v7.lst:497 OBJECT 3415103634001036 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00005 +extra 50000
static const long long W_0209 = 123704024535064;
// N_GEN 0536 v6v7.lst:499 OBJECT 3410102634110030 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0210 = 757558534188;
// N_GEN 0538 v6v7.lst:501 OBJECT 0013014200360054 [PROVED]
static const long long W_0211 = 124047756100126;
// N_GEN 0540 v6v7.lst:503 OBJECT 3415103634001036 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00005 +extra 50000
static const long long W_0212 = 240243181355481;
// N_GEN 0542 v6v7.lst:505 OBJECT 6647777137000731 [TESTED] N2 R:
// +В1К/НУЖДА=010731 -В1К/В1К=010000 +extra 00000
static const long long W_0213 = 27494579994624;
// N_GEN 0545 v6v7.lst:508 OBJECT 0620062453100000 [PROVED]
static const long long W_0214 = 123704025284792;
// N_GEN 0547 v6v7.lst:510 OBJECT 3410102637000270 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0215 = 123695511232603;
// N_GEN 0549 v6v7.lst:512 OBJECT 3410003300360133 [TESTED] N2 L:
// +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
static const long long W_0216 = 622686502927;
// N_GEN 0551 v6v7.lst:514 OBJECT 0011037300400017 [TESTED] N2 L:
// +ДИСП70/П6=000373 +extra 10000
static const long long W_0217 = 123703746398620;
// N_GEN 0553 v6v7.lst:516 OBJECT 3410100567104634 [TESTED] N2 L:
// +ДИСП70/ТБЗН=001000 +literal 00005 +extra 00000
static const long long W_0218 = 2062122275183;
// N_GEN 0555 v6v7.lst:518 OBJECT 0036004004150557 [PROVED]
static const long long W_0219 = 17598359633918;
// N_GEN 0557 v6v7.lst:520 OBJECT 0400055776277776 [PROVED]
static const long long W_0220 = 18148056105565;
// N_GEN 0559 v6v7.lst:522 OBJECT 0410055434001135 [TESTED] N2 R:
// +В1К/БУФПР=011131 +literal 00004 +extra 00000
static const long long W_0221 = 274328135434604;
// N_GEN 0561 v6v7.lst:524 OBJECT 7627777704100554 [PROVED]
static const long long W_0222 = 123155469893632;
// N_GEN 0563 v6v7.lst:526 OBJECT 3400113602200000 [TESTED] N2 L:
// +В1К/БУФПР=011131 +literal 00005 +extra 00000
static const long long W_0223 = 123704151412889;
// N_GEN 0564 v6v7.lst:528 OBJECT 3410103600110231 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00005 +extra 00000
static const long long W_0224 = 29690907721731;
// N_GEN 0566 v6v7.lst:530 OBJECT 0660036400400003 [PROVED]
static const long long W_0225 = 2336663658558;
// N_GEN 0568 v6v7.lst:532 OBJECT 0042001400360076 [PROVED]
static const long long W_0226 = 899896358464;
// N_GEN 0570 v6v7.lst:536 OBJECT 0015060600133100 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 50000
static const long long W_0227 = 17608675752517;
// N_GEN 0572 v6v7.lst:538 OBJECT 0400172667175105 [TESTED] N2 R:
// +ДИСКИ/ЕNQ=075105 +extra 00000
static const long long W_0228 = 18158432586366;
// N_GEN 0574 v6v7.lst:540 OBJECT 0410172673105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0229 = 2336512577869;
// N_GEN 0578 v6v7.lst:544 OBJECT 0042000300110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0230 = 2199274950770;
// N_GEN 0580 v6v7.lst:546 OBJECT 0040001700110162 [PROVED]
static const long long W_0231 = 2199191166979;
// N_GEN 0582 v6v7.lst:548 OBJECT 0040001200420003 [PROVED]
static const long long W_0232 = 2062674952201;
// N_GEN 0584 v6v7.lst:550 OBJECT 0036010100400011 [PROVED]
static const long long W_0233 = 2062725283854;
// N_GEN 0586 v6v7.lst:552 OBJECT 0036010400400016 [PROVED]
static const long long W_0234 = 213649013637632;
// N_GEN 0588 v6v7.lst:554 OBJECT 6045001144101000 [PROVED]
static const long long W_0235 = 177460364742809;
// N_GEN 0590 v6v7.lst:556 OBJECT 5026306600110231 [TESTED] N2 L:
// +ДИСП70/КСО=003066 +extra 60000
static const long long W_0236 = 2199250829824;
// N_GEN 0592 v6v7.lst:558 OBJECT 0040001544101000 [PROVED]
static const long long W_0237 = 176839500801447;
// N_GEN 0594 v6v7.lst:560 OBJECT 5015264750122647 [TESTED] N2 L:
// +ДИСП70/Е48П25=002647 +extra 50000
static const long long W_0238 = 158338277068814;
// N_GEN 0596 v6v7.lst:562 OBJECT 4400100060450016 [PROVED]
static const long long W_0239 = 246848966139971;
// N_GEN 0598 v6v7.lst:564 OBJECT 7010100074120103 [PROVED]
static const long long W_0240 = 246299208335363;
// N_GEN 0600 v6v7.lst:566 OBJECT 7000100064440003 [PROVED]
static const long long W_0241 = 27491647258624;
// N_GEN 0602 v6v7.lst:568 OBJECT 0620034567500000 [PROVED]
static const long long W_0242 = 18158432586388;
// N_GEN 0604 v6v7.lst:570 OBJECT 0410172673105224 [TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0243 = 18158431566440;
// N_GEN 0606 v6v7.lst:572 OBJECT 0410172667175150 [TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0244 = 123704017195365;
// N_GEN 0608 v6v7.lst:574 OBJECT 3410102600110545 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0245 = 2062691729422;
// N_GEN 0610 v6v7.lst:576 OBJECT 0036010200400016 [PROVED]
static const long long W_0246 = 135245568017411;
// N_GEN 0612 v6v7.lst:578 OBJECT 3660052002402003 [TESTED] N2 L:
// +В1К/ОСВЗН=010520 -В1К/В1К=010000 +extra 00000
static const long long W_0247 = 246841484562646;
// N_GEN 0614 v6v7.lst:580 OBJECT 7010010300150326 [TESTED] N2 R:
// +ДИСП70/ЯЧВ1=000326 +extra 50000
static const long long W_0248 = 3598451024;
// N_GEN 0616 v6v7.lst:582 OBJECT 0000032637000520 [TESTED] N2 L:
// +ДИСП70/ЯЧВ1=000326 +extra 00000
static const long long W_0249 = 27494448136192;
// N_GEN 0618 v6v7.lst:584 OBJECT 0620061464100000 [PROVED]
static const long long W_0250 = 2062270124032;
// N_GEN 0620 v6v7.lst:586 OBJECT 0036005070150000 [PROVED]
static const long long W_0251 = 246290604654592;
// N_GEN 0622 v6v7.lst:588 OBJECT 7000000000100000 [PROVED]
static const long long W_0252 = 123154229625102;
// N_GEN 0624 v6v7.lst:590 OBJECT 3400102407000416 [TESTED] N2 L:
// +В1К/ПРИЗН1=011024 -В1К/В1К=010000 +extra 00000
static const long long W_0253 = 30240947175819;
// N_GEN 0626 v6v7.lst:592 OBJECT 0670040472400613 [PROVED]
static const long long W_0254 = 551189217812;
// N_GEN 0628 v6v7.lst:594 OBJECT 0010012534001024 [TESTED] N2 R:
// +В1К/ПРИЗН1=011024 -В1К/В1К=010000 +extra 00000
static const long long W_0255 = 123703799185421;
// N_GEN 0630 v6v7.lst:596 OBJECT 3410101100400015 [TESTED] N2 L:
// +В1К/ТИПУСТ=011011 -В1К/В1К=010000 +extra 00000
static const long long W_0256 = 30790688243712;
// N_GEN 0632 v6v7.lst:598 OBJECT 0700040402200000 [PROVED]
static const long long W_0257 = 10995166642390;
// N_GEN 0633 v6v7.lst:602 OBJECT 0240000300100326 [TESTED] N2 R:
// +ДИСП70/ЯЧВ1=000326 +extra 00000
static const long long W_0258 = 30242792669583;
// N_GEN 0635 v6v7.lst:604 OBJECT 0670056272400617 [PROVED]
static const long long W_0259 = 27491548397568;
// N_GEN 0637 v6v7.lst:606 OBJECT 0620033776400000 [PROVED]
static const long long W_0260 = 99503135032398;
// N_GEN 0639 v6v7.lst:608 OBJECT 2647754101102116 [TESTED] N2 R:
// +КИТ/Е48П41=072116 +extra 00000
static const long long W_0261 = 133050995310751;
// N_GEN 0641 v6v7.lst:610 OBJECT 3620113124000237 [TESTED] N2 L:
// +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
static const long long W_0262 = 27492175806464;
// N_GEN 0643 v6v7.lst:612 OBJECT 0620040527700000 [PROVED]
static const long long W_0263 = 20135048937993;
// N_GEN 0645 v6v7.lst:614 OBJECT 0445001634101011 [TESTED] N2 R:
// +В1К/ТИПУСТ=011011 -В1К/В1К=010000 +extra 00000
static const long long W_0264 = 2199248732185;
// N_GEN 0647 v6v7.lst:616 OBJECT 0040001534100031 [TESTED] N2 R:
// +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
static const long long W_0265 = 30241106985492;
// N_GEN 0649 v6v7.lst:618 OBJECT 0670041634101024 [TESTED] N2 R:
// +В1К/ПРИЗН1=011024 -В1К/В1К=010000 +extra 00000
static const long long W_0266 = 30240748372371;
// N_GEN 0651 v6v7.lst:620 OBJECT 0670037104100623 [PROVED]
static const long long W_0267 = 123155403833740;
// N_GEN 0653 v6v7.lst:622 OBJECT 3400113206200614 [TESTED] N2 L:
// +В1К/БУФПР=011131 +literal 00001 +extra 00000
static const long long W_0268 = 229248181785095;
// N_GEN 0655 v6v7.lst:624 OBJECT 6410000034151007 [TESTED] N2 R:
// +В1К/УСТ=011007 -В1К/В1К=010000 +extra 50000
static const long long W_0269 = 2062525661458;
// N_GEN 0657 v6v7.lst:626 OBJECT 0036007007000422 [PROVED]
static const long long W_0270 = 123704184967480;
// N_GEN 0659 v6v7.lst:628 OBJECT 3410104000110470 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00007 +extra 00000
static const long long W_0271 = 2062675923346;
// N_GEN 0661 v6v7.lst:630 OBJECT 0036010104150622 [PROVED]
static const long long W_0272 = 123155409568281;
// N_GEN 0663 v6v7.lst:632 OBJECT 3400113234101031 [TESTED] N2 L:
// +В1К/БУФПР=011131 +literal 00001 +extra 00000
static const long long W_0273 = 18777413058560;
// N_GEN 0665 v6v7.lst:634 OBJECT 0421176502200000 [PROVED]
static const long long W_0274 = 247183965160025;
// N_GEN 0666 v6v7.lst:636 OBJECT 7015000034001131 [TESTED] N2 R:
// +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
static const long long W_0275 = 123704051048068;
// N_GEN 0668 v6v7.lst:638 OBJECT 3410103001217204 [TESTED] N2 L:
// +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
static const long long W_0276 = 123155426345496;
// N_GEN 0670 v6v7.lst:640 OBJECT 3400113334101030 [TESTED] N2 L:
// +В1К/БУФПР=011131 +literal 00002 +extra 00000
static const long long W_0277 = 2062255726212;
// N_GEN 0672 v6v7.lst:642 OBJECT 0036005001217204 [TESTED] N2 R:
// +МОТТ/ПРОБ6=077204 +extra 10000
static const long long W_0278 = 123155443122710;
// N_GEN 0674 v6v7.lst:644 OBJECT 3400113434101026 [TESTED] N2 L:
// +В1К/БУФПР=011131 +literal 00003 +extra 00000
static const long long W_0279 = 619836014875;
// N_GEN 0676 v6v7.lst:646 OBJECT 0011012106600433 [PROVED]
static const long long W_0280 = 18149364728409;
// N_GEN 0678 v6v7.lst:648 OBJECT 0410067234001131 [TESTED] N2 R:
// +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
static const long long W_0281 = 18149381505626;
// N_GEN 0680 v6v7.lst:650 OBJECT 0410067334001132 [TESTED] N2 R:
// +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
static const long long W_0282 = 30792332410880;
// N_GEN 0682 v6v7.lst:652 OBJECT 0700054602200000 [PROVED]
static const long long W_0283 = 123704637952082;
// N_GEN 0683 v6v7.lst:654 OBJECT 3410107300110122 [TESTED] N2 L:
// +В1К/СТПАСП=011073 -В1К/В1К=010000 +extra 00000
static const long long W_0284 = 30242012955158;
// N_GEN 0685 v6v7.lst:656 OBJECT 0670050434101026 [TESTED] N2 R:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0285 = 2063398011238;
// N_GEN 0687 v6v7.lst:658 OBJECT 0036015406600546 [PROVED]
static const long long W_0286 = 2199215292426;
// N_GEN 0689 v6v7.lst:660 OBJECT 0040001334440012 [PROVED]
static const long long W_0287 = 257835415535625;
// N_GEN 0691 v6v7.lst:662 OBJECT 7247777426500011 [PROVED]
static const long long W_0288 = 27494784729092;
// N_GEN 0693 v6v7.lst:666 OBJECT 0620064070100004 [PROVED]
static const long long W_0289 = 133050995310592;
// N_GEN 0695 v6v7.lst:668 OBJECT 3620113124000000 [TESTED] N2 L:
// +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
static const long long W_0290 = 99505820729632;
// N_GEN 0697 v6v7.lst:670 OBJECT 2650000106200440 [PROVED]
static const long long W_0291 = 263333042225688;
// N_GEN 0699 v6v7.lst:672 OBJECT 7370000034101030 [TESTED] N2 R:
// +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
static const long long W_0292 = 5628629680729;
// N_GEN 0701 v6v7.lst:674 OBJECT 0121720436201131 [TESTED] N2 L:
// +МОТТ/ПРОБ6=077204 +extra 10000
static const long long W_0293 = 87960937595416;
// N_GEN 0703 v6v7.lst:676 OBJECT 2400000034101030 [TESTED] N2 R:
// +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
static const long long W_0294 = 2062255726212;
// N_GEN 0705 v6v7.lst:678 OBJECT 0036005001217204 [TESTED] N2 R:
// +МОТТ/ПРОБ6=077204 +extra 10000
static const long long W_0295 = 133050995310593;
// N_GEN 0707 v6v7.lst:680 OBJECT 3620113124000001 [TESTED] N2 L:
// +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
static const long long W_0296 = 99505870012416;
// N_GEN 0709 v6v7.lst:682 OBJECT 2650000402200000 [PROVED]
static const long long W_0297 = 176481213944822;
// N_GEN 0710 v6v7.lst:684 OBJECT 5010107404211766 [TESTED] N2 L:
// +В1К/ОШИБКИ=011074 -В1К/В1К=010000 +extra 00000
static const long long W_0298 = 133050995310592;
// N_GEN 0712 v6v7.lst:686 OBJECT 3620113124000000 [TESTED] N2 L:
// +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
static const long long W_0299 = 176481212948560;
// N_GEN 0714 v6v7.lst:688 OBJECT 5010107400360120 [TESTED] N2 L:
// +В1К/ОШИБКИ=011074 -В1К/В1К=010000 +extra 00000
static const long long W_0300 = 757826883736;
// N_GEN 0716 v6v7.lst:690 OBJECT 0013016200110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0301 = 169874544167324;
// N_GEN 0718 v6v7.lst:692 OBJECT 4647777767104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0302 = 18502576046681;
// N_GEN 0720 v6v7.lst:694 OBJECT 0415176736201131 [TESTED] N2 R:
// +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
static const long long W_0303 = 87960957518396;
// N_GEN 0722 v6v7.lst:696 OBJECT 2400000150101074 [TESTED] N2 R:
// +В1К/ОШИБКИ=011074 -В1К/В1К=010000 +extra 00000
static const long long W_0304 = 2062792298853;
// N_GEN 0724 v6v7.lst:698 OBJECT 0036011000110545 [TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0305 = 17608671395841;
// N_GEN 0726 v6v7.lst:700 OBJECT 0400172646500001 [PROVED]
static const long long W_0306 = 349622174001;
// N_GEN 0728 v6v7.lst:702 OBJECT 0005054706600461 [TESTED] N2 L:
// +ДИСП70/П12=000547 +extra 50000
static const long long W_0307 = 18158418886979;
// N_GEN 0730 v6v7.lst:704 OBJECT 0410172606700503 [PROVED]
static const long long W_0308 = 551535248342;
// N_GEN 0732 v6v7.lst:706 OBJECT 0010015204001726 [PROVED]
static const long long W_0309 = 2336627657116;
// N_GEN 0734 v6v7.lst:708 OBJECT 0042001167104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0310 = 90435056979981;
// N_GEN 0736 v6v7.lst:710 OBJECT 2444001534450015 [PROVED]
static const long long W_0311 = 2062256493526;
// N_GEN 0738 v6v7.lst:712 OBJECT 0036005004151726 [PROVED]
static const long long W_0312 = 18502598525531;
// N_GEN 0740 v6v7.lst:714 OBJECT 0415177064001133 [TESTED] N2 R:
// +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
static const long long W_0313 = 176481212862822;
// N_GEN 0742 v6v7.lst:716 OBJECT 5010107400110546 [TESTED] N2 L:
// +В1К/ОШИБКИ=011074 -В1К/В1К=010000 +extra 00000
static const long long W_0314 = 2062105514998;
// N_GEN 0744 v6v7.lst:718 OBJECT 0036003704211766 [PROVED]
static const long long W_0315 = 2062390711289;
// N_GEN 0746 v6v7.lst:720 OBJECT 0036006004151771 [PROVED]
static const long long W_0316 = 228708562534972;
// N_GEN 0748 v6v7.lst:722 OBJECT 6400113450101074 [TESTED] N2 L:
// +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
static const long long W_0317 = 2063127843149;
// N_GEN 0750 v6v7.lst:724 OBJECT 0036013400110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0318 = 2199259775397;
// N_GEN 0752 v6v7.lst:726 OBJECT 0040001606200645 [PROVED]
static const long long W_0319 = 246840374067805;
// N_GEN 0754 v6v7.lst:728 OBJECT 7010000064001135 [TESTED] N2 R:
// +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
static const long long W_0320 = 99505964482561;
// N_GEN 0756 v6v7.lst:732 OBJECT 2650001152500001 [PROVED]
static const long long W_0321 = 205608659255593;
// N_GEN 0758 v6v7.lst:734 OBJECT 5657777706200451 [PROVED]
static const long long W_0322 = 209456981606400;
// N_GEN 0760 v6v7.lst:736 OBJECT 5750000077000000 [PROVED]
static const long long W_0323 = 169874565103925;
// N_GEN 0762 v6v7.lst:738 OBJECT 4650000107000465 [PROVED]
static const long long W_0324 = 169874507300864;
// N_GEN 0764 v6v7.lst:740 OBJECT 4647777552400000 [PROVED]
static const long long W_0325 = 168225336754714;
// N_GEN 0766 v6v7.lst:742 OBJECT 4620000334101032 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 +literal 00001 +extra 00000
static const long long W_0326 = 29692821242838;
// N_GEN 0768 v6v7.lst:744 OBJECT 0660054604001726 [PROVED]
static const long long W_0327 = 18158418854245;
// N_GEN 0770 v6v7.lst:746 OBJECT 0410172606600545 [PROVED]
static const long long W_0328 = 2062390658006;
// N_GEN 0772 v6v7.lst:748 OBJECT 0036006004001726 [PROVED]
static const long long W_0329 = 1717994258961;
// N_GEN 0774 v6v7.lst:750 OBJECT 0031000034001021 [TESTED] N2 R: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0330 = 620188336455;
// N_GEN 0776 v6v7.lst:752 OBJECT 0011014606600507 [PROVED]
static const long long W_0331 = 123703933309080;
// N_GEN 0778 v6v7.lst:754 OBJECT 3410102100110230 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0332 = 123154191777697;
// N_GEN 0780 v6v7.lst:756 OBJECT 3400102166477641 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0333 = 123703946945010;
// N_GEN 0782 v6v7.lst:758 OBJECT 3410102164120762 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0334 = 621027197255;
// N_GEN 0784 v6v7.lst:760 OBJECT 0011023006600507 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0335 = 27493392154624;
// N_GEN 0786 v6v7.lst:762 OBJECT 0620051567700000 [PROVED]
static const long long W_0336 = 123703933309031;
// N_GEN 0788 v6v7.lst:764 OBJECT 3410102100110147 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0337 = 29692501463192;
// N_GEN 0790 v6v7.lst:766 OBJECT 0660052300110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0338 = 442098188641;
// N_GEN 0792 v6v7.lst:768 OBJECT 0006335706600541 [TESTED] N2 L:
// +ДИСП70/NБЛ=003357 +extra 60000
static const long long W_0339 = 552188547216;
// N_GEN 0794 v6v7.lst:770 OBJECT 0010022100110220 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0340 = 29692736430184;
// N_GEN 0796 v6v7.lst:772 OBJECT 0660054100360150 [PROVED]
static const long long W_0341 = 2199125001202;
// N_GEN 0798 v6v7.lst:774 OBJECT 0040000604101762 [PROVED]
static const long long W_0342 = 622889501019;
// N_GEN 0800 v6v7.lst:776 OBJECT 0011040706700533 [TESTED] N2 L:
// +ДИСП70/ЛИСТА=000407 +extra 10000
static const long long W_0343 = 266356773390670;
// N_GEN 0802 v6v7.lst:778 OBJECT 7444000467104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0344 = 10995166732342;
// N_GEN 0804 v6v7.lst:780 OBJECT 0240000300360066 [PROVED]
static const long long W_0345 = 18502484275590;
// N_GEN 0806 v6v7.lst:782 OBJECT 0415176200130606 [TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0346 = 17609146534526;
// N_GEN 0808 v6v7.lst:784 OBJECT 0400176273105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0347 = 18158886969410;
// N_GEN 0810 v6v7.lst:786 OBJECT 0410176200360102 [PROVED]
static const long long W_0348 = 623642804238;
// N_GEN 0812 v6v7.lst:788 OBJECT 0011046400400016 [TESTED] N2 L:
// +ДИСП70/Е15П11=000464 +extra 10000
static const long long W_0349 = 246840367817233;
// N_GEN 0814 v6v7.lst:790 OBJECT 7010000034121021 [TESTED] N2 R: +В1К/R=011021
// -В1К/В1К=010000 +extra 20000
static const long long W_0350 = 621027197255;
// N_GEN 0816 v6v7.lst:792 OBJECT 0011023006600507 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0351 = 257835500503039;
// N_GEN 0818 v6v7.lst:796 OBJECT 7250000132577777 [PROVED]
static const long long W_0352 = 27493653184512;
// N_GEN 0820 v6v7.lst:798 OBJECT 0620053533500000 [PROVED]
static const long long W_0353 = 123703947725212;
// N_GEN 0822 v6v7.lst:800 OBJECT 3410102167104634 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0354 = 18502579191808;
// N_GEN 0824 v6v7.lst:802 OBJECT 0415176752200000 [PROVED]
static const long long W_0355 = 123155463700481;
// N_GEN 0826 v6v7.lst:804 OBJECT 3400113552500001 [TESTED] N2 L:
// +В1К/БУФПР=011131 +literal 00004 +extra 00000
static const long long W_0356 = 30791812317184;
// N_GEN 0828 v6v7.lst:806 OBJECT 0700050702200000 [PROVED]
static const long long W_0357 = 27493253742592;
// N_GEN 0829 v6v7.lst:808 OBJECT 0620050547700000 [PROVED]
static const long long W_0358 = 18158886883591;
// N_GEN 0832 v6v7.lst:811 OBJECT 0410176200110407 [TESTED] N2 R:
// +ДИСП70/ЛИСТА=000407 +extra 10000
static const long long W_0359 = 99505969758208;
// N_GEN 0834 v6v7.lst:813 OBJECT 2650001176600000 [PROVED]
static const long long W_0360 = 18158901299534;
// N_GEN 0836 v6v7.lst:815 OBJECT 0410176267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0361 = 72842913513472;
// N_GEN 0838 v6v7.lst:817 OBJECT 2044001777000000 [PROVED]
static const long long W_0362 = 257292450201815;
// N_GEN 0840 v6v7.lst:819 OBJECT 7240062106200327 [PROVED]
static const long long W_0363 = 274877908779268;
// N_GEN 0842 v6v7.lst:821 OBJECT 7640000007000404 [PROVED]
static const long long W_0364 = 2392920821546;
// N_GEN 0844 v6v7.lst:823 OBJECT 0042644514407452 [PROVED]
static const long long W_0365 = 49710489349930;
// N_GEN 0845 v6v7.lst:824 OBJECT 1323304003627452 [PROVED]
static const long long W_0366 = 16704053782543;
// N_GEN 0846 v6v7.lst:825 OBJECT 0363046714224017 [PROVED]
static const long long W_0367 = 285212672;
// N_GEN 0847 v6v7.lst:826 OBJECT 0000002100000000 [PROVED]
static const long long W_0368 = 27491900719104;
// N_GEN 0848 v6v7.lst:827 OBJECT 0620036476400000 [PROVED]
static const long long W_0369 = 257292433621252;
// N_GEN 0850 v6v7.lst:829 OBJECT 7240062007000404 [PROVED]
static const long long W_0370 = 123704052482416;
// N_GEN 0852 v6v7.lst:831 OBJECT 3410103006600560 [TESTED] N2 L:
// +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
static const long long W_0371 = 123704017281125;
// N_GEN 0854 v6v7.lst:833 OBJECT 3410102600360145 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0372 = 624030318967;
// N_GEN 0856 v6v7.lst:835 OBJECT 0011051306600567 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0373 = 549763154485;
// N_GEN 0858 v6v7.lst:837 OBJECT 0010000034001065 [TESTED] N2 R:
// +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
static const long long W_0374 = 187466340007932;
// N_GEN 0860 v6v7.lst:839 OBJECT 5247775046477774 [PROVED]
static const long long W_0375 = 133053796712448;
// N_GEN 0862 v6v7.lst:841 OBJECT 3620140022400000 [PROVED]
static const long long W_0376 = 2336529440830;
// N_GEN 0864 v6v7.lst:843 OBJECT 0042000400360076 [PROVED]
static const long long W_0377 = 17608668643862;
// N_GEN 0866 v6v7.lst:845 OBJECT 0400172634101026 [TESTED] N2 R:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0378 = 624464810371;
// N_GEN 0868 v6v7.lst:847 OBJECT 0011054500150603 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0379 = 18502029970046;
// N_GEN 0870 v6v7.lst:849 OBJECT 0415172673105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0380 = 10995167691197;
// N_GEN 0872 v6v7.lst:851 OBJECT 0240000304100675 [PROVED]
static const long long W_0381 = 899847082966;
// N_GEN 0874 v6v7.lst:853 OBJECT 0015060304151726 [TESTED] N2 L:
// +ДИСП70/НОММБ=000603 +extra 50000
static const long long W_0382 = 17592218323582;
// N_GEN 0876 v6v7.lst:855 OBJECT 0400000173105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0383 = 10995183026139;
// N_GEN 0878 v6v7.lst:857 OBJECT 0240000376477733 [TESTED] N2 R:
// -В1К/ДЛЗМ=000045 +extra 00000
static const long long W_0384 = 273779023446550;
// N_GEN 0880 v6v7.lst:861 OBJECT 7620004534101026 [TESTED] N2 L:
// +В1К/ДЛЗМ=000045 +extra 00000
static const long long W_0385 = 80264532328485;
// N_GEN 0882 v6v7.lst:863 OBJECT 2220001274000045 [TESTED] N2 R:
// +В1К/ДЛЗМ=000045 +extra 00000
static const long long W_0386 = 27494249889792;
// N_GEN 0884 v6v7.lst:865 OBJECT 0620060077700000 [PROVED]
static const long long W_0387 = 240243140263936;
// N_GEN 0886 v6v7.lst:867 OBJECT 6647776702200000 [PROVED]
static const long long W_0388 = 231035070119945;
// N_GEN 0887 v6v7.lst:869 OBJECT 6442001322200011 [PROVED]
static const long long W_0389 = 228698420216196;
// N_GEN 0889 v6v7.lst:871 OBJECT 6400000006200604 [PROVED]
static const long long W_0390 = 245740849889281;
// N_GEN 0891 v6v7.lst:873 OBJECT 6770000004100001 [PROVED]
static const long long W_0391 = 688837659262;
// N_GEN 0893 v6v7.lst:875 OBJECT 0012014173105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0392 = 10995174539600;
// N_GEN 0895 v6v7.lst:877 OBJECT 0240000336200520 [TESTED] N2 R:
// +В1К/ОСВЗН=010520 -В1К/В1К=010000 +extra 00000
static const long long W_0393 = 274877908779377;
// N_GEN 0897 v6v7.lst:879 OBJECT 7640000007000561 [PROVED]
static const long long W_0394 = 2422361554955;
// N_GEN 0899 v6v7.lst:881 OBJECT 0043200000000013 [PROVED]
static const long long W_0395 = 2199023255563;
// N_GEN 0900 v6v7.lst:882 OBJECT 0040000000000013 [PROVED]
static const long long W_0396 = 11008;
// N_GEN 0901 v6v7.lst:883 OBJECT 0000000000025400 [PROVED]
static const long long W_0397 = 7895089414159;
// N_GEN 0902 v6v7.lst:884 OBJECT 0162707000000017 [PROVED]
static const long long W_0398 = 8704;
// N_GEN 0903 v6v7.lst:885 OBJECT 0000000000021000 [PROVED]
static const long long W_0399 = 7705825640463;
// N_GEN 0904 v6v7.lst:886 OBJECT 0160104700000017 [PROVED]
static const long long W_0400 = 7864823316495;
// N_GEN 0905 v6v7.lst:887 OBJECT 0162345400000017 [PROVED]
static const long long W_0401 = 78276332617743;
// N_GEN 0906 v6v7.lst:888 OBJECT 2163044100000017 [PROVED]
static const long long W_0402 = 66091967331;
// N_GEN 0907 v6v7.lst:889 OBJECT 0000754330661543 [PROVED]
static const long long W_0403 = 109278520370019;
// N_GEN 0908 v6v7.lst:890 OBJECT 3066154330661543 [PROVED]
static const long long W_0404 = 123695479357853;
// N_GEN 0909 v6v7.lst:891 OBJECT 3410003106700635 [TESTED] N2 L:
// +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
static const long long W_0405 = 11012353851911;
// N_GEN 0911 v6v7.lst:893 OBJECT 0240200334101007 [TESTED] N2 R:
// +В1К/УСТ=011007 -В1К/В1К=010000 +extra 00000
static const long long W_0406 = 2199265509897;
// N_GEN 0913 v6v7.lst:895 OBJECT 0040001634101011 [TESTED] N2 R:
// +В1К/ТИПУСТ=011011 -В1К/В1К=010000 +extra 00000
static const long long W_0407 = 29693774430279;
// N_GEN 0915 v6v7.lst:897 OBJECT 0660063670100107 [PROVED]
static const long long W_0408 = 632116937116;
// N_GEN 0917 v6v7.lst:899 OBJECT 0011145506600634 [TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 10000
static const long long W_0409 = 9895619102991;
// N_GEN 0919 v6v7.lst:902 OBJECT 0220000067104417 [TESTED] N2 R:
// +ДИСП70/ТВ67А=004417 +extra 00000
static const long long W_0410 = 123703800824220;
// N_GEN 0920 v6v7.lst:903 OBJECT 3410101106600634 [TESTED] N2 L:
// +В1К/ТИПУСТ=011011 -В1К/В1К=010000 +extra 00000
static const long long W_0411 = 246841935169803;
// N_GEN 0922 v6v7.lst:905 OBJECT 7010013567104413 [TESTED] N2 R:
// +ДИСП70/ГАШПРП=004413 +extra 00000
static const long long W_0412 = 549770604552;
// N_GEN 0924 v6v7.lst:907 OBJECT 0010000070330010 [PROVED]
static const long long W_0413 = 10995177881600;
// N_GEN 0926 v6v7.lst:909 OBJECT 0240000353000000 [PROVED]
static const long long W_0414 = 246841587007896;
// N_GEN 0928 v6v7.lst:911 OBJECT 7010011107000630 [PROVED]
static const long long W_0415 = 168884986026393;
// N_GEN 0930 v6v7.lst:913 OBJECT 4631463146314631 [PROVED]
static const long long W_0416 = 138011616271;
// N_GEN 0931 v6v7.lst:914 OBJECT 0002004210422017 [PROVED]
static const long long W_0417 = 16557856991759;
// N_GEN 0932 v6v7.lst:915 OBJECT 0360745513625017 [PROVED]
static const long long W_0418 = 49689316502833;
// N_GEN 0933 v6v7.lst:916 OBJECT 1323046203626461 [PROVED]
static const long long W_0419 = 16703801790223;
// N_GEN 0934 v6v7.lst:917 OBJECT 0363045013007417 [PROVED]
static const long long W_0420 = 61745325412111;
// N_GEN 0935 v6v7.lst:918 OBJECT 1602406414007417 [PROVED]
static const long long W_0421 = 40863093564726;
// N_GEN 0937 v6v7.lst:920 OBJECT 1122505613222466 [PROVED]
static const long long W_0422 = 16733867094031;
// N_GEN 0938 v6v7.lst:921 OBJECT 0363405015030017 [PROVED]
static const long long W_0423 = 35331175952911;
// N_GEN 0939 v6v7.lst:922 OBJECT 1002105614231017 [PROVED]
static const long long W_0424 = 54048608890411;
// N_GEN 0940 v6v7.lst:923 OBJECT 1422405410427053 [PROVED]
static const long long W_0425 = 48516758644016;
// N_GEN 0941 v6v7.lst:926 OBJECT 1302006012422460 [PROVED]
static const long long W_0426 = 60538288091442;
// N_GEN 0942 v6v7.lst:927 OBJECT 1560745312030462 [PROVED]
static const long long W_0427 = 60645763132943;
// N_GEN 0943 v6v7.lst:928 OBJECT 1562406112627017 [PROVED]
static const long long W_0428 = 46377797168420;
// N_GEN 0944 v6v7.lst:929 OBJECT 1242705410026444 [PROVED]
static const long long W_0429 = 46377815061006;
// N_GEN 0945 v6v7.lst:930 OBJECT 1242705514231016 [PROVED]
static const long long W_0430 = 42946320151600;
// N_GEN 0946 v6v7.lst:931 OBJECT 1160747012032060 [PROVED]
static const long long W_0431 = 49637191331855;
// N_GEN 0947 v6v7.lst:932 OBJECT 1322241712030017 [PROVED]
static const long long W_0432 = 49637191462447;
// N_GEN 0948 v6v7.lst:933 OBJECT 1322241712427057 [PROVED]
static const long long W_0433 = 46244838060559;
// N_GEN 0949 v6v7.lst:934 OBJECT 1240746711231017 [PROVED]
static const long long W_0434 = 59546302160911;
// N_GEN 0950 v6v7.lst:935 OBJECT 1542406414020017 [PROVED]
static const long long W_0435 = 52936297361457;
// N_GEN 0951 v6v7.lst:936 OBJECT 1402246114630061 [PROVED]
static const long long W_0436 = 49637776892431;
// N_GEN 0952 v6v7.lst:937 OBJECT 1322246203621017 [PROVED]
static const long long W_0437 = 36482008493344;
// N_GEN 0953 v6v7.lst:938 OBJECT 1022704112026440 [PROVED]
static const long long W_0438 = 60692821389611;
// N_GEN 0954 v6v7.lst:939 OBJECT 1563144603630453 [PROVED]
static const long long W_0439 = 37590177431055;
// N_GEN 0955 v6v7.lst:940 OBJECT 1043004513037017 [PROVED]
static const long long W_0440 = 56311940255503;
// N_GEN 0956 v6v7.lst:941 OBJECT 1463344514407417 [PROVED]
static const long long W_0441 = 49637776895008;
// N_GEN 0957 v6v7.lst:942 OBJECT 1322246203626040 [PROVED]
static const long long W_0442 = 2341616226082;
// N_GEN 0958 v6v7.lst:943 OBJECT 0042046315007442 [PROVED]
static const long long W_0443 = 37538268393233;
// N_GEN v6v7.lst:0 OBJECT 1042201711627421 [PROVED]
static const long long W_0444 = 72125813687840;
// N_GEN v6v7.lst:0 OBJECT 2031443140203040 [ASSUMED]
static const long long W_0445 = 131099;
// N_GEN 0961 v6v7.lst:946 OBJECT 0000000000400033 [PROVED]
static const long long W_0446 = 551071830550;
// N_GEN 0962 v6v7.lst:947 OBJECT 0010011634151026 [TESTED] N2 R:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 50000
static const long long W_0447 = 123154270420988;
// N_GEN 0964 v6v7.lst:949 OBJECT 3400102642477774 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0448 = 204516703862932;
// N_GEN 0966 v6v7.lst:951 OBJECT 5640070137000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0449 = 133043401490432;
// N_GEN 0968 v6v7.lst:953 OBJECT 3620022453700000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0450 = 549763154485;
// N_GEN 0970 v6v7.lst:955 OBJECT 0010000034001065 [TESTED] N2 R:
// +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
static const long long W_0451 = 123154809389055;
// N_GEN 0972 v6v7.lst:957 OBJECT 3400106652477777 [TESTED] N2 L: +В1К/R2=011066
// -В1К/В1К=010000 +extra 00000
static const long long W_0452 = 204516770971796;
// N_GEN 0974 v6v7.lst:959 OBJECT 5640070537000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0453 = 185817472467510;
// N_GEN 0976 v6v7.lst:961 OBJECT 5220000034101066 [TESTED] N2 R: +В1К/R2=011066
// -В1К/В1К=010000 +extra 00000
static const long long W_0454 = 2062531219985;
// N_GEN 0978 v6v7.lst:963 OBJECT 0036007034151021 [TESTED] N2 R: +В1К/R=011021
// -В1К/В1К=010000 +extra 50000
static const long long W_0455 = 185817472434742;
// N_GEN 0980 v6v7.lst:965 OBJECT 5220000034001066 [TESTED] N2 R: +В1К/R2=011066
// -В1К/В1К=010000 +extra 00000
static const long long W_0456 = 133043399393280;
// N_GEN 0982 v6v7.lst:967 OBJECT 3620022443700000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0457 = 152282301268116;
// N_GEN 0984 v6v7.lst:969 OBJECT 4247777436200224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0458 = 192964298056245;
// N_GEN 0986 v6v7.lst:971 OBJECT 5370000034121065 [TESTED] N2 R:
// +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 20000
static const long long W_0459 = 30244294656566;
// N_GEN 0988 v6v7.lst:973 OBJECT 0670071434101066 [TESTED] N2 R: +В1К/R2=011066
// -В1К/В1К=010000 +extra 00000
static const long long W_0460 = 29694371070518;
// N_GEN 0990 v6v7.lst:975 OBJECT 0660070234101066 [TESTED] N2 R: +В1К/R2=011066
// -В1К/В1К=010000 +extra 00000
static const long long W_0461 = 620389663416;
// N_GEN 0992 v6v7.lst:977 OBJECT 0011016206601270 [PROVED]
static const long long W_0462 = 123704017211463;
// N_GEN 0994 v6v7.lst:979 OBJECT 3410102600150107 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0463 = 688505225962;
// N_GEN 0996 v6v7.lst:981 OBJECT 0012011607001352 [PROVED]
static const long long W_0464 = 123704503742578;
// N_GEN 0998 v6v7.lst:983 OBJECT 3410106300130162 [TESTED] N2 L: +В1К/R1=011063
// -В1К/В1К=010000 +extra 00000
static const long long W_0465 = 123154758008828;
// N_GEN 1000 v6v7.lst:985 OBJECT 3400106346477774 [TESTED] N2 L: +В1К/R1=011063
// -В1К/В1К=010000 +extra 00000
static const long long W_0466 = 123704537292875;
// N_GEN 1002 v6v7.lst:987 OBJECT 3410106500120113 [TESTED] N2 L:
// +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
static const long long W_0467 = 29694934155264;
// N_GEN 1004 v6v7.lst:991 OBJECT 0660074400100000 [PROVED]
static const long long W_0468 = 123154792611816;
// N_GEN 1006 v6v7.lst:993 OBJECT 3400106552477750 [TESTED] N2 L:
// +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
static const long long W_0469 = 204517056184468;
// N_GEN 1008 v6v7.lst:995 OBJECT 5640072637000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0470 = 123704017195085;
// N_GEN 1010 v6v7.lst:997 OBJECT 3410102600110115 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0471 = 30244630200841;
// N_GEN 1012 v6v7.lst:999 OBJECT 0670074034101011 [TESTED] N2 R:
// +В1К/ТИПУСТ=011011 -В1К/В1К=010000 +extra 00000
static const long long W_0472 = 29694874386961;
// N_GEN 1014 v6v7.lst:1001 OBJECT 0660074034101021 [TESTED] N2 R: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0473 = 29694867054949;
// N_GEN 1016 v6v7.lst:1003 OBJECT 0660074000120545 [TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 20000
static const long long W_0474 = 29694857609745;
// N_GEN 1018 v6v7.lst:1005 OBJECT 0660073734101021 [TESTED] N2 R: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0475 = 1236950618226;
// N_GEN 1020 v6v7.lst:1007 OBJECT 0022000000110162 [PROVED]
static const long long W_0476 = 204517217600078;
// N_GEN 1022 v6v7.lst:1009 OBJECT 5640074006601116 [PROVED]
static const long long W_0477 = 123703933576711;
// N_GEN 1024 v6v7.lst:1011 OBJECT 3410102101123007 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0478 = 30244639637611;
// N_GEN 1026 v6v7.lst:1013 OBJECT 0670074100100153 [PROVED]
static const long long W_0479 = 123154177589261;
// N_GEN 1028 v6v7.lst:1015 OBJECT 3400102100400015 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0480 = 123703935107691;
// N_GEN 1030 v6v7.lst:1017 OBJECT 3410102107001153 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0481 = 689107411277;
// N_GEN 1032 v6v7.lst:1019 OBJECT 0012016200120515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0482 = 30244622860395;
// N_GEN 1034 v6v7.lst:1021 OBJECT 0670074000100153 [PROVED]
static const long long W_0483 = 898153316831;
// N_GEN 1036 v6v7.lst:1023 OBJECT 0015043607000737 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 50000
static const long long W_0484 = 187466750952057;
// N_GEN 1038 v6v7.lst:1025 OBJECT 5250000106201171 [PROVED]
static const long long W_0485 = 191315025068501;
// N_GEN 1040 v6v7.lst:1027 OBJECT 5340000007000725 [PROVED]
static const long long W_0486 = 240243359416906;
// N_GEN 1042 v6v7.lst:1029 OBJECT 6650000406201112 [PROVED]
static const long long W_0487 = 244641348354043;
// N_GEN 1044 v6v7.lst:1031 OBJECT 6750000052477773 [PROVED]
static const long long W_0488 = 204517374951572;
// N_GEN 1046 v6v7.lst:1033 OBJECT 5640075137000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0489 = 35734128025656;
// N_GEN 1048 v6v7.lst:1035 OBJECT 1010000000360070 [PROVED]
static const long long W_0490 = 124047532752896;
// N_GEN 1050 v6v7.lst:1037 OBJECT 3415102110000000 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 50000
static const long long W_0491 = 133043401490432;
// N_GEN 1052 v6v7.lst:1039 OBJECT 3620022453700000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0492 = 30797600456704;
// N_GEN 1054 v6v7.lst:1041 OBJECT 0700124002200000 [PROVED]
static const long long W_0493 = 240792830018081;
// N_GEN 1055 v6v7.lst:1043 OBJECT 6657776306201041 [PROVED]
static const long long W_0494 = 244641347272705;
// N_GEN 1057 v6v7.lst:1045 OBJECT 6750000046400001 [PROVED]
static const long long W_0495 = 18158508311091;
// N_GEN 1059 v6v7.lst:1047 OBJECT 0410173334001063 [TESTED] N2 R:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0496 = 204517607604224;
// N_GEN 1061 v6v7.lst:1049 OBJECT 5640076726400000 [PROVED]
static const long long W_0497 = 549763154486;
// N_GEN 1063 v6v7.lst:1051 OBJECT 0010000034001066 [TESTED] N2 R:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0498 = 35184373727770;
// N_GEN 1065 v6v7.lst:1053 OBJECT 1000000006201032 [PROVED]
static const long long W_0499 = 257285721038862;
// N_GEN 1067 v6v7.lst:1057 OBJECT 7240000000420016 [PROVED]
static const long long W_0500 = 2062262730756;
// N_GEN 1069 v6v7.lst:1059 OBJECT 0036005034000004 [PROVED]
static const long long W_0501 = 35734129705484;
// N_GEN 1071 v6v7.lst:1061 OBJECT 1010000006701014 [PROVED]
static const long long W_0502 = 2130362237076;
// N_GEN 1073 v6v7.lst:1063 OBJECT 0037000337000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0503 = 349622207003;
// N_GEN 1075 v6v7.lst:1065 OBJECT 0005054706701033 [TESTED] N2 L:
// +ДИСП70/П12=000547 +extra 50000
static const long long W_0504 = 687196537333;
// N_GEN 1077 v6v7.lst:1067 OBJECT 0012000006600765 [PROVED]
static const long long W_0505 = 691447464084;
// N_GEN 1079 v6v7.lst:1069 OBJECT 0012037536600224 [TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 20000
static const long long W_0506 = 692749795847;
// N_GEN 1081 v6v7.lst:1071 OBJECT 0012051306601007 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0507 = 697715884542;
// N_GEN 1083 v6v7.lst:1073 OBJECT 0012116306700776 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0508 = 123704503746634;
// N_GEN 1085 v6v7.lst:1075 OBJECT 3410106300140112 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0509 = 123154749719029;
// N_GEN 1087 v6v7.lst:1077 OBJECT 3400106307000765 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0510 = 689092395521;
// N_GEN 1089 v6v7.lst:1079 OBJECT 0012016106701001 [PROVED]
static const long long W_0511 = 27496592310272;
// N_GEN 1091 v6v7.lst:1081 OBJECT 0620101447400000 [PROVED]
static const long long W_0512 = 169324792513014;
// N_GEN 1093 v6v7.lst:1083 OBJECT 4640000007000766 [PROVED]
static const long long W_0513 = 697715851775;
// N_GEN 1095 v6v7.lst:1085 OBJECT 0012116306600777 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0514 = 240792024711687;
// N_GEN 1097 v6v7.lst:1087 OBJECT 6657770306201007 [PROVED]
static const long long W_0515 = 244091583496192;
// N_GEN 1099 v6v7.lst:1089 OBJECT 6740000010100000 [PROVED]
static const long long W_0516 = 2130344731187;
// N_GEN 1101 v6v7.lst:1091 OBJECT 0037000234161063 [TESTED] N2 R:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 60000
static const long long W_0517 = 35184372678656;
// N_GEN 1103 v6v7.lst:1093 OBJECT 1000000002200000 [PROVED]
static const long long W_0518 = 98966886417226;
// N_GEN 1104 v6v7.lst:1095 OBJECT 2640120607001512 [PROVED]
static const long long W_0519 = 2130339463168;
// N_GEN 1106 v6v7.lst:1097 OBJECT 0037000210100000 [PROVED]
static const long long W_0520 = 30245311775707;
// N_GEN 1108 v6v7.lst:1099 OBJECT 0670101104101733 [PROVED]
static const long long W_0521 = 124116822654976;
// N_GEN 1110 v6v7.lst:1101 OBJECT 3416106310000000 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 60000
static const long long W_0522 = 204517971394560;
// N_GEN 1112 v6v7.lst:1103 OBJECT 5640101502200000 [PROVED]
static const long long W_0523 = 123704555799030;
// N_GEN 1113 v6v7.lst:1105 OBJECT 3410106606600766 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0524 = 257285773066935;
// N_GEN 1115 v6v7.lst:1107 OBJECT 7240000307001267 [PROVED]
static const long long W_0525 = 349622174225;
// N_GEN 1117 v6v7.lst:1109 OBJECT 0005054706601021 [TESTED] N2 L:
// +ДИСП70/П12=000547 +extra 50000
static const long long W_0526 = 123704554090711;
// N_GEN 1119 v6v7.lst:1111 OBJECT 3410106600170327 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0527 = 1719068045841;
// N_GEN 1121 v6v7.lst:1113 OBJECT 0031010034131021 [TESTED] N2 R: +В1К/R=011021
// -В1К/В1К=010000 +extra 30000
static const long long W_0528 = 123154800050678;
// N_GEN 1123 v6v7.lst:1115 OBJECT 3400106607000766 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0529 = 687196537355;
// N_GEN 1125 v6v7.lst:1117 OBJECT 0012000006601013 [PROVED]
static const long long W_0530 = 689109172756;
// N_GEN 1127 v6v7.lst:1121 OBJECT 0012016206701024 [PROVED]
static const long long W_0531 = 98956065112587;
// N_GEN 1129 v6v7.lst:1123 OBJECT 2640000107001013 [PROVED]
static const long long W_0532 = 123704554160143;
// N_GEN 1131 v6v7.lst:1125 OBJECT 3410106600400017 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0533 = 27496497938432;
// N_GEN 1133 v6v7.lst:1127 OBJECT 0620100677400000 [PROVED]
static const long long W_0534 = 275977401921536;
// N_GEN 1135 v6v7.lst:1129 OBJECT 7657777700370000 [PROVED]
static const long long W_0535 = 35734133735424;
// N_GEN 1137 v6v7.lst:1131 OBJECT 1010000026200000 [PROVED]
static const long long W_0536 = 18639539404800;
// N_GEN 1139 v6v7.lst:1133 OBJECT 0417173310000000 [PROVED]
static const long long W_0537 = 30795268423680;
// N_GEN 1141 v6v7.lst:1135 OBJECT 0700102502200000 [PROVED]
static const long long W_0538 = 257285823398583;
// N_GEN 1142 v6v7.lst:1137 OBJECT 7240000607001267 [PROVED]
static const long long W_0539 = 2130344706577;
// N_GEN 1144 v6v7.lst:1139 OBJECT 0037000234101021 [TESTED] N2 R: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0540 = 895553126400;
// N_GEN 1146 v6v7.lst:1141 OBJECT 0015020310040000 [TESTED] N2 L:
// +ДИСП70/ЭК9=000203 +extra 50000
static const long long W_0541 = 18639539404800;
// N_GEN 1148 v6v7.lst:1143 OBJECT 0417173310000000 [PROVED]
static const long long W_0542 = 27496223244288;
// N_GEN 1150 v6v7.lst:1145 OBJECT 0620076647500000 [PROVED]
static const long long W_0543 = 123704504808411;
// N_GEN 1152 v6v7.lst:1147 OBJECT 3410106304171733 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0544 = 123154749719030;
// N_GEN 1154 v6v7.lst:1149 OBJECT 3400106307000766 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0545 = 240243644629558;
// N_GEN 1156 v6v7.lst:1151 OBJECT 6650002506201066 [PROVED]
static const long long W_0546 = 244641348321280;
// N_GEN 1158 v6v7.lst:1153 OBJECT 6750000052400000 [PROVED]
static const long long W_0547 = 204518364807316;
// N_GEN 1160 v6v7.lst:1155 OBJECT 5640104437000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0548 = 691994821155;
// N_GEN 1162 v6v7.lst:1157 OBJECT 0012043606601043 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0549 = 98966891954705;
// N_GEN 1164 v6v7.lst:1159 OBJECT 2640120634101021 [TESTED] N2 R: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0550 = 2062710178346;
// N_GEN 1166 v6v7.lst:1161 OBJECT 0036010306701052 [PROVED]
static const long long W_0551 = 35734128025661;
// N_GEN 1168 v6v7.lst:1163 OBJECT 1010000000360075 [PROVED]
static const long long W_0552 = 124047532752896;
// N_GEN 1170 v6v7.lst:1165 OBJECT 3415102110000000 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 50000
static const long long W_0553 = 187466757439636;
// N_GEN 1172 v6v7.lst:1167 OBJECT 5250000137000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0554 = 2336630002023;
// N_GEN 1174 v6v7.lst:1169 OBJECT 0042001200050547 [TESTED] N2 R:
// +ДИСП70/П12=000547 +extra 50000
static const long long W_0555 = 29696261652480;
// N_GEN 1176 v6v7.lst:1171 OBJECT 0660106310100000 [PROVED]
static const long long W_0556 = 620457099264;
// N_GEN 1178 v6v7.lst:1173 OBJECT 0011016610000000 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0557 = 123704018244573;
// N_GEN 1180 v6v7.lst:1175 OBJECT 3410102604111735 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0558 = 2062525976576;
// N_GEN 1182 v6v7.lst:1177 OBJECT 0036007010150000 [PROVED]
static const long long W_0559 = 35184375267328;
// N_GEN 1184 v6v7.lst:1179 OBJECT 1000000014100000 [PROVED]
static const long long W_0560 = 619616264255;
// N_GEN 1186 v6v7.lst:1181 OBJECT 0011010400360077 [PROVED]
static const long long W_0561 = 36077727383552;
// N_GEN 1188 v6v7.lst:1183 OBJECT 1015000010000000 [PROVED]
static const long long W_0562 = 37658325418826;
// N_GEN 1190 v6v7.lst:1187 OBJECT 1044000307001512 [PROVED]
static const long long W_0563 = 689058841270;
// N_GEN 1192 v6v7.lst:1189 OBJECT 0012015706701266 [PROVED]
static const long long W_0564 = 35734128025691;
// N_GEN 1194 v6v7.lst:1191 OBJECT 1010000000360133 [PROVED]
static const long long W_0565 = 35184373924395;
// N_GEN 1196 v6v7.lst:1193 OBJECT 1000000007001053 [PROVED]
static const long long W_0566 = 240792796463684;
// N_GEN 1198 v6v7.lst:1195 OBJECT 6657776106201104 [PROVED]
static const long long W_0567 = 244641348354033;
// N_GEN 1200 v6v7.lst:1197 OBJECT 6750000052477761 [PROVED]
static const long long W_0568 = 204518717128852;
// N_GEN 1202 v6v7.lst:1199 OBJECT 5640107137000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0569 = 691994821176;
// N_GEN 1204 v6v7.lst:1201 OBJECT 0012043606601070 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0570 = 2062743700029;
// N_GEN 1206 v6v7.lst:1203 OBJECT 0036010506601075 [PROVED]
static const long long W_0571 = 123695479357958;
// N_GEN 1208 v6v7.lst:1205 OBJECT 3410003106701006 [TESTED] N2 L:
// +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
static const long long W_0572 = 257285856953015;
// N_GEN 1210 v6v7.lst:1207 OBJECT 7240001007001267 [PROVED]
static const long long W_0573 = 123703933395011;
// N_GEN 1212 v6v7.lst:1209 OBJECT 3410102100360103 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0574 = 29696492961795;
// N_GEN 1214 v6v7.lst:1211 OBJECT 0660110072400003 [PROVED]
static const long long W_0575 = 204518834569403;
// N_GEN 1216 v6v7.lst:1213 OBJECT 5640110037000273 [TESTED] N2 R:
// +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
static const long long W_0576 = 35734128025661;
// N_GEN 1218 v6v7.lst:1215 OBJECT 1010000000360075 [PROVED]
static const long long W_0577 = 124047532752896;
// N_GEN 1220 v6v7.lst:1217 OBJECT 3415102110000000 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 50000
static const long long W_0578 = 27497331654656;
// N_GEN 1222 v6v7.lst:1219 OBJECT 0620107053700000 [PROVED]
static const long long W_0579 = 30797600456704;
// N_GEN 1224 v6v7.lst:1221 OBJECT 0700124002200000 [PROVED]
static const long long W_0580 = 240243493634534;
// N_GEN 1225 v6v7.lst:1223 OBJECT 6650001406200746 [PROVED]
static const long long W_0581 = 244641340358656;
// N_GEN 1227 v6v7.lst:1225 OBJECT 6750000014100000 [PROVED]
static const long long W_0582 = 894497193984;
// N_GEN 1229 v6v7.lst:1227 OBJECT 0015010414000000 [PROVED]
static const long long W_0583 = 123704017203307;
// N_GEN 1231 v6v7.lst:1229 OBJECT 3410102600130153 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0584 = 123154261381199;
// N_GEN 1233 v6v7.lst:1231 OBJECT 3400102600110117 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0585 = 30250530243205;
// N_GEN 1235 v6v7.lst:1233 OBJECT 0670150007001205 [PROVED]
static const long long W_0586 = 240243317571575;
// N_GEN 1237 v6v7.lst:1235 OBJECT 6650000146477767 [PROVED]
static const long long W_0587 = 27497754132480;
// N_GEN 1239 v6v7.lst:1237 OBJECT 0620112167400000 [PROVED]
static const long long W_0588 = 123703933313310;
// N_GEN 1241 v6v7.lst:1239 OBJECT 3410102100120436 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0589 = 29697647444560;
// N_GEN 1243 v6v7.lst:1241 OBJECT 0660120556401120 [PROVED]
static const long long W_0590 = 257285779357883;
// N_GEN 1245 v6v7.lst:1243 OBJECT 7240000337000273 [TESTED] N2 R:
// +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
static const long long W_0591 = 2062743732870;
// N_GEN 1247 v6v7.lst:1245 OBJECT 0036010506701206 [PROVED]
static const long long W_0592 = 204519086227604;
// N_GEN 1249 v6v7.lst:1247 OBJECT 5640111737000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0593 = 204519136559252;
// N_GEN 1251 v6v7.lst:1251 OBJECT 5640112237000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0594 = 347810234956;
// N_GEN 1253 v6v7.lst:1253 OBJECT 0005037306601114 [TESTED] N2 L:
// +ДИСП70/П6=000373 +extra 50000
static const long long W_0595 = 27497804333056;
// N_GEN 1255 v6v7.lst:1255 OBJECT 0620112467000000 [PROVED]
static const long long W_0596 = 187466650485483;
// N_GEN 1257 v6v7.lst:1257 OBJECT 5247777307001353 [PROVED]
static const long long W_0597 = 187466650485380;
// N_GEN 1259 v6v7.lst:1259 OBJECT 5247777307001204 [PROVED]
static const long long W_0598 = 187466616930750;
// N_GEN 1261 v6v7.lst:1261 OBJECT 5247777107000676 [PROVED]
static const long long W_0599 = 551049495132;
// N_GEN 1263 v6v7.lst:1263 OBJECT 0010011507001134 [PROVED]
static const long long W_0600 = 187466650485377;
// N_GEN 1265 v6v7.lst:1265 OBJECT 5247777307001201 [PROVED]
static const long long W_0601 = 551032717916;
// N_GEN 1267 v6v7.lst:1267 OBJECT 0010011407001134 [PROVED]
static const long long W_0602 = 30796191170560;
// N_GEN 1269 v6v7.lst:1269 OBJECT 0700111402200000 [PROVED]
static const long long W_0603 = 30796191170560;
// N_GEN 1270 v6v7.lst:1271 OBJECT 0700111402200000 [PROVED]
static const long long W_0604 = 169874486776342;
// N_GEN 1271 v6v7.lst:1273 OBJECT 4647777434151026 [TESTED] N2 R:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 50000
static const long long W_0605 = 123154268323836;
// N_GEN 1273 v6v7.lst:1275 OBJECT 3400102632477774 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0606 = 187466333061120;
// N_GEN 1275 v6v7.lst:1277 OBJECT 5247775014100000 [PROVED]
static const long long W_0607 = 620462342707;
// N_GEN 1277 v6v7.lst:1279 OBJECT 0011016634001063 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0608 = 2062111736378;
// N_GEN 1279 v6v7.lst:1281 OBJECT 0036003734001072 [TESTED] N2 R:
// +В1К/РЕЖА5=011072 -В1К/В1К=010000 +extra 00000
static const long long W_0609 = 549763154486;
// N_GEN 1281 v6v7.lst:1283 OBJECT 0010000034001066 [TESTED] N2 R:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0610 = 123154788810777;
// N_GEN 1283 v6v7.lst:1285 OBJECT 3400106534100031 [TESTED] N2 L:
// +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
static const long long W_0611 = 29697098416128;
// N_GEN 1285 v6v7.lst:1287 OBJECT 0660114500100000 [PROVED]
static const long long W_0612 = 123158071607765;
// N_GEN 1287 v6v7.lst:1289 OBJECT 3400137107000725 [TESTED] N2 L:
// +В1К/СЧСИМ=011371 -В1К/В1К=010000 +extra 00000
static const long long W_0613 = 123704637952100;
// N_GEN 1289 v6v7.lst:1291 OBJECT 3410107300110144 [TESTED] N2 L:
// +В1К/СТПАСП=011073 -В1К/В1К=010000 +extra 00000
static const long long W_0614 = 30244445651465;
// N_GEN 1291 v6v7.lst:1293 OBJECT 0670072534101011 [TESTED] N2 R:
// +В1К/ТИПУСТ=011011 -В1К/В1К=010000 +extra 00000
static const long long W_0615 = 29694683054080;
// N_GEN 1293 v6v7.lst:1295 OBJECT 0660072502200000 [PROVED]
static const long long W_0616 = 204519504904953;
// N_GEN 1294 v6v7.lst:1297 OBJECT 5640115034101371 [TESTED] N2 R:
// +В1К/СЧСИМ=011371 -В1К/В1К=010000 +extra 00000
static const long long W_0617 = 2062842634526;
// N_GEN 1296 v6v7.lst:1299 OBJECT 0036011300120436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0618 = 135792170893781;
// N_GEN 1298 v6v7.lst:1301 OBJECT 3670022407000725 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0619 = 123842028339833;
// N_GEN 1300 v6v7.lst:1303 OBJECT 3412107006701171 [TESTED] N2 L:
// +В1К/ПОВТЗП=011070 -В1К/В1К=010000 +extra 20000
static const long long W_0620 = 123704554070374;
// N_GEN 1302 v6v7.lst:1305 OBJECT 3410106600120546 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0621 = 29697441301046;
// N_GEN 1304 v6v7.lst:1307 OBJECT 0660117134101066 [TESTED] N2 R:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0622 = 757834187318;
// N_GEN 1306 v6v7.lst:1309 OBJECT 0013016234001066 [TESTED] N2 R:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0623 = 123704554070358;
// N_GEN 1308 v6v7.lst:1311 OBJECT 3410106600120526 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0624 = 30247079674385;
// N_GEN 1310 v6v7.lst:1313 OBJECT 0670116234101021 [TESTED] N2 R: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0625 = 689008476850;
// N_GEN 1312 v6v7.lst:1317 OBJECT 0012015406601262 [PROVED]
static const long long W_0626 = 123704537374776;
// N_GEN 1314 v6v7.lst:1319 OBJECT 3410106500360070 [TESTED] N2 L:
// +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
static const long long W_0627 = 124047537996341;
// N_GEN 1316 v6v7.lst:1321 OBJECT 3415102134001065 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 50000
static const long long W_0628 = 27495669661696;
// N_GEN 1318 v6v7.lst:1323 OBJECT 0620072547700000 [PROVED]
static const long long W_0629 = 204516950573056;
// N_GEN 1320 v6v7.lst:1325 OBJECT 5640072014100000 [PROVED]
static const long long W_0630 = 894547525632;
// N_GEN 1322 v6v7.lst:1327 OBJECT 0015010714000000 [PROVED]
static const long long W_0631 = 123704503820362;
// N_GEN 1324 v6v7.lst:1329 OBJECT 3410106300360112 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0632 = 30800653910016;
// N_GEN 1326 v6v7.lst:1331 OBJECT 0700152602200000 [PROVED]
static const long long W_0633 = 123704555799267;
// N_GEN 1327 v6v7.lst:1333 OBJECT 3410106606601343 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0634 = 98966666530922;
// N_GEN 1329 v6v7.lst:1335 OBJECT 2640117100150152 [PROVED]
static const long long W_0635 = 17608663400448;
// N_GEN 1331 v6v7.lst:1337 OBJECT 0400172610100000 [PROVED]
static const long long W_0636 = 2062508151766;
// N_GEN 1333 v6v7.lst:1339 OBJECT 0036006704151726 [PROVED]
static const long long W_0637 = 35184372121600;
// N_GEN 1335 v6v7.lst:1341 OBJECT 1000000000100000 [PROVED]
static const long long W_0638 = 123154799853568;
// N_GEN 1337 v6v7.lst:1343 OBJECT 3400106606200000 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0639 = 97856542179328;
// N_GEN 1339 v6v7.lst:1345 OBJECT 2620000033700000 [PROVED]
static const long long W_0640 = 117097923085130;
// N_GEN 1341 v6v7.lst:1347 OBJECT 3247777407001512 [PROVED]
static const long long W_0641 = 551071830550;
// N_GEN 1343 v6v7.lst:1349 OBJECT 0010011634151026 [TESTED] N2 R:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 50000
static const long long W_0642 = 123154261934080;
// N_GEN 1345 v6v7.lst:1351 OBJECT 3400102602200000 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0643 = 204521367928980;
// N_GEN 1346 v6v7.lst:1353 OBJECT 5640132737000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0644 = 204521183379604;
// N_GEN 1348 v6v7.lst:1355 OBJECT 5640131437000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0645 = 204520008974484;
// N_GEN 1350 v6v7.lst:1357 OBJECT 5640120637000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0646 = 133046491283456;
// N_GEN 1353 v6v7.lst:1360 OBJECT 3620051466400000 [TESTED] N2 L:
// +В1К/ЧУЖЛИС=010514 -В1К/В1К=010000 +extra 00000
static const long long W_0647 = 2336694770639;
// N_GEN 1355 v6v7.lst:1362 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0648 = 2130361483798;
// N_GEN 1357 v6v7.lst:1364 OBJECT 0037000334101026 [TESTED] N2 R:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0649 = 619802493760;
// N_GEN 1359 v6v7.lst:1366 OBJECT 0011011706701500 [PROVED]
static const long long W_0650 = 123703933403149;
// N_GEN 1361 v6v7.lst:1368 OBJECT 3410102100400015 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0651 = 240792343478765;
// N_GEN 1363 v6v7.lst:1370 OBJECT 6657772606200755 [PROVED]
static const long long W_0652 = 244641348354047;
// N_GEN 1365 v6v7.lst:1372 OBJECT 6750000052477777 [PROVED]
static const long long W_0653 = 151732748976120;
// N_GEN 1367 v6v7.lst:1374 OBJECT 4240001046477770 [PROVED]
static const long long W_0654 = 204520159969428;
// N_GEN 1369 v6v7.lst:1376 OBJECT 5640121737000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0655 = 2062743732903;
// N_GEN 1371 v6v7.lst:1378 OBJECT 0036010506701247 [PROVED]
static const long long W_0656 = 123703933313310;
// N_GEN 1373 v6v7.lst:1382 OBJECT 3410102100120436 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0657 = 29697793622545;
// N_GEN 1375 v6v7.lst:1384 OBJECT 0660121634101021 [TESTED] N2 R: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0658 = 2062710145685;
// N_GEN 1377 v6v7.lst:1386 OBJECT 0036010306601225 [PROVED]
static const long long W_0659 = 257285951193749;
// N_GEN 1379 v6v7.lst:1388 OBJECT 7240001556401225 [PROVED]
static const long long W_0660 = 136342579773440;
// N_GEN 1381 v6v7.lst:1390 OBJECT 3700027302200000 [TESTED] N2 L:
// +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
static const long long W_0661 = 160872430895777;
// N_GEN 1382 v6v7.lst:1392 OBJECT 4445001006201241 [PROVED]
static const long long W_0662 = 156680414331409;
// N_GEN 1384 v6v7.lst:1394 OBJECT 4350000034101021 [TESTED] N2 R: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0663 = 2062676591258;
// N_GEN 1386 v6v7.lst:1396 OBJECT 0036010106601232 [PROVED]
static const long long W_0664 = 257285900862106;
// N_GEN 1388 v6v7.lst:1398 OBJECT 7240001256401232 [PROVED]
static const long long W_0665 = 136342579773440;
// N_GEN 1390 v6v7.lst:1400 OBJECT 3700027302200000 [TESTED] N2 L:
// +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
static const long long W_0666 = 152282344259584;
// N_GEN 1392 v6v7.lst:1403 OBJECT 4247777702200000 [PROVED]
static const long long W_0667 = 35734136414272;
// N_GEN 1393 v6v7.lst:1405 OBJECT 1010000040360100 [PROVED]
static const long long W_0668 = 124047532752896;
// N_GEN 1395 v6v7.lst:1407 OBJECT 3415102110000000 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 50000
static const long long W_0669 = 151732740489870;
// N_GEN 1397 v6v7.lst:1409 OBJECT 4240001006201216 [PROVED]
static const long long W_0670 = 175372114755576;
// N_GEN 1399 v6v7.lst:1411 OBJECT 4770000046477770 [PROVED]
static const long long W_0671 = 27498774495232;
// N_GEN 1401 v6v7.lst:1413 OBJECT 0620121653700000 [PROVED]
static const long long W_0672 = 98966869640010;
// N_GEN 1403 v6v7.lst:1415 OBJECT 2640120507001512 [PROVED]
static const long long W_0673 = 152832084345510;
// N_GEN 1405 v6v7.lst:1417 OBJECT 4257777606201246 [PROVED]
static const long long W_0674 = 156680414331409;
// N_GEN 1407 v6v7.lst:1419 OBJECT 4350000034101021 [TESTED] N2 R: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0675 = 2062700675070;
// N_GEN 1409 v6v7.lst:1421 OBJECT 0036010242477776 [PROVED]
static const long long W_0676 = 29698019688459;
// N_GEN 1411 v6v7.lst:1423 OBJECT 0660123372400013 [PROVED]
static const long long W_0677 = 204520361296059;
// N_GEN 1413 v6v7.lst:1425 OBJECT 5640123337000273 [TESTED] N2 R:
// +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
static const long long W_0678 = 152282311951003;
// N_GEN 1415 v6v7.lst:1427 OBJECT 4247777507001233 [PROVED]
static const long long W_0679 = 169874682348214;
// N_GEN 1417 v6v7.lst:1429 OBJECT 4650001006201266 [PROVED]
static const long long W_0680 = 174272594641414;
// N_GEN 1419 v6v7.lst:1431 OBJECT 4750000006201006 [PROVED]
static const long long W_0681 = 191315037585362;
// N_GEN 1421 v6v7.lst:1433 OBJECT 5340000066577722 [PROVED]
static const long long W_0682 = 27499448664064;
// N_GEN 1423 v6v7.lst:1435 OBJECT 0620126667500000 [PROVED]
static const long long W_0683 = 187466699571200;
// N_GEN 1425 v6v7.lst:1437 OBJECT 5247777602200000 [PROVED]
static const long long W_0684 = 204520663285908;
// N_GEN 1426 v6v7.lst:1439 OBJECT 5640125537000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0685 = 123704554151992;
// N_GEN 1428 v6v7.lst:1441 OBJECT 3410106600360070 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0686 = 124047537996342;
// N_GEN 1430 v6v7.lst:1443 OBJECT 3415102134001066 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 50000
static const long long W_0687 = 133043401490432;
// N_GEN 1432 v6v7.lst:1447 OBJECT 3620022453700000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0688 = 2062255513688;
// N_GEN 1434 v6v7.lst:1449 OBJECT 0036005000360130 [PROVED]
static const long long W_0689 = 18295841063436;
// N_GEN 1436 v6v7.lst:1451 OBJECT 0412172506701014 [PROVED]
static const long long W_0690 = 550896717893;
// N_GEN 1438 v6v7.lst:1453 OBJECT 0010010400150105 [PROVED]
static const long long W_0691 = 53669914476544;
// N_GEN 1440 v6v7.lst:1455 OBJECT 1415000014000000 [PROVED]
static const long long W_0692 = 550987944470;
// N_GEN 1442 v6v7.lst:1457 OBJECT 0010011134151026 [TESTED] N2 R:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 50000
static const long long W_0693 = 123154263180134;
// N_GEN 1444 v6v7.lst:1459 OBJECT 3400102607001546 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0694 = 257285838929920;
// N_GEN 1446 v6v7.lst:1461 OBJECT 7240000702200000 [PROVED]
static const long long W_0695 = 204517861490875;
// N_GEN 1447 v6v7.lst:1463 OBJECT 5640100637000273 [TESTED] N2 R:
// +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
static const long long W_0696 = 123704537288796;
// N_GEN 1449 v6v7.lst:1465 OBJECT 3410106500110134 [TESTED] N2 L:
// +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
static const long long W_0697 = 29698632483382;
// N_GEN 1451 v6v7.lst:1467 OBJECT 0660130034101066 [TESTED] N2 R:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0698 = 18708241056726;
// N_GEN 1453 v6v7.lst:1469 OBJECT 0420173204001726 [PROVED]
static const long long W_0699 = 123704555144152;
// N_GEN 1455 v6v7.lst:1471 OBJECT 3410106604201730 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0700 = 123154798288896;
// N_GEN 1457 v6v7.lst:1473 OBJECT 3400106600220000 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0701 = 2061937714134;
// N_GEN 1459 v6v7.lst:1475 OBJECT 0036002504121726 [PROVED]
static const long long W_0702 = 29698657222668;
// N_GEN 1461 v6v7.lst:1477 OBJECT 0660130172400014 [PROVED]
static const long long W_0703 = 204520998830267;
// N_GEN 1463 v6v7.lst:1479 OBJECT 5640130137000273 [TESTED] N2 R:
// +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
static const long long W_0704 = 257285789844159;
// N_GEN 1465 v6v7.lst:1481 OBJECT 7240000407001277 [PROVED]
static const long long W_0705 = 123704538366937;
// N_GEN 1467 v6v7.lst:1483 OBJECT 3410106504201731 [TESTED] N2 L:
// +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
static const long long W_0706 = 2063217590722;
// N_GEN 1469 v6v7.lst:1485 OBJECT 0036014126400702 [PROVED]
static const long long W_0707 = 30249294266902;
// N_GEN 1471 v6v7.lst:1487 OBJECT 0670136634101026 [TESTED] N2 R:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0708 = 619668243144;
// N_GEN 1473 v6v7.lst:1489 OBJECT 0011010706601310 [PROVED]
static const long long W_0709 = 123841463452182;
// N_GEN 1475 v6v7.lst:1491 OBJECT 3412102634001026 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 20000
static const long long W_0710 = 123704556126208;
// N_GEN 1477 v6v7.lst:1493 OBJECT 3410106610000000 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0711 = 30793875914752;
// N_GEN 1479 v6v7.lst:1495 OBJECT 0700070202200000 [PROVED]
static const long long W_0712 = 550954390038;
// N_GEN 1480 v6v7.lst:1497 OBJECT 0010010734151026 [TESTED] N2 R:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 50000
static const long long W_0713 = 123154268717622;
// N_GEN 1482 v6v7.lst:1499 OBJECT 3400102634101066 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0714 = 2063062847488;
// N_GEN 1484 v6v7.lst:1501 OBJECT 0036013010150000 [PROVED]
static const long long W_0715 = 35184373924682;
// N_GEN 1486 v6v7.lst:1503 OBJECT 1000000007001512 [PROVED]
static const long long W_0716 = 123704503820344;
// N_GEN 1488 v6v7.lst:1505 OBJECT 3410106300360070 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0717 = 124047537996339;
// N_GEN 1490 v6v7.lst:1507 OBJECT 3415102134001063 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 50000
static const long long W_0718 = 620456092631;
// N_GEN 1492 v6v7.lst:1511 OBJECT 0011016604121727 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0719 = 30248701820928;
// N_GEN 1494 v6v7.lst:1513 OBJECT 0670132310100000 [PROVED]
static const long long W_0720 = 2062525923328;
// N_GEN 1496 v6v7.lst:1515 OBJECT 0036007010000000 [PROVED]
static const long long W_0721 = 27499881791488;
// N_GEN 1498 v6v7.lst:1517 OBJECT 0620132053700000 [PROVED]
static const long long W_0722 = 29697637089952;
// N_GEN 1500 v6v7.lst:1519 OBJECT 0660120507001240 [PROVED]
static const long long W_0723 = 35734128025656;
// N_GEN 1502 v6v7.lst:1521 OBJECT 1010000000360070 [PROVED]
static const long long W_0724 = 124047532752896;
// N_GEN 1504 v6v7.lst:1523 OBJECT 3415102110000000 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 50000
static const long long W_0725 = 133043401490432;
// N_GEN 1506 v6v7.lst:1525 OBJECT 3620022453700000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0726 = 98966064333642;
// N_GEN 1508 v6v7.lst:1527 OBJECT 2640112507001512 [PROVED]
static const long long W_0727 = 35734128025656;
// N_GEN 1510 v6v7.lst:1529 OBJECT 1010000000360070 [PROVED]
static const long long W_0728 = 124047532752896;
// N_GEN 1512 v6v7.lst:1531 OBJECT 3415102110000000 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 50000
static const long long W_0729 = 123703933313357;
// N_GEN 1514 v6v7.lst:1533 OBJECT 3410102100120515 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0730 = 29699121774587;
// N_GEN 1516 v6v7.lst:1535 OBJECT 0660133546477773 [PROVED]
static const long long W_0731 = 27498589945856;
// N_GEN 1518 v6v7.lst:1537 OBJECT 0620120353700000 [PROVED]
static const long long W_0732 = 98966114665290;
// N_GEN 1520 v6v7.lst:1539 OBJECT 2640113007001512 [PROVED]
static const long long W_0733 = 27500065292288;
// N_GEN 1522 v6v7.lst:1541 OBJECT 0620133347700000 [PROVED]
static const long long W_0734 = 123704017199182;
// N_GEN 1524 v6v7.lst:1543 OBJECT 3410102600120116 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0735 = 123154263474176;
// N_GEN 1526 v6v7.lst:1545 OBJECT 3400102610100000 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0736 = 27500183781376;
// N_GEN 1528 v6v7.lst:1547 OBJECT 0620134253700000 [PROVED]
static const long long W_0737 = 98967624614652;
// N_GEN 1530 v6v7.lst:1549 OBJECT 2640126207001374 [PROVED]
static const long long W_0738 = 2062525661920;
// N_GEN 1532 v6v7.lst:1551 OBJECT 0036007007001340 [PROVED]
static const long long W_0739 = 98966556410385;
// N_GEN 1534 v6v7.lst:1553 OBJECT 2640116234101021 [TESTED] N2 R: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0740 = 123154833408635;
// N_GEN 1536 v6v7.lst:1555 OBJECT 3400107006201173 [TESTED] N2 L:
// +В1К/ПОВТЗП=011070 -В1К/В1К=010000 +extra 00000
static const long long W_0741 = 191864784945891;
// N_GEN 1538 v6v7.lst:1557 OBJECT 5350000026401343 [PROVED]
static const long long W_0742 = 108027285504004;
// N_GEN 1540 v6v7.lst:1559 OBJECT 3044001776500004 [PROVED]
static const long long W_0743 = 27498460905472;
// N_GEN 1542 v6v7.lst:1561 OBJECT 0620117377500000 [PROVED]
static const long long W_0744 = 560275251228;
// N_GEN 1544 v6v7.lst:1563 OBJECT 0010116300360034 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 00000
static const long long W_0745 = 123772744016406;
// N_GEN 1546 v6v7.lst:1565 OBJECT 3411102634121026 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 10000
static const long long W_0746 = 123154263179909;
// N_GEN 1548 v6v7.lst:1567 OBJECT 3400102607001205 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0747 = 53326321287733;
// N_GEN 1550 v6v7.lst:1569 OBJECT 1410000034001065 [TESTED] N2 R:
// +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
static const long long W_0748 = 555769397777;
// N_GEN 1552 v6v7.lst:1571 OBJECT 0010054634001021 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 00000
static const long long W_0749 = 123703940612659;
// N_GEN 1554 v6v7.lst:1573 OBJECT 3410102134001063 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0750 = 204522039017620;
// N_GEN 1556 v6v7.lst:1577 OBJECT 5640137737000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0751 = 123704503820344;
// N_GEN 1558 v6v7.lst:1579 OBJECT 3410106300360070 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0752 = 124047531746263;
// N_GEN 1560 v6v7.lst:1581 OBJECT 3415102104121727 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 50000
static const long long W_0753 = 30249138028544;
// N_GEN 1562 v6v7.lst:1583 OBJECT 0670135510100000 [PROVED]
static const long long W_0754 = 2062525465330;
// N_GEN 1564 v6v7.lst:1585 OBJECT 0036007006201362 [PROVED]
static const long long W_0755 = 192964292444917;
// N_GEN 1566 v6v7.lst:1587 OBJECT 5370000006601365 [PROVED]
static const long long W_0756 = 98968748688124;
// N_GEN 1568 v6v7.lst:1589 OBJECT 2640136507001374 [PROVED]
static const long long W_0757 = 551657538295;
// N_GEN 1570 v6v7.lst:1591 OBJECT 0010016126401367 [PROVED]
static const long long W_0758 = 35184373924394;
// N_GEN 1572 v6v7.lst:1593 OBJECT 1000000007001052 [PROVED]
static const long long W_0759 = 123704570929249;
// N_GEN 1574 v6v7.lst:1595 OBJECT 3410106700360141 [TESTED] N2 L:
// +В1К/АВВОДА=011067 -В1К/В1К=010000 +extra 00000
static const long long W_0760 = 123154798338122;
// N_GEN 1576 v6v7.lst:1597 OBJECT 3400106600360112 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0761 = 17608668643893;
// N_GEN 1578 v6v7.lst:1599 OBJECT 0400172634101065 [TESTED] N2 R:
// +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
static const long long W_0762 = 623642796100;
// N_GEN 1580 v6v7.lst:1601 OBJECT 0011046400360104 [TESTED] N2 L:
// +ДИСП70/Е15П11=000464 +extra 10000
static const long long W_0763 = 18502020367101;
// N_GEN 1582 v6v7.lst:1603 OBJECT 0415172626401375 [PROVED]
static const long long W_0764 = 35184373924682;
// N_GEN 1584 v6v7.lst:1605 OBJECT 1000000007001512 [PROVED]
static const long long W_0765 = 123704556126208;
// N_GEN 1586 v6v7.lst:1607 OBJECT 3410106610000000 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0766 = 98966869640010;
// N_GEN 1588 v6v7.lst:1609 OBJECT 2640120507001512 [PROVED]
static const long long W_0767 = 123704503738726;
// N_GEN 1590 v6v7.lst:1611 OBJECT 3410106300120546 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0768 = 29699413766147;
// N_GEN 1592 v6v7.lst:1613 OBJECT 0660135700370003 [PROVED]
static const long long W_0769 = 123704503738701;
// N_GEN 1594 v6v7.lst:1615 OBJECT 3410106300120515 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0770 = 29699974660659;
// N_GEN 1596 v6v7.lst:1617 OBJECT 0660142034101063 [TESTED] N2 R:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0771 = 349571875597;
// N_GEN 1598 v6v7.lst:1619 OBJECT 0005054406701415 [TESTED] N2 L:
// +ДИСП70/П140=000544 +extra 50000
static const long long W_0772 = 345435144208;
// N_GEN 1600 v6v7.lst:1621 OBJECT 0005015542400020 [PROVED]
static const long long W_0773 = 2199259775966;
// N_GEN 1602 v6v7.lst:1623 OBJECT 0040001606201736 [PROVED]
static const long long W_0774 = 141287259178063;
// N_GEN 1604 v6v7.lst:1625 OBJECT 4010000071202117 [TESTED] N2 R:
// +КИТ/КОНСБР=072111 +literal 00006 +extra 00000
static const long long W_0775 = 2063330182102;
// N_GEN 1606 v6v7.lst:1627 OBJECT 0036015004001726 [PROVED]
static const long long W_0776 = 35734128025656;
// N_GEN 1608 v6v7.lst:1629 OBJECT 1010000000360070 [PROVED]
static const long long W_0777 = 18502016565248;
// N_GEN 1610 v6v7.lst:1631 OBJECT 0415172610000000 [PROVED]
static const long long W_0778 = 27500401885184;
// N_GEN 1612 v6v7.lst:1633 OBJECT 0620135753700000 [PROVED]
static const long long W_0779 = 187466654548719;
// N_GEN 1614 v6v7.lst:1635 OBJECT 5247777326401357 [PROVED]
static const long long W_0780 = 30800452583424;
// N_GEN 1616 v6v7.lst:1637 OBJECT 0700151202200000 [PROVED]
static const long long W_0781 = 151732612006451;
// N_GEN 1617 v6v7.lst:1641 OBJECT 4240000034101063 [TESTED] N2 R:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0782 = 347810267909;
// N_GEN 1619 v6v7.lst:1643 OBJECT 0005037306701405 [TESTED] N2 L:
// +ДИСП70/П6=000373 +extra 50000
static const long long W_0783 = 152282379059982;
// N_GEN 1621 v6v7.lst:1645 OBJECT 4250000107001416 [PROVED]
static const long long W_0784 = 151732880441873;
// N_GEN 1623 v6v7.lst:1647 OBJECT 4240002034101021 [TESTED] N2 R: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0785 = 257835392868685;
// N_GEN 1625 v6v7.lst:1649 OBJECT 7247777300120515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0786 = 29700084768911;
// N_GEN 1627 v6v7.lst:1651 OBJECT 0660142700120217 [TESTED] N2 R:
// +ДИСП70/ПР13=000217 +extra 20000
static const long long W_0787 = 257835377820439;
// N_GEN 1629 v6v7.lst:1653 OBJECT 7247777206601427 [PROVED]
static const long long W_0788 = 257835409645927;
// N_GEN 1631 v6v7.lst:1655 OBJECT 7247777400120547 [TESTED] N2 R:
// +ДИСП70/П12=000547 +extra 20000
static const long long W_0789 = 29700084769099;
// N_GEN 1633 v6v7.lst:1657 OBJECT 0660142700120513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0790 = 257835428184845;
// N_GEN 1635 v6v7.lst:1659 OBJECT 7247777506701415 [PROVED]
static const long long W_0791 = 555769397777;
// N_GEN 1637 v6v7.lst:1661 OBJECT 0010054634001021 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 00000
static const long long W_0792 = 2336698925829;
// N_GEN 1639 v6v7.lst:1663 OBJECT 0042001607001405 [PROVED]
static const long long W_0793 = 123703866208370;
// N_GEN 1641 v6v7.lst:1665 OBJECT 3410101500130162 [TESTED] N2 L:
// +В1К/АВЫБОР=011015 -В1К/В1К=010000 +extra 00000
static const long long W_0794 = 123154110480398;
// N_GEN 1643 v6v7.lst:1667 OBJECT 3400101500400016 [TESTED] N2 L:
// +В1К/АВЫБОР=011015 -В1К/В1К=010000 +extra 00000
static const long long W_0795 = 133046492594176;
// N_GEN 1645 v6v7.lst:1669 OBJECT 3620051473400000 [TESTED] N2 L:
// +В1К/ЧУЖЛИС=010514 -В1К/В1К=010000 +extra 00000
static const long long W_0796 = 123695511146585;
// N_GEN 1647 v6v7.lst:1671 OBJECT 3410003300110131 [TESTED] N2 L:
// +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
static const long long W_0797 = 29700252639246;
// N_GEN 1649 v6v7.lst:1673 OBJECT 0660144100420016 [PROVED]
static const long long W_0798 = 621044007715;
// N_GEN 1651 v6v7.lst:1675 OBJECT 0011023106701443 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0799 = 123695511162973;
// N_GEN 1653 v6v7.lst:1677 OBJECT 3410003300150135 [TESTED] N2 L:
// +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
static const long long W_0800 = 123145763422495;
// N_GEN 1655 v6v7.lst:1679 OBJECT 3400003337000437 [TESTED] N2 L:
// +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
static const long long W_0801 = 123695477592172;
// N_GEN 1657 v6v7.lst:1681 OBJECT 3410003100110154 [TESTED] N2 L:
// +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
static const long long W_0802 = 29700286710784;
// N_GEN 1659 v6v7.lst:1683 OBJECT 0660144302402000 [PROVED]
static const long long W_0803 = 246840361091075;
// N_GEN 1661 v6v7.lst:1685 OBJECT 7010000002400003 [PROVED]
static const long long W_0804 = 123154760204288;
// N_GEN 1663 v6v7.lst:1687 OBJECT 3400106357000000 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0805 = 18296468078740;
// N_GEN 1665 v6v7.lst:1689 OBJECT 0412177236600224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0806 = 18296484855956;
// N_GEN 1667 v6v7.lst:1691 OBJECT 0412177336600224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0807 = 123704604491787;
// N_GEN 1669 v6v7.lst:1693 OBJECT 3410107100400013 [TESTED] N2 L:
// +В1К/СОХИ13=011071 -В1К/В1К=010000 +extra 00000
static const long long W_0808 = 136341824798720;
// N_GEN 1671 v6v7.lst:1695 OBJECT 3700021602200000 [TESTED] N2 L:
// +В1К/ВЫБ6=010216 -В1К/В1К=010000 +extra 00000
static const long long W_0809 = 555342749739;
// N_GEN 1672 v6v7.lst:1697 OBJECT 0010051500360053 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 00000
static const long long W_0810 = 123773057172270;
// N_GEN 1674 v6v7.lst:1699 OBJECT 3411105106601456 [TESTED] N2 L:
// +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 10000
static const long long W_0811 = 123704202007630;
// N_GEN 1676 v6v7.lst:1701 OBJECT 3410104101112116 [TESTED] N2 L:
// +В1К/ЯЧМЛ=011041 -В1К/В1К=010000 +extra 00000
static const long long W_0812 = 2063084868137;
// N_GEN 1678 v6v7.lst:1703 OBJECT 0036013134151051 [TESTED] N2 R:
// +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 50000
static const long long W_0813 = 123154580701184;
// N_GEN 1680 v6v7.lst:1707 OBJECT 3400105102200000 [TESTED] N2 L:
// +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
static const long long W_0814 = 2336495784050;
// N_GEN 1682 v6v7.lst:1710 OBJECT 0042000200050162 [PROVED]
static const long long W_0815 = 624464879656;
// N_GEN 1684 v6v7.lst:1712 OBJECT 0011054500360050 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0816 = 894477324356;
// N_GEN 1686 v6v7.lst:1714 OBJECT 0015010300150104 [PROVED]
static const long long W_0817 = 52776565506582;
// N_GEN 1688 v6v7.lst:1716 OBJECT 1400000034101026 [TESTED] N2 R:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0818 = 894736269846;
// N_GEN 1690 v6v7.lst:1718 OBJECT 0015012234001026 [TESTED] N2 R:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0819 = 123704017195109;
// N_GEN 1692 v6v7.lst:1720 OBJECT 3410102600110145 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0820 = 29700662526486;
// N_GEN 1694 v6v7.lst:1722 OBJECT 0660147134101026 [TESTED] N2 R:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0821 = 895038259734;
// N_GEN 1696 v6v7.lst:1724 OBJECT 0015014434001026 [TESTED] N2 R:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0822 = 2336536658501;
// N_GEN 1698 v6v7.lst:1726 OBJECT 0042000434001105 [TESTED] N2 R:
// +В1К/ПОЛЕПК=011105 -В1К/В1К=010000 +extra 00000
static const long long W_0823 = 123704638038113;
// N_GEN 1700 v6v7.lst:1728 OBJECT 3410107300360141 [TESTED] N2 L:
// +В1К/СТПАСП=011073 -В1К/В1К=010000 +extra 00000
static const long long W_0824 = 2199092200069;
// N_GEN 1702 v6v7.lst:1730 OBJECT 0040000407001205 [PROVED]
static const long long W_0825 = 2336654099001;
// N_GEN 1704 v6v7.lst:1732 OBJECT 0042001334001071 [TESTED] N2 R:
// +В1К/СОХИ13=011071 -В1К/В1К=010000 +extra 00000
static const long long W_0826 = 204522675798041;
// N_GEN 1706 v6v7.lst:1734 OBJECT 5640144534100031 [TESTED] N2 R:
// +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
static const long long W_0827 = 135242420617243;
// N_GEN 1708 v6v7.lst:1736 OBJECT 3660022434100033 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0828 = 619943002260;
// N_GEN 1710 v6v7.lst:1738 OBJECT 0011012736700224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0829 = 123704017211471;
// N_GEN 1712 v6v7.lst:1740 OBJECT 3410102600150117 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0830 = 123154261377382;
// N_GEN 1714 v6v7.lst:1742 OBJECT 3400102600100546 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0831 = 123154179293991;
// N_GEN 1716 v6v7.lst:1744 OBJECT 3400102107001447 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0832 = 27501107380224;
// N_GEN 1718 v6v7.lst:1746 OBJECT 0620143157100000 [PROVED]
static const long long W_0833 = 18286445789874;
// N_GEN 1720 v6v7.lst:1748 OBJECT 0412064506601262 [PROVED]
static const long long W_0834 = 5035012096836;
// N_GEN 1722 v6v7.lst:1750 OBJECT 0111211606701504 [TESTED] N2 L:
// +КИТ/Е48П41=072116 +extra 10000
static const long long W_0835 = 240243091178052;
// N_GEN 1724 v6v7.lst:1752 OBJECT 6647776407001104 [PROVED]
static const long long W_0836 = 123704503734390;
// N_GEN 1726 v6v7.lst:1754 OBJECT 3410106300110166 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0837 = 35184383229952;
// N_GEN 1728 v6v7.lst:1756 OBJECT 1000000052400000 [PROVED]
static const long long W_0838 = 98970124419626;
// N_GEN 1730 v6v7.lst:1758 OBJECT 2640150707001052 [PROVED]
static const long long W_0839 = 27501107380224;
// N_GEN 1732 v6v7.lst:1760 OBJECT 0620143157100000 [PROVED]
static const long long W_0840 = 18296310793024;
// N_GEN 1734 v6v7.lst:1762 OBJECT 0412176106601500 [PROVED]
static const long long W_0841 = 123704505794560;
// N_GEN 1736 v6v7.lst:1764 OBJECT 3410106310000000 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0842 = 2336496813014;
// N_GEN 1738 v6v7.lst:1766 OBJECT 0042000204001726 [PROVED]
static const long long W_0843 = 2336513631190;
// N_GEN 1740 v6v7.lst:1768 OBJECT 0042000304121726 [PROVED]
static const long long W_0844 = 29701346197504;
// N_GEN 1742 v6v7.lst:1772 OBJECT 0660154214100000 [PROVED]
static const long long W_0845 = 619628331874;
// N_GEN 1744 v6v7.lst:1774 OBJECT 0011010456401542 [PROVED]
static const long long W_0846 = 29701060993024;
// N_GEN 1746 v6v7.lst:1776 OBJECT 0660152114120000 [PROVED]
static const long long W_0847 = 52776573468687;
// N_GEN 1748 v6v7.lst:1778 OBJECT 1400000072400017 [PROVED]
static const long long W_0848 = 136342579773440;
// N_GEN 1750 v6v7.lst:1780 OBJECT 3700027302200000 [TESTED] N2 L:
// +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
static const long long W_0849 = 53326314070104;
// N_GEN 1751 v6v7.lst:1782 OBJECT 1410000000360130 [PROVED]
static const long long W_0850 = 53532472500255;
// N_GEN 1753 v6v7.lst:1784 OBJECT 1413000000360037 [PROVED]
static const long long W_0851 = 123154818170880;
// N_GEN 1755 v6v7.lst:1786 OBJECT 3400106714100000 [TESTED] N2 L:
// +В1К/АВВОДА=011067 -В1К/В1К=010000 +extra 00000
static const long long W_0852 = 757427339264;
// N_GEN 1757 v6v7.lst:1788 OBJECT 0013013214000000 [PROVED]
static const long long W_0853 = 123704570929259;
// N_GEN 1759 v6v7.lst:1790 OBJECT 3410106700360153 [TESTED] N2 L:
// +В1К/АВВОДА=011067 -В1К/В1К=010000 +extra 00000
static const long long W_0854 = 2199275040771;
// N_GEN 1761 v6v7.lst:1792 OBJECT 0040001700370003 [PROVED]
static const long long W_0855 = 257300090323340;
// N_GEN 1763 v6v7.lst:1794 OBJECT 7240153037000614 [TESTED] N2 R:
// +В1К/ПРОЗУ=010614 -В1К/В1К=010000 +extra 00000
static const long long W_0856 = 29701300060694;
// N_GEN 1765 v6v7.lst:1796 OBJECT 0660153734101026 [TESTED] N2 R:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0857 = 619685053281;
// N_GEN 1767 v6v7.lst:1798 OBJECT 0011011006701541 [PROVED]
static const long long W_0858 = 257285804818504;
// N_GEN 1769 v6v7.lst:1800 OBJECT 7240000500100110 [PROVED]
static const long long W_0859 = 124047621882390;
// N_GEN 1771 v6v7.lst:1802 OBJECT 3415102634001026 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 50000
static const long long W_0860 = 18227782156475;
// N_GEN 1773 v6v7.lst:1804 OBJECT 0411177436600273 [TESTED] N2 R:
// +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
static const long long W_0861 = 123704018244573;
// N_GEN 1775 v6v7.lst:1806 OBJECT 3410102604111735 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0862 = 688997990587;
// N_GEN 1777 v6v7.lst:1808 OBJECT 0012015336600273 [TESTED] N2 R:
// +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
static const long long W_0863 = 551685234760;
// N_GEN 1779 v6v7.lst:1810 OBJECT 0010016300120110 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0864 = 123772743975446;
// N_GEN 1781 v6v7.lst:1812 OBJECT 3411102634001026 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 10000
static const long long W_0865 = 203409652973568;
// N_GEN 1783 v6v7.lst:1814 OBJECT 5620000007000000 [PROVED]
static const long long W_0866 = 46729261096962;
// N_GEN 1785 v6v7.lst:1816 OBJECT 1250000100420002 [PROVED]
static const long long W_0867 = 624483304294;
// N_GEN 1787 v6v7.lst:1818 OBJECT 0011054606601546 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0868 = 123703933403149;
// N_GEN 1789 v6v7.lst:1820 OBJECT 3410102100400015 [TESTED] N2 L: +В1К/R=011021
// -В1К/В1К=010000 +extra 00000
static const long long W_0869 = 27487796723712;
// N_GEN 1791 v6v7.lst:1822 OBJECT 0620000027000000 [PROVED]
static const long long W_0870 = 53326314070104;
// N_GEN 1793 v6v7.lst:1824 OBJECT 1410000000360130 [PROVED]
static const long long W_0871 = 53532472508427;
// N_GEN 1795 v6v7.lst:1826 OBJECT 1413000000400013 [PROVED]
static const long long W_0872 = 123704017281132;
// N_GEN 1797 v6v7.lst:1828 OBJECT 3410102600360154 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0873 = 29701664964608;
// N_GEN 1799 v6v7.lst:1830 OBJECT 0660156514100000 [PROVED]
static const long long W_0874 = 619634720981;
// N_GEN 1801 v6v7.lst:1832 OBJECT 0011010506700325 [PROVED]
static const long long W_0875 = 123704018244573;
// N_GEN 1803 v6v7.lst:1836 OBJECT 3410102604111735 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0876 = 2062524875734;
// N_GEN 1805 v6v7.lst:1838 OBJECT 0036007004001726 [PROVED]
static const long long W_0877 = 10995174096899;
// N_GEN 1807 v6v7.lst:1840 OBJECT 0240000334440003 [PROVED]
static const long long W_0878 = 64334318419970;
// N_GEN 1809 v6v7.lst:1842 OBJECT 1650140014440002 [PROVED]
static const long long W_0879 = 46729261096971;
// N_GEN 1811 v6v7.lst:1844 OBJECT 1250000100420013 [PROVED]
static const long long W_0880 = 18502014521414;
// N_GEN 1813 v6v7.lst:1846 OBJECT 0415172600150106 [PROVED]
static const long long W_0881 = 52776573501186;
// N_GEN 1815 v6v7.lst:1848 OBJECT 1400000072477402 [PROVED]
static const long long W_0882 = 549771083776;
// N_GEN 1817 v6v7.lst:1850 OBJECT 0010000072200000 [PROVED]
static const long long W_0883 = 35188635140978;
// N_GEN 1819 v6v7.lst:1852 OBJECT 1000037606201562 [PROVED]
static const long long W_0884 = 263333036688228;
// N_GEN 1821 v6v7.lst:1854 OBJECT 7370000007001544 [PROVED]
static const long long W_0885 = 123704017195365;
// N_GEN 1823 v6v7.lst:1856 OBJECT 3410102600110545 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0886 = 899847029718;
// N_GEN 1825 v6v7.lst:1858 OBJECT 0015060304001726 [TESTED] N2 L:
// +ДИСП70/НОММБ=000603 +extra 50000
static const long long W_0887 = 133053807198208;
// N_GEN 1827 v6v7.lst:1860 OBJECT 3620140072400000 [PROVED]
static const long long W_0888 = 2336697212990;
// N_GEN 1829 v6v7.lst:1862 OBJECT 0042001600360076 [PROVED]
static const long long W_0889 = 18502029970046;
// N_GEN 1831 v6v7.lst:1864 OBJECT 0415172673105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0890 = 123704017195339;
// N_GEN 1833 v6v7.lst:1866 OBJECT 3410102600110513 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0891 = 692749796223;
// N_GEN 1835 v6v7.lst:1868 OBJECT 0012051306601577 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0892 = 123704017203314;
// N_GEN 1837 v6v7.lst:1870 OBJECT 3410102600130162 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0893 = 123154264522752;
// N_GEN 1839 v6v7.lst:1872 OBJECT 3400102614100000 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0894 = 619634688875;
// N_GEN 1841 v6v7.lst:1874 OBJECT 0011010506601553 [PROVED]
static const long long W_0895 = 64320926941184;
// N_GEN 1843 v6v7.lst:1876 OBJECT 1647774200100000 [PROVED]
static const long long W_0896 = 10995167658964;
// N_GEN 1845 v6v7.lst:1878 OBJECT 0240000304001724 [PROVED]
static const long long W_0897 = 123704017195081;
// N_GEN 1847 v6v7.lst:1880 OBJECT 3410102600110111 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0898 = 30251726962715;
// N_GEN 1849 v6v7.lst:1882 OBJECT 0670160734100033 [TESTED] N2 R:
// +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
static const long long W_0899 = 619970233223;
// N_GEN 1851 v6v7.lst:1884 OBJECT 0011013106601607 [PROVED]
static const long long W_0900 = 2336664585172;
// N_GEN 1853 v6v7.lst:1886 OBJECT 0042001404001724 [PROVED]
static const long long W_0901 = 549770266958;
// N_GEN 1855 v6v7.lst:1888 OBJECT 0010000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0902 = 2062523957260;
// N_GEN 1857 v6v7.lst:1890 OBJECT 0036007000400014 [PROVED]
static const long long W_0903 = 2336663658558;
// N_GEN 1859 v6v7.lst:1892 OBJECT 0042001400360076 [PROVED]
static const long long W_0904 = 920196788614;
// N_GEN 1861 v6v7.lst:1894 OBJECT 0015310000130606 [TESTED] N2 L:
// +ДИСП70/КУС545=003100 +extra 50000
static const long long W_0905 = 17608675752517;
// N_GEN 1863 v6v7.lst:1896 OBJECT 0400172667175105 [TESTED] N2 R:
// +ДИСКИ/ЕNQ=075105 +extra 00000
static const long long W_0906 = 18158432586366;
// N_GEN 1865 v6v7.lst:1898 OBJECT 0410172673105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0907 = 10995180896257;
// N_GEN 1867 v6v7.lst:1902 OBJECT 0240000366400001 [PROVED]
static const long long W_0908 = 123704151412889;
// N_GEN 1869 v6v7.lst:1904 OBJECT 3410103600110231 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00005 +extra 00000
static const long long W_0909 = 30252784484894;
// N_GEN 1871 v6v7.lst:1906 OBJECT 0670170636201036 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 +literal 00005 +extra 00000
static const long long W_0910 = 46179491184128;
// N_GEN 1873 v6v7.lst:1908 OBJECT 1240000012577000 [PROVED]
static const long long W_0911 = 221001840362014;
// N_GEN 1875 v6v7.lst:1910 OBJECT 6220000014101036 [PROVED]
static const long long W_0912 = 5034373063720;
// N_GEN 1877 v6v7.lst:1912 OBJECT 0111205001122050 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0913 = 29702853046390;
// N_GEN 1879 v6v7.lst:1914 OBJECT 0660167400230166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0914 = 2199261872670;
// N_GEN 1881 v6v7.lst:1916 OBJECT 0040001616201036 [PROVED]
static const long long W_0915 = 211656003080259;
// N_GEN 1883 v6v7.lst:1918 OBJECT 6010000070150103 [PROVED]
static const long long W_0916 = 221001840329246;
// N_GEN 1885 v6v7.lst:1920 OBJECT 6220000014001036 [PROVED]
static const long long W_0917 = 64321933680643;
// N_GEN 1887 v6v7.lst:1922 OBJECT 1650003600420003 [PROVED]
static const long long W_0918 = 2062574288899;
// N_GEN 1889 v6v7.lst:1924 OBJECT 0036007300400003 [PROVED]
static const long long W_0919 = 248833275731971;
// N_GEN 1891 v6v7.lst:1926 OBJECT 7045000300420003 [PROVED]
static const long long W_0920 = 620388024334;
// N_GEN 1893 v6v7.lst:1928 OBJECT 0011016200400016 [PROVED]
static const long long W_0921 = 2336526263860;
// N_GEN 1895 v6v7.lst:1930 OBJECT 0042000364263064 [TESTED] N2 R:
// +ДИСП70/КСН=003064 +extra 60000
static const long long W_0922 = 36086317318656;
// N_GEN 1897 v6v7.lst:1932 OBJECT 1015100010001000 [PROVED]
static const long long W_0923 = 2336512663617;
// N_GEN 1899 v6v7.lst:1934 OBJECT 0042000300360101 [PROVED]
static const long long W_0924 = 2199241392227;
// N_GEN 1901 v6v7.lst:1936 OBJECT 0040001500100143 [PROVED]
static const long long W_0925 = 247829088063501;
// N_GEN 1903 v6v7.lst:1938 OBJECT 7026306460450015 [TESTED] N2 L:
// +ДИСП70/КСН=003064 +extra 60000
static const long long W_0926 = 229600375341568;
// N_GEN 1905 v6v7.lst:1940 OBJECT 6415100064001000 [PROVED]
static const long long W_0927 = 18158432586388;
// N_GEN 1907 v6v7.lst:1942 OBJECT 0410172673105224 [TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0928 = 18158431566440;
// N_GEN 1909 v6v7.lst:1944 OBJECT 0410172667175150 [TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0929 = 2336663658558;
// N_GEN 1911 v6v7.lst:1946 OBJECT 0042001400360076 [PROVED]
static const long long W_0930 = 17608668643862;
// N_GEN 1913 v6v7.lst:1948 OBJECT 0400172634101026 [TESTED] N2 R:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0931 = 624464810371;
// N_GEN 1915 v6v7.lst:1950 OBJECT 0011054500150603 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0932 = 894980640864;
// N_GEN 1917 v6v7.lst:1952 OBJECT 0015014100150140 [PROVED]
static const long long W_0933 = 18502029970046;
// N_GEN 1919 v6v7.lst:1954 OBJECT 0415172673105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0934 = 10995181977574;
// N_GEN 1921 v6v7.lst:1956 OBJECT 0240000372477746 [TESTED] N2 R:
// -В1К/ДЛЗМ=000045 +literal 00013 +extra 00000
static const long long W_0935 = 123704637952083;
// N_GEN 1923 v6v7.lst:1958 OBJECT 3410107300110123 [TESTED] N2 L:
// +В1К/СТПАСП=011073 -В1К/В1К=010000 +extra 00000
static const long long W_0936 = 30252414829115;
// N_GEN 1925 v6v7.lst:1960 OBJECT 0670166034101073 [TESTED] N2 R:
// +В1К/СТПАСП=011073 -В1К/В1К=010000 +extra 00000
static const long long W_0937 = 894753047099;
// N_GEN 1927 v6v7.lst:1962 OBJECT 0015012334001073 [TESTED] N2 R:
// +В1К/СТПАСП=011073 -В1К/В1К=010000 +extra 00000
static const long long W_0938 = 133049914261530;
// N_GEN 1929 v6v7.lst:1966 OBJECT 3620103070100032 [TESTED] N2 L:
// +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
static const long long W_0939 = 221001851863067;
// N_GEN 1931 v6v7.lst:1968 OBJECT 6220000070000033 [TESTED] N2 R:
// +В1К/ДЛЗМ=000045 -literal 00012 +extra 00000
static const long long W_0940 = 27503543418880;
// N_GEN 1933 v6v7.lst:1970 OBJECT 0620165273700000 [PROVED]
static const long long W_0941 = 123704134635620;
// N_GEN 1935 v6v7.lst:1972 OBJECT 3410103500110144 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +СОСТАВ/ЯЧГЛАВ=000004 +extra 00000
static const long long W_0942 = 29702642238004;
// N_GEN 1937 v6v7.lst:1974 OBJECT 0660165734101064 [TESTED] N2 R:
// +В1К/ЯЧВСТ1=011064 -В1К/В1К=010000 +extra 00000
static const long long W_0943 = 211106468003840;
// N_GEN 1939 v6v7.lst:1976 OBJECT 6000001602200000 [TESTED] N2 L:
// +В1К/ШИФРГЗ=000016 +extra 00000
static const long long W_0944 = 2336512663592;
// N_GEN 1940 v6v7.lst:1978 OBJECT 0042000300360050 [PROVED]
static const long long W_0945 = 762475238358;
// N_GEN 1942 v6v7.lst:1980 OBJECT 0013060704151726 [TESTED] N2 L:
// +ДИСП70/НОММЛ2=000607 +extra 30000
static const long long W_0946 = 9895620151934;
// N_GEN 1944 v6v7.lst:1983 OBJECT 0220000073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0947 = 10995173982742;
// N_GEN 1945 v6v7.lst:1984 OBJECT 0240000334101026 [TESTED] N2 R:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0948 = 898906497355;
// N_GEN 1947 v6v7.lst:1986 OBJECT 0015051300120513 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 50000
static const long long W_0949 = 123154261381193;
// N_GEN 1949 v6v7.lst:1988 OBJECT 3400102600110111 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0950 = 29703179108887;
// N_GEN 1951 v6v7.lst:1990 OBJECT 0660171734101027 [TESTED] N2 R:
// +В1К/СУМВВД=011027 -В1К/В1К=010000 +extra 00000
static const long long W_0951 = 2063068082711;
// N_GEN 1953 v6v7.lst:1992 OBJECT 0036013034131027 [TESTED] N2 R:
// +В1К/СУМВВД=011027 -В1К/В1К=010000 +extra 30000
static const long long W_0952 = 123154278244428;
// N_GEN 1955 v6v7.lst:1994 OBJECT 3400102700360114 [TESTED] N2 L:
// +В1К/СУМВВД=011027 -В1К/В1К=010000 +extra 00000
static const long long W_0953 = 123910192402584;
// N_GEN 1957 v6v7.lst:1996 OBJECT 3413102700110230 [TESTED] N2 L:
// +В1К/СУМВВД=011027 -В1К/В1К=010000 +extra 30000
static const long long W_0954 = 2062464111135;
// N_GEN 1959 v6v7.lst:1998 OBJECT 0036006434151037 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 50000
static const long long W_0955 = 123154414174208;
// N_GEN 1961 v6v7.lst:2000 OBJECT 3400103707000000 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0956 = 27503078899712;
// N_GEN 1963 v6v7.lst:2002 OBJECT 0620161717700000 [PROVED]
static const long long W_0957 = 27503950954496;
// N_GEN 1965 v6v7.lst:2004 OBJECT 0620170316400000 [PROVED]
static const long long W_0958 = 18158387396608;
// N_GEN 1967 v6v7.lst:2006 OBJECT 0410172416600000 [PROVED]
static const long long W_0959 = 2336663658558;
// N_GEN 1969 v6v7.lst:2008 OBJECT 0042001400360076 [PROVED]
static const long long W_0960 = 894978263374;
// N_GEN 1971 v6v7.lst:2010 OBJECT 0015014067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0961 = 18158383661068;
// N_GEN 1973 v6v7.lst:2012 OBJECT 0410172400400014 [PROVED]
static const long long W_0962 = 65970698256384;
// N_GEN 1975 v6v7.lst:2014 OBJECT 1700000002200000 [PROVED]
static const long long W_0963 = 18158431566440;
// N_GEN 1976 v6v7.lst:2016 OBJECT 0410172667175150 [TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0964 = 123704017211473;
// N_GEN 1978 v6v7.lst:2018 OBJECT 3410102600150121 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0965 = 123154263179477;
// N_GEN 1980 v6v7.lst:2020 OBJECT 3400102607000325 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0966 = 2199258259521;
// N_GEN 1982 v6v7.lst:2022 OBJECT 0040001600360101 [PROVED]
static const long long W_0967 = 2199069544450;
// N_GEN 1984 v6v7.lst:2024 OBJECT 0040000260450002 [PROVED]
static const long long W_0968 = 2336697127026;
// N_GEN 1986 v6v7.lst:2026 OBJECT 0042001600110162 [PROVED]
static const long long W_0969 = 2199243489792;
// N_GEN 1988 v6v7.lst:2028 OBJECT 0040001510101000 [PROVED]
static const long long W_0970 = 230236922876057;
// N_GEN 1990 v6v7.lst:2032 OBJECT 6426306600110231 [TESTED] N2 L:
// +ДИСП70/КСО=003066 +extra 60000
static const long long W_0971 = 30252778390415;
// N_GEN 1992 v6v7.lst:2034 OBJECT 0670170607001617 [PROVED]
static const long long W_0972 = 18158431566440;
// N_GEN 1994 v6v7.lst:2036 OBJECT 0410172667175150 [TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0973 = 257285872484352;
// N_GEN 1996 v6v7.lst:2038 OBJECT 7240001102200000 [PROVED]
static const long long W_0974 = 204512744439995;
// N_GEN 1997 v6v7.lst:2040 OBJECT 5640032537000273 [TESTED] N2 R:
// +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
static const long long W_0975 = 123695479358418;
// N_GEN 1999 v6v7.lst:2042 OBJECT 3410003106701722 [TESTED] N2 L:
// +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
static const long long W_0976 = 123704015882878;
// N_GEN 2001 v6v7.lst:2044 OBJECT 3410102573105176 [TESTED] N2 L:
// +В1К/РЯСЛК=011025 -В1К/В1К=010000 +extra 00000
static const long long W_0977 = 10995168445291;
// N_GEN 2003 v6v7.lst:2046 OBJECT 0240000307001553 [PROVED]
static const long long W_0978 = 27503867232256;
// N_GEN 2005 v6v7.lst:2048 OBJECT 0620167617100000 [PROVED]
static const long long W_0979 = 10995168445291;
// N_GEN 2007 v6v7.lst:2050 OBJECT 0240000307001553 [PROVED]
static const long long W_0980 = 0;
// N_GEN v6v7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0981 = 2958646;
// N_GEN 2010 v6v7.lst:2053 OBJECT 0000000013222466 [PROVED]
static const long long W_0982 = 0;
// N_GEN v6v7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0983 = 23127;
// N_GEN 2012 v6v7.lst:2055 OBJECT 0000000000055127 [PROVED]
static const long long W_0984 = 4156419960;
// N_GEN 2013 v6v7.lst:2056 OBJECT 0000036757367570 [PROVED]
static const long long W_0985 = 1408635;
// N_GEN 2014 v6v7.lst:2057 OBJECT 0000000005277173 [PROVED]
static const long long W_0986 = 403726925824;
// N_GEN 2015 v6v7.lst:2058 OBJECT 0005700000000000 [PROVED]
static const long long W_0987 = 150220776144896;
// N_GEN 2016 v6v7.lst:2059 OBJECT 4212000000000000 [PROVED]
static const long long W_0988 = 135020027890893;
// N_GEN 2017 v6v7.lst:2060 OBJECT 3654631463146315 [PROVED]
static const long long W_0989 = 8064;
// N_GEN 2018 v6v7.lst:2061 OBJECT 0000000000017600 [PROVED]
static const long long W_0990 = 5514788471040;
// N_GEN 2019 v6v7.lst:2062 OBJECT 0120200300400400 [PROVED]
static const long long W_0991 = 61783256073990;
// N_GEN 2021 v6v7.lst:2064 OBJECT 1603041102003406 [PROVED]
static const long long W_0992 = 109393071253047;
// N_GEN 2023 v6v7.lst:2066 OBJECT 3067701711623067 [PROVED]
static const long long W_0993 = 47438706125118;
// N_GEN 2025 v6v7.lst:2068 OBJECT 1262245716424476 [PROVED]
static const long long W_0994 = 112606009653302;
// N_GEN 2027 v6v7.lst:2070 OBJECT 3146504115074066 [PROVED]
static const long long W_0995 = 223835770596967;
// N_GEN 2029 v6v7.lst:2072 OBJECT 6271172346027147 [PROVED]
static const long long W_0996 = 240573228224722;
// N_GEN 2031 v6v7.lst:2074 OBJECT 6654632163710322 [PROVED]
static const long long W_0997 = 225964764678558;
// N_GEN 2033 v6v7.lst:2076 OBJECT 6330160541744636 [PROVED]
static const long long W_0998 = 166947887091341;
// N_GEN 2035 v6v7.lst:2078 OBJECT 4575322540307215 [PROVED]
static const long long W_0999 = 237313079957966;
// N_GEN 2037 v6v7.lst:2080 OBJECT 6575270165154716 [PROVED]
static const long long W_1000 = 153478825368784;
// N_GEN 2039 v6v7.lst:2082 OBJECT 4271322267356320 [PROVED]
static const long long W_1001 = 152409171663500;
// N_GEN 2041 v6v7.lst:2084 OBJECT 4251660642315214 [PROVED]
static const long long W_1002 = 44605811694740;
// N_GEN 2043 v6v7.lst:2086 OBJECT 1211063143716224 [PROVED]
static const long long W_1003 = 111244907392060;
// N_GEN 2045 v6v7.lst:2088 OBJECT 3122647114026074 [PROVED]
static const long long W_1004 = 114504401829173;
// N_GEN 2047 v6v7.lst:2090 OBJECT 3202204214436465 [PROVED]
static const long long W_1005 = 104858897888035;
// N_GEN 2049 v6v7.lst:2092 OBJECT 2765713527031443 [PROVED]
static const long long W_1006 = 138436895328;
// N_GEN 2051 v6v7.lst:2096 OBJECT 0002007336661140 [PROVED]
static const long long W_1007 = 15997;
// N_GEN 2052 v6v7.lst:2097 OBJECT 0000000000037175 [PROVED]
static const long long W_1008 = 0;
// N_GEN v6v7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1009 = 99348404460123;
// N_GEN 2055 v6v7.lst:2100 OBJECT 2645553226655133 [PROVED]
static const long long W_1010 = 68585390080;
// N_GEN 2056 v6v7.lst:2101 OBJECT 0000777000400000 [PROVED]
static const long long W_1011 = 1048064;
// N_GEN v6v7.lst:0 OBJECT 0000000003777000 [PROVED]
static const long long W_1012 = 281474976645360;
// N_GEN v6v7.lst:0 OBJECT 7777777777600360 [PROVED]
static const long long W_1013 = 50792192;
// N_GEN v6v7.lst:0 OBJECT 0000000301603400 [PROVED]
static const long long W_1014 = 30182672135;
// N_GEN v6v7.lst:0 OBJECT 0000340701603407 [PROVED]
static const long long W_1015 = 16557098926080;
// N_GEN v6v7.lst:0 OBJECT 0360740000000000 [PROVED]
static const long long W_1016 = 16492675399680;
// N_GEN v6v7.lst:0 OBJECT 0360000003600000 [PROVED]
static const long long W_1017 = 16492674420495;
// N_GEN v6v7.lst:0 OBJECT 0360000000007417 [PROVED]
static const long long W_1018 = 77;
// N_GEN v6v7.lst:0 OBJECT 0000000000000115 [PROVED]
static const long long W_1019 = 66;
// N_GEN v6v7.lst:0 OBJECT 0000000000000102 [PROVED]
static const long long W_1020 = 412316860416;
// N_GEN v6v7.lst:0 OBJECT 0006000000000000 [PROVED]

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
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "3^")) return 0x83;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "=^")) return 0x95;
    if (!strcmp(tok, ">")) return 0x1e;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "G")) return 0x41;
    if (!strcmp(tok, "G^")) return 0xc1;
    if (!strcmp(tok, "I^")) return 0xc2;
    if (!strcmp(tok, "S")) return 0x48;
    if (!strcmp(tok, "¬")) return 0x53;
    if (!strcmp(tok, "×^")) return 0x94;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Б^")) return 0xa1;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "В^")) return 0xa2;
    if (!strcmp(tok, "Е^")) return 0xa5;
    if (!strcmp(tok, "Ж^")) return 0xa6;
    if (!strcmp(tok, "И^")) return 0xa8;
    if (!strcmp(tok, "Л")) return 0x2b;
    if (!strcmp(tok, "М^")) return 0xac;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "С^")) return 0xb1;
    if (!strcmp(tok, "―")) return 0x59;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "′^")) return 0xdf;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "≠")) return 0x1c;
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
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST v6v7.lst:22 N_GEN 0081 КОМАНДА 01 22 00624 10624 МОДА
// ВЫКЛУФ
// GENERATED/FROM-LST v6v7.lst:23 N_GEN 0082 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620062453100000
    // TEXT * 1 ×^ М^ 0^ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST v6v7.lst:24 N_GEN 0083 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST v6v7.lst:25 N_GEN 0084 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037000300420014
    emit_word(W_0001, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST v6v7.lst:26 N_GEN 0085 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST v6v7.lst:27 N_GEN 0086 КОМАНДА 00 015 0000  ИЛИ   ИНФЗОН
// GENERATED/FROM-LST/N2 R: +ДИСП70/КУС545=003100 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036007600153100
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST v6v7.lst:28 N_GEN 0087 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST v6v7.lst:29 N_GEN 0088 КОМАНДА 01 000 1726 11726 ЗП РЯ КУС
// ШИФРОВ
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013060604001726
    // TEXT _ С^ 6^ ⏨ 3 %^
    emit_text_word(TEXT_01, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST v6v7.lst:30 N_GEN 0089 КОМАНДА 01 013 0203 10203 СЛЦ
// ЗОН710 РАЗНОСТЬ МЕЖДУ 710-545
// GENERATED/FROM-LST v6v7.lst:31 N_GEN 0090 КОМАНДА 01 000 0002 10002 ЗП РЯ2
// КУС ЧТ. КАТ. ЛИМ.
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0413020304000002
    // TEXT ⏨ Р^ 3^ ⏨ _ 2
    emit_text_word(TEXT_02, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST v6v7.lst:32 N_GEN 0091 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST v6v7.lst:33 N_GEN 0092 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010022100111163
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST v6v7.lst:34 N_GEN 0093 КОМАНДА 07 012 0000 НТЖ ШИФР-В1(М7)
// GENERATED/FROM-LST v6v7.lst:35 N_GEN 0094 КОМАНДА 01 012 0674 10674 НТЖ ЕАРХ
// GENERATED/FROM-LST/N2 L: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3412103004120674
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST v6v7.lst:36 N_GEN 0095 КОМАНДА 01 27 00011 10011 ПЕ НЕАРХ
// GENERATED/FROM-LST v6v7.lst:37 N_GEN 0096 КОМАНДА 07-010 0115 СЧ
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670001134101037
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST v6v7.lst:38 N_GEN 0097 КОМАНДА 00 015 0131  ИЛИ   Е26
// GENERATED/FROM-LST v6v7.lst:39 N_GEN 0098 КОМАНДА 01 30 00202 10202 ПБ ЗПК
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015013107000202
    // TEXT _ ∨^ ― ≠ _ 2^
    emit_text_word(TEXT_03, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST v6v7.lst:41 N_GEN 0100 КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
// GENERATED/FROM-LST v6v7.lst:42 N_GEN 0101 КОМАНДА 00 011 0123  И     Е32
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010204000110123
    // TEXT _ 4^ А _ ⏨^ ¬
    emit_text_word(TEXT_04, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST v6v7.lst:43 N_GEN 0102 КОМАНДА 01 26 00101 10101 ПО НЕРАБ
// НЕ РАБОТ. СБ. С.
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660010102200000
    // TEXT ’ _ G 9 _ _
    emit_text_word(TEXT_05, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST v6v7.lst:46 N_GEN 0104 КОМАНДА 01 010 0002 10002 СЧ РЯ2
// GENERATED/FROM-LST v6v7.lst:47 N_GEN 0105 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧИТАЕМ КАТ. ЛИМ.
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410000273105176
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST v6v7.lst:48 N_GEN 0106 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v6v7.lst:49 N_GEN 0107 КОМАНДА 07 010 0000 СЧ ШИФР-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000334101030
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST v6v7.lst:50 N_GEN 0108 КОМАНДА 14 012 0640 НТЖ ПКОЛЯ(М14)
// GENERATED/FROM-LST v6v7.lst:51 N_GEN 0109 КОМАНДА 01 26 00101 10101 ПО НЕРАБ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6012064006600101
    // TEXT F^ Б^ А^ ’ _ G
    emit_text_word(TEXT_06, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST v6v7.lst:52 N_GEN 0110 КОМАНДА 07 010 0000 СЧ ШИФР-В1(М7)
// GENERATED/FROM-LST v6v7.lst:53 N_GEN 0111 КОМАНДА 14 020 0651 СБР МАСКО(М14)
// МАСКА ДЛЯ ОПРЕД.ОТД.
// GENERATED/FROM-LST/N2 L: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103060200651
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST v6v7.lst:54 N_GEN 0112 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST v6v7.lst:55 N_GEN 0113 КОМАНДА 15 31 0000 ПВ ИЗ10В8(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИЗ10В8=004644 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036015067104644
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST v6v7.lst:56 N_GEN 0114 КОМАНДА 01 000 0002 10002 ЗП РЯ2
// GENERATED/FROM-LST v6v7.lst:57 N_GEN 0115 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400000200360076
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST v6v7.lst:58 N_GEN 0116 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST v6v7.lst:59 N_GEN 0117 КОМАНДА 14 045 0015  СЛИ   М15(М14)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001560450015
    // TEXT 2 _ , I^ ∨ ,
    emit_text_word(TEXT_07, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST v6v7.lst:60 N_GEN 0118 КОМАНДА 15 010 0014 СЧ СМНАОТ(М15)
// GENERATED/FROM-LST v6v7.lst:61 N_GEN 0119 КОМАНДА 01 000 0001 10001 ЗП БУМАГА
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6410001404000001
    // TEXT ∨^ 0^ / ⏨ _ 1
    emit_text_word(TEXT_08, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST v6v7.lst:62 N_GEN 0120 КОМАНДА 00 011 0132  И     Е25
// GENERATED/FROM-LST v6v7.lst:63 N_GEN 0121 КОМАНДА 01 26 00165 10165 ПО НЕРА
// ОТД. НЕ РАБ.С БЮДЖЕТОМ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011013206600165
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST v6v7.lst:64 N_GEN 0122 КОМАНДА 01 010 0002 10002 СЧ РЯ2
// GENERATED/FROM-LST v6v7.lst:65 N_GEN 0123 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410000200360061
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST v6v7.lst:66 N_GEN 0124 КОМАНДА 01 011 0204 10204 И НОМО
// ВЫД. ИМЕННО НОМЕР
// GENERATED/FROM-LST v6v7.lst:67 N_GEN 0125 КОМАНДА 07-015 0115 ИЛИ
// ЯЧКАТ+7-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00007 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0411020434151040
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST v6v7.lst:68 N_GEN 0126 КОМАНДА 07-000 0115 ЗП
// ЯЧКАТ+7-В1(М7)
// GENERATED/FROM-LST v6v7.lst:70 N_GEN 0128 КОМАНДА 07 010 0000 СЧ ШИФР-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00007 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400104034101030
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST v6v7.lst:71 N_GEN 0129 КОМАНДА 14 020 0645 СБР МАСКД(М14)
// МАСКА ДЕЖУРНОЙ
// GENERATED/FROM-LST v6v7.lst:72 N_GEN 0130 КОМАНДА 14 012 0646 НТЖ ВА99(М14)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6020064560120646
    // TEXT G^ 1 Е^ F^ Б^ Ж^
    emit_text_word(TEXT_09, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST v6v7.lst:73 N_GEN 0131 КОМАНДА 17 24 00001  УИА   1(М17)
// GENERATED/FROM-LST v6v7.lst:74 N_GEN 0132 КОМАНДА 01 26 00036 10036 ПО ЗАНОМ
// ДА ЗАДАЧА ДЕЖУРН.
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7640000106600036
    emit_word(W_0024, f);
    // === SECTION: .АС17 ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST v6v7.lst:82 N_GEN 0140 КОМАНДА 15 24 77515 УИА 1-ДТ(М15)
// GENERATED/FROM-LST v6v7.lst:83 N_GEN 0141 КОМАНДА 17 24 00003 УИА 3(М17)
// ПРИЗ.ЭКСПР
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647751576400003
    emit_word(W_0025, f);
    // === SECTION: СТРОКА ===
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST v6v7.lst:84 N_GEN 0142 КОМАНДА 07 010 0000 СТРОКА СЧ
// ШИФР-В1(М7)
// GENERATED/FROM-LST v6v7.lst:85 N_GEN 0143 КОМАНДА 14 011 0647 И МАСКЭ(М14)
// МАСКА ЭКСПР.ЗАДАЧИ
// GENERATED/FROM-LST/N2 L: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103060110647
    emit_word(W_0026, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST v6v7.lst:86 N_GEN 0144 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST v6v7.lst:87 N_GEN 0145 КОМАНДА 15 012 1367 НТЖ
// ТБШЭЗ+ДТ-1(М15)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6220000064121367
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST v6v7.lst:88 N_GEN 0146 КОМАНДА 01 26 00036 10036 ПО ДАЭКС
// ЭКСПРЕС
// GENERATED/FROM-LST v6v7.lst:89 N_GEN 0147 КОМАНДА 01 22 00032 10032 МОДА
// СТРОКА
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660003606200032
    // TEXT ’ _ > * _ ‘
    emit_text_word(TEXT_10, f);
    // === SECTION: .АС13 ===
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST v6v7.lst:90 N_GEN 0148 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST v6v7.lst:93 N_GEN 0151 КОМАНДА 17 24 00002 УИА 2(М17)
// ЛИМИТ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6770000076400002
    emit_word(W_0029, f);
    // === SECTION: ЗАНОМ ===
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST v6v7.lst:96 N_GEN 0154 КОМАНДА 07 010 0000 ЗАНОМ СЧ
// ШИФР-В1(М7)
// GENERATED/FROM-LST v6v7.lst:97 N_GEN 0155 КОМАНДА 14 020 0641 СБР МАСКИ(М14)
// GENERATED/FROM-LST/N2 L: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103060200641
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST v6v7.lst:98 N_GEN 0156 КОМАНДА 14 012 0642 НТЖ ВА98(М14)
// GENERATED/FROM-LST v6v7.lst:99 N_GEN 0157 КОМАНДА 01 27 00042 10042 ПЕ ЗАНОМ1
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6012064206700042
    // TEXT F^ Б^ В^ ’ 0^ В
    emit_text_word(TEXT_11, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST v6v7.lst:100 N_GEN 0158 КОМАНДА 07 010 0000 СЧ
// ЯЧКАТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:101 N_GEN 0159 КОМАНДА 01 011 1763 11763 И
// =М9В’3777’
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103104111763
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST v6v7.lst:102 N_GEN 0160 КОМАНДА 15 24 77701 УИА -63(М15)
// GENERATED/FROM-LST v6v7.lst:103 N_GEN 0161 КОМАНДА 01 27 00075 10075 ПЕ НЕШТР
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647770106700075
    emit_word(W_0033, f);
    // === SECTION: .АС14 ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST v6v7.lst:106 N_GEN 0164 КОМАНДА 07-010 0115 СЧ
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST v6v7.lst:107 N_GEN 0165 КОМАНДА 17 015 0106 ИЛИ Е45(М17)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103774150106
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST v6v7.lst:108 N_GEN 0166 КОМАНДА 00 015 0130 ИЛИ Е27
// БЛОКИРОВ.
// GENERATED/FROM-LST v6v7.lst:109 N_GEN 0167 КОМАНДА 07-000 0115 ЗП
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015013034001037
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST v6v7.lst:111 N_GEN 0169 КОМАНДА 01 010 0001 10001 СЧ
// БУМАГА
// GENERATED/FROM-LST v6v7.lst:112 N_GEN 0170 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410000100112650
    // TEXT ⏨ 0^ 1 _ =^ И^
    emit_text_word(TEXT_12, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST v6v7.lst:113 N_GEN 0171 КОМАНДА 01 000 0002 10002 ЗП РЯ2
// GENERATED/FROM-LST v6v7.lst:114 N_GEN 0172 КОМАНДА 07-010 0115 СЧ
// ЯЧКАТ+5-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400000234101036
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST v6v7.lst:115 N_GEN 0173 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST v6v7.lst:116 N_GEN 0174 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036012000110546
    emit_word(W_0038, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST v6v7.lst:117 N_GEN 0175 КОМАНДА 07 017 0000 УМН
// К144-В1(М7)
// GENERATED/FROM-LST v6v7.lst:118 N_GEN 0176 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST/N2 L: +В1К/К144=010776 -В1К/В1К=010000 +extra 70000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3417077600310100
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST v6v7.lst:119 N_GEN 0177 КОМАНДА 01 006 0002 10002 ВЧОБ РЯ2
// GENERATED/FROM-LST v6v7.lst:120 N_GEN 0178 КОМАНДА 16 24 00024 УИА 20(М16)
// НЕТ БУМ.В БЮДЖ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0406000272400024
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST v6v7.lst:121 N_GEN 0179 КОМАНДА 01 27 01716 11716 ПЕ НЕТМА
// GENERATED/FROM-LST v6v7.lst:122 N_GEN 0180 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670171672400000
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST v6v7.lst:123 N_GEN 0181 КОМАНДА 15 24 77741 УИА -31(М15)
// ДЛЯ ПОИСКА ЗАМОР.
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647774102200000
    emit_word(W_0042, f);
    // === SECTION: СТРОК ===
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST v6v7.lst:125 N_GEN 0182 КОМАНДА 07 010 0000 СТРОК СЧ
// ШИФР-В1(М7)
// GENERATED/FROM-LST v6v7.lst:126 N_GEN 0183 КОМАНДА 14 011 0650 И МАСКАЗ(М14)
// МАСКА ЗАМОР.ЗАДАЧИ
// GENERATED/FROM-LST/N2 L: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103060110650
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST v6v7.lst:127 N_GEN 0184 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST v6v7.lst:128 N_GEN 0185 КОМАНДА 16 012 1500 НТЖ ЗАМОР(М16)
// ИЩЕМ ЗАМОР.
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6220000070121500
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST v6v7.lst:129 N_GEN 0186 КОМАНДА 01 26 00177 10177 ПО ДАЗАМ
// GENERATED/FROM-LST v6v7.lst:130 N_GEN 0187 КОМАНДА 16 25 00002  СЛИА  2(М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660017772500002
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST v6v7.lst:131 N_GEN 0188 КОМАНДА 01 22 00053 10053 МОДА
// СТРОК
// GENERATED/FROM-LST v6v7.lst:132 N_GEN 0189 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620005367700000
    // TEXT * _ Л ′^ 0^ _
    emit_text_word(TEXT_13, f);
    // === SECTION: .АС12 ===
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST v6v7.lst:134 N_GEN 0191 КОМАНДА 14 010 0014 СЧ НЕИЩ(М14)
// GENERATED/FROM-LST v6v7.lst:135 N_GEN 0192 КОМАНДА 00 011 0110  И     Е43
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6010001400110110
    // TEXT F^ 0^ / _ ⏨^ S
    emit_text_word(TEXT_14, f);
    // === SECTION: .АС10 ===
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST v6v7.lst:136 N_GEN 0193 КОМАНДА 15 24 77701 УИА -63(М15)
// GENERATED/FROM-LST v6v7.lst:139 N_GEN 0196 КОМАНДА 01 26 00075 10075 ПО НЕШТР
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647770106600075
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST v6v7.lst:140 N_GEN 0197 КОМАНДА 17 010 0127 СЧ Е28(М17)
// GENERATED/FROM-LST v6v7.lst:141 N_GEN 0198 КОМАНДА 01 011 0001 10001 И БУМАГА
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7410012704110001
    emit_word(W_0049, f);
    // === SECTION: .АС9 ===
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST v6v7.lst:142 N_GEN 0199 КОМАНДА 01 27 00075 10075 ПЕ НЕШТР
// НЕ ПРОВ.ВРЕМЯ
// GENERATED/FROM-LST v6v7.lst:146 N_GEN 0201 КОМАНДА 14 045 0017 СЛИ М17(М14)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670007560450017
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST v6v7.lst:147 N_GEN 0202 КОМАНДА 17 010 0014 СЧ ВРЕД-1(М17)
// GENERATED/FROM-LST v6v7.lst:148 N_GEN 0203 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7410001400112650
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST v6v7.lst:149 N_GEN 0204 КОМАНДА 01 000 0002 10002 ЗП РЯ2
// GENERATED/FROM-LST v6v7.lst:150 N_GEN 0205 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400000272400000
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST v6v7.lst:151 N_GEN 0206 КОМАНДА 00 005 0000  ВЧ    ВРЕМЯ
// GENERATED/FROM-LST v6v7.lst:152 N_GEN 0207 КОМАНДА 01 27 00067 10067 ПЕ ПРО
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005134506700067
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST v6v7.lst:153 N_GEN 0208 КОМАНДА 16 25 00001  СЛИА  1(М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7250000102200000
    emit_word(W_0054, f);
    // === SECTION: ПРО ===
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST v6v7.lst:155 N_GEN 0209 КОМАНДА 17 010 0014 ПРО СЧ
// ВРЕД-1(М17)
// GENERATED/FROM-LST v6v7.lst:156 N_GEN 0210 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7410001400360130
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST v6v7.lst:157 N_GEN 0211 КОМАНДА 01 000 0001 10001 ЗП РЯ3
// GENERATED/FROM-LST v6v7.lst:158 N_GEN 0212 КОМАНДА 00 005 0000  ВЧ    ВРЕМЯ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400000100051345
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST v6v7.lst:159 N_GEN 0213 КОМАНДА 01 27 00072 10072 ПЕ ПРОК
// GENERATED/FROM-LST v6v7.lst:160 N_GEN 0214 КОМАНДА 16 25 00002  СЛИА  2(М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670007272500002
    emit_word(W_0057, f);
    // === SECTION: ПРОК ===
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST v6v7.lst:161 N_GEN 0215 КОМАНДА 01 010 0002 10002 ПРОК СЧ
// РЯ2
// GENERATED/FROM-LST v6v7.lst:162 N_GEN 0216 КОМАНДА 01 005 0001 10001 ВЧ РЯ3
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410000204050001
    // TEXT ⏨ 0^ 2 ⏨ ∨ 1
    emit_text_word(TEXT_15, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST v6v7.lst:163 N_GEN 0217 КОМАНДА 01 27 00173 10173 ПЕ ХОДЫ
// GENERATED/FROM-LST v6v7.lst:164 N_GEN 0218 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670017300420016
    emit_word(W_0059, f);
    // === SECTION: .АС08 ===
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST v6v7.lst:165 N_GEN 0219 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST v6v7.lst:168 N_GEN 0222 КОМАНДА 01 26 00175 10175 ПО
// НЕТОВР
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012016206600175
    emit_word(W_0060, f);
    // === SECTION: НЕШТР ===
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST v6v7.lst:169 N_GEN 0223 КОМАНДА 07 010 0000 НЕШТР СЧ
// ШИФР-В1(М7)
// GENERATED/FROM-LST v6v7.lst:170 N_GEN 0224 КОМАНДА 14 011 0644 И МАСКШ(М14)
// GENERATED/FROM-LST/N2 L: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103060110644
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST v6v7.lst:171 N_GEN 0225 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST v6v7.lst:172 N_GEN 0226 КОМАНДА 15 012 1477 НТЖ
// ШТРАФ+63(М15)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6220000064121477
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST v6v7.lst:173 N_GEN 0227 КОМАНДА 01 26 00167 10167 ПО НЕРБ
// GENERATED/FROM-LST v6v7.lst:174 N_GEN 0228 КОМАНДА 01 22 00075 10075 МОДА
// НЕШТР
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660016706200075
    emit_word(W_0063, f);
    // === SECTION: .АС8 ===
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST v6v7.lst:175 N_GEN 0229 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6770000002200000
    emit_word(W_0064, f);
    // === SECTION: НЕРАБ ===
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST v6v7.lst:178 N_GEN 0231 КОМАНДА 01 010 1726 11726 НЕРАБ СЧ
// РЯ
// GENERATED/FROM-LST v6v7.lst:179 N_GEN 0232 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// ЗАХВАТ ДИСКОВ
// GENERATED/FROM-LST/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410172667175105
    emit_word(W_0065, f);
    // === SECTION: ПОВТШ ===
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST v6v7.lst:180 N_GEN 0233 КОМАНДА 01 010 1726 11726 ПОВТШ СЧ
// РЯ
// GENERATED/FROM-LST v6v7.lst:181 N_GEN 0234 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТ.ШИФРОВ ЗАДАЧ
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410172673105176
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST v6v7.lst:182 N_GEN 0235 КОМАНДА 01 010 1726 11726 СЧ РЯ
// GENERATED/FROM-LST v6v7.lst:183 N_GEN 0236 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410172600130132
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST v6v7.lst:184 N_GEN 0237 КОМАНДА 01 000 0002 10002 ЗП РЯ2
// GENERATED/FROM-LST v6v7.lst:185 N_GEN 0238 КОМАНДА 06 24 77602 УИА -126(М6)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400000232477602
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST v6v7.lst:186 N_GEN 0239 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ1-В1(М7)
// GENERATED/FROM-LST v6v7.lst:187 N_GEN 0240 КОМАНДА 01 012 0637 10637 НТЖ
// ЖДЕМТТ
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ1=011064 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106404120637
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST v6v7.lst:188 N_GEN 0241 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v6v7.lst:189 N_GEN 0242 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000356400000
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST v6v7.lst:190 N_GEN 0243 КОМАНДА 01 26 00211 10211 ПО ТЕ1
// ТЕРМИНАЛЬНАЯ ЗАДАЧА
// GENERATED/FROM-LST v6v7.lst:191 N_GEN 0244 КОМАНДА 07 010 0000 СЧ
// НОМЕРЗ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660021134100031
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST v6v7.lst:192 N_GEN 0245 КОМАНДА 01 26 00113 10113 ПО
// НЕТЕЛЕ
// GENERATED/FROM-LST v6v7.lst:193 N_GEN 0246 КОМАНДА 00 012 0000  НТЖ   П30
// GENERATED/FROM-LST/N2 R: +ДИСП70/П30=000526 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660011300120526
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST v6v7.lst:194 N_GEN 0247 КОМАНДА 01 26 00205 10205 ПО ТЕ
// ФОРМ.ОТ ПР
// GENERATED/FROM-LST v6v7.lst:195 N_GEN 0248 КОМАНДА 07-010 0115 СЧ
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660020534101037
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST v6v7.lst:196 N_GEN 0249 КОМАНДА 00 011 0131  И     Е26
// GENERATED/FROM-LST v6v7.lst:197 N_GEN 0250 КОМАНДА 01 27 00205 10205 ПЕ ТЕ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011013106700205
    emit_word(W_0074, f);
    // === SECTION: НЕТЕЛЕ ===
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST v6v7.lst:198 N_GEN 0251 КОМАНДА 07 010 0000 НЕТЕЛЕ СЧ
// СТПАСП-В1(М7)
// GENERATED/FROM-LST v6v7.lst:199 N_GEN 0252 КОМАНДА 00 011 0124  И     Е31
// GENERATED/FROM-LST/N2 L: +В1К/СТПАСП=011073 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410107300110124
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST v6v7.lst:200 N_GEN 0253 КОМАНДА 01 26 00122 10122 ПО НТ
// GENERATED/FROM-LST v6v7.lst:201 N_GEN 0254 КОМАНДА 16 24 77602 УИА -126(М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660012272477602
    emit_word(W_0076, f);
    // === SECTION: НЕТЕ ===
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST v6v7.lst:202 N_GEN 0255 КОМАНДА 07 010 0000 НЕТЕ СЧ
// ШИФР-В1(М7)
// GENERATED/FROM-LST v6v7.lst:203 N_GEN 0256 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST/N2 L: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103062200000
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST v6v7.lst:204 N_GEN 0257 КОМАНДА 16 012 0177 НТЖ 127(М16)
// GENERATED/FROM-LST v6v7.lst:205 N_GEN 0258 КОМАНДА 01 26 01714 11714 ПО
// ЕСТЬЗД
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7012017706601714
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST v6v7.lst:206 N_GEN 0259 КОМАНДА 07 010 0000 СЧ ШИФР-В1(М7)
// GENERATED/FROM-LST v6v7.lst:207 N_GEN 0260 КОМАНДА 14 22 00400 МОДА 256(М14)
// GENERATED/FROM-LST/N2 L: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103062200400
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST v6v7.lst:208 N_GEN 0261 КОМАНДА 16 012 0177 НТЖ 127(М16)
// GENERATED/FROM-LST v6v7.lst:211 N_GEN 0262 КОМАНДА 01 26 01714 11714 ПО
// ЕСТЬЗД
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7012017706601714
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST v6v7.lst:212 N_GEN 0263 КОМАНДА 01 22 00115 10115 МОДА
// НЕТЕ
// GENERATED/FROM-LST v6v7.lst:213 N_GEN 0264 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620011573700000
    emit_word(W_0081, f);
    // === SECTION: НТ ===
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST v6v7.lst:215 N_GEN 0266 КОМАНДА 07-010 0115 СЧ
// ЯЧКАТ+7-В1(М7)
// GENERATED/FROM-LST v6v7.lst:216 N_GEN 0267 КОМАНДА 00 011 0000  И     Е44П42
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00007 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е44П42=000470 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410104000110470
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST v6v7.lst:217 N_GEN 0268 КОМАНДА 00 012 0000  НТЖ   Е44П42
// GENERATED/FROM-LST v6v7.lst:218 N_GEN 0269 КОМАНДА 01 26 00152 10152 ПО НЕТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е44П42=000470 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012047006600152
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST v6v7.lst:219 N_GEN 0270 КОМАНДА 16 24 77700 УИА -64(М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7247770002200000
    emit_word(W_0084, f);
    // === SECTION: ПЛАН ===
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST v6v7.lst:221 N_GEN 0271 КОМАНДА 14 22 00700 ПЛАН МОДА
// КПЛАН(М14)
// GENERATED/FROM-LST v6v7.lst:222 N_GEN 0272 КОМАНДА 16 010 0100  СЧ    64(М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6220070070100100
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST v6v7.lst:223 N_GEN 0273 КОМАНДА 01 26 00171 10171 ПО ПЛА
// GENERATED/FROM-LST v6v7.lst:224 N_GEN 0274 КОМАНДА 07 012 0000 НТЖ
// ШИФР-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660017134121030
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST v6v7.lst:225 N_GEN 0275 КОМАНДА 01 26 00136 10136 ПО НАШЛИ
// GENERATED/FROM-LST v6v7.lst:226 N_GEN 0276 КОМАНДА 01 000 0003 10003 ЗП РЯ4
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660013604000003
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST v6v7.lst:227 N_GEN 0277 КОМАНДА 00 010 0000  СЧ    Е46П48
// GENERATED/FROM-LST v6v7.lst:228 N_GEN 0278 КОМАНДА 00 015 0106  ИЛИ   Е45
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е46П48=000220 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010022000150106
    emit_word(W_0088, f);
    // === SECTION: СЛЦШ ===
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST v6v7.lst:229 N_GEN 0279 КОМАНДА 01 000 0001 10001 СЛЦШ ЗП
// РЯ3
// GENERATED/FROM-LST v6v7.lst:230 N_GEN 0280 КОМАНДА 01 011 0003 10003 И РЯ4
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400000104110003
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST v6v7.lst:231 N_GEN 0281 КОМАНДА 01 26 00134 10134 ПО ПРОП
// GENERATED/FROM-LST v6v7.lst:232 N_GEN 0282 КОМАНДА 07 012 0000 НТЖ
// ШИФР-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660013434121030
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST v6v7.lst:233 N_GEN 0283 КОМАНДА 01 020 0001 10001 СБР РЯ3
// GENERATED/FROM-LST v6v7.lst:234 N_GEN 0284 КОМАНДА 00 012 0000  НТЖ   Е46П48
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е46П48=000220 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0420000100120220
    emit_word(W_0091, f);
    // === SECTION: ПРОП ===
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST v6v7.lst:235 N_GEN 0285 КОМАНДА 01 27 00171 10171 ПРОП ПЕ
// ПЛА
// GENERATED/FROM-LST v6v7.lst:236 N_GEN 0286 КОМАНДА 01 010 0001 10001 СЧ РЯ3
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670017104100001
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST v6v7.lst:237 N_GEN 0287 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST v6v7.lst:238 N_GEN 0288 КОМАНДА 01 27 00131 10131 ПЕ СЛЦШ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010406700131
    emit_word(W_0093, f);
    // === SECTION: НАШЛИ ===
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST v6v7.lst:239 N_GEN 0289 КОМАНДА 14 22 00701 НАШЛИ МОДА
// КПЛАН+1(М14)
// GENERATED/FROM-LST v6v7.lst:240 N_GEN 0290 КОМАНДА 16 010 0100  СЧ    64(М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6220070170100100
    emit_word(W_0094, f);
    // === SECTION: ВЕР1 ===
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST v6v7.lst:241 N_GEN 0291 КОМАНДА 01 020 1757 11757 ВЕР1 СБР
// КГ
// GENERATED/FROM-LST v6v7.lst:242 N_GEN 0292 КОМАНДА 00 036 0115  СДА   64+13
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0420175700360115
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST v6v7.lst:243 N_GEN 0293 КОМАНДА 07-015 0115 ИЛИ
// ЯЧКАТ+5-В1(М7)
// GENERATED/FROM-LST v6v7.lst:244 N_GEN 0294 КОМАНДА 07-000 0115 ЗП
// ЯЧКАТ+5-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00005 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415103634001036
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST v6v7.lst:245 N_GEN 0295 КОМАНДА 00 036 0065  СДА   64-11
// GENERATED/FROM-LST v6v7.lst:246 N_GEN 0296 КОМАНДА 07-012 0115 НТЖ
// ЯЧКАТ+7-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00007 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036006534121040
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST v6v7.lst:247 N_GEN 0297 КОМАНДА 00 011 0000  И     Е44П42
// GENERATED/FROM-LST v6v7.lst:248 N_GEN 0298 КОМАНДА 07-012 0115 НТЖ
// ЯЧКАТ+7-В1(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е44П42=000470 +extra 10000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00007 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011047034121040
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST v6v7.lst:249 N_GEN 0299 КОМАНДА 07-000 0115 ЗП
// ЯЧКАТ+7-В1(М7)
// GENERATED/FROM-LST v6v7.lst:250 N_GEN 0300 КОМАНДА 01 000 1760 11760 ЗП ППР
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400104004001760
    emit_word(W_0099, f);
    // === SECTION: УХ ===
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST v6v7.lst:251 N_GEN 0301 КОМАНДА 07 010 0000 УХ СЧ
// НОМЕРЗ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:252 N_GEN 0302 КОМАНДА 01 26 00146 10146 ПО ДА
// GENERATED/FROM-LST/N2 L: +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003106600146
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST v6v7.lst:253 N_GEN 0303 КОМАНДА 00 011 0000  И     ЕЗП
// GENERATED/FROM-LST v6v7.lst:254 N_GEN 0304 КОМАНДА 01 26 00152 10152 ПО НЕТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕЗП=000154 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011015406600152
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST v6v7.lst:256 N_GEN 0306 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ1-В1(М7)
// GENERATED/FROM-LST v6v7.lst:257 N_GEN 0307 КОМАНДА 01 015 1760 11760 ИЛИ ППР
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ1=011064 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106404151760
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST v6v7.lst:258 N_GEN 0308 КОМАНДА 01 27 00152 10152 ПЕ НЕТ
// ЗАД.ЖДУ ТЕЛ КАТ ПРИО
// GENERATED/FROM-LST v6v7.lst:259 N_GEN 0309 КОМАНДА 00 010 0000  СЧ    ПОРВВО
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧРЖПЛ=002313 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670015200102313
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST v6v7.lst:260 N_GEN 0310 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST v6v7.lst:261 N_GEN 0311 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051500360076
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST v6v7.lst:262 N_GEN 0312 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST v6v7.lst:263 N_GEN 0313 КОМАНДА 16 045 0006 СЛИ М6(М16)
// РЕЗЕРВИР.МЕСТО В НОМ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001670450006
    emit_word(W_0105, f);
    // === SECTION: НЕТ ===
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST v6v7.lst:264 N_GEN 0314 КОМАНДА 14 22 00000 НЕТ МОДА (М14)
// GENERATED/FROM-LST v6v7.lst:265 N_GEN 0315 КОМАНДА 13 22 00000  МОДА  (М13)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6220000056200000
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST v6v7.lst:266 N_GEN 0316 КОМАНДА 06 010 0177  СЧ    127(М6)
// GENERATED/FROM-LST v6v7.lst:267 N_GEN 0317 КОМАНДА 01 26 00217 10217 ПО ТЕЛЕ1
// ЕСТЬ СВ.МЕСТО
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010017706600217
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST v6v7.lst:268 N_GEN 0318 КОМАНДА 01 22 00152 10152 МОДА НЕТ
// GENERATED/FROM-LST v6v7.lst:269 N_GEN 0319 КОМАНДА 06 37 00000  ЦИКЛ  (М6)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620015233700000
    emit_word(W_0108, f);
    // === SECTION: .АС103 ===
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST v6v7.lst:270 N_GEN 0320 КОМАНДА 01 22 01703 11703 МОДА
// НЕТМСТ
// GENERATED/FROM-LST v6v7.lst:273 N_GEN 0323 КОМАНДА 13 35 00000  ПИНО  (М13)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620170357500000
    emit_word(W_0109, f);
    // === SECTION: .АС102 ===
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST v6v7.lst:277 N_GEN 0325 КОМАНДА 06 24 77602 УИА -126(М6)
// НА 2-Й КАТАЛОГ
// GENERATED/FROM-LST v6v7.lst:278 N_GEN 0326 КОМАНДА 13 24 00400 УИА 256(М13)
// ОБЫЧНАЯ ЗАДАЧА
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3247760256400400
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST v6v7.lst:279 N_GEN 0327 КОМАНДА 01 010 0002 10002 СЧ РЯ2
// GENERATED/FROM-LST v6v7.lst:280 N_GEN 0328 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410000200130132
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST v6v7.lst:281 N_GEN 0329 КОМАНДА 01 000 0002 10002 ЗП РЯ2
// GENERATED/FROM-LST v6v7.lst:282 N_GEN 0330 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ1-В1(М7) ВО 2 СО ЖДЕМ НЕ ПОМЕЩАТЬ
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ1=011064 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400000234101064
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST v6v7.lst:283 N_GEN 0331 КОМАНДА 01 27 01703 11703 ПЕ
// НЕТМСТ
// GENERATED/FROM-LST v6v7.lst:284 N_GEN 0332 КОМАНДА 14 010 0601 СЧ ’601’(М14)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670170360100601
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST v6v7.lst:285 N_GEN 0333 КОМАНДА 01 27 00152 10152 ПЕ НЕТ
// GENERATED/FROM-LST v6v7.lst:286 N_GEN 0334 КОМАНДА 00 010 0000  СЧ    ПОРВВО
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧРЖПЛ=002313 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670015200102313
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST v6v7.lst:287 N_GEN 0335 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST v6v7.lst:288 N_GEN 0336 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051500360076
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST v6v7.lst:289 N_GEN 0337 КОМАНДА 14 000 0601 ЗП ’601’(М14)
// GENERATED/FROM-LST v6v7.lst:290 N_GEN 0338 КОМАНДА 01 30 00152 10152 ПБ НЕТ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6000060107000152
    emit_word(W_0116, f);
    // === SECTION: НЕРА ===
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST v6v7.lst:291 N_GEN 0339 КОМАНДА 14 010 0014 НЕРА СЧ
// НЕИЩ(М14)
// GENERATED/FROM-LST v6v7.lst:292 N_GEN 0340 КОМАНДА 00 011 0112  И     Е41
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6010001400110112
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST v6v7.lst:293 N_GEN 0341 КОМАНДА 01 26 00101 10101 ПО НЕРАБ
// РАЗРЕШЕНО РАБОТАТЬ ВСЕМ
// GENERATED/FROM-LST v6v7.lst:294 N_GEN 0342 КОМАНДА 00 010 0130  СЧ    Е27
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660010100100130
    emit_word(W_0118, f);
    // === SECTION: .АС6 ===
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST v6v7.lst:297 N_GEN 0345 КОМАНДА 00 015 0104 НЕРБ ИЛИ Е47
// ШТР КТО НЕ ПОДКЛ К БЮДЖ
// GENERATED/FROM-LST v6v7.lst:299 N_GEN 0347 КОМАНДА 07-015 0115 ИЛИ
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015010434151037
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST v6v7.lst:300 N_GEN 0348 КОМАНДА 07-000 0115 ЗП
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST v6v7.lst:301 N_GEN 0349 КОМАНДА 01 30 00101 10101 ПБ НЕРАБ
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400103707000101
    emit_word(W_0120, f);
    // === SECTION: ПЛА ===
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST v6v7.lst:302 N_GEN 0350 КОМАНДА 16 25 00002 ПЛА СЛИА
// 2(М16)
// GENERATED/FROM-LST v6v7.lst:303 N_GEN 0351 КОМАНДА 01 22 00144 10144 МОДА УХ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7250000206200144
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST v6v7.lst:304 N_GEN 0352 КОМАНДА 16 34 00000  ПИО   (М16)
// GENERATED/FROM-LST v6v7.lst:305 N_GEN 0353 КОМАНДА 01 30 00125 10125 ПБ ПЛАН
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7340000007000125
    emit_word(W_0122, f);
    // === SECTION: ХОДЫ ===
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST v6v7.lst:306 N_GEN 0354 КОМАНДА 00 042 0016 ХОДЫ СЧИ М16
// GENERATED/FROM-LST v6v7.lst:307 N_GEN 0355 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001600120161
    emit_word(W_0123, f);
    // === SECTION: .АС5 ===
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST v6v7.lst:310 N_GEN 0358 КОМАНДА 01 26 00075 10075 ПО НЕШТР
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660007502200000
    emit_word(W_0124, f);
    // === SECTION: НЕТОВР ===
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST v6v7.lst:312 N_GEN 0359 КОМАНДА 14 010 0014 НЕТОВР СЧ
// НЕИЩ(М14)
// GENERATED/FROM-LST v6v7.lst:313 N_GEN 0360 КОМАНДА 00 011 0127  И     Е28
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6010001400110127
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST v6v7.lst:314 N_GEN 0361 КОМАНДА 01 26 00167 10167 ПО НЕРБ
// GENERATED/FROM-LST v6v7.lst:315 N_GEN 0362 КОМАНДА 01 30 01715 11715 ПБ
// НЕВОВР
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660016707001715
    emit_word(W_0126, f);
    // === SECTION: ДАЗАМ ===
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST v6v7.lst:316 N_GEN 0363 КОМАНДА 00 042 0016 ДАЗАМ СЧИ М16
// GENERATED/FROM-LST v6v7.lst:317 N_GEN 0364 КОМАНДА 00 036 0067 СДА 64-9
// ПОЛУЧАЕМ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001600360067
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST v6v7.lst:318 N_GEN 0365 КОМАНДА 07-015 0115 ИЛИ
// ЯЧКАТ+5-В1(М7) С11 ПО 16 РР
// GENERATED/FROM-LST v6v7.lst:319 N_GEN 0366 КОМАНДА 07-000 0115 ЗП
// ЯЧКАТ+5-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00005 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415103634001036
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST v6v7.lst:320 N_GEN 0367 КОМАНДА 07-010 0115 СЧ
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST v6v7.lst:321 N_GEN 0368 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103700150103
    emit_word(W_0129, f);
    // === SECTION: ЗПК ===
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST v6v7.lst:322 N_GEN 0369 КОМАНДА 07-000 0115 ЗПК ЗП
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST v6v7.lst:323 N_GEN 0370 КОМАНДА 01 30 00101 10101 ПБ НЕРАБ
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400103707000101
    emit_word(W_0130, f);
    // === SECTION: ЗОН710 ===
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST v6v7.lst:325 N_GEN 0372 КОМАНДА 0000014300 000000 ЗОН710
// КОНД М24В’143’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000014300000000
    emit_word(W_0131, f);
    // === SECTION: НОМО ===
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST v6v7.lst:326 N_GEN 0373 КОМАНДА 0000000037 700000 НОМО
// КОНД М15В’377’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000037700000
    emit_word(W_0132, f);
    // === SECTION: ТЕ ===
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST v6v7.lst:331 N_GEN 0378 КОМАНДА 07-010 0115 ТЕ СЧ
// ЯЧКАТ+7-В1(М7)
// GENERATED/FROM-LST v6v7.lst:332 N_GEN 0379 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00007 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410104000110220
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST v6v7.lst:333 N_GEN 0380 КОМАНДА 01 27 00210 10210 ПЕ ТЕ2
// GENERATED/FROM-LST v6v7.lst:334 N_GEN 0381 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670021000100221
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST v6v7.lst:335 N_GEN 0382 КОМАНДА 00 036 0023  СДА   64-45
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036002302200000
    emit_word(W_0135, f);
    // === SECTION: ТЕ2 ===
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST v6v7.lst:337 N_GEN 0383 КОМАНДА 00 015 0110 ТЕ2 ИЛИ Е43
// СФ. ОС=РЕАЛ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015011002200000
    emit_word(W_0136, f);
    // === SECTION: ТЕ1 ===
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST v6v7.lst:341 N_GEN 0384 КОМАНДА 00 015 0107 ТЕ1 ИЛИ Е44
// GENERATED/FROM-LST v6v7.lst:343 N_GEN 0386 КОМАНДА 00 015 0111  ИЛИ   Е42
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015010700150111
    emit_word(W_0137, f);
    // === SECTION: .АС1 ===
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST v6v7.lst:345 N_GEN 0388 КОМАНДА 07-015 0115 ИЛИ
// ЯЧКАТ+7-В1(М7)
// GENERATED/FROM-LST v6v7.lst:346 N_GEN 0389 КОМАНДА 07-000 0115 ЗП
// ЯЧКАТ+7-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00007 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415104034001040
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST v6v7.lst:347 N_GEN 0390 КОМАНДА 07-010 0115 СЧ
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST v6v7.lst:348 N_GEN 0391 КОМАНДА 00 015 0122  ИЛИ   Е33
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103700150122
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST v6v7.lst:349 N_GEN 0392 КОМАНДА 07-000 0115 ЗП
// ЯЧКАТ+6-В1(М7) ВКЛ.НА МАШИНЕ.НОМЕР ЗАНЕСЕН
// GENERATED/FROM-LST v6v7.lst:350 N_GEN 0393 КОМАНДА 01 30 00113 10113 ПБ
// НЕТЕЛЕ
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400103707000113
    emit_word(W_0140, f);
    // === SECTION: ЕСГ ===
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST v6v7.lst:351 N_GEN 0394 КОМАНДА 07-010 0115 ЕСГ СЧ
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST v6v7.lst:352 N_GEN 0395 КОМАНДА 00 015 0121  ИЛИ   Е34
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103700150121
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST v6v7.lst:353 N_GEN 0396 КОМАНДА 07-000 0115 ЗП
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST v6v7.lst:354 N_GEN 0397 КОМАНДА 01 30 00226 10226 ПБ НМ
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400103707000226
    emit_word(W_0142, f);
    // === SECTION: ТЕЛЕ1 ===
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST v6v7.lst:356 N_GEN 0399 КОМАНДА 06 25 00177 ТЕЛЕ1 СЛИА
// 127(М6) НОМЕР В КАТАЛ.ШИФРОВ
// GENERATED/FROM-LST v6v7.lst:357 N_GEN 0400 КОМАНДА 14 010 0601 СЧ ’601’(М14)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3250017760100601
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST v6v7.lst:358 N_GEN 0401 КОМАНДА 07-000 0115 ЗП
// СО6+1-В1(М7)
// GENERATED/FROM-LST v6v7.lst:359 N_GEN 0402 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST/N2 L: +В1К/СО6=011000 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400100100420013
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST v6v7.lst:360 N_GEN 0403 КОМАНДА 07 000 0000 ЗП СО13-В1(М7)
// GENERATED/FROM-LST v6v7.lst:361 N_GEN 0404 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST/N2 L: +В1К/СО13=010777 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400077700420006
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST v6v7.lst:362 N_GEN 0405 КОМАНДА 07 000 0000 ЗП СО6-В1(М7)
// GENERATED/FROM-LST v6v7.lst:363 N_GEN 0406 КОМАНДА 16 24 77751 УИА -23(М16)
// ГРИФ
// GENERATED/FROM-LST/N2 L: +В1К/СО6=011000 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400100072477751
    emit_word(W_0146, f);
    // === SECTION: НГ ===
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST v6v7.lst:364 N_GEN 0407 КОМАНДА 14 22 01710 НГ МОДА
// ГР(М14)
// GENERATED/FROM-LST v6v7.lst:365 N_GEN 0408 КОМАНДА 16 010 0027  СЧ    23(М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6220171070100027
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST v6v7.lst:366 N_GEN 0409 КОМАНДА 07 012 0000 НТЖ
// ШИФР-В1(М7)
// GENERATED/FROM-LST v6v7.lst:367 N_GEN 0410 КОМАНДА 01 26 00215 10215 ПО ЕСГ
// GENERATED/FROM-LST/N2 L: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3412103006600215
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST v6v7.lst:368 N_GEN 0411 КОМАНДА 01 22 00223 10223 МОДА НГ
// GENERATED/FROM-LST v6v7.lst:369 N_GEN 0412 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620022373700000
    emit_word(W_0149, f);
    // === SECTION: ПОВТБ ===
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST v6v7.lst:371 N_GEN 0414 КОМАНДА 01 010 0002 10002 ПОВТБ СЧ
// РЯ2
// GENERATED/FROM-LST v6v7.lst:372 N_GEN 0415 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТ.БОЛЬШ.КАТАЛОГА
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410000273105176
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST v6v7.lst:373 N_GEN 0416 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v6v7.lst:374 N_GEN 0417 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300420013
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST v6v7.lst:375 N_GEN 0418 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST v6v7.lst:376 N_GEN 0419 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010100400012
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST v6v7.lst:377 N_GEN 0420 КОМАНДА 06 045 0012 СЛИ М12(М6)
// НОМЕР ШИФРА:≥200-ТЕРМИН.ЗАДАЧИ
// GENERATED/FROM-LST v6v7.lst:378 N_GEN 0421 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3045001200420006
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST v6v7.lst:379 N_GEN 0422 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST v6v7.lst:380 N_GEN 0423 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007500400016
    emit_word(W_0154, f);
    // === SECTION: ПОВТВ ===
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST v6v7.lst:383 N_GEN 0426 КОМАНДА 00 042 0012 ПОВТВ СЧИ М12
// GENERATED/FROM-LST v6v7.lst:384 N_GEN 0427 КОМАНДА 00 036 0030  СДА   64-40
// COMMENT-SOURCE v6v7.be:376 ****ВО 2 Б.К. ТАКЖЕ ПРИСУТ.
// COMMENT-SOURCE v6v7.be:377 ** НОМЕР
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001200360030
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST v6v7.lst:385 N_GEN 0428 КОМАНДА 07 015 0000 ИЛИ
// ЯЧКАТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:386 N_GEN 0429 КОМАНДА 07 000 0000 ЗП
// ЯЧКАТ-В1(М7) НОМЕР ШИФРА
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415103134001031
    emit_word(W_0156, f);
    // === SECTION: ТПОР ===
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST v6v7.lst:388 N_GEN 0431 КОМАНДА 15 24 00000 ТПОР УИА
// 0(М15)
// GENERATED/FROM-LST v6v7.lst:389 N_GEN 0432 КОМАНДА 07-010 0115 СЧ
// ЯЧКАТ+7-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00007 +extra 00000
// COMMENT-SOURCE v6v7.be:382 ***РАЗДЕЛЕНИЕ НА КЛАССЫ И ПРИСВ. ПРИОРИТЕТОВ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6640000034101040
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST v6v7.lst:390 N_GEN 0433 КОМАНДА 00 011 0000  И     Е44П42
// GENERATED/FROM-LST v6v7.lst:391 N_GEN 0434 КОМАНДА 01 27 00265 10265 ПЕ
// ЗАНПРИ ЭТО РЕАЛЬН.,СЛУЖ.ТЕРМ.
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е44П42=000470 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011047006700265
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST v6v7.lst:392 N_GEN 0435 КОМАНДА 00 010 0000  СЧ    ПОРВВО
// GENERATED/FROM-LST v6v7.lst:393 N_GEN 0436 КОМАНДА 00 011 0153  И     Е8
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧРЖПЛ=002313 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010231300110153
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST v6v7.lst:394 N_GEN 0437 КОМАНДА 01 26 00243 10243 ПО ТП НЕ
// ВЫД. ФОРМ. С ТЕРМИНАЛА
// GENERATED/FROM-LST v6v7.lst:395 N_GEN 0438 КОМАНДА 07 010 0000 СЧ
// НОМЕРЗ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660024334100031
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST v6v7.lst:396 N_GEN 0439 КОМАНДА 01 26 00243 10243 ПО ТП НЕ
// ФОРМ
// GENERATED/FROM-LST v6v7.lst:397 N_GEN 0440 КОМАНДА 00 010 0107  СЧ    Е44
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660024300100107
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST v6v7.lst:398 N_GEN 0441 КОМАНДА 01 30 00265 10265 ПБ
// ЗАНПРИ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700026502200000
    emit_word(W_0162, f);
    // === SECTION: ТП ===
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST v6v7.lst:400 N_GEN 0442 КОМАНДА 07 010 0000 ТП СЧ
// ЯЧКАТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:401 N_GEN 0443 КОМАНДА 00 036 0044  СДА   64-28
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103100360044
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST v6v7.lst:402 N_GEN 0444 КОМАНДА 01 000 0001 10001 ЗП ЯЧКУ
// GENERATED/FROM-LST v6v7.lst:403 N_GEN 0445 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400000100230000
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST v6v7.lst:406 N_GEN 0446 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST v6v7.lst:407 N_GEN 0447 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001500100163
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST v6v7.lst:408 N_GEN 0448 КОМАНДА 15 036 0100  СДА   64(М15)
// GENERATED/FROM-LST v6v7.lst:409 N_GEN 0449 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6436010000120163
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST v6v7.lst:410 N_GEN 0450 КОМАНДА 00 011 0000  И     ВРКЛАС
// GENERATED/FROM-LST v6v7.lst:411 N_GEN 0451 КОМАНДА 00 022 0000  ЧЕД   0
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧРЖПЛ=002313 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011231300220000
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST v6v7.lst:412 N_GEN 0452 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST v6v7.lst:413 N_GEN 0453 КОМАНДА 00 010 0000  СЧ    ПОРВВО
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧРЖПЛ=002313 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001500102313
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST v6v7.lst:414 N_GEN 0454 КОМАНДА 00 011 0150  И     Е11
// GENERATED/FROM-LST v6v7.lst:415 N_GEN 0455 КОМАНДА 01 26 00253 10253 ПО ДИФКЛ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011015006600253
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST v6v7.lst:416 N_GEN 0456 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST v6v7.lst:417 N_GEN 0457 КОМАНДА 01 30 00263 10263 ПБ КДИФ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000007000263
    emit_word(W_0170, f);
    // === SECTION: ДИФКЛ ===
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST v6v7.lst:418 N_GEN 0458 КОМАНДА 01 22 00261 10261 ДИФКЛ
// МОДА ДИФ0
// GENERATED/FROM-LST v6v7.lst:419 N_GEN 0459 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620026167400000
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST v6v7.lst:420 N_GEN 0460 КОМАНДА 15 010 0102 СЧ Е48-1(М15)
// GENERATED/FROM-LST v6v7.lst:421 N_GEN 0461 КОМАНДА 00 021 0000  РЗБ   ВРКЛАС
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧРЖПЛ=002313 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6410010200212313
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST v6v7.lst:422 N_GEN 0462 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST v6v7.lst:423 N_GEN 0463 КОМАНДА 01 015 0001 10001 ИЛИ ЯЧКУ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007704150001
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST v6v7.lst:424 N_GEN 0464 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST v6v7.lst:425 N_GEN 0465 КОМАНДА 00 031 0000  СЧМР  0
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0023000000310000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST v6v7.lst:426 N_GEN 0466 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/FROM-LST v6v7.lst:427 N_GEN 0467 КОМАНДА 00 012 0000  НТЖ   Е46П48
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е46П48=000220 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011022000120220
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST v6v7.lst:428 N_GEN 0468 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST v6v7.lst:429 N_GEN 0469 КОМАНДА 01 30 00263 10263 ПБ КДИФ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010707000263
    emit_word(W_0176, f);
    // === SECTION: ДИФ0 ===
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST v6v7.lst:430 N_GEN 0470 КОМАНДА 01 010 0001 10001 ДИФ0 СЧ
// ЯЧКУ
// GENERATED/FROM-LST v6v7.lst:431 N_GEN 0471 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410000100230000
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST v6v7.lst:432 N_GEN 0472 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST v6v7.lst:433 N_GEN 0473 КОМАНДА 00 036 0032  СДА   64-38
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010100360032
    emit_word(W_0178, f);
    // === SECTION: КДИФ ===
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST v6v7.lst:434 N_GEN 0474 КОМАНДА 01 000 0003 10003 КДИФ ЗП
// РЯ4
// GENERATED/FROM-LST v6v7.lst:435 N_GEN 0475 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400000300420015
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST v6v7.lst:436 N_GEN 0476 КОМАНДА 00 036 0027  СДА   64-41
// GENERATED/FROM-LST v6v7.lst:437 N_GEN 0477 КОМАНДА 01 015 0003 10003 ИЛИ РЯ4
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036002704150003
    emit_word(W_0180, f);
    // === SECTION: ЗАНПРИ ===
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST v6v7.lst:438 N_GEN 0478 КОМАНДА 07-015 0115 ЗАНПРИ ИЛИ
// ЯЧКАТ+7-В1(М7)
// GENERATED/FROM-LST v6v7.lst:439 N_GEN 0479 КОМАНДА 07-000 0115 ЗП
// ЯЧКАТ+7-В1(М7) ПРИЗН.ОТЛАД.ЗАДАЧИ
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00007 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415104034001040
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST v6v7.lst:442 N_GEN 0482 КОМАНДА 14 044 0011 УИИ М11(М14)
// GENERATED/FROM-LST v6v7.lst:443 N_GEN 0483 КОМАНДА 07-010 0115 СЧ
// ЯЧКАТ+7-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00007 +extra 00000
// COMMENT-SOURCE v6v7.be:432 **ВО 2 Б.К. ТОЖЕ
// COMMENT-SOURCE v6v7.be:433 ** ОЧЕРЕДЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6044001134101040
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST v6v7.lst:444 N_GEN 0484 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST v6v7.lst:445 N_GEN 0485 КОМАНДА 00 036 0132  СДА   64+26
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007500360132
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST v6v7.lst:446 N_GEN 0486 КОМАНДА 00 012 0000  НТЖ   П77777
// GENERATED/FROM-LST v6v7.lst:447 N_GEN 0487 КОМАНДА 01 000 0003 10003 ЗП РЯ4
// ВЕС ЗАДАЧИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016604000003
    emit_word(W_0184, f);
    // === SECTION: ПРИТ ===
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST v6v7.lst:448 N_GEN 0488 КОМАНДА 11 010 0007 ПРИТ СЧ 7(М11)
// GENERATED/FROM-LST v6v7.lst:449 N_GEN 0489 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4410000700110231
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST v6v7.lst:450 N_GEN 0490 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST v6v7.lst:451 N_GEN 0491 КОМАНДА 01 26 00300 10300 ПО ПРИТ1
// 1-Я ЗАДАЧА
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001206600300
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST v6v7.lst:452 N_GEN 0492 КОМАНДА 14 045 0012 СЛИ М12(М14)
// GENERATED/FROM-LST v6v7.lst:453 N_GEN 0493 КОМАНДА 12 010 0007  СЧ    7(М12)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6045001250100007
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST v6v7.lst:454 N_GEN 0494 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST v6v7.lst:455 N_GEN 0495 КОМАНДА 00 036 0132  СДА   64+26
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007500360132
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST v6v7.lst:456 N_GEN 0496 КОМАНДА 00 012 0000  НТЖ   П77777
// GENERATED/FROM-LST v6v7.lst:457 N_GEN 0497 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016600370003
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST v6v7.lst:458 N_GEN 0498 КОМАНДА 01 005 0003 10003 ВЧ РЯ4
// GENERATED/FROM-LST v6v7.lst:459 N_GEN 0499 КОМАНДА 01 27 00300 10300 ПЕ ПРИТ1
// ОЧЕРЕДЬ МЕНЬШЕ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0405000306700300
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST v6v7.lst:460 N_GEN 0500 КОМАНДА 12 044 0011 УИИ М11(М12) А
// КАТАЛОГА
// GENERATED/FROM-LST v6v7.lst:461 N_GEN 0501 КОМАНДА 01 30 00271 10271 ПБ ПРИТ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5044001107000271
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST v6v7.lst:463 N_GEN 0503 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST v6v7.lst:464 N_GEN 0504 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001200110231
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST v6v7.lst:465 N_GEN 0505 КОМАНДА 07-015 0115 ИЛИ
// ЯЧКАТ+7-В1(М7)
// GENERATED/FROM-LST v6v7.lst:466 N_GEN 0506 КОМАНДА 07-000 0115 ЗП
// ЯЧКАТ+7-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00007 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415104034001040
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST v6v7.lst:467 N_GEN 0507 КОМАНДА 07 010 0000 СЧ
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:468 N_GEN 0508 КОМАНДА 01 011 1764 11764 И
// =М16В’-1’В’360’
// GENERATED/FROM-LST/N2 L: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106204111764
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST v6v7.lst:471 N_GEN 0509 КОМАНДА 01 26 00307 10307 ПО ПРА
// GENERATED/FROM-LST v6v7.lst:472 N_GEN 0510 КОМАНДА 07-010 0115 СЧ
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660030734101037
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST v6v7.lst:473 N_GEN 0511 КОМАНДА 00 015 0132  ИЛИ   Е25
// GENERATED/FROM-LST v6v7.lst:474 N_GEN 0512 КОМАНДА 07-000 0115 ЗП
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015013234001037
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST v6v7.lst:475 N_GEN 0513 КОМАНДА 07 010 0000 СЧ
// ЯЧКАТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:476 N_GEN 0514 КОМАНДА 00 015 0113  ИЛИ   Е40
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103100150113
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST v6v7.lst:477 N_GEN 0515 КОМАНДА 07 000 0000 ЗП
// ЯЧКАТ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400103102200000
    emit_word(W_0198, f);
    // === SECTION: ПРА ===
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST v6v7.lst:479 N_GEN 0516 КОМАНДА 00 042 0016 ПРА СЧИ М16
// GENERATED/FROM-LST v6v7.lst:480 N_GEN 0517 КОМАНДА 11 012 0007  НТЖ   7(М11)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001644120007
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST v6v7.lst:481 N_GEN 0518 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST v6v7.lst:482 N_GEN 0519 КОМАНДА 11 012 0007  НТЖ   7(М11)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023144120007
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST v6v7.lst:483 N_GEN 0520 КОМАНДА 11 000 0007  ЗП    7(М11)
// GENERATED/FROM-LST v6v7.lst:484 N_GEN 0521 КОМАНДА 14 045 0016 СЛИ М16(М14)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4400000760450016
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST v6v7.lst:485 N_GEN 0522 КОМАНДА 07-010 0115 СЧ
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST v6v7.lst:486 N_GEN 0523 КОМАНДА 00 036 0142  СДА   64+34
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103700360142
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST v6v7.lst:487 N_GEN 0524 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST v6v7.lst:488 N_GEN 0525 КОМАНДА 01 26 00316 10316 ПО НЕТТТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054506600316
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST v6v7.lst:489 N_GEN 0526 КОМАНДА 07-010 0115 СЧ
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST v6v7.lst:490 N_GEN 0527 КОМАНДА 00 015 0123  ИЛИ   Е32
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103700150123
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST v6v7.lst:491 N_GEN 0528 КОМАНДА 00 012 0123  НТЖ   Е32
// GENERATED/FROM-LST v6v7.lst:492 N_GEN 0529 КОМАНДА 07-000 0115 ЗП
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012012334001037
    emit_word(W_0205, f);
    // === SECTION: НЕТТТ ===
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST v6v7.lst:493 N_GEN 0530 КОМАНДА 07 010 0000 НЕТТТ СЧ
// НОМЕРЗ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:494 N_GEN 0531 КОМАНДА 07 27 0000 ПЕ ОБЗНП-В1(М7)
// ФЗ
// GENERATED/FROM-LST/N2 L: +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ОБЗНП=010772 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003136700772
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST v6v7.lst:495 N_GEN 0532 КОМАНДА 07 010 0000 СЧ
// ТИПУСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:496 N_GEN 0533 КОМАНДА 00 036 0036  СДА   64-34
// GENERATED/FROM-LST/N2 L: +В1К/ТИПУСТ=011011 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410101100360036
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST v6v7.lst:497 N_GEN 0534 КОМАНДА 07-015 0115 ИЛИ
// ЯЧКАТ+5-В1(М7)
// GENERATED/FROM-LST v6v7.lst:498 N_GEN 0535 КОМАНДА 07-000 0115 ЗП
// ЯЧКАТ+5-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00005 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415103634001036
    emit_word(W_0208, f);
    // === SECTION: ВВПК ===
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST v6v7.lst:499 N_GEN 0536 КОМАНДА 07 010 0000 ВВПК СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:500 N_GEN 0537 КОМАНДА 07 011 0000 И
// Е17П28-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/Е17П28=010030 -В1К/В1К=010000 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102634110030
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST v6v7.lst:501 N_GEN 0538 КОМАНДА 00 013 0142  СЛЦ   Е17
// GENERATED/FROM-LST v6v7.lst:502 N_GEN 0539 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013014200360054
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST v6v7.lst:503 N_GEN 0540 КОМАНДА 07-015 0115 ИЛИ
// ЯЧКАТ+5-В1(М7)
// GENERATED/FROM-LST v6v7.lst:504 N_GEN 0541 КОМАНДА 07-000 0115 ЗП
// ЯЧКАТ+5-В1(М7) ЧИСЛО ПК ВВОДА
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00005 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415103634001036
    emit_word(W_0211, f);
    // === SECTION: ОБЗНПК ===
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST v6v7.lst:505 N_GEN 0542 КОМАНДА 15 24 77771 ОБЗНПК УИА
// -7(М15)
// GENERATED/FROM-LST v6v7.lst:506 N_GEN 0543 КОМАНДА 07 30 0000 ПБ НУЖДА-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/НУЖДА=010731 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6647777137000731
    emit_word(W_0212, f);
    // === SECTION: G10325 ===
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST v6v7.lst:508 N_GEN 0545 КОМАНДА 01 22 00624 10624 G10325
// МОДА ВЫКЛУФ
// GENERATED/FROM-LST v6v7.lst:509 N_GEN 0546 КОМАНДА 12 31 00000  ПВ    0(М12)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620062453100000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST v6v7.lst:510 N_GEN 0547 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:511 N_GEN 0548 КОМАНДА 07 30 0000 ПБ ИИ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ИИ=010270 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102637000270
    emit_word(W_0214, f);
    // === SECTION: СБОЙ ===
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST v6v7.lst:512 N_GEN 0549 КОМАНДА 07 010 0000 СБОЙ СЧ
// СТВУ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:513 N_GEN 0550 КОМАНДА 00 036 0133  СДА   64+27
// GENERATED/FROM-LST/N2 L: +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003300360133
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST v6v7.lst:514 N_GEN 0551 КОМАНДА 00 011 0000  И     П6
// GENERATED/FROM-LST v6v7.lst:515 N_GEN 0552 КОМАНДА 00 040 0017 УИ М17 2-НЕТ
// КНЦ ПК;4-СЧСИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П6=000373 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011037300400017
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST v6v7.lst:516 N_GEN 0553 КОМАНДА 07 010 0000 СЧ ТБЗН+5(М7)
// GENERATED/FROM-LST v6v7.lst:517 N_GEN 0554 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТБЗН=001000 +literal 00005 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410100567104634
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST v6v7.lst:518 N_GEN 0555 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST v6v7.lst:519 N_GEN 0556 КОМАНДА 01 015 0557 10557 ИЛИ
// СБКС+3
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036004004150557
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST v6v7.lst:520 N_GEN 0557 КОМАНДА 01 000 0557 10557 ЗП
// СБКС+3
// GENERATED/FROM-LST v6v7.lst:521 N_GEN 0558 КОМАНДА 17 22 77776  МОДА  -2(М17)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400055776277776
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST v6v7.lst:522 N_GEN 0559 КОМАНДА 01 010 0554 10554 СЧ СБКС
// GENERATED/FROM-LST v6v7.lst:523 N_GEN 0560 КОМАНДА 07-000 0115 ЗП
// БУФПР+4-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/БУФПР=011131 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410055434001135
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST v6v7.lst:524 N_GEN 0561 КОМАНДА 17 22 77777  МОДА  -1(М17)
// GENERATED/FROM-LST v6v7.lst:525 N_GEN 0562 КОМАНДА 01 010 0554 10554 СЧ СБКС
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7627777704100554
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST v6v7.lst:526 N_GEN 0563 КОМАНДА 07-000 0115 ЗП
// БУФПР+5-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/БУФПР=011131 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400113602200000
    emit_word(W_0222, f);
    // === SECTION: ОСВМЛ ===
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST v6v7.lst:528 N_GEN 0564 КОМАНДА 07-010 0115 ОСВМЛ СЧ
// ЯЧКАТ+5-В1(М7)
// GENERATED/FROM-LST v6v7.lst:529 N_GEN 0565 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00005 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103600110231
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST v6v7.lst:530 N_GEN 0566 КОМАНДА 01 26 00364 10364 ПО
// ВОЗВРТ НЕ БЫЛО ЗАПИСИ НА МЛ
// GENERATED/FROM-LST v6v7.lst:531 N_GEN 0567 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660036400400003
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST v6v7.lst:532 N_GEN 0568 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST v6v7.lst:533 N_GEN 0569 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001400360076
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST v6v7.lst:536 N_GEN 0570 КОМАНДА 00 015 0000  ИЛИ   НОММЛ1
// GENERATED/FROM-LST v6v7.lst:537 N_GEN 0571 КОМАНДА 00 013 0000 СЛЦ ИНФЗОН КУС
// ВЫЗОВА КАТАЛ.ЗОН ВВОДА
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММЛ1=000606 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/КУС545=003100 +extra 30000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015060600133100
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST v6v7.lst:538 N_GEN 0572 КОМАНДА 01 000 1726 11726 ЗП РЯ
// GENERATED/FROM-LST v6v7.lst:539 N_GEN 0573 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// ЗАХВАТ ОБЩ.ДИСКА
// GENERATED/FROM-LST/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400172667175105
    emit_word(W_0227, f);
    // === SECTION: ПОВТОС ===
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST v6v7.lst:540 N_GEN 0574 КОМАНДА 01 010 1726 11726 ПОВТОС
// СЧ РЯ
// GENERATED/FROM-LST v6v7.lst:541 N_GEN 0575 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ВЫЗОВ КАТАЛОГА ЗОН
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410172673105176
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST v6v7.lst:544 N_GEN 0578 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST v6v7.lst:545 N_GEN 0579 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE v6v7.be:528 УИА 3
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042000300110515
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST v6v7.lst:546 N_GEN 0580 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST v6v7.lst:547 N_GEN 0581 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001700110162
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST v6v7.lst:548 N_GEN 0582 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST v6v7.lst:549 N_GEN 0583 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001200420003
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST v6v7.lst:550 N_GEN 0584 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST v6v7.lst:551 N_GEN 0585 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010100400011
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST v6v7.lst:552 N_GEN 0586 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST v6v7.lst:553 N_GEN 0587 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010400400016
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST v6v7.lst:554 N_GEN 0588 КОМАНДА 14 045 0011 СЛИ М11(М14)
// GENERATED/FROM-LST v6v7.lst:555 N_GEN 0589 КОМАНДА 11 010 1000 СЧ 512(М11)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6045001144101000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST v6v7.lst:556 N_GEN 0590 КОМАНДА 12 026 0000 СД КСО(М12)
// GENERATED/FROM-LST v6v7.lst:557 N_GEN 0591 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 L: +ДИСП70/КСО=003066 +extra 60000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5026306600110231
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST v6v7.lst:558 N_GEN 0592 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST v6v7.lst:559 N_GEN 0593 КОМАНДА 11 010 1000 СЧ 512(М11)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001544101000
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST v6v7.lst:560 N_GEN 0594 КОМАНДА 12 015 0000 ИЛИ
// Е48П25(М12)
// GENERATED/FROM-LST v6v7.lst:561 N_GEN 0595 КОМАНДА 12 012 0000 НТЖ
// Е48П25(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П25=002647 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П25=002647 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5015264750122647
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST v6v7.lst:562 N_GEN 0596 КОМАНДА 11 000 1000 ЗП 512(М11)
// GENERATED/FROM-LST v6v7.lst:563 N_GEN 0597 КОМАНДА 14 045 0016 СЛИ М16(М14)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4400100060450016
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST v6v7.lst:564 N_GEN 0598 КОМАНДА 16 010 1000 СЧ 512(М16)
// GENERATED/FROM-LST v6v7.lst:565 N_GEN 0599 КОМАНДА 17 012 0103 НТЖ Е48(М17)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010100074120103
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST v6v7.lst:566 N_GEN 0600 КОМАНДА 16 000 1000 ЗП 512(М16)
// GENERATED/FROM-LST v6v7.lst:567 N_GEN 0601 КОМАНДА 15 044 0003  УИИ   М3(М15)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7000100064440003
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST v6v7.lst:568 N_GEN 0602 КОМАНДА 01 22 00345 10345 МОДА
// ОСВ1
// GENERATED/FROM-LST v6v7.lst:569 N_GEN 0603 КОМАНДА 15 35 00000  ПИНО  (М15)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620034567500000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST v6v7.lst:570 N_GEN 0604 КОМАНДА 01 010 1726 11726 СЧ РЯ
// GENERATED/FROM-LST v6v7.lst:571 N_GEN 0605 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// ЗАПИСЬ КАТАЛОГА ЗОН
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410172673105224
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST v6v7.lst:572 N_GEN 0606 КОМАНДА 01 010 1726 11726 СЧ РЯ
// GENERATED/FROM-LST v6v7.lst:573 N_GEN 0607 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// ОСВ.ОБЩЕГО ДИСКА
// GENERATED/FROM-LST/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410172667175150
    emit_word(W_0243, f);
    // === SECTION: ВОЗВРТ ===
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST v6v7.lst:574 N_GEN 0608 КОМАНДА 07 010 0000 ВОЗВРТ СЧ
// ЯЧВСТ-В1(М7) ВОЗВРАТ ТРАКТА ВВОДА
// GENERATED/FROM-LST v6v7.lst:575 N_GEN 0609 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102600110545
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST v6v7.lst:576 N_GEN 0610 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST v6v7.lst:577 N_GEN 0611 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010200400016
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST v6v7.lst:578 N_GEN 0612 КОМАНДА 07 26 0000 ПО ОСВЗН-В1(М7)
// GENERATED/FROM-LST v6v7.lst:579 N_GEN 0613 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST/N2 L: +В1К/ОСВЗН=010520 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660052002402003
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST v6v7.lst:580 N_GEN 0614 КОМАНДА 16 010 0103 СЧ Е48(М16)
// GENERATED/FROM-LST v6v7.lst:581 N_GEN 0615 КОМАНДА 00 015 0000  ИЛИ   ЯЧВ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧВ1=000326 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010010300150326
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST v6v7.lst:582 N_GEN 0616 КОМАНДА 00 000 0000  ЗП    ЯЧВ1
// GENERATED/FROM-LST v6v7.lst:583 N_GEN 0617 КОМАНДА 07 30 0000 ПБ ОСВЗН-В1(М7)
// НА ОТКАЗ ОТ ЗАДАЧИ ВВОДА
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧВ1=000326 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ОСВЗН=010520 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000032637000520
    emit_word(W_0248, f);
    // === SECTION: ВВДЗАД ===
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST v6v7.lst:584 N_GEN 0618 КОМАНДА 01 22 00614 10614 ВВДЗАД
// МОДА ФСМ
// GENERATED/FROM-LST v6v7.lst:585 N_GEN 0619 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620061464100000
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST v6v7.lst:586 N_GEN 0620 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST v6v7.lst:587 N_GEN 0621 КОМАНДА 16 015 0000  ИЛИ   (М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005070150000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST v6v7.lst:588 N_GEN 0622 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST v6v7.lst:589 N_GEN 0623 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7000000000100000
    emit_word(W_0251, f);
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST v6v7.lst:590 N_GEN 0624 КОМАНДА 07 000 0000 ЗП
// ПРИЗН1-В1(М7)
// GENERATED/FROM-LST v6v7.lst:591 N_GEN 0625 КОМАНДА 01 30 00416 10416 ПБ ВЫДТ1
// GENERATED/FROM-LST/N2 L: +В1К/ПРИЗН1=011024 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102407000416
    emit_word(W_0252, f);
    // === SECTION: ВЫДТ ===
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST v6v7.lst:592 N_GEN 0626 КОМАНДА 01 27 00404 10404 ВЫДТ ПЕ
// ВЫДТТ1
// GENERATED/FROM-LST v6v7.lst:593 N_GEN 0627 КОМАНДА 16 24 00613 УИА
// ВВД-В6(М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670040472400613
    emit_word(W_0253, f);
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST v6v7.lst:594 N_GEN 0628 КОМАНДА 00 010 0125  СЧ    Е30
// GENERATED/FROM-LST v6v7.lst:595 N_GEN 0629 КОМАНДА 07 000 0000 ЗП
// ПРИЗН1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ПРИЗН1=011024 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010012534001024
    emit_word(W_0254, f);
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST v6v7.lst:596 N_GEN 0630 КОМАНДА 07 010 0000 СЧ
// ТИПУСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:597 N_GEN 0631 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST/N2 L: +В1К/ТИПУСТ=011011 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410101100400015
    emit_word(W_0255, f);
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST v6v7.lst:598 N_GEN 0632 КОМАНДА 01 30 00404 10404 ПБ
// ВЫДТТ1
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700040402200000
    emit_word(W_0256, f);
    // === SECTION: ЗАМ ===
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST v6v7.lst:602 N_GEN 0633 КОМАНДА 00 24 00003 ЗАМ УИА 3
// GENERATED/FROM-LST v6v7.lst:603 N_GEN 0634 КОМАНДА 00 010 0000  СЧ    ЯЧВ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧВ1=000326 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000300100326
    emit_word(W_0257, f);
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST v6v7.lst:604 N_GEN 0635 КОМАНДА 01 27 00562 10562 ПЕ ЗАМ1
// ОДНО ЗАМЯТИЕ
// GENERATED/FROM-LST v6v7.lst:605 N_GEN 0636 КОМАНДА 16 24 00617 УИА
// ЗАМЯ2-В7(М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670056272400617
    emit_word(W_0258, f);
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST v6v7.lst:606 N_GEN 0637 КОМАНДА 01 22 00337 10337 МОДА
// ОСВМЛ
// GENERATED/FROM-LST v6v7.lst:607 N_GEN 0638 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620033776400000
    emit_word(W_0259, f);
    // === SECTION: ВЫДТТ1 ===
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST v6v7.lst:608 N_GEN 0639 КОМАНДА 05 24 77541 ВЫДТТ1 УИА
// -159(М5)
// GENERATED/FROM-LST v6v7.lst:609 N_GEN 0640 КОМАНДА 00 010 0000  СЧ    Е48П41
// GENERATED/FROM-LST/N2 R: +КИТ/Е48П41=072116 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2647754101102116
    emit_word(W_0260, f);
    // === SECTION: РОСП ===
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST v6v7.lst:610 N_GEN 0641 КОМАНДА 07 22 0000 РОСП МОДА
// БУФПР-В1(М7) ПОД ОШ.ВВОДА
// GENERATED/FROM-LST v6v7.lst:611 N_GEN 0642 КОМАНДА 05 000 0237  ЗП    159(М5)
// GENERATED/FROM-LST/N2 L: +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620113124000237
    emit_word(W_0261, f);
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST v6v7.lst:612 N_GEN 0643 КОМАНДА 01 22 00405 10405 МОДА
// РОСП
// GENERATED/FROM-LST v6v7.lst:613 N_GEN 0644 КОМАНДА 05 37 00000  ЦИКЛ  (М5)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620040527700000
    emit_word(W_0262, f);
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST v6v7.lst:614 N_GEN 0645 КОМАНДА 01 045 0016  СЛИ   М16(М1)
// GENERATED/FROM-LST v6v7.lst:615 N_GEN 0646 КОМАНДА 07 010 0000 СЧ
// ТИПУСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ТИПУСТ=011011 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0445001634101011
    emit_word(W_0263, f);
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST v6v7.lst:616 N_GEN 0647 КОМАНДА 00 040 0015 УИ М15 ВИД
// УСТР-ВА ВВОДА
// GENERATED/FROM-LST v6v7.lst:617 N_GEN 0648 КОМАНДА 07 010 0000 СЧ
// НОМЕРЗ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001534100031
    emit_word(W_0264, f);
    // --- WORD 0265 @ 010411 ---
// GENERATED/FROM-LST v6v7.lst:618 N_GEN 0649 КОМАНДА 01 27 00416 10416 ПЕ ВЫДТ1
// ОТ ЭК.ФОРМИР.
// GENERATED/FROM-LST v6v7.lst:619 N_GEN 0650 КОМАНДА 07 010 0000 СЧ
// ПРИЗН1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ПРИЗН1=011024 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670041634101024
    emit_word(W_0265, f);
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST v6v7.lst:620 N_GEN 0651 КОМАНДА 01 27 00371 10371 ПЕ
// ВВДЗАД
// GENERATED/FROM-LST v6v7.lst:621 N_GEN 0652 КОМАНДА 01 010 0623 10623 СЧ ПУСТО
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670037104100623
    emit_word(W_0266, f);
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST v6v7.lst:622 N_GEN 0653 КОМАНДА 07-000 0115 ЗП
// БУФПР+1-В1(М7)
// GENERATED/FROM-LST v6v7.lst:623 N_GEN 0654 КОМАНДА 01 22 00614 10614 МОДА ФСМ
// GENERATED/FROM-LST/N2 L: +В1К/БУФПР=011131 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400113206200614
    emit_word(W_0267, f);
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST v6v7.lst:624 N_GEN 0655 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST v6v7.lst:625 N_GEN 0656 КОМАНДА 07 015 0000 ИЛИ УСТ-В1(М7)
// НОМЕР УСТР-ВА ВВОДА
// GENERATED/FROM-LST/N2 R: +В1К/УСТ=011007 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6410000034151007
    emit_word(W_0268, f);
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST v6v7.lst:626 N_GEN 0657 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST v6v7.lst:627 N_GEN 0658 КОМАНДА 01 30 00422 10422 ПБ ВЫДТФ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007007000422
    emit_word(W_0269, f);
    // === SECTION: ВЫДТ1 ===
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST v6v7.lst:628 N_GEN 0659 КОМАНДА 07-010 0115 ВЫДТ1 СЧ
// ЯЧКАТ+7-В1(М7)
// GENERATED/FROM-LST v6v7.lst:629 N_GEN 0660 КОМАНДА 00 011 0000 И Е44П42 КЛАСС
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00007 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е44П42=000470 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410104000110470
    emit_word(W_0270, f);
    // --- WORD 0271 @ 010417 ---
// GENERATED/FROM-LST v6v7.lst:630 N_GEN 0661 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST v6v7.lst:631 N_GEN 0662 КОМАНДА 01 015 0622 10622 ИЛИ
// СКОБКА
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010104150622
    emit_word(W_0271, f);
    // --- WORD 0272 @ 010420 ---
// GENERATED/FROM-LST v6v7.lst:632 N_GEN 0663 КОМАНДА 07-000 0115 ЗП
// БУФПР+1-В1(М7)
// GENERATED/FROM-LST v6v7.lst:633 N_GEN 0664 КОМАНДА 07 010 0000 СЧ
// ЯЧКАТ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/БУФПР=011131 +literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400113234101031
    emit_word(W_0272, f);
    // --- WORD 0273 @ 010421 ---
// GENERATED/FROM-LST v6v7.lst:634 N_GEN 0665 КОМАНДА 01 021 1765 11765 РЗБ
// =П’003770’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0421176502200000
    emit_word(W_0273, f);
    // === SECTION: ВЫДТФ ===
    // --- WORD 0274 @ 010422 ---
// GENERATED/FROM-LST v6v7.lst:636 N_GEN 0666 КОМАНДА 16 015 0000 ВЫДТФ ИЛИ
// (М16)
// GENERATED/FROM-LST v6v7.lst:637 N_GEN 0667 КОМАНДА 07 000 0000 ЗП
// БУФПР-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7015000034001131
    emit_word(W_0274, f);
    // --- WORD 0275 @ 010423 ---
// GENERATED/FROM-LST v6v7.lst:638 N_GEN 0668 КОМАНДА 07 010 0000 СЧ ШИФР-В1(М7)
// GENERATED/FROM-LST v6v7.lst:639 N_GEN 0669 КОМАНДА 00 021 0000  РЗБ   ПРОБ6
// GENERATED/FROM-LST/N2 L: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ПРОБ6=077204 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103001217204
    emit_word(W_0275, f);
    // --- WORD 0276 @ 010424 ---
// GENERATED/FROM-LST v6v7.lst:640 N_GEN 0670 КОМАНДА 07-000 0115 ЗП
// БУФПР+2-В1(М7)
// GENERATED/FROM-LST v6v7.lst:641 N_GEN 0671 КОМАНДА 07 010 0000 СЧ ШИФР-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/БУФПР=011131 +literal 00002 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400113334101030
    emit_word(W_0276, f);
    // --- WORD 0277 @ 010425 ---
// GENERATED/FROM-LST v6v7.lst:642 N_GEN 0672 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST v6v7.lst:643 N_GEN 0673 КОМАНДА 00 021 0000  РЗБ   ПРОБ6
// GENERATED/FROM-LST/N2 R: +МОТТ/ПРОБ6=077204 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036005001217204
    emit_word(W_0277, f);
    // --- WORD 0278 @ 010426 ---
// GENERATED/FROM-LST v6v7.lst:644 N_GEN 0674 КОМАНДА 07-000 0115 ЗП
// БУФПР+3-В1(М7)
// GENERATED/FROM-LST v6v7.lst:645 N_GEN 0675 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/БУФПР=011131 +literal 00003 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400113434101026
    emit_word(W_0278, f);
    // --- WORD 0279 @ 010427 ---
// GENERATED/FROM-LST v6v7.lst:646 N_GEN 0676 КОМАНДА 00 011 0121  И     Е34
// GENERATED/FROM-LST v6v7.lst:647 N_GEN 0677 КОМАНДА 01 26 00433 10433 ПО ВЫДТ2
// ЕСТЬ МЕСТО НА БУФЕРЕ ВВОДА
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011012106600433
    emit_word(W_0279, f);
    // --- WORD 0280 @ 010430 ---
// GENERATED/FROM-LST v6v7.lst:648 N_GEN 0678 КОМАНДА 01 010 0672 10672 СЧ НЕТБФ
// ТЕКСТ:НЕТ МЕСТА
// GENERATED/FROM-LST v6v7.lst:649 N_GEN 0679 КОМАНДА 07 000 0000 ЗП
// БУФПР-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410067234001131
    emit_word(W_0280, f);
    // --- WORD 0281 @ 010431 ---
// GENERATED/FROM-LST v6v7.lst:650 N_GEN 0680 КОМАНДА 01 010 0673 10673 СЧ
// НЕТБФ+1
// GENERATED/FROM-LST v6v7.lst:651 N_GEN 0681 КОМАНДА 07+00000001 ЗП
// БУФПР-В1+1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410067334001132
    emit_word(W_0281, f);
    // --- WORD 0282 @ 010432 ---
// GENERATED/FROM-LST v6v7.lst:652 N_GEN 0682 КОМАНДА 01 30 00546 10546 ПБ
// ФОРМБ4
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700054602200000
    emit_word(W_0282, f);
    // === SECTION: ВЫДТ2 ===
    // --- WORD 0283 @ 010433 ---
// GENERATED/FROM-LST v6v7.lst:654 N_GEN 0683 КОМАНДА 07 010 0000 ВЫДТ2 СЧ
// СТПАСП-В1(М7)
// GENERATED/FROM-LST v6v7.lst:655 N_GEN 0684 КОМАНДА 00 011 0122  И     Е33
// GENERATED/FROM-LST/N2 L: +В1К/СТПАСП=011073 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410107300110122
    emit_word(W_0283, f);
    // --- WORD 0284 @ 010434 ---
// GENERATED/FROM-LST v6v7.lst:656 N_GEN 0685 КОМАНДА 01 27 00504 10504 ПЕ ФОРМБ
// ЗАДАЧА ВВЕДЕНА
// GENERATED/FROM-LST v6v7.lst:657 N_GEN 0686 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670050434101026
    emit_word(W_0284, f);
    // --- WORD 0285 @ 010435 ---
// GENERATED/FROM-LST v6v7.lst:658 N_GEN 0687 КОМАНДА 00 036 0154  СДА   64+44
// GENERATED/FROM-LST v6v7.lst:659 N_GEN 0688 КОМАНДА 01 26 00546 10546 ПО
// ФОРМБ4 НЕТ ОШ ВВОДА
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036015406600546
    emit_word(W_0285, f);
    // --- WORD 0286 @ 010436 ---
// GENERATED/FROM-LST v6v7.lst:660 N_GEN 0689 КОМАНДА 00 040 0013 УИ М13 ЧИСЛО
// ОШ.ВВОДА
// GENERATED/FROM-LST v6v7.lst:661 N_GEN 0690 КОМАНДА 07 044 0012  УИИ   М12(М7)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001334440012
    emit_word(W_0286, f);
    // --- WORD 0287 @ 010437 ---
// GENERATED/FROM-LST v6v7.lst:662 N_GEN 0691 КОМАНДА 16 24 77774  УИА   -4(М16)
// GENERATED/FROM-LST v6v7.lst:663 N_GEN 0692 КОМАНДА 05 25 00011  СЛИА  9(М5)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7247777426500011
    emit_word(W_0287, f);
    // === SECTION: ФОРОШ ===
    // --- WORD 0288 @ 010440 ---
// GENERATED/FROM-LST v6v7.lst:666 N_GEN 0693 КОМАНДА 01 22 00640 10640 ФОРОШ
// МОДА ЗАГОЛ
// GENERATED/FROM-LST v6v7.lst:667 N_GEN 0694 КОМАНДА 16 010 0004  СЧ    4(М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620064070100004
    emit_word(W_0288, f);
    // --- WORD 0289 @ 010441 ---
// GENERATED/FROM-LST v6v7.lst:668 N_GEN 0695 КОМАНДА 07 22 0000 МОДА
// БУФПР-В1(М7)
// GENERATED/FROM-LST v6v7.lst:669 N_GEN 0696 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST/N2 L: +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620113124000000
    emit_word(W_0289, f);
    // --- WORD 0290 @ 010442 ---
// GENERATED/FROM-LST v6v7.lst:670 N_GEN 0697 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST v6v7.lst:671 N_GEN 0698 КОМАНДА 01 22 00440 10440 МОДА
// ФОРОШ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2650000106200440
    emit_word(W_0290, f);
    // --- WORD 0291 @ 010443 ---
// GENERATED/FROM-LST v6v7.lst:672 N_GEN 0699 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST v6v7.lst:673 N_GEN 0700 КОМАНДА 07 010 0000 СЧ ШИФР-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7370000034101030
    emit_word(W_0291, f);
    // --- WORD 0292 @ 010444 ---
// GENERATED/FROM-LST v6v7.lst:674 N_GEN 0701 КОМАНДА 00 021 0000  РЗБ   ПРОБ6
// GENERATED/FROM-LST v6v7.lst:675 N_GEN 0702 КОМАНДА 07 22 0000 МОДА
// БУФПР-В1(М7)
// GENERATED/FROM-LST/N2 L: +МОТТ/ПРОБ6=077204 +extra 10000
// GENERATED/FROM-LST/N2 R: +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0121720436201131
    emit_word(W_0292, f);
    // --- WORD 0293 @ 010445 ---
// GENERATED/FROM-LST v6v7.lst:676 N_GEN 0703 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST v6v7.lst:677 N_GEN 0704 КОМАНДА 07 010 0000 СЧ ШИФР-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400000034101030
    emit_word(W_0293, f);
    // --- WORD 0294 @ 010446 ---
// GENERATED/FROM-LST v6v7.lst:678 N_GEN 0705 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST v6v7.lst:679 N_GEN 0706 КОМАНДА 00 021 0000  РЗБ   ПРОБ6
// GENERATED/FROM-LST/N2 R: +МОТТ/ПРОБ6=077204 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036005001217204
    emit_word(W_0294, f);
    // --- WORD 0295 @ 010447 ---
// GENERATED/FROM-LST v6v7.lst:680 N_GEN 0707 КОМАНДА 07 22 0000 МОДА
// БУФПР-В1(М7)
// GENERATED/FROM-LST v6v7.lst:681 N_GEN 0708 КОМАНДА 05 000 0001  ЗП    1(М5)
// GENERATED/FROM-LST/N2 L: +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620113124000001
    emit_word(W_0295, f);
    // --- WORD 0296 @ 010450 ---
// GENERATED/FROM-LST v6v7.lst:682 N_GEN 0709 КОМАНДА 05 25 00004  СЛИА  4(М5)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2650000402200000
    emit_word(W_0296, f);
    // === SECTION: ФОРОШ1 ===
    // --- WORD 0297 @ 010451 ---
// GENERATED/FROM-LST v6v7.lst:684 N_GEN 0710 КОМАНДА 12 010 0000 ФОРОШ1 СЧ
// ОШИБКИ-В1(М12)
// GENERATED/FROM-LST v6v7.lst:685 N_GEN 0711 КОМАНДА 01 021 1766 11766 РЗБ
// =П’77777’
// GENERATED/FROM-LST/N2 L: +В1К/ОШИБКИ=011074 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010107404211766
    emit_word(W_0297, f);
    // --- WORD 0298 @ 010452 ---
// GENERATED/FROM-LST v6v7.lst:686 N_GEN 0712 КОМАНДА 07 22 0000 МОДА
// БУФПР-В1(М7)
// GENERATED/FROM-LST v6v7.lst:687 N_GEN 0713 КОМАНДА 05 000 0000 ЗП (М5) АВВД
// GENERATED/FROM-LST/N2 L: +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620113124000000
    emit_word(W_0298, f);
    // --- WORD 0299 @ 010453 ---
// GENERATED/FROM-LST v6v7.lst:688 N_GEN 0714 КОМАНДА 12 010 0000 СЧ
// ОШИБКИ-В1(М12)
// GENERATED/FROM-LST v6v7.lst:689 N_GEN 0715 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST/N2 L: +В1К/ОШИБКИ=011074 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010107400360120
    emit_word(W_0299, f);
    // --- WORD 0300 @ 010454 ---
// GENERATED/FROM-LST v6v7.lst:690 N_GEN 0716 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST v6v7.lst:691 N_GEN 0717 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013016200110230
    emit_word(W_0300, f);
    // --- WORD 0301 @ 010455 ---
// GENERATED/FROM-LST v6v7.lst:692 N_GEN 0718 КОМАНДА 11 24 77777  УИА   -1(М11)
// GENERATED/FROM-LST v6v7.lst:693 N_GEN 0719 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4647777767104634
    emit_word(W_0301, f);
    // --- WORD 0302 @ 010456 ---
// GENERATED/FROM-LST v6v7.lst:694 N_GEN 0720 КОМАНДА 01 015 1767 11767 ИЛИ
// =М32П’ ’
// GENERATED/FROM-LST v6v7.lst:695 N_GEN 0721 КОМАНДА 07 22 0000 МОДА
// БУФПР-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0415176736201131
    emit_word(W_0302, f);
    // --- WORD 0303 @ 010457 ---
// GENERATED/FROM-LST v6v7.lst:696 N_GEN 0722 КОМАНДА 05 000 0001 ЗП 1(М5) НОМЕР
// ПК
// GENERATED/FROM-LST v6v7.lst:697 N_GEN 0723 КОМАНДА 12 010 0000 СЧ
// ОШИБКИ-В1(М12)
// GENERATED/FROM-LST/N2 R: +В1К/ОШИБКИ=011074 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400000150101074
    emit_word(W_0303, f);
    // --- WORD 0304 @ 010460 ---
// GENERATED/FROM-LST v6v7.lst:698 N_GEN 0724 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST v6v7.lst:699 N_GEN 0725 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST/N2 R: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011000110545
    emit_word(W_0304, f);
    // === SECTION: ФОРОШ2 ===
    // --- WORD 0305 @ 010461 ---
// GENERATED/FROM-LST v6v7.lst:700 N_GEN 0726 КОМАНДА 01 000 1726 11726 ФОРОШ2
// ЗП РЯ НСТР И НСИМВ
// GENERATED/FROM-LST v6v7.lst:701 N_GEN 0727 КОМАНДА 11 25 00001  СЛИА  1(М11)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400172646500001
    emit_word(W_0305, f);
    // --- WORD 0306 @ 010462 ---
// GENERATED/FROM-LST v6v7.lst:702 N_GEN 0728 КОМАНДА 00 005 0000  ВЧ    П12
// GENERATED/FROM-LST v6v7.lst:703 N_GEN 0729 КОМАНДА 01 26 00461 10461 ПО
// ФОРОШ2 ОПР.НСТР И НСИМВ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П12=000547 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005054706600461
    emit_word(W_0306, f);
    // --- WORD 0307 @ 010463 ---
// GENERATED/FROM-LST v6v7.lst:704 N_GEN 0730 КОМАНДА 01 010 1726 11726 СЧ РЯ
// GENERATED/FROM-LST v6v7.lst:705 N_GEN 0731 КОМАНДА 01 27 00503 10503 ПЕ
// ФОРОШ3 ≠0
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410172606700503
    emit_word(W_0307, f);
    // --- WORD 0308 @ 010464 ---
// GENERATED/FROM-LST v6v7.lst:706 N_GEN 0732 КОМАНДА 00 010 0152  СЧ    Е9
// GENERATED/FROM-LST v6v7.lst:707 N_GEN 0733 КОМАНДА 01 000 1726 11726 ЗП РЯ 10
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010015204001726
    emit_word(W_0308, f);
    // === SECTION: ФОРОШ4 ===
    // --- WORD 0309 @ 010465 ---
// GENERATED/FROM-LST v6v7.lst:708 N_GEN 0734 КОМАНДА 00 042 0011 ФОРОШ4 СЧИ М11
// GENERATED/FROM-LST v6v7.lst:709 N_GEN 0735 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// НСТР
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001167104634
    emit_word(W_0309, f);
    // --- WORD 0310 @ 010466 ---
// GENERATED/FROM-LST v6v7.lst:710 N_GEN 0736 КОМАНДА 05 044 0015  УИИ   М15(М5)
// GENERATED/FROM-LST v6v7.lst:711 N_GEN 0737 КОМАНДА 07 045 0015  СЛИ   М15(М7)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2444001534450015
    emit_word(W_0310, f);
    // --- WORD 0311 @ 010467 ---
// GENERATED/FROM-LST v6v7.lst:712 N_GEN 0738 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST v6v7.lst:713 N_GEN 0739 КОМАНДА 01 015 1726 11726 ИЛИ РЯ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005004151726
    emit_word(W_0311, f);
    // --- WORD 0312 @ 010470 ---
// GENERATED/FROM-LST v6v7.lst:714 N_GEN 0740 КОМАНДА 01 015 1770 11770 ИЛИ =П’
// 00 00’
// GENERATED/FROM-LST v6v7.lst:715 N_GEN 0741 КОМАНДА 15+00000002 ЗП
// БУФПР-В1+2(М15)
// GENERATED/FROM-LST/N2 R: +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0415177064001133
    emit_word(W_0312, f);
    // --- WORD 0313 @ 010471 ---
// GENERATED/FROM-LST v6v7.lst:716 N_GEN 0742 КОМАНДА 12 010 0000 СЧ
// ОШИБКИ-В1(М12)
// GENERATED/FROM-LST v6v7.lst:717 N_GEN 0743 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST/N2 L: +В1К/ОШИБКИ=011074 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010107400110546
    emit_word(W_0313, f);
    // --- WORD 0314 @ 010472 ---
// GENERATED/FROM-LST v6v7.lst:718 N_GEN 0744 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/FROM-LST v6v7.lst:719 N_GEN 0745 КОМАНДА 01 021 1766 11766 РЗБ
// =П’77777’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036003704211766
    emit_word(W_0314, f);
    // --- WORD 0315 @ 010473 ---
// GENERATED/FROM-LST v6v7.lst:720 N_GEN 0746 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST v6v7.lst:721 N_GEN 0747 КОМАНДА 01 015 1771 11771 ИЛИ =П’
// 000 ’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006004151771
    emit_word(W_0315, f);
    // --- WORD 0316 @ 010474 ---
// GENERATED/FROM-LST v6v7.lst:722 N_GEN 0748 КОМАНДА 15+00000003 ЗП
// БУФПР-В1+3(М15)
// GENERATED/FROM-LST v6v7.lst:723 N_GEN 0749 КОМАНДА 12 010 0000 СЧ
// ОШИБКИ-В1(М12)
// GENERATED/FROM-LST/N2 L: +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ОШИБКИ=011074 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6400113450101074
    emit_word(W_0316, f);
    // --- WORD 0317 @ 010475 ---
// GENERATED/FROM-LST v6v7.lst:724 N_GEN 0750 КОМАНДА 00 036 0134  СДА   64+28
// GENERATED/FROM-LST v6v7.lst:725 N_GEN 0751 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036013400110515
    emit_word(W_0317, f);
    // --- WORD 0318 @ 010476 ---
// GENERATED/FROM-LST v6v7.lst:726 N_GEN 0752 КОМАНДА 00 040 0016 УИ М16 ВИД
// ОШ.∧2
// GENERATED/FROM-LST v6v7.lst:727 N_GEN 0753 КОМАНДА 01 22 00645 10645 МОДА
// ОШВВВ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001606200645
    emit_word(W_0318, f);
    // --- WORD 0319 @ 010477 ---
// GENERATED/FROM-LST v6v7.lst:728 N_GEN 0754 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST v6v7.lst:731 N_GEN 0755 КОМАНДА 15+00000004 ЗП
// БУФПР-В1+4(М15)
// GENERATED/FROM-LST/N2 R: +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010000064001135
    emit_word(W_0319, f);
    // --- WORD 0320 @ 010500 ---
// GENERATED/FROM-LST v6v7.lst:732 N_GEN 0756 КОМАНДА 05 25 00011  СЛИА  9(М5)
// GENERATED/FROM-LST v6v7.lst:733 N_GEN 0757 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2650001152500001
    emit_word(W_0320, f);
    // --- WORD 0321 @ 010501 ---
// GENERATED/FROM-LST v6v7.lst:734 N_GEN 0758 КОМАНДА 13 25 77777  СЛИА  -1(М13)
// GENERATED/FROM-LST v6v7.lst:735 N_GEN 0759 КОМАНДА 01 22 00451 10451 МОДА
// ФОРОШ1
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5657777706200451
    emit_word(W_0321, f);
    // --- WORD 0322 @ 010502 ---
// GENERATED/FROM-LST v6v7.lst:736 N_GEN 0760 КОМАНДА 13 35 00000 ПИНО (М13)
// ЕСТЬ ОШ.
// GENERATED/FROM-LST v6v7.lst:737 N_GEN 0761 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5750000077000000
    emit_word(W_0322, f);
    // === SECTION: ФОРОШ3 ===
    // --- WORD 0323 @ 010503 ---
// GENERATED/FROM-LST v6v7.lst:738 N_GEN 0762 КОМАНДА 11 25 00001 ФОРОШ3 СЛИА
// 1(М11)
// GENERATED/FROM-LST v6v7.lst:739 N_GEN 0763 КОМАНДА 01 30 00465 10465 ПБ
// ФОРОШ4
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4650000107000465
    emit_word(W_0323, f);
    // === SECTION: ФОРМБ ===
    // --- WORD 0324 @ 010504 ---
// GENERATED/FROM-LST v6v7.lst:740 N_GEN 0764 КОМАНДА 11 24 77775 ФОРМБ УИА
// -3(М11) НОМЕРА БОБИН НА ВЫДАЧУ ТТ
// GENERATED/FROM-LST v6v7.lst:741 N_GEN 0765 КОМАНДА 12 24 00000  УИА   0(М12)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4647777552400000
    emit_word(W_0324, f);
    // === SECTION: ФОРМБ1 ===
    // --- WORD 0325 @ 010505 ---
// GENERATED/FROM-LST v6v7.lst:742 N_GEN 0766 КОМАНДА 11 22 00003 ФОРМБ1 МОДА
// 3(М11)
// GENERATED/FROM-LST v6v7.lst:743 N_GEN 0767 КОМАНДА 07-010 0115 СЧ
// ЯЧКАТ+1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4620000334101032
    emit_word(W_0325, f);
    // --- WORD 0326 @ 010506 ---
// GENERATED/FROM-LST v6v7.lst:744 N_GEN 0768 КОМАНДА 01 26 00546 10546 ПО
// ФОРМБ4 ВСЕ БОБИНЫ
// GENERATED/FROM-LST v6v7.lst:745 N_GEN 0769 КОМАНДА 01 000 1726 11726 ЗП РЯ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660054604001726
    emit_word(W_0326, f);
    // === SECTION: ФОРМБ2 ===
    // --- WORD 0327 @ 010507 ---
// GENERATED/FROM-LST v6v7.lst:746 N_GEN 0770 КОМАНДА 01 010 1726 11726 ФОРМБ2
// СЧ РЯ
// GENERATED/FROM-LST v6v7.lst:747 N_GEN 0771 КОМАНДА 01 26 00545 10545 ПО
// ФОРМБ3 СЛОВО ВСЕ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410172606600545
    emit_word(W_0327, f);
    // --- WORD 0328 @ 010510 ---
// GENERATED/FROM-LST v6v7.lst:748 N_GEN 0772 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST v6v7.lst:749 N_GEN 0773 КОМАНДА 01 000 1726 11726 ЗП РЯ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006004001726
    emit_word(W_0328, f);
    // --- WORD 0329 @ 010511 ---
// GENERATED/FROM-LST v6v7.lst:750 N_GEN 0774 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST v6v7.lst:751 N_GEN 0775 КОМАНДА 07 000 0000 ЗП R-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0031000034001021
    emit_word(W_0329, f);
    // --- WORD 0330 @ 010512 ---
// GENERATED/FROM-LST v6v7.lst:752 N_GEN 0776 КОМАНДА 00 011 0146  И     Е13
// GENERATED/FROM-LST v6v7.lst:753 N_GEN 0777 КОМАНДА 01 26 00507 10507 ПО
// ФОРМБ2 КУСОК
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011014606600507
    emit_word(W_0330, f);
    // --- WORD 0331 @ 010513 ---
// GENERATED/FROM-LST v6v7.lst:754 N_GEN 0778 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:755 N_GEN 0779 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102100110230
    emit_word(W_0331, f);
    // --- WORD 0332 @ 010514 ---
// GENERATED/FROM-LST v6v7.lst:756 N_GEN 0780 КОМАНДА 07 000 0000 ЗП R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:757 N_GEN 0781 КОМАНДА 15 24 77641 УИА
// -ЧИСЛОБ(М15)
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102166477641
    emit_word(W_0332, f);
    // === SECTION: ПОИСКБ ===
    // --- WORD 0333 @ 010515 ---
// GENERATED/FROM-LST v6v7.lst:758 N_GEN 0782 КОМАНДА 07 010 0000 ПОИСКБ СЧ
// R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:759 N_GEN 0783 КОМАНДА 15 012 0000 НТЖ
// ТЗНМЛ+ЧИСЛОБ(М15)
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЗНМЛ=000623 +literal 00137 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102164120762
    emit_word(W_0333, f);
    // --- WORD 0334 @ 010516 ---
// GENERATED/FROM-LST v6v7.lst:760 N_GEN 0784 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST v6v7.lst:761 N_GEN 0785 КОМАНДА 01 26 00507 10507 ПО
// ФОРМБ2 БОБИНА УСТАНОВЛЕНА
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023006600507
    emit_word(W_0334, f);
    // --- WORD 0335 @ 010517 ---
// GENERATED/FROM-LST v6v7.lst:762 N_GEN 0786 КОМАНДА 01 22 00515 10515 МОДА
// ПОИСКБ
// GENERATED/FROM-LST v6v7.lst:763 N_GEN 0787 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620051567700000
    emit_word(W_0335, f);
    // --- WORD 0336 @ 010520 ---
// GENERATED/FROM-LST v6v7.lst:764 N_GEN 0788 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:765 N_GEN 0789 КОМАНДА 00 011 0147  И     Е12
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102100110147
    emit_word(W_0336, f);
    // --- WORD 0337 @ 010521 ---
// GENERATED/FROM-LST v6v7.lst:766 N_GEN 0790 КОМАНДА 01 26 00523 10523 ПО
// G10523
// GENERATED/FROM-LST v6v7.lst:767 N_GEN 0791 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660052300110230
    emit_word(W_0337, f);
    // --- WORD 0338 @ 010522 ---
// GENERATED/FROM-LST v6v7.lst:768 N_GEN 0792 КОМАНДА 00 006 0000  ВЧОБ  NБЛ
// GENERATED/FROM-LST v6v7.lst:769 N_GEN 0793 КОМАНДА 01 26 00541 10541 ПО
// G10541
// GENERATED/FROM-LST/N2 L: +ДИСП70/NБЛ=003357 +extra 60000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0006335706600541
    emit_word(W_0338, f);
    // === SECTION: G10523 ===
    // --- WORD 0339 @ 010523 ---
// GENERATED/FROM-LST v6v7.lst:770 N_GEN 0794 КОМАНДА 00 010 0000 G10523 СЧ ГОД
// GENERATED/FROM-LST v6v7.lst:771 N_GEN 0795 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010022100110220
    emit_word(W_0339, f);
    // --- WORD 0340 @ 010524 ---
// GENERATED/FROM-LST v6v7.lst:772 N_GEN 0796 КОМАНДА 01 26 00541 10541 ПО
// G10541
// GENERATED/FROM-LST v6v7.lst:773 N_GEN 0797 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660054100360150
    emit_word(W_0340, f);
    // --- WORD 0341 @ 010525 ---
// GENERATED/FROM-LST v6v7.lst:774 N_GEN 0798 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST v6v7.lst:775 N_GEN 0799 КОМАНДА 01 010 1762 11762 СЧ
// D11762
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000604101762
    emit_word(W_0341, f);
    // --- WORD 0342 @ 010526 ---
// GENERATED/FROM-LST v6v7.lst:776 N_GEN 0800 КОМАНДА 00 011 0000  И     ЛИСТА
// GENERATED/FROM-LST v6v7.lst:777 N_GEN 0801 КОМАНДА 01 27 00533 10533 ПЕ
// G10533
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЛИСТА=000407 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011040706700533
    emit_word(W_0342, f);
    // --- WORD 0343 @ 010527 ---
// GENERATED/FROM-LST v6v7.lst:778 N_GEN 0802 КОМАНДА 17 044 0004  УИИ   М4(М17)
// GENERATED/FROM-LST v6v7.lst:779 N_GEN 0803 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7444000467104516
    emit_word(W_0343, f);
    // --- WORD 0344 @ 010530 ---
// GENERATED/FROM-LST v6v7.lst:780 N_GEN 0804 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST v6v7.lst:781 N_GEN 0805 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300360066
    emit_word(W_0344, f);
    // --- WORD 0345 @ 010531 ---
// GENERATED/FROM-LST v6v7.lst:782 N_GEN 0806 КОМАНДА 01 015 1762 11762 ИЛИ
// D11762
// GENERATED/FROM-LST v6v7.lst:783 N_GEN 0807 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0415176200130606
    emit_word(W_0345, f);
    // --- WORD 0346 @ 010532 ---
// GENERATED/FROM-LST v6v7.lst:784 N_GEN 0808 КОМАНДА 01 000 1762 11762 ЗП
// D11762
// GENERATED/FROM-LST v6v7.lst:785 N_GEN 0809 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400176273105176
    emit_word(W_0346, f);
    // === SECTION: G10533 ===
    // --- WORD 0347 @ 010533 ---
// GENERATED/FROM-LST v6v7.lst:786 N_GEN 0810 КОМАНДА 01 010 1762 11762 G10533
// СЧ D11762
// GENERATED/FROM-LST v6v7.lst:787 N_GEN 0811 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410176200360102
    emit_word(W_0347, f);
    // --- WORD 0348 @ 010534 ---
// GENERATED/FROM-LST v6v7.lst:788 N_GEN 0812 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/FROM-LST v6v7.lst:789 N_GEN 0813 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е15П11=000464 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011046400400016
    emit_word(W_0348, f);
    // === SECTION: G10535 ===
    // --- WORD 0349 @ 010535 ---
// GENERATED/FROM-LST v6v7.lst:790 N_GEN 0814 КОМАНДА 16 010 0000 G10535 СЧ
// 0(М16)
// GENERATED/FROM-LST v6v7.lst:791 N_GEN 0815 КОМАНДА 07 012 0000 НТЖ R-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R=011021 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010000034121021
    emit_word(W_0349, f);
    // --- WORD 0350 @ 010536 ---
// GENERATED/FROM-LST v6v7.lst:792 N_GEN 0816 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST v6v7.lst:793 N_GEN 0817 КОМАНДА 01 26 00507 10507 ПО
// ФОРМБ2
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023006600507
    emit_word(W_0350, f);
    // --- WORD 0351 @ 010537 ---
// GENERATED/FROM-LST v6v7.lst:796 N_GEN 0818 КОМАНДА 16 25 00001  СЛИА  1(М16)
// GENERATED/FROM-LST v6v7.lst:797 N_GEN 0819 КОМАНДА 06 25 77777  СЛИА  -1(М6)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7250000132577777
    emit_word(W_0351, f);
    // --- WORD 0352 @ 010540 ---
// GENERATED/FROM-LST v6v7.lst:798 N_GEN 0820 КОМАНДА 01 22 00535 10535 МОДА
// G10535
// GENERATED/FROM-LST v6v7.lst:799 N_GEN 0821 КОМАНДА 06 35 00000  ПИНО  0(М6)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620053533500000
    emit_word(W_0352, f);
    // === SECTION: G10541 ===
    // --- WORD 0353 @ 010541 ---
// GENERATED/FROM-LST v6v7.lst:800 N_GEN 0822 КОМАНДА 07 010 0000 G10541 СЧ
// R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:801 N_GEN 0823 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102167104634
    emit_word(W_0353, f);
    // --- WORD 0354 @ 010542 ---
// GENERATED/FROM-LST v6v7.lst:802 N_GEN 0824 КОМАНДА 01 015 1767 11767 ИЛИ
// =М32П’ ’
// GENERATED/FROM-LST v6v7.lst:803 N_GEN 0825 КОМАНДА 12 22 00000  МОДА  (М12)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0415176752200000
    emit_word(W_0354, f);
    // --- WORD 0355 @ 010543 ---
// GENERATED/FROM-LST v6v7.lst:804 N_GEN 0826 КОМАНДА 07-000 0115 ЗП
// БУФПР+4-В1(М7)
// GENERATED/FROM-LST v6v7.lst:805 N_GEN 0827 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/FROM-LST/N2 L: +В1К/БУФПР=011131 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400113552500001
    emit_word(W_0355, f);
    // --- WORD 0356 @ 010544 ---
// GENERATED/FROM-LST v6v7.lst:806 N_GEN 0828 КОМАНДА 01 30 00507 10507 ПБ
// ФОРМБ2
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700050702200000
    emit_word(W_0356, f);
    // === SECTION: ФОРМБ3 ===
    // --- WORD 0357 @ 010545 ---
// GENERATED/FROM-LST v6v7.lst:808 N_GEN 0829 КОМАНДА 01 22 00505 10505 ФОРМБ3
// МОДА ФОРМБ1
// GENERATED/FROM-LST v6v7.lst:809 N_GEN 0830 КОМАНДА 11 37 00000  ЦИКЛ  (М11)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620050547700000
    emit_word(W_0357, f);
    // --- WORD 0358 @ 010546 ---
// GENERATED/FROM-LST v6v7.lst:811 N_GEN 0832 КОМАНДА 01 010 1762 11762 СЧ
// D11762
// GENERATED/FROM-LST v6v7.lst:812 N_GEN 0833 КОМАНДА 00 011 0000  И     ЛИСТА
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЛИСТА=000407 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410176200110407
    emit_word(W_0358, f);
    // --- WORD 0359 @ 010547 ---
// GENERATED/FROM-LST v6v7.lst:813 N_GEN 0834 КОМАНДА 05 25 00011  СЛИА  9(М5)
// GENERATED/FROM-LST v6v7.lst:814 N_GEN 0835 КОМАНДА 17 26 00000  ПО    0(М17)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2650001176600000
    emit_word(W_0359, f);
    // --- WORD 0360 @ 010550 ---
// GENERATED/FROM-LST v6v7.lst:815 N_GEN 0836 КОМАНДА 01 010 1762 11762 СЧ
// D11762
// GENERATED/FROM-LST v6v7.lst:816 N_GEN 0837 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410176267104516
    emit_word(W_0360, f);
    // --- WORD 0361 @ 010551 ---
// GENERATED/FROM-LST v6v7.lst:817 N_GEN 0838 КОМАНДА 04 044 0017  УИИ   М17(М4)
// GENERATED/FROM-LST v6v7.lst:818 N_GEN 0839 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2044001777000000
    emit_word(W_0361, f);
    // === SECTION: СБОЙВУ ===
    // --- WORD 0362 @ 010552 ---
// GENERATED/FROM-LST v6v7.lst:819 N_GEN 0840 КОМАНДА 16 24 00621 СБОЙВУ УИА
// СБОЙВ-В7(М16)
// GENERATED/FROM-LST v6v7.lst:820 N_GEN 0841 КОМАНДА 01 22 00327 10327 МОДА
// СБОЙ ФОРМ.ТЕКСТА:СБОЙ ВУ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240062106200327
    emit_word(W_0362, f);
    // --- WORD 0363 @ 010553 ---
// GENERATED/FROM-LST v6v7.lst:821 N_GEN 0842 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST v6v7.lst:822 N_GEN 0843 КОМАНДА 01 30 00404 10404 ПБ
// ВЫДТТ1
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7640000007000404
    emit_word(W_0363, f);
    // === SECTION: СБКС ===
    // --- WORD 0364 @ 010554 ---
// GENERATED/FROM-LST v6v7.lst:823 N_GEN 0844 КОМАНДА 0042644514 407452 СБКС
// КОНД П’2НЕТ К’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0042644514407452
    emit_word(W_0364, f);
    // --- WORD 0365 @ 010555 ---
// GENERATED/FROM-LST v6v7.lst:824 N_GEN 0845 КОМАНДА 1323304003 627452 КОНД
// П’НЦА ПК’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1323304003627452
    emit_word(W_0365, f);
    // --- WORD 0366 @ 010556 ---
// GENERATED/FROM-LST v6v7.lst:825 N_GEN 0846 КОМАНДА 0363046714 224017 КОНД П’
// СЧСИ ’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0363046714224017
    emit_word(W_0366, f);
    // --- WORD 0367 @ 010557 ---
// GENERATED/FROM-LST v6v7.lst:826 N_GEN 0847 КОМАНДА 0000002100 000000 КОНД
// М24П’00↑’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000002100000000
    emit_word(W_0367, f);
    // === SECTION: ЗАМ1ПК ===
    // --- WORD 0368 @ 010560 ---
// GENERATED/FROM-LST v6v7.lst:827 N_GEN 0848 КОМАНДА 01 22 00364 10364 ЗАМ1ПК
// МОДА ВОЗВРТ
// GENERATED/FROM-LST v6v7.lst:828 N_GEN 0849 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620036476400000
    emit_word(W_0368, f);
    // === SECTION: ЗАМ2 ===
    // --- WORD 0369 @ 010561 ---
// GENERATED/FROM-LST v6v7.lst:829 N_GEN 0850 КОМАНДА 16 24 00620 ЗАМ2 УИА
// ЗАМЯ-В7(М16)
// GENERATED/FROM-LST v6v7.lst:830 N_GEN 0851 КОМАНДА 01 30 00404 10404 ПБ
// ВЫДТТ1
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240062007000404
    emit_word(W_0369, f);
    // === SECTION: ЗАМ1 ===
    // --- WORD 0370 @ 010562 ---
// GENERATED/FROM-LST v6v7.lst:831 N_GEN 0852 КОМАНДА 07 010 0000 ЗАМ1 СЧ
// ШИФР-В1(М7)
// GENERATED/FROM-LST v6v7.lst:832 N_GEN 0853 КОМАНДА 01 26 00560 10560 ПО
// ЗАМ1ПК НА 1-ОЙ ПК
// GENERATED/FROM-LST/N2 L: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103006600560
    emit_word(W_0370, f);
    // --- WORD 0371 @ 010563 ---
// GENERATED/FROM-LST v6v7.lst:833 N_GEN 0854 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:834 N_GEN 0855 КОМАНДА 00 036 0145  СДА   64+37
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102600360145
    emit_word(W_0371, f);
    // --- WORD 0372 @ 010564 ---
// GENERATED/FROM-LST v6v7.lst:835 N_GEN 0856 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST v6v7.lst:836 N_GEN 0857 КОМАНДА 01 26 00567 10567 ПО НЕА3
// ВВОД НЕ А3
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051306600567
    emit_word(W_0372, f);
    // --- WORD 0373 @ 010565 ---
// GENERATED/FROM-LST v6v7.lst:837 N_GEN 0858 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST v6v7.lst:838 N_GEN 0859 КОМАНДА 07 000 0000 ЗП
// МЛРВБЩ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000034001065
    emit_word(W_0373, f);
    // --- WORD 0374 @ 010566 ---
// GENERATED/FROM-LST v6v7.lst:839 N_GEN 0860 КОМАНДА 12 24 77750 УИА -24(М12)
// GENERATED/FROM-LST v6v7.lst:840 N_GEN 0861 КОМАНДА 11 24 77774 УИА -4(М11)
// НАЧАТЬ С НОВ.СЛОВА
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5247775046477774
    emit_word(W_0374, f);
    // === SECTION: НЕА3 ===
    // --- WORD 0375 @ 010567 ---
// GENERATED/FROM-LST v6v7.lst:841 N_GEN 0862 КОМАНДА 07 22 01400 НЕА3 МОДА
// 768(М7)
// GENERATED/FROM-LST v6v7.lst:842 N_GEN 0863 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620140022400000
    emit_word(W_0375, f);
    // --- WORD 0376 @ 010570 ---
// GENERATED/FROM-LST v6v7.lst:843 N_GEN 0864 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST v6v7.lst:844 N_GEN 0865 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000400360076
    emit_word(W_0376, f);
    // --- WORD 0377 @ 010571 ---
// GENERATED/FROM-LST v6v7.lst:845 N_GEN 0866 КОМАНДА 01 000 1726 11726 ЗП РЯ
// GENERATED/FROM-LST v6v7.lst:846 N_GEN 0867 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400172634101026
    emit_word(W_0377, f);
    // --- WORD 0378 @ 010572 ---
// GENERATED/FROM-LST v6v7.lst:847 N_GEN 0868 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST v6v7.lst:848 N_GEN 0869 КОМАНДА 00 015 0000  ИЛИ   НОММБ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММБ=000603 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054500150603
    emit_word(W_0378, f);
    // --- WORD 0379 @ 010573 ---
// GENERATED/FROM-LST v6v7.lst:849 N_GEN 0870 КОМАНДА 01 015 1726 11726 ИЛИ РЯ
// GENERATED/FROM-LST v6v7.lst:850 N_GEN 0871 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЗАПИСЬ АБЗАЦА С ОТРЕД.МАССИВОМ
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0415172673105176
    emit_word(W_0379, f);
    // --- WORD 0380 @ 010574 ---
// GENERATED/FROM-LST v6v7.lst:851 N_GEN 0872 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v6v7.lst:852 N_GEN 0873 КОМАНДА 01 010 0675 10675 СЧ
// ИНФЗАМ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000304100675
    emit_word(W_0380, f);
    // --- WORD 0381 @ 010575 ---
// GENERATED/FROM-LST v6v7.lst:853 N_GEN 0874 КОМАНДА 00 015 0000  ИЛИ   НОММБ
// GENERATED/FROM-LST v6v7.lst:854 N_GEN 0875 КОМАНДА 01 015 1726 11726 ИЛИ РЯ
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММБ=000603 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015060304151726
    emit_word(W_0381, f);
    // --- WORD 0382 @ 010576 ---
// GENERATED/FROM-LST v6v7.lst:855 N_GEN 0876 КОМАНДА 01 000 0001 10001 ЗП РЯ3
// GENERATED/FROM-LST v6v7.lst:856 N_GEN 0877 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТ.ИНФ.О ЗАМЯТИИ
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400000173105176
    emit_word(W_0382, f);
    // --- WORD 0383 @ 010577 ---
// GENERATED/FROM-LST v6v7.lst:857 N_GEN 0878 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v6v7.lst:858 N_GEN 0879 КОМАНДА 17 24 0000 УИА -ДЛЗМ(М17)
// GENERATED/FROM-LST/N2 R: -В1К/ДЛЗМ=000045 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000376477733
    emit_word(W_0383, f);
    // === SECTION: ЗАМ3 ===
    // --- WORD 0384 @ 010600 ---
// GENERATED/FROM-LST v6v7.lst:861 N_GEN 0880 КОМАНДА 17 22 0000 ЗАМ3 МОДА
// ДЛЗМ(М17) СОХР.РАБ.ЯЧ-ЕК И ИР ПРИ ЗАМЯТИИ
// GENERATED/FROM-LST v6v7.lst:862 N_GEN 0881 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ДЛЗМ=000045 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7620004534101026
    emit_word(W_0384, f);
    // --- WORD 0385 @ 010601 ---
// GENERATED/FROM-LST v6v7.lst:863 N_GEN 0882 КОМАНДА 04 22 00012  МОДА  10(М4)
// GENERATED/FROM-LST v6v7.lst:864 N_GEN 0883 КОМАНДА 17 000 0000 ЗП ДЛЗМ(М17)
// GENERATED/FROM-LST/N2 R: +В1К/ДЛЗМ=000045 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2220001274000045
    emit_word(W_0385, f);
    // --- WORD 0386 @ 010602 ---
// GENERATED/FROM-LST v6v7.lst:865 N_GEN 0884 КОМАНДА 01 22 00600 10600 МОДА
// ЗАМ3
// GENERATED/FROM-LST v6v7.lst:866 N_GEN 0885 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620060077700000
    emit_word(W_0386, f);
    // --- WORD 0387 @ 010603 ---
// GENERATED/FROM-LST v6v7.lst:867 N_GEN 0886 КОМАНДА 15 24 77767  УИА   -9(М15)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647776702200000
    emit_word(W_0387, f);
    // === SECTION: ЗАМ4 ===
    // --- WORD 0388 @ 010604 ---
// GENERATED/FROM-LST v6v7.lst:869 N_GEN 0887 КОМАНДА 15 042 0013 ЗАМ4 СЧИ
// М13(М15)
// GENERATED/FROM-LST v6v7.lst:870 N_GEN 0888 КОМАНДА 04 22 00011  МОДА  9(М4)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6442001322200011
    emit_word(W_0388, f);
    // --- WORD 0389 @ 010605 ---
// GENERATED/FROM-LST v6v7.lst:871 N_GEN 0889 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST v6v7.lst:872 N_GEN 0890 КОМАНДА 01 22 00604 10604 МОДА
// ЗАМ4
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6400000006200604
    emit_word(W_0389, f);
    // --- WORD 0390 @ 010606 ---
// GENERATED/FROM-LST v6v7.lst:873 N_GEN 0891 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST v6v7.lst:874 N_GEN 0892 КОМАНДА 01 010 0001 10001 СЧ РЯ3
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6770000004100001
    emit_word(W_0390, f);
    // --- WORD 0391 @ 010607 ---
// GENERATED/FROM-LST v6v7.lst:875 N_GEN 0893 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/FROM-LST v6v7.lst:876 N_GEN 0894 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012014173105176
    emit_word(W_0391, f);
    // --- WORD 0392 @ 010610 ---
// GENERATED/FROM-LST v6v7.lst:877 N_GEN 0895 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v6v7.lst:878 N_GEN 0896 КОМАНДА 07 22 0000 МОДА
// ОСВЗН-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ОСВЗН=010520 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000336200520
    emit_word(W_0392, f);
    // --- WORD 0393 @ 010611 ---
// GENERATED/FROM-LST v6v7.lst:879 N_GEN 0897 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST v6v7.lst:880 N_GEN 0898 КОМАНДА 01 30 00561 10561 ПБ ЗАМ2
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7640000007000561
    emit_word(W_0393, f);
    // === SECTION: ЭКФМ ===
    // --- WORD 0394 @ 010612 ---
// GENERATED/FROM-LST v6v7.lst:881 N_GEN 0899 КОМАНДА 0043200000 000013 ЭКФМ
// КОНД П’2Ф000-’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0043200000000013
    emit_word(W_0394, f);
    // === SECTION: ВВД ===
    // --- WORD 0395 @ 010613 ---
// GENERATED/FROM-LST v6v7.lst:882 N_GEN 0900 КОМАНДА 0040000000 000013 ВВД КОНД
// П’20000-’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0040000000000013
    emit_word(W_0395, f);
    // === SECTION: ФСМ ===
    // --- WORD 0396 @ 010614 ---
// GENERATED/FROM-LST v6v7.lst:883 N_GEN 0901 КОМАНДА 0000000000 025400 ФСМ КОНД
// М8П’Л’ МЕЖДУ ФСМ И УВВК ОДНО СЛОВО
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000025400
    emit_word(W_0396, f);
    // === SECTION: ОШВВ ===
    // --- WORD 0397 @ 010615 ---
// GENERATED/FROM-LST v6v7.lst:884 N_GEN 0902 КОМАНДА 0162707000 000017 ОШВВ
// КОНД П’7ОШ00 ’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0162707000000017
    emit_word(W_0397, f);
    // === SECTION: УВВК ===
    // --- WORD 0398 @ 010616 ---
// GENERATED/FROM-LST v6v7.lst:885 N_GEN 0903 КОМАНДА 0000000000 021000 УВВК
// КОНД М8П’В’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000021000
    emit_word(W_0398, f);
    // === SECTION: ЗАМЯ2 ===
    // --- WORD 0399 @ 010617 ---
// GENERATED/FROM-LST v6v7.lst:886 N_GEN 0904 КОМАНДА 0160104700 000017 ЗАМЯ2
// КОНД П’72З00 ’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0160104700000017
    emit_word(W_0399, f);
    // === SECTION: ЗАМЯ ===
    // --- WORD 0400 @ 010620 ---
// GENERATED/FROM-LST v6v7.lst:887 N_GEN 0905 КОМАНДА 0162345400 000017 ЗАМЯ
// КОНД П’7ЗМ00 ’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0162345400000017
    emit_word(W_0400, f);
    // === SECTION: СБОЙВ ===
    // --- WORD 0401 @ 010621 ---
// GENERATED/FROM-LST v6v7.lst:888 N_GEN 0906 КОМАНДА 2163044100 000017 СБОЙВ
// КОНД П’7СБ00 ’М46В’1’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 2163044100000017
    emit_word(W_0401, f);
    // === SECTION: СКОБКА ===
    // --- WORD 0402 @ 010622 ---
// GENERATED/FROM-LST v6v7.lst:889 N_GEN 0907 КОМАНДА 0000754330 661543 СКОБКА
// КОНД М32П’0 ’М24В’143’М16В’143’М8В’143’В’143’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000754330661543
    emit_word(W_0402, f);
    // === SECTION: ПУСТО ===
    // --- WORD 0403 @ 010623 ---
// GENERATED/FROM-LST v6v7.lst:890 N_GEN 0908 КОМАНДА 3066154330 661543 ПУСТО
// КОНД М40В’143’М32В’143’М24В’143’М16В’143’М8В’143’В’143’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3066154330661543
    emit_word(W_0403, f);
    // === SECTION: ВЫКЛУФ ===
    // --- WORD 0404 @ 010624 ---
// GENERATED/FROM-LST v6v7.lst:891 N_GEN 0909 КОМАНДА 07 010 0000 ВЫКЛУФ СЧ
// НОМЕРЗ-В1(М7) БЛОК ГАШ.РАБОТЫ С УСТР-МИ ВВОДА
// GENERATED/FROM-LST v6v7.lst:892 N_GEN 0910 КОМАНДА 01 27 00635 10635 ПЕ
// ВЫКЛУХ ОТ ЭК.ФОРМИР.
// GENERATED/FROM-LST/N2 L: +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003106700635
    emit_word(W_0404, f);
    // --- WORD 0405 @ 010625 ---
// GENERATED/FROM-LST v6v7.lst:893 N_GEN 0911 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST v6v7.lst:894 N_GEN 0912 КОМАНДА 07 010 0000 СЧ УСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/УСТ=011007 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200334101007
    emit_word(W_0405, f);
    // --- WORD 0406 @ 010626 ---
// GENERATED/FROM-LST v6v7.lst:895 N_GEN 0913 КОМАНДА 00 040 0016 УИ М16 НОМЕР
// УСТР-ВА
// GENERATED/FROM-LST v6v7.lst:896 N_GEN 0914 КОМАНДА 07 010 0000 СЧ
// ТИПУСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ТИПУСТ=011011 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001634101011
    emit_word(W_0406, f);
    // --- WORD 0407 @ 010627 ---
// GENERATED/FROM-LST v6v7.lst:897 N_GEN 0915 КОМАНДА 01 26 00636 10636 ПО ПП
// GENERATED/FROM-LST v6v7.lst:898 N_GEN 0916 КОМАНДА 16 010 0107 СЧ Е44(М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660063670100107
    emit_word(W_0407, f);
    // === SECTION: ПП1 ===
    // --- WORD 0408 @ 010630 ---
// GENERATED/FROM-LST v6v7.lst:899 N_GEN 0917 КОМАНДА 00 011 0000 ПП1 И МГРП
// GENERATED/FROM-LST v6v7.lst:900 N_GEN 0918 КОМАНДА 01 26 00634 10634 ПО
// ВЫКЛУС
// GENERATED/FROM-LST/N2 L: +ДИСП70/МГРП=001455 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011145506600634
    emit_word(W_0408, f);
    // --- WORD 0409 @ 010631 ---
// GENERATED/FROM-LST v6v7.lst:902 N_GEN 0919 КОМАНДА 15 31 0000 ПВ ТВ67А(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТВ67А=004417 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104417
    emit_word(W_0409, f);
    // --- WORD 0410 @ 010632 ---
// GENERATED/FROM-LST v6v7.lst:903 N_GEN 0920 КОМАНДА 07 010 0000 СЧ
// ТИПУСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:904 N_GEN 0921 КОМАНДА 01 26 00634 10634 ПО
// ВЫКЛУС С ФСМ
// GENERATED/FROM-LST/N2 L: +В1К/ТИПУСТ=011011 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410101106600634
    emit_word(W_0410, f);
    // --- WORD 0411 @ 010633 ---
// GENERATED/FROM-LST v6v7.lst:905 N_GEN 0922 КОМАНДА 16 010 0135 СЧ Е22(М16)
// GENERATED/FROM-LST v6v7.lst:906 N_GEN 0923 КОМАНДА 15 31 0000 ПВ ГАШПРП(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГАШПРП=004413 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010013567104413
    emit_word(W_0411, f);
    // === SECTION: ВЫКЛУС ===
    // --- WORD 0412 @ 010634 ---
// GENERATED/FROM-LST v6v7.lst:907 N_GEN 0924 КОМАНДА 00 010 0000  ВЫКЛУС СЧ
// GENERATED/FROM-LST v6v7.lst:908 N_GEN 0925 КОМАНДА 16 033 0010 УВВ ’10’(М16)
// ВЫКЛ.ФСМ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000070330010
    emit_word(W_0412, f);
    // === SECTION: ВЫКЛУХ ===
    // --- WORD 0413 @ 010635 ---
// GENERATED/FROM-LST v6v7.lst:909 N_GEN 0926 КОМАНДА 00 24 00003 ВЫКЛУХ УИА 3
// GENERATED/FROM-LST v6v7.lst:910 N_GEN 0927 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000353000000
    emit_word(W_0413, f);
    // === SECTION: ПП ===
    // --- WORD 0414 @ 010636 ---
// GENERATED/FROM-LST v6v7.lst:911 N_GEN 0928 КОМАНДА 16 010 0111 ПП СЧ Е42(М16)
// GENERATED/FROM-LST v6v7.lst:912 N_GEN 0929 КОМАНДА 01 30 00630 10630 ПБ ПП1
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010011107000630
    emit_word(W_0414, f);
    // === SECTION: ЖДЕМТТ ===
    // --- WORD 0415 @ 010637 ---
// GENERATED/FROM-LST v6v7.lst:913 N_GEN 0930 КОМАНДА 4631463146 314631 ЖДЕМТТ
// КОНД Х’999999999999’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4631463146314631
    emit_word(W_0415, f);
    // === SECTION: ЗАГОЛ ===
    // --- WORD 0416 @ 010640 ---
// GENERATED/FROM-LST v6v7.lst:914 N_GEN 0931 КОМАНДА 0002004210 422017 ЗАГОЛ
// КОНД П’АВВД ’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0002004210422017
    emit_word(W_0416, f);
    // --- WORD 0417 @ 010641 ---
// GENERATED/FROM-LST v6v7.lst:915 N_GEN 0932 КОМАНДА 0360745513 625017 КОНД П’
// НПК ’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360745513625017
    emit_word(W_0417, f);
    // --- WORD 0418 @ 010642 ---
// GENERATED/FROM-LST v6v7.lst:916 N_GEN 0933 КОМАНДА 1323046203 626461 КОНД
// П’НСТ НС’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1323046203626461
    emit_word(W_0418, f);
    // --- WORD 0419 @ 010643 ---
// GENERATED/FROM-LST v6v7.lst:917 N_GEN 0934 КОМАНДА 0363045013 007417 КОНД П’
// СИМ ’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0363045013007417
    emit_word(W_0419, f);
    // --- WORD 0420 @ 010644 ---
// GENERATED/FROM-LST v6v7.lst:918 N_GEN 0935 КОМАНДА 1602406414 007417 КОНД
// П’ШИФР ’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1602406414007417
    emit_word(W_0420, f);
    // === SECTION: ЕКОНЕЦ ===
    // --- WORD 0421 @ 010645 ---
// GENERATED/FROM-LST v6v7.lst:920 N_GEN 0937 КОМАНДА 1122505613 222466 ЕКОНЕЦ
// КОНД П’ЕКОНЕЦ’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1122505613222466
    emit_word(W_0421, f);
    // --- WORD 0422 @ 010646 ---
// GENERATED/FROM-LST v6v7.lst:921 N_GEN 0938 КОМАНДА 0363405015 030017 КОНД П’
// ШИФР ’ 1
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0363405015030017
    emit_word(W_0422, f);
    // --- WORD 0423 @ 010647 ---
// GENERATED/FROM-LST v6v7.lst:922 N_GEN 0939 КОМАНДА 1002105614 231017 КОНД
// П’АВОСТ ’ 2
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1002105614231017
    emit_word(W_0423, f);
    // --- WORD 0424 @ 010650 ---
// GENERATED/FROM-LST v6v7.lst:923 N_GEN 0940 КОМАНДА 1422405410 427053 КОНД
// П’СИМВОЛ’ 3
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1422405410427053
    emit_word(W_0424, f);
    // --- WORD 0425 @ 010651 ---
// GENERATED/FROM-LST v6v7.lst:926 N_GEN 0941 КОМАНДА 1302006012 422460 КОНД
// П’МАРКЕР’ 4
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1302006012422460
    emit_word(W_0425, f);
    // --- WORD 0426 @ 010652 ---
// GENERATED/FROM-LST v6v7.lst:927 N_GEN 0942 КОМАНДА 1560745312 030462 КОНД П’Ч
// ЛИСТ’ 5
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1560745312030462
    emit_word(W_0426, f);
    // --- WORD 0427 @ 010653 ---
// GENERATED/FROM-LST v6v7.lst:928 N_GEN 0943 КОМАНДА 1562406112 627017 КОНД
// П’ЧИСЛО ’ 6
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1562406112627017
    emit_word(W_0427, f);
    // --- WORD 0428 @ 010654 ---
// GENERATED/FROM-LST v6v7.lst:929 N_GEN 0944 КОМАНДА 1242705410 026444 КОНД
// П’КОМАНД’ 7
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1242705410026444
    emit_word(W_0428, f);
    // --- WORD 0429 @ 010655 ---
// GENERATED/FROM-LST v6v7.lst:930 N_GEN 0945 КОМАНДА 1242705514 231016 КОНД
// П’КОНСТ.’ 8
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1242705514231016
    emit_word(W_0429, f);
    // --- WORD 0430 @ 010656 ---
// GENERATED/FROM-LST v6v7.lst:931 N_GEN 0946 КОМАНДА 1160747012 032060 КОНД П’З
// ШИФР’ 9
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1160747012032060
    emit_word(W_0430, f);
    // --- WORD 0431 @ 010657 ---
// GENERATED/FROM-LST v6v7.lst:932 N_GEN 0947 КОМАНДА 1322241712 030017 КОНД
// П’НЕ ИР ’ 10
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1322241712030017
    emit_word(W_0431, f);
    // --- WORD 0432 @ 010660 ---
// GENERATED/FROM-LST v6v7.lst:933 N_GEN 0948 КОМАНДА 1322241712 427057 КОНД
// П’НЕ КОП’ 11
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1322241712427057
    emit_word(W_0432, f);
    // --- WORD 0433 @ 010661 ---
// GENERATED/FROM-LST v6v7.lst:934 N_GEN 0949 КОМАНДА 1240746711 231017 КОНД П’К
// ЧЕТ ’ 12
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1240746711231017
    emit_word(W_0433, f);
    // --- WORD 0434 @ 010662 ---
// GENERATED/FROM-LST v6v7.lst:935 N_GEN 0950 КОМАНДА 1542406414 020017 КОНД
// П’ЦИФРА ’ 13
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1542406414020017
    emit_word(W_0434, f);
    // --- WORD 0435 @ 010663 ---
// GENERATED/FROM-LST v6v7.lst:936 N_GEN 0951 КОМАНДА 1402246114 630061 КОНД
// П’РЕСУРС’ 14
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1402246114630061
    emit_word(W_0435, f);
    // --- WORD 0436 @ 010664 ---
// GENERATED/FROM-LST v6v7.lst:937 N_GEN 0952 КОМАНДА 1322246203 621017 КОНД
// П’НЕТ В ’ 15
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1322246203621017
    emit_word(W_0436, f);
    // --- WORD 0437 @ 010665 ---
// GENERATED/FROM-LST v6v7.lst:938 N_GEN 0953 КОМАНДА 1022704112 026440 КОНД
// П’БОБИНА’ 16
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1022704112026440
    emit_word(W_0437, f);
    // --- WORD 0438 @ 010666 ---
// GENERATED/FROM-LST v6v7.lst:939 N_GEN 0954 КОМАНДА 1563144603 630453 КОНД
// П’ЧУЖ СЛ’ 17
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1563144603630453
    emit_word(W_0438, f);
    // --- WORD 0439 @ 010667 ---
// GENERATED/FROM-LST v6v7.lst:940 N_GEN 0955 КОМАНДА 1043004513 037017 КОНД
// П’ВРЕМЯ ’ 18
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1043004513037017
    emit_word(W_0439, f);
    // --- WORD 0440 @ 010670 ---
// GENERATED/FROM-LST v6v7.lst:941 N_GEN 0956 КОМАНДА 1463344514 407417 КОНД
// П’УЧЕТ ’ 19
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1463344514407417
    emit_word(W_0440, f);
    // --- WORD 0441 @ 010671 ---
// GENERATED/FROM-LST v6v7.lst:942 N_GEN 0957 КОМАНДА 1322246203 626040 КОНД
// П’НЕТ МА’ 20
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1322246203626040
    emit_word(W_0441, f);
    // === SECTION: НЕТБФ ===
    // --- WORD 0442 @ 010672 ---
// GENERATED/FROM-LST v6v7.lst:943 N_GEN 0958 КОМАНДА 0042046315 007442 НЕТБФ
// ТЕКСТ П’2БУФ ВВД ЗП↑’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0042046315007442
    emit_word(W_0442, f);
    // --- WORD 0443 @ 010673 ---
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1042201711627421
    emit_word(W_0443, f);
    // === SECTION: ЕАРХ ===
    // --- WORD 0444 @ 010674 ---
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 2031443140203040
    emit_word(W_0444, f);
    // === SECTION: ИНФЗАМ ===
    // --- WORD 0445 @ 010675 ---
// GENERATED/FROM-LST v6v7.lst:946 N_GEN 0961 КОМАНДА 0000000000 400033 ИНФЗАМ
// КОНД М17В’1’В’33’ 6ТР3С ЗАМ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000400033
    emit_word(W_0445, f);
    // === SECTION: А2А ===
    // --- WORD 0446 @ 010676 ---
// GENERATED/FROM-LST v6v7.lst:947 N_GEN 0962 КОМАНДА 00 010 0116 А2А СЧ Е37
// GENERATED/FROM-LST v6v7.lst:948 N_GEN 0963 КОМАНДА 07 015 0000 ИЛИ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010011634151026
    emit_word(W_0446, f);
    // --- WORD 0447 @ 010677 ---
// GENERATED/FROM-LST v6v7.lst:949 N_GEN 0964 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ-В1(М7) ЛЮБОЙ СИМВОЛ
// GENERATED/FROM-LST v6v7.lst:950 N_GEN 0965 КОМАНДА 10 24 77774  УИА   -4(М10)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102642477774
    emit_word(W_0447, f);
    // --- WORD 0448 @ 010700 ---
// GENERATED/FROM-LST v6v7.lst:951 N_GEN 0966 КОМАНДА 13 24 00701 УИА
// А2А0-В6(М13)
// GENERATED/FROM-LST v6v7.lst:952 N_GEN 0967 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640070137000224
    emit_word(W_0448, f);
    // === SECTION: А2А0 ===
    // --- WORD 0449 @ 010701 ---
// GENERATED/FROM-LST v6v7.lst:953 N_GEN 0968 КОМАНДА 07 22 0000 А2А0 МОДА
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:954 N_GEN 0969 КОМАНДА 12 37 00000 ЦИКЛ (М12)
// ПРОПУСК 8-И ПУСТЫХ СИМВОЛОВ ПОСЛЕ А2
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620022453700000
    emit_word(W_0449, f);
    // === SECTION: А2А1 ===
    // --- WORD 0450 @ 010702 ---
// GENERATED/FROM-LST v6v7.lst:955 N_GEN 0970 КОМАНДА 00 010 0000  А2А1   СЧ
// GENERATED/FROM-LST v6v7.lst:956 N_GEN 0971 КОМАНДА 07 000 0000 ЗП
// МЛРВБЩ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000034001065
    emit_word(W_0450, f);
    // --- WORD 0451 @ 010703 ---
// GENERATED/FROM-LST v6v7.lst:957 N_GEN 0972 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// GENERATED/FROM-LST v6v7.lst:958 N_GEN 0973 КОМАНДА 12 24 77777  УИА   -1(М12)
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106652477777
    emit_word(W_0451, f);
    // === SECTION: ЛА162 ===
    // --- WORD 0452 @ 010704 ---
// GENERATED/FROM-LST v6v7.lst:959 N_GEN 0974 КОМАНДА 13 24 00705 ЛА162 УИА
// А2-В6(М13)
// GENERATED/FROM-LST v6v7.lst:960 N_GEN 0975 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640070537000224
    emit_word(W_0452, f);
    // === SECTION: А2 ===
    // --- WORD 0453 @ 010705 ---
// GENERATED/FROM-LST v6v7.lst:961 N_GEN 0976 КОМАНДА 12 22 00000 А2 МОДА (М12)
// GENERATED/FROM-LST v6v7.lst:962 N_GEN 0977 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5220000034101066
    emit_word(W_0453, f);
    // --- WORD 0454 @ 010706 ---
// GENERATED/FROM-LST v6v7.lst:963 N_GEN 0978 КОМАНДА 00 036 0070 СДА 64-8 В
// МЛРВБЩ-СТРВБЩ,В R2-МЛРВБЩ СТРОКИ П
// GENERATED/FROM-LST v6v7.lst:964 N_GEN 0979 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R=011021 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036007034151021
    emit_word(W_0454, f);
    // --- WORD 0455 @ 010707 ---
// GENERATED/FROM-LST v6v7.lst:965 N_GEN 0980 КОМАНДА 12 22 00000  МОДА  (М12)
// GENERATED/FROM-LST v6v7.lst:966 N_GEN 0981 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5220000034001066
    emit_word(W_0455, f);
    // --- WORD 0456 @ 010710 ---
// GENERATED/FROM-LST v6v7.lst:967 N_GEN 0982 КОМАНДА 07 22 0000 МОДА
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:968 N_GEN 0983 КОМАНДА 10 37 00000  ЦИКЛ  (М10)
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620022443700000
    emit_word(W_0456, f);
    // --- WORD 0457 @ 010711 ---
// GENERATED/FROM-LST v6v7.lst:969 N_GEN 0984 КОМАНДА 10 24 77774  УИА   -4(М10)
// GENERATED/FROM-LST v6v7.lst:970 N_GEN 0985 КОМАНДА 07 22 0000 МОДА
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4247777436200224
    emit_word(W_0457, f);
    // --- WORD 0458 @ 010712 ---
// GENERATED/FROM-LST v6v7.lst:971 N_GEN 0986 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST v6v7.lst:972 N_GEN 0987 КОМАНДА 07 012 0000 НТЖ
// МЛРВБЩ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5370000034121065
    emit_word(W_0458, f);
    // --- WORD 0459 @ 010713 ---
// GENERATED/FROM-LST v6v7.lst:973 N_GEN 0988 КОМАНДА 01 27 00714 10714 ПЕ А2А2
// GENERATED/FROM-LST v6v7.lst:974 N_GEN 0989 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670071434101066
    emit_word(W_0459, f);
    // === SECTION: А2А2 ===
    // --- WORD 0460 @ 010714 ---
// GENERATED/FROM-LST v6v7.lst:975 N_GEN 0990 КОМАНДА 01 26 00702 10702 А2А2 ПО
// А2А1 ПРОПУСК ПУСТОЙ СТРОКИ
// GENERATED/FROM-LST v6v7.lst:976 N_GEN 0991 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660070234101066
    emit_word(W_0460, f);
    // --- WORD 0461 @ 010715 ---
// GENERATED/FROM-LST v6v7.lst:977 N_GEN 0992 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST v6v7.lst:978 N_GEN 0993 КОМАНДА 01 26 01270 11270 ПО ЛА165
// НЕ КОНЕЦ А2
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016206601270
    emit_word(W_0461, f);
    // --- WORD 0462 @ 010716 ---
// GENERATED/FROM-LST v6v7.lst:979 N_GEN 0994 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:980 N_GEN 0995 КОМАНДА 00 015 0107  ИЛИ   Е44
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102600150107
    emit_word(W_0462, f);
    // --- WORD 0463 @ 010717 ---
// GENERATED/FROM-LST v6v7.lst:981 N_GEN 0996 КОМАНДА 00 012 0116  НТЖ   Е37
// GENERATED/FROM-LST v6v7.lst:982 N_GEN 0997 КОМАНДА 01 30 01352 11352 ПБ
// РЕДА4В
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012011607001352
    emit_word(W_0463, f);
    // === SECTION: РЕДА3А ===
    // --- WORD 0464 @ 010720 ---
// GENERATED/FROM-LST v6v7.lst:983 N_GEN 0998 КОМАНДА 07 010 0000 РЕДА3А СЧ
// R1-В1(М7)
// GENERATED/FROM-LST v6v7.lst:984 N_GEN 0999 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106300130162
    emit_word(W_0464, f);
    // --- WORD 0465 @ 010721 ---
// GENERATED/FROM-LST v6v7.lst:985 N_GEN 1000 КОМАНДА 07 000 0000 ЗП R1-В1(М7) А
// ВВОДА
// GENERATED/FROM-LST v6v7.lst:986 N_GEN 1001 КОМАНДА 11 24 77774  УИА   -4(М11)
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106346477774
    emit_word(W_0465, f);
    // --- WORD 0466 @ 010722 ---
// GENERATED/FROM-LST v6v7.lst:987 N_GEN 1002 КОМАНДА 07 010 0000 СЧ
// МЛРВБЩ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:988 N_GEN 1003 КОМАНДА 00 012 0113  НТЖ   Е40
// GENERATED/FROM-LST/N2 L: +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106500120113
    emit_word(W_0466, f);
    // --- WORD 0467 @ 010723 ---
// GENERATED/FROM-LST v6v7.lst:991 N_GEN 1004 КОМАНДА 01 26 00744 10744 ПО КОНА3
// ПРИЗН.КОНЦА А3
// GENERATED/FROM-LST v6v7.lst:992 N_GEN 1005 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660074400100000
    emit_word(W_0467, f);
    // --- WORD 0468 @ 010724 ---
// GENERATED/FROM-LST v6v7.lst:993 N_GEN 1006 КОМАНДА 07 000 0000 ЗП
// МЛРВБЩ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:994 N_GEN 1007 КОМАНДА 12 24 77750 УИА -24(М12)
// GENERATED/FROM-LST/N2 L: +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106552477750
    emit_word(W_0468, f);
    // === SECTION: ПРИМА4 ===
    // --- WORD 0469 @ 010725 ---
// GENERATED/FROM-LST v6v7.lst:995 N_GEN 1008 КОМАНДА 13 24 00726 ПРИМА4 УИА
// А5А-В6(М13)
// GENERATED/FROM-LST v6v7.lst:996 N_GEN 1009 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7) ПРИЕМ А3
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640072637000224
    emit_word(W_0469, f);
    // === SECTION: А5А ===
    // --- WORD 0470 @ 010726 ---
// GENERATED/FROM-LST v6v7.lst:997 N_GEN 1010 КОМАНДА 07 010 0000 А5А СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:998 N_GEN 1011 КОМАНДА 00 011 0115  И     Е38
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102600110115
    emit_word(W_0470, f);
    // --- WORD 0471 @ 010727 ---
// GENERATED/FROM-LST v6v7.lst:999 N_GEN 1012 КОМАНДА 01 27 00740 10740 ПЕ А5Б
// ПО А3 ВВОД
// GENERATED/FROM-LST v6v7.lst:1000 N_GEN 1013 КОМАНДА 07 010 0000 СЧ
// ТИПУСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ТИПУСТ=011011 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670074034101011
    emit_word(W_0471, f);
    // --- WORD 0472 @ 010730 ---
// GENERATED/FROM-LST v6v7.lst:1001 N_GEN 1014 КОМАНДА 01 26 00740 10740 ПО А5Б
// GENERATED/FROM-LST v6v7.lst:1002 N_GEN 1015 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660074034101021
    emit_word(W_0472, f);
    // --- WORD 0473 @ 010731 ---
// GENERATED/FROM-LST v6v7.lst:1003 N_GEN 1016 КОМАНДА 01 26 00740 10740 ПО А5Б
// ПУСТЫШКА
// GENERATED/FROM-LST v6v7.lst:1004 N_GEN 1017 КОМАНДА 00 012 0000  НТЖ   П177
// GENERATED/FROM-LST/N2 R: +ДИСП70/П177=000545 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660074000120545
    emit_word(W_0473, f);
    // --- WORD 0474 @ 010732 ---
// GENERATED/FROM-LST v6v7.lst:1005 N_GEN 1018 КОМАНДА 01 26 00737 10737 ПО А5А2
// СИМВОЛ 177 ЭКВ ПУСТЫШКЕ
// GENERATED/FROM-LST v6v7.lst:1006 N_GEN 1019 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660073734101021
    emit_word(W_0474, f);
    // --- WORD 0475 @ 010733 ---
// GENERATED/FROM-LST v6v7.lst:1007 N_GEN 1020 КОМАНДА 00 022 0000  ЧЕД
// GENERATED/FROM-LST v6v7.lst:1008 N_GEN 1021 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0022000000110162
    emit_word(W_0475, f);
    // --- WORD 0476 @ 010734 ---
// GENERATED/FROM-LST v6v7.lst:1009 N_GEN 1022 КОМАНДА 13 24 00740 УИА
// А5Б-В6(М13)
// GENERATED/FROM-LST v6v7.lst:1010 N_GEN 1023 КОМАНДА 01 26 01116 11116 ПО
// НЕДОПС
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5640074006601116
    emit_word(W_0476, f);
    // --- WORD 0477 @ 010735 ---
// GENERATED/FROM-LST v6v7.lst:1011 N_GEN 1024 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1012 N_GEN 1025 КОМАНДА 00 012 0000  НТЖ   П340
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +КИТ/П340=073007 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102101123007
    emit_word(W_0477, f);
    // --- WORD 0478 @ 010736 ---
// GENERATED/FROM-LST v6v7.lst:1013 N_GEN 1026 КОМАНДА 01 27 00741 10741 ПЕ А5В
// GENERATED/FROM-LST v6v7.lst:1014 N_GEN 1027 КОМАНДА 00 010 0153  СЧ    Е8
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670074100100153
    emit_word(W_0478, f);
    // === SECTION: А5А2 ===
    // --- WORD 0479 @ 010737 ---
// GENERATED/FROM-LST v6v7.lst:1015 N_GEN 1028 КОМАНДА 07 000 0000 А5А2 ЗП
// R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1016 N_GEN 1029 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102100400015
    emit_word(W_0479, f);
    // === SECTION: А5Б ===
    // --- WORD 0480 @ 010740 ---
// GENERATED/FROM-LST v6v7.lst:1017 N_GEN 1030 КОМАНДА 07 010 0000 А5Б СЧ
// R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1018 N_GEN 1031 КОМАНДА 01 30 01153 11153 ПБ А3Б
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102107001153
    emit_word(W_0480, f);
    // === SECTION: А5В ===
    // --- WORD 0481 @ 010741 ---
// GENERATED/FROM-LST v6v7.lst:1019 N_GEN 1032 КОМАНДА 00 012 0162 А5В НТЖ Е1
// GENERATED/FROM-LST v6v7.lst:1020 N_GEN 1033 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016200120515
    emit_word(W_0481, f);
    // --- WORD 0482 @ 010742 ---
// GENERATED/FROM-LST v6v7.lst:1021 N_GEN 1034 КОМАНДА 01 27 00740 10740 ПЕ А5Б
// GENERATED/FROM-LST v6v7.lst:1022 N_GEN 1035 КОМАНДА 00 010 0153  СЧ    Е8
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670074000100153
    emit_word(W_0482, f);
    // --- WORD 0483 @ 010743 ---
// GENERATED/FROM-LST v6v7.lst:1023 N_GEN 1036 КОМАНДА 00 015 0000  ИЛИ   П17
// GENERATED/FROM-LST v6v7.lst:1024 N_GEN 1037 КОМАНДА 01 30 00737 10737 ПБ А5А2
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015043607000737
    emit_word(W_0483, f);
    // === SECTION: КОНА3 ===
    // --- WORD 0484 @ 010744 ---
// GENERATED/FROM-LST v6v7.lst:1025 N_GEN 1038 КОМАНДА 12 25 00001 КОНА3 СЛИА
// 1(М12)
// GENERATED/FROM-LST v6v7.lst:1026 N_GEN 1039 КОМАНДА 01 22 01171 11171 МОДА
// НЕПОВТ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5250000106201171
    emit_word(W_0484, f);
    // --- WORD 0485 @ 010745 ---
// GENERATED/FROM-LST v6v7.lst:1027 N_GEN 1040 КОМАНДА 12 34 00000 ПИО (М12)
// КОНЕЦ А3
// GENERATED/FROM-LST v6v7.lst:1028 N_GEN 1041 КОМАНДА 01 30 00725 10725 ПБ
// ПРИМА4
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5340000007000725
    emit_word(W_0485, f);
    // === SECTION: ЛА210 ===
    // --- WORD 0486 @ 010746 ---
// GENERATED/FROM-LST v6v7.lst:1029 N_GEN 1042 КОМАНДА 15 25 00004 ЛА210 СЛИА
// 4(М15)
// GENERATED/FROM-LST v6v7.lst:1030 N_GEN 1043 КОМАНДА 01 22 01112 11112 МОДА
// ЛА211
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6650000406201112
    emit_word(W_0486, f);
    // --- WORD 0487 @ 010747 ---
// GENERATED/FROM-LST v6v7.lst:1031 N_GEN 1044 КОМАНДА 15 35 00000 ПИНО (М15) НЕ
// Б
// GENERATED/FROM-LST v6v7.lst:1032 N_GEN 1045 КОМАНДА 12 24 77773 УИА -5(М12)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6750000052477773
    emit_word(W_0487, f);
    // === SECTION: ЛА171А ===
    // --- WORD 0488 @ 010750 ---
// GENERATED/FROM-LST v6v7.lst:1033 N_GEN 1046 КОМАНДА 13 24 00751 ЛА171А УИА
// Б-В6(М13)
// GENERATED/FROM-LST v6v7.lst:1034 N_GEN 1047 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7) ПРИЕМ Б
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640075137000224
    emit_word(W_0488, f);
    // === SECTION: Б ===
    // --- WORD 0489 @ 010751 ---
// GENERATED/FROM-LST v6v7.lst:1035 N_GEN 1048 КОМАНДА 02 010 0000 Б СЧ (М2)
// GENERATED/FROM-LST v6v7.lst:1036 N_GEN 1049 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000000360070
    emit_word(W_0489, f);
    // --- WORD 0490 @ 010752 ---
// GENERATED/FROM-LST v6v7.lst:1037 N_GEN 1050 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1038 N_GEN 1051 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102110000000
    emit_word(W_0490, f);
    // --- WORD 0491 @ 010753 ---
// GENERATED/FROM-LST v6v7.lst:1039 N_GEN 1052 КОМАНДА 07 22 0000 МОДА
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1040 N_GEN 1053 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620022453700000
    emit_word(W_0491, f);
    // --- WORD 0492 @ 010754 ---
// GENERATED/FROM-LST v6v7.lst:1041 N_GEN 1054 КОМАНДА 01 30 01240 11240 ПБ
// ЛА178А
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700124002200000
    emit_word(W_0492, f);
    // === SECTION: ЛА188 ===
    // --- WORD 0493 @ 010755 ---
// GENERATED/FROM-LST v6v7.lst:1043 N_GEN 1055 КОМАНДА 15 25 77763 ЛА188 СЛИА
// -’15’(М15)
// GENERATED/FROM-LST v6v7.lst:1044 N_GEN 1056 КОМАНДА 01 22 01041 11041 МОДА
// ЛА203
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6657776306201041
    emit_word(W_0493, f);
    // --- WORD 0494 @ 010756 ---
// GENERATED/FROM-LST v6v7.lst:1045 N_GEN 1057 КОМАНДА 15 35 00000 ПИНО (М15) НЕ
// Ч
// GENERATED/FROM-LST v6v7.lst:1046 N_GEN 1058 КОМАНДА 11 24 00001 УИА 1(М11)
// НЕТ ТОЧКИ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6750000046400001
    emit_word(W_0494, f);
    // --- WORD 0495 @ 010757 ---
// GENERATED/FROM-LST v6v7.lst:1047 N_GEN 1059 КОМАНДА 01 010 1733 11733 СЧ Ч10
// GENERATED/FROM-LST v6v7.lst:1048 N_GEN 1060 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410173334001063
    emit_word(W_0495, f);
    // --- WORD 0496 @ 010760 ---
// GENERATED/FROM-LST v6v7.lst:1049 N_GEN 1061 КОМАНДА 13 24 00767 УИА
// ЧИС-В6(М13)
// GENERATED/FROM-LST v6v7.lst:1050 N_GEN 1062 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5640076726400000
    emit_word(W_0496, f);
    // --- WORD 0497 @ 010761 ---
// GENERATED/FROM-LST v6v7.lst:1051 N_GEN 1063 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST v6v7.lst:1052 N_GEN 1064 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000034001066
    emit_word(W_0497, f);
    // --- WORD 0498 @ 010762 ---
// GENERATED/FROM-LST v6v7.lst:1053 N_GEN 1065 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST v6v7.lst:1056 N_GEN 1066 КОМАНДА 01 22 01032 11032 МОДА
// ЛА202
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000000006201032
    emit_word(W_0498, f);
    // --- WORD 0499 @ 010763 ---
// GENERATED/FROM-LST v6v7.lst:1057 N_GEN 1067 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST v6v7.lst:1058 N_GEN 1068 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000000420016
    emit_word(W_0499, f);
    // --- WORD 0500 @ 010764 ---
// GENERATED/FROM-LST v6v7.lst:1059 N_GEN 1069 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST v6v7.lst:1060 N_GEN 1070 КОМАНДА 07 000 0004  ЗП    4(М7)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005034000004
    emit_word(W_0500, f);
    // === SECTION: БЫЛПМ ===
    // --- WORD 0501 @ 010765 ---
// GENERATED/FROM-LST v6v7.lst:1061 N_GEN 1071 КОМАНДА 02 010 0000 БЫЛПМ СЧ (М2)
// GENERATED/FROM-LST v6v7.lst:1062 N_GEN 1072 КОМАНДА 01 27 01014 11014 ПЕ
// ЛА184 СИМВОЛ ПЛЮС(МИНУС) НЕ ПЕРВЫЙ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000006701014
    emit_word(W_0501, f);
    // === SECTION: ЛА190 ===
    // --- WORD 0502 @ 010766 ---
// GENERATED/FROM-LST v6v7.lst:1063 N_GEN 1073 КОМАНДА 00 037 0003 ЛА190 РЖА 3
// GENERATED/FROM-LST v6v7.lst:1064 N_GEN 1074 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0037000337000224
    emit_word(W_0502, f);
    // === SECTION: ЧИС ===
    // --- WORD 0503 @ 010767 ---
// GENERATED/FROM-LST v6v7.lst:1065 N_GEN 1075 КОМАНДА 00 005 0000 ЧИС ВЧ П12
// GENERATED/FROM-LST v6v7.lst:1066 N_GEN 1076 КОМАНДА 01 27 01033 11033 ПЕ
// ЦИФРА ≤9
// GENERATED/FROM-LST/N2 L: +ДИСП70/П12=000547 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005054706701033
    emit_word(W_0503, f);
    // --- WORD 0504 @ 010770 ---
// GENERATED/FROM-LST v6v7.lst:1067 N_GEN 1077 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST v6v7.lst:1068 N_GEN 1078 КОМАНДА 01 26 00765 10765 ПО
// БЫЛПМ +
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012000006600765
    emit_word(W_0504, f);
    // --- WORD 0505 @ 010771 ---
// GENERATED/FROM-LST v6v7.lst:1069 N_GEN 1079 КОМАНДА 00 012 0000  НТЖ   П5
// GENERATED/FROM-LST v6v7.lst:1070 N_GEN 1080 КОМАНДА 07 26 0000 ПО
// ЗАСИМВ-В1(М7) ПРОПУСК
// GENERATED/FROM-LST/N2 L: +ДИСП70/П5=000375 +extra 20000
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012037536600224
    emit_word(W_0505, f);
    // --- WORD 0506 @ 010772 ---
// GENERATED/FROM-LST v6v7.lst:1071 N_GEN 1081 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/FROM-LST v6v7.lst:1072 N_GEN 1082 КОМАНДА 01 26 01007 11007 ПО
// СИМВ20 СТЕПЕНЬ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012051306601007
    emit_word(W_0506, f);
    // --- WORD 0507 @ 010773 ---
// GENERATED/FROM-LST v6v7.lst:1073 N_GEN 1083 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST v6v7.lst:1074 N_GEN 1084 КОМАНДА 01 27 00776 10776 ПЕ
// НЕМИНУ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012116306700776
    emit_word(W_0507, f);
    // --- WORD 0508 @ 010774 ---
// GENERATED/FROM-LST v6v7.lst:1075 N_GEN 1085 КОМАНДА 07 010 0000 СЧ R1-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1076 N_GEN 1086 КОМАНДА 00 014 0112  ЗНАК  Е41
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106300140112
    emit_word(W_0508, f);
    // --- WORD 0509 @ 010775 ---
// GENERATED/FROM-LST v6v7.lst:1077 N_GEN 1087 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// СИМВОЛ-
// GENERATED/FROM-LST v6v7.lst:1078 N_GEN 1088 КОМАНДА 01 30 00765 10765 ПБ
// БЫЛПМ
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106307000765
    emit_word(W_0509, f);
    // === SECTION: НЕМИНУ ===
    // --- WORD 0510 @ 010776 ---
// GENERATED/FROM-LST v6v7.lst:1079 N_GEN 1089 КОМАНДА 00 012 0161 НЕМИНУ НТЖ Е2
// GENERATED/FROM-LST v6v7.lst:1080 N_GEN 1090 КОМАНДА 01 27 01001 11001 ПЕ
// НЕЗАПЯ НЕ ЗАПЯТАЯ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012016106701001
    emit_word(W_0510, f);
    // === SECTION: ЗАПЯТА ===
    // --- WORD 0511 @ 010777 ---
// GENERATED/FROM-LST v6v7.lst:1081 N_GEN 1091 КОМАНДА 01 22 01014 11014 ЗАПЯТА
// МОДА ЛА184
// GENERATED/FROM-LST v6v7.lst:1082 N_GEN 1092 КОМАНДА 11 34 00000 ПИО (М11) БЫЛ
// РАЗДЕЛИТЕЛЬ УЖЕ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620101447400000
    emit_word(W_0511, f);
    // --- WORD 0512 @ 011000 ---
// GENERATED/FROM-LST v6v7.lst:1083 N_GEN 1093 КОМАНДА 11 24 00000 УИА (М11)
// ПРИЗНАК.ИЛИ,
// GENERATED/FROM-LST v6v7.lst:1084 N_GEN 1094 КОМАНДА 01 30 00766 10766 ПБ
// ЛА190
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4640000007000766
    emit_word(W_0512, f);
    // === SECTION: НЕЗАПЯ ===
    // --- WORD 0513 @ 011001 ---
// GENERATED/FROM-LST v6v7.lst:1085 N_GEN 1095 КОМАНДА 00 012 0000 НЕЗАПЯ НТЖ П7
// GENERATED/FROM-LST v6v7.lst:1086 N_GEN 1096 КОМАНДА 01 26 00777 10777 ПО
// ЗАПЯТА
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012116306600777
    emit_word(W_0513, f);
    // --- WORD 0514 @ 011002 ---
// GENERATED/FROM-LST v6v7.lst:1087 N_GEN 1097 КОМАНДА 15 25 77703 СЛИА
// -’75’(М15)
// GENERATED/FROM-LST v6v7.lst:1088 N_GEN 1098 КОМАНДА 01 22 01007 11007 МОДА
// СИМВ20
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6657770306201007
    emit_word(W_0514, f);
    // --- WORD 0515 @ 011003 ---
// GENERATED/FROM-LST v6v7.lst:1089 N_GEN 1099 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST v6v7.lst:1090 N_GEN 1100 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6740000010100000
    emit_word(W_0515, f);
    // --- WORD 0516 @ 011004 ---
// GENERATED/FROM-LST v6v7.lst:1091 N_GEN 1101 КОМАНДА 00 037 0002  РЖА   2
// GENERATED/FROM-LST v6v7.lst:1092 N_GEN 1102 КОМАНДА 07 016 0000 ДЕЛ R1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 60000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0037000234161063
    emit_word(W_0516, f);
    // --- WORD 0517 @ 011005 ---
// GENERATED/FROM-LST v6v7.lst:1093 N_GEN 1103 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000000002200000
    emit_word(W_0517, f);
    // === SECTION: ЛА200 ===
    // --- WORD 0518 @ 011006 ---
// GENERATED/FROM-LST v6v7.lst:1095 N_GEN 1104 КОМАНДА 05 24 01206 ЛА200 УИА
// ЛА172-В6(М5)
// GENERATED/FROM-LST v6v7.lst:1096 N_GEN 1105 КОМАНДА 01 30 01512 11512 ПБ БЗРМ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640120607001512
    emit_word(W_0518, f);
    // === SECTION: СИМВ20 ===
    // --- WORD 0519 @ 011007 ---
// GENERATED/FROM-LST v6v7.lst:1097 N_GEN 1106 КОМАНДА 00 037 0002 СИМВ20 РЖА 2
// GENERATED/FROM-LST v6v7.lst:1098 N_GEN 1107 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037000210100000
    emit_word(W_0519, f);
    // --- WORD 0520 @ 011010 ---
// GENERATED/FROM-LST v6v7.lst:1099 N_GEN 1108 КОМАНДА 01 27 01011 11011 ПЕ
// СИМВ21
// GENERATED/FROM-LST v6v7.lst:1100 N_GEN 1109 КОМАНДА 01 010 1733 11733 СЧ Ч10
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670101104101733
    emit_word(W_0520, f);
    // === SECTION: СИМВ21 ===
    // --- WORD 0521 @ 011011 ---
// GENERATED/FROM-LST v6v7.lst:1101 N_GEN 1110 КОМАНДА 07 016 0000 СИМВ21 ДЕЛ
// R1-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1102 N_GEN 1111 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 60000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3416106310000000
    emit_word(W_0521, f);
    // --- WORD 0522 @ 011012 ---
// GENERATED/FROM-LST v6v7.lst:1103 N_GEN 1112 КОМАНДА 13 24 01015 УИА
// ЛА196-В6(М13)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5640101502200000
    emit_word(W_0522, f);
    // === SECTION: БЫЛПЛМ ===
    // --- WORD 0523 @ 011013 ---
// GENERATED/FROM-LST v6v7.lst:1105 N_GEN 1113 КОМАНДА 07 010 0000 БЫЛПЛМ СЧ
// R2-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1106 N_GEN 1114 КОМАНДА 01 26 00766 10766 ПО
// ЛА190 НЕ БЫЛО ПЛЮСА И МИНУСА
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106606600766
    emit_word(W_0523, f);
    // === SECTION: ЛА184 ===
    // --- WORD 0524 @ 011014 ---
// GENERATED/FROM-LST v6v7.lst:1107 N_GEN 1115 КОМАНДА 16 24 00003 ЛА184 УИА
// 3(М16) НЕДОПУСТ.СИМВОЛ
// GENERATED/FROM-LST v6v7.lst:1108 N_GEN 1116 КОМАНДА 01 30 01267 11267 ПБ
// ЛА184А
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000307001267
    emit_word(W_0524, f);
    // === SECTION: ЛА196 ===
    // --- WORD 0525 @ 011015 ---
// GENERATED/FROM-LST v6v7.lst:1109 N_GEN 1117 КОМАНДА 00 005 0000 ЛА196 ВЧ П12
// GENERATED/FROM-LST v6v7.lst:1110 N_GEN 1118 КОМАНДА 01 26 01021 11021 ПО
// НЕЦИФР
// GENERATED/FROM-LST/N2 L: +ДИСП70/П12=000547 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005054706601021
    emit_word(W_0525, f);
    // --- WORD 0526 @ 011016 ---
// GENERATED/FROM-LST v6v7.lst:1111 N_GEN 1119 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1112 N_GEN 1120 КОМАНДА 00 017 0000  УМН   П12R
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/R=000327 +extra 70000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106600170327
    emit_word(W_0526, f);
    // --- WORD 0527 @ 011017 ---
// GENERATED/FROM-LST v6v7.lst:1113 N_GEN 1121 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST v6v7.lst:1114 N_GEN 1122 КОМАНДА 07 013 0000 СЛЦ R-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R=011021 -В1К/В1К=010000 +extra 30000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0031010034131021
    emit_word(W_0527, f);
    // --- WORD 0528 @ 011020 ---
// GENERATED/FROM-LST v6v7.lst:1115 N_GEN 1123 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1116 N_GEN 1124 КОМАНДА 01 30 00766 10766 ПБ
// ЛА190
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106607000766
    emit_word(W_0528, f);
    // === SECTION: НЕЦИФР ===
    // --- WORD 0529 @ 011021 ---
// GENERATED/FROM-LST v6v7.lst:1117 N_GEN 1125 КОМАНДА 00 012 0000  НЕЦИФР НТЖ
// GENERATED/FROM-LST v6v7.lst:1118 N_GEN 1126 КОМАНДА 01 26 01013 11013 ПО
// БЫЛПЛМ +
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012000006601013
    emit_word(W_0529, f);
    // --- WORD 0530 @ 011022 ---
// GENERATED/FROM-LST v6v7.lst:1121 N_GEN 1127 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST v6v7.lst:1122 N_GEN 1128 КОМАНДА 01 27 01024 11024 ПЕ
// НЕМИН
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012016206701024
    emit_word(W_0530, f);
    // --- WORD 0531 @ 011023 ---
// GENERATED/FROM-LST v6v7.lst:1123 N_GEN 1129 КОМАНДА 05 24 00001 УИА 1(М5) -
// GENERATED/FROM-LST v6v7.lst:1124 N_GEN 1130 КОМАНДА 01 30 01013 11013 ПБ
// БЫЛПЛМ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640000107001013
    emit_word(W_0531, f);
    // === SECTION: НЕМИН ===
    // --- WORD 0532 @ 011024 ---
// GENERATED/FROM-LST v6v7.lst:1125 N_GEN 1131 КОМАНДА 07 010 0000 НЕМИН СЧ
// R2-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1126 N_GEN 1132 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106600400017
    emit_word(W_0532, f);
    // === SECTION: НЕПЕРЕ ===
    // --- WORD 0533 @ 011025 ---
// GENERATED/FROM-LST v6v7.lst:1127 N_GEN 1133 КОМАНДА 01 22 01006 11006 НЕПЕРЕ
// МОДА ЛА200
// GENERATED/FROM-LST v6v7.lst:1128 N_GEN 1134 КОМАНДА 17 34 00000 ПИО (М17)
// СТЕПЕНЬ ВСЯ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620100677400000
    emit_word(W_0533, f);
    // --- WORD 0534 @ 011026 ---
// GENERATED/FROM-LST v6v7.lst:1129 N_GEN 1135 КОМАНДА 17 25 77777 СЛИА -1(М17)
// GENERATED/FROM-LST v6v7.lst:1130 N_GEN 1136 КОМАНДА 00 037 0000  РЖА   0
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7657777700370000
    emit_word(W_0534, f);
    // --- WORD 0535 @ 011027 ---
// GENERATED/FROM-LST v6v7.lst:1131 N_GEN 1137 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST v6v7.lst:1132 N_GEN 1138 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000026200000
    emit_word(W_0535, f);
    // --- WORD 0536 @ 011030 ---
// GENERATED/FROM-LST v6v7.lst:1133 N_GEN 1139 КОМАНДА 01 017 1733 11733 УМН Ч10
// GENERATED/FROM-LST v6v7.lst:1134 N_GEN 1140 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0417173310000000
    emit_word(W_0536, f);
    // --- WORD 0537 @ 011031 ---
// GENERATED/FROM-LST v6v7.lst:1135 N_GEN 1141 КОМАНДА 01 30 01025 11025 ПБ
// НЕПЕРЕ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700102502200000
    emit_word(W_0537, f);
    // === SECTION: ЛА202 ===
    // --- WORD 0538 @ 011032 ---
// GENERATED/FROM-LST v6v7.lst:1137 N_GEN 1142 КОМАНДА 16 24 00006 ЛА202 УИА
// 6(М16) ПЕРЕПОЛН.АУ
// GENERATED/FROM-LST v6v7.lst:1138 N_GEN 1143 КОМАНДА 01 30 01267 11267 ПБ
// ЛА184А
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000607001267
    emit_word(W_0538, f);
    // === SECTION: ЦИФРА ===
    // --- WORD 0539 @ 011033 ---
// GENERATED/FROM-LST v6v7.lst:1139 N_GEN 1144 КОМАНДА 00 037 0002 ЦИФРА РЖА 2
// GENERATED/FROM-LST v6v7.lst:1140 N_GEN 1145 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0037000234101021
    emit_word(W_0539, f);
    // --- WORD 0540 @ 011034 ---
// GENERATED/FROM-LST v6v7.lst:1141 N_GEN 1146 КОМАНДА 00 015 0000  ИЛИ   Л64
// GENERATED/FROM-LST v6v7.lst:1142 N_GEN 1147 КОМАНДА 02 004 0000  СЛ    (М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЭК9=000203 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015020310040000
    emit_word(W_0540, f);
    // --- WORD 0541 @ 011035 ---
// GENERATED/FROM-LST v6v7.lst:1143 N_GEN 1148 КОМАНДА 01 017 1733 11733 УМН Ч10
// GENERATED/FROM-LST v6v7.lst:1144 N_GEN 1149 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0417173310000000
    emit_word(W_0541, f);
    // --- WORD 0542 @ 011036 ---
// GENERATED/FROM-LST v6v7.lst:1145 N_GEN 1150 КОМАНДА 01 22 00766 10766 МОДА
// ЛА190
// GENERATED/FROM-LST v6v7.lst:1146 N_GEN 1151 КОМАНДА 11 35 00000 ПИНО (М11)
// ЦЕЛОЕ ЧИСЛО
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620076647500000
    emit_word(W_0542, f);
    // --- WORD 0543 @ 011037 ---
// GENERATED/FROM-LST v6v7.lst:1147 N_GEN 1152 КОМАНДА 07 010 0000 СЧ R1-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1148 N_GEN 1153 КОМАНДА 01 017 1733 11733 УМН Ч10
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106304171733
    emit_word(W_0543, f);
    // --- WORD 0544 @ 011040 ---
// GENERATED/FROM-LST v6v7.lst:1149 N_GEN 1154 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1150 N_GEN 1155 КОМАНДА 01 30 00766 10766 ПБ
// ЛА190
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106307000766
    emit_word(W_0544, f);
    // === SECTION: ЛА203 ===
    // --- WORD 0545 @ 011041 ---
// GENERATED/FROM-LST v6v7.lst:1151 N_GEN 1156 КОМАНДА 15 25 00025 ЛА203 СЛИА
// ’25’(М15)
// GENERATED/FROM-LST v6v7.lst:1152 N_GEN 1157 КОМАНДА 01 22 01066 11066 МОДА
// ЛА206
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6650002506201066
    emit_word(W_0545, f);
    // --- WORD 0546 @ 011042 ---
// GENERATED/FROM-LST v6v7.lst:1153 N_GEN 1158 КОМАНДА 15 35 00000 ПИНО (М15) НЕ
// В
// GENERATED/FROM-LST v6v7.lst:1154 N_GEN 1159 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6750000052400000
    emit_word(W_0546, f);
    // === SECTION: ПРИВ ===
    // --- WORD 0547 @ 011043 ---
// GENERATED/FROM-LST v6v7.lst:1155 N_GEN 1160 КОМАНДА 13 24 01044 ПРИВ УИА
// ПРИЕМВ-В6(М13)
// GENERATED/FROM-LST v6v7.lst:1156 N_GEN 1161 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640104437000224
    emit_word(W_0547, f);
    // === SECTION: ПРИЕМВ ===
    // --- WORD 0548 @ 011044 ---
// GENERATED/FROM-LST v6v7.lst:1157 N_GEN 1162 КОМАНДА 00 012 0000 ПРИЕМВ НТЖ
// П17
// GENERATED/FROM-LST v6v7.lst:1158 N_GEN 1163 КОМАНДА 01 26 01043 11043 ПО ПРИВ
// ПРОПУСК ПРОБЕЛА
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012043606601043
    emit_word(W_0548, f);
    // --- WORD 0549 @ 011045 ---
// GENERATED/FROM-LST v6v7.lst:1159 N_GEN 1164 КОМАНДА 05 24 01206 УИА
// ЛА172-В6(М5)
// GENERATED/FROM-LST v6v7.lst:1160 N_GEN 1165 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2640120634101021
    emit_word(W_0549, f);
    // --- WORD 0550 @ 011046 ---
// GENERATED/FROM-LST v6v7.lst:1161 N_GEN 1166 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST v6v7.lst:1162 N_GEN 1167 КОМАНДА 01 27 01052 11052 ПЕ ВВС
// НЕ ЦИФРА
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010306701052
    emit_word(W_0550, f);
    // --- WORD 0551 @ 011047 ---
// GENERATED/FROM-LST v6v7.lst:1163 N_GEN 1168 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST v6v7.lst:1164 N_GEN 1169 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000000360075
    emit_word(W_0551, f);
    // --- WORD 0552 @ 011050 ---
// GENERATED/FROM-LST v6v7.lst:1165 N_GEN 1170 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1166 N_GEN 1171 КОМАНДА 02 000 0000 ЗП (М2)
// НАКОПЛ.ВВОДНОГО СЛОВА
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102110000000
    emit_word(W_0552, f);
    // --- WORD 0553 @ 011051 ---
// GENERATED/FROM-LST v6v7.lst:1167 N_GEN 1172 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/FROM-LST v6v7.lst:1168 N_GEN 1173 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5250000137000224
    emit_word(W_0553, f);
    // === SECTION: ВВС ===
    // --- WORD 0554 @ 011052 ---
// GENERATED/FROM-LST v6v7.lst:1169 N_GEN 1174 КОМАНДА 00 042 0012 ВВС СЧИ М12
// GENERATED/FROM-LST v6v7.lst:1170 N_GEN 1175 КОМАНДА 00 005 0000  ВЧ    П12
// GENERATED/FROM-LST/N2 R: +ДИСП70/П12=000547 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001200050547
    emit_word(W_0554, f);
    // === SECTION: ВВС1 ===
    // --- WORD 0555 @ 011053 ---
// GENERATED/FROM-LST v6v7.lst:1171 N_GEN 1176 КОМАНДА 01 26 01063 11063 ВВС1 ПО
// ВВС2 >9 СИМВОЛОВ
// GENERATED/FROM-LST v6v7.lst:1172 N_GEN 1177 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660106310100000
    emit_word(W_0555, f);
    // --- WORD 0556 @ 011054 ---
// GENERATED/FROM-LST v6v7.lst:1173 N_GEN 1178 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST v6v7.lst:1174 N_GEN 1179 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016610000000
    emit_word(W_0556, f);
    // --- WORD 0557 @ 011055 ---
// GENERATED/FROM-LST v6v7.lst:1175 N_GEN 1180 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1176 N_GEN 1181 КОМАНДА 01 011 1735 11735 И Е8П16
// НОМЕР МАССИВА
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102604111735
    emit_word(W_0557, f);
    // --- WORD 0558 @ 011056 ---
// GENERATED/FROM-LST v6v7.lst:1177 N_GEN 1182 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST v6v7.lst:1178 N_GEN 1183 КОМАНДА 02 015 0000  ИЛИ   (М2)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007010150000
    emit_word(W_0558, f);
    // --- WORD 0559 @ 011057 ---
// GENERATED/FROM-LST v6v7.lst:1179 N_GEN 1184 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST v6v7.lst:1180 N_GEN 1185 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000000014100000
    emit_word(W_0559, f);
    // --- WORD 0560 @ 011060 ---
// GENERATED/FROM-LST v6v7.lst:1181 N_GEN 1186 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST v6v7.lst:1182 N_GEN 1187 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011010400360077
    emit_word(W_0560, f);
    // --- WORD 0561 @ 011061 ---
// GENERATED/FROM-LST v6v7.lst:1183 N_GEN 1188 КОМАНДА 02 015 0000  ИЛИ   (М2)
// GENERATED/FROM-LST v6v7.lst:1186 N_GEN 1189 КОМАНДА 02 000 0000 ЗП (М2) В
// НОВОЕ В НАЧАЛО МАССИВА
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1015000010000000
    emit_word(W_0561, f);
    // === SECTION: ЛА205 ===
    // --- WORD 0562 @ 011062 ---
// GENERATED/FROM-LST v6v7.lst:1187 N_GEN 1190 КОМАНДА 02 044 0003 ЛА205 УИИ
// М3(М2) А ВВ.СЛОВА В АБЗАЦЕ
// GENERATED/FROM-LST v6v7.lst:1188 N_GEN 1191 КОМАНДА 01 30 01512 11512 ПБ БЗРМ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1044000307001512
    emit_word(W_0562, f);
    // === SECTION: ВВС2 ===
    // --- WORD 0563 @ 011063 ---
// GENERATED/FROM-LST v6v7.lst:1189 N_GEN 1192 КОМАНДА 00 012 0157 ВВС2 НТЖ Е4
// GENERATED/FROM-LST v6v7.lst:1190 N_GEN 1193 КОМАНДА 01 27 01266 11266 ПЕ
// ЛА186 ≠18 СИМВОЛАМ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012015706701266
    emit_word(W_0563, f);
    // --- WORD 0564 @ 011064 ---
// GENERATED/FROM-LST v6v7.lst:1191 N_GEN 1194 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST v6v7.lst:1192 N_GEN 1195 КОМАНДА 00 036 0133  СДА   64+27
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000000360133
    emit_word(W_0564, f);
    // --- WORD 0565 @ 011065 ---
// GENERATED/FROM-LST v6v7.lst:1193 N_GEN 1196 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST v6v7.lst:1194 N_GEN 1197 КОМАНДА 01 30 01053 11053 ПБ ВВС1
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000000007001053
    emit_word(W_0565, f);
    // === SECTION: ЛА206 ===
    // --- WORD 0566 @ 011066 ---
// GENERATED/FROM-LST v6v7.lst:1195 N_GEN 1198 КОМАНДА 15 25 77761 ЛА206 СЛИА
// -’17’(М15)
// GENERATED/FROM-LST v6v7.lst:1196 N_GEN 1199 КОМАНДА 01 22 01104 11104 МОДА
// ЛА209
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6657776106201104
    emit_word(W_0566, f);
    // --- WORD 0567 @ 011067 ---
// GENERATED/FROM-LST v6v7.lst:1197 N_GEN 1200 КОМАНДА 15 35 00000 ПИНО (М15) НЕ
// СИМВОЛ С
// GENERATED/FROM-LST v6v7.lst:1198 N_GEN 1201 КОМАНДА 12 24 77761 УИА -15(М12)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6750000052477761
    emit_word(W_0567, f);
    // === SECTION: ЛА207 ===
    // --- WORD 0568 @ 011070 ---
// GENERATED/FROM-LST v6v7.lst:1199 N_GEN 1202 КОМАНДА 13 24 01071 ЛА207 УИА
// С-В6(М13)
// GENERATED/FROM-LST v6v7.lst:1200 N_GEN 1203 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640107137000224
    emit_word(W_0568, f);
    // === SECTION: С ===
    // --- WORD 0569 @ 011071 ---
// GENERATED/FROM-LST v6v7.lst:1201 N_GEN 1204 КОМАНДА 00 012 0000 С НТЖ П17
// GENERATED/FROM-LST v6v7.lst:1202 N_GEN 1205 КОМАНДА 01 26 01070 11070 ПО
// ЛА207 ПРОПУСК ПРОБЕЛА
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012043606601070
    emit_word(W_0569, f);
    // --- WORD 0570 @ 011072 ---
// GENERATED/FROM-LST v6v7.lst:1203 N_GEN 1206 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST v6v7.lst:1204 N_GEN 1207 КОМАНДА 01 26 01075 11075 ПО
// ЛА207А НЕ БУКВА
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010506601075
    emit_word(W_0570, f);
    // --- WORD 0571 @ 011073 ---
// GENERATED/FROM-LST v6v7.lst:1205 N_GEN 1208 КОМАНДА 07 010 0000 СЧ
// НОМЕРЗ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1206 N_GEN 1209 КОМАНДА 01 27 01006 11006 ПЕ
// ЛА200 ОТ ФОРМ.ЗАДАЧИ
// GENERATED/FROM-LST/N2 L: +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003106701006
    emit_word(W_0571, f);
    // --- WORD 0572 @ 011074 ---
// GENERATED/FROM-LST v6v7.lst:1207 N_GEN 1210 КОМАНДА 16 24 00010 УИА 8(М16)
// ЧИСЛО ЦИФР<16
// GENERATED/FROM-LST v6v7.lst:1208 N_GEN 1211 КОМАНДА 01 30 01267 11267 ПБ
// ЛА184А
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240001007001267
    emit_word(W_0572, f);
    // === SECTION: ЛА207А ===
    // --- WORD 0573 @ 011075 ---
// GENERATED/FROM-LST v6v7.lst:1209 N_GEN 1212 КОМАНДА 07 010 0000 ЛА207А СЧ
// R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1210 N_GEN 1213 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102100360103
    emit_word(W_0573, f);
    // --- WORD 0574 @ 011076 ---
// GENERATED/FROM-LST v6v7.lst:1211 N_GEN 1214 КОМАНДА 01 26 01100 11100 ПО
// ЛА208 ЦИФРА<8
// GENERATED/FROM-LST v6v7.lst:1212 N_GEN 1215 КОМАНДА 16 24 00003  УИА   3(М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660110072400003
    emit_word(W_0574, f);
    // --- WORD 0575 @ 011077 ---
// GENERATED/FROM-LST v6v7.lst:1213 N_GEN 1216 КОМАНДА 13 24 01100 УИА
// ЛА208-В6(М13)
// GENERATED/FROM-LST v6v7.lst:1214 N_GEN 1217 КОМАНДА 07 30 0000 ПБ
// ВЫДОШ-В1(М7) ВЫДАЧА ОШ-КИ
// GENERATED/FROM-LST/N2 R: +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640110037000273
    emit_word(W_0575, f);
    // === SECTION: ЛА208 ===
    // --- WORD 0576 @ 011100 ---
// GENERATED/FROM-LST v6v7.lst:1215 N_GEN 1218 КОМАНДА 02 010 0000 ЛА208 СЧ (М2)
// GENERATED/FROM-LST v6v7.lst:1216 N_GEN 1219 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000000360075
    emit_word(W_0576, f);
    // --- WORD 0577 @ 011101 ---
// GENERATED/FROM-LST v6v7.lst:1217 N_GEN 1220 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1218 N_GEN 1221 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102110000000
    emit_word(W_0577, f);
    // --- WORD 0578 @ 011102 ---
// GENERATED/FROM-LST v6v7.lst:1219 N_GEN 1222 КОМАНДА 01 22 01070 11070 МОДА
// ЛА207
// GENERATED/FROM-LST v6v7.lst:1220 N_GEN 1223 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620107053700000
    emit_word(W_0578, f);
    // --- WORD 0579 @ 011103 ---
// GENERATED/FROM-LST v6v7.lst:1221 N_GEN 1224 КОМАНДА 01 30 01240 11240 ПБ
// ЛА178А
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700124002200000
    emit_word(W_0579, f);
    // === SECTION: ЛА209 ===
    // --- WORD 0580 @ 011104 ---
// GENERATED/FROM-LST v6v7.lst:1223 N_GEN 1225 КОМАНДА 15 25 00014 ЛА209 СЛИА
// ’14’(М15)
// GENERATED/FROM-LST v6v7.lst:1224 N_GEN 1226 КОМАНДА 01 22 00746 10746 МОДА
// ЛА210
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6650001406200746
    emit_word(W_0580, f);
    // --- WORD 0581 @ 011105 ---
// GENERATED/FROM-LST v6v7.lst:1225 N_GEN 1227 КОМАНДА 15 35 00000 ПИНО (М15) НЕ
// Е
// GENERATED/FROM-LST v6v7.lst:1226 N_GEN 1228 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6750000014100000
    emit_word(W_0581, f);
    // --- WORD 0582 @ 011106 ---
// GENERATED/FROM-LST v6v7.lst:1227 N_GEN 1229 КОМАНДА 00 015 0104  ИЛИ   Е47
// GENERATED/FROM-LST v6v7.lst:1228 N_GEN 1230 КОМАНДА 03 000 0000 ЗП (М3) КОНЕЦ
// МАССИВА В ВВОДНОЕ СЛОВО
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015010414000000
    emit_word(W_0582, f);
    // --- WORD 0583 @ 011107 ---
// GENERATED/FROM-LST v6v7.lst:1229 N_GEN 1231 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1230 N_GEN 1232 КОМАНДА 00 013 0153  СЛЦ   Е8
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102600130153
    emit_word(W_0583, f);
    // --- WORD 0584 @ 011110 ---
// GENERATED/FROM-LST v6v7.lst:1231 N_GEN 1233 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ-В1(М7) НОМЕР МАССИВА+1
// GENERATED/FROM-LST v6v7.lst:1232 N_GEN 1234 КОМАНДА 00 011 0117  И     Е36
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102600110117
    emit_word(W_0584, f);
    // --- WORD 0585 @ 011111 ---
// GENERATED/FROM-LST v6v7.lst:1233 N_GEN 1235 КОМАНДА 01 27 01500 11500 ПЕ ФОРМ
// ФОРМИР.1-ГО ТИПА
// GENERATED/FROM-LST v6v7.lst:1234 N_GEN 1236 КОМАНДА 01 30 01205 11205 ПБ
// ЛА172А
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670150007001205
    emit_word(W_0585, f);
    // === SECTION: ЛА211 ===
    // --- WORD 0586 @ 011112 ---
// GENERATED/FROM-LST v6v7.lst:1235 N_GEN 1237 КОМАНДА 15 25 00001 ЛА211 СЛИА
// 1(М15)
// GENERATED/FROM-LST v6v7.lst:1236 N_GEN 1238 КОМАНДА 11 24 77767 УИА -9(М11)
// ДЛЯ АО-КОНЕЦ ИНФ.ПРИ М11=0
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6650000146477767
    emit_word(W_0586, f);
    // --- WORD 0587 @ 011113 ---
// GENERATED/FROM-LST v6v7.lst:1237 N_GEN 1239 КОМАНДА 01 22 01121 11121 МОДА
// ЛА212
// GENERATED/FROM-LST v6v7.lst:1238 N_GEN 1240 КОМАНДА 15 34 00000 ПИО (М15)
// СИМВОЛ:А
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620112167400000
    emit_word(W_0587, f);
    // === SECTION: ЛА211А ===
    // --- WORD 0588 @ 011114 ---
// GENERATED/FROM-LST v6v7.lst:1239 N_GEN 1241 КОМАНДА 07 010 0000 ЛА211А СЧ
// R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1240 N_GEN 1242 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102100120436
    emit_word(W_0588, f);
    // --- WORD 0589 @ 011115 ---
// GENERATED/FROM-LST v6v7.lst:1241 N_GEN 1243 КОМАНДА 01 26 01205 11205 ПО
// ЛА172А ПРОПУСК ПРОБЕЛА
// GENERATED/FROM-LST v6v7.lst:1242 N_GEN 1244 КОМАНДА 13 24 01120 УИА
// ЛА211Б-В6(М13)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660120556401120
    emit_word(W_0589, f);
    // === SECTION: НЕДОПС ===
    // --- WORD 0590 @ 011116 ---
// GENERATED/FROM-LST v6v7.lst:1243 N_GEN 1245 КОМАНДА 16 24 00003 НЕДОПС УИА
// 3(М16) НЕДОП.СИМВОЛ
// GENERATED/FROM-LST v6v7.lst:1244 N_GEN 1246 КОМАНДА 07 30 0000 ПБ
// ВЫДОШ-В1(М7) НА ВЫДАЧУ ОШИБКИ
// GENERATED/FROM-LST/N2 R: +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7240000337000273
    emit_word(W_0590, f);
    // === SECTION: ДОБУКВ ===
    // --- WORD 0591 @ 011117 ---
// GENERATED/FROM-LST v6v7.lst:1245 N_GEN 1247 КОМАНДА 00 036 0105 ДОБУКВ СДА
// 64+5
// GENERATED/FROM-LST v6v7.lst:1246 N_GEN 1248 КОМАНДА 01 27 01206 11206 ПЕ
// ЛА172 БУКВА
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010506701206
    emit_word(W_0591, f);
    // === SECTION: ЛА211Б ===
    // --- WORD 0592 @ 011120 ---
// GENERATED/FROM-LST v6v7.lst:1247 N_GEN 1249 КОМАНДА 13 24 01117 ЛА211Б УИА
// ДОБУКВ-В6(М13)
// GENERATED/FROM-LST v6v7.lst:1248 N_GEN 1250 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640111737000224
    emit_word(W_0592, f);
    // === SECTION: ЛА212 ===
    // --- WORD 0593 @ 011121 ---
// GENERATED/FROM-LST v6v7.lst:1251 N_GEN 1251 КОМАНДА 13 24 01122 ЛА212 УИА
// А-В6(М13)
// GENERATED/FROM-LST v6v7.lst:1252 N_GEN 1252 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640112237000224
    emit_word(W_0593, f);
    // === SECTION: А ===
    // --- WORD 0594 @ 011122 ---
// GENERATED/FROM-LST v6v7.lst:1253 N_GEN 1253 КОМАНДА 00 005 0000 А ВЧ П6
// GENERATED/FROM-LST v6v7.lst:1254 N_GEN 1254 КОМАНДА 01 26 01114 11114 ПО
// ЛА211А
// GENERATED/FROM-LST/N2 L: +ДИСП70/П6=000373 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005037306601114
    emit_word(W_0594, f);
    // --- WORD 0595 @ 011123 ---
// GENERATED/FROM-LST v6v7.lst:1255 N_GEN 1255 КОМАНДА 01 22 01124 11124 МОДА
// ПЕРКЛА
// GENERATED/FROM-LST v6v7.lst:1256 N_GEN 1256 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620112467000000
    emit_word(W_0595, f);
    // === SECTION: ПЕРКЛА ===
    // --- WORD 0596 @ 011124 ---
// GENERATED/FROM-LST v6v7.lst:1257 N_GEN 1257 КОМАНДА 12 24 77773 ПЕРКЛА УИА
// -5(М12) А0-АВТОКОД ИТМ
// GENERATED/FROM-LST v6v7.lst:1258 N_GEN 1258 КОМАНДА 01 30 01353 11353 ПБ А0
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5247777307001353
    emit_word(W_0596, f);
    // === SECTION: А1 ===
    // --- WORD 0597 @ 011125 ---
// GENERATED/FROM-LST v6v7.lst:1259 N_GEN 1259 КОМАНДА 12 24 77773 А1 УИА
// -5(М12) А1-ТЕКСТОВАЯ ИНФОРМАЦИЯ
// GENERATED/FROM-LST v6v7.lst:1260 N_GEN 1260 КОМАНДА 01 30 01204 11204 ПБ
// ЛА218
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5247777307001204
    emit_word(W_0597, f);
    // --- WORD 0598 @ 011126 ---
// GENERATED/FROM-LST v6v7.lst:1261 N_GEN 1261 КОМАНДА 12 24 77771 УИА -7(М12)
// А2-АЛЬГИБР
// GENERATED/FROM-LST v6v7.lst:1262 N_GEN 1262 КОМАНДА 01 30 00676 10676 ПБ А2А
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5247777107000676
    emit_word(W_0598, f);
    // --- WORD 0599 @ 011127 ---
// GENERATED/FROM-LST v6v7.lst:1263 N_GEN 1263 КОМАНДА 00 010 0115 СЧ Е38
// А3-ОБРАЗ ПК
// GENERATED/FROM-LST v6v7.lst:1264 N_GEN 1264 КОМАНДА 01 30 01134 11134 ПБ А3
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010011507001134
    emit_word(W_0599, f);
    // === SECTION: А4 ===
    // --- WORD 0600 @ 011130 ---
// GENERATED/FROM-LST v6v7.lst:1265 N_GEN 1265 КОМАНДА 12 24 77773 А4 УИА
// -5(М12) А4-5-И ДОРОЖЕЧНАЯ ПЛ
// GENERATED/FROM-LST v6v7.lst:1266 N_GEN 1266 КОМАНДА 01 30 01201 11201 ПБ А4А
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5247777307001201
    emit_word(W_0600, f);
    // --- WORD 0601 @ 011131 ---
// GENERATED/FROM-LST v6v7.lst:1267 N_GEN 1267 КОМАНДА 00 010 0114 СЧ Е39
// А5-ОБРАЗ ПК В КОДАХ УПП
// GENERATED/FROM-LST v6v7.lst:1268 N_GEN 1268 КОМАНДА 01 30 01134 11134 ПБ А3
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010011407001134
    emit_word(W_0601, f);
    // === SECTION: А6 ===
    // --- WORD 0602 @ 011132 ---
// GENERATED/FROM-LST v6v7.lst:1269 N_GEN 1269 КОМАНДА 01 30 01114 11114 А6 ПБ
// ЛА211А А6-ЗАПРЕЩ.
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700111402200000
    emit_word(W_0602, f);
    // === SECTION: А7 ===
    // --- WORD 0603 @ 011133 ---
// GENERATED/FROM-LST v6v7.lst:1271 N_GEN 1270 КОМАНДА 01 30 01114 11114 А7 ПБ
// ЛА211А А7-ЗАПРЕЩ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700111402200000
    emit_word(W_0603, f);
    // === SECTION: А3 ===
    // --- WORD 0604 @ 011134 ---
// GENERATED/FROM-LST v6v7.lst:1273 N_GEN 1271 КОМАНДА 11 24 77774 А3 УИА
// -4(М11)
// GENERATED/FROM-LST v6v7.lst:1274 N_GEN 1272 КОМАНДА 07 015 0000 ИЛИ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4647777434151026
    emit_word(W_0604, f);
    // --- WORD 0605 @ 011135 ---
// GENERATED/FROM-LST v6v7.lst:1275 N_GEN 1273 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1276 N_GEN 1274 КОМАНДА 06 24 77774  УИА   -4(М6)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102632477774
    emit_word(W_0605, f);
    // --- WORD 0606 @ 011136 ---
// GENERATED/FROM-LST v6v7.lst:1277 N_GEN 1275 КОМАНДА 12 24 77750 УИА -24(М12)
// GENERATED/FROM-LST v6v7.lst:1278 N_GEN 1276 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5247775014100000
    emit_word(W_0606, f);
    // --- WORD 0607 @ 011137 ---
// GENERATED/FROM-LST v6v7.lst:1279 N_GEN 1277 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST v6v7.lst:1280 N_GEN 1278 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// А ВВОДА
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016634001063
    emit_word(W_0607, f);
    // --- WORD 0608 @ 011140 ---
// GENERATED/FROM-LST v6v7.lst:1281 N_GEN 1279 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/FROM-LST v6v7.lst:1282 N_GEN 1280 КОМАНДА 07 000 0000 ЗП
// РЕЖА5-В1(М7) АДРЕС ВВОДА
// GENERATED/FROM-LST/N2 R: +В1К/РЕЖА5=011072 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036003734001072
    emit_word(W_0608, f);
    // --- WORD 0609 @ 011141 ---
// GENERATED/FROM-LST v6v7.lst:1283 N_GEN 1281 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST v6v7.lst:1284 N_GEN 1282 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// ЧИСЛО ПОВТ.СИМВОЛА
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000034001066
    emit_word(W_0609, f);
    // --- WORD 0610 @ 011142 ---
// GENERATED/FROM-LST v6v7.lst:1285 N_GEN 1283 КОМАНДА 07 000 0000 ЗП
// МЛРВБЩ-В1(М7) СИМВ.ДЛЯ СРАВН.
// GENERATED/FROM-LST v6v7.lst:1286 N_GEN 1284 КОМАНДА 07 010 0000 СЧ
// НОМЕРЗ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106534100031
    emit_word(W_0610, f);
    // --- WORD 0611 @ 011143 ---
// GENERATED/FROM-LST v6v7.lst:1287 N_GEN 1285 КОМАНДА 01 26 01145 11145 ПО А3А
// НЕ ФОРМИРОВАНИЕ
// GENERATED/FROM-LST v6v7.lst:1288 N_GEN 1286 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660114500100000
    emit_word(W_0611, f);
    // --- WORD 0612 @ 011144 ---
// GENERATED/FROM-LST v6v7.lst:1289 N_GEN 1287 КОМАНДА 07 000 0000 ЗП
// СЧСИМ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1290 N_GEN 1288 КОМАНДА 01 30 00725 10725 ПБ
// ПРИМА4
// GENERATED/FROM-LST/N2 L: +В1К/СЧСИМ=011371 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400137107000725
    emit_word(W_0612, f);
    // === SECTION: А3А ===
    // --- WORD 0613 @ 011145 ---
// GENERATED/FROM-LST v6v7.lst:1291 N_GEN 1289 КОМАНДА 07 010 0000 А3А СЧ
// СТПАСП-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1292 N_GEN 1290 КОМАНДА 00 011 0144  И     Е15
// GENERATED/FROM-LST/N2 L: +В1К/СТПАСП=011073 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410107300110144
    emit_word(W_0613, f);
    // --- WORD 0614 @ 011146 ---
// GENERATED/FROM-LST v6v7.lst:1293 N_GEN 1291 КОМАНДА 01 27 00725 10725 ПЕ
// ПРИМА4 А3 ИЗ СТАНД.ПАСПОРТА
// GENERATED/FROM-LST v6v7.lst:1294 N_GEN 1292 КОМАНДА 07 010 0000 СЧ
// ТИПУСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ТИПУСТ=011011 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670072534101011
    emit_word(W_0614, f);
    // --- WORD 0615 @ 011147 ---
// GENERATED/FROM-LST v6v7.lst:1295 N_GEN 1293 КОМАНДА 01 26 00725 10725 ПО
// ПРИМА4 ВВОД С ПЛ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660072502200000
    emit_word(W_0615, f);
    // === SECTION: А3В ===
    // --- WORD 0616 @ 011150 ---
// GENERATED/FROM-LST v6v7.lst:1297 N_GEN 1294 КОМАНДА 13 24 01150 А3В УИА
// А3В-В6(М13)
// GENERATED/FROM-LST v6v7.lst:1298 N_GEN 1295 КОМАНДА 07 010 0000 СЧ
// СЧСИМ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/СЧСИМ=011371 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640115034101371
    emit_word(W_0616, f);
    // --- WORD 0617 @ 011151 ---
// GENERATED/FROM-LST v6v7.lst:1299 N_GEN 1296 КОМАНДА 00 036 0113  СДА   64+11
// GENERATED/FROM-LST v6v7.lst:1300 N_GEN 1297 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011300120436
    emit_word(W_0617, f);
    // --- WORD 0618 @ 011152 ---
// GENERATED/FROM-LST v6v7.lst:1301 N_GEN 1298 КОМАНДА 07 27 0000 ПЕ
// ЗАСИМВ-В1(М7) НЕ КОНЕЦ СТРОКИ
// GENERATED/FROM-LST v6v7.lst:1302 N_GEN 1299 КОМАНДА 01 30 00725 10725 ПБ
// ПРИМА4
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670022407000725
    emit_word(W_0618, f);
    // === SECTION: А3Б ===
    // --- WORD 0619 @ 011153 ---
// GENERATED/FROM-LST v6v7.lst:1303 N_GEN 1300 КОМАНДА 07 012 0000 А3Б НТЖ
// ПОВТЗП-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1304 N_GEN 1301 КОМАНДА 01 27 01171 11171 ПЕ
// НЕПОВТ ОТЛИЧ.СИМВ.
// GENERATED/FROM-LST/N2 L: +В1К/ПОВТЗП=011070 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3412107006701171
    emit_word(W_0619, f);
    // --- WORD 0620 @ 011154 ---
// GENERATED/FROM-LST v6v7.lst:1305 N_GEN 1302 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1306 N_GEN 1303 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106600120546
    emit_word(W_0620, f);
    // --- WORD 0621 @ 011155 ---
// GENERATED/FROM-LST v6v7.lst:1307 N_GEN 1304 КОМАНДА 01 26 01171 11171 ПО
// НЕПОВТ ЧИСЛО ОДИН.СИМВ.=377
// GENERATED/FROM-LST v6v7.lst:1308 N_GEN 1305 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660117134101066
    emit_word(W_0621, f);
    // --- WORD 0622 @ 011156 ---
// GENERATED/FROM-LST v6v7.lst:1309 N_GEN 1306 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST v6v7.lst:1310 N_GEN 1307 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// ЧИСЛО ПОВТОРОВ
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013016234001066
    emit_word(W_0622, f);
    // --- WORD 0623 @ 011157 ---
// GENERATED/FROM-LST v6v7.lst:1311 N_GEN 1308 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1312 N_GEN 1309 КОМАНДА 00 012 0000  НТЖ   П30
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П30=000526 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106600120526
    emit_word(W_0623, f);
    // --- WORD 0624 @ 011160 ---
// GENERATED/FROM-LST v6v7.lst:1313 N_GEN 1310 КОМАНДА 01 27 01162 11162 ПЕ
// РЕДА3
// GENERATED/FROM-LST v6v7.lst:1316 N_GEN 1311 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670116234101021
    emit_word(W_0624, f);
    // --- WORD 0625 @ 011161 ---
// GENERATED/FROM-LST v6v7.lst:1317 N_GEN 1312 КОМАНДА 00 012 0154  НТЖ   Е7
// GENERATED/FROM-LST v6v7.lst:1318 N_GEN 1313 КОМАНДА 01 26 01262 11262 ПО
// КОНЕЦ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012015406601262
    emit_word(W_0625, f);
    // === SECTION: РЕДА3 ===
    // --- WORD 0626 @ 011162 ---
// GENERATED/FROM-LST v6v7.lst:1319 N_GEN 1314 КОМАНДА 07 010 0000 РЕДА3 СЧ
// МЛРВБЩ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1320 N_GEN 1315 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST/N2 L: +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106500360070
    emit_word(W_0626, f);
    // --- WORD 0627 @ 011163 ---
// GENERATED/FROM-LST v6v7.lst:1321 N_GEN 1316 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1322 N_GEN 1317 КОМАНДА 07 000 0000 ЗП
// МЛРВБЩ-В1(М7) ДЛЯ ПРОВ.НА КОНЕЦ А3
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102134001065
    emit_word(W_0627, f);
    // --- WORD 0628 @ 011164 ---
// GENERATED/FROM-LST v6v7.lst:1323 N_GEN 1318 КОМАНДА 01 22 00725 10725 МОДА
// ПРИМА4
// GENERATED/FROM-LST v6v7.lst:1324 N_GEN 1319 КОМАНДА 11 37 00000 ЦИКЛ (М11) НА
// 5 СИМВ.
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620072547700000
    emit_word(W_0628, f);
    // --- WORD 0629 @ 011165 ---
// GENERATED/FROM-LST v6v7.lst:1325 N_GEN 1320 КОМАНДА 13 24 00720 УИА
// РЕДА3А-В6(М13)
// GENERATED/FROM-LST v6v7.lst:1326 N_GEN 1321 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5640072014100000
    emit_word(W_0629, f);
    // --- WORD 0630 @ 011166 ---
// GENERATED/FROM-LST v6v7.lst:1327 N_GEN 1322 КОМАНДА 00 015 0107  ИЛИ   Е44
// GENERATED/FROM-LST v6v7.lst:1328 N_GEN 1323 КОМАНДА 03 000 0000 ЗП (М3) В
// ВВ.СЛОВО ПРИЗН.А3
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015010714000000
    emit_word(W_0630, f);
    // --- WORD 0631 @ 011167 ---
// GENERATED/FROM-LST v6v7.lst:1329 N_GEN 1324 КОМАНДА 07 010 0000 СЧ R1-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1330 N_GEN 1325 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106300360112
    emit_word(W_0631, f);
    // --- WORD 0632 @ 011170 ---
// GENERATED/FROM-LST v6v7.lst:1331 N_GEN 1326 КОМАНДА 01 30 01526 11526 ПБ
// ПРОВЧЛ НА ПРОБУ ЧУЖ.ЛИСТА
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700152602200000
    emit_word(W_0632, f);
    // === SECTION: НЕПОВТ ===
    // --- WORD 0633 @ 011171 ---
// GENERATED/FROM-LST v6v7.lst:1333 N_GEN 1327 КОМАНДА 07 010 0000 НЕПОВТ СЧ
// R2-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1334 N_GEN 1328 КОМАНДА 01 26 01343 11343 ПО
// ЗАНОСН НЕТ ПОВТОРЕН.
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106606601343
    emit_word(W_0633, f);
    // --- WORD 0634 @ 011172 ---
// GENERATED/FROM-LST v6v7.lst:1335 N_GEN 1329 КОМАНДА 05 24 01171 УИА
// НЕПОВТ-В6(М5)
// GENERATED/FROM-LST v6v7.lst:1336 N_GEN 1330 КОМАНДА 00 015 0152  ИЛИ   Е9
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640117100150152
    emit_word(W_0634, f);
    // === SECTION: НЕПОВ ===
    // --- WORD 0635 @ 011173 ---
// GENERATED/FROM-LST v6v7.lst:1337 N_GEN 1331 КОМАНДА 01 000 1726 11726 НЕПОВ
// ЗП РЯ
// GENERATED/FROM-LST v6v7.lst:1338 N_GEN 1332 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400172610100000
    emit_word(W_0635, f);
    // --- WORD 0636 @ 011174 ---
// GENERATED/FROM-LST v6v7.lst:1339 N_GEN 1333 КОМАНДА 00 036 0067  СДА   64-9
// GENERATED/FROM-LST v6v7.lst:1340 N_GEN 1334 КОМАНДА 01 015 1726 11726 ИЛИ РЯ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006704151726
    emit_word(W_0636, f);
    // --- WORD 0637 @ 011175 ---
// GENERATED/FROM-LST v6v7.lst:1341 N_GEN 1335 КОМАНДА 02 000 0000 ЗП (М2)
// УПАКОВ.В СЛОВО
// GENERATED/FROM-LST v6v7.lst:1342 N_GEN 1336 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000000000100000
    emit_word(W_0637, f);
    // --- WORD 0638 @ 011176 ---
// GENERATED/FROM-LST v6v7.lst:1343 N_GEN 1337 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1344 N_GEN 1338 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106606200000
    emit_word(W_0638, f);
    // --- WORD 0639 @ 011177 ---
// GENERATED/FROM-LST v6v7.lst:1345 N_GEN 1339 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST v6v7.lst:1346 N_GEN 1340 КОМАНДА 06 37 00000 ЦИКЛ (М6) НА
// 5 СИМВ.ПО 9 РАЗР.
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620000033700000
    emit_word(W_0639, f);
    // --- WORD 0640 @ 011200 ---
// GENERATED/FROM-LST v6v7.lst:1347 N_GEN 1341 КОМАНДА 06 24 77774  УИА   -4(М6)
// GENERATED/FROM-LST v6v7.lst:1348 N_GEN 1342 КОМАНДА 01 30 01512 11512 ПБ БЗРМ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3247777407001512
    emit_word(W_0640, f);
    // === SECTION: А4А ===
    // --- WORD 0641 @ 011201 ---
// GENERATED/FROM-LST v6v7.lst:1349 N_GEN 1343 КОМАНДА 00 010 0116 А4А СЧ Е37
// GENERATED/FROM-LST v6v7.lst:1350 N_GEN 1344 КОМАНДА 07 015 0000 ИЛИ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010011634151026
    emit_word(W_0641, f);
    // --- WORD 0642 @ 011202 ---
// GENERATED/FROM-LST v6v7.lst:1351 N_GEN 1345 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ-В1(М7) ЛЮБОЙ СИМВОЛ
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102602200000
    emit_word(W_0642, f);
    // === SECTION: ЛА222 ===
    // --- WORD 0643 @ 011203 ---
// GENERATED/FROM-LST v6v7.lst:1353 N_GEN 1346 КОМАНДА 13 24 01327 ЛА222 УИА
// ЛА222В-В6(М13)
// GENERATED/FROM-LST v6v7.lst:1354 N_GEN 1347 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640132737000224
    emit_word(W_0643, f);
    // === SECTION: ЛА218 ===
    // --- WORD 0644 @ 011204 ---
// GENERATED/FROM-LST v6v7.lst:1355 N_GEN 1348 КОМАНДА 13 24 01314 ЛА218 УИА
// ЛА218А-В6(М13) ПРИЕМ А1
// GENERATED/FROM-LST v6v7.lst:1356 N_GEN 1349 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7) ЗА СИМВОЛОМ
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640131437000224
    emit_word(W_0644, f);
    // === SECTION: ЛА172А ===
    // --- WORD 0645 @ 011205 ---
// GENERATED/FROM-LST v6v7.lst:1357 N_GEN 1350 КОМАНДА 13 24 01206 ЛА172А УИА
// ЛА172-В6(М13)
// GENERATED/FROM-LST v6v7.lst:1358 N_GEN 1351 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7) ЗА СИМВОЛОМ
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640120637000224
    emit_word(W_0645, f);
    // --- WORD 0646 @ 011206 ---
// GENERATED/FROM-LST v6v7.lst:1360 N_GEN 1353 КОМАНДА 07 22 0000 МОДА
// ЧУЖЛИС-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1361 N_GEN 1354 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST/N2 L: +В1К/ЧУЖЛИС=010514 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620051466400000
    emit_word(W_0646, f);
    // --- WORD 0647 @ 011207 ---
// GENERATED/FROM-LST v6v7.lst:1362 N_GEN 1355 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST v6v7.lst:1363 N_GEN 1356 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    emit_word(W_0647, f);
    // --- WORD 0648 @ 011210 ---
// GENERATED/FROM-LST v6v7.lst:1364 N_GEN 1357 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST v6v7.lst:1365 N_GEN 1358 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0037000334101026
    emit_word(W_0648, f);
    // --- WORD 0649 @ 011211 ---
// GENERATED/FROM-LST v6v7.lst:1366 N_GEN 1359 КОМАНДА 00 011 0117  И     Е36
// GENERATED/FROM-LST v6v7.lst:1367 N_GEN 1360 КОМАНДА 01 27 01500 11500 ПЕ ФОРМ
// ФОРМИР.1-ГО ТИПА
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011011706701500
    emit_word(W_0649, f);
    // --- WORD 0650 @ 011212 ---
// GENERATED/FROM-LST v6v7.lst:1368 N_GEN 1361 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1369 N_GEN 1362 КОМАНДА 00 040 0015 УИ М15 СИМВОЛ
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102100400015
    emit_word(W_0650, f);
    // --- WORD 0651 @ 011213 ---
// GENERATED/FROM-LST v6v7.lst:1370 N_GEN 1363 КОМАНДА 15 25 77726 СЛИА
// -’52’(М15)
// GENERATED/FROM-LST v6v7.lst:1371 N_GEN 1364 КОМАНДА 01 22 00755 10755 МОДА
// ЛА188
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6657772606200755
    emit_word(W_0651, f);
    // --- WORD 0652 @ 011214 ---
// GENERATED/FROM-LST v6v7.lst:1372 N_GEN 1365 КОМАНДА 15 35 00000 ПИНО (М15) НЕ
// К
// GENERATED/FROM-LST v6v7.lst:1373 N_GEN 1366 КОМАНДА 12 24 77777 УИА -1(М12)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6750000052477777
    emit_word(W_0652, f);
    // --- WORD 0653 @ 011215 ---
// GENERATED/FROM-LST v6v7.lst:1374 N_GEN 1367 КОМАНДА 10 24 00010  УИА   8(М10)
// GENERATED/FROM-LST v6v7.lst:1375 N_GEN 1368 КОМАНДА 11 24 77770 УИА -8(М11)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4240001046477770
    emit_word(W_0653, f);
    // === SECTION: ЛА175 ===
    // --- WORD 0654 @ 011216 ---
// GENERATED/FROM-LST v6v7.lst:1376 N_GEN 1369 КОМАНДА 13 24 01217 ЛА175 УИА
// КОМ-В6(М13)
// GENERATED/FROM-LST v6v7.lst:1377 N_GEN 1370 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640121737000224
    emit_word(W_0654, f);
    // === SECTION: КОМ ===
    // --- WORD 0655 @ 011217 ---
// GENERATED/FROM-LST v6v7.lst:1378 N_GEN 1371 КОМАНДА 00 036 0105 КОМ СДА 64+5
// GENERATED/FROM-LST v6v7.lst:1381 N_GEN 1372 КОМАНДА 01 27 01247 11247 ПЕ
// ЛА182 БУКВА
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010506701247
    emit_word(W_0655, f);
    // --- WORD 0656 @ 011220 ---
// GENERATED/FROM-LST v6v7.lst:1382 N_GEN 1373 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1383 N_GEN 1374 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102100120436
    emit_word(W_0656, f);
    // --- WORD 0657 @ 011221 ---
// GENERATED/FROM-LST v6v7.lst:1384 N_GEN 1375 КОМАНДА 01 26 01216 11216 ПО
// ЛА175 ПРОПУСК ПРОБЕЛА
// GENERATED/FROM-LST v6v7.lst:1385 N_GEN 1376 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660121634101021
    emit_word(W_0657, f);
    // --- WORD 0658 @ 011222 ---
// GENERATED/FROM-LST v6v7.lst:1386 N_GEN 1377 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST v6v7.lst:1387 N_GEN 1378 КОМАНДА 01 26 01225 11225 ПО
// ЛА176 ЦИФРА ВОСЬМ.
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010306601225
    emit_word(W_0658, f);
    // --- WORD 0659 @ 011223 ---
// GENERATED/FROM-LST v6v7.lst:1388 N_GEN 1379 КОМАНДА 16 24 00015 УИА 13(М16)
// СИМВОЛ>7
// GENERATED/FROM-LST v6v7.lst:1389 N_GEN 1380 КОМАНДА 13 24 01225 УИА
// ЛА176-В6(М13)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240001556401225
    emit_word(W_0659, f);
    // --- WORD 0660 @ 011224 ---
// GENERATED/FROM-LST v6v7.lst:1390 N_GEN 1381 КОМАНДА 07 30 0000 ПБ
// ВЫДОШ-В1(М7) ВЫДАЧА ОШИБКИ
// GENERATED/FROM-LST/N2 L: +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700027302200000
    emit_word(W_0660, f);
    // === SECTION: ЛА176 ===
    // --- WORD 0661 @ 011225 ---
// GENERATED/FROM-LST v6v7.lst:1392 N_GEN 1382 КОМАНДА 11 045 0010 ЛА176 СЛИ
// М10(М11) 1-Я ЦИФРА ИР
// GENERATED/FROM-LST v6v7.lst:1393 N_GEN 1383 КОМАНДА 01 22 01241 11241 МОДА
// ЛА179
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4445001006201241
    emit_word(W_0661, f);
    // --- WORD 0662 @ 011226 ---
// GENERATED/FROM-LST v6v7.lst:1394 N_GEN 1384 КОМАНДА 10 35 00000 ПИНО (М10)
// НЕТ
// GENERATED/FROM-LST v6v7.lst:1395 N_GEN 1385 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4350000034101021
    emit_word(W_0662, f);
    // --- WORD 0663 @ 011227 ---
// GENERATED/FROM-LST v6v7.lst:1396 N_GEN 1386 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST v6v7.lst:1397 N_GEN 1387 КОМАНДА 01 26 01232 11232 ПО ЛАС1
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010106601232
    emit_word(W_0663, f);
    // --- WORD 0664 @ 011230 ---
// GENERATED/FROM-LST v6v7.lst:1398 N_GEN 1388 КОМАНДА 16 24 00012 УИА 10(М16)
// ЗАПР.ИП
// GENERATED/FROM-LST v6v7.lst:1399 N_GEN 1389 КОМАНДА 13 24 01232 УИА
// ЛАС1-В6(М13)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240001256401232
    emit_word(W_0664, f);
    // --- WORD 0665 @ 011231 ---
// GENERATED/FROM-LST v6v7.lst:1400 N_GEN 1390 КОМАНДА 07 30 0000 ПБ
// ВЫДОШ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700027302200000
    emit_word(W_0665, f);
    // --- WORD 0666 @ 011232 ---
// GENERATED/FROM-LST v6v7.lst:1403 N_GEN 1392 КОМАНДА 10 24 77777 УИА -1(М10)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4247777702200000
    emit_word(W_0666, f);
    // === SECTION: ЛАС ===
    // --- WORD 0667 @ 011233 ---
// GENERATED/FROM-LST v6v7.lst:1405 N_GEN 1393 КОМАНДА 02 010 0000 ЛАС СЧ (М2)
// GENERATED/FROM-LST v6v7.lst:1406 N_GEN 1394 КОМАНДА 10 036 0100 СДА 64(М10)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000040360100
    emit_word(W_0667, f);
    // === SECTION: ЛА178 ===
    // --- WORD 0668 @ 011234 ---
// GENERATED/FROM-LST v6v7.lst:1407 N_GEN 1395 КОМАНДА 07 015 0000 ЛА178 ИЛИ
// R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1408 N_GEN 1396 КОМАНДА 02 000 0000 ЗП (М2)
// ПРИФОРМ.СИМВОЛА К КОМАНДЕ
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102110000000
    emit_word(W_0668, f);
    // --- WORD 0669 @ 011235 ---
// GENERATED/FROM-LST v6v7.lst:1409 N_GEN 1397 КОМАНДА 10 24 00010  УИА   8(М10)
// GENERATED/FROM-LST v6v7.lst:1410 N_GEN 1398 КОМАНДА 01 22 01216 11216 МОДА
// ЛА175
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4240001006201216
    emit_word(W_0669, f);
    // --- WORD 0670 @ 011236 ---
// GENERATED/FROM-LST v6v7.lst:1411 N_GEN 1399 КОМАНДА 11 37 00000 ЦИКЛ (М11) НА
// 1-Ю ПОЛОВИНУ КОМАНДЫ(СЛОВА)
// GENERATED/FROM-LST v6v7.lst:1412 N_GEN 1400 КОМАНДА 11 24 77770 УИА -8(М11)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4770000046477770
    emit_word(W_0670, f);
    // --- WORD 0671 @ 011237 ---
// GENERATED/FROM-LST v6v7.lst:1413 N_GEN 1401 КОМАНДА 01 22 01216 11216 МОДА
// ЛА175
// GENERATED/FROM-LST v6v7.lst:1414 N_GEN 1402 КОМАНДА 12 37 00000 ЦИКЛ (М12) НА
// 2-Ю
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620121653700000
    emit_word(W_0671, f);
    // === SECTION: ЛА178А ===
    // --- WORD 0672 @ 011240 ---
// GENERATED/FROM-LST v6v7.lst:1415 N_GEN 1403 КОМАНДА 05 24 01205 ЛА178А УИА
// ЛА172А-В6(М5)
// GENERATED/FROM-LST v6v7.lst:1416 N_GEN 1404 КОМАНДА 01 30 01512 11512 ПБ БЗРМ
// НА ЗАПИСЬ В АБЗАЦ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640120507001512
    emit_word(W_0672, f);
    // === SECTION: ЛА179 ===
    // --- WORD 0673 @ 011241 ---
// GENERATED/FROM-LST v6v7.lst:1417 N_GEN 1405 КОМАНДА 10 25 77776 ЛА179 СЛИА
// -2(М10)
// GENERATED/FROM-LST v6v7.lst:1418 N_GEN 1406 КОМАНДА 01 22 01246 11246 МОДА
// ЛА181
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4257777606201246
    emit_word(W_0673, f);
    // --- WORD 0674 @ 011242 ---
// GENERATED/FROM-LST v6v7.lst:1419 N_GEN 1407 КОМАНДА 10 35 00000 ПИНО (М10) НЕ
// 1-Я ЦИФРА КОП
// GENERATED/FROM-LST v6v7.lst:1420 N_GEN 1408 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4350000034101021
    emit_word(W_0674, f);
    // --- WORD 0675 @ 011243 ---
// GENERATED/FROM-LST v6v7.lst:1421 N_GEN 1409 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST v6v7.lst:1422 N_GEN 1410 КОМАНДА 10 24 77776 УИА -2(М10)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010242477776
    emit_word(W_0675, f);
    // --- WORD 0676 @ 011244 ---
// GENERATED/FROM-LST v6v7.lst:1423 N_GEN 1411 КОМАНДА 01 26 01233 11233 ПО ЛАС
// GENERATED/FROM-LST v6v7.lst:1424 N_GEN 1412 КОМАНДА 16 24 00013 УИА 11(М16)
// НЕСУЩ.КОД ОПЕРАЦИИ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660123372400013
    emit_word(W_0676, f);
    // --- WORD 0677 @ 011245 ---
// GENERATED/FROM-LST v6v7.lst:1425 N_GEN 1413 КОМАНДА 13 24 01233 УИА
// ЛАС-В6(М13)
// GENERATED/FROM-LST v6v7.lst:1426 N_GEN 1414 КОМАНДА 07 30 0000 ПБ
// ВЫДОШ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640123337000273
    emit_word(W_0677, f);
    // === SECTION: ЛА181 ===
    // --- WORD 0678 @ 011246 ---
// GENERATED/FROM-LST v6v7.lst:1427 N_GEN 1415 КОМАНДА 10 24 77775 ЛА181 УИА
// -3(М10)
// GENERATED/FROM-LST v6v7.lst:1428 N_GEN 1416 КОМАНДА 01 30 01233 11233 ПБ ЛАС
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4247777507001233
    emit_word(W_0678, f);
    // === SECTION: ЛА182 ===
    // --- WORD 0679 @ 011247 ---
// GENERATED/FROM-LST v6v7.lst:1429 N_GEN 1417 КОМАНДА 11 25 00010 ЛА182 СЛИА
// 8(М11)
// GENERATED/FROM-LST v6v7.lst:1430 N_GEN 1418 КОМАНДА 01 22 01266 11266 МОДА
// ЛА186
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4650001006201266
    emit_word(W_0679, f);
    // --- WORD 0680 @ 011250 ---
// GENERATED/FROM-LST v6v7.lst:1431 N_GEN 1419 КОМАНДА 11 35 00000 ПИНО (М11) НЕ
// 9 ЦИФР
// GENERATED/FROM-LST v6v7.lst:1432 N_GEN 1420 КОМАНДА 01 22 01006 11006 МОДА
// ЛА200
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4750000006201006
    emit_word(W_0680, f);
    // --- WORD 0681 @ 011251 ---
// GENERATED/FROM-LST v6v7.lst:1433 N_GEN 1421 КОМАНДА 12 34 00000 ПИО (М12)
// ОДНА ПОЛОВИНА КОМАНДЫ
// GENERATED/FROM-LST v6v7.lst:1434 N_GEN 1422 КОМАНДА 15 25 77722 СЛИА
// -’56’(М15)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5340000066577722
    emit_word(W_0681, f);
    // --- WORD 0682 @ 011252 ---
// GENERATED/FROM-LST v6v7.lst:1435 N_GEN 1423 КОМАНДА 01 22 01266 11266 МОДА
// ЛА186
// GENERATED/FROM-LST v6v7.lst:1436 N_GEN 1424 КОМАНДА 15 35 00000 ПИНО (М15) НЕ
// О:НА ОШИБКУ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620126667500000
    emit_word(W_0682, f);
    // --- WORD 0683 @ 011253 ---
// GENERATED/FROM-LST v6v7.lst:1437 N_GEN 1425 КОМАНДА 12 24 77776 УИА -2(М12)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5247777602200000
    emit_word(W_0683, f);
    // === SECTION: ЛА183 ===
    // --- WORD 0684 @ 011254 ---
// GENERATED/FROM-LST v6v7.lst:1439 N_GEN 1426 КОМАНДА 13 24 01255 ЛА183 УИА
// ЗАН-В6(М13)
// GENERATED/FROM-LST v6v7.lst:1440 N_GEN 1427 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640125537000224
    emit_word(W_0684, f);
    // === SECTION: ЗАН ===
    // --- WORD 0685 @ 011255 ---
// GENERATED/FROM-LST v6v7.lst:1441 N_GEN 1428 КОМАНДА 07 010 0000 ЗАН СЧ
// R2-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1442 N_GEN 1429 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106600360070
    emit_word(W_0685, f);
    // --- WORD 0686 @ 011256 ---
// GENERATED/FROM-LST v6v7.lst:1443 N_GEN 1430 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1446 N_GEN 1431 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102134001066
    emit_word(W_0686, f);
    // --- WORD 0687 @ 011257 ---
// GENERATED/FROM-LST v6v7.lst:1447 N_GEN 1432 КОМАНДА 07 22 0000 МОДА
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1448 N_GEN 1433 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620022453700000
    emit_word(W_0687, f);
    // --- WORD 0688 @ 011260 ---
// GENERATED/FROM-LST v6v7.lst:1449 N_GEN 1434 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST v6v7.lst:1450 N_GEN 1435 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005000360130
    emit_word(W_0688, f);
    // --- WORD 0689 @ 011261 ---
// GENERATED/FROM-LST v6v7.lst:1451 N_GEN 1436 КОМАНДА 01 012 1725 11725 НТЖ
// СЛНЕЦ
// GENERATED/FROM-LST v6v7.lst:1452 N_GEN 1437 КОМАНДА 01 27 01014 11014 ПЕ
// ЛА184 НЕДОПУСТ.СИМВОЛ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0412172506701014
    emit_word(W_0689, f);
    // === SECTION: КОНЕЦ ===
    // --- WORD 0690 @ 011262 ---
// GENERATED/FROM-LST v6v7.lst:1453 N_GEN 1438 КОМАНДА 00 010 0104 КОНЕЦ СЧ Е47
// ПРИЗНАК КОНЦА ВСЕХ МАССИВОВ
// GENERATED/FROM-LST v6v7.lst:1454 N_GEN 1439 КОМАНДА 00 015 0105  ИЛИ   Е46
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010010400150105
    emit_word(W_0690, f);
    // --- WORD 0691 @ 011263 ---
// GENERATED/FROM-LST v6v7.lst:1455 N_GEN 1440 КОМАНДА 03 015 0000  ИЛИ   (М3)
// GENERATED/FROM-LST v6v7.lst:1456 N_GEN 1441 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1415000014000000
    emit_word(W_0691, f);
    // --- WORD 0692 @ 011264 ---
// GENERATED/FROM-LST v6v7.lst:1457 N_GEN 1442 КОМАНДА 00 010 0111  СЧ    Е42
// GENERATED/FROM-LST v6v7.lst:1458 N_GEN 1443 КОМАНДА 07 015 0000 ИЛИ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010011134151026
    emit_word(W_0692, f);
    // --- WORD 0693 @ 011265 ---
// GENERATED/FROM-LST v6v7.lst:1459 N_GEN 1444 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1460 N_GEN 1445 КОМАНДА 01 30 01546 11546 ПБ
// ЛА226
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102607001546
    emit_word(W_0693, f);
    // === SECTION: ЛА186 ===
    // --- WORD 0694 @ 011266 ---
// GENERATED/FROM-LST v6v7.lst:1461 N_GEN 1446 КОМАНДА 16 24 00007 ЛА186 УИА
// 7(М16) ЧИСЛО СИМВ. 18
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000702200000
    emit_word(W_0694, f);
    // === SECTION: ЛА184А ===
    // --- WORD 0695 @ 011267 ---
// GENERATED/FROM-LST v6v7.lst:1463 N_GEN 1447 КОМАНДА 13 24 01006 ЛА184А УИА
// ЛА200-В6(М13)
// GENERATED/FROM-LST v6v7.lst:1464 N_GEN 1448 КОМАНДА 07 30 0000 ПБ
// ВЫДОШ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640100637000273
    emit_word(W_0695, f);
    // === SECTION: ЛА165 ===
    // --- WORD 0696 @ 011270 ---
// GENERATED/FROM-LST v6v7.lst:1465 N_GEN 1449 КОМАНДА 07 010 0000 ЛА165 СЧ
// МЛРВБЩ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1466 N_GEN 1450 КОМАНДА 00 011 0134  И     Е23
// GENERATED/FROM-LST/N2 L: +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106500110134
    emit_word(W_0696, f);
    // --- WORD 0697 @ 011271 ---
// GENERATED/FROM-LST v6v7.lst:1467 N_GEN 1451 КОМАНДА 01 26 01300 11300 ПО
// ЛА167 НЕТ МАРКЕРА
// GENERATED/FROM-LST v6v7.lst:1468 N_GEN 1452 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660130034101066
    emit_word(W_0697, f);
    // --- WORD 0698 @ 011272 ---
// GENERATED/FROM-LST v6v7.lst:1469 N_GEN 1453 КОМАНДА 01 020 1732 11732 СБР
// РАЗКА КОНТР.РАЗРЯДЫ
// GENERATED/FROM-LST v6v7.lst:1470 N_GEN 1454 КОМАНДА 01 000 1726 11726 ЗП РЯ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0420173204001726
    emit_word(W_0698, f);
    // --- WORD 0699 @ 011273 ---
// GENERATED/FROM-LST v6v7.lst:1471 N_GEN 1455 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1472 N_GEN 1456 КОМАНДА 01 020 1730 11730 СБР
// РАЗАЛ
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106604201730
    emit_word(W_0699, f);
    // --- WORD 0700 @ 011274 ---
// GENERATED/FROM-LST v6v7.lst:1473 N_GEN 1457 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// В ВИДЕ ЛЕВОЙ КОМАГДЫ
// GENERATED/FROM-LST v6v7.lst:1474 N_GEN 1458 КОМАНДА 00 022 0000  ЧЕД   0
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106600220000
    emit_word(W_0700, f);
    // --- WORD 0701 @ 011275 ---
// GENERATED/FROM-LST v6v7.lst:1475 N_GEN 1459 КОМАНДА 00 036 0025  СДА   64-43
// GENERATED/FROM-LST v6v7.lst:1476 N_GEN 1460 КОМАНДА 01 012 1726 11726 НТЖ РЯ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036002504121726
    emit_word(W_0701, f);
    // --- WORD 0702 @ 011276 ---
// GENERATED/FROM-LST v6v7.lst:1477 N_GEN 1461 КОМАНДА 01 26 01301 11301 ПО
// ЛА168 ВЕРНЫЙ КОНТРОЛЬ
// GENERATED/FROM-LST v6v7.lst:1478 N_GEN 1462 КОМАНДА 16 24 00014 УИА 12(М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660130172400014
    emit_word(W_0702, f);
    // === SECTION: ЛА166 ===
    // --- WORD 0703 @ 011277 ---
// GENERATED/FROM-LST v6v7.lst:1479 N_GEN 1463 КОМАНДА 13 24 01301 ЛА166 УИА
// ЛА168-В6(М13)
// GENERATED/FROM-LST v6v7.lst:1480 N_GEN 1464 КОМАНДА 07 30 0000 ПБ
// ВЫДОШ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640130137000273
    emit_word(W_0703, f);
    // === SECTION: ЛА167 ===
    // --- WORD 0704 @ 011300 ---
// GENERATED/FROM-LST v6v7.lst:1481 N_GEN 1465 КОМАНДА 16 24 00004 ЛА167 УИА
// 4(М16) НЕТ МАРКЕРА
// GENERATED/FROM-LST v6v7.lst:1482 N_GEN 1466 КОМАНДА 01 30 01277 11277 ПБ
// ЛА166
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000407001277
    emit_word(W_0704, f);
    // === SECTION: ЛА168 ===
    // --- WORD 0705 @ 011301 ---
// GENERATED/FROM-LST v6v7.lst:1483 N_GEN 1467 КОМАНДА 07 010 0000 ЛА168 СЧ
// МЛРВБЩ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1484 N_GEN 1468 КОМАНДА 01 020 1731 11731 СБР
// АДРАЛ
// GENERATED/FROM-LST/N2 L: +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106504201731
    emit_word(W_0705, f);
    // --- WORD 0706 @ 011302 ---
// GENERATED/FROM-LST v6v7.lst:1485 N_GEN 1469 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/FROM-LST v6v7.lst:1486 N_GEN 1470 КОМАНДА 05 24 00702 УИА
// А2А1-В6(М5)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036014126400702
    emit_word(W_0706, f);
    // --- WORD 0707 @ 011303 ---
// GENERATED/FROM-LST v6v7.lst:1487 N_GEN 1471 КОМАНДА 01 27 01366 11366 ПЕ
// ЛА204А АДРЕС,Т.Е.ВВОДНОЕ СЛОВО
// GENERATED/FROM-LST v6v7.lst:1488 N_GEN 1472 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670136634101026
    emit_word(W_0707, f);
    // --- WORD 0708 @ 011304 ---
// GENERATED/FROM-LST v6v7.lst:1489 N_GEN 1473 КОМАНДА 00 011 0107  И     Е44
// GENERATED/FROM-LST v6v7.lst:1490 N_GEN 1474 КОМАНДА 01 26 01310 11310 ПО
// ЛА170 ПРАВАЯ КОМАНДА
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011010706601310
    emit_word(W_0708, f);
    // --- WORD 0709 @ 011305 ---
// GENERATED/FROM-LST v6v7.lst:1491 N_GEN 1475 КОМАНДА 07 012 0000 НТЖ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1492 N_GEN 1476 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ-В1(М7) ПРИЗН.ПРАВ.КОМАНДЫ
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3412102634001026
    emit_word(W_0709, f);
    // --- WORD 0710 @ 011306 ---
// GENERATED/FROM-LST v6v7.lst:1493 N_GEN 1477 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1494 N_GEN 1478 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106610000000
    emit_word(W_0710, f);
    // --- WORD 0711 @ 011307 ---
// GENERATED/FROM-LST v6v7.lst:1495 N_GEN 1479 КОМАНДА 01 30 00702 10702 ПБ А2А1
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700070202200000
    emit_word(W_0711, f);
    // === SECTION: ЛА170 ===
    // --- WORD 0712 @ 011310 ---
// GENERATED/FROM-LST v6v7.lst:1497 N_GEN 1480 КОМАНДА 00 010 0107 ЛА170 СЧ Е44
// ПРИЗНАК ЛЕВОЙ КОМАНДЫ
// GENERATED/FROM-LST v6v7.lst:1498 N_GEN 1481 КОМАНДА 07 015 0000 ИЛИ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010010734151026
    emit_word(W_0712, f);
    // --- WORD 0713 @ 011311 ---
// GENERATED/FROM-LST v6v7.lst:1499 N_GEN 1482 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1500 N_GEN 1483 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102634101066
    emit_word(W_0713, f);
    // --- WORD 0714 @ 011312 ---
// GENERATED/FROM-LST v6v7.lst:1501 N_GEN 1484 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST v6v7.lst:1502 N_GEN 1485 КОМАНДА 02 015 0000  ИЛИ   (М2)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036013010150000
    emit_word(W_0714, f);
    // --- WORD 0715 @ 011313 ---
// GENERATED/FROM-LST v6v7.lst:1503 N_GEN 1486 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST v6v7.lst:1504 N_GEN 1487 КОМАНДА 01 30 01512 11512 ПБ БЗРМ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000000007001512
    emit_word(W_0715, f);
    // === SECTION: ЛА218А ===
    // --- WORD 0716 @ 011314 ---
// GENERATED/FROM-LST v6v7.lst:1505 N_GEN 1488 КОМАНДА 07 010 0000 ЛА218А СЧ
// R1-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1506 N_GEN 1489 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106300360070
    emit_word(W_0716, f);
    // --- WORD 0717 @ 011315 ---
// GENERATED/FROM-LST v6v7.lst:1507 N_GEN 1490 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1508 N_GEN 1491 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102134001063
    emit_word(W_0717, f);
    // --- WORD 0718 @ 011316 ---
// GENERATED/FROM-LST v6v7.lst:1511 N_GEN 1492 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST v6v7.lst:1512 N_GEN 1493 КОМАНДА 01 012 1727 11727 НТЖ
// КОНБЦ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016604121727
    emit_word(W_0718, f);
    // --- WORD 0719 @ 011317 ---
// GENERATED/FROM-LST v6v7.lst:1513 N_GEN 1494 КОМАНДА 01 27 01323 11323 ПЕ
// ЛА221 НЕ КОНЕЦ А1
// GENERATED/FROM-LST v6v7.lst:1514 N_GEN 1495 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670132310100000
    emit_word(W_0719, f);
    // === SECTION: ЛА219 ===
    // --- WORD 0720 @ 011320 ---
// GENERATED/FROM-LST v6v7.lst:1515 N_GEN 1496 КОМАНДА 00 036 0070 ЛА219 СДА
// 64-8
// GENERATED/FROM-LST v6v7.lst:1516 N_GEN 1497 КОМАНДА 02 000 0000 ЗП (М2)
// ДОТАЛКИВАНИЕ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007010000000
    emit_word(W_0720, f);
    // === SECTION: ЛА219А ===
    // --- WORD 0721 @ 011321 ---
// GENERATED/FROM-LST v6v7.lst:1517 N_GEN 1498 КОМАНДА 01 22 01320 11320 ЛА219А
// МОДА ЛА219
// GENERATED/FROM-LST v6v7.lst:1518 N_GEN 1499 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620132053700000
    emit_word(W_0721, f);
    // --- WORD 0722 @ 011322 ---
// GENERATED/FROM-LST v6v7.lst:1519 N_GEN 1500 КОМАНДА 01 26 01205 11205 ПО
// ЛА172А ПРОПУСК СЛОВА С РОМБИКОМ
// GENERATED/FROM-LST v6v7.lst:1520 N_GEN 1501 КОМАНДА 01 30 01240 11240 ПБ
// ЛА178А
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660120507001240
    emit_word(W_0722, f);
    // === SECTION: ЛА221 ===
    // --- WORD 0723 @ 011323 ---
// GENERATED/FROM-LST v6v7.lst:1521 N_GEN 1502 КОМАНДА 02 010 0000 ЛА221 СЧ (М2)
// GENERATED/FROM-LST v6v7.lst:1522 N_GEN 1503 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000000360070
    emit_word(W_0723, f);
    // --- WORD 0724 @ 011324 ---
// GENERATED/FROM-LST v6v7.lst:1523 N_GEN 1504 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1524 N_GEN 1505 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102110000000
    emit_word(W_0724, f);
    // --- WORD 0725 @ 011325 ---
// GENERATED/FROM-LST v6v7.lst:1525 N_GEN 1506 КОМАНДА 07 22 0000 МОДА
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1526 N_GEN 1507 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620022453700000
    emit_word(W_0725, f);
    // --- WORD 0726 @ 011326 ---
// GENERATED/FROM-LST v6v7.lst:1527 N_GEN 1508 КОМАНДА 05 24 01125 УИА А1-В6(М5)
// GENERATED/FROM-LST v6v7.lst:1528 N_GEN 1509 КОМАНДА 01 30 01512 11512 ПБ БЗРМ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640112507001512
    emit_word(W_0726, f);
    // === SECTION: ЛА222В ===
    // --- WORD 0727 @ 011327 ---
// GENERATED/FROM-LST v6v7.lst:1529 N_GEN 1510 КОМАНДА 02 010 0000 ЛА222В СЧ
// (М2) ПРИЕМ А4
// GENERATED/FROM-LST v6v7.lst:1530 N_GEN 1511 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000000360070
    emit_word(W_0727, f);
    // --- WORD 0728 @ 011330 ---
// GENERATED/FROM-LST v6v7.lst:1531 N_GEN 1512 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1532 N_GEN 1513 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102110000000
    emit_word(W_0728, f);
    // --- WORD 0729 @ 011331 ---
// GENERATED/FROM-LST v6v7.lst:1533 N_GEN 1514 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1534 N_GEN 1515 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102100120515
    emit_word(W_0729, f);
    // --- WORD 0730 @ 011332 ---
// GENERATED/FROM-LST v6v7.lst:1535 N_GEN 1516 КОМАНДА 01 26 01335 11335 ПО
// ЛА222Д СИМВОЛ-ПРИЗНАК КОНЦА
// GENERATED/FROM-LST v6v7.lst:1536 N_GEN 1517 КОМАНДА 11 24 77773 УИА -5(М11)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660133546477773
    emit_word(W_0730, f);
    // === SECTION: ЛА222А ===
    // --- WORD 0731 @ 011333 ---
// GENERATED/FROM-LST v6v7.lst:1537 N_GEN 1518 КОМАНДА 01 22 01203 11203 ЛА222А
// МОДА ЛА222
// GENERATED/FROM-LST v6v7.lst:1538 N_GEN 1519 КОМАНДА 12 37 00000 ЦИКЛ (М12) НА
// 6 СИМВ.
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620120353700000
    emit_word(W_0731, f);
    // --- WORD 0732 @ 011334 ---
// GENERATED/FROM-LST v6v7.lst:1539 N_GEN 1520 КОМАНДА 05 24 01130 УИА А4-В6(М5)
// GENERATED/FROM-LST v6v7.lst:1540 N_GEN 1521 КОМАНДА 01 30 01512 11512 ПБ БЗРМ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640113007001512
    emit_word(W_0732, f);
    // === SECTION: ЛА222Д ===
    // --- WORD 0733 @ 011335 ---
// GENERATED/FROM-LST v6v7.lst:1541 N_GEN 1522 КОМАНДА 01 22 01333 11333 ЛА222Д
// МОДА ЛА222А
// GENERATED/FROM-LST v6v7.lst:1542 N_GEN 1523 КОМАНДА 11 37 00000 ЦИКЛ (М11) НЕ
// КОНЕЦ А4
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620133347700000
    emit_word(W_0733, f);
    // --- WORD 0734 @ 011336 ---
// GENERATED/FROM-LST v6v7.lst:1543 N_GEN 1524 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1544 N_GEN 1525 КОМАНДА 00 012 0116  НТЖ   Е37
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102600120116
    emit_word(W_0734, f);
    // --- WORD 0735 @ 011337 ---
// GENERATED/FROM-LST v6v7.lst:1545 N_GEN 1526 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ-В1(М7) УНИЧТ.ПРИЗН.А0
// GENERATED/FROM-LST v6v7.lst:1546 N_GEN 1527 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102610100000
    emit_word(W_0735, f);
    // === SECTION: ЛА222Г ===
    // --- WORD 0736 @ 011340 ---
// GENERATED/FROM-LST v6v7.lst:1547 N_GEN 1528 КОМАНДА 01 22 01342 11342 ЛА222Г
// МОДА ЛА222Б
// GENERATED/FROM-LST v6v7.lst:1548 N_GEN 1529 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620134253700000
    emit_word(W_0736, f);
    // --- WORD 0737 @ 011341 ---
// GENERATED/FROM-LST v6v7.lst:1549 N_GEN 1530 КОМАНДА 05 24 01262 УИА
// КОНЕЦ-В6(М5)
// GENERATED/FROM-LST v6v7.lst:1550 N_GEN 1531 КОМАНДА 01 30 01374 11374 ПБ З2
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640126207001374
    emit_word(W_0737, f);
    // === SECTION: ЛА222Б ===
    // --- WORD 0738 @ 011342 ---
// GENERATED/FROM-LST v6v7.lst:1551 N_GEN 1532 КОМАНДА 00 036 0070 ЛА222Б СДА
// 64-8
// GENERATED/FROM-LST v6v7.lst:1552 N_GEN 1533 КОМАНДА 01 30 01340 11340 ПБ
// ЛА222Г
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007007001340
    emit_word(W_0738, f);
    // === SECTION: ЗАНОСН ===
    // --- WORD 0739 @ 011343 ---
// GENERATED/FROM-LST v6v7.lst:1553 N_GEN 1534 КОМАНДА 05 24 01162 ЗАНОСН УИА
// РЕДА3-В6(М5)
// GENERATED/FROM-LST v6v7.lst:1554 N_GEN 1535 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2640116234101021
    emit_word(W_0739, f);
    // --- WORD 0740 @ 011344 ---
// GENERATED/FROM-LST v6v7.lst:1555 N_GEN 1536 КОМАНДА 07 000 0000 ЗП
// ПОВТЗП-В1(М7) ДЛЯ СРАВНЕНИЯ
// GENERATED/FROM-LST v6v7.lst:1556 N_GEN 1537 КОМАНДА 01 22 01173 11173 МОДА
// НЕПОВ
// GENERATED/FROM-LST/N2 L: +В1К/ПОВТЗП=011070 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400107006201173
    emit_word(W_0740, f);
    // --- WORD 0741 @ 011345 ---
// GENERATED/FROM-LST v6v7.lst:1557 N_GEN 1538 КОМАНДА 12 35 00000 ПИНО (М12) НЕ
// КОНЕЦ А3
// GENERATED/FROM-LST v6v7.lst:1558 N_GEN 1539 КОМАНДА 05 24 01343 УИА
// ЗАНОСН-В6(М5)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5350000026401343
    emit_word(W_0741, f);
    // --- WORD 0742 @ 011346 ---
// GENERATED/FROM-LST v6v7.lst:1559 N_GEN 1540 КОМАНДА 06 044 0017 УИИ М17(М6)
// GENERATED/FROM-LST v6v7.lst:1560 N_GEN 1541 КОМАНДА 17 25 00004  СЛИА  4(М17)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3044001776500004
    emit_word(W_0742, f);
    // --- WORD 0743 @ 011347 ---
// GENERATED/FROM-LST v6v7.lst:1561 N_GEN 1542 КОМАНДА 01 22 01173 11173 МОДА
// НЕПОВ
// GENERATED/FROM-LST v6v7.lst:1562 N_GEN 1543 КОМАНДА 17 35 00000 ПИНО (М17)
// ДОДВИГ СЛОВА В КОНЦЕ А3
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620117377500000
    emit_word(W_0743, f);
    // === SECTION: РЕДА4Б ===
    // --- WORD 0744 @ 011350 ---
// GENERATED/FROM-LST v6v7.lst:1563 N_GEN 1544 КОМАНДА 00 010 0000 РЕДА4Б СЧ П7
// GENERATED/FROM-LST v6v7.lst:1564 N_GEN 1545 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010116300360034
    emit_word(W_0744, f);
    // === SECTION: РЕДА ===
    // --- WORD 0745 @ 011351 ---
// GENERATED/FROM-LST v6v7.lst:1565 N_GEN 1546 КОМАНДА 07 011 0000 РЕДА И
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1566 N_GEN 1547 КОМАНДА 07 012 0000 НТЖ
// ЯЧВСТ-В1(М7) УНИЧТ.ПРИЗНАКА А3
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 10000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3411102634121026
    emit_word(W_0745, f);
    // === SECTION: РЕДА4В ===
    // --- WORD 0746 @ 011352 ---
// GENERATED/FROM-LST v6v7.lst:1567 N_GEN 1548 КОМАНДА 07 000 0000 РЕДА4В ЗП
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1568 N_GEN 1549 КОМАНДА 01 30 01205 11205 ПБ
// ЛА172А НА РЕДАКТ.СЛЕД.ИНФ.
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102607001205
    emit_word(W_0746, f);
    // === SECTION: А0 ===
    // --- WORD 0747 @ 011353 ---
// GENERATED/FROM-LST v6v7.lst:1569 N_GEN 1550 КОМАНДА 03 010 0000 А0 СЧ (М3)
// GENERATED/FROM-LST v6v7.lst:1570 N_GEN 1551 КОМАНДА 07 000 0000 ЗП
// МЛРВБЩ-В1(М7) А НАЧ.ВВОДА ДЛЯ АВТОК.ИТМ
// GENERATED/FROM-LST/N2 R: +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410000034001065
    emit_word(W_0747, f);
    // --- WORD 0748 @ 011354 ---
// GENERATED/FROM-LST v6v7.lst:1571 N_GEN 1552 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST v6v7.lst:1572 N_GEN 1553 КОМАНДА 07 000 0000 ЗП R-В1(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010054634001021
    emit_word(W_0748, f);
    // === SECTION: ПРИ4 ===
    // --- WORD 0749 @ 011355 ---
// GENERATED/FROM-LST v6v7.lst:1573 N_GEN 1554 КОМАНДА 07 010 0000 ПРИ4 СЧ
// R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1576 N_GEN 1555 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// ПРЕДЫД.СИМВОЛ
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102134001063
    emit_word(W_0749, f);
    // --- WORD 0750 @ 011356 ---
// GENERATED/FROM-LST v6v7.lst:1577 N_GEN 1556 КОМАНДА 13 24 01377 УИА
// ПРИ4Д-В6(М13)
// GENERATED/FROM-LST v6v7.lst:1578 N_GEN 1557 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7) ЗА СИМВОЛОМ
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640137737000224
    emit_word(W_0750, f);
    // === SECTION: ПРИЕМ4 ===
    // --- WORD 0751 @ 011357 ---
// GENERATED/FROM-LST v6v7.lst:1579 N_GEN 1558 КОМАНДА 07 010 0000 ПРИЕМ4 СЧ
// R1-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1580 N_GEN 1559 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106300360070
    emit_word(W_0751, f);
    // --- WORD 0752 @ 011360 ---
// GENERATED/FROM-LST v6v7.lst:1581 N_GEN 1560 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1582 N_GEN 1561 КОМАНДА 01 012 1727 11727 НТЖ
// КОНБЦ
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102104121727
    emit_word(W_0752, f);
    // --- WORD 0753 @ 011361 ---
// GENERATED/FROM-LST v6v7.lst:1583 N_GEN 1562 КОМАНДА 01 27 01355 11355 ПЕ ПРИ4
// НЕ КОНЕЦ ИНФ.К А0(АВТ.ИТМ)
// GENERATED/FROM-LST v6v7.lst:1584 N_GEN 1563 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670135510100000
    emit_word(W_0753, f);
    // === SECTION: ПРИ4А ===
    // --- WORD 0754 @ 011362 ---
// GENERATED/FROM-LST v6v7.lst:1585 N_GEN 1564 КОМАНДА 00 036 0070 ПРИ4А СДА
// 64-8
// GENERATED/FROM-LST v6v7.lst:1586 N_GEN 1565 КОМАНДА 01 22 01362 11362 МОДА
// ПРИ4А
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007006201362
    emit_word(W_0754, f);
    // --- WORD 0755 @ 011363 ---
// GENERATED/FROM-LST v6v7.lst:1587 N_GEN 1566 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST v6v7.lst:1588 N_GEN 1567 КОМАНДА 01 26 01365 11365 ПО
// ПРИ4Б
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5370000006601365
    emit_word(W_0755, f);
    // --- WORD 0756 @ 011364 ---
// GENERATED/FROM-LST v6v7.lst:1589 N_GEN 1568 КОМАНДА 05 24 01365 УИА
// ПРИ4Б-В6(М5)
// GENERATED/FROM-LST v6v7.lst:1590 N_GEN 1569 КОМАНДА 01 30 01374 11374 ПБ З2
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640136507001374
    emit_word(W_0756, f);
    // === SECTION: ПРИ4Б ===
    // --- WORD 0757 @ 011365 ---
// GENERATED/FROM-LST v6v7.lst:1591 N_GEN 1570 КОМАНДА 00 010 0161 ПРИ4Б СЧ Е2
// GENERATED/FROM-LST v6v7.lst:1592 N_GEN 1571 КОМАНДА 05 24 01367 УИА
// ПРИ4В-В6(М5)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016126401367
    emit_word(W_0757, f);
    // === SECTION: ЛА204А ===
    // --- WORD 0758 @ 011366 ---
// GENERATED/FROM-LST v6v7.lst:1593 N_GEN 1572 КОМАНДА 02 000 0000 ЛА204А ЗП
// (М2)
// GENERATED/FROM-LST v6v7.lst:1594 N_GEN 1573 КОМАНДА 01 30 01052 11052 ПБ ВВС
// ВВ.СЛОВО
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000000007001052
    emit_word(W_0758, f);
    // === SECTION: ПРИ4В ===
    // --- WORD 0759 @ 011367 ---
// GENERATED/FROM-LST v6v7.lst:1595 N_GEN 1574 КОМАНДА 07 010 0000 ПРИ4В СЧ
// АВВОДА-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1596 N_GEN 1575 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/FROM-LST/N2 L: +В1К/АВВОДА=011067 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106700360141
    emit_word(W_0759, f);
    // --- WORD 0760 @ 011370 ---
// GENERATED/FROM-LST v6v7.lst:1597 N_GEN 1576 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1598 N_GEN 1577 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106600360112
    emit_word(W_0760, f);
    // --- WORD 0761 @ 011371 ---
// GENERATED/FROM-LST v6v7.lst:1599 N_GEN 1578 КОМАНДА 01 000 1726 11726 ЗП РЯ
// GENERATED/FROM-LST v6v7.lst:1600 N_GEN 1579 КОМАНДА 07 010 0000 СЧ
// МЛРВБЩ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400172634101065
    emit_word(W_0761, f);
    // --- WORD 0762 @ 011372 ---
// GENERATED/FROM-LST v6v7.lst:1601 N_GEN 1580 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/FROM-LST v6v7.lst:1602 N_GEN 1581 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е15П11=000464 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011046400360104
    emit_word(W_0762, f);
    // --- WORD 0763 @ 011373 ---
// GENERATED/FROM-LST v6v7.lst:1603 N_GEN 1582 КОМАНДА 01 015 1726 11726 ИЛИ РЯ
// GENERATED/FROM-LST v6v7.lst:1604 N_GEN 1583 КОМАНДА 05 24 01375 УИА
// ПРИ4Г-В6(М5)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0415172626401375
    emit_word(W_0763, f);
    // === SECTION: З2 ===
    // --- WORD 0764 @ 011374 ---
// GENERATED/FROM-LST v6v7.lst:1605 N_GEN 1584 КОМАНДА 02 000 0000 З2 ЗП (М2)
// GENERATED/FROM-LST v6v7.lst:1606 N_GEN 1585 КОМАНДА 01 30 01512 11512 ПБ БЗРМ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000000007001512
    emit_word(W_0764, f);
    // === SECTION: ПРИ4Г ===
    // --- WORD 0765 @ 011375 ---
// GENERATED/FROM-LST v6v7.lst:1607 N_GEN 1586 КОМАНДА 07 010 0000 ПРИ4Г СЧ
// R2-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1608 N_GEN 1587 КОМАНДА 02 000 0000 ЗП (М2) 3-Я
// ЯЧ-КА ДЛЯ АВТОК.ИТМ
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106610000000
    emit_word(W_0765, f);
    // --- WORD 0766 @ 011376 ---
// GENERATED/FROM-LST v6v7.lst:1609 N_GEN 1588 КОМАНДА 05 24 01205 УИА
// ЛА172А-В6(М5)
// GENERATED/FROM-LST v6v7.lst:1610 N_GEN 1589 КОМАНДА 01 30 01512 11512 ПБ БЗРМ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640120507001512
    emit_word(W_0766, f);
    // === SECTION: ПРИ4Д ===
    // --- WORD 0767 @ 011377 ---
// GENERATED/FROM-LST v6v7.lst:1611 N_GEN 1590 КОМАНДА 07 010 0000 ПРИ4Д СЧ
// R1-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1612 N_GEN 1591 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106300120546
    emit_word(W_0767, f);
    // --- WORD 0768 @ 011400 ---
// GENERATED/FROM-LST v6v7.lst:1613 N_GEN 1592 КОМАНДА 01 26 01357 11357 ПО
// ПРИЕМ4 ПУСТОЙ СИМВОЛ
// GENERATED/FROM-LST v6v7.lst:1614 N_GEN 1593 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660135700370003
    emit_word(W_0768, f);
    // --- WORD 0769 @ 011401 ---
// GENERATED/FROM-LST v6v7.lst:1615 N_GEN 1594 КОМАНДА 07 010 0000 СЧ R1-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1616 N_GEN 1595 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106300120515
    emit_word(W_0769, f);
    // --- WORD 0770 @ 011402 ---
// GENERATED/FROM-LST v6v7.lst:1617 N_GEN 1596 КОМАНДА 01 26 01420 11420 ПО
// ПРИ4И СИМВОЛ=:;НА ПРОБУ СКЛЕИВАНИЯ
// GENERATED/FROM-LST v6v7.lst:1618 N_GEN 1597 КОМАНДА 07 010 0000 СЧ R1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660142034101063
    emit_word(W_0770, f);
    // --- WORD 0771 @ 011403 ---
// GENERATED/FROM-LST v6v7.lst:1619 N_GEN 1598 КОМАНДА 00 005 0000  ВЧ    П140
// GENERATED/FROM-LST v6v7.lst:1620 N_GEN 1599 КОМАНДА 01 27 01415 11415 ПЕ
// ПРИ4Ж СИМВОЛ<140
// GENERATED/FROM-LST/N2 L: +ДИСП70/П140=000544 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005054406701415
    emit_word(W_0771, f);
    // --- WORD 0772 @ 011404 ---
// GENERATED/FROM-LST v6v7.lst:1621 N_GEN 1600 КОМАНДА 00 005 0155  ВЧ    Е6
// GENERATED/FROM-LST v6v7.lst:1622 N_GEN 1601 КОМАНДА 10 24 00020 УИА 16(М10)
// НОМЕР СТРОКИ В ТАБЛ.СИМВ.
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0005015542400020
    emit_word(W_0772, f);
    // === SECTION: ПРИ4Е ===
    // --- WORD 0773 @ 011405 ---
// GENERATED/FROM-LST v6v7.lst:1623 N_GEN 1602 КОМАНДА 00 040 0016 ПРИ4Е УИ М16
// НОМЕР СИМВ.В СТРОКЕ
// GENERATED/FROM-LST v6v7.lst:1624 N_GEN 1603 КОМАНДА 01 22 01736 11736 МОДА
// ИТАБЛ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001606201736
    emit_word(W_0773, f);
    // --- WORD 0774 @ 011406 ---
// GENERATED/FROM-LST v6v7.lst:1625 N_GEN 1604 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST v6v7.lst:1626 N_GEN 1605 КОМАНДА 16 020 0000 СБР
// КОНСБР+6(М16)
// GENERATED/FROM-LST/N2 R: +КИТ/КОНСБР=072111 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010000071202117
    emit_word(W_0774, f);
    // --- WORD 0775 @ 011407 ---
// GENERATED/FROM-LST v6v7.lst:1627 N_GEN 1606 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST v6v7.lst:1628 N_GEN 1607 КОМАНДА 01 000 1726 11726 ЗП РЯ
// СИМВОЛ В КОДЕ АВТОК.ИТМ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036015004001726
    emit_word(W_0775, f);
    // --- WORD 0776 @ 011410 ---
// GENERATED/FROM-LST v6v7.lst:1629 N_GEN 1608 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST v6v7.lst:1630 N_GEN 1609 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000000360070
    emit_word(W_0776, f);
    // --- WORD 0777 @ 011411 ---
// GENERATED/FROM-LST v6v7.lst:1631 N_GEN 1610 КОМАНДА 01 015 1726 11726 ИЛИ РЯ
// GENERATED/FROM-LST v6v7.lst:1632 N_GEN 1611 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0415172610000000
    emit_word(W_0777, f);
    // --- WORD 0778 @ 011412 ---
// GENERATED/FROM-LST v6v7.lst:1633 N_GEN 1612 КОМАНДА 01 22 01357 11357 МОДА
// ПРИЕМ4
// GENERATED/FROM-LST v6v7.lst:1634 N_GEN 1613 КОМАНДА 12 37 00000 ЦИКЛ (М12) НА
// 6 СИМВОЛОВ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620135753700000
    emit_word(W_0778, f);
    // --- WORD 0779 @ 011413 ---
// GENERATED/FROM-LST v6v7.lst:1635 N_GEN 1614 КОМАНДА 12 24 77773 УИА -5(М12)
// GENERATED/FROM-LST v6v7.lst:1636 N_GEN 1615 КОМАНДА 05 24 01357 УИА
// ПРИЕМ4-В6(М5)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5247777326401357
    emit_word(W_0779, f);
    // --- WORD 0780 @ 011414 ---
// GENERATED/FROM-LST v6v7.lst:1637 N_GEN 1616 КОМАНДА 01 30 01512 11512 ПБ БЗРМ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700151202200000
    emit_word(W_0780, f);
    // === SECTION: ПРИ4Ж ===
    // --- WORD 0781 @ 011415 ---
// GENERATED/FROM-LST v6v7.lst:1641 N_GEN 1617 КОМАНДА 10 24 00000 ПРИ4Ж УИА
// (М10)
// GENERATED/FROM-LST v6v7.lst:1642 N_GEN 1618 КОМАНДА 07 010 0000 СЧ R1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4240000034101063
    emit_word(W_0781, f);
    // === SECTION: ПРИ4З ===
    // --- WORD 0782 @ 011416 ---
// GENERATED/FROM-LST v6v7.lst:1643 N_GEN 1619 КОМАНДА 00 005 0000 ПРИ4З ВЧ П6
// ПОИСК НОМ.СИМВОЛА И СТРОКИ В ТАБЛ.ИТ
// GENERATED/FROM-LST v6v7.lst:1644 N_GEN 1620 КОМАНДА 01 27 01405 11405 ПЕ
// ПРИ4Е
// GENERATED/FROM-LST/N2 L: +ДИСП70/П6=000373 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005037306701405
    emit_word(W_0782, f);
    // --- WORD 0783 @ 011417 ---
// GENERATED/FROM-LST v6v7.lst:1645 N_GEN 1621 КОМАНДА 10 25 00001  СЛИА  1(М10)
// GENERATED/FROM-LST v6v7.lst:1646 N_GEN 1622 КОМАНДА 01 30 01416 11416 ПБ
// ПРИ4З
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4250000107001416
    emit_word(W_0783, f);
    // === SECTION: ПРИ4И ===
    // --- WORD 0784 @ 011420 ---
// GENERATED/FROM-LST v6v7.lst:1647 N_GEN 1623 КОМАНДА 10 24 00020 ПРИ4И УИА
// 16(М10) СКЛЕЙКА СИМВ.
// GENERATED/FROM-LST v6v7.lst:1648 N_GEN 1624 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4240002034101021
    emit_word(W_0784, f);
    // --- WORD 0785 @ 011421 ---
// GENERATED/FROM-LST v6v7.lst:1649 N_GEN 1625 КОМАНДА 16 24 77773 УИА -5(М16)
// GENERATED/FROM-LST v6v7.lst:1650 N_GEN 1626 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7247777300120515
    emit_word(W_0785, f);
    // --- WORD 0786 @ 011422 ---
// GENERATED/FROM-LST v6v7.lst:1651 N_GEN 1627 КОМАНДА 01 26 01427 11427 ПО
// ПРИ4К СИМВ.:
// GENERATED/FROM-LST v6v7.lst:1652 N_GEN 1628 КОМАНДА 00 012 0000  НТЖ   ПР13
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПР13=000217 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660142700120217
    emit_word(W_0786, f);
    // --- WORD 0787 @ 011423 ---
// GENERATED/FROM-LST v6v7.lst:1653 N_GEN 1629 КОМАНДА 16 24 77772 УИА -6(М16)
// GENERATED/FROM-LST v6v7.lst:1654 N_GEN 1630 КОМАНДА 01 26 01427 11427 ПО
// ПРИ4К СИМВ:
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7247777206601427
    emit_word(W_0787, f);
    // --- WORD 0788 @ 011424 ---
// GENERATED/FROM-LST v6v7.lst:1655 N_GEN 1631 КОМАНДА 16 24 77774 УИА -4(М16)
// GENERATED/FROM-LST v6v7.lst:1656 N_GEN 1632 КОМАНДА 00 012 0000  НТЖ   П12
// GENERATED/FROM-LST/N2 R: +ДИСП70/П12=000547 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7247777400120547
    emit_word(W_0788, f);
    // --- WORD 0789 @ 011425 ---
// GENERATED/FROM-LST v6v7.lst:1657 N_GEN 1633 КОМАНДА 01 26 01427 11427 ПО
// ПРИ4К СИМВ.>
// GENERATED/FROM-LST v6v7.lst:1658 N_GEN 1634 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660142700120513
    emit_word(W_0789, f);
    // --- WORD 0790 @ 011426 ---
// GENERATED/FROM-LST v6v7.lst:1659 N_GEN 1635 КОМАНДА 16 24 77775 УИА -3(М16)
// GENERATED/FROM-LST v6v7.lst:1660 N_GEN 1636 КОМАНДА 01 27 01415 11415 ПЕ
// ПРИ4Ж НЕ СИМВ. ,Т.Е.НЕТ СКЛЕЙКИ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7247777506701415
    emit_word(W_0790, f);
    // === SECTION: ПРИ4К ===
    // --- WORD 0791 @ 011427 ---
// GENERATED/FROM-LST v6v7.lst:1661 N_GEN 1637 КОМАНДА 00 010 0000 ПРИ4К СЧ П377
// СКЛЕИВ.СИМВ.В ОДИН
// GENERATED/FROM-LST v6v7.lst:1662 N_GEN 1638 КОМАНДА 07 000 0000 ЗП R-В1(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010054634001021
    emit_word(W_0791, f);
    // --- WORD 0792 @ 011430 ---
// GENERATED/FROM-LST v6v7.lst:1663 N_GEN 1639 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST v6v7.lst:1664 N_GEN 1640 КОМАНДА 01 30 01405 11405 ПБ
// ПРИ4Е
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001607001405
    emit_word(W_0792, f);
    // === SECTION: ВЫБОРС ===
    // --- WORD 0793 @ 011431 ---
// GENERATED/FROM-LST v6v7.lst:1665 N_GEN 1641 КОМАНДА 07 010 0000 ВЫБОРС СЧ
// АВЫБОР-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1666 N_GEN 1642 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST/N2 L: +В1К/АВЫБОР=011015 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410101500130162
    emit_word(W_0793, f);
    // --- WORD 0794 @ 011432 ---
// GENERATED/FROM-LST v6v7.lst:1667 N_GEN 1643 КОМАНДА 07 000 0000 ЗП
// АВЫБОР-В1(М7) А МАССИВА
// GENERATED/FROM-LST v6v7.lst:1668 N_GEN 1644 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST/N2 L: +В1К/АВЫБОР=011015 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400101500400016
    emit_word(W_0794, f);
    // --- WORD 0795 @ 011433 ---
// GENERATED/FROM-LST v6v7.lst:1669 N_GEN 1645 КОМАНДА 07 22 0000 МОДА
// ЧУЖЛИС-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1670 N_GEN 1646 КОМАНДА 16 34 00000  ПИО   (М16)
// GENERATED/FROM-LST/N2 L: +В1К/ЧУЖЛИС=010514 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620051473400000
    emit_word(W_0795, f);
    // --- WORD 0796 @ 011434 ---
// GENERATED/FROM-LST v6v7.lst:1671 N_GEN 1647 КОМАНДА 07 010 0000 СЧ
// СТВУ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1672 N_GEN 1648 КОМАНДА 00 011 0131  И     Е26
// GENERATED/FROM-LST/N2 L: +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003300110131
    emit_word(W_0796, f);
    // --- WORD 0797 @ 011435 ---
// GENERATED/FROM-LST v6v7.lst:1673 N_GEN 1649 КОМАНДА 01 26 01441 11441 ПО
// ВЫБОР НЕ С МБ
// GENERATED/FROM-LST v6v7.lst:1674 N_GEN 1650 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660144100420016
    emit_word(W_0797, f);
    // --- WORD 0798 @ 011436 ---
// GENERATED/FROM-LST v6v7.lst:1675 N_GEN 1651 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST v6v7.lst:1676 N_GEN 1652 КОМАНДА 01 27 01443 11443 ПЕ СЛУЖ
// НЕ КОНЕЦ ЛИСТА
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023106701443
    emit_word(W_0798, f);
    // --- WORD 0799 @ 011437 ---
// GENERATED/FROM-LST v6v7.lst:1677 N_GEN 1653 КОМАНДА 07 010 0000 СЧ
// СТВУ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1678 N_GEN 1654 КОМАНДА 00 015 0135  ИЛИ   Е22
// GENERATED/FROM-LST/N2 L: +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003300150135
    emit_word(W_0799, f);
    // --- WORD 0800 @ 011440 ---
// GENERATED/FROM-LST v6v7.lst:1679 N_GEN 1655 КОМАНДА 07 000 0000 ЗП
// СТВУ-В1(М7) 1 ТИП
// GENERATED/FROM-LST v6v7.lst:1680 N_GEN 1656 КОМАНДА 07 30 0000 ПБ
// НИКМБ1-В1(М7) С МБ
// GENERATED/FROM-LST/N2 L: +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/НИКМБ1=010437 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400003337000437
    emit_word(W_0800, f);
    // === SECTION: ВЫБОР ===
    // --- WORD 0801 @ 011441 ---
// GENERATED/FROM-LST v6v7.lst:1681 N_GEN 1657 КОМАНДА 07 010 0000 ВЫБОР СЧ
// НОМЕРЗ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1682 N_GEN 1658 КОМАНДА 00 011 0000  И     ЕЗП
// GENERATED/FROM-LST/N2 L: +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕЗП=000154 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003100110154
    emit_word(W_0801, f);
    // --- WORD 0802 @ 011442 ---
// GENERATED/FROM-LST v6v7.lst:1683 N_GEN 1659 КОМАНДА 01 26 01443 11443 ПО СЛУЖ
// СЛУЖ.ЗАДАЧА
// GENERATED/FROM-LST v6v7.lst:1684 N_GEN 1660 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660144302402000
    emit_word(W_0802, f);
    // === SECTION: СЛУЖ ===
    // --- WORD 0803 @ 011443 ---
// GENERATED/FROM-LST v6v7.lst:1685 N_GEN 1661 КОМАНДА 16 010 0000 СЛУЖ СЧ (М16)
// GENERATED/FROM-LST v6v7.lst:1686 N_GEN 1662 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000002400003
    emit_word(W_0803, f);
    // --- WORD 0804 @ 011444 ---
// GENERATED/FROM-LST v6v7.lst:1687 N_GEN 1663 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1688 N_GEN 1664 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106357000000
    emit_word(W_0804, f);
    // === SECTION: ДОСИМВ ===
    // --- WORD 0805 @ 011445 ---
// GENERATED/FROM-LST v6v7.lst:1689 N_GEN 1665 КОМАНДА 01 012 1772 11772 ДОСИМВ
// НТЖ =В’115’
// GENERATED/FROM-LST v6v7.lst:1690 N_GEN 1666 КОМАНДА 07 26 0000 ПО
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0412177236600224
    emit_word(W_0805, f);
    // --- WORD 0806 @ 011446 ---
// GENERATED/FROM-LST v6v7.lst:1691 N_GEN 1667 КОМАНДА 01 012 1773 11773 НТЖ
// =В’102’
// GENERATED/FROM-LST v6v7.lst:1692 N_GEN 1668 КОМАНДА 07 26 0000 ПО
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0412177336600224
    emit_word(W_0806, f);
    // === SECTION: ДОСИМ ===
    // --- WORD 0807 @ 011447 ---
// GENERATED/FROM-LST v6v7.lst:1693 N_GEN 1669 КОМАНДА 07 010 0000 ДОСИМ СЧ
// СОХИ13-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1694 N_GEN 1670 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST/N2 L: +В1К/СОХИ13=011071 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410107100400013
    emit_word(W_0807, f);
    // --- WORD 0808 @ 011450 ---
// GENERATED/FROM-LST v6v7.lst:1695 N_GEN 1671 КОМАНДА 07 30 0000 ПБ ВЫБ6-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ВЫБ6=010216 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700021602200000
    emit_word(W_0808, f);
    // === SECTION: НАЧАЛО ===
    // --- WORD 0809 @ 011451 ---
// GENERATED/FROM-LST v6v7.lst:1697 N_GEN 1672 КОМАНДА 00 010 0000 НАЧАЛО СЧ П37
// GENERATED/FROM-LST v6v7.lst:1698 N_GEN 1673 КОМАНДА 00 036 0053  СДА   64-21
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010051500360053
    emit_word(W_0809, f);
    // --- WORD 0810 @ 011452 ---
// GENERATED/FROM-LST v6v7.lst:1699 N_GEN 1674 КОМАНДА 07 011 0000 И
// ЯЧОТЛ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1700 N_GEN 1675 КОМАНДА 01 26 01456 11456 ПО
// ЛА160А НЕТ ФИЗО
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3411105106601456
    emit_word(W_0810, f);
    // --- WORD 0811 @ 011453 ---
// GENERATED/FROM-LST v6v7.lst:1701 N_GEN 1676 КОМАНДА 07 010 0000 СЧ
// ЯЧМЛ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1702 N_GEN 1677 КОМАНДА 00 011 0000  И     Е48П41
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧМЛ=011041 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +КИТ/Е48П41=072116 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410104101112116
    emit_word(W_0811, f);
    // --- WORD 0812 @ 011454 ---
// GENERATED/FROM-LST v6v7.lst:1703 N_GEN 1678 КОМАНДА 00 036 0131  СДА   64+25
// GENERATED/FROM-LST v6v7.lst:1706 N_GEN 1679 КОМАНДА 07 015 0000 ИЛИ
// ЯЧОТЛ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036013134151051
    emit_word(W_0812, f);
    // --- WORD 0813 @ 011455 ---
// GENERATED/FROM-LST v6v7.lst:1707 N_GEN 1680 КОМАНДА 07 000 0000 ЗП
// ЯЧОТЛ-В1(М7) 1-Е МУ ДЛЯ ФИЗОБМЕНА
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400105102200000
    emit_word(W_0813, f);
    // --- WORD 0814 @ 011456 ---
// GENERATED/FROM-LST v6v7.lst:1710 N_GEN 1682 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST v6v7.lst:1711 N_GEN 1683 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000200050162
    emit_word(W_0814, f);
    // --- WORD 0815 @ 011457 ---
// GENERATED/FROM-LST v6v7.lst:1712 N_GEN 1684 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST v6v7.lst:1713 N_GEN 1685 КОМАНДА 00 036 0050 СДА 64-24 L
// МАС0
// GENERATED/FROM-LST/N2 L: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054500360050
    emit_word(W_0815, f);
    // --- WORD 0816 @ 011460 ---
// GENERATED/FROM-LST v6v7.lst:1714 N_GEN 1686 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST v6v7.lst:1715 N_GEN 1687 КОМАНДА 00 015 0104  ИЛИ   Е47
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015010300150104
    emit_word(W_0816, f);
    // --- WORD 0817 @ 011461 ---
// GENERATED/FROM-LST v6v7.lst:1716 N_GEN 1688 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST v6v7.lst:1717 N_GEN 1689 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1400000034101026
    emit_word(W_0817, f);
    // --- WORD 0818 @ 011462 ---
// GENERATED/FROM-LST v6v7.lst:1718 N_GEN 1690 КОМАНДА 00 015 0122  ИЛИ   Е33
// GENERATED/FROM-LST v6v7.lst:1719 N_GEN 1691 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ-В1(М7) ПРИЗН.РЕДАКТ.МАССИВА
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015012234001026
    emit_word(W_0818, f);
    // === SECTION: НАЧАЛ ===
    // --- WORD 0819 @ 011463 ---
// GENERATED/FROM-LST v6v7.lst:1720 N_GEN 1692 КОМАНДА 07 010 0000 НАЧАЛ СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1721 N_GEN 1693 КОМАНДА 00 011 0145  И     Е14
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102600110145
    emit_word(W_0819, f);
    // --- WORD 0820 @ 011464 ---
// GENERATED/FROM-LST v6v7.lst:1722 N_GEN 1694 КОМАНДА 01 26 01471 11471 ПО
// НЕСТП НЕТ СТПАСП
// GENERATED/FROM-LST v6v7.lst:1723 N_GEN 1695 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660147134101026
    emit_word(W_0820, f);
    // --- WORD 0821 @ 011465 ---
// GENERATED/FROM-LST v6v7.lst:1724 N_GEN 1696 КОМАНДА 00 015 0144  ИЛИ   Е15
// GENERATED/FROM-LST v6v7.lst:1725 N_GEN 1697 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ-В1(М7) ПРИЗ.ДОБАВКИ К СТПАСП
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015014434001026
    emit_word(W_0821, f);
    // --- WORD 0822 @ 011466 ---
// GENERATED/FROM-LST v6v7.lst:1726 N_GEN 1698 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST v6v7.lst:1727 N_GEN 1699 КОМАНДА 07 000 0000 ЗП
// ПОЛЕПК-В1(М7) СОХР.М4
// GENERATED/FROM-LST/N2 R: +В1К/ПОЛЕПК=011105 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042000434001105
    emit_word(W_0822, f);
    // --- WORD 0823 @ 011467 ---
// GENERATED/FROM-LST v6v7.lst:1728 N_GEN 1700 КОМАНДА 07 010 0000 СЧ
// СТПАСП-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1729 N_GEN 1701 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/FROM-LST/N2 L: +В1К/СТПАСП=011073 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410107300360141
    emit_word(W_0823, f);
    // --- WORD 0824 @ 011470 ---
// GENERATED/FROM-LST v6v7.lst:1730 N_GEN 1702 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST v6v7.lst:1731 N_GEN 1703 КОМАНДА 01 30 01205 11205 ПБ
// ЛА172А ЗА СИМВОЛОМ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000407001205
    emit_word(W_0824, f);
    // === SECTION: НЕСТП ===
    // --- WORD 0825 @ 011471 ---
// GENERATED/FROM-LST v6v7.lst:1732 N_GEN 1704 КОМАНДА 00 042 0013 НЕСТП СЧИ М13
// GENERATED/FROM-LST v6v7.lst:1733 N_GEN 1705 КОМАНДА 07 000 0000 ЗП
// СОХИ13-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/СОХИ13=011071 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001334001071
    emit_word(W_0825, f);
    // --- WORD 0826 @ 011472 ---
// GENERATED/FROM-LST v6v7.lst:1734 N_GEN 1706 КОМАНДА 13 24 01445 УИА
// ДОСИМВ-В6(М13) ПРОПУСК НАДЧЕРКИВАНИЯ ПОСЛЕ Е
// GENERATED/FROM-LST v6v7.lst:1735 N_GEN 1707 КОМАНДА 07 010 0000 СЧ
// НОМЕРЗ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640144534100031
    emit_word(W_0826, f);
    // --- WORD 0827 @ 011473 ---
// GENERATED/FROM-LST v6v7.lst:1736 N_GEN 1708 КОМАНДА 07 26 0000 ПО
// ЗАСИМВ-В1(М7) НЕ ФОРМИРОВАНИЕ
// GENERATED/FROM-LST v6v7.lst:1737 N_GEN 1709 КОМАНДА 07 010 0000 СЧ
// СТВУ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660022434100033
    emit_word(W_0827, f);
    // --- WORD 0828 @ 011474 ---
// GENERATED/FROM-LST v6v7.lst:1738 N_GEN 1710 КОМАНДА 00 011 0127  И     Е28
// GENERATED/FROM-LST v6v7.lst:1739 N_GEN 1711 КОМАНДА 07 27 0000 ПЕ
// ЗАСИМВ-В1(М7) ОТ ЭК.ФОРМИР.2-ГО ТИПА
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011012736700224
    emit_word(W_0828, f);
    // --- WORD 0829 @ 011475 ---
// GENERATED/FROM-LST v6v7.lst:1740 N_GEN 1712 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1741 N_GEN 1713 КОМАНДА 00 015 0117  ИЛИ   Е36
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102600150117
    emit_word(W_0829, f);
    // --- WORD 0830 @ 011476 ---
// GENERATED/FROM-LST v6v7.lst:1742 N_GEN 1714 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ-В1(М7) ПРИЗ.ФОРМ.1-ГО ТИПА
// GENERATED/FROM-LST v6v7.lst:1743 N_GEN 1715 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102600100546
    emit_word(W_0830, f);
    // --- WORD 0831 @ 011477 ---
// GENERATED/FROM-LST v6v7.lst:1744 N_GEN 1716 КОМАНДА 07 000 0000 ЗП R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1745 N_GEN 1717 КОМАНДА 01 30 01447 11447 ПБ
// ДОСИМ
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102107001447
    emit_word(W_0831, f);
    // === SECTION: ФОРМ ===
    // --- WORD 0832 @ 011500 ---
// GENERATED/FROM-LST v6v7.lst:1746 N_GEN 1718 КОМАНДА 01 22 01431 11431 ФОРМ
// МОДА ВЫБОРС
// GENERATED/FROM-LST v6v7.lst:1747 N_GEN 1719 КОМАНДА 13 31 00000  ПВ    (М13)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620143157100000
    emit_word(W_0832, f);
    // --- WORD 0833 @ 011501 ---
// GENERATED/FROM-LST v6v7.lst:1748 N_GEN 1720 КОМАНДА 01 012 0645 10645 НТЖ
// ЕКОНЕЦ
// GENERATED/FROM-LST v6v7.lst:1749 N_GEN 1721 КОМАНДА 01 26 01262 11262 ПО
// КОНЕЦ КОНЕЦ ФОРМИРОВАНИЯ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0412064506601262
    emit_word(W_0833, f);
    // --- WORD 0834 @ 011502 ---
// GENERATED/FROM-LST v6v7.lst:1750 N_GEN 1722 КОМАНДА 00 011 0000  И     Е48П41
// GENERATED/FROM-LST v6v7.lst:1751 N_GEN 1723 КОМАНДА 01 27 01504 11504 ПЕ
// ФОРМ1 НЕ Е
// GENERATED/FROM-LST/N2 L: +КИТ/Е48П41=072116 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111211606701504
    emit_word(W_0834, f);
    // --- WORD 0835 @ 011503 ---
// GENERATED/FROM-LST v6v7.lst:1752 N_GEN 1724 КОМАНДА 15 24 77764 УИА
// -’14’(М15)
// GENERATED/FROM-LST v6v7.lst:1753 N_GEN 1725 КОМАНДА 01 30 01104 11104 ПБ
// ЛА209
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647776407001104
    emit_word(W_0835, f);
    // === SECTION: ФОРМ1 ===
    // --- WORD 0836 @ 011504 ---
// GENERATED/FROM-LST v6v7.lst:1754 N_GEN 1726 КОМАНДА 07 010 0000 ФОРМ1 СЧ
// R1-В1(М7) ФОРМ.ВВС
// GENERATED/FROM-LST v6v7.lst:1755 N_GEN 1727 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106300110166
    emit_word(W_0836, f);
    // --- WORD 0837 @ 011505 ---
// GENERATED/FROM-LST v6v7.lst:1756 N_GEN 1728 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST v6v7.lst:1757 N_GEN 1729 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000000052400000
    emit_word(W_0837, f);
    // --- WORD 0838 @ 011506 ---
// GENERATED/FROM-LST v6v7.lst:1758 N_GEN 1730 КОМАНДА 05 24 01507 УИА
// ФОРМ2-В6(М5)
// GENERATED/FROM-LST v6v7.lst:1759 N_GEN 1731 КОМАНДА 01 30 01052 11052 ПБ ВВС
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640150707001052
    emit_word(W_0838, f);
    // === SECTION: ФОРМ2 ===
    // --- WORD 0839 @ 011507 ---
// GENERATED/FROM-LST v6v7.lst:1760 N_GEN 1732 КОМАНДА 01 22 01431 11431 ФОРМ2
// МОДА ВЫБОРС
// GENERATED/FROM-LST v6v7.lst:1761 N_GEN 1733 КОМАНДА 13 31 00000 ПВ (М13) ЗА
// СЛОВОМ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620143157100000
    emit_word(W_0839, f);
    // --- WORD 0840 @ 011510 ---
// GENERATED/FROM-LST v6v7.lst:1762 N_GEN 1734 КОМАНДА 01 012 1761 11761 НТЖ
// КМАСИВ
// GENERATED/FROM-LST v6v7.lst:1763 N_GEN 1735 КОМАНДА 01 26 01500 11500 ПО ФОРМ
// СЛЕДОМ ВВС ИЛИ Е,ИЛИ ЕКОНЕЦ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0412176106601500
    emit_word(W_0840, f);
    // --- WORD 0841 @ 011511 ---
// GENERATED/FROM-LST v6v7.lst:1764 N_GEN 1736 КОМАНДА 07 010 0000 СЧ R1-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1765 N_GEN 1737 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106310000000
    emit_word(W_0841, f);
    // === SECTION: БЗРМ ===
    // --- WORD 0842 @ 011512 ---
// GENERATED/FROM-LST v6v7.lst:1766 N_GEN 1738 КОМАНДА 00 042 0002 БЗРМ СЧИ М2
// GENERATED/FROM-LST v6v7.lst:1767 N_GEN 1739 КОМАНДА 01 000 1726 11726 ЗП РЯ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000204001726
    emit_word(W_0842, f);
    // --- WORD 0843 @ 011513 ---
// GENERATED/FROM-LST v6v7.lst:1768 N_GEN 1740 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST v6v7.lst:1771 N_GEN 1741 КОМАНДА 01 012 1726 11726 НТЖ РЯ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000304121726
    emit_word(W_0843, f);
    // --- WORD 0844 @ 011514 ---
// GENERATED/FROM-LST v6v7.lst:1772 N_GEN 1742 КОМАНДА 01 26 01542 11542 ПО
// ЛА224 ВВОДНОЕ СЛОВО
// GENERATED/FROM-LST v6v7.lst:1773 N_GEN 1743 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660154214100000
    emit_word(W_0844, f);
    // --- WORD 0845 @ 011515 ---
// GENERATED/FROM-LST v6v7.lst:1774 N_GEN 1744 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST v6v7.lst:1775 N_GEN 1745 КОМАНДА 13 24 01542 УИА
// ЛА224-В6(М13)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011010456401542
    emit_word(W_0845, f);
    // --- WORD 0846 @ 011516 ---
// GENERATED/FROM-LST v6v7.lst:1776 N_GEN 1746 КОМАНДА 01 26 01521 11521 ПО
// ЛА223 НЕ ПРИЗНАК Е
// GENERATED/FROM-LST v6v7.lst:1777 N_GEN 1747 КОМАНДА 03 012 0000  НТЖ   (М3)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660152114120000
    emit_word(W_0846, f);
    // --- WORD 0847 @ 011517 ---
// GENERATED/FROM-LST v6v7.lst:1778 N_GEN 1748 КОМАНДА 03 000 0000 ЗП (М3)
// УНИЧТ.ПРИЗН.Е
// GENERATED/FROM-LST v6v7.lst:1779 N_GEN 1749 КОМАНДА 16 24 00017 УИА 15(М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400000072400017
    emit_word(W_0847, f);
    // --- WORD 0848 @ 011520 ---
// GENERATED/FROM-LST v6v7.lst:1780 N_GEN 1750 КОМАНДА 07 30 0000 ПБ
// ВЫДОШ-В1(М7) ПОСЛЕ Е НЕ ВВ.СЛОВО
// GENERATED/FROM-LST/N2 L: +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700027302200000
    emit_word(W_0848, f);
    // === SECTION: ЛА223 ===
    // --- WORD 0849 @ 011521 ---
// GENERATED/FROM-LST v6v7.lst:1782 N_GEN 1751 КОМАНДА 03 010 0000 ЛА223 СЧ (М3)
// GENERATED/FROM-LST v6v7.lst:1783 N_GEN 1752 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1410000000360130
    emit_word(W_0849, f);
    // --- WORD 0850 @ 011522 ---
// GENERATED/FROM-LST v6v7.lst:1784 N_GEN 1753 КОМАНДА 03 013 0000  СЛЦ   (М3)
// GENERATED/FROM-LST v6v7.lst:1785 N_GEN 1754 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1413000000360037
    emit_word(W_0850, f);
    // --- WORD 0851 @ 011523 ---
// GENERATED/FROM-LST v6v7.lst:1786 N_GEN 1755 КОМАНДА 07 000 0000 ЗП
// АВВОДА-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1787 N_GEN 1756 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST/N2 L: +В1К/АВВОДА=011067 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106714100000
    emit_word(W_0851, f);
    // --- WORD 0852 @ 011524 ---
// GENERATED/FROM-LST v6v7.lst:1788 N_GEN 1757 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/FROM-LST v6v7.lst:1789 N_GEN 1758 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013013214000000
    emit_word(W_0852, f);
    // --- WORD 0853 @ 011525 ---
// GENERATED/FROM-LST v6v7.lst:1790 N_GEN 1759 КОМАНДА 07 010 0000 СЧ
// АВВОДА-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1791 N_GEN 1760 КОМАНДА 00 036 0153  СДА   64+43
// GENERATED/FROM-LST/N2 L: +В1К/АВВОДА=011067 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106700360153
    emit_word(W_0853, f);
    // === SECTION: ПРОВЧЛ ===
    // --- WORD 0854 @ 011526 ---
// GENERATED/FROM-LST v6v7.lst:1792 N_GEN 1761 КОМАНДА 00 040 0017 ПРОВЧЛ УИ М17
// НОМЕР ЛИСТА
// GENERATED/FROM-LST v6v7.lst:1793 N_GEN 1762 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001700370003
    emit_word(W_0854, f);
    // --- WORD 0855 @ 011527 ---
// GENERATED/FROM-LST v6v7.lst:1794 N_GEN 1763 КОМАНДА 16 24 01530 УИА
// ПР1-В6(М16)
// GENERATED/FROM-LST v6v7.lst:1795 N_GEN 1764 КОМАНДА 07 30 0000 ПБ
// ПРОЗУ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ПРОЗУ=010614 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7240153037000614
    emit_word(W_0855, f);
    // === SECTION: ПР1 ===
    // --- WORD 0856 @ 011530 ---
// GENERATED/FROM-LST v6v7.lst:1796 N_GEN 1765 КОМАНДА 01 26 01537 11537 ПР1 ПО
// ЛА223А ЛИСТ ЕСТЬ
// GENERATED/FROM-LST v6v7.lst:1797 N_GEN 1766 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660153734101026
    emit_word(W_0856, f);
    // --- WORD 0857 @ 011531 ---
// GENERATED/FROM-LST v6v7.lst:1798 N_GEN 1767 КОМАНДА 00 011 0110  И     Е43
// GENERATED/FROM-LST v6v7.lst:1799 N_GEN 1768 КОМАНДА 01 27 01541 11541 ПЕ
// ВЫХОДЛ ОБ ЭТОМ ЛИСТЕ БЫЛА ВЫДАЧА НА ТТ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011011006701541
    emit_word(W_0857, f);
    // --- WORD 0858 @ 011532 ---
// GENERATED/FROM-LST v6v7.lst:1800 N_GEN 1769 КОМАНДА 16 24 00005 УИА 5(М16)
// ЧУЖОЙ ЛИСТ
// GENERATED/FROM-LST v6v7.lst:1801 N_GEN 1770 КОМАНДА 00 010 0110  СЧ    Е43
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000500100110
    emit_word(W_0858, f);
    // --- WORD 0859 @ 011533 ---
// GENERATED/FROM-LST v6v7.lst:1802 N_GEN 1771 КОМАНДА 07 015 0000 ИЛИ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1803 N_GEN 1772 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102634001026
    emit_word(W_0859, f);
    // --- WORD 0860 @ 011534 ---
// GENERATED/FROM-LST v6v7.lst:1804 N_GEN 1773 КОМАНДА 01 011 1774 11774 И
// =М37В’3’
// GENERATED/FROM-LST v6v7.lst:1805 N_GEN 1774 КОМАНДА 07 26 0000 ПО
// ВЫДОШ-В1(М7) НЕ А3
// GENERATED/FROM-LST/N2 R: +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0411177436600273
    emit_word(W_0860, f);
    // --- WORD 0861 @ 011535 ---
// GENERATED/FROM-LST v6v7.lst:1806 N_GEN 1775 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1807 N_GEN 1776 КОМАНДА 01 011 1735 11735 И Е8П16
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102604111735
    emit_word(W_0861, f);
    // --- WORD 0862 @ 011536 ---
// GENERATED/FROM-LST v6v7.lst:1808 N_GEN 1777 КОМАНДА 00 012 0153  НТЖ   Е8
// GENERATED/FROM-LST v6v7.lst:1809 N_GEN 1778 КОМАНДА 07 26 0000 ПО
// ВЫДОШ-В1(М7) 1-ЫЙ МАССИВ И С А3:ЧУЖ.ЛИСТ-ОШ-КА
// GENERATED/FROM-LST/N2 R: +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012015336600273
    emit_word(W_0862, f);
    // === SECTION: ЛА223А ===
    // --- WORD 0863 @ 011537 ---
// GENERATED/FROM-LST v6v7.lst:1810 N_GEN 1779 КОМАНДА 00 010 0000 ЛА223А СЧ
// ВСЕЕД
// GENERATED/FROM-LST v6v7.lst:1811 N_GEN 1780 КОМАНДА 00 012 0110  НТЖ   Е43
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016300120110
    emit_word(W_0863, f);
    // --- WORD 0864 @ 011540 ---
// GENERATED/FROM-LST v6v7.lst:1812 N_GEN 1781 КОМАНДА 07 011 0000 И
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1813 N_GEN 1782 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 10000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3411102634001026
    emit_word(W_0864, f);
    // === SECTION: ВЫХОДЛ ===
    // --- WORD 0865 @ 011541 ---
// GENERATED/FROM-LST v6v7.lst:1814 N_GEN 1783 КОМАНДА 13 22 00000 ВЫХОДЛ МОДА
// (М13)
// GENERATED/FROM-LST v6v7.lst:1815 N_GEN 1784 КОМАНДА 01 30 00000  ПБ    (М1)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5620000007000000
    emit_word(W_0865, f);
    // === SECTION: ЛА224 ===
    // --- WORD 0866 @ 011542 ---
// GENERATED/FROM-LST v6v7.lst:1816 N_GEN 1785 КОМАНДА 02 25 00001 ЛА224 СЛИА
// 1(М2)
// GENERATED/FROM-LST v6v7.lst:1817 N_GEN 1786 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1250000100420002
    emit_word(W_0866, f);
    // --- WORD 0867 @ 011543 ---
// GENERATED/FROM-LST v6v7.lst:1818 N_GEN 1787 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST v6v7.lst:1819 N_GEN 1788 КОМАНДА 01 26 01546 11546 ПО
// ЛА226 АБЗАЦ ЗАПОЛНЕН
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054606601546
    emit_word(W_0867, f);
    // === SECTION: ЛА225 ===
    // --- WORD 0868 @ 011544 ---
// GENERATED/FROM-LST v6v7.lst:1820 N_GEN 1789 КОМАНДА 07 010 0000 ЛА225 СЧ
// R-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1821 N_GEN 1790 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST/N2 L: +В1К/R=011021 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102100400015
    emit_word(W_0868, f);
    // --- WORD 0869 @ 011545 ---
// GENERATED/FROM-LST v6v7.lst:1822 N_GEN 1791 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST v6v7.lst:1823 N_GEN 1792 КОМАНДА 05 30 00000 ПБ (М5) ВЫХОД
// ИЗ БЛОКА ЗАПИСИ В МАССИВ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620000027000000
    emit_word(W_0869, f);
    // === SECTION: ЛА226 ===
    // --- WORD 0870 @ 011546 ---
// GENERATED/FROM-LST v6v7.lst:1824 N_GEN 1793 КОМАНДА 03 010 0000 ЛА226 СЧ (М3)
// GENERATED/FROM-LST v6v7.lst:1825 N_GEN 1794 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1410000000360130
    emit_word(W_0870, f);
    // --- WORD 0871 @ 011547 ---
// GENERATED/FROM-LST v6v7.lst:1826 N_GEN 1795 КОМАНДА 03 013 0000  СЛЦ   (М3)
// GENERATED/FROM-LST v6v7.lst:1827 N_GEN 1796 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1413000000400013
    emit_word(W_0871, f);
    // --- WORD 0872 @ 011550 ---
// GENERATED/FROM-LST v6v7.lst:1828 N_GEN 1797 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1829 N_GEN 1798 КОМАНДА 00 036 0154  СДА   64+44
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102600360154
    emit_word(W_0872, f);
    // --- WORD 0873 @ 011551 ---
// GENERATED/FROM-LST v6v7.lst:1830 N_GEN 1799 КОМАНДА 01 26 01565 11565 ПО
// ЛА227 НЕ БЫЛО ОШИБОК ВВОДА
// GENERATED/FROM-LST v6v7.lst:1831 N_GEN 1800 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660156514100000
    emit_word(W_0873, f);
    // --- WORD 0874 @ 011552 ---
// GENERATED/FROM-LST v6v7.lst:1832 N_GEN 1801 КОМАНДА 00 011 0105  И     Е46
// GENERATED/FROM-LST v6v7.lst:1833 N_GEN 1802 КОМАНДА 01 27 00325 10325 ПЕ
// ОШВВД КОНЕЦ ВВОДА
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011010506700325
    emit_word(W_0874, f);
    // === SECTION: ЛА230 ===
    // --- WORD 0875 @ 011553 ---
// GENERATED/FROM-LST v6v7.lst:1836 N_GEN 1803 КОМАНДА 07 010 0000 ЛА230 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1837 N_GEN 1804 КОМАНДА 01 011 1735 11735 И Е8П16
// НОМЕР МАССИВА
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102604111735
    emit_word(W_0875, f);
    // --- WORD 0876 @ 011554 ---
// GENERATED/FROM-LST v6v7.lst:1838 N_GEN 1805 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST v6v7.lst:1839 N_GEN 1806 КОМАНДА 01 000 1726 11726 ЗП РЯ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007004001726
    emit_word(W_0876, f);
    // --- WORD 0877 @ 011555 ---
// GENERATED/FROM-LST v6v7.lst:1840 N_GEN 1807 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v6v7.lst:1841 N_GEN 1808 КОМАНДА 07 044 0003  УИИ   М3(М7)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000334440003
    emit_word(W_0877, f);
    // --- WORD 0878 @ 011556 ---
// GENERATED/FROM-LST v6v7.lst:1842 N_GEN 1809 КОМАНДА 03 25 01400 СЛИА 768(М3)
// GENERATED/FROM-LST v6v7.lst:1843 N_GEN 1810 КОМАНДА 03 044 0002  УИИ   М2(М3)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1650140014440002
    emit_word(W_0878, f);
    // --- WORD 0879 @ 011557 ---
// GENERATED/FROM-LST v6v7.lst:1844 N_GEN 1811 КОМАНДА 02 25 00001  СЛИА  1(М2)
// GENERATED/FROM-LST v6v7.lst:1845 N_GEN 1812 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1250000100420013
    emit_word(W_0879, f);
    // --- WORD 0880 @ 011560 ---
// GENERATED/FROM-LST v6v7.lst:1846 N_GEN 1813 КОМАНДА 01 015 1726 11726 ИЛИ РЯ
// GENERATED/FROM-LST v6v7.lst:1847 N_GEN 1814 КОМАНДА 00 015 0106  ИЛИ   Е45
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0415172600150106
    emit_word(W_0880, f);
    // --- WORD 0881 @ 011561 ---
// GENERATED/FROM-LST v6v7.lst:1848 N_GEN 1815 КОМАНДА 03 000 0000 ЗП (М3) НОВОЕ
// ВВОДНОЕ СЛОВО
// GENERATED/FROM-LST v6v7.lst:1849 N_GEN 1816 КОМАНДА 16 24 77402 УИА -254(М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400000072477402
    emit_word(W_0881, f);
    // === SECTION: ЛА230А ===
    // --- WORD 0882 @ 011562 ---
// GENERATED/FROM-LST v6v7.lst:1850 N_GEN 1817 КОМАНДА 00 010 0000  ЛА230А СЧ
// GENERATED/FROM-LST v6v7.lst:1851 N_GEN 1818 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000072200000
    emit_word(W_0882, f);
    // --- WORD 0883 @ 011563 ---
// GENERATED/FROM-LST v6v7.lst:1852 N_GEN 1819 КОМАНДА 02 000 0376 ЗП 254(М2)
// GENERATED/FROM-LST v6v7.lst:1853 N_GEN 1820 КОМАНДА 01 22 01562 11562 МОДА
// ЛА230А
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000037606201562
    emit_word(W_0883, f);
    // --- WORD 0884 @ 011564 ---
// GENERATED/FROM-LST v6v7.lst:1854 N_GEN 1821 КОМАНДА 16 37 00000 ЦИКЛ (М16)
// ОЧИСТКА АБЗАЦА ПОД ОТРЕДАКТ.МАССИВ
// GENERATED/FROM-LST v6v7.lst:1855 N_GEN 1822 КОМАНДА 01 30 01544 11544 ПБ
// ЛА225 НА ДАЛЬН.РЕДАКТИРОВАНИЕ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7370000007001544
    emit_word(W_0884, f);
    // === SECTION: ЛА227 ===
    // --- WORD 0885 @ 011565 ---
// GENERATED/FROM-LST v6v7.lst:1856 N_GEN 1823 КОМАНДА 07 010 0000 ЛА227 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1857 N_GEN 1824 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102600110545
    emit_word(W_0885, f);
    // --- WORD 0886 @ 011566 ---
// GENERATED/FROM-LST v6v7.lst:1858 N_GEN 1825 КОМАНДА 00 015 0000  ИЛИ   НОММБ
// GENERATED/FROM-LST v6v7.lst:1859 N_GEN 1826 КОМАНДА 01 000 1726 11726 ЗП РЯ
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММБ=000603 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015060304001726
    emit_word(W_0886, f);
    // --- WORD 0887 @ 011567 ---
// GENERATED/FROM-LST v6v7.lst:1860 N_GEN 1827 КОМАНДА 07 22 01400 МОДА 768(М7)
// GENERATED/FROM-LST v6v7.lst:1861 N_GEN 1828 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620140072400000
    emit_word(W_0887, f);
    // --- WORD 0888 @ 011570 ---
// GENERATED/FROM-LST v6v7.lst:1862 N_GEN 1829 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST v6v7.lst:1863 N_GEN 1830 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001600360076
    emit_word(W_0888, f);
    // --- WORD 0889 @ 011571 ---
// GENERATED/FROM-LST v6v7.lst:1864 N_GEN 1831 КОМАНДА 01 015 1726 11726 ИЛИ РЯ
// GENERATED/FROM-LST v6v7.lst:1865 N_GEN 1832 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0415172673105176
    emit_word(W_0889, f);
    // --- WORD 0890 @ 011572 ---
// GENERATED/FROM-LST v6v7.lst:1866 N_GEN 1833 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1867 N_GEN 1834 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102600110513
    emit_word(W_0890, f);
    // --- WORD 0891 @ 011573 ---
// GENERATED/FROM-LST v6v7.lst:1868 N_GEN 1835 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/FROM-LST v6v7.lst:1869 N_GEN 1836 КОМАНДА 01 26 01577 11577 ПО
// ЛА231А ТРАКТ ПОЛНЫЙ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012051306601577
    emit_word(W_0891, f);
    // --- WORD 0892 @ 011574 ---
// GENERATED/FROM-LST v6v7.lst:1870 N_GEN 1837 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1871 N_GEN 1838 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102600130162
    emit_word(W_0892, f);
    // --- WORD 0893 @ 011575 ---
// GENERATED/FROM-LST v6v7.lst:1872 N_GEN 1839 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ-В1(М7) НОМЕР СЕКТОРА+1
// GENERATED/FROM-LST v6v7.lst:1873 N_GEN 1840 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102614100000
    emit_word(W_0893, f);
    // --- WORD 0894 @ 011576 ---
// GENERATED/FROM-LST v6v7.lst:1874 N_GEN 1841 КОМАНДА 00 011 0105  И     Е46
// GENERATED/FROM-LST v6v7.lst:1875 N_GEN 1842 КОМАНДА 01 26 01553 11553 ПО
// ЛА230 НЕ КОНЕЦ ВВОДА
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011010506601553
    emit_word(W_0894, f);
    // === SECTION: ЛА231А ===
    // --- WORD 0895 @ 011577 ---
// GENERATED/FROM-LST v6v7.lst:1876 N_GEN 1843 КОМАНДА 03 24 77742 ЛА231А УИА
// -30(М3)
// GENERATED/FROM-LST v6v7.lst:1877 N_GEN 1844 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1647774200100000
    emit_word(W_0895, f);
    // --- WORD 0896 @ 011600 ---
// GENERATED/FROM-LST v6v7.lst:1878 N_GEN 1845 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v6v7.lst:1879 N_GEN 1846 КОМАНДА 01 000 1724 11724 ЗП И14
// ЛИСТ НЕ БРАЛИ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000304001724
    emit_word(W_0896, f);
    // === SECTION: НЕОСД ===
    // --- WORD 0897 @ 011601 ---
// GENERATED/FROM-LST v6v7.lst:1880 N_GEN 1847 КОМАНДА 07 010 0000 НЕОСД СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1881 N_GEN 1848 КОМАНДА 00 011 0111  И     Е42
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102600110111
    emit_word(W_0897, f);
    // --- WORD 0898 @ 011602 ---
// GENERATED/FROM-LST v6v7.lst:1882 N_GEN 1849 КОМАНДА 01 27 01607 11607 ПЕ
// КОНЕЦВ
// GENERATED/FROM-LST v6v7.lst:1883 N_GEN 1850 КОМАНДА 07 010 0000 СЧ
// СТВУ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670160734100033
    emit_word(W_0898, f);
    // --- WORD 0899 @ 011603 ---
// GENERATED/FROM-LST v6v7.lst:1884 N_GEN 1851 КОМАНДА 00 011 0131  И     Е26
// GENERATED/FROM-LST v6v7.lst:1885 N_GEN 1852 КОМАНДА 01 26 01607 11607 ПО
// КОНЕЦВ НЕ С МБ
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011013106601607
    emit_word(W_0899, f);
    // --- WORD 0900 @ 011604 ---
// GENERATED/FROM-LST v6v7.lst:1886 N_GEN 1853 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST v6v7.lst:1887 N_GEN 1854 КОМАНДА 01 000 1724 11724 ЗП И14
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001404001724
    emit_word(W_0900, f);
    // --- WORD 0901 @ 011605 ---
// GENERATED/FROM-LST v6v7.lst:1888 N_GEN 1855 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST v6v7.lst:1889 N_GEN 1856 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000067104516
    emit_word(W_0901, f);
    // --- WORD 0902 @ 011606 ---
// GENERATED/FROM-LST v6v7.lst:1890 N_GEN 1857 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST v6v7.lst:1891 N_GEN 1858 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007000400014
    emit_word(W_0902, f);
    // === SECTION: КОНЕЦВ ===
    // --- WORD 0903 @ 011607 ---
// GENERATED/FROM-LST v6v7.lst:1892 N_GEN 1859 КОМАНДА 00 042 0014 КОНЕЦВ СЧИ
// М14
// GENERATED/FROM-LST v6v7.lst:1893 N_GEN 1860 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001400360076
    emit_word(W_0903, f);
    // --- WORD 0904 @ 011610 ---
// GENERATED/FROM-LST v6v7.lst:1894 N_GEN 1861 КОМАНДА 00 015 0000  ИЛИ   ИНФЗОН
// GENERATED/FROM-LST v6v7.lst:1895 N_GEN 1862 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST/N2 L: +ДИСП70/КУС545=003100 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015310000130606
    emit_word(W_0904, f);
    // --- WORD 0905 @ 011611 ---
// GENERATED/FROM-LST v6v7.lst:1896 N_GEN 1863 КОМАНДА 01 000 1726 11726 ЗП РЯ
// GENERATED/FROM-LST v6v7.lst:1897 N_GEN 1864 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// ЗАХВАТ ДИСКА
// GENERATED/FROM-LST/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400172667175105
    emit_word(W_0905, f);
    // === SECTION: ПОВТ ===
    // --- WORD 0906 @ 011612 ---
// GENERATED/FROM-LST v6v7.lst:1898 N_GEN 1865 КОМАНДА 01 010 1726 11726 ПОВТ СЧ
// РЯ
// GENERATED/FROM-LST v6v7.lst:1901 N_GEN 1866 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТ.С МБ КАТАЛОГА ЗОН
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410172673105176
    emit_word(W_0906, f);
    // --- WORD 0907 @ 011613 ---
// GENERATED/FROM-LST v6v7.lst:1902 N_GEN 1867 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v6v7.lst:1903 N_GEN 1868 КОМАНДА 15 24 00001  УИА   1(М15)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000366400001
    emit_word(W_0907, f);
    // --- WORD 0908 @ 011614 ---
// GENERATED/FROM-LST v6v7.lst:1904 N_GEN 1869 КОМАНДА 07-010 0115 СЧ
// ЯЧКАТ+5-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1905 N_GEN 1870 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00005 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103600110231
    emit_word(W_0908, f);
    // --- WORD 0909 @ 011615 ---
// GENERATED/FROM-LST v6v7.lst:1906 N_GEN 1871 КОМАНДА 01 27 01706 11706 ПЕ ЗП2
// БЫЛА ЗАПИСЬ НА МЛ
// GENERATED/FROM-LST v6v7.lst:1907 N_GEN 1872 КОМАНДА 07-22 0115 МОДА
// ЯЧКАТ+5-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670170636201036
    emit_word(W_0909, f);
    // --- WORD 0910 @ 011616 ---
// GENERATED/FROM-LST v6v7.lst:1908 N_GEN 1873 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST v6v7.lst:1909 N_GEN 1874 КОМАНДА 02 25 77000 СЛИА -512(М2)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1240000012577000
    emit_word(W_0910, f);
    // === SECTION: ЗП ===
    // --- WORD 0911 @ 011617 ---
// GENERATED/FROM-LST v6v7.lst:1910 N_GEN 1875 КОМАНДА 14 22 00000 ЗП МОДА (М14)
// GENERATED/FROM-LST v6v7.lst:1911 N_GEN 1876 КОМАНДА 03 010 1036 СЧ 512+30(М3)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6220000014101036
    emit_word(W_0911, f);
    // --- WORD 0912 @ 011620 ---
// GENERATED/FROM-LST v6v7.lst:1912 N_GEN 1877 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/FROM-LST v6v7.lst:1913 N_GEN 1878 КОМАНДА 00 012 0000  НТЖ   Е48П17
// GENERATED/FROM-LST/N2 L: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST/N2 R: +КАЧКА/Е48П17=072050 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111205001122050
    emit_word(W_0912, f);
    // --- WORD 0913 @ 011621 ---
// GENERATED/FROM-LST v6v7.lst:1914 N_GEN 1879 КОМАНДА 01 26 01674 11674 ПО
// ПОИСКЗ
// GENERATED/FROM-LST v6v7.lst:1915 N_GEN 1880 КОМАНДА 00 023 0000  НЕД   П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660167400230166
    emit_word(W_0913, f);
    // --- WORD 0914 @ 011622 ---
// GENERATED/FROM-LST v6v7.lst:1916 N_GEN 1881 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST v6v7.lst:1917 N_GEN 1882 КОМАНДА 03 22 01036 МОДА
// 512+30(М3)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001616201036
    emit_word(W_0914, f);
    // --- WORD 0915 @ 011623 ---
// GENERATED/FROM-LST v6v7.lst:1918 N_GEN 1883 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST v6v7.lst:1919 N_GEN 1884 КОМАНДА 16 015 0103 ИЛИ Е48(М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6010000070150103
    emit_word(W_0915, f);
    // --- WORD 0916 @ 011624 ---
// GENERATED/FROM-LST v6v7.lst:1920 N_GEN 1885 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST v6v7.lst:1921 N_GEN 1886 КОМАНДА 03 000 1036 ЗП 512+30(М3)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6220000014001036
    emit_word(W_0916, f);
    // --- WORD 0917 @ 011625 ---
// GENERATED/FROM-LST v6v7.lst:1922 N_GEN 1887 КОМАНДА 03 25 00036  СЛИА  30(М3)
// GENERATED/FROM-LST v6v7.lst:1923 N_GEN 1888 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1650003600420003
    emit_word(W_0917, f);
    // --- WORD 0918 @ 011626 ---
// GENERATED/FROM-LST v6v7.lst:1924 N_GEN 1889 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST v6v7.lst:1925 N_GEN 1890 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007300400003
    emit_word(W_0918, f);
    // --- WORD 0919 @ 011627 ---
// GENERATED/FROM-LST v6v7.lst:1926 N_GEN 1891 КОМАНДА 16 045 0003 СЛИ М3(М16)
// GENERATED/FROM-LST v6v7.lst:1927 N_GEN 1892 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7045000300420003
    emit_word(W_0919, f);
    // --- WORD 0920 @ 011630 ---
// GENERATED/FROM-LST v6v7.lst:1928 N_GEN 1893 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST v6v7.lst:1929 N_GEN 1894 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016200400016
    emit_word(W_0920, f);
    // --- WORD 0921 @ 011631 ---
// GENERATED/FROM-LST v6v7.lst:1930 N_GEN 1895 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST v6v7.lst:1931 N_GEN 1896 КОМАНДА 15 026 0000 СД КСН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/КСН=003064 +extra 60000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042000364263064
    emit_word(W_0921, f);
    // --- WORD 0922 @ 011632 ---
// GENERATED/FROM-LST v6v7.lst:1932 N_GEN 1897 КОМАНДА 02 015 1000 ИЛИ 512(М2)
// GENERATED/FROM-LST v6v7.lst:1933 N_GEN 1898 КОМАНДА 02 000 1000 ЗП 512(М2)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1015100010001000
    emit_word(W_0922, f);
    // --- WORD 0923 @ 011633 ---
// GENERATED/FROM-LST v6v7.lst:1934 N_GEN 1899 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST v6v7.lst:1935 N_GEN 1900 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000300360101
    emit_word(W_0923, f);
    // --- WORD 0924 @ 011634 ---
// GENERATED/FROM-LST v6v7.lst:1936 N_GEN 1901 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST v6v7.lst:1937 N_GEN 1902 КОМАНДА 00 010 0143  СЧ    Е16
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001500100143
    emit_word(W_0924, f);
    // --- WORD 0925 @ 011635 ---
// GENERATED/FROM-LST v6v7.lst:1938 N_GEN 1903 КОМАНДА 16 026 0000 СД КСН(М16)
// GENERATED/FROM-LST v6v7.lst:1939 N_GEN 1904 КОМАНДА 14 045 0015 СЛИ М15(М14)
// GENERATED/FROM-LST/N2 L: +ДИСП70/КСН=003064 +extra 60000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7026306460450015
    emit_word(W_0925, f);
    // --- WORD 0926 @ 011636 ---
// GENERATED/FROM-LST v6v7.lst:1940 N_GEN 1905 КОМАНДА 15 015 1000 ИЛИ 512(М15)
// GENERATED/FROM-LST v6v7.lst:1941 N_GEN 1906 КОМАНДА 15 000 1000 ЗП 512(М15)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6415100064001000
    emit_word(W_0926, f);
    // --- WORD 0927 @ 011637 ---
// GENERATED/FROM-LST v6v7.lst:1942 N_GEN 1907 КОМАНДА 01 010 1726 11726 СЧ РЯ
// GENERATED/FROM-LST v6v7.lst:1943 N_GEN 1908 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// ЗП КАТ.ЗОН
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410172673105224
    emit_word(W_0927, f);
    // --- WORD 0928 @ 011640 ---
// GENERATED/FROM-LST v6v7.lst:1944 N_GEN 1909 КОМАНДА 01 010 1726 11726 СЧ РЯ
// GENERATED/FROM-LST v6v7.lst:1945 N_GEN 1910 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// ВОЗВР.ДИСКА
// GENERATED/FROM-LST/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410172667175150
    emit_word(W_0928, f);
    // --- WORD 0929 @ 011641 ---
// GENERATED/FROM-LST v6v7.lst:1946 N_GEN 1911 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST v6v7.lst:1947 N_GEN 1912 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001400360076
    emit_word(W_0929, f);
    // --- WORD 0930 @ 011642 ---
// GENERATED/FROM-LST v6v7.lst:1948 N_GEN 1913 КОМАНДА 01 000 1726 11726 ЗП РЯ
// GENERATED/FROM-LST v6v7.lst:1949 N_GEN 1914 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400172634101026
    emit_word(W_0930, f);
    // --- WORD 0931 @ 011643 ---
// GENERATED/FROM-LST v6v7.lst:1950 N_GEN 1915 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST v6v7.lst:1951 N_GEN 1916 КОМАНДА 00 015 0000  ИЛИ   НОММБ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММБ=000603 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054500150603
    emit_word(W_0931, f);
    // --- WORD 0932 @ 011644 ---
// GENERATED/FROM-LST v6v7.lst:1952 N_GEN 1917 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST v6v7.lst:1953 N_GEN 1918 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015014100150140
    emit_word(W_0932, f);
    // --- WORD 0933 @ 011645 ---
// GENERATED/FROM-LST v6v7.lst:1954 N_GEN 1919 КОМАНДА 01 015 1726 11726 ИЛИ РЯ
// GENERATED/FROM-LST v6v7.lst:1955 N_GEN 1920 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТ. ТРАКТА С МБ
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0415172673105176
    emit_word(W_0933, f);
    // --- WORD 0934 @ 011646 ---
// GENERATED/FROM-LST v6v7.lst:1956 N_GEN 1921 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v6v7.lst:1957 N_GEN 1922 КОМАНДА 16 24 0000 УИА
// -ДЛЗМ+11(М16)
// GENERATED/FROM-LST/N2 R: -В1К/ДЛЗМ=000045 +literal 00013 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000372477746
    emit_word(W_0934, f);
    // --- WORD 0935 @ 011647 ---
// GENERATED/FROM-LST v6v7.lst:1958 N_GEN 1923 КОМАНДА 07 010 0000 СЧ
// СТПАСП-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1959 N_GEN 1924 КОМАНДА 00 011 0123  И     Е32
// GENERATED/FROM-LST/N2 L: +В1К/СТПАСП=011073 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410107300110123
    emit_word(W_0935, f);
    // --- WORD 0936 @ 011650 ---
// GENERATED/FROM-LST v6v7.lst:1960 N_GEN 1925 КОМАНДА 01 27 01660 11660 ПЕ
// БЫЛАЗП НЕ 1-Я ЗОНА
// GENERATED/FROM-LST v6v7.lst:1961 N_GEN 1926 КОМАНДА 07 010 0000 СЧ
// СТПАСП-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/СТПАСП=011073 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670166034101073
    emit_word(W_0936, f);
    // --- WORD 0937 @ 011651 ---
// GENERATED/FROM-LST v6v7.lst:1962 N_GEN 1927 КОМАНДА 00 015 0123  ИЛИ   Е32
// GENERATED/FROM-LST v6v7.lst:1963 N_GEN 1928 КОМАНДА 07 000 0000 ЗП
// СТПАСП-В1(М7) ПРИЗ.НЕ ПЕРВОЙ ЗОНЫ
// GENERATED/FROM-LST/N2 R: +В1К/СТПАСП=011073 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015012334001073
    emit_word(W_0937, f);
    // === SECTION: ПЕРЯЧК ===
    // --- WORD 0938 @ 011652 ---
// GENERATED/FROM-LST v6v7.lst:1966 N_GEN 1929 КОМАНДА 07 22 0000 ПЕРЯЧК МОДА
// ШИФР-В1(М7) ПЕРЕНОС ПАСП.ДАННЫХ
// GENERATED/FROM-LST v6v7.lst:1967 N_GEN 1930 КОМАНДА 16 010 0000 СЧ
// ДЛЗМ-11(М16)
// GENERATED/FROM-LST/N2 L: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ДЛЗМ=000045 -literal 00013 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620103070100032
    emit_word(W_0938, f);
    // --- WORD 0939 @ 011653 ---
// GENERATED/FROM-LST v6v7.lst:1968 N_GEN 1931 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST v6v7.lst:1969 N_GEN 1932 КОМАНДА 16 000 0000 ЗП
// ДЛЗМ-10(М16)
// GENERATED/FROM-LST/N2 R: +В1К/ДЛЗМ=000045 -literal 00012 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6220000070000033
    emit_word(W_0939, f);
    // --- WORD 0940 @ 011654 ---
// GENERATED/FROM-LST v6v7.lst:1970 N_GEN 1933 КОМАНДА 01 22 01652 11652 МОДА
// ПЕРЯЧК
// GENERATED/FROM-LST v6v7.lst:1971 N_GEN 1934 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620165273700000
    emit_word(W_0940, f);
    // --- WORD 0941 @ 011655 ---
// GENERATED/FROM-LST v6v7.lst:1972 N_GEN 1935 КОМАНДА 07-010 0115 СЧ
// ЯЧКАТ+ЯЧГЛАВ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1973 N_GEN 1936 КОМАНДА 00 011 0000  И     ЕГЛАВ
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +СОСТАВ/ЯЧГЛАВ=000004 +extra 00000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЕГЛАВ=000144 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103500110144
    emit_word(W_0941, f);
    // --- WORD 0942 @ 011656 ---
// GENERATED/FROM-LST v6v7.lst:1974 N_GEN 1937 КОМАНДА 01 26 01657 11657 ПО
// ЗПШИФГ
// GENERATED/FROM-LST v6v7.lst:1975 N_GEN 1938 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ1=011064 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660165734101064
    emit_word(W_0942, f);
    // === SECTION: ЗПШИФГ ===
    // --- WORD 0943 @ 011657 ---
// GENERATED/FROM-LST v6v7.lst:1976 N_GEN 1939 КОМАНДА 14 000 0000 ЗПШИФГ ЗП
// ШИФРГЗ(М14)
// GENERATED/FROM-LST/N2 L: +В1К/ШИФРГЗ=000016 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6000001602200000
    emit_word(W_0943, f);
    // === SECTION: БЫЛАЗП ===
    // --- WORD 0944 @ 011660 ---
// GENERATED/FROM-LST v6v7.lst:1978 N_GEN 1940 КОМАНДА 00 042 0003 БЫЛАЗП СЧИ М3
// GENERATED/FROM-LST v6v7.lst:1979 N_GEN 1941 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000300360050
    emit_word(W_0944, f);
    // --- WORD 0945 @ 011661 ---
// GENERATED/FROM-LST v6v7.lst:1980 N_GEN 1942 КОМАНДА 00 013 0000  СЛЦ   НОММЛ2
// GENERATED/FROM-LST v6v7.lst:1981 N_GEN 1943 КОМАНДА 01 015 1726 11726 ИЛИ РЯ
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММЛ2=000607 +extra 30000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013060704151726
    emit_word(W_0945, f);
    // --- WORD 0946 @ 011662 ---
// GENERATED/FROM-LST v6v7.lst:1983 N_GEN 1944 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЗАПИСЬ НА БУФЕР ВВОДА
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0946, f);
    // --- WORD 0947 @ 011663 ---
// GENERATED/FROM-LST v6v7.lst:1984 N_GEN 1945 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v6v7.lst:1985 N_GEN 1946 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000334101026
    emit_word(W_0947, f);
    // --- WORD 0948 @ 011664 ---
// GENERATED/FROM-LST v6v7.lst:1986 N_GEN 1947 КОМАНДА 00 015 0000  ИЛИ   П3
// GENERATED/FROM-LST v6v7.lst:1987 N_GEN 1948 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 20000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015051300120513
    emit_word(W_0948, f);
    // --- WORD 0949 @ 011665 ---
// GENERATED/FROM-LST v6v7.lst:1988 N_GEN 1949 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1989 N_GEN 1950 КОМАНДА 00 011 0111  И     Е42
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102600110111
    emit_word(W_0949, f);
    // --- WORD 0950 @ 011666 ---
// GENERATED/FROM-LST v6v7.lst:1990 N_GEN 1951 КОМАНДА 01 26 01717 11717 ПО
// НЕКОНЕ
// GENERATED/FROM-LST v6v7.lst:1991 N_GEN 1952 КОМАНДА 07 010 0000 СЧ
// СУМВВД-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/СУМВВД=011027 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660171734101027
    emit_word(W_0950, f);
    // --- WORD 0951 @ 011667 ---
// GENERATED/FROM-LST v6v7.lst:1992 N_GEN 1953 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST v6v7.lst:1993 N_GEN 1954 КОМАНДА 07 013 0000 СЛЦ
// СУМВВД-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/СУМВВД=011027 -В1К/В1К=010000 +extra 30000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036013034131027
    emit_word(W_0951, f);
    // --- WORD 0952 @ 011670 ---
// GENERATED/FROM-LST v6v7.lst:1994 N_GEN 1955 КОМАНДА 07 000 0000 ЗП
// СУМВВД-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1995 N_GEN 1956 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST/N2 L: +В1К/СУМВВД=011027 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102700360114
    emit_word(W_0952, f);
    // --- WORD 0953 @ 011671 ---
// GENERATED/FROM-LST v6v7.lst:1996 N_GEN 1957 КОМАНДА 07 013 0000 СЛЦ
// СУМВВД-В1(М7)
// GENERATED/FROM-LST v6v7.lst:1997 N_GEN 1958 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST/N2 L: +В1К/СУМВВД=011027 -В1К/В1К=010000 +extra 30000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3413102700110230
    emit_word(W_0953, f);
    // --- WORD 0954 @ 011672 ---
// GENERATED/FROM-LST v6v7.lst:1998 N_GEN 1959 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST v6v7.lst:1999 N_GEN 1960 КОМАНДА 07-015 0115 ИЛИ
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 50000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036006434151037
    emit_word(W_0954, f);
    // --- WORD 0955 @ 011673 ---
// GENERATED/FROM-LST v6v7.lst:2000 N_GEN 1961 КОМАНДА 07-000 0115 ЗП
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST v6v7.lst:2001 N_GEN 1962 КОМАНДА 01 30 00000 10000 ПБ
// ВУВВД
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400103707000000
    emit_word(W_0955, f);
    // === SECTION: ПОИСКЗ ===
    // --- WORD 0956 @ 011674 ---
// GENERATED/FROM-LST v6v7.lst:2002 N_GEN 1963 КОМАНДА 01 22 01617 11617 ПОИСКЗ
// МОДА ЗП
// GENERATED/FROM-LST v6v7.lst:2003 N_GEN 1964 КОМАНДА 03 37 00000  ЦИКЛ  (М3)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620161717700000
    emit_word(W_0956, f);
    // === SECTION: НЕМЕ ===
    // --- WORD 0957 @ 011675 ---
// GENERATED/FROM-LST v6v7.lst:2004 N_GEN 1965 КОМАНДА 01 22 01703 11703 НЕМЕ
// МОДА НЕТМСТ
// GENERATED/FROM-LST v6v7.lst:2005 N_GEN 1966 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620170316400000
    emit_word(W_0957, f);
    // === SECTION: ВЛ ===
    // --- WORD 0958 @ 011676 ---
// GENERATED/FROM-LST v6v7.lst:2006 N_GEN 1967 КОМАНДА 01 010 1724 11724 ВЛ СЧ
// И14
// GENERATED/FROM-LST v6v7.lst:2007 N_GEN 1968 КОМАНДА 03 26 00000  ПО    (М3)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410172416600000
    emit_word(W_0958, f);
    // --- WORD 0959 @ 011677 ---
// GENERATED/FROM-LST v6v7.lst:2008 N_GEN 1969 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST v6v7.lst:2009 N_GEN 1970 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001400360076
    emit_word(W_0959, f);
    // --- WORD 0960 @ 011700 ---
// GENERATED/FROM-LST v6v7.lst:2010 N_GEN 1971 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST v6v7.lst:2011 N_GEN 1972 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015014067104516
    emit_word(W_0960, f);
    // --- WORD 0961 @ 011701 ---
// GENERATED/FROM-LST v6v7.lst:2012 N_GEN 1973 КОМАНДА 01 010 1724 11724 СЧ И14
// GENERATED/FROM-LST v6v7.lst:2013 N_GEN 1974 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410172400400014
    emit_word(W_0961, f);
    // --- WORD 0962 @ 011702 ---
// GENERATED/FROM-LST v6v7.lst:2014 N_GEN 1975 КОМАНДА 03 30 00000  ПБ    (М3)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1700000002200000
    emit_word(W_0962, f);
    // === SECTION: НЕТМСТ ===
    // --- WORD 0963 @ 011703 ---
// GENERATED/FROM-LST v6v7.lst:2016 N_GEN 1976 КОМАНДА 01 010 1726 11726 НЕТМСТ
// СЧ РЯ
// GENERATED/FROM-LST v6v7.lst:2017 N_GEN 1977 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410172667175150
    emit_word(W_0963, f);
    // === SECTION: НЕТМС ===
    // --- WORD 0964 @ 011704 ---
// GENERATED/FROM-LST v6v7.lst:2018 N_GEN 1978 КОМАНДА 07 010 0000 НЕТМС СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:2019 N_GEN 1979 КОМАНДА 00 015 0121  ИЛИ   Е34
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102600150121
    emit_word(W_0964, f);
    // --- WORD 0965 @ 011705 ---
// GENERATED/FROM-LST v6v7.lst:2020 N_GEN 1980 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ-В1(М7) НЕТ МЕСТА
// GENERATED/FROM-LST v6v7.lst:2021 N_GEN 1981 КОМАНДА 01 30 00325 10325 ПБ
// ОШВВД
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102607000325
    emit_word(W_0965, f);
    // === SECTION: ЗП2 ===
    // --- WORD 0966 @ 011706 ---
// GENERATED/FROM-LST v6v7.lst:2022 N_GEN 1982 КОМАНДА 00 040 0016 ЗП2 УИ М16
// GENERATED/FROM-LST v6v7.lst:2023 N_GEN 1983 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001600360101
    emit_word(W_0966, f);
    // --- WORD 0967 @ 011707 ---
// GENERATED/FROM-LST v6v7.lst:2024 N_GEN 1984 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST v6v7.lst:2025 N_GEN 1985 КОМАНДА 14 045 0002 СЛИ М2(М14)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000260450002
    emit_word(W_0967, f);
    // --- WORD 0968 @ 011710 ---
// GENERATED/FROM-LST v6v7.lst:2026 N_GEN 1986 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST v6v7.lst:2027 N_GEN 1987 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001600110162
    emit_word(W_0968, f);
    // --- WORD 0969 @ 011711 ---
// GENERATED/FROM-LST v6v7.lst:2028 N_GEN 1988 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST v6v7.lst:2031 N_GEN 1989 КОМАНДА 02 010 1000 СЧ 512(М2)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001510101000
    emit_word(W_0969, f);
    // --- WORD 0970 @ 011712 ---
// GENERATED/FROM-LST v6v7.lst:2032 N_GEN 1990 КОМАНДА 15 026 0000 СД КСО(М15)
// GENERATED/FROM-LST v6v7.lst:2033 N_GEN 1991 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 L: +ДИСП70/КСО=003066 +extra 60000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6426306600110231
    emit_word(W_0970, f);
    // --- WORD 0971 @ 011713 ---
// GENERATED/FROM-LST v6v7.lst:2034 N_GEN 1992 КОМАНДА 01 27 01706 11706 ПЕ ЗП2
// GENERATED/FROM-LST v6v7.lst:2035 N_GEN 1993 КОМАНДА 01 30 01617 11617 ПБ ЗП
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670170607001617
    emit_word(W_0971, f);
    // === SECTION: ЕСТЬЗД ===
    // --- WORD 0972 @ 011714 ---
// GENERATED/FROM-LST v6v7.lst:2036 N_GEN 1994 КОМАНДА 01 010 1726 11726 ЕСТЬЗД
// СЧ РЯ
// GENERATED/FROM-LST v6v7.lst:2037 N_GEN 1995 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410172667175150
    emit_word(W_0972, f);
    // === SECTION: НЕВОВР ===
    // --- WORD 0973 @ 011715 ---
// GENERATED/FROM-LST v6v7.lst:2038 N_GEN 1996 КОМАНДА 16 24 00011 НЕВОВР УИА
// 9(М16)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240001102200000
    emit_word(W_0973, f);
    // === SECTION: НЕТМА ===
    // --- WORD 0974 @ 011716 ---
// GENERATED/FROM-LST v6v7.lst:2040 N_GEN 1997 КОМАНДА 13 24 00325 НЕТМА УИА
// ОШВВД-В6(М13)
// GENERATED/FROM-LST v6v7.lst:2041 N_GEN 1998 КОМАНДА 07 30 0000 ПБ
// ВЫДОШ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640032537000273
    emit_word(W_0974, f);
    // === SECTION: НЕКОНЕ ===
    // --- WORD 0975 @ 011717 ---
// GENERATED/FROM-LST v6v7.lst:2042 N_GEN 1999 КОМАНДА 07 010 0000 НЕКОНЕ СЧ
// НОМЕРЗ-В1(М7)
// GENERATED/FROM-LST v6v7.lst:2043 N_GEN 2000 КОМАНДА 01 27 01722 11722 ПЕ
// ЛИСТБР ФОРМ
// GENERATED/FROM-LST/N2 L: +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003106701722
    emit_word(W_0975, f);
    // --- WORD 0976 @ 011720 ---
// GENERATED/FROM-LST v6v7.lst:2044 N_GEN 2001 КОМАНДА 07 010 0000 СЧ
// РЯСЛК-В1(М7)
// GENERATED/FROM-LST v6v7.lst:2045 N_GEN 2002 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 L: +В1К/РЯСЛК=011025 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102573105176
    emit_word(W_0976, f);
    // --- WORD 0977 @ 011721 ---
// GENERATED/FROM-LST v6v7.lst:2046 N_GEN 2003 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v6v7.lst:2047 N_GEN 2004 КОМАНДА 01 30 01553 11553 ПБ
// ЛА230
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000307001553
    emit_word(W_0977, f);
    // === SECTION: ЛИСТБР ===
    // --- WORD 0978 @ 011722 ---
// GENERATED/FROM-LST v6v7.lst:2048 N_GEN 2005 КОМАНДА 01 22 01676 11676 ЛИСТБР
// МОДА ВЛ
// GENERATED/FROM-LST v6v7.lst:2049 N_GEN 2006 КОМАНДА 03 31 00000  ПВ    (М3)
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620167617100000
    emit_word(W_0978, f);
    // --- WORD 0979 @ 011723 ---
// GENERATED/FROM-LST v6v7.lst:2050 N_GEN 2007 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v6v7.lst:2051 N_GEN 2008 КОМАНДА 01 30 01553 11553 ПБ
// ЛА230
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000307001553
    emit_word(W_0979, f);
    // === SECTION: И14 ===
    // --- WORD 0980 @ 011724 ---
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0980, f);
    // === SECTION: СЛНЕЦ ===
    // --- WORD 0981 @ 011725 ---
// GENERATED/FROM-LST v6v7.lst:2053 N_GEN 2010 КОМАНДА 0000000013 222466 СЛНЕЦ
// КОНД П’НЕЦ’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000013222466
    emit_word(W_0981, f);
    // === SECTION: РЯ ===
    // --- WORD 0982 @ 011726 ---
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0982, f);
    // === SECTION: КОНБЦ ===
    // --- WORD 0983 @ 011727 ---
// GENERATED/FROM-LST v6v7.lst:2055 N_GEN 2012 КОМАНДА 0000000000 055127 КОНБЦ
// КОНД В’55127’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000055127
    emit_word(W_0983, f);
    // === SECTION: РАЗАЛ ===
    // --- WORD 0984 @ 011730 ---
// GENERATED/FROM-LST v6v7.lst:2056 N_GEN 2013 КОМАНДА 0000036757 367570 РАЗАЛ
// КОНД В’36757367570’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000036757367570
    emit_word(W_0984, f);
    // === SECTION: АДРАЛ ===
    // --- WORD 0985 @ 011731 ---
// GENERATED/FROM-LST v6v7.lst:2057 N_GEN 2014 КОМАНДА 0000000005 277173 АДРАЛ
// КОНД В’5277173’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000005277173
    emit_word(W_0985, f);
    // === SECTION: РАЗКА ===
    // --- WORD 0986 @ 011732 ---
// GENERATED/FROM-LST v6v7.lst:2058 N_GEN 2015 КОМАНДА 0005700000 000000 РАЗКА
// КОНД М33В’57’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0005700000000000
    emit_word(W_0986, f);
    // === SECTION: Ч10 ===
    // --- WORD 0987 @ 011733 ---
// GENERATED/FROM-LST v6v7.lst:2059 N_GEN 2016 КОМАНДА 4212000000 000000 Ч10
// КОНД Е’10’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4212000000000000
    emit_word(W_0987, f);
    // === SECTION: Ч01 ===
    // --- WORD 0988 @ 011734 ---
// GENERATED/FROM-LST v6v7.lst:2060 N_GEN 2017 КОМАНДА 3654631463 146315 Ч01
// КОНД В’3654631463146315’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3654631463146315
    emit_word(W_0988, f);
    // === SECTION: Е8П16 ===
    // --- WORD 0989 @ 011735 ---
// GENERATED/FROM-LST v6v7.lst:2061 N_GEN 2018 КОМАНДА 0000000000 017600 Е8П16
// КОНД М7В’77’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000017600
    emit_word(W_0989, f);
    // === SECTION: ИТАБЛ ===
    // --- WORD 0990 @ 011736 ---
// GENERATED/FROM-LST v6v7.lst:2062 N_GEN 2019 КОМАНДА 00 12 02003 ИТАБЛ КОНК
// К’001202003’
// GENERATED/FROM-LST v6v7.lst:2063 N_GEN 2020 КОМАНДА 00 04 00400 КОНК
// К’000400400’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0120200300400400
    emit_word(W_0990, f);
    // --- WORD 0991 @ 011737 ---
// GENERATED/FROM-LST v6v7.lst:2064 N_GEN 2021 КОМАНДА 03 20 30411 КОНК
// К’032030411’
// GENERATED/FROM-LST v6v7.lst:2065 N_GEN 2022 КОМАНДА 00 20 03406 КОНК
// К’002003406’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1603041102003406
    emit_word(W_0991, f);
    // --- WORD 0992 @ 011740 ---
// GENERATED/FROM-LST v6v7.lst:2066 N_GEN 2023 КОМАНДА 06 06 77017 КОНК
// К’060677017’
// GENERATED/FROM-LST v6v7.lst:2067 N_GEN 2024 КОМАНДА 02 16 23067 КОНК
// К’021623067’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3067701711623067
    emit_word(W_0992, f);
    // --- WORD 0993 @ 011741 ---
// GENERATED/FROM-LST v6v7.lst:2068 N_GEN 2025 КОМАНДА 02 26 22457 КОНК
// К’022622457’
// GENERATED/FROM-LST v6v7.lst:2069 N_GEN 2026 КОМАНДА 03 24 24476 КОНК
// К’032424476’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1262245716424476
    emit_word(W_0993, f);
    // --- WORD 0994 @ 011742 ---
// GENERATED/FROM-LST v6v7.lst:2070 N_GEN 2027 КОМАНДА 06 14 65041 КОНК
// К’061465041’
// GENERATED/FROM-LST v6v7.lst:2071 N_GEN 2028 КОМАНДА 03 10 74066 КОНК
// К’031074066’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3146504115074066
    emit_word(W_0994, f);
    // --- WORD 0995 @ 011743 ---
// GENERATED/FROM-LST v6v7.lst:2072 N_GEN 2029 КОМАНДА 14 27 11723 КОНК
// К’142711723’
// GENERATED/FROM-LST v6v7.lst:2073 N_GEN 2030 КОМАНДА 11 20 27147 КОНК
// К’112027147’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6271172346027147
    emit_word(W_0995, f);
    // --- WORD 0996 @ 011744 ---
// GENERATED/FROM-LST v6v7.lst:2074 N_GEN 2031 КОМАНДА 15 25 46321 КОНК
// К’152546321’
// GENERATED/FROM-LST v6v7.lst:2075 N_GEN 2032 КОМАНДА 14 37 10322 КОНК
// К’143710322’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6654632163710322
    emit_word(W_0996, f);
    // --- WORD 0997 @ 011745 ---
// GENERATED/FROM-LST v6v7.lst:2076 N_GEN 2033 КОМАНДА 14 33 01605 КОНК
// К’143301605’
// GENERATED/FROM-LST v6v7.lst:2077 N_GEN 2034 КОМАНДА 10 17 44636 КОНК
// К’101744636’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6330160541744636
    emit_word(W_0997, f);
    // --- WORD 0998 @ 011746 ---
// GENERATED/FROM-LST v6v7.lst:2078 N_GEN 2035 КОМАНДА 11 17 53225 КОНК
// К’111753225’
// GENERATED/FROM-LST v6v7.lst:2079 N_GEN 2036 КОМАНДА 10 03 07215 КОНК
// К’100307215’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4575322540307215
    emit_word(W_0998, f);
    // --- WORD 0999 @ 011747 ---
// GENERATED/FROM-LST v6v7.lst:2080 N_GEN 2037 КОМАНДА 15 17 52701 КОНК
// К’151752701’
// GENERATED/FROM-LST v6v7.lst:2081 N_GEN 2038 КОМАНДА 15 11 54716 КОНК
// К’151154716’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6575270165154716
    emit_word(W_0999, f);
    // --- WORD 1000 @ 011750 ---
// GENERATED/FROM-LST v6v7.lst:2082 N_GEN 2039 КОМАНДА 10 27 13222 КОНК
// К’102713222’
// GENERATED/FROM-LST v6v7.lst:2083 N_GEN 2040 КОМАНДА 15 33 56320 КОНК
// К’153356320’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4271322267356320
    emit_word(W_1000, f);
    // --- WORD 1001 @ 011751 ---
// GENERATED/FROM-LST v6v7.lst:2084 N_GEN 2041 КОМАНДА 10 25 16606 КОНК
// К’102516606’
// GENERATED/FROM-LST v6v7.lst:2085 N_GEN 2042 КОМАНДА 10 23 15214 КОНК
// К’102315214’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4251660642315214
    emit_word(W_1001, f);
    // --- WORD 1002 @ 011752 ---
// GENERATED/FROM-LST v6v7.lst:2086 N_GEN 2043 КОМАНДА 02 21 10631 КОНК
// К’022110631’
// GENERATED/FROM-LST v6v7.lst:2087 N_GEN 2044 КОМАНДА 10 37 16224 КОНК
// К’103716224’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1211063143716224
    emit_word(W_1002, f);
    // --- WORD 1003 @ 011753 ---
// GENERATED/FROM-LST v6v7.lst:2088 N_GEN 2045 КОМАНДА 06 12 26471 КОНК
// К’061226471’
// GENERATED/FROM-LST v6v7.lst:2089 N_GEN 2046 КОМАНДА 03 00 26074 КОНК
// К’030026074’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3122647114026074
    emit_word(W_1003, f);
    // --- WORD 1004 @ 011754 ---
// GENERATED/FROM-LST v6v7.lst:2090 N_GEN 2047 КОМАНДА 06 20 22042 КОНК
// К’062022042’
// GENERATED/FROM-LST v6v7.lst:2091 N_GEN 2048 КОМАНДА 03 04 36465 КОНК
// К’030436465’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3202204214436465
    emit_word(W_1004, f);
    // --- WORD 1005 @ 011755 ---
// GENERATED/FROM-LST v6v7.lst:2092 N_GEN 2049 КОМАНДА 05 36 57135 КОНК
// К’053657135’
// GENERATED/FROM-LST v6v7.lst:2093 N_GEN 2050 КОМАНДА 05 30 31443 КОНК
// К’053031443’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2765713527031443
    emit_word(W_1005, f);
    // === SECTION: ИТАБ ===
    // --- WORD 1006 @ 011756 ---
// GENERATED/FROM-LST v6v7.lst:2096 N_GEN 2051 КОМАНДА 0002007336 661140 ИТАБ
// КОНД В’2007336661140’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0002007336661140
    emit_word(W_1006, f);
    // === SECTION: КГ ===
    // --- WORD 1007 @ 011757 ---
// GENERATED/FROM-LST v6v7.lst:2097 N_GEN 2052 КОМАНДА 0000000000 037175 КГ КОНД
// В’37175’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000037175
    emit_word(W_1007, f);
    // === SECTION: ППР ===
    // --- WORD 1008 @ 011760 ---
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1008, f);
    // === SECTION: КМАСИВ ===
    // --- WORD 1009 @ 011761 ---
// GENERATED/FROM-LST v6v7.lst:2100 N_GEN 2055 КОМАНДА 2645553226 655133 КМАСИВ
// КОНД П’_!_!_!’
// COMMENT-SOURCE v6v7.be:2005 ИНФЗОН КОНД М24В’445’М17В’1’ КАТАЛОГ ЗОН
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 2645553226655133
    emit_word(W_1009, f);
    // === SECTION: D11762 ===
    // --- WORD 1010 @ 011762 ---
// GENERATED/FROM-LST v6v7.lst:2101 N_GEN 2056 КОМАНДА 0000777000 400000 D11762
// КОНД М24В’7770’М17В’1’
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000777000400000
    emit_word(W_1010, f);
    // --- WORD 1011 @ 011763 ---
// COMMENT-SOURCE v6v7.be:2008 ПОРВВО ПАМ 1
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000003777000
    emit_word(W_1011, f);
    // --- WORD 1012 @ 011764 ---
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777777777600360
    emit_word(W_1012, f);
    // --- WORD 1013 @ 011765 ---
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000301603400
    emit_word(W_1013, f);
    // --- WORD 1014 @ 011766 ---
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000340701603407
    emit_word(W_1014, f);
    // --- WORD 1015 @ 011767 ---
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360740000000000
    emit_word(W_1015, f);
    // --- WORD 1016 @ 011770 ---
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360000003600000
    emit_word(W_1016, f);
    // --- WORD 1017 @ 011771 ---
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360000000007417
    emit_word(W_1017, f);
    // --- WORD 1018 @ 011772 ---
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000115
    emit_word(W_1018, f);
    // --- WORD 1019 @ 011773 ---
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000102
    emit_word(W_1019, f);
    // --- WORD 1020 @ 011774 ---
// GENERATED/FROM-LST: no v6v7.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0006000000000000
    emit_word(W_1020, f);
    fclose(f);
    return 0;
}
