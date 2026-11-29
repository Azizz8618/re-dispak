// v3v4_readable.c - editable C source for В3В4 (batchF).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/v3v4.lst
// SHA256 LST : 8441788f2af73ca0d3d09433689bfa8dd7ab2cc562fe9c8efdc6ea629e9b0693
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/v3v4.be
// SHA256 BE  : f44f896c363605f326b67ef0e26ee8711c312fda0f554c8a69b2d011ee58f9cd
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/v3v4.be.tab
// SHA256 TAB : 387f1c298956f5813cb7af487ae971c0aef33c24a11039724c03b4ec6b4fc745
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/v3v4.from_nano.bin
// SHA256 REF : 93a4f2984d79339264604bc961d8349cd9222586e5159be27f8003136fba98a9
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/v3v4.etalon.bin
// SHA256 ETALON:
// 93a4f2984d79339264604bc961d8349cd9222586e5159be27f8003136fba98a9
// ЗОНА зонгп 430562 (0562, cache G0562-L1, offset 0o0).
// NOTE: zone-cache etalon != REF; REF is the byte gate.
// ДЛИНА ПРОГ=01757 (1007 words, 6042 bytes), base 010000(8), src 'v3v4'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: v3v4.lst / v3v4.be; owner/address from v3v4.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchF-port/v3v4.readable.c.bin";
static const char *SYM_YACHZPER = "ЯЧЗПЕР"; // owner СОСТАВ; v3v4.be ВНЕШ
static const char *SYM_YACHGLAV = "ЯЧГЛАВ"; // owner СОСТАВ; v3v4.be ВНЕШ
static const char *SYM_I = "И"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_DLZM = "ДЛЗМ"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_AT = "АТ"; // owner СОСТАВ; v3v4.be ВНЕШ
static const char *SYM_YACHSLUZH = "ЯЧСЛУЖ"; // owner СОСТАВ; v3v4.be ВНЕШ
static const char *SYM_YACHFGL = "ЯЧФГЛ"; // owner СОСТАВ; v3v4.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner СОСТАВ; v3v4.be ВНЕШ
static const char *SYM_ESLUZH = "ЕСЛУЖ"; // owner СОСТАВ; v3v4.be ВНЕШ
static const char *SYM_EFGL = "ЕФГЛ"; // owner СОСТАВ; v3v4.be ВНЕШ
static const char *SYM_EPZF = "ЕПЗФ"; // owner СОСТАВ; v3v4.be ВНЕШ
static const char *SYM_EGLAV = "ЕГЛАВ"; // owner СОСТАВ; v3v4.be ВНЕШ
static const char *SYM_EZPER = "ЕЗПЕР"; // owner СОСТАВ; v3v4.be ВНЕШ
static const char *SYM_EZP = "ЕЗП"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_PR13 = "ПР13"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_YACHV1 = "ЯЧВ1"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_R = "R"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_P777 = "П777"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_P140 = "П140"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_P12 = "П12"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_NOMMB1 = "НОММБ1"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_OS1417 = "ОС1417"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_MD5 = "МД5"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_RYAVV1 = "РЯВВ1"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_P32 = "П32"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_R3 = "Р3"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_R4 = "Р4"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_E42P1 = "Е42П1"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_P27 = "П27"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_NBL = "NБЛ"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_TAYMER = "ТАЙМЕР"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_TBUF13 = "ТБУФ13"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_IZ10V8 = "ИЗ10В8"; // owner ДИСП70; v3v4.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; v3v4.be ВНЕШ
static const char *SYM_P772 = "П772"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_NOMERZ = "НОМЕРЗ"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_PTK = "ПТК"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_STVU = "СТВУ"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_INFSLK = "ИНФСЛК"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_OTKRM = "ОТКРМ"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_VYZV6A = "ВЫЗВ6А"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_VYB1 = "ВЫБ1"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_ZASIMV = "ЗАСИМВ"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_VYDOSH = "ВЫДОШ"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_VYBFOR = "ВЫБФОР"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_FORS2 = "ФОРС2"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_NIKMB1 = "НИКМБ1"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_CHUZHLIS = "ЧУЖЛИС"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_OSVZ = "ОСВЗ"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_NOMBAS = "НОМБАС"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_PROZU = "ПРОЗУ"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_UST = "УСТ"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_UST4 = "УСТ4"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_TIPUST = "ТИПУСТ"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_SDVIG = "СДВИГ"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_AVYBOR = "АВЫБОР"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_RYAVYB = "РЯВЫБ"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_APERED = "АПЕРЕД"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_VOSMI = "ВОСЬМИ"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_RYASLK = "РЯСЛК"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_YACHVST = "ЯЧВСТ"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_SHIFR = "ШИФР"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_YACHKAT = "ЯЧКАТ"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_YACHML = "ЯЧМЛ"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_YACHAVOS = "ЯЧАВОС"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_YACHROSP = "ЯЧРОСП"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_SHKLIST = "ШКЛИСТ"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_YACHFIO = "ЯЧФИО"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_UKAZDV = "УКАЗДВ"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_YACHOTL = "ЯЧОТЛ"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_AVTOR = "АВТОР"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_YACHGRIF = "ЯЧГРИФ"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_SHKANUV = "ШКАНУВ"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_R1 = "R1"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_YACHVST1 = "ЯЧВСТ1"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_MLRVBSCH = "МЛРВБЩ"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_R2 = "R2"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_POVTZP = "ПОВТЗП"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_STPASP = "СТПАСП"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_POLEPK = "ПОЛЕПК"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_BUFPR = "БУФПР"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_LA172 = "ЛА172"; // owner В6В7; v3v4.be ВНЕШ
static const char *SYM_SCHSIM = "СЧСИМ"; // owner В1К; v3v4.be ВНЕШ
static const char *SYM_NACHALO = "НАЧАЛО"; // owner В6В7; v3v4.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; v3v4.be ВНЕШ
static const char *SYM_YACHVSS = "ЯЧВСС"; // owner ОСА; v3v4.be ВНЕШ
static const char *SYM_P16 = "П16"; // owner КАЧКА; v3v4.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; v3v4.be ВНЕШ
static const char *SYM_E32P25 = "Е32П25"; // owner КИТ; v3v4.be ВНЕШ
static const char *SYM_E48P41 = "Е48П41"; // owner КИТ; v3v4.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner ДИСКИ; v3v4.be ВНЕШ
static const char *SYM_SHKAS = "ШКАС"; // owner МОТТ; v3v4.be ВНЕШ
static const char *SYM_SHKUSTR = "ШКУСТР"; // owner МОТТ; v3v4.be ВНЕШ
static const char *TEXT_00 = "_ 0^ _ _ 3 )";
// N_GEN 0011 v3v4.lst:22 OBJECT 0010000000001423 [TESTED]
static const char *TEXT_01 = "_ А^ %^ _ _ %^";
// N_GEN 0017 v3v4.lst:28 OBJECT 0012032600000326 [TESTED]
static const char *TEXT_02 = "⏨ _ А ⏨ 0^ *";
// N_GEN 0025 v3v4.lst:36 OBJECT 0400004004100031 [PROVED]
static const char *TEXT_03 = "’ 0^ . ⏨ 0^ А";
// N_GEN 0027 v3v4.lst:38 OBJECT 0670001604100040 [PROVED]
static const char *TEXT_04 = "* _ < А^ А^ _";
// N_GEN 0029 v3v4.lst:40 OBJECT 0620003550120000 [PROVED]
static const char *TEXT_05 = "П^ 0^ _ ≠ _ ;";
// N_GEN 0035 v3v4.lst:46 OBJECT 5370000007000026 [PROVED]
static const char *TEXT_06 = "⏨ 0^ * ’ _ G";
// N_GEN 0042 v3v4.lst:53 OBJECT 0410003106600101 [PROVED]
static const char *TEXT_07 = "* _ < А^ 0^ _";
// N_GEN 0045 v3v4.lst:56 OBJECT 0620003550100000 [PROVED]
static const char *TEXT_08 = "_ 5^ И^ ⏨ _ *";
// N_GEN 0051 v3v4.lst:62 OBJECT 0010265004000031 [TESTED]
static const char *TEXT_09 = "Ы^ _ Л ␤ _ ×^";
// N_GEN 0059 v3v4.lst:70 OBJECT 5640005337000224 [TESTED]
static const char *TEXT_10 = "_ _ U _ _ Ш";
// N_GEN 0063 v3v4.lst:74 OBJECT 0000011100000070 [PROVED]
static const char *TEXT_11 = "_ _ S^ _ _ И^";
// N_GEN 0065 v3v4.lst:76 OBJECT 0000031000000250 [PROVED]
static const char *TEXT_12 = "_ _ Е _ _ Ф";
// N_GEN 0067 v3v4.lst:78 OBJECT 0000004500000064 [PROVED]
static const char *TEXT_13 = "_ _ R^ _ _ Р^";
// N_GEN 0069 v3v4.lst:82 OBJECT 0000030700000260 [PROVED]
static const char *TEXT_14 = "* _ Ы °^ _ _";
// N_GEN 0079 v3v4.lst:92 OBJECT 0620007267400000 [PROVED]
static const char *TEXT_15 = "⏨ _ Б * 0^ >";
// N_GEN 0083 v3v4.lst:96 OBJECT 0400004106300036 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: v3v4.lst КОМАНДА/N ГЕН; v3v4.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1007 // ДЛИНА ПРОГ=01757
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000003_YACHZPER = 3;
// 0000003(8) ЯЧЗПЕР owner СОСТАВ; v3v4.be ВНЕШ
static const int A_000004_YACHGLAV = 4;
// 0000004(8) ЯЧГЛАВ owner СОСТАВ; v3v4.be ВНЕШ
static const int A_000033_I = 27; // 0000033(8) И owner ДИСП70; v3v4.be ВНЕШ
static const int A_000045_DLZM = 37; // 0000045(8) ДЛЗМ owner В1К; v3v4.be ВНЕШ
static const int A_000050_AT = 40; // 0000050(8) АТ owner СОСТАВ; v3v4.be ВНЕШ
static const int A_000052_YACHSLUZH = 42;
// 0000052(8) ЯЧСЛУЖ owner СОСТАВ; v3v4.be ВНЕШ
static const int A_000066_YACHFGL = 54;
// 0000066(8) ЯЧФГЛ owner СОСТАВ; v3v4.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner СОСТАВ; v3v4.be ВНЕШ
static const int A_000115_ESLUZH = 77;
// 0000115(8) ЕСЛУЖ owner СОСТАВ; v3v4.be ВНЕШ
static const int A_000134_EFGL = 92;
// 0000134(8) ЕФГЛ owner СОСТАВ; v3v4.be ВНЕШ
static const int A_000141_EPZF = 97;
// 0000141(8) ЕПЗФ owner СОСТАВ; v3v4.be ВНЕШ
static const int A_000144_EGLAV = 100;
// 0000144(8) ЕГЛАВ owner СОСТАВ; v3v4.be ВНЕШ
static const int A_000144_EZPER = 100;
// 0000144(8) ЕЗПЕР owner СОСТАВ; v3v4.be ВНЕШ
static const int A_000154_EZP = 108;
// 0000154(8) ЕЗП owner ДИСП70; v3v4.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; v3v4.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; v3v4.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; v3v4.be ВНЕШ
static const int A_000217_PR13 = 143;
// 0000217(8) ПР13 owner ДИСП70; v3v4.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; v3v4.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; v3v4.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; v3v4.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; v3v4.be ВНЕШ
static const int A_000326_YACHV1 = 214;
// 0000326(8) ЯЧВ1 owner ДИСП70; v3v4.be ВНЕШ
static const int A_000327_R = 215; // 0000327(8) R owner ДИСП70; v3v4.be ВНЕШ
static const int A_000375_P5 = 253; // 0000375(8) П5 owner ДИСП70; v3v4.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; v3v4.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; v3v4.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; v3v4.be ВНЕШ
static const int A_000516_P777 = 334;
// 0000516(8) П777 owner ДИСП70; v3v4.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; v3v4.be ВНЕШ
static const int A_000544_P140 = 356;
// 0000544(8) П140 owner ДИСП70; v3v4.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; v3v4.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; v3v4.be ВНЕШ
static const int A_000547_P12 = 359;
// 0000547(8) П12 owner ДИСП70; v3v4.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; v3v4.be ВНЕШ
static const int A_000604_NOMMB1 = 388;
// 0000604(8) НОММБ1 owner ДИСП70; v3v4.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; v3v4.be ВНЕШ
static const int A_001025_OS1417 = 533;
// 0001025(8) ОС1417 owner ДИСП70; v3v4.be ВНЕШ
static const int A_001137_MD5 = 607;
// 0001137(8) МД5 owner ДИСП70; v3v4.be ВНЕШ
static const int A_001141_RYAVV1 = 609;
// 0001141(8) РЯВВ1 owner ДИСП70; v3v4.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; v3v4.be ВНЕШ
static const int A_001166_P32 = 630;
// 0001166(8) П32 owner ДИСП70; v3v4.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; v3v4.be ВНЕШ
static const int A_001423_R3 = 787; // 0001423(8) Р3 owner ДИСП70; v3v4.be ВНЕШ
static const int A_001424_R4 = 788; // 0001424(8) Р4 owner ДИСП70; v3v4.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; v3v4.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; v3v4.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; v3v4.be ВНЕШ
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; v3v4.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; v3v4.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; v3v4.be ВНЕШ
static const int A_003057_E42P1 = 1583;
// 0003057(8) Е42П1 owner ДИСП70; v3v4.be ВНЕШ
static const int A_003324_P27 = 1748;
// 0003324(8) П27 owner ДИСП70; v3v4.be ВНЕШ
static const int A_003357_NBL = 1775;
// 0003357(8) NБЛ owner ДИСП70; v3v4.be ВНЕШ
static const int A_004107_TAYMER = 2119;
// 0004107(8) ТАЙМЕР owner ДИСП70; v3v4.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; v3v4.be ВНЕШ
static const int A_004540_TBUF13 = 2400;
// 0004540(8) ТБУФ13 owner ДИСП70; v3v4.be ВНЕШ
static const int A_004644_IZ10V8 = 2468;
// 0004644(8) ИЗ10В8 owner ДИСП70; v3v4.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; v3v4.be ВНЕШ
static const int A_010026_P772 = 4118;
// 0010026(8) П772 owner В1К; v3v4.be ВНЕШ
static const int A_010031_NOMERZ = 4121;
// 0010031(8) НОМЕРЗ owner В1К; v3v4.be ВНЕШ
static const int A_010032_PTK = 4122; // 0010032(8) ПТК owner В1К; v3v4.be ВНЕШ
static const int A_010033_STVU = 4123;
// 0010033(8) СТВУ owner В1К; v3v4.be ВНЕШ
static const int A_010035_INFSLK = 4125;
// 0010035(8) ИНФСЛК owner В1К; v3v4.be ВНЕШ
static const int A_010065_OTKRM = 4149;
// 0010065(8) ОТКРМ owner В1К; v3v4.be ВНЕШ
static const int A_010132_VYZV6A = 4186;
// 0010132(8) ВЫЗВ6А owner В1К; v3v4.be ВНЕШ
static const int A_010135_VYB1 = 4189;
// 0010135(8) ВЫБ1 owner В1К; v3v4.be ВНЕШ
static const int A_010224_ZASIMV = 4244;
// 0010224(8) ЗАСИМВ owner В1К; v3v4.be ВНЕШ
static const int A_010273_VYDOSH = 4283;
// 0010273(8) ВЫДОШ owner В1К; v3v4.be ВНЕШ
static const int A_010366_VYBFOR = 4342;
// 0010366(8) ВЫБФОР owner В1К; v3v4.be ВНЕШ
static const int A_010433_FORS2 = 4379;
// 0010433(8) ФОРС2 owner В1К; v3v4.be ВНЕШ
static const int A_010437_NIKMB1 = 4383;
// 0010437(8) НИКМБ1 owner В1К; v3v4.be ВНЕШ
static const int A_010514_CHUZHLIS = 4428;
// 0010514(8) ЧУЖЛИС owner В1К; v3v4.be ВНЕШ
static const int A_010542_OSVZ = 4450;
// 0010542(8) ОСВЗ owner В1К; v3v4.be ВНЕШ
static const int A_010562_NOMBAS = 4466;
// 0010562(8) НОМБАС owner В1К; v3v4.be ВНЕШ
static const int A_010614_PROZU = 4492;
// 0010614(8) ПРОЗУ owner В1К; v3v4.be ВНЕШ
static const int A_011007_UST = 4615; // 0011007(8) УСТ owner В1К; v3v4.be ВНЕШ
static const int A_011010_UST4 = 4616;
// 0011010(8) УСТ4 owner В1К; v3v4.be ВНЕШ
static const int A_011011_TIPUST = 4617;
// 0011011(8) ТИПУСТ owner В1К; v3v4.be ВНЕШ
static const int A_011014_SDVIG = 4620;
// 0011014(8) СДВИГ owner В1К; v3v4.be ВНЕШ
static const int A_011015_AVYBOR = 4621;
// 0011015(8) АВЫБОР owner В1К; v3v4.be ВНЕШ
static const int A_011016_RYAVYB = 4622;
// 0011016(8) РЯВЫБ owner В1К; v3v4.be ВНЕШ
static const int A_011017_APERED = 4623;
// 0011017(8) АПЕРЕД owner В1К; v3v4.be ВНЕШ
static const int A_011023_VOSMI = 4627;
// 0011023(8) ВОСЬМИ owner В1К; v3v4.be ВНЕШ
static const int A_011025_RYASLK = 4629;
// 0011025(8) РЯСЛК owner В1К; v3v4.be ВНЕШ
static const int A_011026_YACHVST = 4630;
// 0011026(8) ЯЧВСТ owner В1К; v3v4.be ВНЕШ
static const int A_011030_SHIFR = 4632;
// 0011030(8) ШИФР owner В1К; v3v4.be ВНЕШ
static const int A_011031_YACHKAT = 4633;
// 0011031(8) ЯЧКАТ owner В1К; v3v4.be ВНЕШ
static const int A_011041_YACHML = 4641;
// 0011041(8) ЯЧМЛ owner В1К; v3v4.be ВНЕШ
static const int A_011043_YACHAVOS = 4643;
// 0011043(8) ЯЧАВОС owner В1К; v3v4.be ВНЕШ
static const int A_011044_YACHROSP = 4644;
// 0011044(8) ЯЧРОСП owner В1К; v3v4.be ВНЕШ
static const int A_011045_SHKLIST = 4645;
// 0011045(8) ШКЛИСТ owner В1К; v3v4.be ВНЕШ
static const int A_011046_YACHFIO = 4646;
// 0011046(8) ЯЧФИО owner В1К; v3v4.be ВНЕШ
static const int A_011050_UKAZDV = 4648;
// 0011050(8) УКАЗДВ owner В1К; v3v4.be ВНЕШ
static const int A_011051_YACHOTL = 4649;
// 0011051(8) ЯЧОТЛ owner В1К; v3v4.be ВНЕШ
static const int A_011052_AVTOR = 4650;
// 0011052(8) АВТОР owner В1К; v3v4.be ВНЕШ
static const int A_011053_YACHGRIF = 4651;
// 0011053(8) ЯЧГРИФ owner В1К; v3v4.be ВНЕШ
static const int A_011062_SHKANUV = 4658;
// 0011062(8) ШКАНУВ owner В1К; v3v4.be ВНЕШ
static const int A_011063_R1 = 4659; // 0011063(8) R1 owner В1К; v3v4.be ВНЕШ
static const int A_011064_YACHVST1 = 4660;
// 0011064(8) ЯЧВСТ1 owner В1К; v3v4.be ВНЕШ
static const int A_011065_MLRVBSCH = 4661;
// 0011065(8) МЛРВБЩ owner В1К; v3v4.be ВНЕШ
static const int A_011066_R2 = 4662; // 0011066(8) R2 owner В1К; v3v4.be ВНЕШ
static const int A_011070_POVTZP = 4664;
// 0011070(8) ПОВТЗП owner В1К; v3v4.be ВНЕШ
static const int A_011073_STPASP = 4667;
// 0011073(8) СТПАСП owner В1К; v3v4.be ВНЕШ
static const int A_011105_POLEPK = 4677;
// 0011105(8) ПОЛЕПК owner В1К; v3v4.be ВНЕШ
static const int A_011131_BUFPR = 4697;
// 0011131(8) БУФПР owner В1К; v3v4.be ВНЕШ
static const int A_011206_LA172 = 4742;
// 0011206(8) ЛА172 owner В6В7; v3v4.be ВНЕШ
static const int A_011371_SCHSIM = 4857;
// 0011371(8) СЧСИМ owner В1К; v3v4.be ВНЕШ
static const int A_011451_NACHALO = 4905;
// 0011451(8) НАЧАЛО owner В6В7; v3v4.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; v3v4.be ВНЕШ
static const int A_043141_YACHVSS = 18017;
// 0043141(8) ЯЧВСС owner ОСА; v3v4.be ВНЕШ
static const int A_072027_P16 = 29719;
// 0072027(8) П16 owner КАЧКА; v3v4.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; v3v4.be ВНЕШ
static const int A_072106_E32P25 = 29766;
// 0072106(8) Е32П25 owner КИТ; v3v4.be ВНЕШ
static const int A_072116_E48P41 = 29774;
// 0072116(8) Е48П41 owner КИТ; v3v4.be ВНЕШ
static const int A_073433_E16P1 = 30491;
// 0073433(8) Е16П1 owner ДИСКИ; v3v4.be ВНЕШ
static const int A_077023_SHKAS = 32275;
// 0077023(8) ШКАС owner МОТТ; v3v4.be ВНЕШ
static const int A_077027_SHKUSTR = 32279;
// 0077027(8) ШКУСТР owner МОТТ; v3v4.be ВНЕШ
static const long long W_0000 = 204509308157949;
// N_GEN 0009 v3v4.lst:20 OBJECT 5640001052477775 [PROVED]
static const long long W_0001 = 549755814675;
// N_GEN 0011 v3v4.lst:22 OBJECT 0010000000001423 [TESTED] N2 R:
// +ДИСП70/Р3=001423 +extra 00000
static const long long W_0002 = 553346216054;
// N_GEN 0013 v3v4.lst:24 OBJECT 0010032600230166 [TESTED] N2 L:
// +ДИСП70/ЯЧВ1=000326 +extra 00000
static const long long W_0003 = 2199272849475;
// N_GEN 0015 v3v4.lst:26 OBJECT 0040001670100103 [PROVED]
static const long long W_0004 = 690785091798;
// N_GEN 0017 v3v4.lst:28 OBJECT 0012032600000326 [TESTED] N2 L:
// +ДИСП70/ЯЧВ1=000326 +extra 20000
static const long long W_0005 = 2336697212990;
// N_GEN 0019 v3v4.lst:30 OBJECT 0042001600360076 [PROVED]
static const long long W_0006 = 894551773718;
// N_GEN 0021 v3v4.lst:32 OBJECT 0015010734151026 [TESTED] N2 R:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 50000
static const long long W_0007 = 123154268717585;
// N_GEN 0023 v3v4.lst:34 OBJECT 3400102634101021 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0008 = 17592723996697;
// N_GEN 0025 v3v4.lst:36 OBJECT 0400004004100031 [PROVED]
static const long long W_0009 = 30236805726240;
// N_GEN 0027 v3v4.lst:38 OBJECT 0670001604100040 [PROVED]
static const long long W_0010 = 27488287760384;
// N_GEN 0029 v3v4.lst:40 OBJECT 0620003550120000 [PROVED]
static const long long W_0011 = 624496869393;
// N_GEN 0031 v3v4.lst:42 OBJECT 0011054672400021 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0012 = 30236812574868;
// N_GEN 0033 v3v4.lst:44 OBJECT 0670001636200224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0013 = 192964292509718;
// N_GEN 0035 v3v4.lst:46 OBJECT 5370000007000026 [PROVED]
static const long long W_0014 = 178396011855875;
// N_GEN 0038 v3v4.lst:49 OBJECT 5044001672500003 [PROVED]
static const long long W_0015 = 27488091504640;
// N_GEN 0040 v3v4.lst:51 OBJECT 0620002173400000 [PROVED]
static const long long W_0016 = 18142363058241;
// N_GEN 0042 v3v4.lst:53 OBJECT 0410003106600101 [PROVED]
static const long long W_0017 = 27488287752192;
// N_GEN 0045 v3v4.lst:56 OBJECT 0620003550100000 [PROVED]
static const long long W_0018 = 2063061786656;
// N_GEN 0047 v3v4.lst:58 OBJECT 0036013004120040 [PROVED]
static const long long W_0019 = 257286007914561;
// N_GEN 0049 v3v4.lst:60 OBJECT 7240002106700101 [PROVED]
static const long long W_0020 = 574050271257;
// N_GEN 0051 v3v4.lst:62 OBJECT 0010265004000031 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 00000
static const long long W_0021 = 133043401490432;
// N_GEN 0053 v3v4.lst:64 OBJECT 3620022453700000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0022 = 17592361189910;
// N_GEN 0055 v3v4.lst:66 OBJECT 0400001234101026 [TESTED] N2 R:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0023 = 688544285206;
// N_GEN 0057 v3v4.lst:68 OBJECT 0012012034001026 [TESTED] N2 R:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0024 = 204509892313236;
// N_GEN 0059 v3v4.lst:70 OBJECT 5640005337000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0025 = 0;
// N_GEN 0061 v3v4.lst:72 OBJECT 0000000000000000 [PROVED]
static const long long W_0026 = 1224736824;
// N_GEN 0063 v3v4.lst:74 OBJECT 0000011100000070 [PROVED]
static const long long W_0027 = 3355443368;
// N_GEN 0065 v3v4.lst:76 OBJECT 0000031000000250 [PROVED]
static const long long W_0028 = 620757044;
// N_GEN 0067 v3v4.lst:78 OBJECT 0000004500000064 [PROVED]
static const long long W_0029 = 3338666160;
// N_GEN 0069 v3v4.lst:82 OBJECT 0000030700000260 [PROVED]
static const long long W_0030 = 0;
// N_GEN 0071 v3v4.lst:84 OBJECT 0000000000000000 [PROVED]
static const long long W_0031 = 0;
// N_GEN 0072 v3v4.lst:85 OBJECT 0000000000000000 [PROVED]
static const long long W_0032 = 0;
// N_GEN 0073 v3v4.lst:86 OBJECT 0000000000000000 [PROVED]
static const long long W_0033 = 0;
// N_GEN 0074 v3v4.lst:87 OBJECT 0000000000000000 [PROVED]
static const long long W_0034 = 240792846794803;
// N_GEN 0075 v3v4.lst:88 OBJECT 6657776406200063 [PROVED]
static const long long W_0035 = 244091595718591;
// N_GEN 0077 v3v4.lst:90 OBJECT 6740000066577677 [PROVED]
static const long long W_0036 = 27488778321920;
// N_GEN 0079 v3v4.lst:92 OBJECT 0620007267400000 [PROVED]
static const long long W_0037 = 18142495551602;
// N_GEN 0081 v3v4.lst:94 OBJECT 0410004100130162 [PROVED]
static const long long W_0038 = 17592741363742;
// N_GEN 0083 v3v4.lst:96 OBJECT 0400004106300036 [PROVED]
static const long long W_0039 = 18142109753400;
// N_GEN 0085 v3v4.lst:98 OBJECT 0410001200360070 [PROVED]
static const long long W_0040 = 124047532326942;
// N_GEN 0087 v3v4.lst:100 OBJECT 3415102106300036 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
static const long long W_0041 = 17592366006306;
// N_GEN 0089 v3v4.lst:102 OBJECT 0400001256400042 [PROVED]
static const long long W_0042 = 136341925462016;
// N_GEN 0091 v3v4.lst:104 OBJECT 3700022402200000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0043 = 240792846794803;
// N_GEN 0092 v3v4.lst:106 OBJECT 6657776406200063 [PROVED]
static const long long W_0044 = 244091595718591;
// N_GEN 0094 v3v4.lst:108 OBJECT 6740000066577677 [PROVED]
static const long long W_0045 = 27488778321920;
// N_GEN 0096 v3v4.lst:110 OBJECT 0620007267400000 [PROVED]
static const long long W_0046 = 349622173733;
// N_GEN 0098 v3v4.lst:112 OBJECT 0005054706600045 [TESTED] N2 L:
// +ДИСП70/П12=000547 +extra 50000
static const long long W_0047 = 18142446977079;
// N_GEN 0100 v3v4.lst:114 OBJECT 0410003606700067 [PROVED]
static const long long W_0048 = 123704050835516;
// N_GEN 0102 v3v4.lst:116 OBJECT 3410103000360074 [TESTED] N2 L:
// +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
static const long long W_0049 = 124047537996312;
// N_GEN 0104 v3v4.lst:118 OBJECT 3415102134001030 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
static const long long W_0050 = 187466757439636;
// N_GEN 0106 v3v4.lst:120 OBJECT 5250000137000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0051 = 18142497275957;
// N_GEN 0108 v3v4.lst:122 OBJECT 0410004106600065 [PROVED]
static const long long W_0052 = 692749828133;
// N_GEN 0110 v3v4.lst:124 OBJECT 0012051306700045 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0053 = 551669465118;
// N_GEN 0112 v3v4.lst:126 OBJECT 0010016204000036 [PROVED]
static const long long W_0054 = 204509892313236;
// N_GEN 0114 v3v4.lst:128 OBJECT 5640005337000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0055 = 18142462074940;
// N_GEN 0116 v3v4.lst:130 OBJECT 0410003700360074 [PROVED]
static const long long W_0056 = 124047531704351;
// N_GEN 0118 v3v4.lst:132 OBJECT 3415102104000037 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
static const long long W_0057 = 136341925462016;
// N_GEN 0120 v3v4.lst:134 OBJECT 3700022402200000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0058 = 257285748883444;
// N_GEN 0121 v3v4.lst:136 OBJECT 7240000152577764 [PROVED]
static const long long W_0059 = 27488859062272;
// N_GEN 0123 v3v4.lst:138 OBJECT 0620007753400000 [PROVED]
static const long long W_0060 = 187466834837568;
// N_GEN 0125 v3v4.lst:140 OBJECT 5250000606200100 [PROVED]
static const long long W_0061 = 191864786420248;
// N_GEN 0127 v3v4.lst:142 OBJECT 5350000034101030 [TESTED] N2 R:
// +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
static const long long W_0062 = 2062262731288;
// N_GEN 0129 v3v4.lst:146 OBJECT 0036005034001030 [TESTED] N2 R:
// +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
static const long long W_0063 = 123704052514923;
// N_GEN 0131 v3v4.lst:148 OBJECT 3410103006700153 [TESTED] N2 L:
// +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
static const long long W_0064 = 204510966055099;
// N_GEN 0133 v3v4.lst:150 OBJECT 5640015337000273 [TESTED] N2 R:
// +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
static const long long W_0065 = 123704017199184;
// N_GEN 0135 v3v4.lst:152 OBJECT 3410102600120120 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0066 = 123154268717081;
// N_GEN 0137 v3v4.lst:154 OBJECT 3400102634100031 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0067 = 30237643538646;
// N_GEN 0139 v3v4.lst:156 OBJECT 0670010000100326 [TESTED] N2 R:
// +ДИСП70/ЯЧВ1=000326 +extra 00000
static const long long W_0068 = 30237650846457;
// N_GEN 0141 v3v4.lst:158 OBJECT 0670010034001371 [TESTED] N2 R:
// +В1К/СЧСИМ=011371 -В1К/В1К=010000 +extra 00000
static const long long W_0069 = 10995166748674;
// N_GEN 0143 v3v4.lst:160 OBJECT 0240000300420002 [PROVED]
static const long long W_0070 = 2062625591548;
// N_GEN 0145 v3v4.lst:162 OBJECT 0036007604150374 [PROVED]
static const long long W_0071 = 899861482110;
// N_GEN 0147 v3v4.lst:164 OBJECT 0015060373105176 [TESTED] N2 L:
// +ДИСП70/НОММБ=000603 +extra 50000
static const long long W_0072 = 123704017281104;
// N_GEN 0149 v3v4.lst:166 OBJECT 3410102600360120 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0073 = 628994666711;
// N_GEN 0151 v3v4.lst:168 OBJECT 0011116300170327 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0074 = 1719060783167;
// N_GEN 0153 v3v4.lst:170 OBJECT 0031010000360077 [PROVED]
static const long long W_0075 = 2199275036728;
// N_GEN 0155 v3v4.lst:172 OBJECT 0040001700360070 [PROVED]
static const long long W_0076 = 123832950363210;
// N_GEN 0159 v3v4.lst:176 OBJECT 3412003301112112 [TESTED] N2 L:
// +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 20000
static const long long W_0077 = 123832957403163;
// N_GEN 0162 v3v4.lst:179 OBJECT 3412003334000033 [TESTED] N2 L:
// +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 20000
static const long long W_0078 = 123704017281090;
// N_GEN 0165 v3v4.lst:182 OBJECT 3410102600360102 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0079 = 624062234638;
// N_GEN 0167 v3v4.lst:184 OBJECT 0011051500400016 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0080 = 246841484550358;
// N_GEN 0169 v3v4.lst:186 OBJECT 7010010300120326 [TESTED] N2 R:
// +ДИСП70/ЯЧВ1=000326 +extra 20000
static const long long W_0081 = 3597697545;
// N_GEN 0171 v3v4.lst:188 OBJECT 0000032634101011 [TESTED] N2 L:
// +ДИСП70/ЯЧВ1=000326 +extra 00000
static const long long W_0082 = 29688281498201;
// N_GEN 0173 v3v4.lst:190 OBJECT 0660012736201131 [TESTED] N2 R:
// +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
static const long long W_0083 = 275427677077485;
// N_GEN 0175 v3v4.lst:192 OBJECT 7650000066477755 [PROVED]
static const long long W_0084 = 133050668187667;
// N_GEN 0177 v3v4.lst:194 OBJECT 3620110564100023 [TESTED] N2 L:
// +В1К/ПОЛЕПК=011105 -В1К/В1К=010000 +extra 00000
static const long long W_0085 = 263882791321603;
// N_GEN 0179 v3v4.lst:196 OBJECT 7400000002400003 [PROVED]
static const long long W_0086 = 27489214627840;
// N_GEN 0181 v3v4.lst:198 OBJECT 0620012467700000 [PROVED]
static const long long W_0087 = 240243147161615;
// N_GEN 0183 v3v4.lst:200 OBJECT 6647776734440017 [PROVED]
static const long long W_0088 = 257834856095746;
// N_GEN 0185 v3v4.lst:202 OBJECT 7247773300420002 [TESTED] N2 L:
// -В1К/ДЛЗМ=000045 +extra 00000
static const long long W_0089 = 2062624542817;
// N_GEN 0187 v3v4.lst:204 OBJECT 0036007600150141 [PROVED]
static const long long W_0090 = 17592387960832;
// N_GEN 0189 v3v4.lst:206 OBJECT 0400001402200000 [PROVED]
static const long long W_0091 = 273791444877312;
// N_GEN 0190 v3v4.lst:208 OBJECT 7620141164100000 [PROVED]
static const long long W_0092 = 230897628020827;
// N_GEN 0192 v3v4.lst:212 OBJECT 6440001306200133 [PROVED]
static const long long W_0093 = 245740848841830;
// N_GEN 0194 v3v4.lst:214 OBJECT 6770000000102146 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0094 = 2199140835330;
// N_GEN 0196 v3v4.lst:216 OBJECT 0040000700420002 [PROVED]
static const long long W_0095 = 621042335746;
// N_GEN 0198 v3v4.lst:218 OBJECT 0011023100400002 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0096 = 125687956643843;
// N_GEN 0200 v3v4.lst:220 OBJECT 3445000200420003 [PROVED]
static const long long W_0097 = 621042335747;
// N_GEN 0202 v3v4.lst:222 OBJECT 0011023100400003 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0098 = 133053974347813;
// N_GEN 0204 v3v4.lst:224 OBJECT 3620141270100045 [TESTED] N2 R:
// +В1К/ДЛЗМ=000045 +extra 00000
static const long long W_0099 = 256186837369366;
// N_GEN 0206 v3v4.lst:226 OBJECT 7220004534001026 [TESTED] N2 L:
// +В1К/ДЛЗМ=000045 +extra 00000
static const long long W_0100 = 27489450557440;
// N_GEN 0208 v3v4.lst:228 OBJECT 0620014273700000 [PROVED]
static const long long W_0101 = 125687980655126;
// N_GEN 0210 v3v4.lst:230 OBJECT 3445000334101026 [TESTED] N2 R:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0102 = 624465858572;
// N_GEN 0212 v3v4.lst:232 OBJECT 0011054504150014 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0103 = 899861482110;
// N_GEN 0214 v3v4.lst:234 OBJECT 0015060373105176 [TESTED] N2 L:
// +ДИСП70/НОММБ=000603 +extra 50000
static const long long W_0104 = 257287288672270;
// N_GEN 0216 v3v4.lst:236 OBJECT 7240013534450016 [TESTED] N2 L:
// +В1К/ВЫБ1=010135 -В1К/В1К=010000 +extra 00000
static const long long W_0105 = 123704017195090;
// N_GEN 0218 v3v4.lst:238 OBJECT 3410102600110122 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0106 = 135791211446272;
// N_GEN 0220 v3v4.lst:240 OBJECT 3670013273000000 [TESTED] N2 L:
// +В1К/ВЫЗВ6А=010132 -В1К/В1К=010000 +extra 00000
static const long long W_0107 = 549756863467;
// N_GEN 0224 v3v4.lst:244 OBJECT 0010000004001753 [PROVED]
static const long long W_0108 = 123695511146585;
// N_GEN 0226 v3v4.lst:246 OBJECT 3410003300110131 [TESTED] N2 L:
// +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
static const long long W_0109 = 29688709914636;
// N_GEN 0229 v3v4.lst:249 OBJECT 0660016100420014 [PROVED]
static const long long W_0110 = 17609013624832;
// N_GEN 0231 v3v4.lst:251 OBJECT 0400175300100000 [PROVED]
static const long long W_0111 = 9895619103054;
// N_GEN 0233 v3v4.lst:254 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0112 = 2062523957260;
// N_GEN 0234 v3v4.lst:255 OBJECT 0036007000400014 [PROVED]
static const long long W_0113 = 2336663658558;
// N_GEN 0236 v3v4.lst:257 OBJECT 0042001400360076 [PROVED]
static const long long W_0114 = 18489750368646;
// N_GEN 0238 v3v4.lst:259 OBJECT 0415037300130606 [TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0115 = 17592432099326;
// N_GEN 0240 v3v4.lst:261 OBJECT 0400001652477776 [PROVED]
static const long long W_0116 = 18142463721602;
// N_GEN 0242 v3v4.lst:263 OBJECT 0410003706600202 [PROVED]
static const long long W_0117 = 2062524874782;
// N_GEN 0244 v3v4.lst:265 OBJECT 0036007004000036 [PROVED]
static const long long W_0118 = 18142462252827;
// N_GEN 0246 v3v4.lst:267 OBJECT 0410003701113433 [TESTED] N2 R:
// +ДИСКИ/Е16П1=073433 +extra 10000
static const long long W_0119 = 9895619103140;
// N_GEN 0248 v3v4.lst:270 OBJECT 0220000067104644 [TESTED] N2 R:
// +ДИСП70/ИЗ10В8=004644 +extra 00000
static const long long W_0120 = 17592706175310;
// N_GEN 0249 v3v4.lst:271 OBJECT 0400003700110516 [TESTED] N2 R:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0121 = 2062641397770;
// N_GEN 0251 v3v4.lst:273 OBJECT 0036007700400012 [PROVED]
static const long long W_0122 = 18142462074953;
// N_GEN 0253 v3v4.lst:277 OBJECT 0410003700360111 [PROVED]
static const long long W_0123 = 624030318719;
// N_GEN 0255 v3v4.lst:279 OBJECT 0011051306600177 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0124 = 689109139585;
// N_GEN 0257 v3v4.lst:281 OBJECT 0012016206600201 [PROVED]
static const long long W_0125 = 551249575936;
// N_GEN 0259 v3v4.lst:283 OBJECT 0010013102200000 [PROVED]
static const long long W_0126 = 18348336218126;
// N_GEN 0260 v3v4.lst:285 OBJECT 0413001604000016 [PROVED]
static const long long W_0127 = 18142192241278;
// N_GEN 0262 v3v4.lst:287 OBJECT 0410001673105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0128 = 257285873729679;
// N_GEN 0264 v3v4.lst:289 OBJECT 7240001107000217 [PROVED]
static const long long W_0129 = 551267598462;
// N_GEN 0266 v3v4.lst:291 OBJECT 0010013207000176 [PROVED]
static const long long W_0130 = 18142192241278;
// N_GEN 0268 v3v4.lst:293 OBJECT 0410001673105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0131 = 10995179339789;
// N_GEN 0270 v3v4.lst:295 OBJECT 0240000360440015 [PROVED]
static const long long W_0132 = 257285888310785;
// N_GEN 0272 v3v4.lst:297 OBJECT 7240001176477001 [PROVED]
static const long long W_0133 = 229248192217097;
// N_GEN 0274 v3v4.lst:299 OBJECT 6410000104000011 [PROVED]
static const long long W_0134 = 204512374596120;
// N_GEN 0276 v3v4.lst:301 OBJECT 5640027734121030 [TESTED] N2 R:
// +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 20000
static const long long W_0135 = 18227272548493;
// N_GEN 0278 v3v4.lst:303 OBJECT 0411173606600215 [PROVED]
static const long long W_0136 = 240243325862021;
// N_GEN 0280 v3v4.lst:305 OBJECT 6650000206200205 [PROVED]
static const long long W_0137 = 280925221978126;
// N_GEN 0282 v3v4.lst:307 OBJECT 7770000004100016 [PROVED]
static const long long W_0138 = 757425242126;
// N_GEN 0284 v3v4.lst:309 OBJECT 0013013204000016 [PROVED]
static const long long W_0139 = 27489983234048;
// N_GEN 0286 v3v4.lst:311 OBJECT 0620020253700000 [PROVED]
static const long long W_0140 = 136342579773440;
// N_GEN 0288 v3v4.lst:313 OBJECT 3700027302200000 [TESTED] N2 L:
// +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
static const long long W_0141 = 18142093153350;
// N_GEN 0289 v3v4.lst:315 OBJECT 0410001101112106 [TESTED] N2 R:
// +КИТ/Е32П25=072106 +extra 10000
static const long long W_0142 = 29689355436219;
// N_GEN 0291 v3v4.lst:317 OBJECT 0660022737000273 [TESTED] N2 R:
// +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
static const long long W_0143 = 10995177242637;
// N_GEN 0293 v3v4.lst:319 OBJECT 0240000350440015 [PROVED]
static const long long W_0144 = 213649084940288;
// N_GEN 0295 v3v4.lst:321 OBJECT 6045001564100000 [PROVED]
static const long long W_0145 = 135243081220097;
// N_GEN 0297 v3v4.lst:323 OBJECT 3660027364100001 [TESTED] N2 L:
// +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
static const long long W_0146 = 17592349229247;
// N_GEN 0299 v3v4.lst:325 OBJECT 0400001156400277 [PROVED]
static const long long W_0147 = 123841490752478;
// N_GEN 0301 v3v4.lst:327 OBJECT 3412103004111736 [TESTED] N2 L:
// +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 20000
static const long long W_0148 = 29689321881787;
// N_GEN 0303 v3v4.lst:329 OBJECT 0660022537000273 [TESTED] N2 R:
// +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
static const long long W_0149 = 18142093942814;
// N_GEN 0305 v3v4.lst:331 OBJECT 0410001104120036 [PROVED]
static const long long W_0150 = 5034884169915;
// N_GEN 0307 v3v4.lst:333 OBJECT 0111210636700273 [TESTED] N2 L:
// +КИТ/Е32П25=072106 +extra 10000
static const long long W_0151 = 229248175439880;
// N_GEN 0309 v3v4.lst:335 OBJECT 6410000004000010 [PROVED]
static const long long W_0152 = 240239012511744;
// N_GEN 0311 v3v4.lst:337 OBJECT 6647740100100000 [PROVED]
static const long long W_0153 = 133053805494527;
// N_GEN 0313 v3v4.lst:341 OBJECT 3620140064000377 [PROVED]
static const long long W_0154 = 27490372255744;
// N_GEN 0315 v3v4.lst:343 OBJECT 0620023167700000 [PROVED]
static const long long W_0155 = 27492772249600;
// N_GEN 0317 v3v4.lst:345 OBJECT 0620045073100000 [PROVED]
static const long long W_0156 = 552195851039;
// N_GEN 0319 v3v4.lst:347 OBJECT 0010022134001437 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0157 = 562195071776;
// N_GEN 0321 v3v4.lst:349 OBJECT 0010134534001440 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0158 = 2062825938985;
// N_GEN 0323 v3v4.lst:351 OBJECT 0036011200360051 [PROVED]
static const long long W_0159 = 123154430197770;
// N_GEN 0325 v3v4.lst:353 OBJECT 3400104004100012 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00007 +extra 00000
static const long long W_0160 = 29690018521168;
// N_GEN 0327 v3v4.lst:355 OBJECT 0660027700360120 [PROVED]
static const long long W_0161 = 18283566432443;
// N_GEN 0329 v3v4.lst:357 OBJECT 0412037136700273 [TESTED] N2 R:
// +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
static const long long W_0162 = 18142109931291;
// N_GEN 0331 v3v4.lst:359 OBJECT 0410001201113433 [TESTED] N2 R:
// +ДИСКИ/Е16П1=073433 +extra 10000
static const long long W_0163 = 123158673891340;
// N_GEN 0333 v3v4.lst:361 OBJECT 3400143500420014 [PROVED]
static const long long W_0164 = 2062624543110;
// N_GEN 0335 v3v4.lst:363 OBJECT 0036007600150606 [TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 50000
static const long long W_0165 = 18352295182336;
// N_GEN 0337 v3v4.lst:365 OBJECT 0413037202200000 [PROVED]
static const long long W_0166 = 17592436427390;
// N_GEN 0338 v3v4.lst:367 OBJECT 0400001673105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0167 = 10995181944832;
// N_GEN 0340 v3v4.lst:369 OBJECT 0240000372400000 [PROVED]
static const long long W_0168 = 238594035843072;
// N_GEN 0342 v3v4.lst:371 OBJECT 6620000060100000 [PROVED]
static const long long W_0169 = 2199276552383;
// N_GEN 0344 v3v4.lst:373 OBJECT 0040001706200277 [PROVED]
static const long long W_0170 = 279275953578080;
// N_GEN 0346 v3v4.lst:375 OBJECT 7740000000360140 [PROVED]
static const long long W_0171 = 123845870289073;
// N_GEN 0348 v3v4.lst:377 OBJECT 3412143506600261 [PROVED]
static const long long W_0172 = 266425629548557;
// N_GEN 0350 v3v4.lst:379 OBJECT 7445001500420015 [PROVED]
static const long long W_0173 = 620221890727;
// N_GEN 0352 v3v4.lst:381 OBJECT 0011015006600247 [PROVED]
static const long long W_0174 = 2336680349849;
// N_GEN 0354 v3v4.lst:383 OBJECT 0042001500110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0175 = 2199242440718;
// N_GEN 0356 v3v4.lst:385 OBJECT 0040001504100016 [PROVED]
static const long long W_0176 = 757426028710;
// N_GEN 0358 v3v4.lst:387 OBJECT 0013013207000246 [PROVED]
static const long long W_0177 = 257835509940223;
// N_GEN 0361 v3v4.lst:390 OBJECT 7250000176577777 [PROVED]
static const long long W_0178 = 240243307585549;
// N_GEN 0363 v3v4.lst:392 OBJECT 6650000100420015 [PROVED]
static const long long W_0179 = 620221890743;
// N_GEN 0365 v3v4.lst:394 OBJECT 0011015006600267 [PROVED]
static const long long W_0180 = 248764724969486;
// N_GEN 0367 v3v4.lst:396 OBJECT 7044001504100016 [PROVED]
static const long long W_0181 = 757439695486;
// N_GEN 0369 v3v4.lst:398 OBJECT 0013013273105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0182 = 231172568907776;
// N_GEN 0371 v3v4.lst:400 OBJECT 6444001666400000 [PROVED]
static const long long W_0183 = 10995180830720;
// N_GEN 0373 v3v4.lst:402 OBJECT 0240000366200000 [PROVED]
static const long long W_0184 = 211656003616768;
// N_GEN 0375 v3v4.lst:406 OBJECT 6010000072200000 [PROVED]
static const long long W_0185 = 123160318058511;
// N_GEN 0377 v3v4.lst:408 OBJECT 3400157700420017 [PROVED]
static const long long W_0186 = 689109172401;
// N_GEN 0379 v3v4.lst:410 OBJECT 0012016206700261 [PROVED]
static const long long W_0187 = 555309195315;
// N_GEN 0381 v3v4.lst:412 OBJECT 0010051300360063 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0188 = 124047621882390;
// N_GEN 0383 v3v4.lst:414 OBJECT 3415102634001026 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 50000
static const long long W_0189 = 2336536658501;
// N_GEN 0387 v3v4.lst:418 OBJECT 0042000434001105 [TESTED] N2 R:
// +В1К/ПОЛЕПК=011105 -В1К/В1К=010000 +extra 00000
static const long long W_0190 = 81363861045248;
// N_GEN 0389 v3v4.lst:420 OBJECT 2240000002200000 [PROVED]
static const long long W_0191 = 18142077195220;
// N_GEN 0390 v3v4.lst:422 OBJECT 0410001004211724 [PROVED]
static const long long W_0192 = 18364566077990;
// N_GEN 0392 v3v4.lst:424 OBJECT 0413172534001046 [TESTED] N2 R:
// +В1К/ЯЧФИО=011046 -В1К/В1К=010000 +extra 00000
static const long long W_0193 = 18142076198940;
// N_GEN 0394 v3v4.lst:426 OBJECT 0410001000360034 [PROVED]
static const long long W_0194 = 17592321343497;
// N_GEN 0396 v3v4.lst:428 OBJECT 0400001004100011 [PROVED]
static const long long W_0195 = 2062255513676;
// N_GEN 0398 v3v4.lst:430 OBJECT 0036005000360114 [PROVED]
static const long long W_0196 = 18485674578900;
// N_GEN 0400 v3v4.lst:432 OBJECT 0415001004211724 [PROVED]
static const long long W_0197 = 18364566077991;
// N_GEN 0402 v3v4.lst:434 OBJECT 0413172534001047 [TESTED] N2 R:
// +В1К/ЯЧФИО=011046 +literal 00001 +extra 00000
static const long long W_0198 = 123695479357640;
// N_GEN 0404 v3v4.lst:436 OBJECT 3410003106700310 [TESTED] N2 L:
// +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
static const long long W_0199 = 123704015882878;
// N_GEN 0406 v3v4.lst:438 OBJECT 3410102573105176 [TESTED] N2 L:
// +В1К/РЯСЛК=011025 -В1К/В1К=010000 +extra 00000
static const long long W_0200 = 18158771175628;
// N_GEN 0408 v3v4.lst:440 OBJECT 0410175306600314 [PROVED]
static const long long W_0201 = 2336663658558;
// N_GEN 0410 v3v4.lst:442 OBJECT 0042001400360076 [PROVED]
static const long long W_0202 = 894978263374;
// N_GEN 0412 v3v4.lst:444 OBJECT 0015014067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0203 = 18158769537036;
// N_GEN 0414 v3v4.lst:446 OBJECT 0410175300400014 [PROVED]
static const long long W_0204 = 10995178799462;
// N_GEN 0416 v3v4.lst:448 OBJECT 0240000356400546 [PROVED]
static const long long W_0205 = 46729889088041;
// N_GEN 0418 v3v4.lst:450 OBJECT 1250004634101051 [TESTED] N2 R:
// +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
static const long long W_0206 = 894769824297;
// N_GEN 0420 v3v4.lst:452 OBJECT 0015012434001051 [TESTED] N2 R:
// +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
static const long long W_0207 = 136341925462016;
// N_GEN 0422 v3v4.lst:454 OBJECT 3700022402200000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0208 = 123695477686276;
// N_GEN 0424 v3v4.lst:457 OBJECT 3410003100400004 [TESTED] N2 L:
// +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
static const long long W_0209 = 620288999642;
// N_GEN 0426 v3v4.lst:459 OBJECT 0011015406600332 [TESTED] N2 L:
// +ДИСП70/ЕЗП=000154 +extra 10000
static const long long W_0210 = 80832667189248;
// N_GEN 0428 v3v4.lst:461 OBJECT 2230212232400000 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0211 = 106103936385578;
// N_GEN 0430 v3v4.lst:463 OBJECT 3010007734001052 [TESTED] N2 L:
// +СОСТАВ/ШИФРМ=000077 +extra 00000
static const long long W_0212 = 567472590945;
// N_GEN 0432 v3v4.lst:465 OBJECT 0010204000110141 [TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0213 = 29690471415808;
// N_GEN 0434 v3v4.lst:467 OBJECT 0660033200100000 [PROVED]
static const long long W_0214 = 105553116405761;
// N_GEN 0436 v3v4.lst:471 OBJECT 3000000000420001 [PROVED]
static const long long W_0215 = 2062624542816;
// N_GEN 0438 v3v4.lst:473 OBJECT 0036007600150140 [PROVED]
static const long long W_0216 = 9895619103054;
// N_GEN 0440 v3v4.lst:476 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0217 = 136345381568512;
// N_GEN 0441 v3v4.lst:477 OBJECT 3700054202200000 [TESTED] N2 L:
// +В1К/ОСВЗ=010542 -В1К/В1К=010000 +extra 00000
static const long long W_0218 = 549770266958;
// N_GEN 0443 v3v4.lst:480 OBJECT 0010000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0219 = 10995166732344;
// N_GEN 0445 v3v4.lst:482 OBJECT 0240000300360070 [PROVED]
static const long long W_0220 = 2199224705086;
// N_GEN 0447 v3v4.lst:484 OBJECT 0040001400360076 [PROVED]
static const long long W_0221 = 124039142101380;
// N_GEN 0449 v3v4.lst:486 OBJECT 3415003500150604 [TESTED] N2 L:
// +В1К/ИНФСЛК=010035 -В1К/В1К=010000 +extra 50000
static const long long W_0222 = 123154260068990;
// N_GEN 0451 v3v4.lst:488 OBJECT 3400102573105176 [TESTED] N2 L:
// +В1К/РЯСЛК=011025 -В1К/В1К=010000 +extra 00000
static const long long W_0223 = 10995169362688;
// N_GEN 0453 v3v4.lst:490 OBJECT 0240000312401400 [PROVED]
static const long long W_0224 = 125687956537424;
// N_GEN 0455 v3v4.lst:492 OBJECT 3445000200100120 [PROVED]
static const long long W_0225 = 123154268684856;
// N_GEN 0457 v3v4.lst:494 OBJECT 3400102634001070 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0226 = 204509162800160;
// N_GEN 0459 v3v4.lst:496 OBJECT 5640000000102040 [TESTED] N2 R:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0227 = 619886346476;
// N_GEN 0461 v3v4.lst:498 OBJECT 0011012406600354 [PROVED]
static const long long W_0228 = 10464335529569;
// N_GEN 0463 v3v4.lst:500 OBJECT 0230215300103141 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0229 = 29690773512194;
// N_GEN 0465 v3v4.lst:502 OBJECT 0660035400420002 [PROVED]
static const long long W_0230 = 123151493136498;
// N_GEN 0467 v3v4.lst:504 OBJECT 3400056100100162 [TESTED] N2 L:
// +В1К/НОМБАС=010562 -literal 00001 +extra 00000
static const long long W_0231 = 9895619103054;
// N_GEN 0469 v3v4.lst:507 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0232 = 2062523957250;
// N_GEN 0470 v3v4.lst:508 OBJECT 0036007000400002 [PROVED]
static const long long W_0233 = 123151476449342;
// N_GEN 0472 v3v4.lst:510 OBJECT 3400056000360076 [TESTED] N2 L:
// +В1К/НОМБАС=010562 -literal 00002 +extra 00000
static const long long W_0234 = 124044863132036;
// N_GEN 0474 v3v4.lst:512 OBJECT 3415056200150604 [TESTED] N2 L:
// +В1К/НОМБАС=010562 -В1К/В1К=010000 +extra 50000
static const long long W_0235 = 37658508921470;
// N_GEN 0476 v3v4.lst:514 OBJECT 1044001603005176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0236 = 123695479358363;
// N_GEN 0479 v3v4.lst:517 OBJECT 3410003106701633 [TESTED] N2 L:
// +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
static const long long W_0237 = 559973175407;
// N_GEN 0481 v3v4.lst:519 OBJECT 0010114100110157 [TESTED] N2 L:
// +ДИСП70/РЯВВ1=001141 +extra 00000
static const long long W_0238 = 123154211045985;
// N_GEN 0483 v3v4.lst:521 OBJECT 3400102300101141 [TESTED] N2 L:
// +В1К/ВОСЬМИ=011023 -В1К/В1К=010000 +extra 00000
static const long long W_0239 = 620395233799;
// N_GEN 0485 v3v4.lst:523 OBJECT 0011016234001007 [TESTED] N2 R:
// +В1К/УСТ=011007 -В1К/В1К=010000 +extra 00000
static const long long W_0240 = 2199174373438;
// N_GEN 0487 v3v4.lst:525 OBJECT 0040001100360076 [PROVED]
static const long long W_0241 = 123154026496609;
// N_GEN 0489 v3v4.lst:527 OBJECT 3400101000101141 [TESTED] N2 L:
// +В1К/УСТ4=011010 -В1К/В1К=010000 +extra 00000
static const long long W_0242 = 620378456585;
// N_GEN 0491 v3v4.lst:529 OBJECT 0011016134001011 [TESTED] N2 R:
// +В1К/ТИПУСТ=011011 -В1К/В1К=010000 +extra 00000
static const long long W_0243 = 135790575255664;
// N_GEN 0493 v3v4.lst:531 OBJECT 3670006500100160 [TESTED] N2 L:
// +В1К/ОТКРМ=010065 -В1К/В1К=010000 +extra 00000
static const long long W_0244 = 160185234522222;
// N_GEN 0495 v3v4.lst:533 OBJECT 4433001000100156 [PROVED]
static const long long W_0245 = 9895619102791;
// N_GEN 0497 v3v4.lst:538 OBJECT 0220000067104107 [TESTED] N2 R:
// +ДИСП70/ТАЙМЕР=004107 +extra 00000
static const long long W_0246 = 554009997320;
// N_GEN 0498 v3v4.lst:539 OBJECT 0010037544330010 [TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 00000
static const long long W_0247 = 160185249991008;
// N_GEN 0500 v3v4.lst:541 OBJECT 4433001073104540 [TESTED] N2 R:
// +ДИСП70/ТБУФ13=004540 +extra 00000
static const long long W_0248 = 136340331626496;
// N_GEN 0502 v3v4.lst:543 OBJECT 3700006502200000 [TESTED] N2 L:
// +В1К/ОТКРМ=010065 -В1К/В1К=010000 +extra 00000
static const long long W_0249 = 39;
// N_GEN 0503 v3v4.lst:545 OBJECT 0000000000000047 [PROVED]
static const long long W_0250 = 4882300928;
// N_GEN 0506 v3v4.lst:548 OBJECT 0000044300400000 [PROVED]
static const long long W_0251 = 4831969280;
// N_GEN 0507 v3v4.lst:549 OBJECT 0000044000400000 [PROVED]
static const long long W_0252 = 131099;
// N_GEN 0508 v3v4.lst:550 OBJECT 0000000000400033 [PROVED]
static const long long W_0253 = 30791830678318;
// N_GEN 0509 v3v4.lst:551 OBJECT 0700051010225456 [PROVED]
static const long long W_0254 = 30792787959873;
// N_GEN 0511 v3v4.lst:553 OBJECT 0700060114020101 [PROVED]
static const long long W_0255 = 30793189696833;
// N_GEN 0513 v3v4.lst:555 OBJECT 0700063110422501 [PROVED]
static const long long W_0256 = 30793410496322;
// N_GEN 0515 v3v4.lst:557 OBJECT 0700064622643502 [PROVED]
static const long long W_0257 = 30793492742700;
// N_GEN 0517 v3v4.lst:559 OBJECT 0700065314441054 [PROVED]
static const long long W_0258 = 30793895397152;
// N_GEN 0519 v3v4.lst:561 OBJECT 0700070314443440 [PROVED]
static const long long W_0259 = 30793946902599;
// N_GEN 0521 v3v4.lst:563 OBJECT 0700070621030107 [PROVED]
static const long long W_0260 = 30794818134064;
// N_GEN 0523 v3v4.lst:565 OBJECT 0700077214420060 [PROVED]
static const long long W_0261 = 30794112642085;
// N_GEN 0525 v3v4.lst:567 OBJECT 0700072011226045 [PROVED]
static const long long W_0262 = 30791395519283;
// N_GEN 0527 v3v4.lst:569 OBJECT 0700045614225463 [PROVED]
static const long long W_0263 = 30799633196356;
// N_GEN 0529 v3v4.lst:571 OBJECT 0700143114422504 [PROVED]
static const long long W_0264 = 30801765347365;
// N_GEN 0531 v3v4.lst:573 OBJECT 0700163022030045 [PROVED]
static const long long W_0265 = 30801512115507;
// N_GEN 0533 v3v4.lst:575 OBJECT 0700161114026463 [PROVED]
static const long long W_0266 = 30794818994760;
// N_GEN 0535 v3v4.lst:577 OBJECT 0700077217641110 [PROVED]
static const long long W_0267 = 30798527537218;
// N_GEN 0537 v3v4.lst:579 OBJECT 0700132722620102 [PROVED]
static const long long W_0268 = 30792787634225;
// N_GEN 0539 v3v4.lst:581 OBJECT 0700060112624061 [PROVED]
static const long long W_0269 = 30793189700910;
// N_GEN 0541 v3v4.lst:583 OBJECT 0700063110432456 [PROVED]
static const long long W_0270 = 30793408720433;
// N_GEN 0543 v3v4.lst:585 OBJECT 0700064614027061 [PROVED]
static const long long W_0271 = 30793491689509;
// N_GEN 0545 v3v4.lst:587 OBJECT 0700065310430045 [PROVED]
static const long long W_0272 = 30793895391264;
// N_GEN 0547 v3v4.lst:589 OBJECT 0700070314430040 [PROVED]
static const long long W_0273 = 30798977841698;
// N_GEN 0549 v3v4.lst:591 OBJECT 0700136210435042 [PROVED]
static const long long W_0274 = 30793944544815;
// N_GEN 0551 v3v4.lst:593 OBJECT 0700070610033057 [PROVED]
static const long long W_0275 = 30794817676589;
// N_GEN 0553 v3v4.lst:595 OBJECT 0700077212622455 [PROVED]
static const long long W_0276 = 30794112311854;
// N_GEN 0555 v3v4.lst:597 OBJECT 0700072010021056 [PROVED]
static const long long W_0277 = 30798525113381;
// N_GEN 0557 v3v4.lst:601 OBJECT 0700132711422045 [PROVED]
static const long long W_0278 = 30799079354408;
// N_GEN 0559 v3v4.lst:603 OBJECT 0700137013630050 [PROVED]
static const long long W_0279 = 30799633196331;
// N_GEN 0561 v3v4.lst:605 OBJECT 0700143114422453 [PROVED]
static const long long W_0280 = 30800991170600;
// N_GEN 0563 v3v4.lst:607 OBJECT 0700155210630050 [PROVED]
static const long long W_0281 = 30801478495778;
// N_GEN 0565 v3v4.lst:609 OBJECT 0700160713627042 [PROVED]
static const long long W_0282 = 30791496049975;
// N_GEN 0567 v3v4.lst:611 OBJECT 0700046413622467 [PROVED]
static const long long W_0283 = 30798977904672;
// N_GEN 0569 v3v4.lst:613 OBJECT 0700136210630040 [PROVED]
static const long long W_0284 = 30801763839781;
// N_GEN 0571 v3v4.lst:615 OBJECT 0700163014227445 [PROVED]
static const long long W_0285 = 30801512376359;
// N_GEN 0573 v3v4.lst:617 OBJECT 0700161115024047 [PROVED]
static const long long W_0286 = 30801612254506;
// N_GEN 0575 v3v4.lst:619 OBJECT 0700161712026452 [PROVED]
static const long long W_0287 = 30794817218609;
// N_GEN 0577 v3v4.lst:621 OBJECT 0700077211024061 [PROVED]
static const long long W_0288 = 30791797974056;
// N_GEN 0579 v3v4.lst:623 OBJECT 0700050613422050 [PROVED]
static const long long W_0289 = 30792116609080;
// N_GEN 0581 v3v4.lst:625 OBJECT 0700053113020070 [PROVED]
static const long long W_0290 = 30799079942196;
// N_GEN 0583 v3v4.lst:627 OBJECT 0700137016024064 [PROVED]
static const long long W_0291 = 30792703944499;
// N_GEN 0585 v3v4.lst:629 OBJECT 0700057413423463 [PROVED]
static const long long W_0292 = 30792049372719;
// N_GEN 0587 v3v4.lst:631 OBJECT 0700052512427057 [PROVED]
static const long long W_0293 = 30791864229942;
// N_GEN 0589 v3v4.lst:633 OBJECT 0700051210220066 [PROVED]
static const long long W_0294 = 30798441032480;
// N_GEN 0591 v3v4.lst:635 OBJECT 0700132210625440 [PROVED]
static const long long W_0295 = 30791361507895;
// N_GEN 0593 v3v4.lst:637 OBJECT 0700045412431067 [PROVED]
static const long long W_0296 = 275427595681907;
// N_GEN 0596 v3v4.lst:640 OBJECT 7647777400100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0297 = 133053807591461;
// N_GEN 0598 v3v4.lst:642 OBJECT 3620140074000045 [PROVED]
static const long long W_0298 = 27492790272000;
// N_GEN 0600 v3v4.lst:644 OBJECT 0620045177700000 [PROVED]
static const long long W_0299 = 259484744744960;
// N_GEN 0602 v3v4.lst:646 OBJECT 7300000002200000 [PROVED]
static const long long W_0300 = 551675798066;
// N_GEN 0605 v3v4.lst:650 OBJECT 0010016234121062 [TESTED] N2 R:
// +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 20000
static const long long W_0301 = 123154732942066;
// N_GEN 0607 v3v4.lst:652 OBJECT 3400106207001362 [TESTED] N2 L:
// +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
static const long long W_0302 = 123695479325051;
// N_GEN 0610 v3v4.lst:655 OBJECT 3410003106600573 [TESTED] N2 L:
// +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
static const long long W_0303 = 620288999730;
// N_GEN 0612 v3v4.lst:657 OBJECT 0011015406600462 [TESTED] N2 L:
// +ДИСП70/ЕЗП=000154 +extra 10000
static const long long W_0304 = 106103576760397;
// N_GEN 0614 v3v4.lst:659 OBJECT 3010005200110115 [TESTED] N2 L:
// +СОСТАВ/ЯЧСЛУЖ=000052 +extra 00000
static const long long W_0305 = 29693173104640;
// N_GEN 0616 v3v4.lst:661 OBJECT 0660057302200000 [PROVED]
static const long long W_0306 = 123704486973542;
// N_GEN 0617 v3v4.lst:663 OBJECT 3410106200150146 [TESTED] N2 L:
// +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
static const long long W_0307 = 123154732942066;
// N_GEN 0619 v3v4.lst:667 OBJECT 3400106207001362 [TESTED] N2 L:
// +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
static const long long W_0308 = 27492772249600;
// N_GEN 0622 v3v4.lst:670 OBJECT 0620045073100000 [PROVED]
static const long long W_0309 = 133053800906752;
// N_GEN 0624 v3v4.lst:672 OBJECT 3620140042400000 [PROVED]
static const long long W_0310 = 169324802867512;
// N_GEN 0626 v3v4.lst:674 OBJECT 4640000056400470 [PROVED]
static const long long W_0311 = 187465935356052;
// N_GEN 0628 v3v4.lst:676 OBJECT 5247772037000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0312 = 187466867844054;
// N_GEN 0630 v3v4.lst:678 OBJECT 5250001004121726 [PROVED]
static const long long W_0313 = 29699598230134;
// N_GEN 0632 v3v4.lst:680 OBJECT 0660137200121166 [TESTED] N2 R:
// +ДИСП70/П32=001166 +extra 20000
static const long long W_0314 = 30241868873743;
// N_GEN 0634 v3v4.lst:682 OBJECT 0670047366400017 [PROVED]
static const long long W_0315 = 123703933292900;
// N_GEN 0637 v3v4.lst:685 OBJECT 3410102100050544 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
static const long long W_0316 = 29694145626470;
// N_GEN 0639 v3v4.lst:687 OBJECT 0660066500100546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 00000
static const long long W_0317 = 177984518529139;
// N_GEN 0641 v3v4.lst:689 OBJECT 5036010000120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0318 = 141356525682721;
// N_GEN 0643 v3v4.lst:691 OBJECT 4011004140000041 [PROVED]
static const long long W_0319 = 2336690921536;
// N_GEN 0645 v3v4.lst:693 OBJECT 0042001550360100 [PROVED]
static const long long W_0320 = 141631403589665;
// N_GEN 0647 v3v4.lst:695 OBJECT 4015004140000041 [PROVED]
static const long long W_0321 = 133043401424896;
// N_GEN 0649 v3v4.lst:697 OBJECT 3620022453500000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0322 = 152282387349505;
// N_GEN 0651 v3v4.lst:699 OBJECT 4250000146500001 [PROVED]
static const long long W_0323 = 160803825844219;
// N_GEN 0653 v3v4.lst:701 OBJECT 4444001672577773 [PROVED]
static const long long W_0324 = 27493024038912;
// N_GEN 0655 v3v4.lst:703 OBJECT 0620046773500000 [PROVED]
static const long long W_0325 = 30799076851712;
// N_GEN 0657 v3v4.lst:705 OBJECT 0700137002200000 [PROVED]
static const long long W_0326 = 123704637968468;
// N_GEN 0658 v3v4.lst:707 OBJECT 3410107300150124 [TESTED] N2 L:
// +В1К/СТПАСП=011073 -В1К/В1К=010000 +extra 00000
static const long long W_0327 = 123154883937010;
// N_GEN 0660 v3v4.lst:709 OBJECT 3400107307001362 [TESTED] N2 L:
// +В1К/СТПАСП=011073 -В1К/В1К=010000 +extra 00000
static const long long W_0328 = 551222825503;
// N_GEN 0662 v3v4.lst:711 OBJECT 0010012734151037 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 50000
static const long long W_0329 = 123154414174962;
// N_GEN 0664 v3v4.lst:713 OBJECT 3400103707001362 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0330 = 551534252133;
// N_GEN 0666 v3v4.lst:715 OBJECT 0010015200150145 [PROVED]
static const long long W_0331 = 689131524658;
// N_GEN 0668 v3v4.lst:717 OBJECT 0012016334111062 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0332 = 895030972526;
// N_GEN 0670 v3v4.lst:719 OBJECT 0015014400150156 [PROVED]
static const long long W_0333 = 123154731245581;
// N_GEN 0672 v3v4.lst:721 OBJECT 3400106200420015 [TESTED] N2 L:
// +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
static const long long W_0334 = 18295857808114;
// N_GEN 0674 v3v4.lst:723 OBJECT 0412172606601362 [PROVED]
static const long long W_0335 = 204514808037524;
// N_GEN 0676 v3v4.lst:725 OBJECT 5640052037000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0336 = 689025286483;
// N_GEN 0678 v3v4.lst:727 OBJECT 0012015506700523 [PROVED]
static const long long W_0337 = 123704486973541;
// N_GEN 0680 v3v4.lst:731 OBJECT 3410106200150145 [TESTED] N2 L:
// +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
static const long long W_0338 = 123154732941647;
// N_GEN 0682 v3v4.lst:733 OBJECT 3400106207000517 [TESTED] N2 L:
// +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
static const long long W_0339 = 2336681403350;
// N_GEN 0684 v3v4.lst:735 OBJECT 0042001504121726 [PROVED]
static const long long W_0340 = 29699465806571;
// N_GEN 0686 v3v4.lst:737 OBJECT 0660136207001353 [PROVED]
static const long long W_0341 = 204514908700820;
// N_GEN 0688 v3v4.lst:739 OBJECT 5640052637000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0342 = 2062648648242;
// N_GEN 0691 v3v4.lst:742 OBJECT 0036007734121062 [TESTED] N2 R:
// +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 20000
static const long long W_0343 = 5034094928434;
// N_GEN 0693 v3v4.lst:744 OBJECT 0111202734121062 [TESTED] N2 L:
// +КАЧКА/П16=072027 +extra 10000
static const long long W_0344 = 123154732942072;
// N_GEN 0695 v3v4.lst:746 OBJECT 3400106207001370 [TESTED] N2 L:
// +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
static const long long W_0345 = 123703934362582;
// N_GEN 0699 v3v4.lst:750 OBJECT 3410102104121726 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
static const long long W_0346 = 30242408267921;
// N_GEN 0701 v3v4.lst:752 OBJECT 0670053400100221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0347 = 30792214970368;
// N_GEN 0703 v3v4.lst:754 OBJECT 0700053702200000 [PROVED]
static const long long W_0348 = 204515026141332;
// N_GEN 0704 v3v4.lst:756 OBJECT 5640053537000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0349 = 123703933395011;
// N_GEN 0706 v3v4.lst:758 OBJECT 3410102100360103 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
static const long long W_0350 = 30243908780561;
// N_GEN 0708 v3v4.lst:760 OBJECT 0670066534101021 [TESTED] N2 R:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
static const long long W_0351 = 2061910450720;
// N_GEN 0710 v3v4.lst:762 OBJECT 0036002334121040 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 +literal 00007 +extra 20000
static const long long W_0352 = 620898591264;
// N_GEN 0712 v3v4.lst:764 OBJECT 0011022034121040 [TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0353 = 123154429153424;
// N_GEN 0714 v3v4.lst:766 OBJECT 3400104000110220 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00007 +extra 00000
static const long long W_0354 = 29699572007455;
// N_GEN 0716 v3v4.lst:768 OBJECT 0660137034101037 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0355 = 894736269855;
// N_GEN 0718 v3v4.lst:770 OBJECT 0015012234001037 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0356 = 123704117874788;
// N_GEN 0720 v3v4.lst:772 OBJECT 3410103400150144 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +СОСТАВ/ЯЧЗПЕР=000003 +extra 00000
static const long long W_0357 = 123154363843320;
// N_GEN 0722 v3v4.lst:774 OBJECT 3400103407001370 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +СОСТАВ/ЯЧЗПЕР=000003 +extra 00000
static const long long W_0358 = 240792426381315;
// N_GEN 0724 v3v4.lst:776 OBJECT 6657773302400003 [PROVED]
static const long long W_0359 = 27500606259200;
// N_GEN 0726 v3v4.lst:778 OBJECT 0620137367400000 [PROVED]
static const long long W_0360 = 549763154483;
// N_GEN 0728 v3v4.lst:780 OBJECT 0010000034001063 [TESTED] N2 R: +В1К/R1=011063
// -В1К/В1К=010000 +extra 00000
static const long long W_0361 = 187466699014211;
// N_GEN 0730 v3v4.lst:782 OBJECT 5247777600100103 [PROVED]
static const long long W_0362 = 123154810405227;
// N_GEN 0732 v3v4.lst:784 OBJECT 3400106656400553 [TESTED] N2 L: +В1К/R2=011066
// -В1К/В1К=010000 +extra 00000
static const long long W_0363 = 123704503820344;
// N_GEN 0734 v3v4.lst:786 OBJECT 3410106300360070 [TESTED] N2 L: +В1К/R1=011063
// -В1К/В1К=010000 +extra 00000
static const long long W_0364 = 124047537996339;
// N_GEN 0736 v3v4.lst:788 OBJECT 3415102134001063 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
static const long long W_0365 = 133043401490432;
// N_GEN 0738 v3v4.lst:790 OBJECT 3620022453700000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0366 = 204515344155158;
// N_GEN 0740 v3v4.lst:792 OBJECT 5640056034101026 [TESTED] N2 R:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0367 = 894702715414;
// N_GEN 0742 v3v4.lst:796 OBJECT 0015012034001026 [TESTED] N2 R:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0368 = 895148400747;
// N_GEN 0744 v3v4.lst:798 OBJECT 0015015300120153 [PROVED]
static const long long W_0369 = 123154177589261;
// N_GEN 0746 v3v4.lst:800 OBJECT 3400102100400015 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
static const long long W_0370 = 691994820981;
// N_GEN 0748 v3v4.lst:802 OBJECT 0012043606600565 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0371 = 18295874584949;
// N_GEN 0750 v3v4.lst:804 OBJECT 0412172706600565 [PROVED]
static const long long W_0372 = 18295897686164;
// N_GEN 0752 v3v4.lst:806 OBJECT 0412173036700224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0373 = 123704017199184;
// N_GEN 0754 v3v4.lst:808 OBJECT 3410102600120120 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0374 = 123154276712406;
// N_GEN 0756 v3v4.lst:810 OBJECT 3400102672477726 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0375 = 27492050042922;
// N_GEN 0758 v3v4.lst:812 OBJECT 0620037570100052 [PROVED]
static const long long W_0376 = 123841942689192;
// N_GEN 0760 v3v4.lst:814 OBJECT 3412106300112650 [TESTED] N2 L: +В1К/R1=011063
// -В1К/В1К=010000 +extra 20000
static const long long W_0377 = 27492050731050;
// N_GEN 0762 v3v4.lst:816 OBJECT 0620037572600052 [PROVED]
static const long long W_0378 = 27494097846272;
// N_GEN 0764 v3v4.lst:818 OBJECT 0620056773700000 [PROVED]
static const long long W_0379 = 257286007947682;
// N_GEN 0767 v3v4.lst:821 OBJECT 7240002107000642 [PROVED]
static const long long W_0380 = 123154757976446;
// N_GEN 0769 v3v4.lst:823 OBJECT 3400106346400576 [TESTED] N2 L: +В1К/R1=011063
// -В1К/В1К=010000 +extra 00000
static const long long W_0381 = 30793959800832;
// N_GEN 0771 v3v4.lst:825 OBJECT 0700070702200000 [PROVED]
static const long long W_0382 = 123704503722136;
// N_GEN 0772 v3v4.lst:827 OBJECT 3410106300060230 [TESTED] N2 L: +В1К/R1=011063
// -В1К/В1К=010000 +extra 00000
static const long long W_0383 = 30243908780595;
// N_GEN 0774 v3v4.lst:829 OBJECT 0670066534101063 [TESTED] N2 R: +В1К/R1=011063
// -В1К/В1К=010000 +extra 00000
static const long long W_0384 = 123154514838258;
// N_GEN 0776 v3v4.lst:831 OBJECT 3400104507001362 [TESTED] N2 L:
// +В1К/ШКЛИСТ=011045 -В1К/В1К=010000 +extra 00000
static const long long W_0385 = 550887227955;
// N_GEN 0778 v3v4.lst:833 OBJECT 0010010334001063 [TESTED] N2 R: +В1К/R1=011063
// -В1К/В1К=010000 +extra 00000
static const long long W_0386 = 550887227958;
// N_GEN 0780 v3v4.lst:835 OBJECT 0010010334001066 [TESTED] N2 R: +В1К/R2=011066
// -В1К/В1К=010000 +extra 00000
static const long long W_0387 = 204515680452756;
// N_GEN 0782 v3v4.lst:837 OBJECT 5640060437000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0388 = 2062710178184;
// N_GEN 0784 v3v4.lst:839 OBJECT 0036010306700610 [PROVED]
static const long long W_0389 = 123704554151997;
// N_GEN 0786 v3v4.lst:841 OBJECT 3410106600360075 [TESTED] N2 L: +В1К/R2=011066
// -В1К/В1К=010000 +extra 00000
static const long long W_0390 = 124047537996342;
// N_GEN 0788 v3v4.lst:843 OBJECT 3415102134001066 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
static const long long W_0391 = 136341925462016;
// N_GEN 0790 v3v4.lst:845 OBJECT 3700022402200000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0392 = 123704554156043;
// N_GEN 0791 v3v4.lst:847 OBJECT 3410106600370013 [TESTED] N2 L: +В1К/R2=011066
// -В1К/В1К=010000 +extra 00000
static const long long W_0393 = 29693592068165;
// N_GEN 0793 v3v4.lst:849 OBJECT 0660062400360105 [PROVED]
static const long long W_0394 = 30243908780595;
// N_GEN 0795 v3v4.lst:851 OBJECT 0670066534101063 [TESTED] N2 R: +В1К/R1=011063
// -В1К/В1К=010000 +extra 00000
static const long long W_0395 = 619601133967;
// N_GEN 0797 v3v4.lst:853 OBJECT 0011010306600617 [PROVED]
static const long long W_0396 = 123704561369651;
// N_GEN 0799 v3v4.lst:855 OBJECT 3410106634001063 [TESTED] N2 L: +В1К/R2=011066
// -В1К/В1К=010000 +extra 00000
static const long long W_0397 = 2199290675267;
// N_GEN 0801 v3v4.lst:857 OBJECT 0040001774100103 [PROVED]
static const long long W_0398 = 124047873540645;
// N_GEN 0803 v3v4.lst:861 OBJECT 3415104534001045 [TESTED] N2 L:
// +В1К/ШКЛИСТ=011045 -В1К/В1К=010000 +extra 50000
static const long long W_0399 = 123704511078966;
// N_GEN 0805 v3v4.lst:863 OBJECT 3410106334121066 [TESTED] N2 L: +В1К/R1=011063
// -В1К/В1К=010000 +extra 00000
static const long long W_0400 = 29693599318579;
// N_GEN 0807 v3v4.lst:865 OBJECT 0660062434101063 [TESTED] N2 R: +В1К/R1=011063
// -В1К/В1К=010000 +extra 00000
static const long long W_0401 = 123498397368757;
// N_GEN 0809 v3v4.lst:867 OBJECT 3405106606600665 [TESTED] N2 L: +В1К/R2=011066
// -В1К/В1К=010000 +extra 50000
static const long long W_0402 = 123704503742578;
// N_GEN 0811 v3v4.lst:869 OBJECT 3410106300130162 [TESTED] N2 L: +В1К/R1=011063
// -В1К/В1К=010000 +extra 00000
static const long long W_0403 = 123154749718925;
// N_GEN 0813 v3v4.lst:871 OBJECT 3400106307000615 [TESTED] N2 L: +В1К/R1=011063
// -В1К/В1К=010000 +extra 00000
static const long long W_0404 = 123703933313167;
// N_GEN 0815 v3v4.lst:873 OBJECT 3410102100120217 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
static const long long W_0405 = 29693304307635;
// N_GEN 0817 v3v4.lst:875 OBJECT 0660060266577663 [PROVED]
static const long long W_0406 = 27500589481984;
// N_GEN 0819 v3v4.lst:877 OBJECT 0620137267400000 [PROVED]
static const long long W_0407 = 240244366049665;
// N_GEN 0821 v3v4.lst:879 OBJECT 6650010006200601 [PROVED]
static const long long W_0408 = 244091583201717;
// N_GEN 0823 v3v4.lst:881 OBJECT 6740000007000665 [PROVED]
static const long long W_0409 = 123154805588511;
// N_GEN 0825 v3v4.lst:883 OBJECT 3400106634101037 [TESTED] N2 L: +В1К/R2=011066
// -В1К/В1К=010000 +extra 00000
static const long long W_0410 = 619936711073;
// N_GEN 0827 v3v4.lst:885 OBJECT 0011012706700641 [PROVED]
static const long long W_0411 = 187466660839837;
// N_GEN 0829 v3v4.lst:887 OBJECT 5247777356400635 [PROVED]
static const long long W_0412 = 136341925462016;
// N_GEN 0831 v3v4.lst:889 OBJECT 3700022402200000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0413 = 2062710178211;
// N_GEN 0832 v3v4.lst:891 OBJECT 0036010306700643 [PROVED]
static const long long W_0414 = 123704554151997;
// N_GEN 0834 v3v4.lst:893 OBJECT 3410106600360075 [TESTED] N2 L: +В1К/R2=011066
// -В1К/В1К=010000 +extra 00000
static const long long W_0415 = 124047537996342;
// N_GEN 0836 v3v4.lst:895 OBJECT 3415102134001066 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
static const long long W_0416 = 133043401490432;
// N_GEN 0838 v3v4.lst:897 OBJECT 3620022453700000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0417 = 257285805375488;
// N_GEN 0840 v3v4.lst:899 OBJECT 7240000502200000 [PROVED]
static const long long W_0418 = 204521921577147;
// N_GEN 0841 v3v4.lst:901 OBJECT 5640137037000273 [TESTED] N2 R:
// +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
static const long long W_0419 = 123704252076150;
// N_GEN 0843 v3v4.lst:903 OBJECT 3410104400110166 [TESTED] N2 L:
// +В1К/ЯЧРОСП=011044 -В1К/В1К=010000 +extra 00000
static const long long W_0420 = 123841698386486;
// N_GEN 0845 v3v4.lst:905 OBJECT 3412104434151066 [TESTED] N2 L:
// +В1К/ЯЧРОСП=011044 -В1К/В1К=010000 +extra 20000
static const long long W_0421 = 123154498061042;
// N_GEN 0847 v3v4.lst:907 OBJECT 3400104407001362 [TESTED] N2 L:
// +В1К/ЯЧРОСП=011044 -В1К/В1К=010000 +extra 00000
static const long long W_0422 = 204516267655316;
// N_GEN 0849 v3v4.lst:909 OBJECT 5640064737000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0423 = 349152412085;
// N_GEN 0851 v3v4.lst:911 OBJECT 0005051306600665 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 50000
static const long long W_0424 = 552179110436;
// N_GEN 0853 v3v4.lst:913 OBJECT 0010022034111044 [TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 00000
static const long long W_0425 = 123841704677443;
// N_GEN 0855 v3v4.lst:915 OBJECT 3412104464150103 [TESTED] N2 L:
// +В1К/ЯЧРОСП=011044 -В1К/В1К=010000 +extra 20000
static const long long W_0426 = 123154498061048;
// N_GEN 0857 v3v4.lst:917 OBJECT 3400104407001370 [TESTED] N2 L:
// +В1К/ЯЧРОСП=011044 -В1К/В1К=010000 +extra 00000
static const long long W_0427 = 187466631905425;
// N_GEN 0859 v3v4.lst:919 OBJECT 5247777200100221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0428 = 628994727958;
// N_GEN 0861 v3v4.lst:921 OBJECT 0011116300360026 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0429 = 124047856763428;
// N_GEN 0863 v3v4.lst:923 OBJECT 3415104434001044 [TESTED] N2 L:
// +В1К/ЯЧРОСП=011044 -В1К/В1К=010000 +extra 50000
static const long long W_0430 = 123703765622807;
// N_GEN 0865 v3v4.lst:927 OBJECT 3410100700360027 [TESTED] N2 L:
// +В1К/УСТ=011007 -В1К/В1К=010000 +extra 00000
static const long long W_0431 = 124047856763428;
// N_GEN 0867 v3v4.lst:929 OBJECT 3415104434001044 [TESTED] N2 L:
// +В1К/ЯЧРОСП=011044 -В1К/В1К=010000 +extra 50000
static const long long W_0432 = 204516435427476;
// N_GEN 0869 v3v4.lst:931 OBJECT 5640066137000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0433 = 349622174134;
// N_GEN 0871 v3v4.lst:933 OBJECT 0005054706600666 [TESTED] N2 L:
// +ДИСП70/П12=000547 +extra 50000
static const long long W_0434 = 123704554151996;
// N_GEN 0873 v3v4.lst:935 OBJECT 3410106600360074 [TESTED] N2 L: +В1К/R2=011066
// -В1К/В1К=010000 +extra 00000
static const long long W_0435 = 124047537996342;
// N_GEN 0875 v3v4.lst:937 OBJECT 3415102134001066 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
static const long long W_0436 = 133043401490432;
// N_GEN 0877 v3v4.lst:939 OBJECT 3620022453700000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0437 = 257285773066658;
// N_GEN 0879 v3v4.lst:941 OBJECT 7240000307000642 [PROVED]
static const long long W_0438 = 275427586245145;
// N_GEN 0881 v3v4.lst:943 OBJECT 7647777334101031 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
static const long long W_0439 = 18227194233369;
// N_GEN 0883 v3v4.lst:945 OBJECT 0411173134001031 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
static const long long W_0440 = 549763154483;
// N_GEN 0885 v3v4.lst:947 OBJECT 0010000034001063 [TESTED] N2 R: +В1К/R1=011063
// -В1К/В1К=010000 +extra 00000
static const long long W_0441 = 123704555798976;
// N_GEN 0887 v3v4.lst:949 OBJECT 3410106606600700 [TESTED] N2 L: +В1К/R2=011066
// -В1К/В1К=010000 +extra 00000
static const long long W_0442 = 2062732493366;
// N_GEN 0889 v3v4.lst:951 OBJECT 0036010434001066 [TESTED] N2 R: +В1К/R2=011066
// -В1К/В1К=010000 +extra 00000
static const long long W_0443 = 1717987041388;
// N_GEN 0891 v3v4.lst:953 OBJECT 0031000000360154 [PROVED]
static const long long W_0444 = 27502369107973;
// N_GEN 0893 v3v4.lst:955 OBJECT 0620154474170005 [PROVED]
static const long long W_0445 = 1719068045875;
// N_GEN 0895 v3v4.lst:957 OBJECT 0031010034131063 [TESTED] N2 R: +В1К/R1=011063
// -В1К/В1К=010000 +extra 30000
static const long long W_0446 = 123154749522361;
// N_GEN 0897 v3v4.lst:959 OBJECT 3400106306200671 [TESTED] N2 L: +В1К/R1=011063
// -В1К/В1К=010000 +extra 00000
static const long long W_0447 = 280925221486592;
// N_GEN 0899 v3v4.lst:961 OBJECT 7770000002200000 [PROVED]
static const long long W_0448 = 123704503820357;
// N_GEN 0901 v3v4.lst:964 OBJECT 3410106300360105 [TESTED] N2 L: +В1К/R1=011063
// -В1К/В1К=010000 +extra 00000
static const long long W_0449 = 895273194009;
// N_GEN 0903 v3v4.lst:966 OBJECT 0015016234151031 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 50000
static const long long W_0450 = 123154313511666;
// N_GEN 0905 v3v4.lst:968 OBJECT 3400103107001362 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
static const long long W_0451 = 123154755256857;
// N_GEN 0907 v3v4.lst:970 OBJECT 3400106334101031 [TESTED] N2 L: +В1К/R1=011063
// -В1К/В1К=010000 +extra 00000
static const long long W_0452 = 18227211010585;
// N_GEN 0909 v3v4.lst:972 OBJECT 0411173234001031 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
static const long long W_0453 = 169332510032327;
// N_GEN 0911 v3v4.lst:974 OBJECT 4640071407000707 [PROVED]
static const long long W_0454 = 123154757976920;
// N_GEN 0913 v3v4.lst:976 OBJECT 3400106346401530 [TESTED] N2 L: +В1К/R1=011063
// -В1К/В1К=010000 +extra 00000
static const long long W_0455 = 204516821303444;
// N_GEN 0915 v3v4.lst:978 OBJECT 5640071037000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0456 = 187466548007271;
// N_GEN 0917 v3v4.lst:980 OBJECT 5247776500050547 [TESTED] N2 R:
// +ДИСП70/П12=000547 +extra 50000
static const long long W_0457 = 29701098734134;
// N_GEN 0919 v3v4.lst:982 OBJECT 0660152334101066 [TESTED] N2 R: +В1К/R2=011066
// -В1К/В1К=010000 +extra 00000
static const long long W_0458 = 2062598328849;
// N_GEN 0921 v3v4.lst:984 OBJECT 0036007434151021 [TESTED] N2 R:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
static const long long W_0459 = 123154806341780;
// N_GEN 0923 v3v4.lst:986 OBJECT 3400106637000224 [TESTED] N2 L: +В1К/R2=011066
// -В1К/В1К=010000 +extra 00000
static const long long W_0460 = 123704503717993;
// N_GEN 0925 v3v4.lst:988 OBJECT 3410106300050151 [TESTED] N2 L: +В1К/R1=011063
// -В1К/В1К=010000 +extra 00000
static const long long W_0461 = 29694152966707;
// N_GEN 0927 v3v4.lst:992 OBJECT 0660066534101063 [TESTED] N2 R: +В1К/R1=011063
// -В1К/В1К=010000 +extra 00000
static const long long W_0462 = 2062329893401;
// N_GEN 0929 v3v4.lst:994 OBJECT 0036005434151031 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 50000
static const long long W_0463 = 123154313511666;
// N_GEN 0931 v3v4.lst:996 OBJECT 3400103107001362 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
static const long long W_0464 = 169324798050833;
// N_GEN 0933 v3v4.lst:998 OBJECT 4640000034101021 [TESTED] N2 R:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
static const long long W_0465 = 18295857840596;
// N_GEN 0935 v3v4.lst:1000 OBJECT 0412172606700724 [PROVED]
static const long long W_0466 = 551608648227;
// N_GEN 0937 v3v4.lst:1002 OBJECT 0010015634001043 [TESTED] N2 R:
// +В1К/ЯЧАВОС=011043 -В1К/В1К=010000 +extra 00000
static const long long W_0467 = 30799110406144;
// N_GEN 0939 v3v4.lst:1004 OBJECT 0700137202200000 [PROVED]
static const long long W_0468 = 186925080150016;
// N_GEN 0940 v3v4.lst:1006 OBJECT 5240074300100000 [PROVED]
static const long long W_0469 = 123154481283544;
// N_GEN 0942 v3v4.lst:1008 OBJECT 3400104307000730 [TESTED] N2 L:
// +В1К/ЯЧАВОС=011043 -В1К/В1К=010000 +extra 00000
static const long long W_0470 = 240243309085168;
// N_GEN 0944 v3v4.lst:1010 OBJECT 6650000106200760 [PROVED]
static const long long W_0471 = 244641348321759;
// N_GEN 0946 v3v4.lst:1012 OBJECT 6750000052400737 [PROVED]
static const long long W_0472 = 550887227958;
// N_GEN 0948 v3v4.lst:1014 OBJECT 0010010334001066 [TESTED] N2 R:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0473 = 204517123293332;
// N_GEN 0950 v3v4.lst:1016 OBJECT 5640073237000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0474 = 257285754576963;
// N_GEN 0952 v3v4.lst:1018 OBJECT 7240000200360103 [PROVED]
static const long long W_0475 = 27487801933824;
// N_GEN 0954 v3v4.lst:1020 OBJECT 0620000052700000 [PROVED]
static const long long W_0476 = 123704554151997;
// N_GEN 0956 v3v4.lst:1022 OBJECT 3410106600360075 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0477 = 124047537996342;
// N_GEN 0958 v3v4.lst:1024 OBJECT 3415102134001066 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
static const long long W_0478 = 136341925462016;
// N_GEN 0960 v3v4.lst:1026 OBJECT 3700022402200000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0479 = 123704554152002;
// N_GEN 0961 v3v4.lst:1028 OBJECT 3410106600360102 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0480 = 30243590013494;
// N_GEN 0963 v3v4.lst:1030 OBJECT 0670064234101066 [TESTED] N2 R:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0481 = 2062557433923;
// N_GEN 0965 v3v4.lst:1032 OBJECT 0036007200150103 [PROVED]
static const long long W_0482 = 124047839986211;
// N_GEN 0967 v3v4.lst:1034 OBJECT 3415104334001043 [TESTED] N2 L:
// +В1К/ЯЧАВОС=011043 -В1К/В1К=010000 +extra 50000
static const long long W_0483 = 240792494473706;
// N_GEN 0969 v3v4.lst:1036 OBJECT 6657773706200752 [PROVED]
static const long long W_0484 = 244641347305476;
// N_GEN 0971 v3v4.lst:1038 OBJECT 6750000046500004 [PROVED]
static const long long W_0485 = 186925132284376;
// N_GEN 0973 v3v4.lst:1040 OBJECT 5240074607000730 [PROVED]
static const long long W_0486 = 123704554152003;
// N_GEN 0975 v3v4.lst:1042 OBJECT 3410106600360103 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0487 = 29693826847051;
// N_GEN 0977 v3v4.lst:1044 OBJECT 0660064200050513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 50000
static const long long W_0488 = 29693834199606;
// N_GEN 0979 v3v4.lst:1046 OBJECT 0660064234101066 [TESTED] N2 R:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0489 = 2062458552802;
// N_GEN 0981 v3v4.lst:1048 OBJECT 0036006407000742 [PROVED]
static const long long W_0490 = 240792762909142;
// N_GEN 0983 v3v4.lst:1050 OBJECT 6657775706200726 [PROVED]
static const long long W_0491 = 244641347305474;
// N_GEN 0985 v3v4.lst:1052 OBJECT 6750000046500002 [PROVED]
static const long long W_0492 = 186925249724888;
// N_GEN 0987 v3v4.lst:1056 OBJECT 5240075507000730 [PROVED]
static const long long W_0493 = 123704554152005;
// N_GEN 0989 v3v4.lst:1058 OBJECT 3410106600360105 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0494 = 30243590013494;
// N_GEN 0991 v3v4.lst:1060 OBJECT 0670064234101066 [TESTED] N2 R:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0495 = 894613324258;
// N_GEN 0993 v3v4.lst:1062 OBJECT 0015011307000742 [PROVED]
static const long long W_0496 = 240243577520630;
// N_GEN 0995 v3v4.lst:1064 OBJECT 6650002106200766 [PROVED]
static const long long W_0497 = 244641347305473;
// N_GEN 0997 v3v4.lst:1066 OBJECT 6750000046500001 [PROVED]
static const long long W_0498 = 186925350388184;
// N_GEN 0999 v3v4.lst:1068 OBJECT 5240076307000730 [PROVED]
static const long long W_0499 = 123704554152015;
// N_GEN 1001 v3v4.lst:1070 OBJECT 3410106600360117 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0500 = 30243590013494;
// N_GEN 1003 v3v4.lst:1072 OBJECT 0670064234101066 [TESTED] N2 R:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0501 = 2062257226210;
// N_GEN 1005 v3v4.lst:1074 OBJECT 0036005007000742 [PROVED]
static const long long W_0502 = 240792293147042;
// N_GEN 1007 v3v4.lst:1076 OBJECT 6657772306200642 [PROVED]
static const long long W_0503 = 244641347338233;
// N_GEN 1009 v3v4.lst:1078 OBJECT 6750000046577771 [PROVED]
static const long long W_0504 = 27494813958144;
// N_GEN 1011 v3v4.lst:1080 OBJECT 0620064247500000 [PROVED]
static const long long W_0505 = 30799110406144;
// N_GEN 1013 v3v4.lst:1082 OBJECT 0700137202200000 [PROVED]
static const long long W_0506 = 123704168190039;
// N_GEN 1016 v3v4.lst:1086 OBJECT 3410103700110127 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0507 = 257285991138028;
// N_GEN 1018 v3v4.lst:1088 OBJECT 7240002006701354 [PROVED]
static const long long W_0508 = 169324801818624;
// N_GEN 1020 v3v4.lst:1090 OBJECT 4640000052400000 [PROVED]
static const long long W_0509 = 549756863071;
// N_GEN 1022 v3v4.lst:1092 OBJECT 0010000004001137 [PROVED]
static const long long W_0510 = 550887227958;
// N_GEN 1024 v3v4.lst:1094 OBJECT 0010010334001066 [TESTED] N2 R:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0511 = 13232636417;
// N_GEN 1026 v3v4.lst:1096 OBJECT 0000142456401001 [TESTED] N2 L:
// +ДИСП70/Р4=001424 +extra 00000
static const long long W_0512 = 136341925462016;
// N_GEN 1028 v3v4.lst:1098 OBJECT 3700022402200000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0513 = 18295857808106;
// N_GEN 1029 v3v4.lst:1100 OBJECT 0412172606601352 [PROVED]
static const long long W_0514 = 123703933395013;
// N_GEN 1031 v3v4.lst:1102 OBJECT 3410102100360105 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
static const long long W_0515 = 30247130006033;
// N_GEN 1033 v3v4.lst:1104 OBJECT 0670116534101021 [TESTED] N2 R:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
static const long long W_0516 = 349622174216;
// N_GEN 1035 v3v4.lst:1106 OBJECT 0005054706601010 [TESTED] N2 L:
// +ДИСП70/П12=000547 +extra 50000
static const long long W_0517 = 123704554151996;
// N_GEN 1037 v3v4.lst:1108 OBJECT 3410106600360074 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0518 = 124047537996342;
// N_GEN 1039 v3v4.lst:1110 OBJECT 3415102134001066 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
static const long long W_0519 = 204517827936404;
// N_GEN 1041 v3v4.lst:1112 OBJECT 5640100437000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0520 = 240792226038349;
// N_GEN 1047 v3v4.lst:1118 OBJECT 6657771706201115 [PROVED]
static const long long W_0521 = 244091595685937;
// N_GEN 1049 v3v4.lst:1122 OBJECT 6740000066500061 [PROVED]
static const long long W_0522 = 123704554070083;
// N_GEN 1051 v3v4.lst:1124 OBJECT 3410106600120103 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0523 = 29699346669577;
// N_GEN 1053 v3v4.lst:1126 OBJECT 0660135300420011 [PROVED]
static const long long W_0524 = 620372886053;
// N_GEN 1055 v3v4.lst:1128 OBJECT 0011016106601045 [PROVED]
static const long long W_0525 = 549756403712;
// N_GEN 1058 v3v4.lst:1131 OBJECT 0010000002200000 [PROVED]
static const long long W_0526 = 124048108421683;
// N_GEN 1059 v3v4.lst:1133 OBJECT 3415106334001063 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 50000
static const long long W_0527 = 18152127431189;
// N_GEN 1061 v3v4.lst:1135 OBJECT 0410113706701025 [PROVED]
static const long long W_0528 = 240792863572514;
// N_GEN 1063 v3v4.lst:1137 OBJECT 6657776506201042 [PROVED]
static const long long W_0529 = 244091595718649;
// N_GEN 1065 v3v4.lst:1139 OBJECT 6740000066577771 [PROVED]
static const long long W_0530 = 27496764309504;
// N_GEN 1067 v3v4.lst:1141 OBJECT 0620102667500000 [PROVED]
static const long long W_0531 = 27500333662208;
// N_GEN 1069 v3v4.lst:1143 OBJECT 0620135347500000 [PROVED]
static const long long W_0532 = 169874565104126;
// N_GEN 1071 v3v4.lst:1145 OBJECT 4650000107000776 [PROVED]
static const long long W_0533 = 240792745082880;
// N_GEN 1073 v3v4.lst:1147 OBJECT 6657775602200000 [PROVED]
static const long long W_0534 = 240793031344875;
// N_GEN 1074 v3v4.lst:1149 OBJECT 6657777706201353 [PROVED]
static const long long W_0535 = 244641337319433;
// N_GEN 1076 v3v4.lst:1151 OBJECT 6750000000420011 [PROVED]
static const long long W_0536 = 620389663467;
// N_GEN 1078 v3v4.lst:1153 OBJECT 0011016206601353 [PROVED]
static const long long W_0537 = 125619338280960;
// N_GEN 1080 v3v4.lst:1155 OBJECT 3444001002200000 [PROVED]
static const long long W_0538 = 2336630001995;
// N_GEN 1081 v3v4.lst:1157 OBJECT 0042001200050513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 50000
static const long long W_0539 = 30245655314433;
// N_GEN 1083 v3v4.lst:1159 OBJECT 0670103542500001 [PROVED]
static const long long W_0540 = 2199192863258;
// N_GEN 1085 v3v4.lst:1161 OBJECT 0040001207001032 [PROVED]
static const long long W_0541 = 20134981829171;
// N_GEN 1087 v3v4.lst:1163 OBJECT 0445001234101063 [TESTED] N2 R:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0542 = 177106725110326;
// N_GEN 1089 v3v4.lst:1165 OBJECT 5021173734001066 [TESTED] N2 R:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0543 = 141296280851423;
// N_GEN 1091 v3v4.lst:1167 OBJECT 4010103250151737 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00001 +extra 00000
static const long long W_0544 = 176625688826422;
// N_GEN 1093 v3v4.lst:1169 OBJECT 5012173734151066 [TESTED] N2 R:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 50000
static const long long W_0545 = 140746516333052;
// N_GEN 1095 v3v4.lst:1171 OBJECT 4000103207000774 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00001 +extra 00000
static const long long W_0546 = 2336613240946;
// N_GEN 1097 v3v4.lst:1173 OBJECT 0042001100110162 [PROVED]
static const long long W_0547 = 29699346583665;
// N_GEN 1099 v3v4.lst:1175 OBJECT 0660135300150161 [PROVED]
static const long long W_0548 = 2199176086014;
// N_GEN 1101 v3v4.lst:1177 OBJECT 0040001107000776 [PROVED]
static const long long W_0549 = 2336613240946;
// N_GEN 1103 v3v4.lst:1179 OBJECT 0042001100110162 [PROVED]
static const long long W_0550 = 30246837059583;
// N_GEN 1105 v3v4.lst:1181 OBJECT 0670114376477777 [PROVED]
static const long long W_0551 = 123704555131881;
// N_GEN 1107 v3v4.lst:1183 OBJECT 3410106604151751 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0552 = 18296176607979;
// N_GEN 1109 v3v4.lst:1187 OBJECT 0412175106701353 [PROVED]
static const long long W_0553 = 123704554074222;
// N_GEN 1111 v3v4.lst:1189 OBJECT 3410106600130156 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0554 = 620289000171;
// N_GEN 1113 v3v4.lst:1191 OBJECT 0011015406601353 [PROVED]
static const long long W_0555 = 123704555144169;
// N_GEN 1115 v3v4.lst:1193 OBJECT 3410106604201751 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0556 = 2062698938931;
// N_GEN 1117 v3v4.lst:1195 OBJECT 0036010234001063 [TESTED] N2 R:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0557 = 2063336473141;
// N_GEN 1119 v3v4.lst:1197 OBJECT 0036015034001065 [TESTED] N2 R:
// +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
static const long long W_0558 = 99505718460538;
// N_GEN 1121 v3v4.lst:1199 OBJECT 2647777300100172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 00000
static const long long W_0559 = 2061988003851;
// N_GEN 1123 v3v4.lst:1201 OBJECT 0036003004000013 [PROVED]
static const long long W_0560 = 273778402689570;
// N_GEN 1125 v3v4.lst:1203 OBJECT 7620000034101042 [TESTED] N2 R:
// +В1К/ЯЧМЛ=011041 +literal 00001 +extra 00000
static const long long W_0561 = 18210847654496;
// N_GEN 1127 v3v4.lst:1205 OBJECT 0411001306601140 [PROVED]
static const long long W_0562 = 123841944420921;
// N_GEN 1129 v3v4.lst:1207 OBJECT 3412106306601071 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 20000
static const long long W_0563 = 18142126530632;
// N_GEN 1131 v3v4.lst:1209 OBJECT 0410001300360110 [PROVED]
static const long long W_0564 = 17592377967155;
// N_GEN 1133 v3v4.lst:1211 OBJECT 0400001334101063 [TESTED] N2 R:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0565 = 2062799602227;
// N_GEN 1135 v3v4.lst:1213 OBJECT 0036011034001063 [TESTED] N2 R:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0566 = 187466750951984;
// N_GEN 1137 v3v4.lst:1215 OBJECT 5250000106201060 [PROVED]
static const long long W_0567 = 105003362091563;
// N_GEN 1139 v3v4.lst:1217 OBJECT 2770000006201053 [PROVED]
static const long long W_0568 = 280925222732472;
// N_GEN 1141 v3v4.lst:1219 OBJECT 7770000007001270 [PROVED]
static const long long W_0569 = 13221527563;
// N_GEN 1143 v3v4.lst:1221 OBJECT 0000142404100013 [TESTED] N2 L:
// +ДИСП70/Р4=001424 +extra 00000
static const long long W_0570 = 2062625591307;
// N_GEN 1145 v3v4.lst:1223 OBJECT 0036007604150013 [PROVED]
static const long long W_0571 = 17592386912256;
// N_GEN 1147 v3v4.lst:1225 OBJECT 0400001376200000 [PROVED]
static const long long W_0572 = 124047816957963;
// N_GEN 1149 v3v4.lst:1227 OBJECT 3415104204120013 [TESTED] N2 L:
// +В1К/ЯЧМЛ=011041 +literal 00001 +extra 50000
static const long long W_0573 = 124048117399552;
// N_GEN 1151 v3v4.lst:1229 OBJECT 3415106376200000 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 50000
static const long long W_0574 = 123154470044182;
// N_GEN 1153 v3v4.lst:1231 OBJECT 3400104234101026 [TESTED] N2 L:
// +В1К/ЯЧМЛ=011041 +literal 00001 +extra 00000
static const long long W_0575 = 2063398044175;
// N_GEN 1155 v3v4.lst:1233 OBJECT 0036015406701017 [PROVED]
static const long long W_0576 = 133600141934635;
// N_GEN 1157 v3v4.lst:1235 OBJECT 3630106500100053 [TESTED] N2 L:
// +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
static const long long W_0577 = 123773208166927;
// N_GEN 1159 v3v4.lst:1237 OBJECT 3411106206601017 [TESTED] N2 L:
// +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 10000
static const long long W_0578 = 123841933214258;
// N_GEN 1161 v3v4.lst:1239 OBJECT 3412106234001062 [TESTED] N2 L:
// +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 20000
static const long long W_0579 = 257299250827278;
// N_GEN 1163 v3v4.lst:1241 OBJECT 7240144634450016 [PROVED]
static const long long W_0580 = 246840360558698;
// N_GEN 1165 v3v4.lst:1243 OBJECT 7010000000360152 [PROVED]
static const long long W_0581 = 123841977975369;
// N_GEN 1167 v3v4.lst:1245 OBJECT 3412106506601111 [TESTED] N2 L:
// +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 20000
static const long long W_0582 = 246840360558680;
// N_GEN 1169 v3v4.lst:1247 OBJECT 7010000000360130 [PROVED]
static const long long W_0583 = 620522242063;
// N_GEN 1171 v3v4.lst:1251 OBJECT 0011017200400017 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0584 = 266425648022084;
// N_GEN 1173 v3v4.lst:1253 OBJECT 7445001607001104 [PROVED]
static const long long W_0585 = 246840360474159;
// N_GEN 1175 v3v4.lst:1255 OBJECT 7010000000113057 [TESTED] N2 R:
// +ДИСП70/Е42П1=003057 +extra 10000
static const long long W_0586 = 246290604744789;
// N_GEN 1177 v3v4.lst:1257 OBJECT 7000000000360125 [PROVED]
static const long long W_0587 = 628996408043;
// N_GEN 1179 v3v4.lst:1259 OBJECT 0011116306701353 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0588 = 30795167760384;
// N_GEN 1181 v3v4.lst:1261 OBJECT 0700101702200000 [PROVED]
static const long long W_0589 = 123704555078239;
// N_GEN 1185 v3v4.lst:1266 OBJECT 3410106604001137 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0590 = 29699358720592;
// N_GEN 1187 v3v4.lst:1268 OBJECT 0660135356401120 [PROVED]
static const long long W_0591 = 136341925462016;
// N_GEN 1189 v3v4.lst:1270 OBJECT 3700022402200000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0592 = 18152126714843;
// N_GEN 1190 v3v4.lst:1272 OBJECT 0410113704111733 [PROVED]
static const long long W_0593 = 30249103426143;
// N_GEN 1192 v3v4.lst:1274 OBJECT 0670135304101137 [PROVED]
static const long long W_0594 = 1128839971563;
// N_GEN 1194 v3v4.lst:1276 OBJECT 0020332406601353 [TESTED] N2 L:
// +ДИСП70/П27=003324 +extra 00000
static const long long W_0595 = 2062849933875;
// N_GEN 1196 v3v4.lst:1278 OBJECT 0036011334001063 [TESTED] N2 R:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0596 = 125619465764878;
// N_GEN 1202 v3v4.lst:1284 OBJECT 3444001750440016 [PROVED]
static const long long W_0597 = 2336630006013;
// N_GEN 1204 v3v4.lst:1286 OBJECT 0042001200060375 [TESTED] N2 R:
// +ДИСП70/П5=000375 +extra 60000
static const long long W_0598 = 29696896696321;
// N_GEN 1206 v3v4.lst:1288 OBJECT 0660113076500001 [PROVED]
static const long long W_0599 = 258385132453888;
// N_GEN 1208 v3v4.lst:1290 OBJECT 7257777202200000 [PROVED]
static const long long W_0600 = 2336697212989;
// N_GEN 1209 v3v4.lst:1292 OBJECT 0042001600360075 [PROVED]
static const long long W_0601 = 2199272849475;
// N_GEN 1211 v3v4.lst:1294 OBJECT 0040001670100103 [PROVED]
static const long long W_0602 = 264785303175713;
// N_GEN 1216 v3v4.lst:1299 OBJECT 7415104174001041 [TESTED] N2 L:
// +В1К/ЯЧМЛ=011041 -В1К/В1К=010000 +extra 50000
static const long long W_0603 = 562978030192;
// N_GEN 1218 v3v4.lst:1301 OBJECT 0010142406601160 [TESTED] N2 L:
// +ДИСП70/Р4=001424 +extra 00000
static const long long W_0604 = 123704503820385;
// N_GEN 1220 v3v4.lst:1303 OBJECT 3410106300360141 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0605 = 769117913875;
// N_GEN 1222 v3v4.lst:1305 OBJECT 0013142300001423 [TESTED] N2 L:
// +ДИСП70/Р3=001423 +extra 30000
static const long long W_0606 = 30796795150336;
// N_GEN 1224 v3v4.lst:1307 OBJECT 0700116002200000 [PROVED]
static const long long W_0607 = 0;
// N_GEN 1225 v3v4.lst:1309 OBJECT 0000000000000000 [PROVED]
static const long long W_0608 = 123704511189007;
// N_GEN 1226 v3v4.lst:1310 OBJECT 3410106334450017 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0609 = 264785319952930;
// N_GEN 1228 v3v4.lst:1312 OBJECT 7415104274001042 [TESTED] N2 L:
// +В1К/ЯЧМЛ=011041 +literal 00001 +extra 50000
static const long long W_0610 = 30795167760384;
// N_GEN 1230 v3v4.lst:1316 OBJECT 0700101702200000 [PROVED]
static const long long W_0611 = 160803821076495;
// N_GEN 1231 v3v4.lst:1318 OBJECT 4444001650440017 [PROVED]
static const long long W_0612 = 549763154483;
// N_GEN 1233 v3v4.lst:1320 OBJECT 0010000034001063 [TESTED] N2 R:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0613 = 187466558079591;
// N_GEN 1235 v3v4.lst:1322 OBJECT 5247776546401147 [PROVED]
static const long long W_0614 = 30800603578368;
// N_GEN 1237 v3v4.lst:1324 OBJECT 0700152302200000 [PROVED]
static const long long W_0615 = 248764672655370;
// N_GEN 1238 v3v4.lst:1326 OBJECT 7044001174440012 [PROVED]
static const long long W_0616 = 687196537579;
// N_GEN 1240 v3v4.lst:1328 OBJECT 0012000006601353 [PROVED]
static const long long W_0617 = 2062861173483;
// N_GEN 1242 v3v4.lst:1330 OBJECT 0036011406701353 [PROVED]
static const long long W_0618 = 123704520081408;
// N_GEN 1244 v3v4.lst:1332 OBJECT 3410106376400000 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0619 = 620205113966;
// N_GEN 1246 v3v4.lst:1334 OBJECT 0011014706601156 [PROVED]
static const long long W_0620 = 123704503723759;
// N_GEN 1248 v3v4.lst:1336 OBJECT 3410106300063357 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0621 = 30247021576193;
// N_GEN 1250 v3v4.lst:1338 OBJECT 0670115676400001 [PROVED]
static const long long W_0622 = 123704503750758;
// N_GEN 1252 v3v4.lst:1340 OBJECT 3410106300150146 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0623 = 2062111736371;
// N_GEN 1254 v3v4.lst:1342 OBJECT 0036003734001063 [TESTED] N2 R:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0624 = 123704537382926;
// N_GEN 1256 v3v4.lst:1344 OBJECT 3410106500400016 [TESTED] N2 L:
// +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
static const long long W_0625 = 246841357685288;
// N_GEN 1258 v3v4.lst:1346 OBJECT 7010007334151050 [TESTED] N2 R:
// +В1К/УКАЗДВ=011050 -В1К/В1К=010000 +extra 50000
static const long long W_0626 = 27498343464960;
// N_GEN 1260 v3v4.lst:1348 OBJECT 0620116477500000 [PROVED]
static const long long W_0627 = 246978789834752;
// N_GEN 1262 v3v4.lst:1350 OBJECT 7012007302200000 [PROVED]
static const long long W_0628 = 123154565169679;
// N_GEN 1263 v3v4.lst:1352 OBJECT 3400105007001017 [TESTED] N2 L:
// +В1К/УКАЗДВ=011050 -В1К/В1К=010000 +extra 00000
static const long long W_0629 = 2336613245042;
// N_GEN 1266 v3v4.lst:1355 OBJECT 0042001100120162 [PROVED]
static const long long W_0630 = 30248481620082;
// N_GEN 1268 v3v4.lst:1357 OBJECT 0670130600100162 [PROVED]
static const long long W_0631 = 17609032613891;
// N_GEN 1270 v3v4.lst:1359 OBJECT 0400175410440003 [PROVED]
static const long long W_0632 = 551252131840;
// N_GEN 1272 v3v4.lst:1361 OBJECT 0010013114000000 [PROVED]
static const long long W_0633 = 46729261096962;
// N_GEN 1274 v3v4.lst:1363 OBJECT 1250000100420002 [PROVED]
static const long long W_0634 = 624466526904;
// N_GEN 1276 v3v4.lst:1365 OBJECT 0011054506601270 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0635 = 46729261096962;
// N_GEN 1278 v3v4.lst:1367 OBJECT 1250000100420002 [PROVED]
static const long long W_0636 = 624466526904;
// N_GEN 1280 v3v4.lst:1369 OBJECT 0011054506601270 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0637 = 551268954112;
// N_GEN 1282 v3v4.lst:1371 OBJECT 0010013214130000 [PROVED]
static const long long W_0638 = 52776565112784;
// N_GEN 1284 v3v4.lst:1373 OBJECT 1400000032477720 [PROVED]
static const long long W_0639 = 123703934342102;
// N_GEN 1286 v3v4.lst:1375 OBJECT 3410102104051726 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
static const long long W_0640 = 29699353903633;
// N_GEN 1288 v3v4.lst:1377 OBJECT 0660135334101021 [TESTED] N2 R:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
static const long long W_0641 = 345427870340;
// N_GEN 1290 v3v4.lst:1381 OBJECT 0005015506601204 [PROVED]
static const long long W_0642 = 18158531416131;
// N_GEN 1292 v3v4.lst:1383 OBJECT 0410173464110103 [PROVED]
static const long long W_0643 = 29697702952960;
// N_GEN 1294 v3v4.lst:1385 OBJECT 0660121102200000 [PROVED]
static const long long W_0644 = 123703940251656;
// N_GEN 1295 v3v4.lst:1387 OBJECT 3410102132500010 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
static const long long W_0645 = 107615776460800;
// N_GEN 1297 v3v4.lst:1389 OBJECT 3036010010150000 [PROVED]
static const long long W_0646 = 35184384279163;
// N_GEN 1299 v3v4.lst:1391 OBJECT 1000000056401173 [PROVED]
static const long long W_0647 = 133043397197824;
// N_GEN 1301 v3v4.lst:1393 OBJECT 3620022433400000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0648 = 204519891533972;
// N_GEN 1303 v3v4.lst:1395 OBJECT 5640117737000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0649 = 555768471624;
// N_GEN 1305 v3v4.lst:1397 OBJECT 0010054630360110 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 00000
static const long long W_0650 = 36077727383552;
// N_GEN 1307 v3v4.lst:1399 OBJECT 1015000010000000 [PROVED]
static const long long W_0651 = 240792880349881;
// N_GEN 1309 v3v4.lst:1401 OBJECT 6657776606201271 [PROVED]
static const long long W_0652 = 244091595718655;
// N_GEN 1311 v3v4.lst:1403 OBJECT 6740000066577777 [PROVED]
static const long long W_0653 = 27499532550144;
// N_GEN 1313 v3v4.lst:1405 OBJECT 0620127367500000 [PROVED]
static const long long W_0654 = 204520159969428;
// N_GEN 1315 v3v4.lst:1407 OBJECT 5640121737000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0655 = 17952260424427;
// N_GEN 1317 v3v4.lst:1409 OBJECT 0405172606601353 [PROVED]
static const long long W_0656 = 123703933292653;
// N_GEN 1319 v3v4.lst:1411 OBJECT 3410102100050155 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
static const long long W_0657 = 29698105049088;
// N_GEN 1321 v3v4.lst:1413 OBJECT 0660124100100000 [PROVED]
static const long long W_0658 = 894597910528;
// N_GEN 1323 v3v4.lst:1415 OBJECT 0015011214150000 [PROVED]
static const long long W_0659 = 52776568225794;
// N_GEN 1325 v3v4.lst:1417 OBJECT 1400000046400002 [PROVED]
static const long long W_0660 = 550887227958;
// N_GEN 1327 v3v4.lst:1419 OBJECT 0010010334001066 [TESTED] N2 R:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0661 = 123703933292903;
// N_GEN 1330 v3v4.lst:1422 OBJECT 3410102100050547 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
static const long long W_0662 = 29698011726353;
// N_GEN 1332 v3v4.lst:1424 OBJECT 0660123334101021 [TESTED] N2 R:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
static const long long W_0663 = 620339364587;
// N_GEN 1334 v3v4.lst:1426 OBJECT 0011015706701353 [PROVED]
static const long long W_0664 = 123704554151997;
// N_GEN 1336 v3v4.lst:1428 OBJECT 3410106600360075 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0665 = 124047537996342;
// N_GEN 1338 v3v4.lst:1430 OBJECT 3415102134001066 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
static const long long W_0666 = 204520260632724;
// N_GEN 1340 v3v4.lst:1432 OBJECT 5640122537000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0667 = 187466756686390;
// N_GEN 1343 v3v4.lst:1435 OBJECT 5250000134101066 [TESTED] N2 R:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0668 = 345511789291;
// N_GEN 1345 v3v4.lst:1437 OBJECT 0005016206701353 [PROVED]
static const long long W_0669 = 123154798338128;
// N_GEN 1347 v3v4.lst:1439 OBJECT 3400106600360120 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0670 = 30249109717558;
// N_GEN 1349 v3v4.lst:1441 OBJECT 0670135334101066 [TESTED] N2 R:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0671 = 53669914476544;
// N_GEN 1351 v3v4.lst:1443 OBJECT 1415000014000000 [PROVED]
static const long long W_0672 = 30797248135168;
// N_GEN 1353 v3v4.lst:1447 OBJECT 0700121302200000 [PROVED]
static const long long W_0673 = 549763154486;
// N_GEN 1354 v3v4.lst:1449 OBJECT 0010000034001066 [TESTED] N2 R:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0674 = 123704554151992;
// N_GEN 1356 v3v4.lst:1451 OBJECT 3410106600360070 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0675 = 124047537996342;
// N_GEN 1358 v3v4.lst:1453 OBJECT 3415102134001066 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
static const long long W_0676 = 204520529068180;
// N_GEN 1360 v3v4.lst:1455 OBJECT 5640124537000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0677 = 17952260424427;
// N_GEN 1362 v3v4.lst:1457 OBJECT 0405172606601353 [PROVED]
static const long long W_0678 = 123703933292653;
// N_GEN 1364 v3v4.lst:1459 OBJECT 3410102100050155 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
static const long long W_0679 = 29698134015994;
// N_GEN 1366 v3v4.lst:1461 OBJECT 0660124256477772 [PROVED]
static const long long W_0680 = 123704566153222;
// N_GEN 1368 v3v4.lst:1463 OBJECT 3410106656200006 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0681 = 18296059134636;
// N_GEN 1370 v3v4.lst:1465 OBJECT 0412174206601254 [PROVED]
static const long long W_0682 = 27499211751424;
// N_GEN 1372 v3v4.lst:1467 OBJECT 0620125057700000 [PROVED]
static const long long W_0683 = 30798858747904;
// N_GEN 1374 v3v4.lst:1469 OBJECT 0700135302200000 [PROVED]
static const long long W_0684 = 205059036160011;
// N_GEN 1375 v3v4.lst:1471 OBJECT 5650000700420013 [PROVED]
static const long long W_0685 = 347843789492;
// N_GEN 1377 v3v4.lst:1473 OBJECT 0005037506601264 [TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 50000
static const long long W_0686 = 549756403712;
// N_GEN 1379 v3v4.lst:1475 OBJECT 0010000002200000 [PROVED]
static const long long W_0687 = 194409185464882;
// N_GEN 1380 v3v4.lst:1477 OBJECT 5415015234151062 [TESTED] N2 R:
// +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 50000
static const long long W_0688 = 123154731245579;
// N_GEN 1382 v3v4.lst:1479 OBJECT 3400106200420013 [TESTED] N2 L:
// +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
static const long long W_0689 = 2062306312192;
// N_GEN 1384 v3v4.lst:1481 OBJECT 0036005302200000 [PROVED]
static const long long W_0690 = 894614687744;
// N_GEN 1385 v3v4.lst:1483 OBJECT 0015011314150000 [PROVED]
static const long long W_0691 = 52776559968907;
// N_GEN 1387 v3v4.lst:1485 OBJECT 1400000007001213 [PROVED]
static const long long W_0692 = 2130423022263;
// N_GEN 1389 v3v4.lst:1487 OBJECT 0037000706701267 [PROVED]
static const long long W_0693 = 205608657649765;
// N_GEN 1391 v3v4.lst:1489 OBJECT 5657777700100145 [PROVED]
static const long long W_0694 = 30797852114944;
// N_GEN 1393 v3v4.lst:1491 OBJECT 0700125702200000 [PROVED]
static const long long W_0695 = 549757649586;
// N_GEN 1394 v3v4.lst:1493 OBJECT 0010000007001262 [PROVED]
static const long long W_0696 = 257285957616364;
// N_GEN 1396 v3v4.lst:1495 OBJECT 7240001607001354 [PROVED]
static const long long W_0697 = 204520881389716;
// N_GEN 1398 v3v4.lst:1497 OBJECT 5640127237000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0698 = 551401816722;
// N_GEN 1400 v3v4.lst:1499 OBJECT 0010014207001222 [PROVED]
static const long long W_0699 = 240792913904363;
// N_GEN 1402 v3v4.lst:1501 OBJECT 6657777006201353 [PROVED]
static const long long W_0700 = 244641337769984;
// N_GEN 1404 v3v4.lst:1503 OBJECT 6750000002200000 [PROVED]
static const long long W_0701 = 18152127431403;
// N_GEN 1406 v3v4.lst:1506 OBJECT 0410113706701353 [PROVED]
static const long long W_0702 = 123704537374742;
// N_GEN 1408 v3v4.lst:1508 OBJECT 3410106500360026 [TESTED] N2 L:
// +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
static const long long W_0703 = 53669914476544;
// N_GEN 1410 v3v4.lst:1512 OBJECT 1415000014000000 [PROVED]
static const long long W_0704 = 133600141934635;
// N_GEN 1412 v3v4.lst:1514 OBJECT 3630106500100053 [TESTED] N2 L:
// +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
static const long long W_0705 = 124048091644466;
// N_GEN 1414 v3v4.lst:1516 OBJECT 3415106234001062 [TESTED] N2 L:
// +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 50000
static const long long W_0706 = 549756863468;
// N_GEN 1416 v3v4.lst:1518 OBJECT 0010000004001754 [PROVED]
static const long long W_0707 = 46729261096962;
// N_GEN 1418 v3v4.lst:1520 OBJECT 1250000100420002 [PROVED]
static const long long W_0708 = 624466526904;
// N_GEN 1420 v3v4.lst:1522 OBJECT 0011054506601270 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0709 = 30794848993280;
// N_GEN 1422 v3v4.lst:1524 OBJECT 0700077402200000 [PROVED]
static const long long W_0710 = 123704554151992;
// N_GEN 1423 v3v4.lst:1526 OBJECT 3410106600360070 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0711 = 124047537996342;
// N_GEN 1425 v3v4.lst:1528 OBJECT 3415102134001066 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
static const long long W_0712 = 204521133047956;
// N_GEN 1427 v3v4.lst:1530 OBJECT 5640131137000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0713 = 18295857808107;
// N_GEN 1429 v3v4.lst:1532 OBJECT 0412172606601353 [PROVED]
static const long long W_0714 = 123703933395013;
// N_GEN 1431 v3v4.lst:1534 OBJECT 3410102100360105 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
static const long long W_0715 = 30248488960566;
// N_GEN 1433 v3v4.lst:1536 OBJECT 0670130634101066 [TESTED] N2 R:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0716 = 18296143020751;
// N_GEN 1435 v3v4.lst:1538 OBJECT 0412174706601317 [PROVED]
static const long long W_0717 = 123704555119592;
// N_GEN 1437 v3v4.lst:1540 OBJECT 3410106604121750 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0718 = 30249109684790;
// N_GEN 1439 v3v4.lst:1542 OBJECT 0670135334001066 [TESTED] N2 R:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0719 = 2336613240945;
// N_GEN 1441 v3v4.lst:1544 OBJECT 0042001100110161 [PROVED]
static const long long W_0720 = 29699346563139;
// N_GEN 1443 v3v4.lst:1546 OBJECT 0660135300100103 [PROVED]
static const long long W_0721 = 30795150983168;
// N_GEN 1445 v3v4.lst:1548 OBJECT 0700101602200000 [PROVED]
static const long long W_0722 = 123154772034079;
// N_GEN 1447 v3v4.lst:1551 OBJECT 3400106434101037 [TESTED] N2 L:
// +В1К/ЯЧВСТ1=011064 -В1К/В1К=010000 +extra 00000
static const long long W_0723 = 619950243854;
// N_GEN 1449 v3v4.lst:1553 OBJECT 0011012772400016 [PROVED]
static const long long W_0724 = 30243590013469;
// N_GEN 1451 v3v4.lst:1555 OBJECT 0670064234101035 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 +СОСТАВ/ЯЧГЛАВ=000004 +extra 00000
static const long long W_0725 = 895038259741;
// N_GEN 1453 v3v4.lst:1557 OBJECT 0015014434001035 [TESTED] N2 L:
// +СОСТАВ/ЕГЛАВ=000144 +extra 50000
static const long long W_0726 = 30798556758016;
// N_GEN 1455 v3v4.lst:1559 OBJECT 0700133102200000 [PROVED]
static const long long W_0727 = 123154772034079;
// N_GEN 1456 v3v4.lst:1561 OBJECT 3400106434101037 [TESTED] N2 L:
// +В1К/ЯЧВСТ1=011064 -В1К/В1К=010000 +extra 00000
static const long long W_0728 = 894753047071;
// N_GEN 1458 v3v4.lst:1563 OBJECT 0015012334001037 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0729 = 186916988912347;
// N_GEN 1461 v3v4.lst:1566 OBJECT 5240000056401333 [PROVED]
static const long long W_0730 = 136341925462016;
// N_GEN 1463 v3v4.lst:1568 OBJECT 3700022402200000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0731 = 349622174431;
// N_GEN 1464 v3v4.lst:1570 OBJECT 0005054706601337 [TESTED] N2 L:
// +ДИСП70/П12=000547 +extra 50000
static const long long W_0732 = 123704520597564;
// N_GEN 1466 v3v4.lst:1572 OBJECT 3410106400360074 [TESTED] N2 L:
// +В1К/ЯЧВСТ1=011064 -В1К/В1К=010000 +extra 00000
static const long long W_0733 = 124047537996340;
// N_GEN 1468 v3v4.lst:1576 OBJECT 3415102134001064 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
static const long long W_0734 = 187466757439636;
// N_GEN 1470 v3v4.lst:1578 OBJECT 5250000137000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0735 = 123703933576215;
// N_GEN 1472 v3v4.lst:1580 OBJECT 3410102101122027 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
static const long long W_0736 = 29699512860673;
// N_GEN 1474 v3v4.lst:1582 OBJECT 0660136472400001 [PROVED]
static const long long W_0737 = 123704522244514;
// N_GEN 1476 v3v4.lst:1584 OBJECT 3410106406600642 [TESTED] N2 L:
// +В1К/ЯЧВСТ1=011064 -В1К/В1К=010000 +extra 00000
static const long long W_0738 = 18296193352098;
// N_GEN 1478 v3v4.lst:1586 OBJECT 0412175206600642 [PROVED]
static const long long W_0739 = 18296202788852;
// N_GEN 1480 v3v4.lst:1588 OBJECT 0412175252577764 [PROVED]
static const long long W_0740 = 27500284346368;
// N_GEN 1482 v3v4.lst:1590 OBJECT 0620135053400000 [PROVED]
static const long long W_0741 = 187466834838261;
// N_GEN 1484 v3v4.lst:1592 OBJECT 5250000606201365 [PROVED]
static const long long W_0742 = 191864779169832;
// N_GEN 1486 v3v4.lst:1594 OBJECT 5350000000360050 [PROVED]
static const long long W_0743 = 123154765250560;
// N_GEN 1488 v3v4.lst:1596 OBJECT 3400106402200000 [TESTED] N2 L:
// +В1К/ЯЧВСТ1=011064 -В1К/В1К=010000 +extra 00000
static const long long W_0744 = 123704486973539;
// N_GEN 1489 v3v4.lst:1598 OBJECT 3410106200150143 [TESTED] N2 L:
// +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
static const long long W_0745 = 123154732942072;
// N_GEN 1491 v3v4.lst:1600 OBJECT 3400106207001370 [TESTED] N2 L:
// +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
static const long long W_0746 = 27500585287680;
// N_GEN 1493 v3v4.lst:1602 OBJECT 0620137247400000 [PROVED]
static const long long W_0747 = 257285771821056;
// N_GEN 1495 v3v4.lst:1604 OBJECT 7240000302200000 [PROVED]
static const long long W_0748 = 204521737027771;
// N_GEN 1496 v3v4.lst:1606 OBJECT 5640135537000273 [TESTED] N2 R:
// +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
static const long long W_0749 = 240792729354748;
// N_GEN 1498 v3v4.lst:1608 OBJECT 6657775506200774 [PROVED]
static const long long W_0750 = 244091582456790;
// N_GEN 1500 v3v4.lst:1610 OBJECT 6740000004121726 [PROVED]
static const long long W_0751 = 135792170894074;
// N_GEN 1502 v3v4.lst:1612 OBJECT 3670022407001372 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0752 = 123704554151967;
// N_GEN 1504 v3v4.lst:1614 OBJECT 3410106600360037 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0753 = 124047940649513;
// N_GEN 1506 v3v4.lst:1616 OBJECT 3415105134001051 [TESTED] N2 L:
// +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 50000
static const long long W_0754 = 2336681403350;
// N_GEN 1508 v3v4.lst:1618 OBJECT 0042001504121726 [PROVED]
static const long long W_0755 = 30243903243000;
// N_GEN 1510 v3v4.lst:1620 OBJECT 0670066507001370 [PROVED]
static const long long W_0756 = 186918662570132;
// N_GEN 1512 v3v4.lst:1622 OBJECT 5240014437000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0757 = 2336630104135;
// N_GEN 1514 v3v4.lst:1624 OBJECT 0042001200360107 [PROVED]
static const long long W_0758 = 30243590013492;
// N_GEN 1516 v3v4.lst:1626 OBJECT 0670064234101064 [TESTED] N2 R:
// +В1К/ЯЧВСТ1=011064 -В1К/В1К=010000 +extra 00000
static const long long W_0759 = 642753724834;
// N_GEN 1518 v3v4.lst:1628 OBJECT 0011264706700642 [TESTED] N2 L:
// +ДИСП70/Е48П25=002647 +extra 10000
static const long long W_0760 = 204521927802803;
// N_GEN 1520 v3v4.lst:1630 OBJECT 5640137066577663 [PROVED]
static const long long W_0761 = 133043404570624;
// N_GEN 1522 v3v4.lst:1632 OBJECT 3620022467500000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0762 = 204515177136276;
// N_GEN 1524 v3v4.lst:1634 OBJECT 5640054637000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0763 = 123704017195108;
// N_GEN 1526 v3v4.lst:1636 OBJECT 3410102600110144 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0764 = 29699723010582;
// N_GEN 1528 v3v4.lst:1638 OBJECT 0660140134121026 [TESTED] N2 R:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 20000
static const long long W_0765 = 123154261483524;
// N_GEN 1530 v3v4.lst:1642 OBJECT 3400102600420004 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0766 = 2062111789627;
// N_GEN 1532 v3v4.lst:1644 OBJECT 0036003734151073 [TESTED] N2 R:
// +В1К/СТПАСП=011073 -В1К/В1К=010000 +extra 50000
static const long long W_0767 = 123154889474629;
// N_GEN 1534 v3v4.lst:1646 OBJECT 3400107334101105 [TESTED] N2 L:
// +В1К/СТПАСП=011073 -В1К/В1К=010000 +extra 00000
static const long long W_0768 = 2199092200186;
// N_GEN 1536 v3v4.lst:1648 OBJECT 0040000407001372 [PROVED]
static const long long W_0769 = 123704269116456;
// N_GEN 1538 v3v4.lst:1650 OBJECT 3410104501112050 [TESTED] N2 L:
// +В1К/ШКЛИСТ=011045 -В1К/В1К=010000 +extra 00000
static const long long W_0770 = 1236957921843;
// N_GEN 1540 v3v4.lst:1652 OBJECT 0022000034001063 [TESTED] N2 R:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0771 = 123704268853400;
// N_GEN 1542 v3v4.lst:1654 OBJECT 3410104500110230 [TESTED] N2 L:
// +В1К/ШКЛИСТ=011045 -В1К/В1К=010000 +extra 00000
static const long long W_0772 = 123498347037446;
// N_GEN 1544 v3v4.lst:1656 OBJECT 3405106306601406 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 50000
static const long long W_0773 = 549756403712;
// N_GEN 1546 v3v4.lst:1658 OBJECT 0010000002200000 [PROVED]
static const long long W_0774 = 123429625831424;
// N_GEN 1547 v3v4.lst:1660 OBJECT 3404106300120000 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 40000
static const long long W_0775 = 29700084748402;
// N_GEN 1549 v3v4.lst:1662 OBJECT 0660142700050162 [PROVED]
static const long long W_0776 = 123154755277343;
// N_GEN 1551 v3v4.lst:1664 OBJECT 3400106334151037 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0777 = 123154419712537;
// N_GEN 1553 v3v4.lst:1666 OBJECT 3400103734101031 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0778 = 2062993625422;
// N_GEN 1555 v3v4.lst:1668 OBJECT 0036012400110516 [TESTED] N2 R:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0779 = 123154798247936;
// N_GEN 1557 v3v4.lst:1670 OBJECT 3400106600100000 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0780 = 123154520375849;
// N_GEN 1559 v3v4.lst:1672 OBJECT 3400104534101051 [TESTED] N2 L:
// +В1К/ШКЛИСТ=011045 -В1К/В1К=010000 +extra 00000
static const long long W_0781 = 2063213462290;
// N_GEN 1561 v3v4.lst:1674 OBJECT 0036014106601422 [PROVED]
static const long long W_0782 = 2062825947151;
// N_GEN 1563 v3v4.lst:1676 OBJECT 0036011200400017 [PROVED]
static const long long W_0783 = 257298882363788;
// N_GEN 1565 v3v4.lst:1678 OBJECT 7240142037000614 [TESTED] N2 R:
// +В1К/ПРОЗУ=010614 -В1К/В1К=010000 +extra 00000
static const long long W_0784 = 29700016177157;
// N_GEN 1567 v3v4.lst:1680 OBJECT 0660142272400005 [PROVED]
static const long long W_0785 = 204522357784763;
// N_GEN 1569 v3v4.lst:1682 OBJECT 5640142237000273 [TESTED] N2 R:
// +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
static const long long W_0786 = 123704252076150;
// N_GEN 1571 v3v4.lst:1684 OBJECT 3410104400110166 [TESTED] N2 L:
// +В1К/ЯЧРОСП=011044 -В1К/В1К=010000 +extra 00000
static const long long W_0787 = 29700084850762;
// N_GEN 1573 v3v4.lst:1686 OBJECT 0660142700360112 [PROVED]
static const long long W_0788 = 2199290250006;
// N_GEN 1575 v3v4.lst:1688 OBJECT 0040001772401426 [PROVED]
static const long long W_0789 = 136346086211584;
// N_GEN 1577 v3v4.lst:1690 OBJECT 3700061402200000 [TESTED] N2 L:
// +В1К/ПРОЗУ=010614 -В1К/В1К=010000 +extra 00000
static const long long W_0790 = 29700420861952;
// N_GEN 1578 v3v4.lst:1692 OBJECT 0660145302200000 [PROVED]
static const long long W_0791 = 257285805375488;
// N_GEN 1579 v3v4.lst:1694 OBJECT 7240000502200000 [PROVED]
static const long long W_0792 = 204522777215163;
// N_GEN 1580 v3v4.lst:1696 OBJECT 5640145337000273 [TESTED] N2 R:
// +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
static const long long W_0793 = 123704168206419;
// N_GEN 1582 v3v4.lst:1698 OBJECT 3410103700150123 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0794 = 123154412376151;
// N_GEN 1584 v3v4.lst:1700 OBJECT 3400103700110127 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0795 = 257286007915288;
// N_GEN 1586 v3v4.lst:1702 OBJECT 7240002106701430 [PROVED]
static const long long W_0796 = 18158759969332;
// N_GEN 1588 v3v4.lst:1706 OBJECT 0410175234001064 [TESTED] N2 R:
// +В1К/ЯЧВСТ1=011064 -В1К/В1К=010000 +extra 00000
static const long long W_0797 = 123704336048177;
// N_GEN 1590 v3v4.lst:1708 OBJECT 3410105100360061 [TESTED] N2 L:
// +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
static const long long W_0798 = 2062917042729;
// N_GEN 1592 v3v4.lst:1710 OBJECT 0036011734001051 [TESTED] N2 R:
// +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
static const long long W_0799 = 123703934362582;
// N_GEN 1594 v3v4.lst:1712 OBJECT 3410102104121726 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
static const long long W_0800 = 29699475144699;
// N_GEN 1596 v3v4.lst:1714 OBJECT 0660136252477773 [PROVED]
static const long long W_0801 = 204522626220180;
// N_GEN 1598 v3v4.lst:1716 OBJECT 5640144237000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0802 = 2062710178544;
// N_GEN 1600 v3v4.lst:1718 OBJECT 0036010306701360 [PROVED]
static const long long W_0803 = 123704554151997;
// N_GEN 1602 v3v4.lst:1720 OBJECT 3410106600360075 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0804 = 124047537996342;
// N_GEN 1604 v3v4.lst:1722 OBJECT 3415102134001066 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
static const long long W_0805 = 133043401490432;
// N_GEN 1606 v3v4.lst:1724 OBJECT 3620022453700000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0806 = 257285806621090;
// N_GEN 1608 v3v4.lst:1726 OBJECT 7240000507000642 [PROVED]
static const long long W_0807 = 123704554151997;
// N_GEN 1610 v3v4.lst:1728 OBJECT 3410106600360075 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0808 = 124047537996342;
// N_GEN 1612 v3v4.lst:1730 OBJECT 3415102134001066 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
static const long long W_0809 = 133043401490432;
// N_GEN 1614 v3v4.lst:1732 OBJECT 3620022453700000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0810 = 30793657810944;
// N_GEN 1616 v3v4.lst:1734 OBJECT 0700066502200000 [PROVED]
static const long long W_0811 = 257285955814432;
// N_GEN 1617 v3v4.lst:1736 OBJECT 7240001600102040 [TESTED] N2 R:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0812 = 624086241846;
// N_GEN 1619 v3v4.lst:1738 OBJECT 0011051634051066 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0813 = 30250310337119;
// N_GEN 1621 v3v4.lst:1740 OBJECT 0670146300101137 [TESTED] N2 R:
// +ДИСП70/МД5=001137 +extra 00000
static const long long W_0814 = 356802855731;
// N_GEN 1623 v3v4.lst:1742 OBJECT 0005142306701463 [TESTED] N2 L:
// +ДИСП70/Р3=001423 +extra 50000
static const long long W_0815 = 562959605814;
// N_GEN 1625 v3v4.lst:1744 OBJECT 0010142300360066 [TESTED] N2 L:
// +ДИСП70/Р3=001423 +extra 00000
static const long long W_0816 = 124047789654560;
// N_GEN 1627 v3v4.lst:1746 OBJECT 3415104034001040 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00007 +extra 50000
static const long long W_0817 = 558698090610;
// N_GEN 1629 v3v4.lst:1748 OBJECT 0010102500050162 [TESTED] N2 L:
// +ДИСП70/ОС1417=001025 +extra 00000
static const long long W_0818 = 123498347037492;
// N_GEN 1631 v3v4.lst:1750 OBJECT 3405106306601464 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 50000
static const long long W_0819 = 204522928210107;
// N_GEN 1633 v3v4.lst:1752 OBJECT 5640146437000273 [TESTED] N2 R:
// +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
static const long long W_0820 = 123704151498832;
// N_GEN 1635 v3v4.lst:1754 OBJECT 3410103600360120 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00005 +extra 00000
static const long long W_0821 = 624483337018;
// N_GEN 1637 v3v4.lst:1756 OBJECT 0011054606701472 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0822 = 123704486957156;
// N_GEN 1639 v3v4.lst:1758 OBJECT 3410106200110144 [TESTED] N2 L:
// +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
static const long long W_0823 = 30250427777651;
// N_GEN 1641 v3v4.lst:1760 OBJECT 0670147200101163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 00000
static const long long W_0824 = 2062397002270;
// N_GEN 1643 v3v4.lst:1762 OBJECT 0036006034151036 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 +literal 00005 +extra 50000
static const long long W_0825 = 123154396151808;
// N_GEN 1645 v3v4.lst:1764 OBJECT 3400103602200000 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00005 +extra 00000
static const long long W_0826 = 133591082239058;
// N_GEN 1647 v3v4.lst:1767 OBJECT 3630003100102122 [TESTED] N2 L:
// +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
static const long long W_0827 = 2199258263563;
// N_GEN 1649 v3v4.lst:1771 OBJECT 0040001600370013 [PROVED]
static const long long W_0828 = 30250677338166;
// N_GEN 1651 v3v4.lst:1773 OBJECT 0670151070100066 [TESTED] N2 R:
// +СОСТАВ/ЯЧФГЛ=000066 +extra 00000
static const long long W_0829 = 620020564808;
// N_GEN 1653 v3v4.lst:1775 OBJECT 0011013406601510 [TESTED] N2 L:
// +СОСТАВ/ЕФГЛ=000134 +extra 10000
static const long long W_0830 = 246840813543509;
// N_GEN 1655 v3v4.lst:1777 OBJECT 7010003300360125 [TESTED] N2 L:
// +ДИСП70/И=000033 +extra 00000
static const long long W_0831 = 620523881282;
// N_GEN 1657 v3v4.lst:1779 OBJECT 0011017206601502 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0832 = 2199272850578;
// N_GEN 1659 v3v4.lst:1781 OBJECT 0040001670102222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0833 = 2199258726400;
// N_GEN 1661 v3v4.lst:1783 OBJECT 0040001602200000 [PROVED]
static const long long W_0834 = 246841424740916;
// N_GEN 1662 v3v4.lst:1785 OBJECT 7010007734001064 [TESTED] N2 L:
// +СОСТАВ/ШИФРМ=000077 +extra 00000
static const long long W_0835 = 123704134652004;
// N_GEN 1664 v3v4.lst:1787 OBJECT 3410103500150144 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +СОСТАВ/ЯЧГЛАВ=000004 +extra 00000
static const long long W_0836 = 123154386158111;
// N_GEN 1666 v3v4.lst:1789 OBJECT 3400103534101037 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +СОСТАВ/ЯЧГЛАВ=000004 +extra 00000
static const long long W_0837 = 894745747539;
// N_GEN 1668 v3v4.lst:1791 OBJECT 0015012300120123 [PROVED]
static const long long W_0838 = 123154419712553;
// N_GEN 1670 v3v4.lst:1793 OBJECT 3400103734101051 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0839 = 894753047081;
// N_GEN 1672 v3v4.lst:1795 OBJECT 0015012334001051 [TESTED] N2 R:
// +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
static const long long W_0840 = 123704017203307;
// N_GEN 1675 v3v4.lst:1798 OBJECT 3410102600130153 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0841 = 123154261934080;
// N_GEN 1677 v3v4.lst:1800 OBJECT 3400102602200000 [TESTED] N2 L:
// +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
static const long long W_0842 = 123704067612708;
// N_GEN 1678 v3v4.lst:1802 OBJECT 3410103100360044 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
static const long long W_0843 = 30250761846802;
// N_GEN 1680 v3v4.lst:1804 OBJECT 0670151572400022 [PROVED]
static const long long W_0844 = 204523347640507;
// N_GEN 1683 v3v4.lst:1807 OBJECT 5640151537000273 [TESTED] N2 R:
// +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
static const long long W_0845 = 63784566804483;
// N_GEN 1685 v3v4.lst:1809 OBJECT 1640140034450003 [PROVED]
static const long long W_0846 = 18158353121308;
// N_GEN 1687 v3v4.lst:1811 OBJECT 0410172214000034 [PROVED]
static const long long W_0847 = 204520016184105;
// N_GEN 1689 v3v4.lst:1813 OBJECT 5640120672401451 [TESTED] N2 L:
// +В6В7/ЛА172=011206 -В6В7/В6В7=010000 +extra 00000
static const long long W_0848 = 20135049691226;
// N_GEN 1691 v3v4.lst:1815 OBJECT 0445001637000132 [TESTED] N2 R:
// +В1К/ВЫЗВ6А=010132 -В1К/В1К=010000 +extra 00000
static const long long W_0849 = 123704503759063;
// N_GEN 1693 v3v4.lst:1817 OBJECT 3410106300170327 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0850 = 1719068000819;
// N_GEN 1695 v3v4.lst:1819 OBJECT 0031010034001063 [TESTED] N2 R:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0851 = 123704554151996;
// N_GEN 1697 v3v4.lst:1821 OBJECT 3410106600360074 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0852 = 123154798317568;
// N_GEN 1699 v3v4.lst:1823 OBJECT 3400106600310000 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0853 = 123910669468211;
// N_GEN 1701 v3v4.lst:1825 OBJECT 3413106334001063 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 30000
static const long long W_0854 = 27502046052352;
// N_GEN 1703 v3v4.lst:1827 OBJECT 0620152153700000 [PROVED]
static const long long W_0855 = 27487800918016;
// N_GEN 1705 v3v4.lst:1829 OBJECT 0620000047000000 [PROVED]
static const long long W_0856 = 2062777254746;
// N_GEN 1707 v3v4.lst:1831 OBJECT 0036010706601532 [PROVED]
static const long long W_0857 = 551558316595;
// N_GEN 1709 v3v4.lst:1833 OBJECT 0010015334001063 [TESTED] N2 R:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0858 = 123704152462317;
// N_GEN 1711 v3v4.lst:1837 OBJECT 3410103604111755 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00005 +extra 00000
static const long long W_0859 = 123154402935347;
// N_GEN 1713 v3v4.lst:1839 OBJECT 3400103634101063 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00005 +extra 00000
static const long long W_0860 = 29701343141936;
// N_GEN 1715 v3v4.lst:1841 OBJECT 0660154200360060 [PROVED]
static const long long W_0861 = 124047756100126;
// N_GEN 1717 v3v4.lst:1843 OBJECT 3415103634001036 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00005 +extra 50000
static const long long W_0862 = 123704486957162;
// N_GEN 1719 v3v4.lst:1845 OBJECT 3410106200110152 [TESTED] N2 L:
// +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
static const long long W_0863 = 30249219817587;
// N_GEN 1721 v3v4.lst:1847 OBJECT 0670136200100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0864 = 688879866418;
// N_GEN 1723 v3v4.lst:1849 OBJECT 0012014434111062 [TESTED] N2 R:
// +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 10000
static const long long W_0865 = 30800872013824;
// N_GEN 1725 v3v4.lst:1851 OBJECT 0700154302200000 [PROVED]
static const long long W_0866 = 551440929330;
// N_GEN 1726 v3v4.lst:1853 OBJECT 0010014434151062 [TESTED] N2 R:
// +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 50000
static const long long W_0867 = 123154732942066;
// N_GEN 1729 v3v4.lst:1856 OBJECT 3400106207001362 [TESTED] N2 L:
// +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
static const long long W_0868 = 140737488355378;
// N_GEN 1731 v3v4.lst:1858 OBJECT 4000000000000062 [PROVED]
static const long long W_0869 = 140737488355828;
// N_GEN 1732 v3v4.lst:1859 OBJECT 4000000000000764 [PROVED]
static const long long W_0870 = 140737488358328;
// N_GEN 1733 v3v4.lst:1860 OBJECT 4000000000005670 [PROVED]
static const long long W_0871 = 140737488385328;
// N_GEN 1734 v3v4.lst:1861 OBJECT 4000000000072460 [PROVED]
static const long long W_0872 = 140737488535328;
// N_GEN 1735 v3v4.lst:1862 OBJECT 4000000000537440 [PROVED]
static const long long W_0873 = 140737490155328;
// N_GEN 1736 v3v4.lst:1863 OBJECT 4000000006673500 [PROVED]
static const long long W_0874 = 123154621039145;
// N_GEN 1737 v3v4.lst:1864 OBJECT 3400105334101051 [TESTED] N2 L:
// +В1К/ЯЧГРИФ=011053 -В1К/В1К=010000 +extra 00000
static const long long W_0875 = 894769824297;
// N_GEN 1739 v3v4.lst:1866 OBJECT 0015012434001051 [TESTED] N2 R:
// +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
static const long long W_0876 = 123703934362582;
// N_GEN 1741 v3v4.lst:1868 OBJECT 3410102104121726 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
static const long long W_0877 = 29699609362428;
// N_GEN 1743 v3v4.lst:1870 OBJECT 0660137252477774 [PROVED]
static const long long W_0878 = 204523918065812;
// N_GEN 1745 v3v4.lst:1872 OBJECT 5640155737000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0879 = 349622174580;
// N_GEN 1747 v3v4.lst:1874 OBJECT 0005054706601564 [TESTED] N2 L:
// +ДИСП70/П12=000547 +extra 50000
static const long long W_0880 = 123704369602620;
// N_GEN 1749 v3v4.lst:1876 OBJECT 3410105300360074 [TESTED] N2 L:
// +В1К/ЯЧГРИФ=011053 -В1К/В1К=010000 +extra 00000
static const long long W_0881 = 124047537996331;
// N_GEN 1751 v3v4.lst:1878 OBJECT 3415102134001053 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
static const long long W_0882 = 133043401490432;
// N_GEN 1753 v3v4.lst:1880 OBJECT 3620022453700000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0883 = 30793657810944;
// N_GEN 1755 v3v4.lst:1882 OBJECT 0700066502200000 [PROVED]
static const long long W_0884 = 689109172661;
// N_GEN 1756 v3v4.lst:1884 OBJECT 0012016206700665 [PROVED]
static const long long W_0885 = 204524035506324;
// N_GEN 1758 v3v4.lst:1886 OBJECT 5640156637000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0886 = 123704369602616;
// N_GEN 1760 v3v4.lst:1888 OBJECT 3410105300360070 [TESTED] N2 L:
// +В1К/ЯЧГРИФ=011053 -В1К/В1К=010000 +extra 00000
static const long long W_0887 = 124047530778664;
// N_GEN 1762 v3v4.lst:1890 OBJECT 3415102100360050 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
static const long long W_0888 = 123154624839677;
// N_GEN 1764 v3v4.lst:1892 OBJECT 3400105352477775 [TESTED] N2 L:
// +В1К/ЯЧГРИФ=011053 -В1К/В1К=010000 +extra 00000
static const long long W_0889 = 204524102615188;
// N_GEN 1766 v3v4.lst:1894 OBJECT 5640157237000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0890 = 689595711925;
// N_GEN 1768 v3v4.lst:1896 OBJECT 0012021706700665 [TESTED] N2 L:
// +ДИСП70/ПР13=000217 +extra 20000
static const long long W_0891 = 18157417792051;
// N_GEN 1770 v3v4.lst:1898 OBJECT 0410163234001063 [TESTED] N2 R:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0892 = 204524152946836;
// N_GEN 1772 v3v4.lst:1902 OBJECT 5640157537000224 [TESTED] N2 R:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0893 = 18295857808257;
// N_GEN 1774 v3v4.lst:1904 OBJECT 0412172606601601 [PROVED]
static const long long W_0894 = 123704503820344;
// N_GEN 1776 v3v4.lst:1906 OBJECT 3410106300360070 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0895 = 124047537996339;
// N_GEN 1778 v3v4.lst:1908 OBJECT 3415102134001063 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
static const long long W_0896 = 30801123672064;
// N_GEN 1780 v3v4.lst:1910 OBJECT 0700156202200000 [PROVED]
static const long long W_0897 = 123704504787866;
// N_GEN 1781 v3v4.lst:1912 OBJECT 3410106304121632 [TESTED] N2 L:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0898 = 29694152966707;
// N_GEN 1783 v3v4.lst:1914 OBJECT 0660066534101063 [TESTED] N2 R:
// +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
static const long long W_0899 = 642776093227;
// N_GEN 1785 v3v4.lst:1916 OBJECT 0011265034151053 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0900 = 123154621039145;
// N_GEN 1787 v3v4.lst:1918 OBJECT 3400105334101051 [TESTED] N2 L:
// +В1К/ЯЧГРИФ=011053 -В1К/В1К=010000 +extra 00000
static const long long W_0901 = 894762524756;
// N_GEN 1789 v3v4.lst:1920 OBJECT 0015012400120124 [PROVED]
static const long long W_0902 = 123154581947130;
// N_GEN 1791 v3v4.lst:1922 OBJECT 3400105107001372 [TESTED] N2 L:
// +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
static const long long W_0903 = 123704168194133;
// N_GEN 1793 v3v4.lst:1924 OBJECT 3410103700120125 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0904 = 123154414174970;
// N_GEN 1795 v3v4.lst:1926 OBJECT 3400103707001372 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
static const long long W_0905 = 187466711171979;
// N_GEN 1797 v3v4.lst:1928 OBJECT 5247777656401613 [PROVED]
static const long long W_0906 = 136341925462016;
// N_GEN 1799 v3v4.lst:1930 OBJECT 3700022402200000 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0907 = 18295857807797;
// N_GEN 1800 v3v4.lst:1932 OBJECT 0412172606600665 [PROVED]
static const long long W_0908 = 123703933292875;
// N_GEN 1802 v3v4.lst:1934 OBJECT 3410102100050513 [TESTED] N2 L:
// +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
static const long long W_0909 = 135242420617782;
// N_GEN 1804 v3v4.lst:1936 OBJECT 3660022434101066 [TESTED] N2 L:
// +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
static const long long W_0910 = 204524482200360;
// N_GEN 1806 v3v4.lst:1938 OBJECT 5640162107001450 [PROVED]
static const long long W_0911 = 123704335966291;
// N_GEN 1808 v3v4.lst:1940 OBJECT 3410105100120123 [TESTED] N2 L:
// +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
static const long long W_0912 = 123154581947122;
// N_GEN 1810 v3v4.lst:1942 OBJECT 3400105107001362 [TESTED] N2 L:
// +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
static const long long W_0913 = 2062710145831;
// N_GEN 1812 v3v4.lst:1944 OBJECT 0036010306601447 [PROVED]
static const long long W_0914 = 123704555798965;
// N_GEN 1814 v3v4.lst:1946 OBJECT 3410106606600665 [TESTED] N2 L:
// +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
static const long long W_0915 = 619601166773;
// N_GEN 1816 v3v4.lst:1948 OBJECT 0011010306700665 [PROVED]
static const long long W_0916 = 18158541902377;
// N_GEN 1818 v3v4.lst:1950 OBJECT 0410173534111051 [TESTED] N2 R:
// +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 10000
static const long long W_0917 = 123154587484726;
// N_GEN 1820 v3v4.lst:1952 OBJECT 3400105134101066 [TESTED] N2 L:
// +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
static const long long W_0918 = 2062313116201;
// N_GEN 1822 v3v4.lst:1954 OBJECT 0036005334151051 [TESTED] N2 R:
// +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 50000
static const long long W_0919 = 123154581947122;
// N_GEN 1824 v3v4.lst:1956 OBJECT 3400105107001362 [TESTED] N2 L:
// +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
static const long long W_0920 = 123704335966296;
// N_GEN 1826 v3v4.lst:1958 OBJECT 3410105100120130 [TESTED] N2 L:
// +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
static const long long W_0921 = 123154581947130;
// N_GEN 1828 v3v4.lst:1960 OBJECT 3400105107001372 [TESTED] N2 L:
// +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
static const long long W_0922 = 64250;
// N_GEN 1830 v3v4.lst:1962 OBJECT 0000000000175372 [PROVED]
static const long long W_0923 = 2199291266130;
// N_GEN 1831 v3v4.lst:1963 OBJECT 0040001776302122 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0924 = 549763154445;
// N_GEN 1833 v3v4.lst:1967 OBJECT 0010000034001015 [TESTED] N2 R:
// +В1К/АВЫБОР=011015 -В1К/В1К=010000 +extra 00000
static const long long W_0925 = 2199273899090;
// N_GEN 1835 v3v4.lst:1969 OBJECT 0040001674102122 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0926 = 619601167266;
// N_GEN 1837 v3v4.lst:1971 OBJECT 0011010306701642 [PROVED]
static const long long W_0927 = 251307110736849;
// N_GEN 1839 v3v4.lst:1973 OBJECT 7110777704121721 [PROVED]
static const long long W_0928 = 30252187553790;
// N_GEN 1841 v3v4.lst:1975 OBJECT 0670164271107776 [PROVED]
static const long long W_0929 = 17608594751488;
// N_GEN 1843 v3v4.lst:1977 OBJECT 0400172202200000 [PROVED]
static const long long W_0930 = 133046491283456;
// N_GEN 1845 v3v4.lst:1980 OBJECT 3620051466400000 [TESTED] N2 L:
// +В1К/ЧУЖЛИС=010514 -В1К/В1К=010000 +extra 00000
static const long long W_0931 = 2336680435752;
// N_GEN 1847 v3v4.lst:1982 OBJECT 0042001500360050 [PROVED]
static const long long W_0932 = 123154043363416;
// N_GEN 1849 v3v4.lst:1984 OBJECT 3400101100360130 [TESTED] N2 L:
// +В1К/ТИПУСТ=011011 -В1К/В1К=010000 +extra 00000
static const long long W_0933 = 9895619107791;
// N_GEN 1851 v3v4.lst:1987 OBJECT 0220000067115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0934 = 264451102117955;
// N_GEN 1852 v3v4.lst:1988 OBJECT 7410212200110103 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0935 = 135244064784909;
// N_GEN 1855 v3v4.lst:1991 OBJECT 3660036634101015 [TESTED] N2 L:
// +В1К/ВЫБФОР=010366 -В1К/В1К=010000 +extra 00000
static const long long W_0936 = 2063319736342;
// N_GEN 1857 v3v4.lst:1993 OBJECT 0036014734120026 [TESTED] N2 R:
// +В1К/П772=010026 -В1К/В1К=010000 +extra 20000
static const long long W_0937 = 30252582568524;
// N_GEN 1859 v3v4.lst:1995 OBJECT 0670167234001114 [TESTED] N2 R:
// +В1К/ПОЛЕПК=011105 +literal 00007 +extra 00000
static const long long W_0938 = 123703866286180;
// N_GEN 1861 v3v4.lst:1997 OBJECT 3410101500360144 [TESTED] N2 L:
// +В1К/АВЫБОР=011015 -В1К/В1К=010000 +extra 00000
static const long long W_0939 = 629002666316;
// N_GEN 1863 v3v4.lst:1999 OBJECT 0011116336600514 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0940 = 697722143052;
// N_GEN 1865 v3v4.lst:2001 OBJECT 0012116336600514 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0941 = 123703866208334;
// N_GEN 1867 v3v4.lst:2003 OBJECT 3410101500130116 [TESTED] N2 L:
// +В1К/АВЫБОР=011015 -В1К/В1К=010000 +extra 00000
static const long long W_0942 = 619752162254;
// N_GEN 1869 v3v4.lst:2005 OBJECT 0011011406701716 [PROVED]
static const long long W_0943 = 123703867278291;
// N_GEN 1871 v3v4.lst:2007 OBJECT 3410101504201723 [TESTED] N2 L:
// +В1К/АВЫБОР=011015 -В1К/В1К=010000 +extra 00000
static const long long W_0944 = 123155124355597;
// N_GEN 1873 v3v4.lst:2009 OBJECT 3400111134101015 [TESTED] N2 L:
// +В1К/ПОЛЕПК=011105 +literal 00004 +extra 00000
static const long long W_0945 = 2062909739130;
// N_GEN 1875 v3v4.lst:2011 OBJECT 0036011700110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0946 = 2062027895369;
// N_GEN 1877 v3v4.lst:2013 OBJECT 0036003234131111 [TESTED] N2 R:
// +В1К/ПОЛЕПК=011105 +literal 00004 +extra 30000
static const long long W_0947 = 123155133796466;
// N_GEN 1879 v3v4.lst:2015 OBJECT 3400111200110162 [TESTED] N2 L:
// +В1К/ПОЛЕПК=011105 +literal 00005 +extra 00000
static const long long W_0948 = 135795264028697;
// N_GEN 1881 v3v4.lst:2017 OBJECT 3670051436300031 [TESTED] N2 L:
// +В1К/ЧУЖЛИС=010514 -В1К/В1К=010000 +extra 00000
static const long long W_0949 = 10463916097545;
// N_GEN 1883 v3v4.lst:2019 OBJECT 0230212200100011 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0950 = 621049545228;
// N_GEN 1885 v3v4.lst:2021 OBJECT 0011023134001014 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0951 = 552330068493;
// N_GEN 1887 v3v4.lst:2023 OBJECT 0010023134001015 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 00000
static const long long W_0952 = 123695511162969;
// N_GEN 1889 v3v4.lst:2025 OBJECT 3410003300150131 [TESTED] N2 L:
// +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
static const long long W_0953 = 123145755885568;
// N_GEN 1891 v3v4.lst:2027 OBJECT 3400003302200000 [TESTED] N2 L:
// +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
static const long long W_0954 = 11012310859776;
// N_GEN 1893 v3v4.lst:2032 OBJECT 0240200070100000 [PROVED]
static const long long W_0955 = 10995173949966;
// N_GEN 1895 v3v4.lst:2034 OBJECT 0240000334001016 [TESTED] N2 R:
// +В1К/РЯВЫБ=011016 -В1К/В1К=010000 +extra 00000
static const long long W_0956 = 2063068078106;
// N_GEN 1897 v3v4.lst:2036 OBJECT 0036013034120032 [TESTED] N2 R:
// +В1К/ПТК=010032 -В1К/В1К=010000 +extra 20000
static const long long W_0957 = 135794508464155;
// N_GEN 1899 v3v4.lst:2038 OBJECT 3670043734100033 [TESTED] N2 L:
// +В1К/НИКМБ1=010437 -В1К/В1К=010000 +extra 00000
static const long long W_0958 = 894820155419;
// N_GEN 1901 v3v4.lst:2040 OBJECT 0015012734000033 [TESTED] N2 R:
// +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
static const long long W_0959 = 123703882977398;
// N_GEN 1903 v3v4.lst:2042 OBJECT 3410101600110166 [TESTED] N2 L:
// +В1К/РЯВЫБ=011016 -В1К/В1К=010000 +extra 00000
static const long long W_0960 = 123154151277070;
// N_GEN 1905 v3v4.lst:2044 OBJECT 3400101734101016 [TESTED] N2 L:
// +В1К/АПЕРЕД=011017 -В1К/В1К=010000 +extra 00000
static const long long W_0961 = 2062926516582;
// N_GEN 1907 v3v4.lst:2046 OBJECT 0036012000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0962 = 2199266197787;
// N_GEN 1909 v3v4.lst:2048 OBJECT 0040001636600433 [TESTED] N2 R:
// +В1К/ФОРС2=010433 -В1К/В1К=010000 +extra 00000
static const long long W_0963 = 418113093915;
// N_GEN 1911 v3v4.lst:2050 OBJECT 0006053136700433 [TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 60000
static const long long W_0964 = 5008250953239;
// N_GEN 1913 v3v4.lst:2052 OBJECT 0110702301157027 [TESTED] N2 L:
// +МОТТ/ШКАС=077023 +extra 00000
static const long long W_0965 = 246910195269915;
// N_GEN 1915 v3v4.lst:2054 OBJECT 7011010236600433 [TESTED] N2 R:
// +В1К/ФОРС2=010433 -В1К/В1К=010000 +extra 00000
static const long long W_0966 = 5076971914186;
// N_GEN 1917 v3v4.lst:2056 OBJECT 0111702306701712 [TESTED] N2 L:
// +МОТТ/ШКАС=077023 +extra 10000
static const long long W_0967 = 552188633107;
// N_GEN 1919 v3v4.lst:2058 OBJECT 0010022100360023 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0968 = 124047789654560;
// N_GEN 1921 v3v4.lst:2060 OBJECT 3415104034001040 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 +literal 00007 +extra 50000
static const long long W_0969 = 2336698926028;
// N_GEN 1923 v3v4.lst:2062 OBJECT 0042001607001714 [PROVED]
static const long long W_0970 = 246861634068584;
// N_GEN 1925 v3v4.lst:2064 OBJECT 7010236400360150 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0971 = 895132172288;
// N_GEN 1927 v3v4.lst:2066 OBJECT 0015015202200000 [PROVED]
static const long long W_0972 = 2062178898457;
// N_GEN 1928 v3v4.lst:2068 OBJECT 0036004334151031 [TESTED] N2 R:
// +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 50000
static const long long W_0973 = 123154319802651;
// N_GEN 1930 v3v4.lst:2070 OBJECT 3400103137000433 [TESTED] N2 L:
// +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
static const long long W_0974 = 123703866286127;
// N_GEN 1936 v3v4.lst:2076 OBJECT 3410101500360057 [TESTED] N2 L:
// +В1К/АВЫБОР=011015 -В1К/В1К=010000 +extra 00000
static const long long W_0975 = 18227037733808;
// N_GEN 1938 v3v4.lst:2078 OBJECT 0411172007001660 [PROVED]
static const long long W_0976 = 281200098803712;
// N_GEN 1940 v3v4.lst:2080 OBJECT 7774000000000000 [PROVED]
static const long long W_0977 = 51896914681911;
// N_GEN 1941 v3v4.lst:2081 OBJECT 1363146112420067 [PROVED]
static const long long W_0978 = 0;
// N_GEN 1942 v3v4.lst:2082 OBJECT 0000000000000000 [PROVED]
static const long long W_0979 = 266352984064;
// N_GEN 1943 v3v4.lst:2083 OBJECT 0003700370000000 [PROVED]
static const long long W_0980 = 69540876599103;
// N_GEN v3v4.lst:0 OBJECT 1763747717637477 [PROVED]
static const long long W_0981 = 14349704695053;
// N_GEN v3v4.lst:0 OBJECT 0320641503206415 [PROVED]
static const long long W_0982 = 77;
// N_GEN v3v4.lst:0 OBJECT 0000000000000115 [PROVED]
static const long long W_0983 = 66;
// N_GEN v3v4.lst:0 OBJECT 0000000000000102 [PROVED]
static const long long W_0984 = 51;
// N_GEN v3v4.lst:0 OBJECT 0000000000000063 [PROVED]
static const long long W_0985 = 281474975662080;
// N_GEN v3v4.lst:0 OBJECT 7777777774000000 [PROVED]
static const long long W_0986 = 281474440888319;
// N_GEN v3v4.lst:0 OBJECT 7777774003777777 [PROVED]
static const long long W_0987 = 281474976710632;
// N_GEN v3v4.lst:0 OBJECT 7777777777777750 [PROVED]
static const long long W_0988 = 281243048476672;
// N_GEN v3v4.lst:0 OBJECT 7774500000000000 [PROVED]
static const long long W_0989 = 281474911698943;
// N_GEN v3v4.lst:0 OBJECT 7777777407777777 [PROVED]
static const long long W_0990 = 281470681743360;
// N_GEN 1945 v3v4.lst:2097 OBJECT 7777740000000000 [PROVED]
static const long long W_0991 = 211101937565696;
// N_GEN 1946 v3v4.lst:2098 OBJECT 5777740000000000 [PROVED]
static const long long W_0992 = 3221159936;
// N_GEN 1947 v3v4.lst:2099 OBJECT 0000027777600000 [PROVED]
static const long long W_0993 = 49151;
// N_GEN 1948 v3v4.lst:2100 OBJECT 0000000000137777 [PROVED]
static const long long W_0994 = 2174763;
// N_GEN 1950 v3v4.lst:2102 OBJECT 0000000010227453 [PROVED]
static const long long W_0995 = 2171695;
// N_GEN 1951 v3v4.lst:2103 OBJECT 0000000010221457 [PROVED]
static const long long W_0996 = 2174760;
// N_GEN 1952 v3v4.lst:2104 OBJECT 0000000010227450 [PROVED]
static const long long W_0997 = 2170934;
// N_GEN 1953 v3v4.lst:2105 OBJECT 0000000010220066 [PROVED]
static const long long W_0998 = 555759136;
// N_GEN 1954 v3v4.lst:2106 OBJECT 0000004110033040 [PROVED]
static const long long W_0999 = 10031;
// N_GEN 1955 v3v4.lst:2107 OBJECT 0000000000023457 [PROVED]
static const long long W_1000 = 19271;
// N_GEN 1956 v3v4.lst:2108 OBJECT 0000000000045507 [PROVED]
static const long long W_1001 = 119;
// N_GEN 1958 v3v4.lst:2110 OBJECT 0000000000000167 [PROVED]
static const long long W_1002 = 168884986026393;
// N_GEN 1959 v3v4.lst:2111 OBJECT 4631463146314631 [PROVED]
static const long long W_1003 = 0;
// N_GEN v3v4.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1004 = 0;
// N_GEN v3v4.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1005 = 281474959998975;
// N_GEN 1962 v3v4.lst:2114 OBJECT 7777777700177777 [PROVED]
static const long long W_1006 = 0;
// N_GEN v3v4.lst:0 OBJECT 0000000000000000 [ASSUMED]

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
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "5^")) return 0x85;
    if (!strcmp(tok, ";")) return 0x16;
    if (!strcmp(tok, "<")) return 0x1d;
    if (!strcmp(tok, ">")) return 0x1e;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "G")) return 0x41;
    if (!strcmp(tok, "R^")) return 0xc7;
    if (!strcmp(tok, "S^")) return 0xc8;
    if (!strcmp(tok, "U")) return 0x49;
    if (!strcmp(tok, "°^")) return 0xde;
    if (!strcmp(tok, "×^")) return 0x94;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Б")) return 0x21;
    if (!strcmp(tok, "Е")) return 0x25;
    if (!strcmp(tok, "И^")) return 0xa8;
    if (!strcmp(tok, "Л")) return 0x2b;
    if (!strcmp(tok, "П^")) return 0xaf;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "Ф")) return 0x34;
    if (!strcmp(tok, "Ш")) return 0x38;
    if (!strcmp(tok, "Ы")) return 0x3a;
    if (!strcmp(tok, "Ы^")) return 0xba;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "≠")) return 0x1c;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "␤")) return 0x7c;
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
// GENERATED/FROM-LST v3v4.lst:20 N_GEN 0009 КОМАНДА 13 24 00010 УИА
// ВОЗВР-В4(М13)
// GENERATED/FROM-LST v3v4.lst:21 N_GEN 0010 КОМАНДА 12 24 77775  УИА   -3(М12)
// COMMENT-SOURCE v3v4.be:3 ∧ВS ∧УЧЕТ ∧ЭФ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5640001052477775
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST v3v4.lst:22 N_GEN 0011 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST v3v4.lst:23 N_GEN 0012 КОМАНДА 00 000 0000  ЗП    Р3
// GENERATED/FROM-LST/N2 R: +ДИСП70/Р3=001423 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000000001423
    // TEXT _ 0^ _ _ 3 )
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST v3v4.lst:24 N_GEN 0013 КОМАНДА 00 010 0000  СЧ    ЯЧВ1
// GENERATED/FROM-LST v3v4.lst:25 N_GEN 0014 КОМАНДА 00 023 0000  НЕД   П77777
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧВ1=000326 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010032600230166
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST v3v4.lst:26 N_GEN 0015 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST v3v4.lst:27 N_GEN 0016 КОМАНДА 16 010 0103  СЧ    Е48(М16)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001670100103
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST v3v4.lst:28 N_GEN 0017 КОМАНДА 00 012 0000  НТЖ   ЯЧВ1
// GENERATED/FROM-LST v3v4.lst:29 N_GEN 0018 КОМАНДА 00 000 0000  ЗП    ЯЧВ1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧВ1=000326 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧВ1=000326 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012032600000326
    // TEXT _ А^ %^ _ _ %^
    emit_text_word(TEXT_01, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST v3v4.lst:30 N_GEN 0019 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST v3v4.lst:31 N_GEN 0020 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001600360076
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST v3v4.lst:32 N_GEN 0021 КОМАНДА 00 015 0107  ИЛИ   Е44
// GENERATED/FROM-LST v3v4.lst:33 N_GEN 0022 КОМАНДА 07 015 0000 ИЛИ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015010734151026
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST v3v4.lst:34 N_GEN 0023 КОМАНДА 07 000 0000 ЗП ЯЧВСТ-В1(М7)
// ТРАКТ И ПРИЗ
// GENERATED/FROM-LST v3v4.lst:35 N_GEN 0024 КОМАНДА 07 010 0000  СЧ    R-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102634101021
    emit_word(W_0007, f);
    // === SECTION: ВОЗВР ===
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST v3v4.lst:36 N_GEN 0025 КОМАНДА 01 000 0040 10040 ВОЗВР ЗП
// ЯЧВ3
// GENERATED/FROM-LST v3v4.lst:37 N_GEN 0026 КОМАНДА 01 010 0031 10031 СЧ ПРИЛАТ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400004004100031
    // TEXT ⏨ _ А ⏨ 0^ *
    emit_text_word(TEXT_02, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST v3v4.lst:38 N_GEN 0027 КОМАНДА 01 27 00016 10016 ПЕ ЛАТ
// GENERATED/FROM-LST v3v4.lst:39 N_GEN 0028 КОМАНДА 01 010 0040 10040 СЧ ЯЧВ3
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670001604100040
    // TEXT ’ 0^ . ⏨ 0^ А
    emit_text_word(TEXT_03, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST v3v4.lst:40 N_GEN 0029 КОМАНДА 01 22 00035 10035 МОДА
// БУКВШ+3
// GENERATED/FROM-LST v3v4.lst:41 N_GEN 0030 КОМАНДА 12 012 0000  НТЖ   (М12)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620003550120000
    // TEXT * _ < А^ А^ _
    emit_text_word(TEXT_04, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST v3v4.lst:42 N_GEN 0031 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST v3v4.lst:43 N_GEN 0032 КОМАНДА 16 24 00021  УИА   17(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054672400021
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST v3v4.lst:44 N_GEN 0033 КОМАНДА 01 27 00016 10016 ПЕ ЛАТ
// GENERATED/FROM-LST v3v4.lst:45 N_GEN 0034 КОМАНДА 07 22 0000 МОДА
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670001636200224
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST v3v4.lst:46 N_GEN 0035 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST v3v4.lst:47 N_GEN 0036 КОМАНДА 01 30 00026 10026 ПБ ВОЗВР1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5370000007000026
    // TEXT П^ 0^ _ ≠ _ ;
    emit_text_word(TEXT_05, f);
    // === SECTION: ЛАТ ===
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST v3v4.lst:49 N_GEN 0038 КОМАНДА 12 044 0016 ЛАТ УИИ
// М16(М12)
// GENERATED/FROM-LST v3v4.lst:50 N_GEN 0039 КОМАНДА 16 25 00003  СЛИА  3(М16)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5044001672500003
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST v3v4.lst:51 N_GEN 0040 КОМАНДА 01 22 00021 10021 МОДА ЛАТ1
// GENERATED/FROM-LST v3v4.lst:52 N_GEN 0041 КОМАНДА 16 34 00000  ПИО   (М16)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620002173400000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST v3v4.lst:53 N_GEN 0042 КОМАНДА 01 010 0031 10031 СЧ ПРИЛАТ
// GENERATED/FROM-LST v3v4.lst:54 N_GEN 0043 КОМАНДА 01 26 00101 10101 ПО НЕШИФР
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410003106600101
    // TEXT ⏨ 0^ * ’ _ G
    emit_text_word(TEXT_06, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST v3v4.lst:56 N_GEN 0045 КОМАНДА 01 22 00035 10035 МОДА
// БУКВШ+3
// GENERATED/FROM-LST v3v4.lst:57 N_GEN 0046 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620003550100000
    // TEXT * _ < А^ 0^ _
    emit_text_word(TEXT_07, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST v3v4.lst:58 N_GEN 0047 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST v3v4.lst:59 N_GEN 0048 КОМАНДА 01 012 0040 10040 НТЖ ЯЧВ3
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036013004120040
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST v3v4.lst:60 N_GEN 0049 КОМАНДА 16 24 00021  УИА   17(М16)
// GENERATED/FROM-LST v3v4.lst:61 N_GEN 0050 КОМАНДА 01 27 00101 10101 ПЕ НЕШИФР
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240002106700101
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST v3v4.lst:62 N_GEN 0051 КОМАНДА 00 010 0000  СЧ    Е24П1
// GENERATED/FROM-LST v3v4.lst:63 N_GEN 0052 КОМАНДА 01 000 0031 10031 ЗП ПРИЛАТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е24П1=002650 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010265004000031
    // TEXT _ 5^ И^ ⏨ _ *
    emit_text_word(TEXT_08, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST v3v4.lst:64 N_GEN 0053 КОМАНДА 07 22 0000 МОДА
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:65 N_GEN 0054 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620022453700000
    emit_word(W_0021, f);
    // === SECTION: ВОЗВР1 ===
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST v3v4.lst:66 N_GEN 0055 КОМАНДА 01 000 0012 10012 ВОЗВР1 ЗП
// РЯП+2
// GENERATED/FROM-LST v3v4.lst:67 N_GEN 0056 КОМАНДА 07 010 0000 СЧ ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400001234101026
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST v3v4.lst:68 N_GEN 0057 КОМАНДА 00 012 0120  НТЖ   Е35
// GENERATED/FROM-LST v3v4.lst:69 N_GEN 0058 КОМАНДА 07 000 0000 ЗП ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012012034001026
    emit_word(W_0023, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST v3v4.lst:70 N_GEN 0059 КОМАНДА 13 24 00053 УИА
// СШИФР-В4(М13)
// GENERATED/FROM-LST v3v4.lst:71 N_GEN 0060 КОМАНДА 07 30 0000 ПБ ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640005337000224
    // TEXT Ы^ _ Л ␤ _ ×^
    emit_text_word(TEXT_09, f);
    // === SECTION: ПРИЛАТ ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST v3v4.lst:72 N_GEN 0061 КОМАНДА 0000000000 000000 ПРИЛАТ
// КОНД В’0’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST v3v4.lst:74 N_GEN 0063 КОМАНДА 00 00 00111  КОНК  В’111’
// GENERATED/FROM-LST v3v4.lst:75 N_GEN 0064 КОМАНДА 00 00 00070  КОНК  В’070’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0000011100000070
    // TEXT _ _ U _ _ Ш
    emit_text_word(TEXT_10, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST v3v4.lst:76 N_GEN 0065 КОМАНДА 00 00 00310  КОНК  В’310’
// GENERATED/FROM-LST v3v4.lst:77 N_GEN 0066 КОМАНДА 00 00 00250  КОНК  В’250’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0000031000000250
    // TEXT _ _ S^ _ _ И^
    emit_text_word(TEXT_11, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST v3v4.lst:78 N_GEN 0067 КОМАНДА 00 00 00045  КОНК  В’045’
// GENERATED/FROM-LST v3v4.lst:81 N_GEN 0068 КОМАНДА 00 00 00064  КОНК  В’064’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0000004500000064
    // TEXT _ _ Е _ _ Ф
    emit_text_word(TEXT_12, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST v3v4.lst:82 N_GEN 0069 КОМАНДА 00 00 00307  КОНК  В’307’
// GENERATED/FROM-LST v3v4.lst:83 N_GEN 0070 КОМАНДА 00 00 00260  КОНК  В’260’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0000030700000260
    // TEXT _ _ R^ _ _ Р^
    emit_text_word(TEXT_13, f);
    // === SECTION: ПРКЛЮЧ ===
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST v3v4.lst:84 N_GEN 0071 КОМАНДА 0000000000 000000 ПРКЛЮЧ
// КОНД В’0’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0030, f);
    // === SECTION: НКЛЮЧ ===
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST v3v4.lst:85 N_GEN 0072 КОМАНДА 0000000000 000000 НКЛЮЧ
// КОНД В’0’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // === SECTION: ЯЧВ3 ===
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST v3v4.lst:86 N_GEN 0073 КОМАНДА 0000000000 000000 ЯЧВ3 КОНД
// В’0’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0032, f);
    // === SECTION: ЭТОСТ ===
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST v3v4.lst:87 N_GEN 0074 КОМАНДА 0000000000 000000 ЭТОСТ
// КОНД В’0’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0033, f);
    // === SECTION: СТП1 ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST v3v4.lst:88 N_GEN 0075 КОМАНДА 15 25 77764 СТП1 СЛИА
// -’14’(М15) КОСАЯ ЧЕРТА
// GENERATED/FROM-LST v3v4.lst:89 N_GEN 0076 КОМАНДА 01 22 00063 10063 МОДА
// КЛЮЧ1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6657776406200063
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST v3v4.lst:90 N_GEN 0077 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST v3v4.lst:91 N_GEN 0078 КОМАНДА 15 25 77677 СЛИА
// -’101’(М15)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6740000066577677
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST v3v4.lst:92 N_GEN 0079 КОМАНДА 01 22 00072 10072 МОДА
// НАДЧЕР
// GENERATED/FROM-LST v3v4.lst:93 N_GEN 0080 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620007267400000
    // TEXT * _ Ы °^ _ _
    emit_text_word(TEXT_14, f);
    // === SECTION: СТП ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST v3v4.lst:94 N_GEN 0081 КОМАНДА 01 010 0041 10041 СТП СЧ
// ЭТОСТ
// GENERATED/FROM-LST v3v4.lst:95 N_GEN 0082 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410004100130162
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST v3v4.lst:96 N_GEN 0083 КОМАНДА 01 000 0041 10041 ЗП ЭТОСТ
// GENERATED/FROM-LST v3v4.lst:97 N_GEN 0084 КОМАНДА 01 23 00036 10036 МОД
// ПРКЛЮЧ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400004106300036
    // TEXT ⏨ _ Б * 0^ >
    emit_text_word(TEXT_15, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST v3v4.lst:98 N_GEN 0085 КОМАНДА 01 010 0012 10012 СЧ РЯП+2
// GENERATED/FROM-LST v3v4.lst:99 N_GEN 0086 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410001200360070
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST v3v4.lst:100 N_GEN 0087 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:101 N_GEN 0088 КОМАНДА 01 23 00036 10036 МОД
// ПРКЛЮЧ ЛИБО СТ.ПАСП,ЛИБО КЛЮЧ
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102106300036
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST v3v4.lst:102 N_GEN 0089 КОМАНДА 01 000 0012 10012 ЗП РЯП+2
// СТПАСП:ЗАКАЗ ИЛИ ОТМЕНА
// GENERATED/FROM-LST v3v4.lst:103 N_GEN 0090 КОМАНДА 13 24 00042 УИА
// СТП1-В4(М13)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400001256400042
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST v3v4.lst:104 N_GEN 0091 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700022402200000
    emit_word(W_0042, f);
    // === SECTION: СШИФР ===
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST v3v4.lst:106 N_GEN 0092 КОМАНДА 15 25 77764 СШИФР СЛИА
// -’14’(М15)
// GENERATED/FROM-LST v3v4.lst:107 N_GEN 0093 КОМАНДА 01 22 00063 10063 МОДА
// КЛЮЧ1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6657776406200063
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST v3v4.lst:108 N_GEN 0094 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST v3v4.lst:109 N_GEN 0095 КОМАНДА 15 25 77677 СЛИА
// -’101’(М15)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6740000066577677
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST v3v4.lst:110 N_GEN 0096 КОМАНДА 01 22 00072 10072 МОДА
// НАДЧЕР
// GENERATED/FROM-LST v3v4.lst:111 N_GEN 0097 КОМАНДА 15 34 00000 ПИО (М15)
// КОНЕЦ ШИФРА
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620007267400000
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST v3v4.lst:112 N_GEN 0098 КОМАНДА 00 005 0000  ВЧ    П12
// GENERATED/FROM-LST v3v4.lst:113 N_GEN 0099 КОМАНДА 01 26 00045 10045 ПО СТП
// НЕ ЦИФРА
// GENERATED/FROM-LST/N2 L: +ДИСП70/П12=000547 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005054706600045
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST v3v4.lst:114 N_GEN 0100 КОМАНДА 01 010 0036 10036 СЧ
// ПРКЛЮЧ
// GENERATED/FROM-LST v3v4.lst:115 N_GEN 0101 КОМАНДА 01 27 00067 10067 ПЕ
// КЛЮЧИК
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410003606700067
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST v3v4.lst:116 N_GEN 0102 КОМАНДА 07 010 0000 СЧ ШИФР-В1(М7)
// GENERATED/FROM-LST v3v4.lst:117 N_GEN 0103 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST/N2 L: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103000360074
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST v3v4.lst:118 N_GEN 0104 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:119 N_GEN 0105 КОМАНДА 07 000 0000 ЗП ШИФР-В1(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102134001030
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST v3v4.lst:120 N_GEN 0106 КОМАНДА 12 25 00001 СЛИА 1(М12)
// ЧИСЛО ЦИФР
// GENERATED/FROM-LST v3v4.lst:121 N_GEN 0107 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5250000137000224
    emit_word(W_0050, f);
    // === SECTION: КЛЮЧ1 ===
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST v3v4.lst:122 N_GEN 0108 КОМАНДА 01 010 0041 10041 КЛЮЧ1 СЧ
// ЭТОСТ
// GENERATED/FROM-LST v3v4.lst:123 N_GEN 0109 КОМАНДА 01 26 00065 10065 ПО КЛЮЧ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410004106600065
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST v3v4.lst:124 N_GEN 0110 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/FROM-LST v3v4.lst:125 N_GEN 0111 КОМАНДА 01 27 00045 10045 ПЕ СТП
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 20000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012051306700045
    emit_word(W_0052, f);
    // === SECTION: КЛЮЧ ===
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST v3v4.lst:126 N_GEN 0112 КОМАНДА 00 010 0162 КЛЮЧ СЧ Е1
// GENERATED/FROM-LST v3v4.lst:127 N_GEN 0113 КОМАНДА 01 000 0036 10036 ЗП
// ПРКЛЮЧ ПРИЗНАК КЛЮЧА
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016204000036
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST v3v4.lst:128 N_GEN 0114 КОМАНДА 13 24 00053 УИА
// СШИФР-В4(М13)
// GENERATED/FROM-LST v3v4.lst:129 N_GEN 0115 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640005337000224
    emit_word(W_0054, f);
    // === SECTION: КЛЮЧИК ===
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST v3v4.lst:130 N_GEN 0116 КОМАНДА 01 010 0037 10037 КЛЮЧИК
// СЧ НКЛЮЧ ПОСЛ. ШЕСТЬ ЦИФР
// GENERATED/FROM-LST v3v4.lst:131 N_GEN 0117 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410003700360074
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST v3v4.lst:132 N_GEN 0118 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:133 N_GEN 0119 КОМАНДА 01 000 0037 10037 ЗП НКЛЮЧ
// ЗАП.Н.КЛ.
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102104000037
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST v3v4.lst:134 N_GEN 0120 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700022402200000
    emit_word(W_0057, f);
    // === SECTION: НАДЧЕР ===
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST v3v4.lst:136 N_GEN 0121 КОМАНДА 16 24 00001 НАДЧЕР УИА
// 1(М16) ЧИСЛО СИМВ.≠12 И ≠6
// GENERATED/FROM-LST v3v4.lst:137 N_GEN 0122 КОМАНДА 12 25 77764 СЛИА -12(М12)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000152577764
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST v3v4.lst:138 N_GEN 0123 КОМАНДА 01 22 00077 10077 МОДА
// ПРОВШФ
// GENERATED/FROM-LST v3v4.lst:139 N_GEN 0124 КОМАНДА 12 34 00000 ПИО (М12) 12
// СИМВОЛОВ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620007753400000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST v3v4.lst:140 N_GEN 0125 КОМАНДА 12 25 00006  СЛИА  6(М12)
// GENERATED/FROM-LST v3v4.lst:141 N_GEN 0126 КОМАНДА 01 22 00100 10100 МОДА
// ОШШИФР
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5250000606200100
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST v3v4.lst:142 N_GEN 0127 КОМАНДА 12 35 00000 ПИНО (М12) НЕ
// 6 СИМВ.
// GENERATED/FROM-LST v3v4.lst:143 N_GEN 0128 КОМАНДА 07 010 0000 СЧ ШИФР-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5350000034101030
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST v3v4.lst:146 N_GEN 0129 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST v3v4.lst:147 N_GEN 0130 КОМАНДА 07 000 0000 ЗП ШИФР-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036005034001030
    emit_word(W_0062, f);
    // === SECTION: ПРОВШФ ===
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST v3v4.lst:148 N_GEN 0131 КОМАНДА 07 010 0000 ПРОВШФ СЧ
// ШИФР-В1(М7)
// GENERATED/FROM-LST v3v4.lst:149 N_GEN 0132 КОМАНДА 01 27 00153 10153 ПЕ ФАМИЛ
// ФОРМАЛЬНО ВЕРНЫЙ
// GENERATED/FROM-LST/N2 L: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103006700153
    emit_word(W_0063, f);
    // === SECTION: ОШШИФР ===
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST v3v4.lst:150 N_GEN 0133 КОМАНДА 13 24 00153 ОШШИФР УИА
// ФАМИЛ-В4(М13)
// GENERATED/FROM-LST v3v4.lst:151 N_GEN 0134 КОМАНДА 07 30 0000 ПБ ВЫДОШ-В1(М7)
// ВЫДАЧА ОШИБКИ
// GENERATED/FROM-LST/N2 R: +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640015337000273
    emit_word(W_0064, f);
    // === SECTION: НЕШИФР ===
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST v3v4.lst:152 N_GEN 0135 КОМАНДА 07 010 0000 НЕШИФР СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:153 N_GEN 0136 КОМАНДА 00 012 0120  НТЖ   Е35
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102600120120
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST v3v4.lst:154 N_GEN 0137 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ-В1(М7) С КОНТР.ЧЕТНОСТИ
// GENERATED/FROM-LST v3v4.lst:155 N_GEN 0138 КОМАНДА 07 010 0000 СЧ
// НОМЕРЗ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102634100031
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST v3v4.lst:156 N_GEN 0139 КОМАНДА 01 27 00100 10100 ПЕ
// ОШШИФР ОТ ЭКСТРАКОДА ФОРМИР.НЕТ ЗАМЯТИЯ
// GENERATED/FROM-LST v3v4.lst:157 N_GEN 0140 КОМАНДА 00 010 0000  СЧ    ЯЧВ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧВ1=000326 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670010000100326
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST v3v4.lst:158 N_GEN 0141 КОМАНДА 01 27 00100 10100 ПЕ
// ОШШИФР ЗАМЯТИЯ ПК НЕ БЫЛО
// GENERATED/FROM-LST v3v4.lst:159 N_GEN 0142 КОМАНДА 07 000 0000 ЗП
// СЧСИМ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/СЧСИМ=011371 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670010034001371
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST v3v4.lst:160 N_GEN 0143 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v3v4.lst:161 N_GEN 0144 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300420002
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST v3v4.lst:162 N_GEN 0145 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST v3v4.lst:163 N_GEN 0146 КОМАНДА 01 015 0374 10374 ИЛИ
// ИНФЗАМ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007604150374
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST v3v4.lst:164 N_GEN 0147 КОМАНДА 00 015 0000  ИЛИ   НОММБ
// GENERATED/FROM-LST v3v4.lst:165 N_GEN 0148 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТ.ИНФ.О ЗАМЯТИИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММБ=000603 +extra 50000
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015060373105176
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST v3v4.lst:166 N_GEN 0149 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:167 N_GEN 0150 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102600360120
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST v3v4.lst:168 N_GEN 0151 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST v3v4.lst:169 N_GEN 0152 КОМАНДА 00 017 0000  УМН   П12R
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/R=000327 +extra 70000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011116300170327
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST v3v4.lst:170 N_GEN 0153 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST v3v4.lst:171 N_GEN 0154 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0031010000360077
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST v3v4.lst:172 N_GEN 0155 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST v3v4.lst:173 N_GEN 0156 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001700360070
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST v3v4.lst:176 N_GEN 0159 КОМАНДА 07 012 0000 НТЖ
// СТВУ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:177 N_GEN 0160 КОМАНДА 00 011 0000 И Е48П41-4
// GENERATED/FROM-LST/N2 L: +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST/N2 R: +КИТ/Е48П41=072116 -literal 00004 +extra 10000
// COMMENT-SOURCE v3v4.be:153 ЗП РЯ2           НАЧАЛО ПК НА БУФЕРЕ
// COMMENT-SOURCE v3v4.be:154 СЧ Е48П41-4
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3412003301112112
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST v3v4.lst:179 N_GEN 0162 КОМАНДА 07 012 0000 НТЖ
// СТВУ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:181 N_GEN 0164 КОМАНДА 07 000 0000 ЗП СТВУ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST/N2 R: +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
// COMMENT-SOURCE v3v4.be:157 И СТВУ-В1(М7)
// COMMENT-SOURCE v3v4.be:159 ИЛИ РЯ2
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3412003334000033
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST v3v4.lst:182 N_GEN 0165 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:183 N_GEN 0166 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102600360102
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST v3v4.lst:184 N_GEN 0167 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST v3v4.lst:185 N_GEN 0168 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051500400016
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST v3v4.lst:186 N_GEN 0169 КОМАНДА 16 010 0103 СЧ Е48(М16)
// GENERATED/FROM-LST v3v4.lst:187 N_GEN 0170 КОМАНДА 00 012 0000  НТЖ   ЯЧВ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧВ1=000326 +extra 20000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010010300120326
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST v3v4.lst:188 N_GEN 0171 КОМАНДА 00 000 0000 ЗП ЯЧВ1 ОТКНЗ
// ОТ ТРАКТА
// GENERATED/FROM-LST v3v4.lst:189 N_GEN 0172 КОМАНДА 07 010 0000 СЧ
// ТИПУСТ-В1(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧВ1=000326 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ТИПУСТ=011011 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000032634101011
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST v3v4.lst:190 N_GEN 0173 КОМАНДА 01 26 00127 10127 ПО
// ПЕРПК1 С ФСМ
// GENERATED/FROM-LST v3v4.lst:191 N_GEN 0174 КОМАНДА 07 22 0000 МОДА
// БУФПР-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/БУФПР=011131 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660012736201131
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST v3v4.lst:192 N_GEN 0175 КОМАНДА 17 25 00000  СЛИА  (М17)
// GENERATED/FROM-LST v3v4.lst:193 N_GEN 0176 КОМАНДА 15 24 77755 УИА -19(М15)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7650000066477755
    emit_word(W_0083, f);
    // === SECTION: ПЕРПК ===
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST v3v4.lst:194 N_GEN 0177 КОМАНДА 07 22 0000 ПЕРПК МОДА
// ПОЛЕПК-В1(М7)
// GENERATED/FROM-LST v3v4.lst:195 N_GEN 0178 КОМАНДА 15 010 0023  СЧ    19(М15)
// GENERATED/FROM-LST/N2 L: +В1К/ПОЛЕПК=011105 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620110564100023
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST v3v4.lst:196 N_GEN 0179 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST v3v4.lst:197 N_GEN 0180 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000002400003
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST v3v4.lst:198 N_GEN 0181 КОМАНДА 01 22 00124 10124 МОДА
// ПЕРПК
// GENERATED/FROM-LST v3v4.lst:199 N_GEN 0182 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620012467700000
    emit_word(W_0086, f);
    // === SECTION: ПЕРПК1 ===
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST v3v4.lst:200 N_GEN 0183 КОМАНДА 15 24 77767 ПЕРПК1 УИА
// -9(М15)
// GENERATED/FROM-LST v3v4.lst:201 N_GEN 0184 КОМАНДА 07 044 0017  УИИ   М17(М7)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647776734440017
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST v3v4.lst:202 N_GEN 0185 КОМАНДА 16 24 0000 УИА -ДЛЗМ(М16)
// GENERATED/FROM-LST v3v4.lst:203 N_GEN 0186 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST/N2 L: -В1К/ДЛЗМ=000045 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7247773300420002
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST v3v4.lst:204 N_GEN 0187 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST v3v4.lst:205 N_GEN 0188 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007600150141
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST v3v4.lst:206 N_GEN 0189 КОМАНДА 01 000 0014 10014 ЗП РЯ2
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400001402200000
    emit_word(W_0090, f);
    // === SECTION: ВОСТИР ===
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST v3v4.lst:208 N_GEN 0190 КОМАНДА 17 22 01411 ВОСТИР МОДА
// 777(М17)
// GENERATED/FROM-LST v3v4.lst:211 N_GEN 0191 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7620141164100000
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST v3v4.lst:212 N_GEN 0192 КОМАНДА 15 040 0013 УИ М13(М15)
// ВОССТ.М2-М13
// GENERATED/FROM-LST v3v4.lst:213 N_GEN 0193 КОМАНДА 01 22 00133 10133 МОДА
// ВОСТИР
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6440001306200133
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST v3v4.lst:214 N_GEN 0194 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST v3v4.lst:215 N_GEN 0195 КОМАНДА 00+01000024 СЧ ТУС-1+’24’
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6770000000102146
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST v3v4.lst:216 N_GEN 0196 КОМАНДА 00 040 0007  УИ    М7
// GENERATED/FROM-LST v3v4.lst:217 N_GEN 0197 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000700420002
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST v3v4.lst:218 N_GEN 0198 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST v3v4.lst:219 N_GEN 0199 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023100400002
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST v3v4.lst:220 N_GEN 0200 КОМАНДА 07 045 0002  СЛИ   М2(М7)
// GENERATED/FROM-LST v3v4.lst:221 N_GEN 0201 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3445000200420003
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST v3v4.lst:222 N_GEN 0202 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST v3v4.lst:223 N_GEN 0203 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023100400003
    emit_word(W_0097, f);
    // === SECTION: ВОСТРЯ ===
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST v3v4.lst:224 N_GEN 0204 КОМАНДА 07 22 01412 ВОСТРЯ МОДА
// 778(М7) ВОССТ.РАБ.ЯЧЕЕК ДЛЯ ПРОДОЛЖЕНИЯ ВВОД
// GENERATED/FROM-LST v3v4.lst:225 N_GEN 0205 КОМАНДА 16 010 0000 СЧ ДЛЗМ(М16)
// GENERATED/FROM-LST/N2 R: +В1К/ДЛЗМ=000045 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620141270100045
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST v3v4.lst:226 N_GEN 0206 КОМАНДА 16 22 0000 МОДА ДЛЗМ(М16)
// GENERATED/FROM-LST v3v4.lst:227 N_GEN 0207 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ДЛЗМ=000045 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7220004534001026
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST v3v4.lst:228 N_GEN 0208 КОМАНДА 01 22 00142 10142 МОДА
// ВОСТРЯ
// GENERATED/FROM-LST v3v4.lst:229 N_GEN 0209 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620014273700000
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST v3v4.lst:230 N_GEN 0210 КОМАНДА 07 045 0003 СЛИ М3(М7)
// ВОССТ.М2 И М3
// GENERATED/FROM-LST v3v4.lst:231 N_GEN 0211 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3445000334101026
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST v3v4.lst:232 N_GEN 0212 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST v3v4.lst:233 N_GEN 0213 КОМАНДА 01 015 0014 10014 ИЛИ РЯ2
// GENERATED/FROM-LST/N2 L: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054504150014
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST v3v4.lst:234 N_GEN 0214 КОМАНДА 00 015 0000  ИЛИ   НОММБ
// GENERATED/FROM-LST v3v4.lst:235 N_GEN 0215 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТ.ПРЕД.МАТЕРИАЛА
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММБ=000603 +extra 50000
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015060373105176
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST v3v4.lst:236 N_GEN 0216 КОМАНДА 16 24 0000 УИА
// ВЫБ1-В1(М16)
// GENERATED/FROM-LST v3v4.lst:237 N_GEN 0217 КОМАНДА 07 045 0016  СЛИ   М16(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ВЫБ1=010135 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7240013534450016
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST v3v4.lst:238 N_GEN 0218 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:239 N_GEN 0219 КОМАНДА 00 011 0122  И     Е33
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102600110122
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST v3v4.lst:240 N_GEN 0220 КОМАНДА 07 27 0000 ПЕ
// ВЫЗВ6А-В1(М7)
// GENERATED/FROM-LST v3v4.lst:241 N_GEN 0221 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST/N2 L: +В1К/ВЫЗВ6А=010132 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670013273000000
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST v3v4.lst:244 N_GEN 0224 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST v3v4.lst:245 N_GEN 0225 КОМАНДА 01 000 1753 11753 ЗП И14
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000004001753
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST v3v4.lst:246 N_GEN 0226 КОМАНДА 07 010 0000 СЧ СТВУ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:247 N_GEN 0227 КОМАНДА 00 011 0131  И     Е26
// GENERATED/FROM-LST/N2 L: +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003300110131
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST v3v4.lst:249 N_GEN 0229 КОМАНДА 01 26 00161 10161 ПО ФАМИ
// НЕ С МБ
// GENERATED/FROM-LST v3v4.lst:250 N_GEN 0230 КОМАНДА 00 042 0014  СЧИ   М14
// COMMENT-SOURCE v3v4.be:224 ЗП И14           И14:=0
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660016100420014
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST v3v4.lst:251 N_GEN 0231 КОМАНДА 01 000 1753 11753 ЗП И14
// GENERATED/FROM-LST v3v4.lst:252 N_GEN 0232 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400175300100000
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST v3v4.lst:254 N_GEN 0233 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST v3v4.lst:255 N_GEN 0234 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST v3v4.lst:256 N_GEN 0235 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007000400014
    emit_word(W_0112, f);
    // === SECTION: ФАМИ ===
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST v3v4.lst:257 N_GEN 0236 КОМАНДА 00 042 0014 ФАМИ СЧИ М14
// GENERATED/FROM-LST v3v4.lst:258 N_GEN 0237 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001400360076
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST v3v4.lst:259 N_GEN 0238 КОМАНДА 01 015 0373 10373 ИЛИ
// КУСФАМ
// GENERATED/FROM-LST v3v4.lst:260 N_GEN 0239 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0415037300130606
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST v3v4.lst:261 N_GEN 0240 КОМАНДА 01 000 0016 10016 ЗП РЯ3
// GENERATED/FROM-LST v3v4.lst:262 N_GEN 0241 КОМАНДА 12 24 77776  УИА   -2(М12)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400001652477776
    emit_word(W_0115, f);
    // === SECTION: ВФ ===
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST v3v4.lst:263 N_GEN 0242 КОМАНДА 01 010 0037 10037 ВФ СЧ
// НКЛЮЧ
// GENERATED/FROM-LST v3v4.lst:264 N_GEN 0243 КОМАНДА 01 26 00202 10202 ПО
// ПОСТАР РАБОТАЕМ ПО СТАРОМУ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410003706600202
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST v3v4.lst:265 N_GEN 0244 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST v3v4.lst:266 N_GEN 0245 КОМАНДА 01 000 0036 10036 ЗП
// ПРКЛЮЧ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007004000036
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST v3v4.lst:267 N_GEN 0246 КОМАНДА 01 010 0037 10037 СЧ НКЛЮЧ
// GENERATED/FROM-LST v3v4.lst:268 N_GEN 0247 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST/N2 R: +ДИСКИ/Е16П1=073433 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410003701113433
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST v3v4.lst:270 N_GEN 0248 КОМАНДА 15 31 0000 ПВ ИЗ10В8(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИЗ10В8=004644 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104644
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST v3v4.lst:271 N_GEN 0249 КОМАНДА 01 000 0037 10037 ЗП НКЛЮЧ
// GENERATED/FROM-LST v3v4.lst:272 N_GEN 0250 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400003700110516
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST v3v4.lst:273 N_GEN 0251 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST v3v4.lst:276 N_GEN 0252 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007700400012
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST v3v4.lst:277 N_GEN 0253 КОМАНДА 01 010 0037 10037 СЧ НКЛЮЧ
// GENERATED/FROM-LST v3v4.lst:278 N_GEN 0254 КОМАНДА 00 036 0111  СДА   64+9
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410003700360111
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST v3v4.lst:279 N_GEN 0255 КОМАНДА 00 011 0000 И П3 10,11
// GENERATED/FROM-LST v3v4.lst:280 N_GEN 0256 КОМАНДА 01 26 00177 10177 ПО ЧТКТЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051306600177
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST v3v4.lst:281 N_GEN 0257 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST v3v4.lst:282 N_GEN 0258 КОМАНДА 01 26 00201 10201 ПО
// ЧТКТЛ1 ЧИТАЕМ 2 КАТ.
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012016206600201
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST v3v4.lst:283 N_GEN 0259 КОМАНДА 00 010 0131  СЧ    Е26
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010013102200000
    emit_word(W_0125, f);
    // === SECTION: ЧТКТЛЛ ===
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST v3v4.lst:285 N_GEN 0260 КОМАНДА 01 013 0016 10016 ЧТКТЛЛ
// СЛЦ РЯ3
// GENERATED/FROM-LST v3v4.lst:286 N_GEN 0261 КОМАНДА 01 000 0016 10016 ЗП РЯ3
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0413001604000016
    emit_word(W_0126, f);
    // === SECTION: ЧТКТЛ ===
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST v3v4.lst:287 N_GEN 0262 КОМАНДА 01 010 0016 10016 ЧТКТЛ СЧ
// РЯ3
// GENERATED/FROM-LST v3v4.lst:288 N_GEN 0263 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410001673105176
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST v3v4.lst:289 N_GEN 0264 КОМАНДА 16 24 00011  УИА   9(М16)
// GENERATED/FROM-LST v3v4.lst:290 N_GEN 0265 КОМАНДА 01 30 00217 10217 ПБ ПРНО1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240001107000217
    emit_word(W_0128, f);
    // === SECTION: ЧТКТЛ1 ===
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST v3v4.lst:291 N_GEN 0266 КОМАНДА 00 010 0132 ЧТКТЛ1 СЧ Е25
// GENERATED/FROM-LST v3v4.lst:292 N_GEN 0267 КОМАНДА 01 30 00176 10176 ПБ
// ЧТКТЛЛ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010013207000176
    emit_word(W_0129, f);
    // === SECTION: ПОСТАР ===
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST v3v4.lst:293 N_GEN 0268 КОМАНДА 01 010 0016 10016 ПОСТАР
// СЧ РЯ3
// GENERATED/FROM-LST v3v4.lst:294 N_GEN 0269 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410001673105176
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST v3v4.lst:295 N_GEN 0270 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v3v4.lst:296 N_GEN 0271 КОМАНДА 14 044 0015 УИИ М15(М14)
// НАЧ.БУФЕРА
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000360440015
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST v3v4.lst:297 N_GEN 0272 КОМАНДА 16 24 00011 УИА 9(М16)
// ЗАПИШИ ФАМИЛИЮ
// GENERATED/FROM-LST v3v4.lst:298 N_GEN 0273 КОМАНДА 17 24 77001 УИА -511(М17)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240001176477001
    emit_word(W_0132, f);
    // === SECTION: ВФ1 ===
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST v3v4.lst:299 N_GEN 0274 КОМАНДА 15 010 0001 ВФ1 СЧ 1(М15)
// GENERATED/FROM-LST v3v4.lst:300 N_GEN 0275 КОМАНДА 01 000 0011 10011 ЗП РЯП+1
// 2-Е СЛОВО ФАМИЛИИ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6410000104000011
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST v3v4.lst:301 N_GEN 0276 КОМАНДА 13 24 00277 УИА
// ВФ7-В4(М13)
// GENERATED/FROM-LST v3v4.lst:302 N_GEN 0277 КОМАНДА 07 012 0000 НТЖ
// ШИФР-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640027734121030
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST v3v4.lst:303 N_GEN 0278 КОМАНДА 01 011 1736 11736 И Е33П48
// GENERATED/FROM-LST v3v4.lst:304 N_GEN 0279 КОМАНДА 01 26 00215 10215 ПО ВФ21
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0411173606600215
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST v3v4.lst:305 N_GEN 0280 КОМАНДА 15 25 00002  СЛИА  2(М15)
// GENERATED/FROM-LST v3v4.lst:306 N_GEN 0281 КОМАНДА 01 22 00205 10205 МОДА ВФ1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6650000206200205
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST v3v4.lst:307 N_GEN 0282 КОМАНДА 17 37 00000 ЦИКЛ (М17) НА
// 512 ФАМИЛИЙ
// GENERATED/FROM-LST v3v4.lst:308 N_GEN 0283 КОМАНДА 01 010 0016 10016 СЧ РЯ3
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7770000004100016
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST v3v4.lst:309 N_GEN 0284 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/FROM-LST v3v4.lst:310 N_GEN 0285 КОМАНДА 01 000 0016 10016 ЗП РЯ3
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013013204000016
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST v3v4.lst:311 N_GEN 0286 КОМАНДА 01 22 00202 10202 МОДА
// ПОСТАР
// GENERATED/FROM-LST v3v4.lst:312 N_GEN 0287 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620020253700000
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST v3v4.lst:313 N_GEN 0288 КОМАНДА 07 30 0000 ПБ ВЫДОШ-В1(М7)
// ВСЕ ТРИ ПРОСМ. 0
// GENERATED/FROM-LST/N2 L: +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700027302200000
    emit_word(W_0140, f);
    // === SECTION: ВФ21 ===
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST v3v4.lst:315 N_GEN 0289 КОМАНДА 01 010 0011 10011 ВФ21 СЧ
// РЯП+1
// GENERATED/FROM-LST v3v4.lst:316 N_GEN 0290 КОМАНДА 00 011 0000  И     Е25П32
// GENERATED/FROM-LST/N2 R: +КИТ/Е32П25=072106 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410001101112106
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST v3v4.lst:317 N_GEN 0291 КОМАНДА 01 26 00227 10227 ПО ВФ2
// GENERATED/FROM-LST v3v4.lst:318 N_GEN 0292 КОМАНДА 07 30 0000 ПБ ВЫДОШ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660022737000273
    emit_word(W_0142, f);
    // === SECTION: ПРНО1 ===
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST v3v4.lst:319 N_GEN 0293 КОМАНДА 00 24 00003 ПРНО1 УИА 3
// GENERATED/FROM-LST v3v4.lst:320 N_GEN 0294 КОМАНДА 12 044 0015 УИИ М15(М12)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000350440015
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST v3v4.lst:321 N_GEN 0295 КОМАНДА 14 045 0015 СЛИ М15(М14)
// GENERATED/FROM-LST v3v4.lst:322 N_GEN 0296 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6045001564100000
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST v3v4.lst:323 N_GEN 0297 КОМАНДА 07 26 0000 ПО ВЫДОШ-В1(М7)
// В КАТ. ПУСТО
// GENERATED/FROM-LST v3v4.lst:324 N_GEN 0298 КОМАНДА 15 010 0001  СЧ    1(М15)
// GENERATED/FROM-LST/N2 L: +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660027364100001
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST v3v4.lst:325 N_GEN 0299 КОМАНДА 01 000 0011 10011 ЗП РЯП+1
// GENERATED/FROM-LST v3v4.lst:326 N_GEN 0300 КОМАНДА 13 24 00277 УИА
// ВФ7-В4(М13)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400001156400277
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST v3v4.lst:327 N_GEN 0301 КОМАНДА 07 012 0000 НТЖ
// ШИФР-В1(М7)
// GENERATED/FROM-LST v3v4.lst:328 N_GEN 0302 КОМАНДА 01 011 1736 11736 И Е33П48
// GENERATED/FROM-LST/N2 L: +В1К/ШИФР=011030 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3412103004111736
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST v3v4.lst:329 N_GEN 0303 КОМАНДА 01 26 00225 10225 ПО ВФФА
// НАШЛИ ФИО
// GENERATED/FROM-LST v3v4.lst:330 N_GEN 0304 КОМАНДА 07 30 0000 ПБ ВЫДОШ-В1(М7)
// ФЕДОТ, ДА НЕ ТОТ
// GENERATED/FROM-LST/N2 R: +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660022537000273
    emit_word(W_0148, f);
    // === SECTION: ВФФА ===
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST v3v4.lst:331 N_GEN 0305 КОМАНДА 01 010 0011 10011 ВФФА СЧ
// РЯП+1
// GENERATED/FROM-LST v3v4.lst:332 N_GEN 0306 КОМАНДА 01 012 0036 10036 НТЖ
// ПРКЛЮЧ
// COMMENT-SOURCE v3v4.be:300 ДА НЕ ТОТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410001104120036
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST v3v4.lst:333 N_GEN 0307 КОМАНДА 00 011 0000  И     Е25П32
// GENERATED/FROM-LST v3v4.lst:334 N_GEN 0308 КОМАНДА 07 27 0000 ПЕ ВЫДОШ-В1(М7)
// ФЕДОТ,ДА НЕ ТОТ
// GENERATED/FROM-LST/N2 L: +КИТ/Е32П25=072106 +extra 10000
// GENERATED/FROM-LST/N2 R: +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111210636700273
    emit_word(W_0150, f);
    // === SECTION: ВФ2 ===
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST v3v4.lst:335 N_GEN 0309 КОМАНДА 15 010 0000 ВФ2 СЧ (М15)
// GENERATED/FROM-LST v3v4.lst:336 N_GEN 0310 КОМАНДА 01 000 0010 10010 ЗП РЯП
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6410000004000010
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST v3v4.lst:337 N_GEN 0311 КОМАНДА 15 24 77401 УИА -255(М15)
// GENERATED/FROM-LST v3v4.lst:338 N_GEN 0312 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647740100100000
    emit_word(W_0152, f);
    // === SECTION: ОЧБУФ ===
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST v3v4.lst:341 N_GEN 0313 КОМАНДА 07 22 01400 ОЧБУФ МОДА
// 768(М7) БУФЕР ПОД РЕДАКТИР.
// GENERATED/FROM-LST v3v4.lst:342 N_GEN 0314 КОМАНДА 15 000 0377 ЗП 255(М15)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620140064000377
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST v3v4.lst:343 N_GEN 0315 КОМАНДА 01 22 00231 10231 МОДА
// ОЧБУФ
// GENERATED/FROM-LST v3v4.lst:344 N_GEN 0316 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620023167700000
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST v3v4.lst:345 N_GEN 0317 КОМАНДА 01 22 00450 10450 МОДА
// РОСПЕЧ
// GENERATED/FROM-LST v3v4.lst:346 N_GEN 0318 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620045073100000
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST v3v4.lst:347 N_GEN 0319 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST v3v4.lst:348 N_GEN 0320 КОМАНДА 07 000 1437 ЗП
// 768+ГОДМ0(М7) ЯЧ ГОД В МАС0
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010022134001437
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST v3v4.lst:349 N_GEN 0321 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST v3v4.lst:350 N_GEN 0322 КОМАНДА 07 000 1440 ЗП
// 768+ВРЕМ0(М7) ВРЕМЯ ВВОДА В МАС0
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010134534001440
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST v3v4.lst:351 N_GEN 0323 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST v3v4.lst:352 N_GEN 0324 КОМАНДА 00 036 0051  СДА   64-23
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036011200360051
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST v3v4.lst:353 N_GEN 0325 КОМАНДА 07-000 0044 ЗП
// ЯЧКАТ+7-В1(М7) ВРЕМЯ ВВОДА В Б.К.
// GENERATED/FROM-LST v3v4.lst:354 N_GEN 0326 КОМАНДА 01 010 0012 10012 СЧ РЯП+2
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400104004100012
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST v3v4.lst:355 N_GEN 0327 КОМАНДА 01 26 00277 10277 ПО ВФ7
// GENERATED/FROM-LST v3v4.lst:356 N_GEN 0328 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660027700360120
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST v3v4.lst:357 N_GEN 0329 КОМАНДА 01 012 0371 10371 НТЖ П47
// GENERATED/FROM-LST v3v4.lst:358 N_GEN 0330 КОМАНДА 07 27 0000 ПЕ ВЫДОШ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0412037136700273
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST v3v4.lst:359 N_GEN 0331 КОМАНДА 01 010 0012 10012 СЧ РЯП+2
// GENERATED/FROM-LST v3v4.lst:360 N_GEN 0332 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST/N2 R: +ДИСКИ/Е16П1=073433 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410001201113433
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST v3v4.lst:361 N_GEN 0333 КОМАНДА 07 000 1435 ЗП
// 768+СТПМ0(М7) СТАН.ПАСП.В МАС0
// GENERATED/FROM-LST v3v4.lst:362 N_GEN 0334 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400143500420014
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST v3v4.lst:363 N_GEN 0335 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST v3v4.lst:364 N_GEN 0336 КОМАНДА 00 015 0000  ИЛИ   НОММЛ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММЛ1=000606 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036007600150606
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST v3v4.lst:365 N_GEN 0337 КОМАНДА 01 013 0372 10372 СЛЦ
// КУСПАС
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0413037202200000
    emit_word(W_0165, f);
    // === SECTION: ВФ4А ===
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST v3v4.lst:367 N_GEN 0338 КОМАНДА 01 000 0016 10016 ВФ4А ЗП
// РЯ3
// GENERATED/FROM-LST v3v4.lst:368 N_GEN 0339 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТ.СТПАСП
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400001673105176
    emit_word(W_0166, f);
    // === SECTION: ВФ4Б ===
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST v3v4.lst:369 N_GEN 0340 КОМАНДА 00 24 00003 ВФ4Б УИА 3
// GENERATED/FROM-LST v3v4.lst:370 N_GEN 0341 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000372400000
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST v3v4.lst:371 N_GEN 0342 КОМАНДА 15 22 00000  МОДА  (М15)
// GENERATED/FROM-LST v3v4.lst:372 N_GEN 0343 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6620000060100000
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST v3v4.lst:373 N_GEN 0344 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST v3v4.lst:374 N_GEN 0345 КОМАНДА 01 22 00277 10277 МОДА ВФ7
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001706200277
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST v3v4.lst:375 N_GEN 0346 КОМАНДА 17 34 00000 ПИО (М17)
// КОНЕЦ СТАНД ПАСПОРТОВ
// GENERATED/FROM-LST v3v4.lst:376 N_GEN 0347 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7740000000360140
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST v3v4.lst:377 N_GEN 0348 КОМАНДА 07 012 1435 НТЖ
// 768+СТПМ0(М7)
// GENERATED/FROM-LST v3v4.lst:378 N_GEN 0349 КОМАНДА 01 26 00261 10261 ПО ВФ5
// НАШЛИ СТПАСП
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412143506600261
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST v3v4.lst:379 N_GEN 0350 КОМАНДА 17 045 0015 СЛИ М15(М17)
// GENERATED/FROM-LST v3v4.lst:380 N_GEN 0351 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7445001500420015
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST v3v4.lst:381 N_GEN 0352 КОМАНДА 00 011 0150  И     Е11
// GENERATED/FROM-LST v3v4.lst:382 N_GEN 0353 КОМАНДА 01 26 00247 10247 ПО ВФ4Б
// В ТОЙ ЖЕ ЗОНЕ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011015006600247
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST v3v4.lst:383 N_GEN 0354 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST v3v4.lst:384 N_GEN 0355 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001500110231
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST v3v4.lst:385 N_GEN 0356 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST v3v4.lst:386 N_GEN 0357 КОМАНДА 01 010 0016 10016 СЧ РЯ3
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001504100016
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST v3v4.lst:387 N_GEN 0358 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/FROM-LST v3v4.lst:388 N_GEN 0359 КОМАНДА 01 30 00246 10246 ПБ ВФ4А
// НА СЛ.ЗОНУ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013013207000246
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST v3v4.lst:390 N_GEN 0361 КОМАНДА 16 25 00001 СЛИА 1(М16)
// СТПАСП НА БУФЕР
// GENERATED/FROM-LST v3v4.lst:391 N_GEN 0362 КОМАНДА 17 25 77777  СЛИА  -1(М17)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7250000176577777
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST v3v4.lst:392 N_GEN 0363 КОМАНДА 15 25 00001  СЛИА  1(М15)
// GENERATED/FROM-LST v3v4.lst:393 N_GEN 0364 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6650000100420015
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST v3v4.lst:394 N_GEN 0365 КОМАНДА 00 011 0150  И     Е11
// GENERATED/FROM-LST v3v4.lst:395 N_GEN 0366 КОМАНДА 01 26 00267 10267 ПО ВФ6 В
// ТОЙ ЖЕ ЗОНЕ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011015006600267
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST v3v4.lst:396 N_GEN 0367 КОМАНДА 16 044 0015 УИИ М15(М16)
// GENERATED/FROM-LST v3v4.lst:397 N_GEN 0368 КОМАНДА 01 010 0016 10016 СЧ РЯ3
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7044001504100016
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST v3v4.lst:398 N_GEN 0369 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/FROM-LST v3v4.lst:399 N_GEN 0370 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// СЛЕД.ЗОНА
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013013273105176
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST v3v4.lst:400 N_GEN 0371 КОМАНДА 15 044 0016 УИИ М16(М15)
// GENERATED/FROM-LST v3v4.lst:401 N_GEN 0372 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6444001666400000
    emit_word(W_0182, f);
    // === SECTION: ВФ6 ===
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST v3v4.lst:402 N_GEN 0373 КОМАНДА 00 24 00003 ВФ6 УИА 3
// GENERATED/FROM-LST v3v4.lst:403 N_GEN 0374 КОМАНДА 15 22 00000  МОДА  (М15)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000366200000
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST v3v4.lst:406 N_GEN 0375 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST v3v4.lst:407 N_GEN 0376 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6010000072200000
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST v3v4.lst:408 N_GEN 0377 КОМАНДА 07 000 1577 ЗП 768+127(М7)
// GENERATED/FROM-LST v3v4.lst:409 N_GEN 0378 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400157700420017
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST v3v4.lst:410 N_GEN 0379 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST v3v4.lst:411 N_GEN 0380 КОМАНДА 01 27 00261 10261 ПЕ ВФ5
// НЕ ВЕСЬ СТПАСП
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012016206700261
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST v3v4.lst:412 N_GEN 0381 КОМАНДА 00 010 0000  СЧ    П3
// GENERATED/FROM-LST v3v4.lst:413 N_GEN 0382 КОМАНДА 00 036 0063  СДА   64-13
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010051300360063
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST v3v4.lst:414 N_GEN 0383 КОМАНДА 07 015 0000 ИЛИ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:415 N_GEN 0384 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ-В1(М7) Е14-ЕСТЬ СТПАСП,Е15-ВЫБОР ИЗ СТПАСП
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102634001026
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST v3v4.lst:418 N_GEN 0387 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST v3v4.lst:419 N_GEN 0388 КОМАНДА 07 000 0000 ЗП
// ПОЛЕПК-В1(М7) СОХР.М4
// GENERATED/FROM-LST/N2 R: +В1К/ПОЛЕПК=011105 -В1К/В1К=010000 +extra 00000
// COMMENT-SOURCE v3v4.be:381 СЧ СЧСИМ-В1(М7)
// COMMENT-SOURCE v3v4.be:382 ЗП СЧСИМК-В1(М7)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042000434001105
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST v3v4.lst:420 N_GEN 0389 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2240000002200000
    emit_word(W_0190, f);
    // === SECTION: ВФ7 ===
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST v3v4.lst:422 N_GEN 0390 КОМАНДА 01 010 0010 10010 ВФ7 СЧ
// РЯП
// GENERATED/FROM-LST v3v4.lst:423 N_GEN 0391 КОМАНДА 01 021 1724 11724 РЗБ
// =Х’3Ф3Ф3Ф3Ф3Ф3Ф’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410001004211724
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST v3v4.lst:424 N_GEN 0392 КОМАНДА 01 013 1725 11725 СЛЦ
// =П’,,,,,,’
// GENERATED/FROM-LST v3v4.lst:425 N_GEN 0393 КОМАНДА 07 000 0000 ЗП
// ЯЧФИО-В1(М7) 1-Е 6 СИМВОЛОВ ФАМИЛИИ
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧФИО=011046 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0413172534001046
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST v3v4.lst:426 N_GEN 0394 КОМАНДА 01 010 0010 10010 СЧ РЯП
// GENERATED/FROM-LST v3v4.lst:427 N_GEN 0395 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410001000360034
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST v3v4.lst:428 N_GEN 0396 КОМАНДА 01 000 0010 10010 ЗП РЯП
// GENERATED/FROM-LST v3v4.lst:429 N_GEN 0397 КОМАНДА 01 010 0011 10011 СЧ РЯП+1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400001004100011
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST v3v4.lst:430 N_GEN 0398 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST v3v4.lst:431 N_GEN 0399 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005000360114
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST v3v4.lst:432 N_GEN 0400 КОМАНДА 01 015 0010 10010 ИЛИ РЯП
// GENERATED/FROM-LST v3v4.lst:433 N_GEN 0401 КОМАНДА 01 021 1724 11724 РЗБ
// =Х’3Ф3Ф3Ф3Ф3Ф3Ф’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0415001004211724
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST v3v4.lst:434 N_GEN 0402 КОМАНДА 01 013 1725 11725 СЛЦ
// =П’,,,,,,’
// GENERATED/FROM-LST v3v4.lst:435 N_GEN 0403 КОМАНДА 07-000 0044 ЗП
// ЯЧФИО+1-В1(М7) 2-Я ПОЛОВИНА ФАМИЛИИ
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧФИО=011046 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0413172534001047
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST v3v4.lst:436 N_GEN 0404 КОМАНДА 07 010 0000 СЧ
// НОМЕРЗ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:437 N_GEN 0405 КОМАНДА 01 27 00310 10310 ПЕ ВФ8
// ФОРМИР.ЗАДАЧИ
// GENERATED/FROM-LST/N2 L: +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003106700310
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST v3v4.lst:438 N_GEN 0406 КОМАНДА 07 010 0000 СЧ
// ИНФСЛК-В1(М7)
// GENERATED/FROM-LST v3v4.lst:439 N_GEN 0407 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТ.СЛОЙКИ
// GENERATED/FROM-LST/N2 L: +В1К/РЯСЛК=011025 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102573105176
    emit_word(W_0199, f);
    // === SECTION: ВФ8 ===
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST v3v4.lst:440 N_GEN 0408 КОМАНДА 01 010 1753 11753 ВФ8 СЧ
// И14
// GENERATED/FROM-LST v3v4.lst:441 N_GEN 0409 КОМАНДА 01 26 00314 10314 ПО ВФ9
// ЛИСТА НЕТ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410175306600314
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST v3v4.lst:442 N_GEN 0410 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST v3v4.lst:443 N_GEN 0411 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001400360076
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST v3v4.lst:444 N_GEN 0412 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST v3v4.lst:445 N_GEN 0413 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015014067104516
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST v3v4.lst:446 N_GEN 0414 КОМАНДА 01 010 1753 11753 СЧ И14
// GENERATED/FROM-LST v3v4.lst:447 N_GEN 0415 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410175300400014
    emit_word(W_0203, f);
    // === SECTION: ВФ9 ===
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST v3v4.lst:448 N_GEN 0416 КОМАНДА 00 24 00003 ВФ9 УИА 3
// GENERATED/FROM-LST v3v4.lst:449 N_GEN 0417 КОМАНДА 13 24 00546 УИА
// ЛА65Б-В4(М13)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000356400546
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST v3v4.lst:450 N_GEN 0418 КОМАНДА 02 25 00046 СЛИА
// НАЧLМ0(М2)
// GENERATED/FROM-LST v3v4.lst:451 N_GEN 0419 КОМАНДА 07 010 0000 СЧ
// ЯЧОТЛ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1250004634101051
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST v3v4.lst:452 N_GEN 0420 КОМАНДА 00 015 0124 ИЛИ Е31
// ПРИЗ:ВЫДАЧИ НЕ УЧИТЫВАТЬ
// GENERATED/FROM-LST v3v4.lst:453 N_GEN 0421 КОМАНДА 07 000 0000 ЗП
// ЯЧОТЛ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015012434001051
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST v3v4.lst:454 N_GEN 0422 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700022402200000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST v3v4.lst:457 N_GEN 0424 КОМАНДА 07 010 0000 СЧ
// НОМЕРЗ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:458 N_GEN 0425 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST/N2 L: +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003100400004
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST v3v4.lst:459 N_GEN 0426 КОМАНДА 00 011 0000  И     ЕЗП
// GENERATED/FROM-LST v3v4.lst:460 N_GEN 0427 КОМАНДА 01 26 00332 10332 ПО
// ЗАСЛОЙ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕЗП=000154 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011015406600332
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST v3v4.lst:461 N_GEN 0428 КОМАНДА 04 23 0000 МОД ТУС-1(М4)
// GENERATED/FROM-LST v3v4.lst:462 N_GEN 0429 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2230212232400000
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST v3v4.lst:463 N_GEN 0430 КОМАНДА 06 010 0000 СЧ ШИФРМ(М6)
// GENERATED/FROM-LST v3v4.lst:464 N_GEN 0431 КОМАНДА 07 000 0000 ЗП
// АВТОР-В1(М7)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/АВТОР=011052 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010007734001052
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST v3v4.lst:465 N_GEN 0432 КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
// GENERATED/FROM-LST v3v4.lst:466 N_GEN 0433 КОМАНДА 00 011 0000  И     ЕПЗФ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЕПЗФ=000141 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010204000110141
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST v3v4.lst:467 N_GEN 0434 КОМАНДА 01 26 00332 10332 ПО
// ЗАСЛОЙ
// GENERATED/FROM-LST v3v4.lst:468 N_GEN 0435 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660033200100000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST v3v4.lst:471 N_GEN 0436 КОМАНДА 06 000 0000  ЗП    (М6)
// GENERATED/FROM-LST v3v4.lst:472 N_GEN 0437 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000000000420001
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST v3v4.lst:473 N_GEN 0438 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST v3v4.lst:474 N_GEN 0439 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007600150140
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST v3v4.lst:476 N_GEN 0440 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST v3v4.lst:477 N_GEN 0441 КОМАНДА 07 30 0000 ПБ ОСВЗ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ОСВЗ=010542 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700054202200000
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST v3v4.lst:480 N_GEN 0443 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST v3v4.lst:481 N_GEN 0444 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000067104516
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST v3v4.lst:482 N_GEN 0445 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v3v4.lst:483 N_GEN 0446 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST v3v4.lst:484 N_GEN 0447 КОМАНДА 00 040 0014 УИ М14 БАЗА
// СЛОЙКИ
// GENERATED/FROM-LST v3v4.lst:485 N_GEN 0448 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001400360076
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST v3v4.lst:486 N_GEN 0449 КОМАНДА 07 015 0000 ИЛИ
// КУССЛ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:487 N_GEN 0450 КОМАНДА 00 015 0000  ИЛИ   НОММБ1
// GENERATED/FROM-LST/N2 L: +В1К/ИНФСЛК=010035 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММБ1=000604 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415003500150604
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST v3v4.lst:488 N_GEN 0451 КОМАНДА 07 000 0000 ЗП
// РЯСЛК-В1(М7)
// GENERATED/FROM-LST v3v4.lst:489 N_GEN 0452 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 L: +В1К/РЯСЛК=011025 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102573105176
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST v3v4.lst:490 N_GEN 0453 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v3v4.lst:491 N_GEN 0454 КОМАНДА 02 24 01400  УИА   768(М2)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000312401400
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST v3v4.lst:492 N_GEN 0455 КОМАНДА 07 045 0002  СЛИ   М2(М7)
// GENERATED/FROM-LST v3v4.lst:493 N_GEN 0456 КОМАНДА 00 010 0120  СЧ    Е35
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3445000200100120
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST v3v4.lst:494 N_GEN 0457 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:495 N_GEN 0458 КОМАНДА 07 000 0000 ЗП
// ПОВТЗП-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ПОВТЗП=011070 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102634001070
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST v3v4.lst:496 N_GEN 0459 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST v3v4.lst:497 N_GEN 0460 КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640000000102040
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST v3v4.lst:498 N_GEN 0461 КОМАНДА 00 011 0124  И     Е31
// GENERATED/FROM-LST v3v4.lst:499 N_GEN 0462 КОМАНДА 01 26 00354 10354 ПО НЕПМ6
// ОС-117/А - ТОЛЬКО ТАК
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011012406600354
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST v3v4.lst:500 N_GEN 0463 КОМАНДА 00+23 00031 МОД ТУС-1+’31’
// ЗДЕСЬ СВЯЗЬ7
// GENERATED/FROM-LST v3v4.lst:501 N_GEN 0464 КОМАНДА 00 010 0000 СЧ ЯЧВСС-ОСА
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ОСА/ЯЧВСС=043141 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0230215300103141
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST v3v4.lst:502 N_GEN 0465 КОМАНДА 01 26 00354 10354 ПО НЕПМ6
// GENERATED/FROM-LST v3v4.lst:503 N_GEN 0466 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660035400420002
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST v3v4.lst:504 N_GEN 0467 КОМАНДА 07-000 0044 ЗП
// НОМБАС-1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:505 N_GEN 0468 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST/N2 L: +В1К/НОМБАС=010562 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400056100100162
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST v3v4.lst:507 N_GEN 0469 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST v3v4.lst:508 N_GEN 0470 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST v3v4.lst:509 N_GEN 0471 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007000400002
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST v3v4.lst:510 N_GEN 0472 КОМАНДА 07-000 0044 ЗП
// НОМБАС-2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:511 N_GEN 0473 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST/N2 L: +В1К/НОМБАС=010562 -literal 00002 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400056000360076
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST v3v4.lst:512 N_GEN 0474 КОМАНДА 07 015 0000 ИЛИ
// НОМБАС-В1(М7)
// GENERATED/FROM-LST v3v4.lst:513 N_GEN 0475 КОМАНДА 00 015 0000  ИЛИ   НОММБ1
// GENERATED/FROM-LST/N2 L: +В1К/НОМБАС=010562 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММБ1=000604 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415056200150604
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST v3v4.lst:514 N_GEN 0476 КОМАНДА 02 044 0016  УИИ   М16(М2)
// GENERATED/FROM-LST v3v4.lst:515 N_GEN 0477 КОМАНДА 00 30  0000  ПБ    ФИЗОБМ
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1044001603005176
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST v3v4.lst:517 N_GEN 0479 КОМАНДА 07 010 0000 СЧ
// НОМЕРЗ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:518 N_GEN 0480 КОМАНДА 01 27 01633 11633 ПЕ ОТЭКФ
// GENERATED/FROM-LST/N2 L: +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003106701633
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST v3v4.lst:519 N_GEN 0481 КОМАНДА 00 010 0000  СЧ    НУСВУ
// GENERATED/FROM-LST v3v4.lst:520 N_GEN 0482 КОМАНДА 00 011 0157  И     Е4
// GENERATED/FROM-LST/N2 L: +ДИСП70/РЯВВ1=001141 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010114100110157
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST v3v4.lst:521 N_GEN 0483 КОМАНДА 07 000 0000 ЗП
// ВОСЬМИ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:522 N_GEN 0484 КОМАНДА 00 010 0000  СЧ    НУСВУ
// GENERATED/FROM-LST/N2 L: +В1К/ВОСЬМИ=011023 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/РЯВВ1=001141 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102300101141
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST v3v4.lst:523 N_GEN 0485 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST v3v4.lst:524 N_GEN 0486 КОМАНДА 07 000 0000 ЗП УСТ-В1К(М7)
// GENERATED/FROM-LST/N2 R: +В1К/УСТ=011007 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016234001007
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST v3v4.lst:525 N_GEN 0487 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST v3v4.lst:526 N_GEN 0488 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001100360076
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST v3v4.lst:527 N_GEN 0489 КОМАНДА 07 000 0000 ЗП УСТ4-В1(М7)
// GENERATED/FROM-LST v3v4.lst:528 N_GEN 0490 КОМАНДА 00 010 0000  СЧ    НУСВУ
// GENERATED/FROM-LST/N2 L: +В1К/УСТ4=011010 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/РЯВВ1=001141 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400101000101141
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST v3v4.lst:529 N_GEN 0491 КОМАНДА 00 011 0161  И     Е2
// GENERATED/FROM-LST v3v4.lst:530 N_GEN 0492 КОМАНДА 07 000 0000 ЗП
// ТИПУСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ТИПУСТ=011011 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016134001011
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST v3v4.lst:531 N_GEN 0493 КОМАНДА 07 27 0000 ПЕ ОТКРМ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:532 N_GEN 0494 КОМАНДА 00 010 0160  СЧ    Е3
// GENERATED/FROM-LST/N2 L: +В1К/ОТКРМ=010065 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670006500100160
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST v3v4.lst:533 N_GEN 0495 КОМАНДА 11 033 0010 УВВ ’10’(М11)
// GENERATED/FROM-LST v3v4.lst:536 N_GEN 0496 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4433001000100156
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST v3v4.lst:538 N_GEN 0497 КОМАНДА 15 31 0000 ПВ ТАЙМЕР(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТАЙМЕР=004107 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104107
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST v3v4.lst:539 N_GEN 0498 КОМАНДА 00 010 0000  СЧ    П5
// GENERATED/FROM-LST v3v4.lst:540 N_GEN 0499 КОМАНДА 11 033 0010 УВВ ’10’(М11)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П5=000375 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010037544330010
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST v3v4.lst:541 N_GEN 0500 КОМАНДА 11 033 0010 УВВ ’10’(М11)
// GENERATED/FROM-LST v3v4.lst:542 N_GEN 0501 КОМАНДА 16 31 0000 ПВ ТБУФ13(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ13=004540 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4433001073104540
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST v3v4.lst:543 N_GEN 0502 КОМАНДА 07 30 0000 ПБ ОТКРМ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ОТКРМ=010065 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700006502200000
    emit_word(W_0248, f);
    // === SECTION: П47 ===
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST v3v4.lst:545 N_GEN 0503 КОМАНДА 0000000000 000047 П47 КОНД
// В’47’ З-ЗАКАЖИ,А-АSSIGN(АСN)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000047
    emit_word(W_0249, f);
    // === SECTION: КУСПАС ===
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST v3v4.lst:548 N_GEN 0506 КОМАНДА 0000044300 400000 КУСПАС
// КОНД М24В’443’М17В’1’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000044300400000
    emit_word(W_0250, f);
    // === SECTION: КУСФАМ ===
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST v3v4.lst:549 N_GEN 0507 КОМАНДА 0000044000 400000 КУСФАМ
// КОНД М24В’440’М17В’1’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000044000400000
    emit_word(W_0251, f);
    // === SECTION: ИНФЗАМ ===
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST v3v4.lst:550 N_GEN 0508 КОМАНДА 0000000000 400033 ИНФЗАМ
// КОНД М17В’1’В’33’ 6ТР3С ЗАМ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000400033
    emit_word(W_0252, f);
    // === SECTION: ПЕРЕКЛ ===
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST v3v4.lst:551 N_GEN 0509 КОМАНДА 01 30 00510 10510 ПЕРЕКЛ
// ПБ БЛОК
// GENERATED/FROM-LST v3v4.lst:552 N_GEN 0510 КОМАНДА 02 02 25456  КОНК  П’БЛО’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700051010225456
    emit_word(W_0253, f);
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST v3v4.lst:553 N_GEN 0511 КОМАНДА 01 30 00601 10601 ПБ ЛИСТ
// GENERATED/FROM-LST v3v4.lst:554 N_GEN 0512 КОМАНДА 03 00 20101  КОНК  П’РАG’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700060114020101
    emit_word(W_0254, f);
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST v3v4.lst:555 N_GEN 0513 КОМАНДА 01 30 00631 10631 ПБ ВХОД
// GENERATED/FROM-LST v3v4.lst:556 N_GEN 0514 КОМАНДА 02 04 22501  КОНК  П’ВЕG’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700063110422501
    emit_word(W_0255, f);
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST v3v4.lst:557 N_GEN 0515 КОМАНДА 01 30 00646 10646 ПБ РОС
// GENERATED/FROM-LST v3v4.lst:558 N_GEN 0516 КОМАНДА 04 26 43502  КОНК  П’WRI’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700064622643502
    emit_word(W_0256, f);
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST v3v4.lst:559 N_GEN 0517 КОМАНДА 01 30 00653 10653 ПБ ВРЕ
// GENERATED/FROM-LST v3v4.lst:560 N_GEN 0518 КОМАНДА 03 04 41054  КОНК  П’ТIМ’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700065314441054
    emit_word(W_0257, f);
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST v3v4.lst:561 N_GEN 0519 КОМАНДА 01 30 00703 10703 ПБ ТРА
// GENERATED/FROM-LST v3v4.lst:562 N_GEN 0520 КОМАНДА 03 04 43440  КОНК  П’ТRА’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700070314443440
    emit_word(W_0258, f);
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST v3v4.lst:563 N_GEN 0521 КОМАНДА 01 30 00706 10706 ПБ АЦП
// GENERATED/FROM-LST v3v4.lst:564 N_GEN 0522 КОМАНДА 04 10 30107  КОНК  П’LРR’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700070621030107
    emit_word(W_0259, f);
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST v3v4.lst:565 N_GEN 0523 КОМАНДА 01 30 00772 10772 ПБ МЛАРХ
// GENERATED/FROM-LST v3v4.lst:566 N_GEN 0524 КОМАНДА 03 04 20060  КОНК  П’ТАР’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700077214420060
    emit_word(W_0260, f);
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST v3v4.lst:567 N_GEN 0525 КОМАНДА 01 30 00720 10720 ПБ АВОС
// GENERATED/FROM-LST v3v4.lst:568 N_GEN 0526 КОМАНДА 02 12 26045  КОНК  П’ЕМЕ’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700072011226045
    emit_word(W_0261, f);
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST v3v4.lst:569 N_GEN 0527 КОМАНДА 01 30 00456 10456 ПБ СЛУЖ
// GENERATED/FROM-LST v3v4.lst:570 N_GEN 0528 КОМАНДА 03 02 25463  КОНК  П’СЛУ’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700045614225463
    emit_word(W_0262, f);
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST v3v4.lst:571 N_GEN 0529 КОМАНДА 01 30 01431 11431 ПБ ТЕЛЕ
// GENERATED/FROM-LST v3v4.lst:572 N_GEN 0530 КОМАНДА 03 04 22504  КОНК  П’ТЕL’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700143114422504
    emit_word(W_0263, f);
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST v3v4.lst:573 N_GEN 0531 КОМАНДА 01 30 01630 11630 ПБ СПЕЦ
// GENERATED/FROM-LST v3v4.lst:574 N_GEN 0532 КОМАНДА 04 20 30045  КОНК  П’SРЕ’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700163022030045
    emit_word(W_0264, f);
    // --- WORD 0265 @ 010411 ---
// GENERATED/FROM-LST v3v4.lst:575 N_GEN 0533 КОМАНДА 01 30 01611 11611 ПБ ФИЗ
// GENERATED/FROM-LST v3v4.lst:576 N_GEN 0534 КОМАНДА 03 00 26463  КОНК  П’РНУ’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700161114026463
    emit_word(W_0265, f);
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST v3v4.lst:577 N_GEN 0535 КОМАНДА 01 30 00772 10772 ПБ МДАРХ
// GENERATED/FROM-LST v3v4.lst:578 N_GEN 0536 КОМАНДА 03 36 41110  КОНК  П’DIS’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700077217641110
    emit_word(W_0266, f);
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST v3v4.lst:579 N_GEN 0537 КОМАНДА 01 30 01327 11327 ПБ ЖДЕ
// GENERATED/FROM-LST v3v4.lst:580 N_GEN 0538 КОМАНДА 04 26 20102  КОНК  П’WАI’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700132722620102
    emit_word(W_0267, f);
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST v3v4.lst:581 N_GEN 0539 КОМАНДА 01 30 00601 10601 ПБ ЛИСТ
// GENERATED/FROM-LST v3v4.lst:582 N_GEN 0540 КОМАНДА 02 26 24061  КОНК  П’ЛИС’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700060112624061
    emit_word(W_0268, f);
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST v3v4.lst:583 N_GEN 0541 КОМАНДА 01 30 00631 10631 ПБ ВХОД
// GENERATED/FROM-LST v3v4.lst:584 N_GEN 0542 КОМАНДА 02 04 32456  КОНК  П’ВХО’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700063110432456
    emit_word(W_0269, f);
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST v3v4.lst:585 N_GEN 0543 КОМАНДА 01 30 00646 10646 ПБ РОС
// GENERATED/FROM-LST v3v4.lst:586 N_GEN 0544 КОМАНДА 03 00 27061  КОНК  П’РОС’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700064614027061
    emit_word(W_0270, f);
    // --- WORD 0271 @ 010417 ---
// GENERATED/FROM-LST v3v4.lst:587 N_GEN 0545 КОМАНДА 01 30 00653 10653 ПБ ВРЕ
// GENERATED/FROM-LST v3v4.lst:588 N_GEN 0546 КОМАНДА 02 04 30045  КОНК  П’ВРЕ’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700065310430045
    emit_word(W_0271, f);
    // --- WORD 0272 @ 010420 ---
// GENERATED/FROM-LST v3v4.lst:589 N_GEN 0547 КОМАНДА 01 30 00703 10703 ПБ ТРА
// GENERATED/FROM-LST v3v4.lst:590 N_GEN 0548 КОМАНДА 03 04 30040  КОНК  П’ТРА’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700070314430040
    emit_word(W_0272, f);
    // --- WORD 0273 @ 010421 ---
// GENERATED/FROM-LST v3v4.lst:591 N_GEN 0549 КОМАНДА 01 30 01362 11362 ПБ
// ПРОВКН РАЗДЕЛ ВЫВОД ИГНОРИР.
// GENERATED/FROM-LST v3v4.lst:592 N_GEN 0550 КОМАНДА 02 04 35042  КОНК  П’ВЫВ’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700136210435042
    emit_word(W_0273, f);
    // --- WORD 0274 @ 010422 ---
// GENERATED/FROM-LST v3v4.lst:593 N_GEN 0551 КОМАНДА 01 30 00706 10706 ПБ АЦП
// GENERATED/FROM-LST v3v4.lst:594 N_GEN 0552 КОМАНДА 02 00 33057  КОНК  П’АЦП’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700070610033057
    emit_word(W_0274, f);
    // --- WORD 0275 @ 010423 ---
// GENERATED/FROM-LST v3v4.lst:595 N_GEN 0553 КОМАНДА 01 30 00772 10772 ПБ МЛАРХ
// GENERATED/FROM-LST v3v4.lst:596 N_GEN 0554 КОМАНДА 02 26 22455  КОНК  П’ЛЕН’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700077212622455
    emit_word(W_0275, f);
    // --- WORD 0276 @ 010424 ---
// GENERATED/FROM-LST v3v4.lst:597 N_GEN 0555 КОМАНДА 01 30 00720 10720 ПБ АВОС
// GENERATED/FROM-LST v3v4.lst:598 N_GEN 0556 КОМАНДА 02 00 21056  КОНК  П’АВО’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700072010021056
    emit_word(W_0276, f);
    // --- WORD 0277 @ 010425 ---
// GENERATED/FROM-LST v3v4.lst:601 N_GEN 0557 КОМАНДА 01 30 01327 11327 ПБ ЖДЕ
// GENERATED/FROM-LST v3v4.lst:602 N_GEN 0558 КОМАНДА 02 14 22045  КОНК  П’ЖДЕ’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700132711422045
    emit_word(W_0277, f);
    // --- WORD 0278 @ 010426 ---
// GENERATED/FROM-LST v3v4.lst:603 N_GEN 0559 КОМАНДА 01 30 01370 11370 ПБ ЛА64
// ИГНОР
// GENERATED/FROM-LST v3v4.lst:604 N_GEN 0560 КОМАНДА 02 36 30050  КОНК  П’ПРИ’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700137013630050
    emit_word(W_0278, f);
    // --- WORD 0279 @ 010427 ---
// GENERATED/FROM-LST v3v4.lst:605 N_GEN 0561 КОМАНДА 01 30 01431 11431 ПБ ТЕЛЕ
// GENERATED/FROM-LST v3v4.lst:606 N_GEN 0562 КОМАНДА 03 04 22453  КОНК  П’ТЕЛ’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700143114422453
    emit_word(W_0279, f);
    // --- WORD 0280 @ 010430 ---
// GENERATED/FROM-LST v3v4.lst:607 N_GEN 0563 КОМАНДА 01 30 01552 11552 ПБ ГРИФ
// GENERATED/FROM-LST v3v4.lst:608 N_GEN 0564 КОМАНДА 02 06 30050  КОНК  П’ГРИ’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700155210630050
    emit_word(W_0280, f);
    // --- WORD 0281 @ 010431 ---
// GENERATED/FROM-LST v3v4.lst:609 N_GEN 0565 КОМАНДА 01 30 01607 11607 ПБ ПОВТ
// GENERATED/FROM-LST v3v4.lst:610 N_GEN 0566 КОМАНДА 02 36 27042  КОНК  П’ПОВ’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700160713627042
    emit_word(W_0281, f);
    // --- WORD 0282 @ 010432 ---
// GENERATED/FROM-LST v3v4.lst:611 N_GEN 0567 КОМАНДА 01 30 00464 10464 ПБ ПЕЧ
// GENERATED/FROM-LST v3v4.lst:612 N_GEN 0568 КОМАНДА 02 36 22467  КОНК  П’ПЕЧ’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700046413622467
    emit_word(W_0282, f);
    // --- WORD 0283 @ 010433 ---
// GENERATED/FROM-LST v3v4.lst:613 N_GEN 0569 КОМАНДА 01 30 01362 11362 ПБ
// ПРОВКН РАЗДЕЛ ГРАФ ИГНОРИР.
// GENERATED/FROM-LST v3v4.lst:614 N_GEN 0570 КОМАНДА 02 06 30040  КОНК  П’ГРА’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700136210630040
    emit_word(W_0283, f);
    // --- WORD 0284 @ 010434 ---
// GENERATED/FROM-LST v3v4.lst:615 N_GEN 0571 КОМАНДА 01 30 01630 11630 ПБ СПЕЦ
// GENERATED/FROM-LST v3v4.lst:616 N_GEN 0572 КОМАНДА 03 02 27445  КОНК  П’СПЕ’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700163014227445
    emit_word(W_0284, f);
    // --- WORD 0285 @ 010435 ---
// GENERATED/FROM-LST v3v4.lst:617 N_GEN 0573 КОМАНДА 01 30 01611 11611 ПБ ФИЗ
// GENERATED/FROM-LST v3v4.lst:618 N_GEN 0574 КОМАНДА 03 10 24047  КОНК  П’ФИЗ’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700161115024047
    emit_word(W_0285, f);
    // --- WORD 0286 @ 010436 ---
// GENERATED/FROM-LST v3v4.lst:619 N_GEN 0575 КОМАНДА 01 30 01617 11617 ПБ ИНКО
// GENERATED/FROM-LST v3v4.lst:620 N_GEN 0576 КОМАНДА 02 20 26452  КОНК  П’ИНК’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700161712026452
    emit_word(W_0286, f);
    // --- WORD 0287 @ 010437 ---
// GENERATED/FROM-LST v3v4.lst:621 N_GEN 0577 КОМАНДА 01 30 00772 10772 ПБ МДАРХ
// GENERATED/FROM-LST v3v4.lst:622 N_GEN 0578 КОМАНДА 02 10 24061  КОНК  П’ДИС’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700077211024061
    emit_word(W_0287, f);
    // --- WORD 0288 @ 010440 ---
// GENERATED/FROM-LST v3v4.lst:623 N_GEN 0579 КОМАНДА 01 30 00506 10506 ПБ ОДИН
// GENERATED/FROM-LST v3v4.lst:624 N_GEN 0580 КОМАНДА 02 34 22050  КОНК  П’ОДИ’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700050613422050
    emit_word(W_0288, f);
    // --- WORD 0289 @ 010441 ---
// GENERATED/FROM-LST v3v4.lst:625 N_GEN 0581 КОМАНДА 01 30 00531 10531 ПБ
// МАШИНА
// GENERATED/FROM-LST v3v4.lst:626 N_GEN 0582 КОМАНДА 02 30 20070  КОНК  П’МАШ’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700053113020070
    emit_word(W_0289, f);
    // --- WORD 0290 @ 010442 ---
// GENERATED/FROM-LST v3v4.lst:627 N_GEN 0583 КОМАНДА 01 30 01370 11370 ПБ ЛА64
// ШИФР ИГНОР
// GENERATED/FROM-LST v3v4.lst:628 N_GEN 0584 КОМАНДА 03 20 24064  КОНК  П’ШИФ’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700137016024064
    emit_word(W_0290, f);
    // --- WORD 0291 @ 010443 ---
// GENERATED/FROM-LST v3v4.lst:629 N_GEN 0585 КОМАНДА 01 30 00574 10574 ПБ ОЗУ
// GENERATED/FROM-LST v3v4.lst:630 N_GEN 0586 КОМАНДА 02 34 23463  КОНК  П’ОЗУ’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700057413423463
    emit_word(W_0291, f);
    // --- WORD 0292 @ 010444 ---
// GENERATED/FROM-LST v3v4.lst:631 N_GEN 0587 КОМАНДА 01 30 00525 10525 ПБ КОП
// GENERATED/FROM-LST v3v4.lst:632 N_GEN 0588 КОМАНДА 02 24 27057  КОНК  П’КОП’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700052512427057
    emit_word(W_0292, f);
    // --- WORD 0293 @ 010445 ---
// GENERATED/FROM-LST v3v4.lst:633 N_GEN 0589 КОМАНДА 01 30 00512 10512 ПБ БАЦ
// GENERATED/FROM-LST v3v4.lst:634 N_GEN 0590 КОМАНДА 02 02 20066  КОНК  П’БАЦ’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700051210220066
    emit_word(W_0293, f);
    // --- WORD 0294 @ 010446 ---
// GENERATED/FROM-LST v3v4.lst:635 N_GEN 0591 КОМАНДА 01 30 01322 11322 ПБ ГЛАВ
// GENERATED/FROM-LST v3v4.lst:636 N_GEN 0592 КОМАНДА 02 06 25440  КОНК  П’ГЛА’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700132210625440
    emit_word(W_0294, f);
    // --- WORD 0295 @ 010447 ---
// GENERATED/FROM-LST v3v4.lst:637 N_GEN 0593 КОМАНДА 01 30 00454 10454 ПБ КТЧ
// GENERATED/FROM-LST v3v4.lst:638 N_GEN 0594 КОМАНДА 02 24 31067  КОНК  П’КТЧ’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700045412431067
    emit_word(W_0295, f);
    // === SECTION: РОСПЕЧ ===
    // --- WORD 0296 @ 010450 ---
// GENERATED/FROM-LST v3v4.lst:640 N_GEN 0596 КОМАНДА 17 24 77774 РОСПЕЧ УИА
// 1-LПЕЧ(М17)
// GENERATED/FROM-LST v3v4.lst:641 N_GEN 0597 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7647777400100163
    emit_word(W_0296, f);
    // === SECTION: РОСПЕ1 ===
    // --- WORD 0297 @ 010451 ---
// GENERATED/FROM-LST v3v4.lst:642 N_GEN 0598 КОМАНДА 07 22 01400 РОСПЕ1 МОДА
// 768(М7)
// GENERATED/FROM-LST v3v4.lst:643 N_GEN 0599 КОМАНДА 17 000 0045 ЗП
// ПЕЧМ0-1+LПЕЧ(М17)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620140074000045
    emit_word(W_0297, f);
    // --- WORD 0298 @ 010452 ---
// GENERATED/FROM-LST v3v4.lst:644 N_GEN 0600 КОМАНДА 01 22 00451 10451 МОДА
// РОСПЕ1
// GENERATED/FROM-LST v3v4.lst:645 N_GEN 0601 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620045177700000
    emit_word(W_0298, f);
    // --- WORD 0299 @ 010453 ---
// GENERATED/FROM-LST v3v4.lst:646 N_GEN 0602 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7300000002200000
    emit_word(W_0299, f);
    // --- WORD 0300 @ 010454 ---
// GENERATED/FROM-LST v3v4.lst:650 N_GEN 0605 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST v3v4.lst:651 N_GEN 0606 КОМАНДА 07 012 0000 НТЖ
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016234121062
    emit_word(W_0300, f);
    // --- WORD 0301 @ 010455 ---
// GENERATED/FROM-LST v3v4.lst:652 N_GEN 0607 КОМАНДА 07 000 0000 ЗП
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:653 N_GEN 0608 КОМАНДА 01 30 01362 11362 ПБ
// ПРОВКН СВС: ЛА64
// GENERATED/FROM-LST/N2 L: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106207001362
    emit_word(W_0301, f);
    // === SECTION: СЛУЖ ===
    // --- WORD 0302 @ 010456 ---
// GENERATED/FROM-LST v3v4.lst:655 N_GEN 0610 КОМАНДА 07 010 0000 СЛУЖ СЧ
// НОМЕРЗ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:656 N_GEN 0611 КОМАНДА 01 26 00573 10573 ПО ЧУЖОЕ
// GENERATED/FROM-LST/N2 L: +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003106600573
    emit_word(W_0302, f);
    // --- WORD 0303 @ 010457 ---
// GENERATED/FROM-LST v3v4.lst:657 N_GEN 0612 КОМАНДА 00 011 0000  И     ЕЗП
// GENERATED/FROM-LST v3v4.lst:658 N_GEN 0613 КОМАНДА 01 26 00462 10462 ПО СЛУ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕЗП=000154 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011015406600462
    emit_word(W_0303, f);
    // --- WORD 0304 @ 010460 ---
// GENERATED/FROM-LST v3v4.lst:659 N_GEN 0614 КОМАНДА 06 010 0000 СЧ ЯЧСЛУЖ(М6)
// GENERATED/FROM-LST v3v4.lst:660 N_GEN 0615 КОМАНДА 00 011 0000  И     ЕСЛУЖ
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧСЛУЖ=000052 +extra 00000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЕСЛУЖ=000115 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010005200110115
    emit_word(W_0304, f);
    // --- WORD 0305 @ 010461 ---
// GENERATED/FROM-LST v3v4.lst:661 N_GEN 0616 КОМАНДА 01 26 00573 10573 ПО ЧУЖОЕ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660057302200000
    emit_word(W_0305, f);
    // === SECTION: СЛУ ===
    // --- WORD 0306 @ 010462 ---
// GENERATED/FROM-LST v3v4.lst:663 N_GEN 0617 КОМАНДА 07 010 0000 СЛУ СЧ
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:666 N_GEN 0618 КОМАНДА 00 015 0146  ИЛИ   Е13
// GENERATED/FROM-LST/N2 L: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106200150146
    emit_word(W_0306, f);
    // --- WORD 0307 @ 010463 ---
// GENERATED/FROM-LST v3v4.lst:667 N_GEN 0619 КОМАНДА 07 000 0000 ЗП
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:668 N_GEN 0620 КОМАНДА 01 30 01362 11362 ПБ
// ПРОВКН
// GENERATED/FROM-LST/N2 L: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106207001362
    emit_word(W_0307, f);
    // === SECTION: ПЕЧ ===
    // --- WORD 0308 @ 010464 ---
// GENERATED/FROM-LST v3v4.lst:670 N_GEN 0622 КОМАНДА 01 22 00450 10450 ПЕЧ МОДА
// РОСПЕЧ
// GENERATED/FROM-LST v3v4.lst:671 N_GEN 0623 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620045073100000
    emit_word(W_0308, f);
    // --- WORD 0309 @ 010465 ---
// GENERATED/FROM-LST v3v4.lst:672 N_GEN 0624 КОМАНДА 07 22 01400  МОДА  768(М7)
// GENERATED/FROM-LST v3v4.lst:673 N_GEN 0625 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620140042400000
    emit_word(W_0309, f);
    // --- WORD 0310 @ 010466 ---
// GENERATED/FROM-LST v3v4.lst:674 N_GEN 0626 КОМАНДА 11 24 00000  УИА   0(М11)
// GENERATED/FROM-LST v3v4.lst:675 N_GEN 0627 КОМАНДА 13 24 00470 УИА
// ПЕЧ1-В4(М13)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4640000056400470
    emit_word(W_0310, f);
    // === SECTION: ПЕЧДАЛ ===
    // --- WORD 0311 @ 010467 ---
// GENERATED/FROM-LST v3v4.lst:676 N_GEN 0628 КОМАНДА 12 24 77720 ПЕЧДАЛ УИА
// -48(М12)
// GENERATED/FROM-LST v3v4.lst:677 N_GEN 0629 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5247772037000224
    emit_word(W_0311, f);
    // === SECTION: ПЕЧ1 ===
    // --- WORD 0312 @ 010470 ---
// GENERATED/FROM-LST v3v4.lst:678 N_GEN 0630 КОМАНДА 12 25 00010 ПЕЧ1 СЛИА
// 8(М12)
// GENERATED/FROM-LST v3v4.lst:679 N_GEN 0631 КОМАНДА 01 012 1726 11726 НТЖ
// =В’115’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5250001004121726
    emit_word(W_0312, f);
    // --- WORD 0313 @ 010471 ---
// GENERATED/FROM-LST v3v4.lst:680 N_GEN 0632 КОМАНДА 01 26 01372 11372 ПО ЛА65
// КОНЕЦ РАЗДЕЛА
// GENERATED/FROM-LST v3v4.lst:681 N_GEN 0633 КОМАНДА 00 012 0000 НТЖ П32 СВС:
// ДРОМБ
// GENERATED/FROM-LST/N2 R: +ДИСП70/П32=001166 +extra 20000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660137200121166
    emit_word(W_0313, f);
    // --- WORD 0314 @ 010472 ---
// GENERATED/FROM-LST v3v4.lst:682 N_GEN 0634 КОМАНДА 01 27 00473 10473 ПЕ
// НЕРОМБ
// GENERATED/FROM-LST v3v4.lst:683 N_GEN 0635 КОМАНДА 15 24 00017 УИА ’17’(М15)
// РОМБ ЗАМЕНИЛИ ПРОБЕЛОМ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670047366400017
    emit_word(W_0314, f);
    // --- WORD 0315 @ 010473 ---
// GENERATED/FROM-LST v3v4.lst:685 N_GEN 0637 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:686 N_GEN 0638 КОМАНДА 00 005 0000  ВЧ    П140
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П140=000544 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102100050544
    emit_word(W_0315, f);
    // --- WORD 0316 @ 010474 ---
// GENERATED/FROM-LST v3v4.lst:687 N_GEN 0639 КОМАНДА 01 26 00665 10665 ПО ЛА88А
// НЕДОПУСТИМЫЙ СИМ.
// GENERATED/FROM-LST v3v4.lst:688 N_GEN 0640 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660066500100546
    emit_word(W_0316, f);
    // --- WORD 0317 @ 010475 ---
// GENERATED/FROM-LST v3v4.lst:689 N_GEN 0641 КОМАНДА 12 036 0100  СДА   64(М12)
// GENERATED/FROM-LST v3v4.lst:690 N_GEN 0642 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5036010000120163
    emit_word(W_0317, f);
    // --- WORD 0318 @ 010476 ---
// GENERATED/FROM-LST v3v4.lst:691 N_GEN 0643 КОМАНДА 10 011 0041 И ПЕЧМ0(М10)
// GENERATED/FROM-LST v3v4.lst:692 N_GEN 0644 КОМАНДА 10 000 0041 ЗП ПЕЧМ0(М10)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4011004140000041
    emit_word(W_0318, f);
    // --- WORD 0319 @ 010477 ---
// GENERATED/FROM-LST v3v4.lst:693 N_GEN 0645 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST v3v4.lst:694 N_GEN 0646 КОМАНДА 12 036 0100  СДА   64(М12)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001550360100
    emit_word(W_0319, f);
    // --- WORD 0320 @ 010500 ---
// GENERATED/FROM-LST v3v4.lst:695 N_GEN 0647 КОМАНДА 10 015 0041 ИЛИ ПЕЧМ0(М10)
// GENERATED/FROM-LST v3v4.lst:696 N_GEN 0648 КОМАНДА 10 000 0041 ЗП ПЕЧМ0(М10)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4015004140000041
    emit_word(W_0320, f);
    // --- WORD 0321 @ 010501 ---
// GENERATED/FROM-LST v3v4.lst:697 N_GEN 0649 КОМАНДА 07 22 0000 МОДА
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:698 N_GEN 0650 КОМАНДА 12 35 00000  ПИНО  (М12)
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620022453500000
    emit_word(W_0321, f);
    // --- WORD 0322 @ 010502 ---
// GENERATED/FROM-LST v3v4.lst:699 N_GEN 0651 КОМАНДА 10 25 00001  СЛИА  1(М10)
// GENERATED/FROM-LST v3v4.lst:700 N_GEN 0652 КОМАНДА 11 25 00001  СЛИА  1(М11)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4250000146500001
    emit_word(W_0322, f);
    // --- WORD 0323 @ 010503 ---
// GENERATED/FROM-LST v3v4.lst:701 N_GEN 0653 КОМАНДА 11 044 0016 УИИ М16(М11)
// GENERATED/FROM-LST v3v4.lst:702 N_GEN 0654 КОМАНДА 16 25 77773 СЛИА
// -LПЕЧ(М16)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4444001672577773
    emit_word(W_0323, f);
    // --- WORD 0324 @ 010504 ---
// GENERATED/FROM-LST v3v4.lst:703 N_GEN 0655 КОМАНДА 01 22 00467 10467 МОДА
// ПЕЧДАЛ
// GENERATED/FROM-LST v3v4.lst:704 N_GEN 0656 КОМАНДА 16 35 00000  ПИНО  (М16)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620046773500000
    emit_word(W_0324, f);
    // --- WORD 0325 @ 010505 ---
// GENERATED/FROM-LST v3v4.lst:705 N_GEN 0657 КОМАНДА 01 30 01370 11370 ПБ ЛА64
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700137002200000
    emit_word(W_0325, f);
    // === SECTION: ОДИН ===
    // --- WORD 0326 @ 010506 ---
// GENERATED/FROM-LST v3v4.lst:707 N_GEN 0658 КОМАНДА 07 010 0000 ОДИН СЧ
// СТПАСП-В1(М7)
// GENERATED/FROM-LST v3v4.lst:708 N_GEN 0659 КОМАНДА 00 015 0124  ИЛИ   Е31
// GENERATED/FROM-LST/N2 L: +В1К/СТПАСП=011073 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410107300150124
    emit_word(W_0326, f);
    // --- WORD 0327 @ 010507 ---
// GENERATED/FROM-LST v3v4.lst:709 N_GEN 0660 КОМАНДА 07 000 0000 ЗП
// СТПАСП-В1(М7)
// GENERATED/FROM-LST v3v4.lst:710 N_GEN 0661 КОМАНДА 01 30 01362 11362 ПБ
// ПРОВКН
// GENERATED/FROM-LST/N2 L: +В1К/СТПАСП=011073 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400107307001362
    emit_word(W_0327, f);
    // === SECTION: БЛОК ===
    // --- WORD 0328 @ 010510 ---
// GENERATED/FROM-LST v3v4.lst:711 N_GEN 0662 КОМАНДА 00 010 0127 БЛОК СЧ Е28
// GENERATED/FROM-LST v3v4.lst:712 N_GEN 0663 КОМАНДА 07-015 0044 ИЛИ
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010012734151037
    emit_word(W_0328, f);
    // --- WORD 0329 @ 010511 ---
// GENERATED/FROM-LST v3v4.lst:713 N_GEN 0664 КОМАНДА 07-000 0044 ЗП
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST v3v4.lst:714 N_GEN 0665 КОМАНДА 01 30 01362 11362 ПБ
// ПРОВКН
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400103707001362
    emit_word(W_0329, f);
    // === SECTION: БАЦ ===
    // --- WORD 0330 @ 010512 ---
// GENERATED/FROM-LST v3v4.lst:715 N_GEN 0666 КОМАНДА 00 010 0152 БАЦ СЧ Е9
// GENERATED/FROM-LST v3v4.lst:716 N_GEN 0667 КОМАНДА 00 015 0145  ИЛИ   Е14
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010015200150145
    emit_word(W_0330, f);
    // --- WORD 0331 @ 010513 ---
// GENERATED/FROM-LST v3v4.lst:717 N_GEN 0668 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST v3v4.lst:718 N_GEN 0669 КОМАНДА 07 011 0000 И
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST/N2 R: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016334111062
    emit_word(W_0331, f);
    // --- WORD 0332 @ 010514 ---
// GENERATED/FROM-LST v3v4.lst:719 N_GEN 0670 КОМАНДА 00 015 0144 ИЛИ Е15 - ПРО
// GENERATED/FROM-LST v3v4.lst:720 N_GEN 0671 КОМАНДА 00 015 0156 ИЛИ Е5 ПРИЗНАК
// БАЦ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015014400150156
    emit_word(W_0332, f);
    // --- WORD 0333 @ 010515 ---
// GENERATED/FROM-LST v3v4.lst:721 N_GEN 0672 КОМАНДА 07 000 0000 ЗП
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:722 N_GEN 0673 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST/N2 L: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106200420015
    emit_word(W_0333, f);
    // --- WORD 0334 @ 010516 ---
// GENERATED/FROM-LST v3v4.lst:723 N_GEN 0674 КОМАНДА 01 012 1726 11726 НТЖ
// =В’115’
// GENERATED/FROM-LST v3v4.lst:724 N_GEN 0675 КОМАНДА 01 26 01362 11362 ПО
// ПРОВКН БАЦ БЕЗ ПАРАМ.
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0412172606601362
    emit_word(W_0334, f);
    // === SECTION: БАЦ2 ===
    // --- WORD 0335 @ 010517 ---
// GENERATED/FROM-LST v3v4.lst:725 N_GEN 0676 КОМАНДА 13 24 00520 БАЦ2 УИА
// БАЦ1-В4(М13)
// GENERATED/FROM-LST v3v4.lst:726 N_GEN 0677 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640052037000224
    emit_word(W_0335, f);
    // === SECTION: БАЦ1 ===
    // --- WORD 0336 @ 010520 ---
// GENERATED/FROM-LST v3v4.lst:727 N_GEN 0678 КОМАНДА 00 012 0155 БАЦ1 НТЖ Е6
// GENERATED/FROM-LST v3v4.lst:728 N_GEN 0679 КОМАНДА 01 27 00523 10523 ПЕ Z1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012015506700523
    emit_word(W_0336, f);
    // --- WORD 0337 @ 010521 ---
// GENERATED/FROM-LST v3v4.lst:731 N_GEN 0680 КОМАНДА 07 010 0000 СЧ
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:732 N_GEN 0681 КОМАНДА 00 015 0145 ИЛИ Е14
// ПРИЗНАК АЦ
// GENERATED/FROM-LST/N2 L: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106200150145
    emit_word(W_0337, f);
    // --- WORD 0338 @ 010522 ---
// GENERATED/FROM-LST v3v4.lst:733 N_GEN 0682 КОМАНДА 07 000 0000 ЗП
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:734 N_GEN 0683 КОМАНДА 01 30 00517 10517 ПБ БАЦ2
// GENERATED/FROM-LST/N2 L: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106207000517
    emit_word(W_0338, f);
    // === SECTION: Z1 ===
    // --- WORD 0339 @ 010523 ---
// GENERATED/FROM-LST v3v4.lst:735 N_GEN 0684 КОМАНДА 00 042 0015 Z1 СЧИ М15
// GENERATED/FROM-LST v3v4.lst:736 N_GEN 0685 КОМАНДА 01 012 1726 11726 НТЖ
// =В’115’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001504121726
    emit_word(W_0339, f);
    // --- WORD 0340 @ 010524 ---
// GENERATED/FROM-LST v3v4.lst:737 N_GEN 0686 КОМАНДА 01 26 01362 11362 ПО
// ПРОВКН
// GENERATED/FROM-LST v3v4.lst:738 N_GEN 0687 КОМАНДА 01 30 01353 11353 ПБ МЛ20
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660136207001353
    emit_word(W_0340, f);
    // === SECTION: КОП ===
    // --- WORD 0341 @ 010525 ---
// GENERATED/FROM-LST v3v4.lst:739 N_GEN 0688 КОМАНДА 13 24 00526 КОП УИА
// КОПИ-В4(М13)
// GENERATED/FROM-LST v3v4.lst:740 N_GEN 0689 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640052637000224
    emit_word(W_0341, f);
    // --- WORD 0342 @ 010526 ---
// GENERATED/FROM-LST v3v4.lst:742 N_GEN 0691 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST v3v4.lst:743 N_GEN 0692 КОМАНДА 07 012 0000 НТЖ
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 20000
// COMMENT-SOURCE v3v4.be:686 И П7
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036007734121062
    emit_word(W_0342, f);
    // --- WORD 0343 @ 010527 ---
// GENERATED/FROM-LST v3v4.lst:744 N_GEN 0693 КОМАНДА 00 011 0000  И     П16
// GENERATED/FROM-LST v3v4.lst:745 N_GEN 0694 КОМАНДА 07 012 0000 НТЖ
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST/N2 L: +КАЧКА/П16=072027 +extra 10000
// GENERATED/FROM-LST/N2 R: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111202734121062
    emit_word(W_0343, f);
    // --- WORD 0344 @ 010530 ---
// GENERATED/FROM-LST v3v4.lst:746 N_GEN 0695 КОМАНДА 07 000 0000 ЗП
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:747 N_GEN 0696 КОМАНДА 01 30 01370 11370 ПБ ЛА64
// GENERATED/FROM-LST/N2 L: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106207001370
    emit_word(W_0344, f);
    // --- WORD 0345 @ 010531 ---
// GENERATED/FROM-LST v3v4.lst:750 N_GEN 0699 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:751 N_GEN 0700 КОМАНДА 01 012 1726 11726 НТЖ
// =В’115’
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102104121726
    emit_word(W_0345, f);
    // --- WORD 0346 @ 010532 ---
// GENERATED/FROM-LST v3v4.lst:752 N_GEN 0701 КОМАНДА 01 27 00534 10534 ПЕ МАШИН
// НОМЕР
// GENERATED/FROM-LST v3v4.lst:753 N_GEN 0702 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670053400100221
    emit_word(W_0346, f);
    // --- WORD 0347 @ 010533 ---
// GENERATED/FROM-LST v3v4.lst:754 N_GEN 0703 КОМАНДА 01 30 00537 10537 ПБ МАШ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700053702200000
    emit_word(W_0347, f);
    // === SECTION: МАШИН ===
    // --- WORD 0348 @ 010534 ---
// GENERATED/FROM-LST v3v4.lst:756 N_GEN 0704 КОМАНДА 13 24 00535 МАШИН УИА
// МАШИ-В4(М13)
// GENERATED/FROM-LST v3v4.lst:757 N_GEN 0705 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640053537000224
    emit_word(W_0348, f);
    // === SECTION: МАШИ ===
    // --- WORD 0349 @ 010535 ---
// GENERATED/FROM-LST v3v4.lst:758 N_GEN 0706 КОМАНДА 07 010 0000 МАШИ СЧ
// R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:759 N_GEN 0707 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102100360103
    emit_word(W_0349, f);
    // --- WORD 0350 @ 010536 ---
// GENERATED/FROM-LST v3v4.lst:760 N_GEN 0708 КОМАНДА 01 27 00665 10665 ПЕ ЛА88А
// GENERATED/FROM-LST v3v4.lst:761 N_GEN 0709 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// НОМ ЭВМ
// GENERATED/FROM-LST/N2 R: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670066534101021
    emit_word(W_0350, f);
    // === SECTION: МАШ ===
    // --- WORD 0351 @ 010537 ---
// GENERATED/FROM-LST v3v4.lst:762 N_GEN 0710 КОМАНДА 00 036 0023 МАШ СДА 64-45
// GENERATED/FROM-LST v3v4.lst:763 N_GEN 0711 КОМАНДА 07-012 0044 НТЖ
// ЯЧКАТ+7-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00007 +extra 20000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036002334121040
    emit_word(W_0351, f);
    // --- WORD 0352 @ 010540 ---
// GENERATED/FROM-LST v3v4.lst:764 N_GEN 0712 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/FROM-LST v3v4.lst:765 N_GEN 0713 КОМАНДА 07-012 0044 НТЖ
// ЯЧКАТ+7-В1(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00007 +extra 20000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011022034121040
    emit_word(W_0352, f);
    // --- WORD 0353 @ 010541 ---
// GENERATED/FROM-LST v3v4.lst:766 N_GEN 0714 КОМАНДА 07-000 0044 ЗП
// ЯЧКАТ+7-В1(М7)
// GENERATED/FROM-LST v3v4.lst:767 N_GEN 0715 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00007 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400104000110220
    emit_word(W_0353, f);
    // --- WORD 0354 @ 010542 ---
// GENERATED/FROM-LST v3v4.lst:768 N_GEN 0716 КОМАНДА 01 26 01370 11370 ПО ЛА64
// GENERATED/FROM-LST v3v4.lst:769 N_GEN 0717 КОМАНДА 07-010 0044 СЧ
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660137034101037
    emit_word(W_0354, f);
    // --- WORD 0355 @ 010543 ---
// GENERATED/FROM-LST v3v4.lst:770 N_GEN 0718 КОМАНДА 00 015 0122  ИЛИ   Е33
// GENERATED/FROM-LST v3v4.lst:771 N_GEN 0719 КОМАНДА 07-000 0044 ЗП
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015012234001037
    emit_word(W_0355, f);
    // --- WORD 0356 @ 010544 ---
// GENERATED/FROM-LST v3v4.lst:772 N_GEN 0720 КОМАНДА 07-010 0044 СЧ
// ЯЧКАТ+ЯЧЗПЕР-В1(М7)
// GENERATED/FROM-LST v3v4.lst:773 N_GEN 0721 КОМАНДА 00 015 0000  ИЛИ   ЕЗПЕР
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +СОСТАВ/ЯЧЗПЕР=000003 +extra 00000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЕЗПЕР=000144 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103400150144
    emit_word(W_0356, f);
    // --- WORD 0357 @ 010545 ---
// GENERATED/FROM-LST v3v4.lst:774 N_GEN 0722 КОМАНДА 07-000 0044 ЗП
// ЯЧКАТ+ЯЧЗПЕР-В1(М7)
// GENERATED/FROM-LST v3v4.lst:775 N_GEN 0723 КОМАНДА 01 30 01370 11370 ПБ ЛА64
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +СОСТАВ/ЯЧЗПЕР=000003 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400103407001370
    emit_word(W_0357, f);
    // === SECTION: ЛА65Б ===
    // --- WORD 0358 @ 010546 ---
// GENERATED/FROM-LST v3v4.lst:776 N_GEN 0724 КОМАНДА 15 25 77733 ЛА65Б СЛИА
// -’45’(М15)
// GENERATED/FROM-LST v3v4.lst:777 N_GEN 0725 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6657773302400003
    emit_word(W_0358, f);
    // --- WORD 0359 @ 010547 ---
// GENERATED/FROM-LST v3v4.lst:778 N_GEN 0726 КОМАНДА 01 22 01373 11373 МОДА
// ФОРМЕ
// GENERATED/FROM-LST v3v4.lst:779 N_GEN 0727 КОМАНДА 15 34 00000 ПИО (М15) НА
// РЕДАКТ.МАССИВА;Е-КОНЕЦ ПАСПОРТА
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620137367400000
    emit_word(W_0359, f);
    // --- WORD 0360 @ 010550 ---
// GENERATED/FROM-LST v3v4.lst:780 N_GEN 0728 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST v3v4.lst:781 N_GEN 0729 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000034001063
    emit_word(W_0360, f);
    // --- WORD 0361 @ 010551 ---
// GENERATED/FROM-LST v3v4.lst:782 N_GEN 0730 КОМАНДА 12 24 77776  УИА   -2(М12)
// GENERATED/FROM-LST v3v4.lst:783 N_GEN 0731 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5247777600100103
    emit_word(W_0361, f);
    // --- WORD 0362 @ 010552 ---
// GENERATED/FROM-LST v3v4.lst:784 N_GEN 0732 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// ПРИЗН.ЧТО СИМВ.В R2 НЕТ
// GENERATED/FROM-LST v3v4.lst:785 N_GEN 0733 КОМАНДА 13 24 00553 УИА
// ПРИЕМ4-В4(М13) А ВОЗВРАТА ПОСЛЕ ВЫБОРКИ СИМВОЛА
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106656400553
    emit_word(W_0362, f);
    // === SECTION: ПРИЕМ4 ===
    // --- WORD 0363 @ 010553 ---
// GENERATED/FROM-LST v3v4.lst:786 N_GEN 0734 КОМАНДА 07 010 0000 ПРИЕМ4 СЧ
// R1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:787 N_GEN 0735 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106300360070
    emit_word(W_0363, f);
    // --- WORD 0364 @ 010554 ---
// GENERATED/FROM-LST v3v4.lst:788 N_GEN 0736 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:789 N_GEN 0737 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102134001063
    emit_word(W_0364, f);
    // --- WORD 0365 @ 010555 ---
// GENERATED/FROM-LST v3v4.lst:790 N_GEN 0738 КОМАНДА 07 22 0000 МОДА
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:791 N_GEN 0739 КОМАНДА 12 37 00000 ЦИКЛ (М12)
// ПРИЕМ 4-Х СИМВОЛОВ
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620022453700000
    emit_word(W_0365, f);
    // --- WORD 0366 @ 010556 ---
// GENERATED/FROM-LST v3v4.lst:792 N_GEN 0740 КОМАНДА 13 24 00560 УИА
// ДОПРОБ-В4(М13)
// GENERATED/FROM-LST v3v4.lst:793 N_GEN 0741 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640056034101026
    emit_word(W_0366, f);
    // --- WORD 0367 @ 010557 ---
// GENERATED/FROM-LST v3v4.lst:796 N_GEN 0742 КОМАНДА 00 015 0120  ИЛИ   Е35
// GENERATED/FROM-LST v3v4.lst:797 N_GEN 0743 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ-В1(М7) ЛЮБОЙ СИМВОЛ
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015012034001026
    emit_word(W_0367, f);
    // === SECTION: ДОПРОБ ===
    // --- WORD 0368 @ 010560 ---
// GENERATED/FROM-LST v3v4.lst:798 N_GEN 0744 КОМАНДА 00 015 0153 ДОПРОБ ИЛИ Е8
// GENERATED/FROM-LST v3v4.lst:799 N_GEN 0745 КОМАНДА 00 012 0153  НТЖ   Е8
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015015300120153
    emit_word(W_0368, f);
    // --- WORD 0369 @ 010561 ---
// GENERATED/FROM-LST v3v4.lst:800 N_GEN 0746 КОМАНДА 07 000 0000 ЗП R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:801 N_GEN 0747 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102100400015
    emit_word(W_0369, f);
    // --- WORD 0370 @ 010562 ---
// GENERATED/FROM-LST v3v4.lst:802 N_GEN 0748 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST v3v4.lst:803 N_GEN 0749 КОМАНДА 01 26 00565 10565 ПО
// ПРОБЕЛ СИМВОЛ-ПРОБЕЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012043606600565
    emit_word(W_0370, f);
    // --- WORD 0371 @ 010563 ---
// GENERATED/FROM-LST v3v4.lst:804 N_GEN 0750 КОМАНДА 01 012 1727 11727 НТЖ
// =В’102’
// GENERATED/FROM-LST v3v4.lst:805 N_GEN 0751 КОМАНДА 01 26 00565 10565 ПО
// ПРОБЕЛ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0412172706600565
    emit_word(W_0371, f);
    // --- WORD 0372 @ 010564 ---
// GENERATED/FROM-LST v3v4.lst:806 N_GEN 0752 КОМАНДА 01 012 1730 11730 НТЖ
// =В’63’
// GENERATED/FROM-LST v3v4.lst:807 N_GEN 0753 КОМАНДА 07 27 0000 ПЕ
// ЗАСИМВ-В1(М7) НЕ НАДЧЕРКИВАНИЕ
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0412173036700224
    emit_word(W_0372, f);
    // === SECTION: ПРОБЕЛ ===
    // --- WORD 0373 @ 010565 ---
// GENERATED/FROM-LST v3v4.lst:808 N_GEN 0754 КОМАНДА 07 010 0000 ПРОБЕЛ СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:809 N_GEN 0755 КОМАНДА 00 012 0120  НТЖ   Е35
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102600120120
    emit_word(W_0373, f);
    // --- WORD 0374 @ 010566 ---
// GENERATED/FROM-LST v3v4.lst:810 N_GEN 0756 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:811 N_GEN 0757 КОМАНДА 16 24 77726 УИА
// -ЧИСЛОР(М16)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102672477726
    emit_word(W_0374, f);
    // === SECTION: ПОИСКР ===
    // --- WORD 0375 @ 010567 ---
// GENERATED/FROM-LST v3v4.lst:812 N_GEN 0758 КОМАНДА 01 22 00375 10375 ПОИСКР
// МОДА ПЕРЕКЛ ОПРЕДЕЛ.РАЗДЕЛА
// GENERATED/FROM-LST v3v4.lst:813 N_GEN 0759 КОМАНДА 16 010 0052 СЧ ЧИСЛОР(М16)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620037570100052
    emit_word(W_0375, f);
    // --- WORD 0376 @ 010570 ---
// GENERATED/FROM-LST v3v4.lst:814 N_GEN 0760 КОМАНДА 07 012 0000 НТЖ R1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:815 N_GEN 0761 КОМАНДА 00 011 0000  И     Е1П24
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3412106300112650
    emit_word(W_0376, f);
    // --- WORD 0377 @ 010571 ---
// GENERATED/FROM-LST v3v4.lst:816 N_GEN 0762 КОМАНДА 01 22 00375 10375 МОДА
// ПЕРЕКЛ
// GENERATED/FROM-LST v3v4.lst:817 N_GEN 0763 КОМАНДА 16 26 00052 ПО ЧИСЛОР(М16)
// НАШЛИ РАЗДЕЛ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620037572600052
    emit_word(W_0377, f);
    // --- WORD 0378 @ 010572 ---
// GENERATED/FROM-LST v3v4.lst:818 N_GEN 0764 КОМАНДА 01 22 00567 10567 МОДА
// ПОИСКР
// GENERATED/FROM-LST v3v4.lst:819 N_GEN 0765 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620056773700000
    emit_word(W_0378, f);
    // --- WORD 0379 @ 010573 ---
// GENERATED/FROM-LST v3v4.lst:821 N_GEN 0767 КОМАНДА 16 24 00021 УИА 17(М16)
// ЧУЖОЕ СЛОВО
// GENERATED/FROM-LST v3v4.lst:822 N_GEN 0768 КОМАНДА 01 30 00642 10642 ПБ
// ВЫДОШ1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240002107000642
    emit_word(W_0379, f);
    // === SECTION: ОЗУ ===
    // --- WORD 0380 @ 010574 ---
// GENERATED/FROM-LST v3v4.lst:823 N_GEN 0769 КОМАНДА 07 000 0000 ОЗУ ЗП
// R1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:824 N_GEN 0770 КОМАНДА 11 24 00576 УИА
// ОЗУ1-В4(М11)
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106346400576
    emit_word(W_0380, f);
    // --- WORD 0381 @ 010575 ---
// GENERATED/FROM-LST v3v4.lst:825 N_GEN 0771 КОМАНДА 01 30 00707 10707 ПБ ТРА1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700070702200000
    emit_word(W_0381, f);
    // === SECTION: ОЗУ1 ===
    // --- WORD 0382 @ 010576 ---
// GENERATED/FROM-LST v3v4.lst:827 N_GEN 0772 КОМАНДА 07 010 0000 ОЗУ1 СЧ
// R1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:828 N_GEN 0773 КОМАНДА 00 006 0000  ВЧОБ  П7777
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 60000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106300060230
    emit_word(W_0382, f);
    // --- WORD 0383 @ 010577 ---
// GENERATED/FROM-LST v3v4.lst:829 N_GEN 0774 КОМАНДА 01 27 00665 10665 ПЕ ЛА88А
// GENERATED/FROM-LST v3v4.lst:830 N_GEN 0775 КОМАНДА 07 010 0000 СЧ R1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670066534101063
    emit_word(W_0383, f);
    // --- WORD 0384 @ 010600 ---
// GENERATED/FROM-LST v3v4.lst:831 N_GEN 0776 КОМАНДА 07 000 0000 ЗП
// ШКЛИСТ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:832 N_GEN 0777 КОМАНДА 01 30 01362 11362 ПБ
// ПРОВКН
// GENERATED/FROM-LST/N2 L: +В1К/ШКЛИСТ=011045 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400104507001362
    emit_word(W_0384, f);
    // === SECTION: ЛИСТ ===
    // --- WORD 0385 @ 010601 ---
// GENERATED/FROM-LST v3v4.lst:833 N_GEN 0778 КОМАНДА 00 010 0103 ЛИСТ СЧ Е48
// GENERATED/FROM-LST v3v4.lst:834 N_GEN 0779 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// ПРИЗН.ЗАПЯТОЙ
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010010334001063
    emit_word(W_0385, f);
    // === SECTION: ЛИСТ1 ===
    // --- WORD 0386 @ 010602 ---
// GENERATED/FROM-LST v3v4.lst:835 N_GEN 0780 КОМАНДА 00 010 0103 ЛИСТ1 СЧ Е48
// GENERATED/FROM-LST v3v4.lst:836 N_GEN 0781 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// НЕ БЫЛО ЦИФР
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010010334001066
    emit_word(W_0386, f);
    // --- WORD 0387 @ 010603 ---
// GENERATED/FROM-LST v3v4.lst:837 N_GEN 0782 КОМАНДА 13 24 00604 УИА
// ЛИСТ2-В4(М13)
// GENERATED/FROM-LST v3v4.lst:838 N_GEN 0783 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7) ЗА СИМВОЛОМ
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640060437000224
    emit_word(W_0387, f);
    // === SECTION: ЛИСТ2 ===
    // --- WORD 0388 @ 010604 ---
// GENERATED/FROM-LST v3v4.lst:839 N_GEN 0784 КОМАНДА 00 036 0103 ЛИСТ2 СДА 64+3
// GENERATED/FROM-LST v3v4.lst:840 N_GEN 0785 КОМАНДА 01 27 00610 10610 ПЕ
// НЕВОСМ НЕ ВОСЬМ.ЦИФРА
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010306700610
    emit_word(W_0388, f);
    // --- WORD 0389 @ 010605 ---
// GENERATED/FROM-LST v3v4.lst:841 N_GEN 0786 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:842 N_GEN 0787 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106600360075
    emit_word(W_0389, f);
    // --- WORD 0390 @ 010606 ---
// GENERATED/FROM-LST v3v4.lst:843 N_GEN 0788 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:844 N_GEN 0789 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// УПАК.ЦИФР
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102134001066
    emit_word(W_0390, f);
    // --- WORD 0391 @ 010607 ---
// GENERATED/FROM-LST v3v4.lst:845 N_GEN 0790 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7) ЗА СИМВОЛОМ
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700022402200000
    emit_word(W_0391, f);
    // === SECTION: НЕВОСМ ===
    // --- WORD 0392 @ 010610 ---
// GENERATED/FROM-LST v3v4.lst:847 N_GEN 0791 КОМАНДА 07 010 0000 НЕВОСМ СЧ
// R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:848 N_GEN 0792 КОМАНДА 00 037 0013  РЖА   ’13’
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106600370013
    emit_word(W_0392, f);
    // --- WORD 0393 @ 010611 ---
// GENERATED/FROM-LST v3v4.lst:849 N_GEN 0793 КОМАНДА 01 26 00624 10624 ПО ЛИСТ3
// ЦИФР НЕ БЫЛО
// GENERATED/FROM-LST v3v4.lst:850 N_GEN 0794 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660062400360105
    emit_word(W_0393, f);
    // --- WORD 0394 @ 010612 ---
// GENERATED/FROM-LST v3v4.lst:851 N_GEN 0795 КОМАНДА 01 27 00665 10665 ПЕ ЛА88А
// ТАКОГО ЛИСТА НЕТ
// GENERATED/FROM-LST v3v4.lst:852 N_GEN 0796 КОМАНДА 07 010 0000 СЧ R1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670066534101063
    emit_word(W_0394, f);
    // --- WORD 0395 @ 010613 ---
// GENERATED/FROM-LST v3v4.lst:853 N_GEN 0797 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST v3v4.lst:854 N_GEN 0798 КОМАНДА 01 26 00617 10617 ПО МИНУС
// ПРЕДЫД.СИМВОЛ -
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011010306600617
    emit_word(W_0395, f);
    // --- WORD 0396 @ 010614 ---
// GENERATED/FROM-LST v3v4.lst:855 N_GEN 0799 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:856 N_GEN 0800 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106634001063
    emit_word(W_0396, f);
    // === SECTION: ФОРМШК ===
    // --- WORD 0397 @ 010615 ---
// GENERATED/FROM-LST v3v4.lst:857 N_GEN 0801 КОМАНДА 00 040 0017 ФОРМШК УИ М17
// НОМЕР ЛИСТА
// GENERATED/FROM-LST v3v4.lst:858 N_GEN 0802 КОМАНДА 17 010 0103 СЧ Е48(М17)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001774100103
    emit_word(W_0397, f);
    // === SECTION: ФОРМЛ ===
    // --- WORD 0398 @ 010616 ---
// GENERATED/FROM-LST v3v4.lst:861 N_GEN 0803 КОМАНДА 07 015 0000 ФОРМЛ ИЛИ
// ШКЛИСТ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:862 N_GEN 0804 КОМАНДА 07 000 0000 ЗП
// ШКЛИСТ-В1(М7) ФОРМ.ШКАЛЫ ЛИСТОВ ЗАДАЧИ
// GENERATED/FROM-LST/N2 L: +В1К/ШКЛИСТ=011045 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ШКЛИСТ=011045 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415104534001045
    emit_word(W_0398, f);
    // === SECTION: МИНУС ===
    // --- WORD 0399 @ 010617 ---
// GENERATED/FROM-LST v3v4.lst:863 N_GEN 0805 КОМАНДА 07 010 0000 МИНУС СЧ
// R1-В1(М7) ОБРАБ.ИНФОРМ.Л1-Л2
// GENERATED/FROM-LST v3v4.lst:864 N_GEN 0806 КОМАНДА 07 012 0000 НТЖ R2-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106334121066
    emit_word(W_0399, f);
    // --- WORD 0400 @ 010620 ---
// GENERATED/FROM-LST v3v4.lst:865 N_GEN 0807 КОМАНДА 01 26 00624 10624 ПО ЛИСТ3
// GENERATED/FROM-LST v3v4.lst:866 N_GEN 0808 КОМАНДА 07 010 0000 СЧ R1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660062434101063
    emit_word(W_0400, f);
    // --- WORD 0401 @ 010621 ---
// GENERATED/FROM-LST v3v4.lst:867 N_GEN 0809 КОМАНДА 07 005 0000 ВЧ R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:868 N_GEN 0810 КОМАНДА 01 26 00665 10665 ПО ЛА88А
// НЕВЕРНОЕ ЗАДАНИЕ ИНФ.О ЛИСТАХ
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3405106606600665
    emit_word(W_0401, f);
    // --- WORD 0402 @ 010622 ---
// GENERATED/FROM-LST v3v4.lst:869 N_GEN 0811 КОМАНДА 07 010 0000 СЧ R1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:870 N_GEN 0812 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106300130162
    emit_word(W_0402, f);
    // --- WORD 0403 @ 010623 ---
// GENERATED/FROM-LST v3v4.lst:871 N_GEN 0813 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:872 N_GEN 0814 КОМАНДА 01 30 00615 10615 ПБ
// ФОРМШК
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106307000615
    emit_word(W_0403, f);
    // === SECTION: ЛИСТ3 ===
    // --- WORD 0404 @ 010624 ---
// GENERATED/FROM-LST v3v4.lst:873 N_GEN 0815 КОМАНДА 07 010 0000 ЛИСТ3 СЧ
// R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:874 N_GEN 0816 КОМАНДА 00 012 0000  НТЖ   П13
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПР13=000217 +extra 20000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102100120217
    emit_word(W_0404, f);
    // --- WORD 0405 @ 010625 ---
// GENERATED/FROM-LST v3v4.lst:875 N_GEN 0817 КОМАНДА 01 26 00602 10602 ПО ЛИСТ1
// СИМВОЛ-МИНУС
// GENERATED/FROM-LST v3v4.lst:876 N_GEN 0818 КОМАНДА 15 25 77663 СЛИА
// -’115’(М15)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660060266577663
    emit_word(W_0405, f);
    // --- WORD 0406 @ 010626 ---
// GENERATED/FROM-LST v3v4.lst:877 N_GEN 0819 КОМАНДА 01 22 01372 11372 МОДА
// ЛА65
// GENERATED/FROM-LST v3v4.lst:878 N_GEN 0820 КОМАНДА 15 34 00000 ПИО (М15)
// НАДЧЕРКИВАНИЕ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620137267400000
    emit_word(W_0406, f);
    // --- WORD 0407 @ 010627 ---
// GENERATED/FROM-LST v3v4.lst:879 N_GEN 0821 КОМАНДА 15 25 00100 СЛИА
// ’100’(М15)
// GENERATED/FROM-LST v3v4.lst:880 N_GEN 0822 КОМАНДА 01 22 00601 10601 МОДА
// ЛИСТ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6650010006200601
    emit_word(W_0407, f);
    // --- WORD 0408 @ 010630 ---
// GENERATED/FROM-LST v3v4.lst:881 N_GEN 0823 КОМАНДА 15 34 00000 ПИО (М15)
// ЗАПЯТАЯ
// GENERATED/FROM-LST v3v4.lst:882 N_GEN 0824 КОМАНДА 01 30 00665 10665 ПБ ЛА88А
// НЕДОПУСТ.СИМВОЛ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6740000007000665
    emit_word(W_0408, f);
    // === SECTION: ВХОД ===
    // --- WORD 0409 @ 010631 ---
// GENERATED/FROM-LST v3v4.lst:883 N_GEN 0825 КОМАНДА 07 000 0000 ВХОД ЗП
// R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:884 N_GEN 0826 КОМАНДА 07-010 0044 СЧ
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106634101037
    emit_word(W_0409, f);
    // --- WORD 0410 @ 010632 ---
// GENERATED/FROM-LST v3v4.lst:885 N_GEN 0827 КОМАНДА 00 011 0127  И     Е28
// GENERATED/FROM-LST v3v4.lst:886 N_GEN 0828 КОМАНДА 01 27 00641 10641 ПЕ
// ВЫДОШ0 ’ВХО’ ПОСЛЕ ’БЛО’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011012706700641
    emit_word(W_0410, f);
    // --- WORD 0411 @ 010633 ---
// GENERATED/FROM-LST v3v4.lst:887 N_GEN 0829 КОМАНДА 12 24 77773  УИА   -5(М12)
// GENERATED/FROM-LST v3v4.lst:888 N_GEN 0830 КОМАНДА 13 24 00635 УИА
// ЛА81-В4(М13)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5247777356400635
    emit_word(W_0411, f);
    // --- WORD 0412 @ 010634 ---
// GENERATED/FROM-LST v3v4.lst:889 N_GEN 0831 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700022402200000
    emit_word(W_0412, f);
    // === SECTION: ЛА81 ===
    // --- WORD 0413 @ 010635 ---
// GENERATED/FROM-LST v3v4.lst:891 N_GEN 0832 КОМАНДА 00 036 0103 ЛА81 СДА 64+3
// GENERATED/FROM-LST v3v4.lst:892 N_GEN 0833 КОМАНДА 01 27 00643 10643 ПЕ ЛА83
// ЦИФРА НЕ ВОСЬМЕР.
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010306700643
    emit_word(W_0413, f);
    // --- WORD 0414 @ 010636 ---
// GENERATED/FROM-LST v3v4.lst:893 N_GEN 0834 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:894 N_GEN 0835 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106600360075
    emit_word(W_0414, f);
    // --- WORD 0415 @ 010637 ---
// GENERATED/FROM-LST v3v4.lst:895 N_GEN 0836 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:896 N_GEN 0837 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// УПАК.А ВХОДА
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102134001066
    emit_word(W_0415, f);
    // --- WORD 0416 @ 010640 ---
// GENERATED/FROM-LST v3v4.lst:897 N_GEN 0838 КОМАНДА 07 22 0000 МОДА
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:898 N_GEN 0839 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620022453700000
    emit_word(W_0416, f);
    // === SECTION: ВЫДОШ0 ===
    // --- WORD 0417 @ 010641 ---
// GENERATED/FROM-LST v3v4.lst:899 N_GEN 0840 КОМАНДА 16 24 00005 ВЫДОШ0 УИА
// 5(М16) НЕВ.А ВХОДА
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000502200000
    emit_word(W_0417, f);
    // === SECTION: ВЫДОШ1 ===
    // --- WORD 0418 @ 010642 ---
// GENERATED/FROM-LST v3v4.lst:901 N_GEN 0841 КОМАНДА 13 24 01370 ВЫДОШ1 УИА
// ЛА64-В4(М13)
// GENERATED/FROM-LST v3v4.lst:902 N_GEN 0842 КОМАНДА 07 30 0000 ПБ ВЫДОШ-В1(М7)
// НА ВЫДАЧУ ОШИБКИ
// GENERATED/FROM-LST/N2 R: +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640137037000273
    emit_word(W_0418, f);
    // === SECTION: ЛА83 ===
    // --- WORD 0419 @ 010643 ---
// GENERATED/FROM-LST v3v4.lst:903 N_GEN 0843 КОМАНДА 07 010 0000 ЛА83 СЧ
// ЯЧРОСП-В1(М7)
// GENERATED/FROM-LST v3v4.lst:904 N_GEN 0844 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧРОСП=011044 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410104400110166
    emit_word(W_0419, f);
    // --- WORD 0420 @ 010644 ---
// GENERATED/FROM-LST v3v4.lst:905 N_GEN 0845 КОМАНДА 07 012 0000 НТЖ
// ЯЧРОСП-В1(М7) ОС.СТАРОГО А ВХОДА
// GENERATED/FROM-LST v3v4.lst:906 N_GEN 0846 КОМАНДА 07 015 0000 ИЛИ R2-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧРОСП=011044 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3412104434151066
    emit_word(W_0420, f);
    // --- WORD 0421 @ 010645 ---
// GENERATED/FROM-LST v3v4.lst:907 N_GEN 0847 КОМАНДА 07 000 0000 ЗП
// ЯЧРОСП-В1(М7)
// GENERATED/FROM-LST v3v4.lst:908 N_GEN 0848 КОМАНДА 01 30 01362 11362 ПБ
// ПРОВКН
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧРОСП=011044 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400104407001362
    emit_word(W_0421, f);
    // === SECTION: РОС ===
    // --- WORD 0422 @ 010646 ---
// GENERATED/FROM-LST v3v4.lst:909 N_GEN 0849 КОМАНДА 13 24 00647 РОС УИА
// РОСП-В4(М13)
// GENERATED/FROM-LST v3v4.lst:910 N_GEN 0850 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640064737000224
    emit_word(W_0422, f);
    // === SECTION: РОСП ===
    // --- WORD 0423 @ 010647 ---
// GENERATED/FROM-LST v3v4.lst:911 N_GEN 0851 КОМАНДА 00 005 0000 РОСП ВЧ П3
// GENERATED/FROM-LST v3v4.lst:912 N_GEN 0852 КОМАНДА 01 26 00665 10665 ПО ЛА88А
// СИМВОЛ>2:ОШИБКА
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005051306600665
    emit_word(W_0423, f);
    // --- WORD 0424 @ 010650 ---
// GENERATED/FROM-LST v3v4.lst:913 N_GEN 0853 КОМАНДА 00 010 0000  СЧ    Е46П48
// GENERATED/FROM-LST v3v4.lst:914 N_GEN 0854 КОМАНДА 07 011 0000 И
// ЯЧРОСП-В1(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е46П48=000220 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧРОСП=011044 -В1К/В1К=010000 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010022034111044
    emit_word(W_0424, f);
    // --- WORD 0425 @ 010651 ---
// GENERATED/FROM-LST v3v4.lst:915 N_GEN 0855 КОМАНДА 07 012 0000 НТЖ
// ЯЧРОСП-В1(М7)
// GENERATED/FROM-LST v3v4.lst:916 N_GEN 0856 КОМАНДА 15 015 0103 ИЛИ Е48(М15)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧРОСП=011044 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3412104464150103
    emit_word(W_0425, f);
    // --- WORD 0426 @ 010652 ---
// GENERATED/FROM-LST v3v4.lst:917 N_GEN 0857 КОМАНДА 07 000 0000 ЗП
// ЯЧРОСП-В1(М7) ПРИЗ.РОСПИСИ
// GENERATED/FROM-LST v3v4.lst:918 N_GEN 0858 КОМАНДА 01 30 01370 11370 ПБ ЛА64
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧРОСП=011044 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400104407001370
    emit_word(W_0426, f);
    // === SECTION: ВРЕ ===
    // --- WORD 0427 @ 010653 ---
// GENERATED/FROM-LST v3v4.lst:919 N_GEN 0859 КОМАНДА 12 24 77772 ВРЕ УИА
// -6(М12)
// GENERATED/FROM-LST v3v4.lst:920 N_GEN 0860 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5247777200100221
    emit_word(W_0427, f);
    // --- WORD 0428 @ 010654 ---
// GENERATED/FROM-LST v3v4.lst:921 N_GEN 0861 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST v3v4.lst:922 N_GEN 0862 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011116300360026
    emit_word(W_0428, f);
    // --- WORD 0429 @ 010655 ---
// GENERATED/FROM-LST v3v4.lst:923 N_GEN 0863 КОМАНДА 07 015 0000 ИЛИ
// ЯЧРОСП-В1(М7)
// GENERATED/FROM-LST v3v4.lst:926 N_GEN 0864 КОМАНДА 07 000 0000 ЗП
// ЯЧРОСП-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧРОСП=011044 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧРОСП=011044 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415104434001044
    emit_word(W_0429, f);
    // --- WORD 0430 @ 010656 ---
// GENERATED/FROM-LST v3v4.lst:927 N_GEN 0865 КОМАНДА 07 010 0000 СЧ УСТ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:928 N_GEN 0866 КОМАНДА 00 036 0027  СДА   64-41
// GENERATED/FROM-LST/N2 L: +В1К/УСТ=011007 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410100700360027
    emit_word(W_0430, f);
    // --- WORD 0431 @ 010657 ---
// GENERATED/FROM-LST v3v4.lst:929 N_GEN 0867 КОМАНДА 07 015 0000 ИЛИ
// ЯЧРОСП-В1(М7)
// GENERATED/FROM-LST v3v4.lst:930 N_GEN 0868 КОМАНДА 07 000 0000 ЗП
// ЯЧРОСП-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧРОСП=011044 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧРОСП=011044 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415104434001044
    emit_word(W_0431, f);
    // --- WORD 0432 @ 010660 ---
// GENERATED/FROM-LST v3v4.lst:931 N_GEN 0869 КОМАНДА 13 24 00661 УИА
// ВРЕМ-В4(М13)
// GENERATED/FROM-LST v3v4.lst:932 N_GEN 0870 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640066137000224
    emit_word(W_0432, f);
    // === SECTION: ВРЕМ ===
    // --- WORD 0433 @ 010661 ---
// GENERATED/FROM-LST v3v4.lst:933 N_GEN 0871 КОМАНДА 00 005 0000 ВРЕМ ВЧ П12
// GENERATED/FROM-LST v3v4.lst:934 N_GEN 0872 КОМАНДА 01 26 00666 10666 ПО ЛА89
// ЦИФРА>9
// GENERATED/FROM-LST/N2 L: +ДИСП70/П12=000547 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005054706600666
    emit_word(W_0433, f);
    // --- WORD 0434 @ 010662 ---
// GENERATED/FROM-LST v3v4.lst:935 N_GEN 0873 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:936 N_GEN 0874 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106600360074
    emit_word(W_0434, f);
    // --- WORD 0435 @ 010663 ---
// GENERATED/FROM-LST v3v4.lst:937 N_GEN 0875 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:938 N_GEN 0876 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102134001066
    emit_word(W_0435, f);
    // --- WORD 0436 @ 010664 ---
// GENERATED/FROM-LST v3v4.lst:939 N_GEN 0877 КОМАНДА 07 22 0000 МОДА
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:940 N_GEN 0878 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620022453700000
    emit_word(W_0436, f);
    // === SECTION: ЛА88А ===
    // --- WORD 0437 @ 010665 ---
// GENERATED/FROM-LST v3v4.lst:941 N_GEN 0879 КОМАНДА 16 24 00003 ЛА88А УИА
// 3(М16) НЕДОПУСТ.СИМОЛ
// GENERATED/FROM-LST v3v4.lst:942 N_GEN 0880 КОМАНДА 01 30 00642 10642 ПБ
// ВЫДОШ1 НА ВЫДАЧУ ОШИБКИ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000307000642
    emit_word(W_0437, f);
    // === SECTION: ЛА89 ===
    // --- WORD 0438 @ 010666 ---
// GENERATED/FROM-LST v3v4.lst:943 N_GEN 0881 КОМАНДА 17 24 77773 ЛА89 УИА
// -5(М17) ПОДСЧЕТ ВРЕМЕНИ
// GENERATED/FROM-LST v3v4.lst:944 N_GEN 0882 КОМАНДА 07 010 0000 СЧ
// ЯЧКАТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7647777334101031
    emit_word(W_0438, f);
    // --- WORD 0439 @ 010667 ---
// GENERATED/FROM-LST v3v4.lst:945 N_GEN 0883 КОМАНДА 01 011 1731 11731 И
// =В’3777777’В’-1’
// GENERATED/FROM-LST v3v4.lst:946 N_GEN 0884 КОМАНДА 07 000 0000 ЗП
// ЯЧКАТ-В1(М7) ОЧИСТ.СТАРОГО ВРЕМЕНИ
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0411173134001031
    emit_word(W_0439, f);
    // --- WORD 0440 @ 010670 ---
// GENERATED/FROM-LST v3v4.lst:947 N_GEN 0885 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST v3v4.lst:948 N_GEN 0886 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000034001063
    emit_word(W_0440, f);
    // === SECTION: ЛА89А ===
    // --- WORD 0441 @ 010671 ---
// GENERATED/FROM-LST v3v4.lst:949 N_GEN 0887 КОМАНДА 07 010 0000 ЛА89А СЧ
// R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:950 N_GEN 0888 КОМАНДА 01 26 00700 10700 ПО
// ЗАПВРЕ
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106606600700
    emit_word(W_0441, f);
    // --- WORD 0442 @ 010672 ---
// GENERATED/FROM-LST v3v4.lst:951 N_GEN 0889 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST v3v4.lst:952 N_GEN 0890 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036010434001066
    emit_word(W_0442, f);
    // --- WORD 0443 @ 010673 ---
// GENERATED/FROM-LST v3v4.lst:953 N_GEN 0891 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST v3v4.lst:954 N_GEN 0892 КОМАНДА 00 036 0154  СДА   64+44
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0031000000360154
    emit_word(W_0443, f);
    // --- WORD 0444 @ 010674 ---
// GENERATED/FROM-LST v3v4.lst:955 N_GEN 0893 КОМАНДА 01 22 01544 11544 МОДА
// ВРЕМПР
// GENERATED/FROM-LST v3v4.lst:956 N_GEN 0894 КОМАНДА 17 017 0005  УМН   5(М17)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620154474170005
    emit_word(W_0444, f);
    // --- WORD 0445 @ 010675 ---
// GENERATED/FROM-LST v3v4.lst:957 N_GEN 0895 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST v3v4.lst:958 N_GEN 0896 КОМАНДА 07 013 0000 СЛЦ R1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 30000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0031010034131063
    emit_word(W_0445, f);
    // --- WORD 0446 @ 010676 ---
// GENERATED/FROM-LST v3v4.lst:959 N_GEN 0897 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:960 N_GEN 0898 КОМАНДА 01 22 00671 10671 МОДА
// ЛА89А
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106306200671
    emit_word(W_0446, f);
    // --- WORD 0447 @ 010677 ---
// GENERATED/FROM-LST v3v4.lst:961 N_GEN 0899 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7770000002200000
    emit_word(W_0447, f);
    // --- WORD 0448 @ 010700 ---
// GENERATED/FROM-LST v3v4.lst:964 N_GEN 0901 КОМАНДА 07 010 0000 СЧ R1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:965 N_GEN 0902 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106300360105
    emit_word(W_0448, f);
    // --- WORD 0449 @ 010701 ---
// GENERATED/FROM-LST v3v4.lst:966 N_GEN 0903 КОМАНДА 00 015 0162  ИЛИ   Е1
// GENERATED/FROM-LST v3v4.lst:967 N_GEN 0904 КОМАНДА 07 015 0000 ИЛИ
// ЯЧКАТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015016234151031
    emit_word(W_0449, f);
    // --- WORD 0450 @ 010702 ---
// GENERATED/FROM-LST v3v4.lst:968 N_GEN 0905 КОМАНДА 07 000 0000 ЗП
// ЯЧКАТ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:969 N_GEN 0906 КОМАНДА 01 30 01362 11362 ПБ
// ПРОВКН
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400103107001362
    emit_word(W_0450, f);
    // === SECTION: ТРА ===
    // --- WORD 0451 @ 010703 ---
// GENERATED/FROM-LST v3v4.lst:970 N_GEN 0907 КОМАНДА 07 000 0000 ТРА ЗП
// R1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:971 N_GEN 0908 КОМАНДА 07 010 0000 СЧ
// ЯЧКАТ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106334101031
    emit_word(W_0451, f);
    // --- WORD 0452 @ 010704 ---
// GENERATED/FROM-LST v3v4.lst:972 N_GEN 0909 КОМАНДА 01 011 1732 11732 И
// =М20В’777’В’-1’
// GENERATED/FROM-LST v3v4.lst:973 N_GEN 0910 КОМАНДА 07 000 0000 ЗП
// ЯЧКАТ-В1(М7) ОЧИСТКА СТАРОГО ЧИСЛА ТРАКТОВ
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0411173234001031
    emit_word(W_0452, f);
    // --- WORD 0453 @ 010705 ---
// GENERATED/FROM-LST v3v4.lst:974 N_GEN 0911 КОМАНДА 11 24 00714 УИА
// ЛА96Б-В4(М11) А ВОЗВ.ИЗ П/П ИЗ 10 В 8
// GENERATED/FROM-LST v3v4.lst:975 N_GEN 0912 КОМАНДА 01 30 00707 10707 ПБ ТРА1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4640071407000707
    emit_word(W_0453, f);
    // === SECTION: АЦП ===
    // --- WORD 0454 @ 010706 ---
// GENERATED/FROM-LST v3v4.lst:976 N_GEN 0913 КОМАНДА 07 000 0000 АЦП ЗП
// R1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:977 N_GEN 0914 КОМАНДА 11 24 01530 УИА
// ЛА150-В4(М11)
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106346401530
    emit_word(W_0454, f);
    // === SECTION: ТРА1 ===
    // --- WORD 0455 @ 010707 ---
// GENERATED/FROM-LST v3v4.lst:978 N_GEN 0915 КОМАНДА 13 24 00710 ТРА1 УИА
// ТРАК-В4(М13)
// GENERATED/FROM-LST v3v4.lst:979 N_GEN 0916 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640071037000224
    emit_word(W_0455, f);
    // === SECTION: ТРАК ===
    // --- WORD 0456 @ 010710 ---
// GENERATED/FROM-LST v3v4.lst:980 N_GEN 0917 КОМАНДА 12 24 77765 ТРАК УИА
// -11(М12) НА 12 ЦИФР
// GENERATED/FROM-LST v3v4.lst:981 N_GEN 0918 КОМАНДА 00 005 0000  ВЧ    П12
// GENERATED/FROM-LST/N2 R: +ДИСП70/П12=000547 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5247776500050547
    emit_word(W_0456, f);
    // --- WORD 0457 @ 010711 ---
// GENERATED/FROM-LST v3v4.lst:982 N_GEN 0919 КОМАНДА 01 26 01523 11523 ПО
// ЛА149А ЦИФРА НЕ ДЕСЯТИЧНАЯ
// GENERATED/FROM-LST v3v4.lst:983 N_GEN 0920 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660152334101066
    emit_word(W_0457, f);
    // === SECTION: ТРАК1 ===
    // --- WORD 0458 @ 010712 ---
// GENERATED/FROM-LST v3v4.lst:984 N_GEN 0921 КОМАНДА 00 036 0074 ТРАК1 СДА 64-4
// GENERATED/FROM-LST v3v4.lst:985 N_GEN 0922 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST/N2 R: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036007434151021
    emit_word(W_0458, f);
    // --- WORD 0459 @ 010713 ---
// GENERATED/FROM-LST v3v4.lst:986 N_GEN 0923 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:987 N_GEN 0924 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7) ЗА СИМВОЛОМ
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106637000224
    emit_word(W_0459, f);
    // === SECTION: ЛА96Б ===
    // --- WORD 0460 @ 010714 ---
// GENERATED/FROM-LST v3v4.lst:988 N_GEN 0925 КОМАНДА 07 010 0000 ЛА96Б СЧ
// R1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:991 N_GEN 0926 КОМАНДА 00 005 0151  ВЧ    Е10
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106300050151
    emit_word(W_0460, f);
    // --- WORD 0461 @ 010715 ---
// GENERATED/FROM-LST v3v4.lst:992 N_GEN 0927 КОМАНДА 01 26 00665 10665 ПО ЛА88А
// GENERATED/FROM-LST v3v4.lst:993 N_GEN 0928 КОМАНДА 07 010 0000 СЧ R1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660066534101063
    emit_word(W_0461, f);
    // --- WORD 0462 @ 010716 ---
// GENERATED/FROM-LST v3v4.lst:994 N_GEN 0929 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST v3v4.lst:995 N_GEN 0930 КОМАНДА 07 015 0000 ИЛИ
// ЯЧКАТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036005434151031
    emit_word(W_0462, f);
    // --- WORD 0463 @ 010717 ---
// GENERATED/FROM-LST v3v4.lst:996 N_GEN 0931 КОМАНДА 07 000 0000 ЗП
// ЯЧКАТ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:997 N_GEN 0932 КОМАНДА 01 30 01362 11362 ПБ
// ПРОВКН
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400103107001362
    emit_word(W_0463, f);
    // === SECTION: АВОС ===
    // --- WORD 0464 @ 010720 ---
// GENERATED/FROM-LST v3v4.lst:998 N_GEN 0933 КОМАНДА 11 24 00000 АВОС УИА (М11)
// GENERATED/FROM-LST v3v4.lst:999 N_GEN 0934 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST/N2 R: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4640000034101021
    emit_word(W_0464, f);
    // --- WORD 0465 @ 010721 ---
// GENERATED/FROM-LST v3v4.lst:1000 N_GEN 0935 КОМАНДА 01 012 1726 11726 НТЖ
// =В’115’
// GENERATED/FROM-LST v3v4.lst:1001 N_GEN 0936 КОМАНДА 01 27 00724 10724 ПЕ АВ
// ЕСТЬ ИНФОРМ.К СЛОВУ АВОСТ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0412172606700724
    emit_word(W_0465, f);
    // --- WORD 0466 @ 010722 ---
// GENERATED/FROM-LST v3v4.lst:1002 N_GEN 0937 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST v3v4.lst:1003 N_GEN 0938 КОМАНДА 07 000 0000 ЗП
// ЯЧАВОС-В1(М7) ВХОД В 20-Ю
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧАВОС=011043 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010015634001043
    emit_word(W_0466, f);
    // --- WORD 0467 @ 010723 ---
// GENERATED/FROM-LST v3v4.lst:1004 N_GEN 0939 КОМАНДА 01 30 01372 11372 ПБ ЛА65
// НА ДАЛЬН.РЕДАКТ.
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700137202200000
    emit_word(W_0467, f);
    // === SECTION: АВ ===
    // --- WORD 0468 @ 010724 ---
// GENERATED/FROM-LST v3v4.lst:1006 N_GEN 0940 КОМАНДА 12 24 00743 АВ УИА
// АВ3-В4(М12) А ВЫХОДА 1-ЫЙ РАЗ
// GENERATED/FROM-LST v3v4.lst:1007 N_GEN 0941 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240074300100000
    emit_word(W_0468, f);
    // --- WORD 0469 @ 010725 ---
// GENERATED/FROM-LST v3v4.lst:1008 N_GEN 0942 КОМАНДА 07 000 0000 ЗП
// ЯЧАВОС-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1009 N_GEN 0943 КОМАНДА 01 30 00730 10730 ПБ АВ1
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧАВОС=011043 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400104307000730
    emit_word(W_0469, f);
    // === SECTION: АВ5 ===
    // --- WORD 0470 @ 010726 ---
// GENERATED/FROM-LST v3v4.lst:1010 N_GEN 0944 КОМАНДА 15 25 00001 АВ5 СЛИА
// 1(М15)
// GENERATED/FROM-LST v3v4.lst:1011 N_GEN 0945 КОМАНДА 01 22 00760 10760 МОДА
// АВ6
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6650000106200760
    emit_word(W_0470, f);
    // --- WORD 0471 @ 010727 ---
// GENERATED/FROM-LST v3v4.lst:1012 N_GEN 0946 КОМАНДА 15 35 00000 ПИНО (М15) НЕ
// С
// GENERATED/FROM-LST v3v4.lst:1013 N_GEN 0947 КОМАНДА 12 24 00737 УИА
// АВ5А-В4(М12) ЗА НОМЕРОМ СЕКТОРА
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6750000052400737
    emit_word(W_0471, f);
    // === SECTION: АВ1 ===
    // --- WORD 0472 @ 010730 ---
// GENERATED/FROM-LST v3v4.lst:1014 N_GEN 0948 КОМАНДА 00 010 0103 АВ1 СЧ Е48
// GENERATED/FROM-LST v3v4.lst:1015 N_GEN 0949 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010010334001066
    emit_word(W_0472, f);
    // --- WORD 0473 @ 010731 ---
// GENERATED/FROM-LST v3v4.lst:1016 N_GEN 0950 КОМАНДА 13 24 00732 УИА
// АВОСТ-В4(М13)
// GENERATED/FROM-LST v3v4.lst:1017 N_GEN 0951 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7) ЗА СИМВОЛОМ
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640073237000224
    emit_word(W_0473, f);
    // === SECTION: АВОСТ ===
    // --- WORD 0474 @ 010732 ---
// GENERATED/FROM-LST v3v4.lst:1018 N_GEN 0952 КОМАНДА 16 24 00002 АВОСТ УИА
// 2(М16) ОШИБКА В АВОСТЕ;НОМЕР ТЕКСТА
// GENERATED/FROM-LST v3v4.lst:1019 N_GEN 0953 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000200360103
    emit_word(W_0474, f);
    // --- WORD 0475 @ 010733 ---
// GENERATED/FROM-LST v3v4.lst:1020 N_GEN 0954 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST v3v4.lst:1021 N_GEN 0955 КОМАНДА 12 27 00000 ПЕ (М12) НЕ
// ВОСЬМ.ЦИФРА
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620000052700000
    emit_word(W_0475, f);
    // --- WORD 0476 @ 010734 ---
// GENERATED/FROM-LST v3v4.lst:1022 N_GEN 0956 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1023 N_GEN 0957 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106600360075
    emit_word(W_0476, f);
    // --- WORD 0477 @ 010735 ---
// GENERATED/FROM-LST v3v4.lst:1024 N_GEN 0958 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1025 N_GEN 0959 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102134001066
    emit_word(W_0477, f);
    // --- WORD 0478 @ 010736 ---
// GENERATED/FROM-LST v3v4.lst:1026 N_GEN 0960 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700022402200000
    emit_word(W_0478, f);
    // === SECTION: АВ5А ===
    // --- WORD 0479 @ 010737 ---
// GENERATED/FROM-LST v3v4.lst:1028 N_GEN 0961 КОМАНДА 07 010 0000 АВ5А СЧ
// R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1029 N_GEN 0962 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106600360102
    emit_word(W_0479, f);
    // --- WORD 0480 @ 010740 ---
// GENERATED/FROM-LST v3v4.lst:1030 N_GEN 0963 КОМАНДА 01 27 00642 10642 ПЕ
// ВЫДОШ1 НОМЕР СЕКТОРА>3:ОШИБКА
// GENERATED/FROM-LST v3v4.lst:1031 N_GEN 0964 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670064234101066
    emit_word(W_0480, f);
    // --- WORD 0481 @ 010741 ---
// GENERATED/FROM-LST v3v4.lst:1032 N_GEN 0965 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST v3v4.lst:1033 N_GEN 0966 КОМАНДА 00 015 0103 ИЛИ Е48
// ПРИЗН.ОБМЕНА СЕКТОРОМ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007200150103
    emit_word(W_0481, f);
    // === SECTION: АВ2 ===
    // --- WORD 0482 @ 010742 ---
// GENERATED/FROM-LST v3v4.lst:1034 N_GEN 0967 КОМАНДА 07 015 0000 АВ2 ИЛИ
// ЯЧАВОС-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1035 N_GEN 0968 КОМАНДА 07 000 0000 ЗП
// ЯЧАВОС-В1(М7) КУС ДЛЯ ВЫЗОВА ПРОГР.АВОСТН.СИТУАЦИИ
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧАВОС=011043 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧАВОС=011043 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415104334001043
    emit_word(W_0482, f);
    // === SECTION: АВ3 ===
    // --- WORD 0483 @ 010743 ---
// GENERATED/FROM-LST v3v4.lst:1036 N_GEN 0969 КОМАНДА 15 25 77737 АВ3 СЛИА
// -’41’(М15)
// GENERATED/FROM-LST v3v4.lst:1037 N_GEN 0970 КОМАНДА 01 22 00752 10752 МОДА
// АВ4
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6657773706200752
    emit_word(W_0483, f);
    // --- WORD 0484 @ 010744 ---
// GENERATED/FROM-LST v3v4.lst:1038 N_GEN 0971 КОМАНДА 15 35 00000 ПИНО (М15) НЕ
// Б
// GENERATED/FROM-LST v3v4.lst:1039 N_GEN 0972 КОМАНДА 11 25 00004 СЛИА 4(М11)
// ПРИЗНАК БУКВЫ Б
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6750000046500004
    emit_word(W_0484, f);
    // --- WORD 0485 @ 010745 ---
// GENERATED/FROM-LST v3v4.lst:1040 N_GEN 0973 КОМАНДА 12 24 00746 УИА
// АВ3А-В4(М12)
// GENERATED/FROM-LST v3v4.lst:1041 N_GEN 0974 КОМАНДА 01 30 00730 10730 ПБ АВ1
// ЗА НОМЕРОМ И НАПРАВЛ.МБ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240074607000730
    emit_word(W_0485, f);
    // === SECTION: АВ3А ===
    // --- WORD 0486 @ 010746 ---
// GENERATED/FROM-LST v3v4.lst:1042 N_GEN 0975 КОМАНДА 07 010 0000 АВ3А СЧ
// R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1043 N_GEN 0976 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106600360103
    emit_word(W_0486, f);
    // --- WORD 0487 @ 010747 ---
// GENERATED/FROM-LST v3v4.lst:1044 N_GEN 0977 КОМАНДА 01 26 00642 10642 ПО
// ВЫДОШ1 НА ОШ-КУ:НАПР.=0
// GENERATED/FROM-LST v3v4.lst:1045 N_GEN 0978 КОМАНДА 00 005 0000  ВЧ    П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660064200050513
    emit_word(W_0487, f);
    // --- WORD 0488 @ 010750 ---
// GENERATED/FROM-LST v3v4.lst:1046 N_GEN 0979 КОМАНДА 01 26 00642 10642 ПО
// ВЫДОШ1 НАПРАВЛ>2;ОШИБКА
// GENERATED/FROM-LST v3v4.lst:1047 N_GEN 0980 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660064234101066
    emit_word(W_0488, f);
    // --- WORD 0489 @ 010751 ---
// GENERATED/FROM-LST v3v4.lst:1048 N_GEN 0981 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST v3v4.lst:1049 N_GEN 0982 КОМАНДА 01 30 00742 10742 ПБ АВ2
// НА ПРИФОРМ.К КУС
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006407000742
    emit_word(W_0489, f);
    // === SECTION: АВ4 ===
    // --- WORD 0490 @ 010752 ---
// GENERATED/FROM-LST v3v4.lst:1050 N_GEN 0983 КОМАНДА 15 25 77757 АВ4 СЛИА
// -’21’(М15)
// GENERATED/FROM-LST v3v4.lst:1051 N_GEN 0984 КОМАНДА 01 22 00726 10726 МОДА
// АВ5
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6657775706200726
    emit_word(W_0490, f);
    // --- WORD 0491 @ 010753 ---
// GENERATED/FROM-LST v3v4.lst:1052 N_GEN 0985 КОМАНДА 15 35 00000 ПИНО (М15) НЕ
// Т
// GENERATED/FROM-LST v3v4.lst:1053 N_GEN 0986 КОМАНДА 11 25 00002 СЛИА 2(М11)
// ПРИЗНАК Т
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6750000046500002
    emit_word(W_0491, f);
    // --- WORD 0492 @ 010754 ---
// GENERATED/FROM-LST v3v4.lst:1056 N_GEN 0987 КОМАНДА 12 24 00755 УИА
// АВ4А-В4(М12)
// GENERATED/FROM-LST v3v4.lst:1057 N_GEN 0988 КОМАНДА 01 30 00730 10730 ПБ АВ1
// ЗА НОМЕРОМ ТРАКТА
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240075507000730
    emit_word(W_0492, f);
    // === SECTION: АВ4А ===
    // --- WORD 0493 @ 010755 ---
// GENERATED/FROM-LST v3v4.lst:1058 N_GEN 0989 КОМАНДА 07 010 0000 АВ4А СЧ
// R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1059 N_GEN 0990 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106600360105
    emit_word(W_0493, f);
    // --- WORD 0494 @ 010756 ---
// GENERATED/FROM-LST v3v4.lst:1060 N_GEN 0991 КОМАНДА 01 27 00642 10642 ПЕ
// ВЫДОШ1 ОШИБКА:НОМЕР ТРАКТА>37
// GENERATED/FROM-LST v3v4.lst:1061 N_GEN 0992 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670064234101066
    emit_word(W_0494, f);
    // --- WORD 0495 @ 010757 ---
// GENERATED/FROM-LST v3v4.lst:1062 N_GEN 0993 КОМАНДА 00 015 0113  ИЛИ   Е40
// GENERATED/FROM-LST v3v4.lst:1063 N_GEN 0994 КОМАНДА 01 30 00742 10742 ПБ АВ2
// НОМЕР ТРАКТА И ПРИЗНАК ЧТЕНИЯ К КУС
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015011307000742
    emit_word(W_0495, f);
    // === SECTION: АВ6 ===
    // --- WORD 0496 @ 010760 ---
// GENERATED/FROM-LST v3v4.lst:1064 N_GEN 0995 КОМАНДА 15 25 00021 АВ6 СЛИА
// ’21’(М15)
// GENERATED/FROM-LST v3v4.lst:1065 N_GEN 0996 КОМАНДА 01 22 00766 10766 МОДА
// АВ7
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6650002106200766
    emit_word(W_0496, f);
    // --- WORD 0497 @ 010761 ---
// GENERATED/FROM-LST v3v4.lst:1066 N_GEN 0997 КОМАНДА 15 35 00000 ПИНО (М15) НЕ
// А
// GENERATED/FROM-LST v3v4.lst:1067 N_GEN 0998 КОМАНДА 11 25 00001 СЛИА 1(М11)
// ПРИЗН.АДРЕСА
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6750000046500001
    emit_word(W_0497, f);
    // --- WORD 0498 @ 010762 ---
// GENERATED/FROM-LST v3v4.lst:1068 N_GEN 0999 КОМАНДА 12 24 00763 УИА
// АВ6А-В4(М12)
// GENERATED/FROM-LST v3v4.lst:1069 N_GEN 1000 КОМАНДА 01 30 00730 10730 ПБ АВ1
// ЗА А ВХОДА В АВОСТНУЮ ПРОГРАММУ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240076307000730
    emit_word(W_0498, f);
    // === SECTION: АВ6А ===
    // --- WORD 0499 @ 010763 ---
// GENERATED/FROM-LST v3v4.lst:1070 N_GEN 1001 КОМАНДА 07 010 0000 АВ6А СЧ
// R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1071 N_GEN 1002 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106600360117
    emit_word(W_0499, f);
    // --- WORD 0500 @ 010764 ---
// GENERATED/FROM-LST v3v4.lst:1072 N_GEN 1003 КОМАНДА 01 27 00642 10642 ПЕ
// ВЫДОШ1 А ВХОДА>77777:ОШИБКА
// GENERATED/FROM-LST v3v4.lst:1073 N_GEN 1004 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670064234101066
    emit_word(W_0500, f);
    // --- WORD 0501 @ 010765 ---
// GENERATED/FROM-LST v3v4.lst:1074 N_GEN 1005 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST v3v4.lst:1075 N_GEN 1006 КОМАНДА 01 30 00742 10742 ПБ АВ2
// НА ПРИФОРМ.А К КУС
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005007000742
    emit_word(W_0501, f);
    // === SECTION: АВ7 ===
    // --- WORD 0502 @ 010766 ---
// GENERATED/FROM-LST v3v4.lst:1076 N_GEN 1007 КОМАНДА 15 25 77723 АВ7 СЛИА
// -’55’(М15)
// GENERATED/FROM-LST v3v4.lst:1077 N_GEN 1008 КОМАНДА 01 22 00642 10642 МОДА
// ВЫДОШ1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6657772306200642
    emit_word(W_0502, f);
    // --- WORD 0503 @ 010767 ---
// GENERATED/FROM-LST v3v4.lst:1078 N_GEN 1009 КОМАНДА 15 35 00000 ПИНО (М15)
// НЕДОП.СИМВОЛ
// GENERATED/FROM-LST v3v4.lst:1079 N_GEN 1010 КОМАНДА 11 25 77771 СЛИА -7(М11)
// СИМВ.НАДЧЕРКИВ.
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6750000046577771
    emit_word(W_0503, f);
    // --- WORD 0504 @ 010770 ---
// GENERATED/FROM-LST v3v4.lst:1080 N_GEN 1011 КОМАНДА 01 22 00642 10642 МОДА
// ВЫДОШ1
// GENERATED/FROM-LST v3v4.lst:1081 N_GEN 1012 КОМАНДА 11 35 00000 ПИНО (М11) НЕ
// ВСЕ КОМПОНЕНТЫ АВОСТ НАЛИЦО
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620064247500000
    emit_word(W_0504, f);
    // --- WORD 0505 @ 010771 ---
// GENERATED/FROM-LST v3v4.lst:1082 N_GEN 1013 КОМАНДА 01 30 01372 11372 ПБ ЛА65
// НА ДАЛЬН.РЕДАКТ.
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700137202200000
    emit_word(W_0505, f);
    // --- WORD 0506 @ 010772 ---
// GENERATED/FROM-LST v3v4.lst:1086 N_GEN 1016 КОМАНДА 07-010 0044 СЧ
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1087 N_GEN 1017 КОМАНДА 00 011 0127  И     Е28
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103700110127
    emit_word(W_0506, f);
    // --- WORD 0507 @ 010773 ---
// GENERATED/FROM-LST v3v4.lst:1088 N_GEN 1018 КОМАНДА 16 24 00020 УИА 16(М16)
// GENERATED/FROM-LST v3v4.lst:1089 N_GEN 1019 КОМАНДА 01 27 01354 11354 ПЕ МЛ21
// ’ЛЕН’ ОСЛЕ ’БЛО’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240002006701354
    emit_word(W_0507, f);
    // === SECTION: МЛ ===
    // --- WORD 0508 @ 010774 ---
// GENERATED/FROM-LST v3v4.lst:1090 N_GEN 1020 КОМАНДА 11 24 00000 МЛ УИА (М11)
// =0-ПРИЗ.);=1-ПРИЗ.(;=2-ПРИЗН.-
// GENERATED/FROM-LST v3v4.lst:1091 N_GEN 1021 КОМАНДА 12 24 00000  УИА   0(М12)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4640000052400000
    emit_word(W_0508, f);
    // === SECTION: СКБАЦ ===
    // --- WORD 0509 @ 010775 ---
// GENERATED/FROM-LST v3v4.lst:1092 N_GEN 1022 КОМАНДА 00 010 0000 СКБАЦ СЧ 0
// GENERATED/FROM-LST v3v4.lst:1093 N_GEN 1023 КОМАНДА 01 000 1137 11137 ЗП ДЛС
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000004001137
    emit_word(W_0509, f);
    // === SECTION: МЛ1 ===
    // --- WORD 0510 @ 010776 ---
// GENERATED/FROM-LST v3v4.lst:1094 N_GEN 1024 КОМАНДА 00 010 0103 МЛ1 СЧ Е48
// GENERATED/FROM-LST v3v4.lst:1095 N_GEN 1025 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// НЕ ПРИНИМ.СИМВОЛОВ
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010010334001066
    emit_word(W_0510, f);
    // --- WORD 0511 @ 010777 ---
// GENERATED/FROM-LST v3v4.lst:1096 N_GEN 1026 КОМАНДА 00 000 0000  ЗП    Р4
// GENERATED/FROM-LST v3v4.lst:1097 N_GEN 1027 КОМАНДА 13 24 01001 УИА
// ЛЕНТ-В4(М13)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Р4=001424 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000142456401001
    emit_word(W_0511, f);
    // --- WORD 0512 @ 011000 ---
// GENERATED/FROM-LST v3v4.lst:1098 N_GEN 1028 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7) ЗА СИМВОЛОМ
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700022402200000
    emit_word(W_0512, f);
    // === SECTION: ЛЕНТ ===
    // --- WORD 0513 @ 011001 ---
// GENERATED/FROM-LST v3v4.lst:1100 N_GEN 1029 КОМАНДА 01 012 1726 11726 ЛЕНТ
// НТЖ =В’115’
// GENERATED/FROM-LST v3v4.lst:1101 N_GEN 1030 КОМАНДА 01 26 01352 11352 ПО МЛ19
// НАДЧЕРКИВАНИЕ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0412172606601352
    emit_word(W_0513, f);
    // --- WORD 0514 @ 011002 ---
// GENERATED/FROM-LST v3v4.lst:1102 N_GEN 1031 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1103 N_GEN 1032 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102100360105
    emit_word(W_0514, f);
    // --- WORD 0515 @ 011003 ---
// GENERATED/FROM-LST v3v4.lst:1104 N_GEN 1033 КОМАНДА 01 27 01165 11165 ПЕ
// МЛ18АР
// GENERATED/FROM-LST v3v4.lst:1105 N_GEN 1034 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST/N2 R: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670116534101021
    emit_word(W_0515, f);
    // === SECTION: МЛ2 ===
    // --- WORD 0516 @ 011004 ---
// GENERATED/FROM-LST v3v4.lst:1106 N_GEN 1035 КОМАНДА 00 005 0000 МЛ2 ВЧ П12
// GENERATED/FROM-LST v3v4.lst:1107 N_GEN 1036 КОМАНДА 01 26 01010 11010 ПО МЛ3Б
// НЕ ЦИФРА
// GENERATED/FROM-LST/N2 L: +ДИСП70/П12=000547 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005054706601010
    emit_word(W_0516, f);
    // --- WORD 0517 @ 011005 ---
// GENERATED/FROM-LST v3v4.lst:1108 N_GEN 1037 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1109 N_GEN 1038 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106600360074
    emit_word(W_0517, f);
    // --- WORD 0518 @ 011006 ---
// GENERATED/FROM-LST v3v4.lst:1110 N_GEN 1039 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1111 N_GEN 1040 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// УПАКОВКА ЦИФР
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102134001066
    emit_word(W_0518, f);
    // --- WORD 0519 @ 011007 ---
// GENERATED/FROM-LST v3v4.lst:1112 N_GEN 1041 КОМАНДА 13 24 01004 УИА
// МЛ2-В4(М13)
// GENERATED/FROM-LST v3v4.lst:1113 N_GEN 1042 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640100437000224
    emit_word(W_0519, f);
    // --- WORD 0520 @ 011010 ---
// GENERATED/FROM-LST v3v4.lst:1118 N_GEN 1047 КОМАНДА 15 25 77717 СЛИА
// -’41’-’20’(М15)
// GENERATED/FROM-LST v3v4.lst:1121 N_GEN 1048 КОМАНДА 01 22 01115 11115 МОДА
// СЕГМД
// COMMENT-SOURCE v3v4.be:1040 СЛИА -’41’(М15)
// COMMENT-SOURCE v3v4.be:1041 МОДА СЕГМБ
// COMMENT-SOURCE v3v4.be:1042 ПИО (М15)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6657771706201115
    emit_word(W_0520, f);
    // --- WORD 0521 @ 011011 ---
// GENERATED/FROM-LST v3v4.lst:1122 N_GEN 1049 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST v3v4.lst:1123 N_GEN 1050 КОМАНДА 15 25 00061 СЛИА
// ’61’(М15)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6740000066500061
    emit_word(W_0521, f);
    // === SECTION: МЛ3 ===
    // --- WORD 0522 @ 011012 ---
// GENERATED/FROM-LST v3v4.lst:1124 N_GEN 1051 КОМАНДА 07 010 0000 МЛ3 СЧ
// R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1125 N_GEN 1052 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106600120103
    emit_word(W_0522, f);
    // --- WORD 0523 @ 011013 ---
// GENERATED/FROM-LST v3v4.lst:1126 N_GEN 1053 КОМАНДА 01 26 01353 11353 ПО МЛ20
// ОШ-КА:НЕТ СИМВОЛОВ
// GENERATED/FROM-LST v3v4.lst:1127 N_GEN 1054 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660135300420011
    emit_word(W_0523, f);
    // --- WORD 0524 @ 011014 ---
// GENERATED/FROM-LST v3v4.lst:1128 N_GEN 1055 КОМАНДА 00 011 0161  И     Е2
// GENERATED/FROM-LST v3v4.lst:1129 N_GEN 1056 КОМАНДА 01 26 01045 11045 ПО МЛ12
// ПРЕД.РАЗДЕЛИТЕЛЬ НЕ МИНУС
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016106601045
    emit_word(W_0524, f);
    // --- WORD 0525 @ 011015 ---
// GENERATED/FROM-LST v3v4.lst:1131 N_GEN 1058 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE v3v4.be:1053 ПОДВОДА НЕТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0525, f);
    // === SECTION: МЛ3А ===
    // --- WORD 0526 @ 011016 ---
// GENERATED/FROM-LST v3v4.lst:1133 N_GEN 1059 КОМАНДА 07 015 0000 МЛ3А ИЛИ
// R1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1134 N_GEN 1060 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// НОМЕР КУСКА ДЛЯ ПОДВОДА
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415106334001063
    emit_word(W_0526, f);
    // === SECTION: МЛ4 ===
    // --- WORD 0527 @ 011017 ---
// GENERATED/FROM-LST v3v4.lst:1135 N_GEN 1061 КОМАНДА 01 010 1137 11137 МЛ4 СЧ
// ДЛС
// GENERATED/FROM-LST v3v4.lst:1136 N_GEN 1062 КОМАНДА 01 27 01025 11025 ПЕ МЛ4А
// СЕГМЕНТ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410113706701025
    emit_word(W_0527, f);
    // --- WORD 0528 @ 011020 ---
// GENERATED/FROM-LST v3v4.lst:1137 N_GEN 1063 КОМАНДА 15 25 77765 СЛИА -11(М15)
// GENERATED/FROM-LST v3v4.lst:1138 N_GEN 1064 КОМАНДА 01 22 01042 11042 МОДА
// МЛ11
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6657776506201042
    emit_word(W_0528, f);
    // --- WORD 0529 @ 011021 ---
// GENERATED/FROM-LST v3v4.lst:1139 N_GEN 1065 КОМАНДА 15 34 00000 ПИО (М15)
// РАЗДЕЛИТ.-
// GENERATED/FROM-LST v3v4.lst:1140 N_GEN 1066 КОМАНДА 15 25 77771 СЛИА -7(М15)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6740000066577771
    emit_word(W_0529, f);
    // --- WORD 0530 @ 011022 ---
// GENERATED/FROM-LST v3v4.lst:1141 N_GEN 1067 КОМАНДА 01 22 01026 11026 МОДА
// МЛ5
// GENERATED/FROM-LST v3v4.lst:1142 N_GEN 1068 КОМАНДА 15 35 00000 ПИНО (М15) НЕ
// (
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620102667500000
    emit_word(W_0530, f);
    // --- WORD 0531 @ 011023 ---
// GENERATED/FROM-LST v3v4.lst:1143 N_GEN 1069 КОМАНДА 01 22 01353 11353 МОДА
// МЛ20
// GENERATED/FROM-LST v3v4.lst:1144 N_GEN 1070 КОМАНДА 11 35 00000 ПИНО (М11)
// ОШ-КА:( ИДЕТ НЕ ЗРАЗУ ЗА );()-РАЗДЕЛ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620135347500000
    emit_word(W_0531, f);
    // --- WORD 0532 @ 011024 ---
// GENERATED/FROM-LST v3v4.lst:1145 N_GEN 1071 КОМАНДА 11 25 00001 СЛИА 1(М11)
// СЛЕД.БУДЕТ НОМЕР БОБИНЫ
// GENERATED/FROM-LST v3v4.lst:1146 N_GEN 1072 КОМАНДА 01 30 00776 10776 ПБ МЛ1
// ЗА СИМВОЛОМ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4650000107000776
    emit_word(W_0532, f);
    // === SECTION: МЛ4А ===
    // --- WORD 0533 @ 011025 ---
// GENERATED/FROM-LST v3v4.lst:1147 N_GEN 1073 КОМАНДА 15 25 77756 МЛ4А СЛИА
// -’22’(М15)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6657775602200000
    emit_word(W_0533, f);
    // === SECTION: МЛ5 ===
    // --- WORD 0534 @ 011026 ---
// GENERATED/FROM-LST v3v4.lst:1149 N_GEN 1074 КОМАНДА 15 25 77777 МЛ5 СЛИА
// -1(М15)
// GENERATED/FROM-LST v3v4.lst:1150 N_GEN 1075 КОМАНДА 01 22 01353 11353 МОДА
// МЛ20
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6657777706201353
    emit_word(W_0534, f);
    // --- WORD 0535 @ 011027 ---
// GENERATED/FROM-LST v3v4.lst:1151 N_GEN 1076 КОМАНДА 15 35 00000 ПИНО (М15)
// НЕДОПУСТ.СИМВОЛ
// GENERATED/FROM-LST v3v4.lst:1152 N_GEN 1077 КОМАНДА 00 042 0011 СЧИ М11
// СИМ.)-ЭТО КОНЕЦ ИНФ.ОБ ОДНОЙ МЛ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6750000000420011
    emit_word(W_0535, f);
    // --- WORD 0536 @ 011030 ---
// GENERATED/FROM-LST v3v4.lst:1153 N_GEN 1078 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST v3v4.lst:1154 N_GEN 1079 КОМАНДА 01 26 01353 11353 ПО МЛ20
// НОМЕРА БОБИНЫ НЕ БЫЛО:ОШ-КА
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016206601353
    emit_word(W_0536, f);
    // --- WORD 0537 @ 011031 ---
// GENERATED/FROM-LST v3v4.lst:1155 N_GEN 1080 КОМАНДА 07 044 0010 УИИ М10(М7)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3444001002200000
    emit_word(W_0537, f);
    // === SECTION: МЛ6 ===
    // --- WORD 0538 @ 011032 ---
// GENERATED/FROM-LST v3v4.lst:1157 N_GEN 1081 КОМАНДА 00 042 0012 МЛ6 СЧИ М12
// GENERATED/FROM-LST v3v4.lst:1158 N_GEN 1082 КОМАНДА 00 005 0000  ВЧ    П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001200050513
    emit_word(W_0538, f);
    // --- WORD 0539 @ 011033 ---
// GENERATED/FROM-LST v3v4.lst:1159 N_GEN 1083 КОМАНДА 01 27 01035 11035 ПЕ МЛ7
// GENERATED/FROM-LST v3v4.lst:1160 N_GEN 1084 КОМАНДА 10 25 00001  СЛИА  1(М10)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670103542500001
    emit_word(W_0539, f);
    // --- WORD 0540 @ 011034 ---
// GENERATED/FROM-LST v3v4.lst:1161 N_GEN 1085 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST v3v4.lst:1162 N_GEN 1086 КОМАНДА 01 30 01032 11032 ПБ МЛ6
// ПОДСЧ.МЕСТА ДЛЯ ЗАНЕС.НОМЕРА БОБИНЫ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001207001032
    emit_word(W_0540, f);
    // === SECTION: МЛ7 ===
    // --- WORD 0541 @ 011035 ---
// GENERATED/FROM-LST v3v4.lst:1163 N_GEN 1087 КОМАНДА 01 045 0012 МЛ7 СЛИ
// М12(М1) ЗАНЕС.В КАТАЛОГ НОМЕРА БОБИНЫ
// GENERATED/FROM-LST v3v4.lst:1164 N_GEN 1088 КОМАНДА 07 010 0000 СЧ R1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0445001234101063
    emit_word(W_0541, f);
    // --- WORD 0542 @ 011036 ---
// GENERATED/FROM-LST v3v4.lst:1165 N_GEN 1089 КОМАНДА 12 021 1737 РЗБ
// КМЛ-В4(М12)
// GENERATED/FROM-LST v3v4.lst:1166 N_GEN 1090 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5021173734001066
    emit_word(W_0542, f);
    // --- WORD 0543 @ 011037 ---
// GENERATED/FROM-LST v3v4.lst:1167 N_GEN 1091 КОМАНДА 10-010 0044 СЧ
// ЯЧКАТ+1-В1(М10)
// GENERATED/FROM-LST v3v4.lst:1168 N_GEN 1092 КОМАНДА 12 015 1737 ИЛИ
// КМЛ-В4(М12)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010103250151737
    emit_word(W_0543, f);
    // --- WORD 0544 @ 011040 ---
// GENERATED/FROM-LST v3v4.lst:1169 N_GEN 1093 КОМАНДА 12 012 1737 НТЖ
// КМЛ-В4(М12)
// GENERATED/FROM-LST v3v4.lst:1170 N_GEN 1094 КОМАНДА 07 015 0000 ИЛИ R2-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5012173734151066
    emit_word(W_0544, f);
    // --- WORD 0545 @ 011041 ---
// GENERATED/FROM-LST v3v4.lst:1171 N_GEN 1095 КОМАНДА 10-000 0044 ЗП
// ЯЧКАТ+1-В1(М10)
// GENERATED/FROM-LST v3v4.lst:1172 N_GEN 1096 КОМАНДА 01 30 00774 10774 ПБ МЛ
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000103207000774
    emit_word(W_0545, f);
    // === SECTION: МЛ11 ===
    // --- WORD 0546 @ 011042 ---
// GENERATED/FROM-LST v3v4.lst:1173 N_GEN 1097 КОМАНДА 00 042 0011 МЛ11 СЧИ М11
// GENERATED/FROM-LST v3v4.lst:1174 N_GEN 1098 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001100110162
    emit_word(W_0546, f);
    // --- WORD 0547 @ 011043 ---
// GENERATED/FROM-LST v3v4.lst:1175 N_GEN 1099 КОМАНДА 01 26 01353 11353 ПО МЛ20
// РАЗД.-ВПЕРЕДИ РАЗД.(:ОШ-КА
// GENERATED/FROM-LST v3v4.lst:1176 N_GEN 1100 КОМАНДА 00 015 0161  ИЛИ   Е2
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660135300150161
    emit_word(W_0547, f);
    // --- WORD 0548 @ 011044 ---
// GENERATED/FROM-LST v3v4.lst:1177 N_GEN 1101 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST v3v4.lst:1178 N_GEN 1102 КОМАНДА 01 30 00776 10776 ПБ МЛ1
// ЗА СИМВОЛОМ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001107000776
    emit_word(W_0548, f);
    // === SECTION: МЛ12 ===
    // --- WORD 0549 @ 011045 ---
// GENERATED/FROM-LST v3v4.lst:1179 N_GEN 1103 КОМАНДА 00 042 0011 МЛ12 СЧИ М11
// GENERATED/FROM-LST v3v4.lst:1180 N_GEN 1104 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001100110162
    emit_word(W_0549, f);
    // --- WORD 0550 @ 011046 ---
// GENERATED/FROM-LST v3v4.lst:1181 N_GEN 1105 КОМАНДА 01 27 01143 11143 ПЕ МЛ16
// ЕСТЬ НОМЕР БОБИНЫ
// GENERATED/FROM-LST v3v4.lst:1182 N_GEN 1106 КОМАНДА 17 24 77777 УИА -1(М17)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670114376477777
    emit_word(W_0550, f);
    // --- WORD 0551 @ 011047 ---
// GENERATED/FROM-LST v3v4.lst:1183 N_GEN 1107 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1186 N_GEN 1108 КОМАНДА 01 015 1751 11751 ИЛИ
// П167
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106604151751
    emit_word(W_0551, f);
    // --- WORD 0552 @ 011050 ---
// GENERATED/FROM-LST v3v4.lst:1187 N_GEN 1109 КОМАНДА 01 012 1751 11751 НТЖ
// П167
// GENERATED/FROM-LST v3v4.lst:1188 N_GEN 1110 КОМАНДА 01 27 01353 11353 ПЕ МЛ20
// НЕВЕРНОЕ НАПРАВЛ.И МГ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0412175106701353
    emit_word(W_0552, f);
    // --- WORD 0553 @ 011051 ---
// GENERATED/FROM-LST v3v4.lst:1189 N_GEN 1111 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1190 N_GEN 1112 КОМАНДА 00 013 0156  СЛЦ   Е5
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106600130156
    emit_word(W_0553, f);
    // --- WORD 0554 @ 011052 ---
// GENERATED/FROM-LST v3v4.lst:1191 N_GEN 1113 КОМАНДА 00 011 0154  И     Е7
// GENERATED/FROM-LST v3v4.lst:1192 N_GEN 1114 КОМАНДА 01 26 01353 11353 ПО МЛ20
// НЕВЕРН.НОМЕР НАПРАВЛ.
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011015406601353
    emit_word(W_0554, f);
    // === SECTION: МЛ13 ===
    // --- WORD 0555 @ 011053 ---
// GENERATED/FROM-LST v3v4.lst:1193 N_GEN 1115 КОМАНДА 07 010 0000 МЛ13 СЧ
// R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1194 N_GEN 1116 КОМАНДА 01 020 1751 11751 СБР
// П167
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106604201751
    emit_word(W_0555, f);
    // --- WORD 0556 @ 011054 ---
// GENERATED/FROM-LST v3v4.lst:1195 N_GEN 1117 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST v3v4.lst:1196 N_GEN 1118 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// НОМЕР НАПР.И МГ
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036010234001063
    emit_word(W_0556, f);
    // --- WORD 0557 @ 011055 ---
// GENERATED/FROM-LST v3v4.lst:1197 N_GEN 1119 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST v3v4.lst:1198 N_GEN 1120 КОМАНДА 07 000 0000 ЗП
// МЛРВБЩ-В1(М7) НАПР.И МГ В МЛ.РАЗРЯДАХ
// GENERATED/FROM-LST/N2 R: +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036015034001065
    emit_word(W_0557, f);
    // --- WORD 0558 @ 011056 ---
// GENERATED/FROM-LST v3v4.lst:1199 N_GEN 1121 КОМАНДА 05 24 77773 УИА -5(М5)
// ДЛЯ ПОИСКА СВ.МЕСТА ИЛИ ТАКОЙ ЖЕ МЛ
// GENERATED/FROM-LST v3v4.lst:1200 N_GEN 1122 КОМАНДА 00 010 0000  СЧ    П77
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2647777300100172
    emit_word(W_0558, f);
    // --- WORD 0559 @ 011057 ---
// GENERATED/FROM-LST v3v4.lst:1201 N_GEN 1123 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST v3v4.lst:1202 N_GEN 1124 КОМАНДА 01 000 0013 10013 ЗП РЯ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036003004000013
    emit_word(W_0559, f);
    // === SECTION: МЛ14 ===
    // --- WORD 0560 @ 011060 ---
// GENERATED/FROM-LST v3v4.lst:1203 N_GEN 1125 КОМАНДА 17 22 00000 МЛ14 МОДА
// (М17)
// GENERATED/FROM-LST v3v4.lst:1204 N_GEN 1126 КОМАНДА 07-010 0044 СЧ
// ЯЧМЛ+1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧМЛ=011041 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7620000034101042
    emit_word(W_0560, f);
    // --- WORD 0561 @ 011061 ---
// GENERATED/FROM-LST v3v4.lst:1205 N_GEN 1127 КОМАНДА 01 011 0013 10013 И РЯ
// GENERATED/FROM-LST v3v4.lst:1206 N_GEN 1128 КОМАНДА 01 26 01140 11140 ПО МЛ15
// СВОБ.МЕСТО
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0411001306601140
    emit_word(W_0561, f);
    // --- WORD 0562 @ 011062 ---
// GENERATED/FROM-LST v3v4.lst:1207 N_GEN 1129 КОМАНДА 07 012 0000 НТЖ R1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1208 N_GEN 1130 КОМАНДА 01 26 01071 11071 ПО МЛА
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3412106306601071
    emit_word(W_0562, f);
    // --- WORD 0563 @ 011063 ---
// GENERATED/FROM-LST v3v4.lst:1209 N_GEN 1131 КОМАНДА 01 010 0013 10013 СЧ РЯ
// GENERATED/FROM-LST v3v4.lst:1210 N_GEN 1132 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410001300360110
    emit_word(W_0563, f);
    // --- WORD 0564 @ 011064 ---
// GENERATED/FROM-LST v3v4.lst:1211 N_GEN 1133 КОМАНДА 01 000 0013 10013 ЗП РЯ
// GENERATED/FROM-LST v3v4.lst:1212 N_GEN 1134 КОМАНДА 07 010 0000 СЧ R1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0400001334101063
    emit_word(W_0564, f);
    // --- WORD 0565 @ 011065 ---
// GENERATED/FROM-LST v3v4.lst:1213 N_GEN 1135 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST v3v4.lst:1214 N_GEN 1136 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011034001063
    emit_word(W_0565, f);
    // --- WORD 0566 @ 011066 ---
// GENERATED/FROM-LST v3v4.lst:1215 N_GEN 1137 КОМАНДА 12 25 00001 СЛИА 1(М12)
// ЧИСЛО МЛ
// GENERATED/FROM-LST v3v4.lst:1216 N_GEN 1138 КОМАНДА 01 22 01060 11060 МОДА
// МЛ14
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5250000106201060
    emit_word(W_0566, f);
    // --- WORD 0567 @ 011067 ---
// GENERATED/FROM-LST v3v4.lst:1217 N_GEN 1139 КОМАНДА 05 37 00000  ЦИКЛ  (М5)
// GENERATED/FROM-LST v3v4.lst:1218 N_GEN 1140 КОМАНДА 01 22 01053 11053 МОДА
// МЛ13
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2770000006201053
    emit_word(W_0567, f);
    // --- WORD 0568 @ 011070 ---
// GENERATED/FROM-LST v3v4.lst:1219 N_GEN 1141 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST v3v4.lst:1220 N_GEN 1142 КОМАНДА 01 30 01270 11270 ПБ
// БОЛДОП
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7770000007001270
    emit_word(W_0568, f);
    // === SECTION: МЛА ===
    // --- WORD 0569 @ 011071 ---
// GENERATED/FROM-LST v3v4.lst:1221 N_GEN 1143 КОМАНДА 00 000 0000 МЛА ЗП Р4
// GENERATED/FROM-LST v3v4.lst:1222 N_GEN 1144 КОМАНДА 01 010 0013 10013 СЧ РЯ
// GENERATED/FROM-LST/N2 L: +ДИСП70/Р4=001424 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000142404100013
    emit_word(W_0569, f);
    // --- WORD 0570 @ 011072 ---
// GENERATED/FROM-LST v3v4.lst:1223 N_GEN 1145 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST v3v4.lst:1224 N_GEN 1146 КОМАНДА 01 015 0013 10013 ИЛИ РЯ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007604150013
    emit_word(W_0570, f);
    // --- WORD 0571 @ 011073 ---
// GENERATED/FROM-LST v3v4.lst:1225 N_GEN 1147 КОМАНДА 01 000 0013 10013 ЗП РЯ
// GENERATED/FROM-LST v3v4.lst:1226 N_GEN 1148 КОМАНДА 17 22 00000  МОДА  (М17)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400001376200000
    emit_word(W_0571, f);
    // --- WORD 0572 @ 011074 ---
// GENERATED/FROM-LST v3v4.lst:1227 N_GEN 1149 КОМАНДА 07-015 0044 ИЛИ
// ЯЧМЛ+1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1228 N_GEN 1150 КОМАНДА 01 012 0013 10013 НТЖ РЯ
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧМЛ=011041 +literal 00001 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415104204120013
    emit_word(W_0572, f);
    // --- WORD 0573 @ 011075 ---
// GENERATED/FROM-LST v3v4.lst:1229 N_GEN 1151 КОМАНДА 07 015 0000 ИЛИ R1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1230 N_GEN 1152 КОМАНДА 17 22 00000  МОДА  (М17)
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415106376200000
    emit_word(W_0573, f);
    // --- WORD 0574 @ 011076 ---
// GENERATED/FROM-LST v3v4.lst:1231 N_GEN 1153 КОМАНДА 07-000 0044 ЗП
// ЯЧМЛ+1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1232 N_GEN 1154 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧМЛ=011041 +literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400104234101026
    emit_word(W_0574, f);
    // --- WORD 0575 @ 011077 ---
// GENERATED/FROM-LST v3v4.lst:1233 N_GEN 1155 КОМАНДА 00 036 0154  СДА   64+44
// GENERATED/FROM-LST v3v4.lst:1234 N_GEN 1156 КОМАНДА 01 27 01017 11017 ПЕ МЛ4
// БЫЛИ ОШИБКИ ВВОДА
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036015406701017
    emit_word(W_0575, f);
    // --- WORD 0576 @ 011100 ---
// GENERATED/FROM-LST v3v4.lst:1235 N_GEN 1157 КОМАНДА 07 23 0000 МОД
// МЛРВБЩ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1236 N_GEN 1158 КОМАНДА 00 010 0053 СЧ Е48-’30’
// GENERATED/FROM-LST/N2 L: +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3630106500100053
    emit_word(W_0576, f);
    // --- WORD 0577 @ 011101 ---
// GENERATED/FROM-LST v3v4.lst:1237 N_GEN 1159 КОМАНДА 07 011 0000 И
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1238 N_GEN 1160 КОМАНДА 01 26 01017 11017 ПО МЛ4
// GENERATED/FROM-LST/N2 L: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3411106206601017
    emit_word(W_0577, f);
    // --- WORD 0578 @ 011102 ---
// GENERATED/FROM-LST v3v4.lst:1239 N_GEN 1161 КОМАНДА 07 012 0000 НТЖ
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1240 N_GEN 1162 КОМАНДА 07 000 0000 ЗП
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST/N2 R: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3412106234001062
    emit_word(W_0578, f);
    // --- WORD 0579 @ 011103 ---
// GENERATED/FROM-LST v3v4.lst:1241 N_GEN 1163 КОМАНДА 16 24 01446 УИА
// ИМЕНА+’1400’(М16)
// GENERATED/FROM-LST v3v4.lst:1242 N_GEN 1164 КОМАНДА 07 045 0016 СЛИ М16(М7)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240144634450016
    emit_word(W_0579, f);
    // === SECTION: МЛА1 ===
    // --- WORD 0580 @ 011104 ---
// GENERATED/FROM-LST v3v4.lst:1243 N_GEN 1165 КОМАНДА 16 010 0000 МЛА1 СЧ (М16)
// GENERATED/FROM-LST v3v4.lst:1244 N_GEN 1166 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000000360152
    emit_word(W_0580, f);
    // --- WORD 0581 @ 011105 ---
// GENERATED/FROM-LST v3v4.lst:1245 N_GEN 1167 КОМАНДА 07 012 0000 НТЖ
// МЛРВБЩ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1246 N_GEN 1168 КОМАНДА 01 26 01111 11111 ПО МЛА2
// GENERATED/FROM-LST/N2 L: +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3412106506601111
    emit_word(W_0581, f);
    // --- WORD 0582 @ 011106 ---
// GENERATED/FROM-LST v3v4.lst:1247 N_GEN 1169 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST v3v4.lst:1248 N_GEN 1170 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000000360130
    emit_word(W_0582, f);
    // --- WORD 0583 @ 011107 ---
// GENERATED/FROM-LST v3v4.lst:1251 N_GEN 1171 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST v3v4.lst:1252 N_GEN 1172 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017200400017
    emit_word(W_0583, f);
    // --- WORD 0584 @ 011110 ---
// GENERATED/FROM-LST v3v4.lst:1253 N_GEN 1173 КОМАНДА 17 045 0016 СЛИ М16(М17)
// GENERATED/FROM-LST v3v4.lst:1254 N_GEN 1174 КОМАНДА 01 30 01104 11104 ПБ МЛА1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7445001607001104
    emit_word(W_0584, f);
    // === SECTION: МЛА2 ===
    // --- WORD 0585 @ 011111 ---
// GENERATED/FROM-LST v3v4.lst:1255 N_GEN 1175 КОМАНДА 16 010 0000 МЛА2 СЧ (М16)
// GENERATED/FROM-LST v3v4.lst:1256 N_GEN 1176 КОМАНДА 00 011 0000  И     Е42П1
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е42П1=003057 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010000000113057
    emit_word(W_0585, f);
    // --- WORD 0586 @ 011112 ---
// GENERATED/FROM-LST v3v4.lst:1257 N_GEN 1177 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST v3v4.lst:1258 N_GEN 1178 КОМАНДА 00 036 0125  СДА   64+21
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7000000000360125
    emit_word(W_0586, f);
    // --- WORD 0587 @ 011113 ---
// GENERATED/FROM-LST v3v4.lst:1259 N_GEN 1179 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST v3v4.lst:1260 N_GEN 1180 КОМАНДА 01 27 01353 11353 ПЕ МЛ20
// УЖЕ ЕСТЬ БАЦ,БПИ,...
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011116306701353
    emit_word(W_0587, f);
    // === SECTION: .S1 ===
    // --- WORD 0588 @ 011114 ---
// GENERATED/FROM-LST v3v4.lst:1261 N_GEN 1181 КОМАНДА 01 30 01017 11017 ПБ МЛ4
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700101702200000
    emit_word(W_0588, f);
    // --- WORD 0589 @ 011115 ---
// GENERATED/FROM-LST v3v4.lst:1266 N_GEN 1185 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1267 N_GEN 1186 КОМАНДА 01 000 1137 11137 ЗП ДЛС
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106604001137
    emit_word(W_0589, f);
    // --- WORD 0590 @ 011116 ---
// GENERATED/FROM-LST v3v4.lst:1268 N_GEN 1187 КОМАНДА 01 26 01353 11353 ПО МЛ20
// GENERATED/FROM-LST v3v4.lst:1269 N_GEN 1188 КОМАНДА 13 24 01120 УИА
// МЛ18Б-В4(М13)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660135356401120
    emit_word(W_0590, f);
    // --- WORD 0591 @ 011117 ---
// GENERATED/FROM-LST v3v4.lst:1270 N_GEN 1189 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700022402200000
    emit_word(W_0591, f);
    // === SECTION: МЛ18Б ===
    // --- WORD 0592 @ 011120 ---
// GENERATED/FROM-LST v3v4.lst:1272 N_GEN 1190 КОМАНДА 01 010 1137 11137 МЛ18Б
// СЧ ДЛС
// GENERATED/FROM-LST v3v4.lst:1273 N_GEN 1191 КОМАНДА 01 011 1733 11733 И
// =В’27’В’-1’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410113704111733
    emit_word(W_0592, f);
    // --- WORD 0593 @ 011121 ---
// GENERATED/FROM-LST v3v4.lst:1274 N_GEN 1192 КОМАНДА 01 27 01353 11353 ПЕ МЛ20
// ЧИСЛО КУСКОВ>17
// GENERATED/FROM-LST v3v4.lst:1275 N_GEN 1193 КОМАНДА 01 010 1137 11137 СЧ ДЛС
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670135304101137
    emit_word(W_0593, f);
    // --- WORD 0594 @ 011122 ---
// GENERATED/FROM-LST v3v4.lst:1276 N_GEN 1194 КОМАНДА 00 020 0000  СБР   П27
// GENERATED/FROM-LST v3v4.lst:1277 N_GEN 1195 КОМАНДА 01 26 01353 11353 ПО МЛ20
// GENERATED/FROM-LST/N2 L: +ДИСП70/П27=003324 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0020332406601353
    emit_word(W_0594, f);
    // --- WORD 0595 @ 011123 ---
// GENERATED/FROM-LST v3v4.lst:1278 N_GEN 1196 КОМАНДА 00 036 0113  СДА   64+11
// GENERATED/FROM-LST v3v4.lst:1279 N_GEN 1197 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011334001063
    emit_word(W_0595, f);
    // --- WORD 0596 @ 011124 ---
// GENERATED/FROM-LST v3v4.lst:1284 N_GEN 1202 КОМАНДА 07 044 0017 УИИ М17(М7)
// GENERATED/FROM-LST v3v4.lst:1285 N_GEN 1203 КОМАНДА 12 044 0016 УИИ М16(М12)
// COMMENT-SOURCE v3v4.be:1206 МОДА СЕГМД1
// COMMENT-SOURCE v3v4.be:1207 УИА (М10)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3444001750440016
    emit_word(W_0596, f);
    // --- WORD 0597 @ 011125 ---
// GENERATED/FROM-LST v3v4.lst:1286 N_GEN 1204 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST v3v4.lst:1287 N_GEN 1205 КОМАНДА 00 006 0000  ВЧОБ  П5
// GENERATED/FROM-LST/N2 R: +ДИСП70/П5=000375 +extra 60000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001200060375
    emit_word(W_0597, f);
    // --- WORD 0598 @ 011126 ---
// GENERATED/FROM-LST v3v4.lst:1288 N_GEN 1206 КОМАНДА 01 26 01130 11130 ПО МЛДИ
// GENERATED/FROM-LST v3v4.lst:1289 N_GEN 1207 КОМАНДА 17 25 00001  СЛИА  1(М17)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660113076500001
    emit_word(W_0598, f);
    // --- WORD 0599 @ 011127 ---
// GENERATED/FROM-LST v3v4.lst:1290 N_GEN 1208 КОМАНДА 16 25 77772 СЛИА -6(М16)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7257777202200000
    emit_word(W_0599, f);
    // === SECTION: МЛДИ ===
    // --- WORD 0600 @ 011130 ---
// GENERATED/FROM-LST v3v4.lst:1292 N_GEN 1209 КОМАНДА 00 042 0016 МЛДИ СЧИ М16
// GENERATED/FROM-LST v3v4.lst:1293 N_GEN 1210 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001600360075
    emit_word(W_0600, f);
    // --- WORD 0601 @ 011131 ---
// GENERATED/FROM-LST v3v4.lst:1294 N_GEN 1211 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST v3v4.lst:1298 N_GEN 1215 КОМАНДА 16 010 0103 СЧ Е48(М16)
// COMMENT-SOURCE v3v4.be:1220 ПБ (М10)
// COMMENT-SOURCE v3v4.be:1222 СЕГМД1 НОП
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001670100103
    emit_word(W_0601, f);
    // --- WORD 0602 @ 011132 ---
// GENERATED/FROM-LST v3v4.lst:1299 N_GEN 1216 КОМАНДА 17 015 0000 ИЛИ
// ЯЧМЛ-В1(М17)
// GENERATED/FROM-LST v3v4.lst:1300 N_GEN 1217 КОМАНДА 17 000 0000 ЗП
// ЯЧМЛ-В1(М17)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧМЛ=011041 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧМЛ=011041 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7415104174001041
    emit_word(W_0602, f);
    // --- WORD 0603 @ 011133 ---
// GENERATED/FROM-LST v3v4.lst:1301 N_GEN 1218 КОМАНДА 00 010 0000  СЧ    Р4
// GENERATED/FROM-LST v3v4.lst:1302 N_GEN 1219 КОМАНДА 01 26 01160 11160 ПО
// ДИСК1 УЖЕ БЫЛА ЭТА МЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/Р4=001424 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010142406601160
    emit_word(W_0603, f);
    // --- WORD 0604 @ 011134 ---
// GENERATED/FROM-LST v3v4.lst:1303 N_GEN 1220 КОМАНДА 07 010 0000 СЧ R1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1304 N_GEN 1221 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106300360141
    emit_word(W_0604, f);
    // --- WORD 0605 @ 011135 ---
// GENERATED/FROM-LST v3v4.lst:1305 N_GEN 1222 КОМАНДА 00 013 0000  СЛЦ   Р3
// GENERATED/FROM-LST v3v4.lst:1306 N_GEN 1223 КОМАНДА 00 000 0000 ЗП Р3 +К
// ЧИСЛУ ЗОН НА РАБ МД
// GENERATED/FROM-LST/N2 L: +ДИСП70/Р3=001423 +extra 30000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Р3=001423 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013142300001423
    emit_word(W_0605, f);
    // --- WORD 0606 @ 011136 ---
// GENERATED/FROM-LST v3v4.lst:1307 N_GEN 1224 КОМАНДА 01 30 01160 11160 ПБ
// ДИСК1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700116002200000
    emit_word(W_0606, f);
    // === SECTION: ДЛС ===
    // --- WORD 0607 @ 011137 ---
// GENERATED/FROM-LST v3v4.lst:1309 N_GEN 1225 КОМАНДА 0000000000 000000 ДЛС
// КОНД В’0’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0607, f);
    // === SECTION: МЛ15 ===
    // --- WORD 0608 @ 011140 ---
// GENERATED/FROM-LST v3v4.lst:1310 N_GEN 1226 КОМАНДА 07 010 0000 МЛ15 СЧ
// R1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1311 N_GEN 1227 КОМАНДА 07 045 0017 СЛИ М17(М7)
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106334450017
    emit_word(W_0608, f);
    // --- WORD 0609 @ 011141 ---
// GENERATED/FROM-LST v3v4.lst:1312 N_GEN 1228 КОМАНДА 17-015 0044 ИЛИ
// ЯЧМЛ+1-В1(М17)
// GENERATED/FROM-LST v3v4.lst:1313 N_GEN 1229 КОМАНДА 17-000 0044 ЗП
// ЯЧМЛ+1-В1(М17) НОМЕР МАТЕМ.МЛ
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧМЛ=011041 +literal 00001 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧМЛ=011041 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7415104274001042
    emit_word(W_0609, f);
    // --- WORD 0610 @ 011142 ---
// GENERATED/FROM-LST v3v4.lst:1316 N_GEN 1230 КОМАНДА 01 30 01017 11017 ПБ МЛ4
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700101702200000
    emit_word(W_0610, f);
    // === SECTION: МЛ16 ===
    // --- WORD 0611 @ 011143 ---
// GENERATED/FROM-LST v3v4.lst:1318 N_GEN 1231 КОМАНДА 11 044 0016 МЛ16 УИИ
// М16(М11)
// GENERATED/FROM-LST v3v4.lst:1319 N_GEN 1232 КОМАНДА 12 044 0017 УИИ М17(М12)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4444001650440017
    emit_word(W_0611, f);
    // --- WORD 0612 @ 011144 ---
// GENERATED/FROM-LST v3v4.lst:1320 N_GEN 1233 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST v3v4.lst:1321 N_GEN 1234 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000034001063
    emit_word(W_0612, f);
    // --- WORD 0613 @ 011145 ---
// GENERATED/FROM-LST v3v4.lst:1322 N_GEN 1235 КОМАНДА 12 24 77765 УИА -11(М12)
// GENERATED/FROM-LST v3v4.lst:1323 N_GEN 1236 КОМАНДА 11 24 01147 УИА
// ПЕР1-В4(М11)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5247776546401147
    emit_word(W_0613, f);
    // --- WORD 0614 @ 011146 ---
// GENERATED/FROM-LST v3v4.lst:1324 N_GEN 1237 КОМАНДА 01 30 01523 11523 ПБ
// ЛА149А НА ПЕРЕВОД В ВОСЬМ.НОМЕР
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700152302200000
    emit_word(W_0614, f);
    // === SECTION: ПЕР1 ===
    // --- WORD 0615 @ 011147 ---
// GENERATED/FROM-LST v3v4.lst:1326 N_GEN 1238 КОМАНДА 16 044 0011 ПЕР1 УИИ
// М11(М16)
// GENERATED/FROM-LST v3v4.lst:1327 N_GEN 1239 КОМАНДА 17 044 0012 УИИ М12(М17)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7044001174440012
    emit_word(W_0615, f);
    // --- WORD 0616 @ 011150 ---
// GENERATED/FROM-LST v3v4.lst:1328 N_GEN 1240 КОМАНДА 00 012 0000  НТЖ   0
// GENERATED/FROM-LST v3v4.lst:1329 N_GEN 1241 КОМАНДА 01 26 01353 11353 ПО МЛ20
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012000006601353
    emit_word(W_0616, f);
    // --- WORD 0617 @ 011151 ---
// GENERATED/FROM-LST v3v4.lst:1330 N_GEN 1242 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST v3v4.lst:1331 N_GEN 1243 КОМАНДА 01 27 01353 11353 ПЕ МЛ20
// НОМЕР БОБИНЫ≥4096
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036011406701353
    emit_word(W_0617, f);
    // --- WORD 0618 @ 011152 ---
// GENERATED/FROM-LST v3v4.lst:1332 N_GEN 1244 КОМАНДА 07 010 0000 СЧ R1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1333 N_GEN 1245 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106376400000
    emit_word(W_0618, f);
    // --- WORD 0619 @ 011153 ---
// GENERATED/FROM-LST v3v4.lst:1334 N_GEN 1246 КОМАНДА 00 011 0147  И     Е12
// GENERATED/FROM-LST v3v4.lst:1335 N_GEN 1247 КОМАНДА 01 26 01156 11156 ПО БОБ
// МЛ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011014706601156
    emit_word(W_0619, f);
    // --- WORD 0620 @ 011154 ---
// GENERATED/FROM-LST v3v4.lst:1336 N_GEN 1248 КОМАНДА 07 010 0000 СЧ R1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1337 N_GEN 1249 КОМАНДА 00 006 0000  ВЧОБ  NБЛ
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/NБЛ=003357 +extra 60000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106300063357
    emit_word(W_0620, f);
    // --- WORD 0621 @ 011155 ---
// GENERATED/FROM-LST v3v4.lst:1338 N_GEN 1250 КОМАНДА 01 27 01156 11156 ПЕ БОБ
// МЛ
// GENERATED/FROM-LST v3v4.lst:1339 N_GEN 1251 КОМАНДА 17 24 00001  УИА   1(М17)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670115676400001
    emit_word(W_0621, f);
    // === SECTION: БОБ ===
    // --- WORD 0622 @ 011156 ---
// GENERATED/FROM-LST v3v4.lst:1340 N_GEN 1252 КОМАНДА 07 010 0000 БОБ СЧ
// R1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1341 N_GEN 1253 КОМАНДА 00 015 0146 ИЛИ Е13
// ПРИЗНАК БОБИНЫ
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106300150146
    emit_word(W_0622, f);
    // --- WORD 0623 @ 011157 ---
// GENERATED/FROM-LST v3v4.lst:1342 N_GEN 1254 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/FROM-LST v3v4.lst:1343 N_GEN 1255 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036003734001063
    emit_word(W_0623, f);
    // === SECTION: ДИСК1 ===
    // --- WORD 0624 @ 011160 ---
// GENERATED/FROM-LST v3v4.lst:1344 N_GEN 1256 КОМАНДА 07 010 0000 ДИСК1 СЧ
// МЛРВБЩ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1345 N_GEN 1257 КОМАНДА 00 040 0016 УИ М16 НАПР.И
// МГ
// GENERATED/FROM-LST/N2 L: +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106500400016
    emit_word(W_0624, f);
    // --- WORD 0625 @ 011161 ---
// GENERATED/FROM-LST v3v4.lst:1346 N_GEN 1258 КОМАНДА 16 010 0073 СЧ Е48-8(М16)
// GENERATED/FROM-LST v3v4.lst:1347 N_GEN 1259 КОМАНДА 07 015 0000 ИЛИ
// УКАЗДВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/УКАЗДВ=011050 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010007334151050
    emit_word(W_0625, f);
    // --- WORD 0626 @ 011162 ---
// GENERATED/FROM-LST v3v4.lst:1348 N_GEN 1260 КОМАНДА 01 22 01164 11164 МОДА
// ФОРМШД
// GENERATED/FROM-LST v3v4.lst:1349 N_GEN 1261 КОМАНДА 17 35 00000 ПИНО (М17)
// ДИСК
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620116477500000
    emit_word(W_0626, f);
    // --- WORD 0627 @ 011163 ---
// GENERATED/FROM-LST v3v4.lst:1350 N_GEN 1262 КОМАНДА 16 012 0073 НТЖ
// Е48-8(М16)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7012007302200000
    emit_word(W_0627, f);
    // === SECTION: ФОРМШД ===
    // --- WORD 0628 @ 011164 ---
// GENERATED/FROM-LST v3v4.lst:1352 N_GEN 1263 КОМАНДА 07 000 0000 ФОРМШД ЗП
// УКАЗДВ-В1(М7) ШКАЛА СООТВ.МЛ К МД
// GENERATED/FROM-LST v3v4.lst:1353 N_GEN 1264 КОМАНДА 01 30 01017 11017 ПБ МЛ4
// GENERATED/FROM-LST/N2 L: +В1К/УКАЗДВ=011050 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400105007001017
    emit_word(W_0628, f);
    // --- WORD 0629 @ 011165 ---
// GENERATED/FROM-LST v3v4.lst:1355 N_GEN 1266 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST v3v4.lst:1356 N_GEN 1267 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001100120162
    emit_word(W_0629, f);
    // --- WORD 0630 @ 011166 ---
// GENERATED/FROM-LST v3v4.lst:1357 N_GEN 1268 КОМАНДА 01 27 01306 11306 ПЕ МЛ18
// GENERATED/FROM-LST v3v4.lst:1358 N_GEN 1269 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670130600100162
    emit_word(W_0630, f);
    // --- WORD 0631 @ 011167 ---
// GENERATED/FROM-LST v3v4.lst:1359 N_GEN 1270 КОМАНДА 01 000 1754 11754 ЗП
// ПРИЗАР
// GENERATED/FROM-LST v3v4.lst:1360 N_GEN 1271 КОМАНДА 02 044 0003 УИИ М3(М2)
// М3:=А(ИМЕНИ ОБЛАСТИ)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400175410440003
    emit_word(W_0631, f);
    // --- WORD 0632 @ 011170 ---
// GENERATED/FROM-LST v3v4.lst:1361 N_GEN 1272 КОМАНДА 00 010 0131  СЧ    Е26
// GENERATED/FROM-LST v3v4.lst:1362 N_GEN 1273 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010013114000000
    emit_word(W_0632, f);
    // --- WORD 0633 @ 011171 ---
// GENERATED/FROM-LST v3v4.lst:1363 N_GEN 1274 КОМАНДА 02 25 00001  СЛИА  1(М2)
// GENERATED/FROM-LST v3v4.lst:1364 N_GEN 1275 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1250000100420002
    emit_word(W_0633, f);
    // --- WORD 0634 @ 011172 ---
// GENERATED/FROM-LST v3v4.lst:1365 N_GEN 1276 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST v3v4.lst:1366 N_GEN 1277 КОМАНДА 01 26 01270 11270 ПО
// БОЛДОП
// GENERATED/FROM-LST/N2 L: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054506601270
    emit_word(W_0634, f);
    // === SECTION: ИМЯАР ===
    // --- WORD 0635 @ 011173 ---
// GENERATED/FROM-LST v3v4.lst:1367 N_GEN 1278 КОМАНДА 02 25 00001 ИМЯАР СЛИА
// 1(М2)
// GENERATED/FROM-LST v3v4.lst:1368 N_GEN 1279 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1250000100420002
    emit_word(W_0635, f);
    // --- WORD 0636 @ 011174 ---
// GENERATED/FROM-LST v3v4.lst:1369 N_GEN 1280 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST v3v4.lst:1370 N_GEN 1281 КОМАНДА 01 26 01270 11270 ПО
// БОЛДОП МАС0 > 200
// GENERATED/FROM-LST/N2 L: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054506601270
    emit_word(W_0636, f);
    // --- WORD 0637 @ 011175 ---
// GENERATED/FROM-LST v3v4.lst:1371 N_GEN 1282 КОМАНДА 00 010 0132  СЧ    Е25
// GENERATED/FROM-LST v3v4.lst:1372 N_GEN 1283 КОМАНДА 03 013 0000  СЛЦ   (М3)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010013214130000
    emit_word(W_0637, f);
    // --- WORD 0638 @ 011176 ---
// GENERATED/FROM-LST v3v4.lst:1373 N_GEN 1284 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST v3v4.lst:1374 N_GEN 1285 КОМАНДА 06 24 77720 УИА -48(М6)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400000032477720
    emit_word(W_0638, f);
    // === SECTION: СИМИМ ===
    // --- WORD 0639 @ 011177 ---
// GENERATED/FROM-LST v3v4.lst:1375 N_GEN 1286 КОМАНДА 07 010 0000 СИМИМ СЧ
// R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1376 N_GEN 1287 КОМАНДА 01 005 1726 11726 ВЧ
// =В’115’
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102104051726
    emit_word(W_0639, f);
    // --- WORD 0640 @ 011200 ---
// GENERATED/FROM-LST v3v4.lst:1377 N_GEN 1288 КОМАНДА 01 26 01353 11353 ПО МЛ20
// GENERATED/FROM-LST v3v4.lst:1378 N_GEN 1289 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST/N2 R: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660135334101021
    emit_word(W_0640, f);
    // --- WORD 0641 @ 011201 ---
// GENERATED/FROM-LST v3v4.lst:1381 N_GEN 1290 КОМАНДА 00 005 0155  ВЧ    Е6
// GENERATED/FROM-LST v3v4.lst:1382 N_GEN 1291 КОМАНДА 01 26 01204 11204 ПО
// ХОРАР
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0005015506601204
    emit_word(W_0641, f);
    // --- WORD 0642 @ 011202 ---
// GENERATED/FROM-LST v3v4.lst:1383 N_GEN 1292 КОМАНДА 01 010 1734 11734 СЧ
// =М33В’77745’ 0-9 . /
// GENERATED/FROM-LST v3v4.lst:1384 N_GEN 1293 КОМАНДА 15 011 0103 И Е48(М15)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410173464110103
    emit_word(W_0642, f);
    // --- WORD 0643 @ 011203 ---
// GENERATED/FROM-LST v3v4.lst:1385 N_GEN 1294 КОМАНДА 01 26 01211 11211 ПО КИМ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660121102200000
    emit_word(W_0643, f);
    // === SECTION: ХОРАР ===
    // --- WORD 0644 @ 011204 ---
// GENERATED/FROM-LST v3v4.lst:1387 N_GEN 1295 КОМАНДА 07 010 0000 ХОРАР СЧ
// R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1388 N_GEN 1296 КОМАНДА 06 25 00010  СЛИА  8(М6)
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102132500010
    emit_word(W_0644, f);
    // --- WORD 0645 @ 011205 ---
// GENERATED/FROM-LST v3v4.lst:1389 N_GEN 1297 КОМАНДА 06 036 0100  СДА   64(М6)
// GENERATED/FROM-LST v3v4.lst:1390 N_GEN 1298 КОМАНДА 02 015 0000  ИЛИ   (М2)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3036010010150000
    emit_word(W_0645, f);
    // --- WORD 0646 @ 011206 ---
// GENERATED/FROM-LST v3v4.lst:1391 N_GEN 1299 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST v3v4.lst:1392 N_GEN 1300 КОМАНДА 13 24 01173 УИА
// ИМЯАР-В4(М13)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000000056401173
    emit_word(W_0646, f);
    // --- WORD 0647 @ 011207 ---
// GENERATED/FROM-LST v3v4.lst:1393 N_GEN 1301 КОМАНДА 07 22 0000 МОДА
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1394 N_GEN 1302 КОМАНДА 06 34 00000  ПИО   (М6)
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620022433400000
    emit_word(W_0647, f);
    // --- WORD 0648 @ 011210 ---
// GENERATED/FROM-LST v3v4.lst:1395 N_GEN 1303 КОМАНДА 13 24 01177 УИА
// СИМИМ-В4(М13)
// GENERATED/FROM-LST v3v4.lst:1396 N_GEN 1304 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640117737000224
    emit_word(W_0648, f);
    // === SECTION: КИМ ===
    // --- WORD 0649 @ 011211 ---
// GENERATED/FROM-LST v3v4.lst:1397 N_GEN 1305 КОМАНДА 00 010 0000 КИМ СЧ П377
// GENERATED/FROM-LST v3v4.lst:1398 N_GEN 1306 КОМАНДА 06 036 0110 СДА 64+8(М6)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010054630360110
    emit_word(W_0649, f);
    // --- WORD 0650 @ 011212 ---
// GENERATED/FROM-LST v3v4.lst:1399 N_GEN 1307 КОМАНДА 02 015 0000  ИЛИ   (М2)
// GENERATED/FROM-LST v3v4.lst:1400 N_GEN 1308 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1015000010000000
    emit_word(W_0650, f);
    // === SECTION: КИМ1 ===
    // --- WORD 0651 @ 011213 ---
// GENERATED/FROM-LST v3v4.lst:1401 N_GEN 1309 КОМАНДА 15 25 77766 КИМ1 СЛИА
// -П’+’(М15)
// GENERATED/FROM-LST v3v4.lst:1402 N_GEN 1310 КОМАНДА 01 22 01271 11271 МОДА
// ИМЯПЛЮ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6657776606201271
    emit_word(W_0651, f);
    // --- WORD 0652 @ 011214 ---
// GENERATED/FROM-LST v3v4.lst:1403 N_GEN 1311 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST v3v4.lst:1404 N_GEN 1312 КОМАНДА 15 25 77777 СЛИА
// П’+’-П’-’(М15)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6740000066577777
    emit_word(W_0652, f);
    // --- WORD 0653 @ 011215 ---
// GENERATED/FROM-LST v3v4.lst:1405 N_GEN 1313 КОМАНДА 01 22 01273 11273 МОДА
// КОНИМ
// GENERATED/FROM-LST v3v4.lst:1406 N_GEN 1314 КОМАНДА 15 35 00000  ПИНО  (М15)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620127367500000
    emit_word(W_0653, f);
    // --- WORD 0654 @ 011216 ---
// GENERATED/FROM-LST v3v4.lst:1407 N_GEN 1315 КОМАНДА 13 24 01217 УИА
// ИМЯМИ1-В4(М13)
// GENERATED/FROM-LST v3v4.lst:1408 N_GEN 1316 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640121737000224
    emit_word(W_0654, f);
    // === SECTION: ИМЯМИ1 ===
    // --- WORD 0655 @ 011217 ---
// GENERATED/FROM-LST v3v4.lst:1409 N_GEN 1317 КОМАНДА 01 005 1726 11726 ИМЯМИ1
// ВЧ =В’115’
// GENERATED/FROM-LST v3v4.lst:1410 N_GEN 1318 КОМАНДА 01 26 01353 11353 ПО МЛ20
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0405172606601353
    emit_word(W_0655, f);
    // --- WORD 0656 @ 011220 ---
// GENERATED/FROM-LST v3v4.lst:1411 N_GEN 1319 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1412 N_GEN 1320 КОМАНДА 00 005 0155  ВЧ    Е6
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102100050155
    emit_word(W_0656, f);
    // --- WORD 0657 @ 011221 ---
// GENERATED/FROM-LST v3v4.lst:1413 N_GEN 1321 КОМАНДА 01 26 01241 11241 ПО
// ЗПБАЦ
// GENERATED/FROM-LST v3v4.lst:1414 N_GEN 1322 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660124100100000
    emit_word(W_0657, f);
    // === SECTION: ПЛЮМИН ===
    // --- WORD 0658 @ 011222 ---
// GENERATED/FROM-LST v3v4.lst:1415 N_GEN 1323 КОМАНДА 00 015 0112 ПЛЮМИН ИЛИ
// Е41
// GENERATED/FROM-LST v3v4.lst:1416 N_GEN 1324 КОМАНДА 03 015 0000  ИЛИ   (М3)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015011214150000
    emit_word(W_0658, f);
    // --- WORD 0659 @ 011223 ---
// GENERATED/FROM-LST v3v4.lst:1417 N_GEN 1325 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST v3v4.lst:1418 N_GEN 1326 КОМАНДА 11 24 00002  УИА   2(М11)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400000046400002
    emit_word(W_0659, f);
    // --- WORD 0660 @ 011224 ---
// GENERATED/FROM-LST v3v4.lst:1419 N_GEN 1327 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST v3v4.lst:1420 N_GEN 1328 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010010334001066
    emit_word(W_0660, f);
    // --- WORD 0661 @ 011225 ---
// GENERATED/FROM-LST v3v4.lst:1422 N_GEN 1330 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1423 N_GEN 1331 КОМАНДА 00 005 0000  ВЧ    П12
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П12=000547 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102100050547
    emit_word(W_0661, f);
    // --- WORD 0662 @ 011226 ---
// GENERATED/FROM-LST v3v4.lst:1424 N_GEN 1332 КОМАНДА 01 26 01233 11233 ПО
// НЕЦИФ
// GENERATED/FROM-LST v3v4.lst:1425 N_GEN 1333 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST/N2 R: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660123334101021
    emit_word(W_0662, f);
    // --- WORD 0663 @ 011227 ---
// GENERATED/FROM-LST v3v4.lst:1426 N_GEN 1334 КОМАНДА 00 011 0157  И     Е4
// GENERATED/FROM-LST v3v4.lst:1427 N_GEN 1335 КОМАНДА 01 27 01353 11353 ПЕ МЛ20
// НЕ 8-Я ЦИФРА
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011015706701353
    emit_word(W_0663, f);
    // --- WORD 0664 @ 011230 ---
// GENERATED/FROM-LST v3v4.lst:1428 N_GEN 1336 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1429 N_GEN 1337 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106600360075
    emit_word(W_0664, f);
    // --- WORD 0665 @ 011231 ---
// GENERATED/FROM-LST v3v4.lst:1430 N_GEN 1338 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1431 N_GEN 1339 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102134001066
    emit_word(W_0665, f);
    // --- WORD 0666 @ 011232 ---
// GENERATED/FROM-LST v3v4.lst:1432 N_GEN 1340 КОМАНДА 13 24 01225 УИА
// ЧЗОН2-В4(М13)
// GENERATED/FROM-LST v3v4.lst:1433 N_GEN 1341 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640122537000224
    emit_word(W_0666, f);
    // --- WORD 0667 @ 011233 ---
// GENERATED/FROM-LST v3v4.lst:1435 N_GEN 1343 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/FROM-LST v3v4.lst:1436 N_GEN 1344 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5250000134101066
    emit_word(W_0667, f);
    // --- WORD 0668 @ 011234 ---
// GENERATED/FROM-LST v3v4.lst:1437 N_GEN 1345 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST v3v4.lst:1438 N_GEN 1346 КОМАНДА 01 27 01353 11353 ПЕ МЛ20
// <1 ЗОНЫ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0005016206701353
    emit_word(W_0668, f);
    // --- WORD 0669 @ 011235 ---
// GENERATED/FROM-LST v3v4.lst:1439 N_GEN 1347 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1440 N_GEN 1348 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106600360120
    emit_word(W_0669, f);
    // --- WORD 0670 @ 011236 ---
// GENERATED/FROM-LST v3v4.lst:1441 N_GEN 1349 КОМАНДА 01 27 01353 11353 ПЕ МЛ20
// >200000 ЗОН
// GENERATED/FROM-LST v3v4.lst:1442 N_GEN 1350 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670135334101066
    emit_word(W_0670, f);
    // --- WORD 0671 @ 011237 ---
// GENERATED/FROM-LST v3v4.lst:1443 N_GEN 1351 КОМАНДА 03 015 0000  ИЛИ   (М3)
// GENERATED/FROM-LST v3v4.lst:1446 N_GEN 1352 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1415000014000000
    emit_word(W_0671, f);
    // --- WORD 0672 @ 011240 ---
// GENERATED/FROM-LST v3v4.lst:1447 N_GEN 1353 КОМАНДА 01 30 01213 11213 ПБ КИМ1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700121302200000
    emit_word(W_0672, f);
    // === SECTION: ЗПБАЦ ===
    // --- WORD 0673 @ 011241 ---
// GENERATED/FROM-LST v3v4.lst:1449 N_GEN 1354 КОМАНДА 00 010 0000  ЗПБАЦ  СЧ
// GENERATED/FROM-LST v3v4.lst:1450 N_GEN 1355 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000034001066
    emit_word(W_0673, f);
    // === SECTION: ЗПБАЦ1 ===
    // --- WORD 0674 @ 011242 ---
// GENERATED/FROM-LST v3v4.lst:1451 N_GEN 1356 КОМАНДА 07 010 0000 ЗПБАЦ1 СЧ
// R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1452 N_GEN 1357 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106600360070
    emit_word(W_0674, f);
    // --- WORD 0675 @ 011243 ---
// GENERATED/FROM-LST v3v4.lst:1453 N_GEN 1358 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1454 N_GEN 1359 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102134001066
    emit_word(W_0675, f);
    // --- WORD 0676 @ 011244 ---
// GENERATED/FROM-LST v3v4.lst:1455 N_GEN 1360 КОМАНДА 13 24 01245 УИА
// ЗПБАЦ2-В4(М13)
// GENERATED/FROM-LST v3v4.lst:1456 N_GEN 1361 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640124537000224
    emit_word(W_0676, f);
    // === SECTION: ЗПБАЦ2 ===
    // --- WORD 0677 @ 011245 ---
// GENERATED/FROM-LST v3v4.lst:1457 N_GEN 1362 КОМАНДА 01 005 1726 11726 ЗПБАЦ2
// ВЧ =В’115’
// GENERATED/FROM-LST v3v4.lst:1458 N_GEN 1363 КОМАНДА 01 26 01353 11353 ПО МЛ20
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0405172606601353
    emit_word(W_0677, f);
    // --- WORD 0678 @ 011246 ---
// GENERATED/FROM-LST v3v4.lst:1459 N_GEN 1364 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1460 N_GEN 1365 КОМАНДА 00 005 0155  ВЧ    Е6
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102100050155
    emit_word(W_0678, f);
    // --- WORD 0679 @ 011247 ---
// GENERATED/FROM-LST v3v4.lst:1461 N_GEN 1366 КОМАНДА 01 26 01242 11242 ПО
// ЗПБАЦ1
// GENERATED/FROM-LST v3v4.lst:1462 N_GEN 1367 КОМАНДА 13 24 77772 УИА
// -LДШБАЦ+1(М13)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660124256477772
    emit_word(W_0679, f);
    // === SECTION: ЗПБАЦ3 ===
    // --- WORD 0680 @ 011250 ---
// GENERATED/FROM-LST v3v4.lst:1463 N_GEN 1368 КОМАНДА 07 010 0000 ЗПБАЦ3 СЧ
// R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1464 N_GEN 1369 КОМАНДА 13 22 00006 МОДА
// LДШБАЦ-1(М13)
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106656200006
    emit_word(W_0680, f);
    // --- WORD 0681 @ 011251 ---
// GENERATED/FROM-LST v3v4.lst:1465 N_GEN 1370 КОМАНДА 01 012 1742 11742 НТЖ
// ДШБАЦ
// GENERATED/FROM-LST v3v4.lst:1466 N_GEN 1371 КОМАНДА 01 26 01254 11254 ПО
// ЗПБАЦ4
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0412174206601254
    emit_word(W_0681, f);
    // --- WORD 0682 @ 011252 ---
// GENERATED/FROM-LST v3v4.lst:1467 N_GEN 1372 КОМАНДА 01 22 01250 11250 МОДА
// ЗПБАЦ3
// GENERATED/FROM-LST v3v4.lst:1468 N_GEN 1373 КОМАНДА 13 37 00000  ЦИКЛ  (М13)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620125057700000
    emit_word(W_0682, f);
    // --- WORD 0683 @ 011253 ---
// GENERATED/FROM-LST v3v4.lst:1469 N_GEN 1374 КОМАНДА 01 30 01353 11353 ПБ МЛ20
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700135302200000
    emit_word(W_0683, f);
    // === SECTION: ЗПБАЦ4 ===
    // --- WORD 0684 @ 011254 ---
// GENERATED/FROM-LST v3v4.lst:1471 N_GEN 1375 КОМАНДА 13 25 00007 ЗПБАЦ4 СЛИА
// LДШБАЦ(М13)
// GENERATED/FROM-LST v3v4.lst:1472 N_GEN 1376 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5650000700420013
    emit_word(W_0684, f);
    // --- WORD 0685 @ 011255 ---
// GENERATED/FROM-LST v3v4.lst:1473 N_GEN 1377 КОМАНДА 00 005 0000  ВЧ    П5
// GENERATED/FROM-LST v3v4.lst:1474 N_GEN 1378 КОМАНДА 01 26 01264 11264 ПО
// ЭТОЗП
// GENERATED/FROM-LST/N2 L: +ДИСП70/П5=000375 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005037506601264
    emit_word(W_0685, f);
    // --- WORD 0686 @ 011256 ---
// GENERATED/FROM-LST v3v4.lst:1475 N_GEN 1379 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0686, f);
    // === SECTION: ЗПБАЦ6 ===
    // --- WORD 0687 @ 011257 ---
// GENERATED/FROM-LST v3v4.lst:1477 N_GEN 1380 КОМАНДА 13 015 0152 ЗПБАЦ6 ИЛИ
// Е8-1(М13)
// GENERATED/FROM-LST v3v4.lst:1478 N_GEN 1381 КОМАНДА 07 015 0000 ИЛИ
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5415015234151062
    emit_word(W_0687, f);
    // --- WORD 0688 @ 011260 ---
// GENERATED/FROM-LST v3v4.lst:1479 N_GEN 1382 КОМАНДА 07 000 0000 ЗП
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1480 N_GEN 1383 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST/N2 L: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106200420013
    emit_word(W_0688, f);
    // --- WORD 0689 @ 011261 ---
// GENERATED/FROM-LST v3v4.lst:1481 N_GEN 1384 КОМАНДА 00 036 0053  СДА   64-21
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005302200000
    emit_word(W_0689, f);
    // === SECTION: ЗПБАЦ7 ===
    // --- WORD 0690 @ 011262 ---
// GENERATED/FROM-LST v3v4.lst:1483 N_GEN 1385 КОМАНДА 00 015 0113 ЗПБАЦ7 ИЛИ
// Е40
// GENERATED/FROM-LST v3v4.lst:1484 N_GEN 1386 КОМАНДА 03 015 0000  ИЛИ   (М3)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015011314150000
    emit_word(W_0690, f);
    // --- WORD 0691 @ 011263 ---
// GENERATED/FROM-LST v3v4.lst:1485 N_GEN 1387 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST v3v4.lst:1486 N_GEN 1388 КОМАНДА 01 30 01213 11213 ПБ КИМ1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400000007001213
    emit_word(W_0691, f);
    // === SECTION: ЭТОЗП ===
    // --- WORD 0692 @ 011264 ---
// GENERATED/FROM-LST v3v4.lst:1487 N_GEN 1389 КОМАНДА 00 037 0007 ЭТОЗП РЖА 7
// GENERATED/FROM-LST v3v4.lst:1488 N_GEN 1390 КОМАНДА 01 27 01267 11267 ПЕ ЗПДА
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037000706701267
    emit_word(W_0692, f);
    // --- WORD 0693 @ 011265 ---
// GENERATED/FROM-LST v3v4.lst:1489 N_GEN 1391 КОМАНДА 13 25 77777 СЛИА -1(М13)
// GENERATED/FROM-LST v3v4.lst:1490 N_GEN 1392 КОМАНДА 00 010 0145  СЧ    Е14
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5657777700100145
    emit_word(W_0693, f);
    // --- WORD 0694 @ 011266 ---
// GENERATED/FROM-LST v3v4.lst:1491 N_GEN 1393 КОМАНДА 01 30 01257 11257 ПБ
// ЗПБАЦ6
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700125702200000
    emit_word(W_0694, f);
    // === SECTION: ЗПДА ===
    // --- WORD 0695 @ 011267 ---
// GENERATED/FROM-LST v3v4.lst:1493 N_GEN 1394 КОМАНДА 00 010 0000 ЗПДА СЧ 0
// GENERATED/FROM-LST v3v4.lst:1494 N_GEN 1395 КОМАНДА 01 30 01262 11262 ПБ
// ЗПБАЦ7
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000007001262
    emit_word(W_0695, f);
    // === SECTION: БОЛДОП ===
    // --- WORD 0696 @ 011270 ---
// GENERATED/FROM-LST v3v4.lst:1495 N_GEN 1396 КОМАНДА 16 24 00016 БОЛДОП УИА
// 14(М16)
// GENERATED/FROM-LST v3v4.lst:1496 N_GEN 1397 КОМАНДА 01 30 01354 11354 ПБ МЛ21
// ЛЕНТ > 12
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240001607001354
    emit_word(W_0696, f);
    // === SECTION: ИМЯПЛЮ ===
    // --- WORD 0697 @ 011271 ---
// GENERATED/FROM-LST v3v4.lst:1497 N_GEN 1398 КОМАНДА 13 24 01272 ИМЯПЛЮ УИА
// ИМЯПЛ1-В4(М13)
// GENERATED/FROM-LST v3v4.lst:1498 N_GEN 1399 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640127237000224
    emit_word(W_0697, f);
    // === SECTION: ИМЯПЛ1 ===
    // --- WORD 0698 @ 011272 ---
// GENERATED/FROM-LST v3v4.lst:1499 N_GEN 1400 КОМАНДА 00 010 0142 ИМЯПЛ1 СЧ Е17
// GENERATED/FROM-LST v3v4.lst:1500 N_GEN 1401 КОМАНДА 01 30 01222 11222 ПБ
// ПЛЮМИН
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010014207001222
    emit_word(W_0698, f);
    // === SECTION: КОНИМ ===
    // --- WORD 0699 @ 011273 ---
// GENERATED/FROM-LST v3v4.lst:1501 N_GEN 1402 КОМАНДА 15 25 77770 КОНИМ СЛИА
// П’-’-П’)’(М15)
// GENERATED/FROM-LST v3v4.lst:1502 N_GEN 1403 КОМАНДА 01 22 01353 11353 МОДА
// МЛ20
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6657777006201353
    emit_word(W_0699, f);
    // --- WORD 0700 @ 011274 ---
// GENERATED/FROM-LST v3v4.lst:1503 N_GEN 1404 КОМАНДА 15 35 00000  ПИНО  (М15)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6750000002200000
    emit_word(W_0700, f);
    // --- WORD 0701 @ 011275 ---
// GENERATED/FROM-LST v3v4.lst:1506 N_GEN 1406 КОМАНДА 01 010 1137 11137 СЧ ДЛС
// GENERATED/FROM-LST v3v4.lst:1507 N_GEN 1407 КОМАНДА 01 27 01353 11353 ПЕ МЛ20
// НА КУСКАХ НЕЛЬЗЯ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410113706701353
    emit_word(W_0701, f);
    // --- WORD 0702 @ 011276 ---
// GENERATED/FROM-LST v3v4.lst:1508 N_GEN 1408 КОМАНДА 07 010 0000 СЧ
// МЛРВБЩ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1511 N_GEN 1409 КОМАНДА 00 036 0026 СДА 64-42 НУ
// GENERATED/FROM-LST/N2 L: +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106500360026
    emit_word(W_0702, f);
    // --- WORD 0703 @ 011277 ---
// GENERATED/FROM-LST v3v4.lst:1512 N_GEN 1410 КОМАНДА 03 015 0000  ИЛИ   (М3)
// GENERATED/FROM-LST v3v4.lst:1513 N_GEN 1411 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1415000014000000
    emit_word(W_0703, f);
    // --- WORD 0704 @ 011300 ---
// GENERATED/FROM-LST v3v4.lst:1514 N_GEN 1412 КОМАНДА 07 23 0000 МОД
// МЛРВБЩ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1515 N_GEN 1413 КОМАНДА 00 010 0053 СЧ Е48-’30’
// GENERATED/FROM-LST/N2 L: +В1К/МЛРВБЩ=011065 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3630106500100053
    emit_word(W_0704, f);
    // --- WORD 0705 @ 011301 ---
// GENERATED/FROM-LST v3v4.lst:1516 N_GEN 1414 КОМАНДА 07 015 0000 ИЛИ
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1517 N_GEN 1415 КОМАНДА 07 000 0000 ЗП
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415106234001062
    emit_word(W_0705, f);
    // --- WORD 0706 @ 011302 ---
// GENERATED/FROM-LST v3v4.lst:1518 N_GEN 1416 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST v3v4.lst:1519 N_GEN 1417 КОМАНДА 01 000 1754 11754 ЗП
// ПРИЗАР
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000004001754
    emit_word(W_0706, f);
    // --- WORD 0707 @ 011303 ---
// GENERATED/FROM-LST v3v4.lst:1520 N_GEN 1418 КОМАНДА 02 25 00001  СЛИА  1(М2)
// GENERATED/FROM-LST v3v4.lst:1521 N_GEN 1419 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1250000100420002
    emit_word(W_0707, f);
    // --- WORD 0708 @ 011304 ---
// GENERATED/FROM-LST v3v4.lst:1522 N_GEN 1420 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST v3v4.lst:1523 N_GEN 1421 КОМАНДА 01 26 01270 11270 ПО
// БОЛДОП МАС0 > 200
// GENERATED/FROM-LST/N2 L: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054506601270
    emit_word(W_0708, f);
    // --- WORD 0709 @ 011305 ---
// GENERATED/FROM-LST v3v4.lst:1524 N_GEN 1422 КОМАНДА 01 30 00774 10774 ПБ МЛ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700077402200000
    emit_word(W_0709, f);
    // === SECTION: МЛ18 ===
    // --- WORD 0710 @ 011306 ---
// GENERATED/FROM-LST v3v4.lst:1526 N_GEN 1423 КОМАНДА 07 010 0000 МЛ18 СЧ
// R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1527 N_GEN 1424 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106600360070
    emit_word(W_0710, f);
    // --- WORD 0711 @ 011307 ---
// GENERATED/FROM-LST v3v4.lst:1528 N_GEN 1425 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1529 N_GEN 1426 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// ПРИФОРМ.БУКВЫ
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102134001066
    emit_word(W_0711, f);
    // --- WORD 0712 @ 011310 ---
// GENERATED/FROM-LST v3v4.lst:1530 N_GEN 1427 КОМАНДА 13 24 01311 УИА
// МЛ17-В4(М13)
// GENERATED/FROM-LST v3v4.lst:1531 N_GEN 1428 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7) ЗА СИМВОЛОМ
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640131137000224
    emit_word(W_0712, f);
    // === SECTION: МЛ17 ===
    // --- WORD 0713 @ 011311 ---
// GENERATED/FROM-LST v3v4.lst:1532 N_GEN 1429 КОМАНДА 01 012 1726 11726 МЛ17
// НТЖ =В’115’
// GENERATED/FROM-LST v3v4.lst:1533 N_GEN 1430 КОМАНДА 01 26 01353 11353 ПО МЛ20
// ОШИБКА:НАДЧЕРК.
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0412172606601353
    emit_word(W_0713, f);
    // --- WORD 0714 @ 011312 ---
// GENERATED/FROM-LST v3v4.lst:1534 N_GEN 1431 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1535 N_GEN 1432 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102100360105
    emit_word(W_0714, f);
    // --- WORD 0715 @ 011313 ---
// GENERATED/FROM-LST v3v4.lst:1536 N_GEN 1433 КОМАНДА 01 27 01306 11306 ПЕ МЛ18
// СИМВОЛ-БУКВА
// GENERATED/FROM-LST v3v4.lst:1537 N_GEN 1434 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670130634101066
    emit_word(W_0715, f);
    // --- WORD 0716 @ 011314 ---
// GENERATED/FROM-LST v3v4.lst:1538 N_GEN 1435 КОМАНДА 01 012 1747 11747 НТЖ СЗП
// GENERATED/FROM-LST v3v4.lst:1539 N_GEN 1436 КОМАНДА 01 26 01317 11317 ПО
// МЛ17А ЕСЛИ ЗП
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0412174706601317
    emit_word(W_0716, f);
    // --- WORD 0717 @ 011315 ---
// GENERATED/FROM-LST v3v4.lst:1540 N_GEN 1437 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1541 N_GEN 1438 КОМАНДА 01 012 1750 11750 НТЖ СWR
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106604121750
    emit_word(W_0717, f);
    // --- WORD 0718 @ 011316 ---
// GENERATED/FROM-LST v3v4.lst:1542 N_GEN 1439 КОМАНДА 01 27 01353 11353 ПЕ МЛ20
// НЕ WR, ОШИБКА
// GENERATED/FROM-LST v3v4.lst:1543 N_GEN 1440 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// COMMENT-SOURCE v3v4.be:1447 ОШИБКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670135334001066
    emit_word(W_0718, f);
    // === SECTION: МЛ17А ===
    // --- WORD 0719 @ 011317 ---
// GENERATED/FROM-LST v3v4.lst:1544 N_GEN 1441 КОМАНДА 00 042 0011 МЛ17А СЧИ М11
// GENERATED/FROM-LST v3v4.lst:1545 N_GEN 1442 КОМАНДА 00 011 0161  И     Е2
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001100110161
    emit_word(W_0719, f);
    // --- WORD 0720 @ 011320 ---
// GENERATED/FROM-LST v3v4.lst:1546 N_GEN 1443 КОМАНДА 01 26 01353 11353 ПО МЛ20
// МИНУСА НЕ БЫЛО
// GENERATED/FROM-LST v3v4.lst:1547 N_GEN 1444 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660135300100103
    emit_word(W_0720, f);
    // --- WORD 0721 @ 011321 ---
// GENERATED/FROM-LST v3v4.lst:1548 N_GEN 1445 КОМАНДА 01 30 01016 11016 ПБ МЛ3А
// ПРИЗН.ЗАПИСИ НА МЛ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700101602200000
    emit_word(W_0721, f);
    // --- WORD 0722 @ 011322 ---
// GENERATED/FROM-LST v3v4.lst:1551 N_GEN 1447 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ1-В1(М7) ПОД ШИФР ГЛАВНОЙ ЗАДАЧИ
// GENERATED/FROM-LST v3v4.lst:1552 N_GEN 1448 КОМАНДА 07-010 0044 СЧ
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ1=011064 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106434101037
    emit_word(W_0722, f);
    // --- WORD 0723 @ 011323 ---
// GENERATED/FROM-LST v3v4.lst:1553 N_GEN 1449 КОМАНДА 00 011 0127  И     Е28
// GENERATED/FROM-LST v3v4.lst:1554 N_GEN 1450 КОМАНДА 16 24 00016 УИА 14(М16)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011012772400016
    emit_word(W_0723, f);
    // --- WORD 0724 @ 011324 ---
// GENERATED/FROM-LST v3v4.lst:1555 N_GEN 1451 КОМАНДА 01 27 00642 10642 ПЕ
// ВЫДОШ1
// GENERATED/FROM-LST v3v4.lst:1556 N_GEN 1452 КОМАНДА 07-010 0044 СЧ
// ЯЧКАТ+ЯЧГЛАВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +СОСТАВ/ЯЧГЛАВ=000004 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670064234101035
    emit_word(W_0724, f);
    // --- WORD 0725 @ 011325 ---
// GENERATED/FROM-LST v3v4.lst:1557 N_GEN 1453 КОМАНДА 00 015 0000  ИЛИ   ЕГЛАВ
// GENERATED/FROM-LST v3v4.lst:1558 N_GEN 1454 КОМАНДА 07-000 0044 ЗП
// ЯЧКАТ+ЯЧГЛАВ-В1(М7)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЕГЛАВ=000144 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +СОСТАВ/ЯЧГЛАВ=000004 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015014434001035
    emit_word(W_0725, f);
    // --- WORD 0726 @ 011326 ---
// GENERATED/FROM-LST v3v4.lst:1559 N_GEN 1455 КОМАНДА 01 30 01331 11331 ПБ
// ЖДЕМВ НА ВЫБОР ШИФРА
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700133102200000
    emit_word(W_0726, f);
    // === SECTION: ЖДЕ ===
    // --- WORD 0727 @ 011327 ---
// GENERATED/FROM-LST v3v4.lst:1561 N_GEN 1456 КОМАНДА 07 000 0000 ЖДЕ ЗП
// ЯЧВСТ1-В1(М7) ПОД ШИФР ОЖИДАЕМОЙ ЗАДАЧИ
// GENERATED/FROM-LST v3v4.lst:1562 N_GEN 1457 КОМАНДА 07-010 0044 СЧ
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ1=011064 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106434101037
    emit_word(W_0727, f);
    // --- WORD 0728 @ 011330 ---
// GENERATED/FROM-LST v3v4.lst:1563 N_GEN 1458 КОМАНДА 00 015 0123  ИЛИ   Е32
// GENERATED/FROM-LST v3v4.lst:1564 N_GEN 1459 КОМАНДА 07-000 0044 ЗП
// ЯЧКАТ+6-В1(М7) ПРИЗ. "ЖДЕМ" УБИРАЕТСЯ В КЗ
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015012334001037
    emit_word(W_0728, f);
    // --- WORD 0729 @ 011331 ---
// GENERATED/FROM-LST v3v4.lst:1566 N_GEN 1461 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST v3v4.lst:1567 N_GEN 1462 КОМАНДА 13 24 01333 УИА
// ЖДЕМ-В4(М13)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000056401333
    emit_word(W_0729, f);
    // --- WORD 0730 @ 011332 ---
// GENERATED/FROM-LST v3v4.lst:1568 N_GEN 1463 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7) ЗА СИМВОЛОМ
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700022402200000
    emit_word(W_0730, f);
    // === SECTION: ЖДЕМ ===
    // --- WORD 0731 @ 011333 ---
// GENERATED/FROM-LST v3v4.lst:1570 N_GEN 1464 КОМАНДА 00 005 0000 ЖДЕМ ВЧ П12
// GENERATED/FROM-LST v3v4.lst:1571 N_GEN 1465 КОМАНДА 01 26 01337 11337 ПО
// ПАКЕТ1 НЕ ДЕСЯТИЧНАЯ ЦИФРА
// GENERATED/FROM-LST/N2 L: +ДИСП70/П12=000547 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005054706601337
    emit_word(W_0731, f);
    // --- WORD 0732 @ 011334 ---
// GENERATED/FROM-LST v3v4.lst:1572 N_GEN 1466 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1573 N_GEN 1467 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ1=011064 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106400360074
    emit_word(W_0732, f);
    // --- WORD 0733 @ 011335 ---
// GENERATED/FROM-LST v3v4.lst:1576 N_GEN 1468 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1577 N_GEN 1469 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ1-В1(М7) ФОРМИР.ШИФРА ОЖИДАЕМОЙ ЗАДАЧИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ1=011064 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102134001064
    emit_word(W_0733, f);
    // --- WORD 0734 @ 011336 ---
// GENERATED/FROM-LST v3v4.lst:1578 N_GEN 1470 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/FROM-LST v3v4.lst:1579 N_GEN 1471 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5250000137000224
    emit_word(W_0734, f);
    // === SECTION: ПАКЕТ1 ===
    // --- WORD 0735 @ 011337 ---
// GENERATED/FROM-LST v3v4.lst:1580 N_GEN 1472 КОМАНДА 07 010 0000 ПАКЕТ1 СЧ
// R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1581 N_GEN 1473 КОМАНДА 00 012 0000  НТЖ   П16
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +КАЧКА/П16=072027 +extra 20000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102101122027
    emit_word(W_0735, f);
    // --- WORD 0736 @ 011340 ---
// GENERATED/FROM-LST v3v4.lst:1582 N_GEN 1474 КОМАНДА 01 26 01364 11364 ПО ЖЧАС
// GENERATED/FROM-LST v3v4.lst:1583 N_GEN 1475 КОМАНДА 16 24 00001  УИА   1(М16)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660136472400001
    emit_word(W_0736, f);
    // --- WORD 0737 @ 011341 ---
// GENERATED/FROM-LST v3v4.lst:1584 N_GEN 1476 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1585 N_GEN 1477 КОМАНДА 01 26 00642 10642 ПО
// ВЫДОШ1 НЕДОП.ШИФР
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ1=011064 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106406600642
    emit_word(W_0737, f);
    // --- WORD 0738 @ 011342 ---
// GENERATED/FROM-LST v3v4.lst:1586 N_GEN 1478 КОМАНДА 01 012 1752 11752 НТЖ
// СВЯЗЬТ
// GENERATED/FROM-LST v3v4.lst:1587 N_GEN 1479 КОМАНДА 01 26 00642 10642 ПО
// ВЫДОШ1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0412175206600642
    emit_word(W_0738, f);
    // --- WORD 0739 @ 011343 ---
// GENERATED/FROM-LST v3v4.lst:1588 N_GEN 1480 КОМАНДА 01 012 1752 11752 НТЖ
// СВЯЗЬТ
// GENERATED/FROM-LST v3v4.lst:1589 N_GEN 1481 КОМАНДА 12 25 77764 СЛИА -12(М12)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0412175252577764
    emit_word(W_0739, f);
    // --- WORD 0740 @ 011344 ---
// GENERATED/FROM-LST v3v4.lst:1590 N_GEN 1482 КОМАНДА 01 22 01350 11350 МОДА
// ЖДУШИФ
// GENERATED/FROM-LST v3v4.lst:1591 N_GEN 1483 КОМАНДА 12 34 00000 ПИО (М12)
// ЦИФР=12
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620135053400000
    emit_word(W_0740, f);
    // --- WORD 0741 @ 011345 ---
// GENERATED/FROM-LST v3v4.lst:1592 N_GEN 1484 КОМАНДА 12 25 00006  СЛИА  6(М12)
// GENERATED/FROM-LST v3v4.lst:1593 N_GEN 1485 КОМАНДА 01 22 01365 11365 МОДА
// ЖЧА
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5250000606201365
    emit_word(W_0741, f);
    // --- WORD 0742 @ 011346 ---
// GENERATED/FROM-LST v3v4.lst:1594 N_GEN 1486 КОМАНДА 12 35 00000 ПИНО (М12)
// СИМВ.В ШИФРЕ ≠6 И ≠12
// GENERATED/FROM-LST v3v4.lst:1595 N_GEN 1487 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5350000000360050
    emit_word(W_0742, f);
    // --- WORD 0743 @ 011347 ---
// GENERATED/FROM-LST v3v4.lst:1596 N_GEN 1488 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ1-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ1=011064 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106402200000
    emit_word(W_0743, f);
    // === SECTION: ЖДУШИФ ===
    // --- WORD 0744 @ 011350 ---
// GENERATED/FROM-LST v3v4.lst:1598 N_GEN 1489 КОМАНДА 07 010 0000 ЖДУШИФ СЧ
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1599 N_GEN 1490 КОМАНДА 00 015 0143 ИЛИ Е16
// ЗАДАЧА ЖДЕТ ШИФР
// GENERATED/FROM-LST/N2 L: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106200150143
    emit_word(W_0744, f);
    // --- WORD 0745 @ 011351 ---
// GENERATED/FROM-LST v3v4.lst:1600 N_GEN 1491 КОМАНДА 07 000 0000 ЗП
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1601 N_GEN 1492 КОМАНДА 01 30 01370 11370 ПБ ЛА64
// GENERATED/FROM-LST/N2 L: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106207001370
    emit_word(W_0745, f);
    // === SECTION: МЛ19 ===
    // --- WORD 0746 @ 011352 ---
// GENERATED/FROM-LST v3v4.lst:1602 N_GEN 1493 КОМАНДА 01 22 01372 11372 МЛ19
// МОДА ЛА65
// GENERATED/FROM-LST v3v4.lst:1603 N_GEN 1494 КОМАНДА 11 34 00000 ПИО (М11)
// ОШИБОК НЕТ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620137247400000
    emit_word(W_0746, f);
    // === SECTION: МЛ20 ===
    // --- WORD 0747 @ 011353 ---
// GENERATED/FROM-LST v3v4.lst:1604 N_GEN 1495 КОМАНДА 16 24 00003 МЛ20 УИА
// 3(М16) НОМ.ТЕКСТА:НЕДОПУСТ.СИМВОЛ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000302200000
    emit_word(W_0747, f);
    // === SECTION: МЛ21 ===
    // --- WORD 0748 @ 011354 ---
// GENERATED/FROM-LST v3v4.lst:1606 N_GEN 1496 КОМАНДА 13 24 01355 МЛ21 УИА
// МЛ22-В4(М13)
// GENERATED/FROM-LST v3v4.lst:1607 N_GEN 1497 КОМАНДА 07 30 0000 ПБ
// ВЫДОШ-В1(М7) НА ВЫДАЧУ ОШИБКИ
// GENERATED/FROM-LST/N2 R: +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640135537000273
    emit_word(W_0748, f);
    // === SECTION: МЛ22 ===
    // --- WORD 0749 @ 011355 ---
// GENERATED/FROM-LST v3v4.lst:1608 N_GEN 1498 КОМАНДА 15 25 77755 МЛ22 СЛИА
// -’23’(М15)
// GENERATED/FROM-LST v3v4.lst:1609 N_GEN 1499 КОМАНДА 01 22 00774 10774 МОДА МЛ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6657775506200774
    emit_word(W_0749, f);
    // --- WORD 0750 @ 011356 ---
// GENERATED/FROM-LST v3v4.lst:1610 N_GEN 1500 КОМАНДА 15 34 00000 ПИО (М15)
// ВСТРЕТ.)
// GENERATED/FROM-LST v3v4.lst:1611 N_GEN 1501 КОМАНДА 01 012 1726 11726 НТЖ
// =В’115’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6740000004121726
    emit_word(W_0750, f);
    // --- WORD 0751 @ 011357 ---
// GENERATED/FROM-LST v3v4.lst:1612 N_GEN 1502 КОМАНДА 07 27 0000 ПЕ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1613 N_GEN 1503 КОМАНДА 01 30 01372 11372 ПБ ЛА65
// ПРОПУСТ ДО НАДЧЕРК.
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670022407001372
    emit_word(W_0751, f);
    // === SECTION: ЗАТЕЛЕ ===
    // --- WORD 0752 @ 011360 ---
// GENERATED/FROM-LST v3v4.lst:1614 N_GEN 1504 КОМАНДА 07 010 0000 ЗАТЕЛЕ СЧ
// R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1615 N_GEN 1505 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106600360037
    emit_word(W_0752, f);
    // --- WORD 0753 @ 011361 ---
// GENERATED/FROM-LST v3v4.lst:1616 N_GEN 1506 КОМАНДА 07 015 0000 ИЛИ
// ЯЧОТЛ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1617 N_GEN 1507 КОМАНДА 07 000 0000 ЗП
// ЯЧОТЛ-В1(М7) А БУФЕРА ДЛЯ ОТЛАДЧИКА
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415105134001051
    emit_word(W_0753, f);
    // === SECTION: ПРОВКН ===
    // --- WORD 0754 @ 011362 ---
// GENERATED/FROM-LST v3v4.lst:1618 N_GEN 1508 КОМАНДА 00 042 0015 ПРОВКН СЧИ
// М15
// GENERATED/FROM-LST v3v4.lst:1619 N_GEN 1509 КОМАНДА 01 012 1726 11726 НТЖ
// =В’115’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001504121726
    emit_word(W_0754, f);
    // --- WORD 0755 @ 011363 ---
// GENERATED/FROM-LST v3v4.lst:1620 N_GEN 1510 КОМАНДА 01 27 00665 10665 ПЕ
// ЛА88А ЧУЖОЙ СИМВОЛ В РАЗДЕЛЕ
// GENERATED/FROM-LST v3v4.lst:1621 N_GEN 1511 КОМАНДА 01 30 01370 11370 ПБ ЛА64
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670066507001370
    emit_word(W_0755, f);
    // === SECTION: ЖЧАС ===
    // --- WORD 0756 @ 011364 ---
// GENERATED/FROM-LST v3v4.lst:1622 N_GEN 1512 КОМАНДА 12 24 00144 ЖЧАС УИА
// 100(М12)
// GENERATED/FROM-LST v3v4.lst:1623 N_GEN 1513 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5240014437000224
    emit_word(W_0756, f);
    // === SECTION: ЖЧА ===
    // --- WORD 0757 @ 011365 ---
// GENERATED/FROM-LST v3v4.lst:1624 N_GEN 1514 КОМАНДА 00 042 0012 ЖЧА СЧИ М12
// GENERATED/FROM-LST v3v4.lst:1625 N_GEN 1515 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001200360107
    emit_word(W_0757, f);
    // --- WORD 0758 @ 011366 ---
// GENERATED/FROM-LST v3v4.lst:1626 N_GEN 1516 КОМАНДА 01 27 00642 10642 ПЕ
// ВЫДОШ1
// GENERATED/FROM-LST v3v4.lst:1627 N_GEN 1517 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ1=011064 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670064234101064
    emit_word(W_0758, f);
    // --- WORD 0759 @ 011367 ---
// GENERATED/FROM-LST v3v4.lst:1628 N_GEN 1518 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST v3v4.lst:1629 N_GEN 1519 КОМАНДА 01 27 00642 10642 ПЕ
// ВЫДОШ1
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П25=002647 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011264706700642
    emit_word(W_0759, f);
    // === SECTION: ЛА64 ===
    // --- WORD 0760 @ 011370 ---
// GENERATED/FROM-LST v3v4.lst:1630 N_GEN 1520 КОМАНДА 13 24 01370 ЛА64 УИА
// ЛА64-В4(М13)
// GENERATED/FROM-LST v3v4.lst:1631 N_GEN 1521 КОМАНДА 15 25 77663 СЛИА
// -’115’(М15)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5640137066577663
    emit_word(W_0760, f);
    // --- WORD 0761 @ 011371 ---
// GENERATED/FROM-LST v3v4.lst:1632 N_GEN 1522 КОМАНДА 07 22 0000 МОДА
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1633 N_GEN 1523 КОМАНДА 15 35 00000 ПИНО (М15)
// ПРОПУСК ДО НАДЧЕРК.
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620022467500000
    emit_word(W_0761, f);
    // === SECTION: ЛА65 ===
    // --- WORD 0762 @ 011372 ---
// GENERATED/FROM-LST v3v4.lst:1634 N_GEN 1524 КОМАНДА 13 24 00546 ЛА65 УИА
// ЛА65Б-В4(М13)
// GENERATED/FROM-LST v3v4.lst:1635 N_GEN 1525 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7) ЗА СИМВОЛОМ
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640054637000224
    emit_word(W_0762, f);
    // === SECTION: ФОРМЕ ===
    // --- WORD 0763 @ 011373 ---
// GENERATED/FROM-LST v3v4.lst:1636 N_GEN 1526 КОМАНДА 07 010 0000 ФОРМЕ СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1637 N_GEN 1527 КОМАНДА 00 011 0144  И     Е15
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102600110144
    emit_word(W_0763, f);
    // --- WORD 0764 @ 011374 ---
// GENERATED/FROM-LST v3v4.lst:1638 N_GEN 1528 КОМАНДА 01 26 01401 11401 ПО
// НЕСТП НЕТ СТПАСП
// GENERATED/FROM-LST v3v4.lst:1641 N_GEN 1529 КОМАНДА 07 012 0000 НТЖ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660140134121026
    emit_word(W_0764, f);
    // --- WORD 0765 @ 011375 ---
// GENERATED/FROM-LST v3v4.lst:1642 N_GEN 1530 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1643 N_GEN 1531 КОМАНДА 00 042 0004 СЧИ М4
// СОХР.М4 ДЛЯ СТПАСП
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102600420004
    emit_word(W_0765, f);
    // --- WORD 0766 @ 011376 ---
// GENERATED/FROM-LST v3v4.lst:1644 N_GEN 1532 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/FROM-LST v3v4.lst:1645 N_GEN 1533 КОМАНДА 07 015 0000 ИЛИ
// СТПАСП-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/СТПАСП=011073 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036003734151073
    emit_word(W_0766, f);
    // --- WORD 0767 @ 011377 ---
// GENERATED/FROM-LST v3v4.lst:1646 N_GEN 1534 КОМАНДА 07 000 0000 ЗП
// СТПАСП-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1647 N_GEN 1535 КОМАНДА 07 010 0000 СЧ
// ПОЛЕПК-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/СТПАСП=011073 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ПОЛЕПК=011105 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400107334101105
    emit_word(W_0767, f);
    // --- WORD 0768 @ 011400 ---
// GENERATED/FROM-LST v3v4.lst:1648 N_GEN 1536 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST v3v4.lst:1649 N_GEN 1537 КОМАНДА 01 30 01372 11372 ПБ ЛА65
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000407001372
    emit_word(W_0768, f);
    // === SECTION: НЕСТП ===
    // --- WORD 0769 @ 011401 ---
// GENERATED/FROM-LST v3v4.lst:1650 N_GEN 1538 КОМАНДА 07 010 0000 НЕСТП СЧ
// ШКЛИСТ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1651 N_GEN 1539 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/FROM-LST/N2 L: +В1К/ШКЛИСТ=011045 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410104501112050
    emit_word(W_0769, f);
    // --- WORD 0770 @ 011402 ---
// GENERATED/FROM-LST v3v4.lst:1652 N_GEN 1540 КОМАНДА 00 022 0000 ЧЕД 0 ’ЛИС’
// GENERATED/FROM-LST v3v4.lst:1653 N_GEN 1541 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0022000034001063
    emit_word(W_0770, f);
    // --- WORD 0771 @ 011403 ---
// GENERATED/FROM-LST v3v4.lst:1654 N_GEN 1542 КОМАНДА 07 010 0000 СЧ
// ШКЛИСТ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1655 N_GEN 1543 КОМАНДА 00 011 0000 И П7777 ОЗУ
// GENERATED/FROM-LST/N2 L: +В1К/ШКЛИСТ=011045 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410104500110230
    emit_word(W_0771, f);
    // --- WORD 0772 @ 011404 ---
// GENERATED/FROM-LST v3v4.lst:1656 N_GEN 1544 КОМАНДА 07 005 0000 ВЧ R1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1657 N_GEN 1545 КОМАНДА 01 26 01406 11406 ПО
// НЕСТП1
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3405106306601406
    emit_word(W_0772, f);
    // --- WORD 0773 @ 011405 ---
// GENERATED/FROM-LST v3v4.lst:1658 N_GEN 1546 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0773, f);
    // === SECTION: НЕСТП1 ===
    // --- WORD 0774 @ 011406 ---
// GENERATED/FROM-LST v3v4.lst:1660 N_GEN 1547 КОМАНДА 07 004 0000 НЕСТП1 СЛ
// R1-В1(М7) МАХ(ЛИС,ОЗУ)
// GENERATED/FROM-LST v3v4.lst:1661 N_GEN 1548 КОМАНДА 00 012 0000  НТЖ   0
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 40000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3404106300120000
    emit_word(W_0774, f);
    // --- WORD 0775 @ 011407 ---
// GENERATED/FROM-LST v3v4.lst:1662 N_GEN 1549 КОМАНДА 01 26 01427 11427 ПО
// ВЫДОШ2 ОЗУ=0
// GENERATED/FROM-LST v3v4.lst:1663 N_GEN 1550 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660142700050162
    emit_word(W_0775, f);
    // --- WORD 0776 @ 011410 ---
// GENERATED/FROM-LST v3v4.lst:1664 N_GEN 1551 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// ЧИСЛО ЛИСТОВ-1
// GENERATED/FROM-LST v3v4.lst:1665 N_GEN 1552 КОМАНДА 07-015 0044 ИЛИ
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106334151037
    emit_word(W_0776, f);
    // --- WORD 0777 @ 011411 ---
// GENERATED/FROM-LST v3v4.lst:1666 N_GEN 1553 КОМАНДА 07-000 0044 ЗП
// ЯЧКАТ+6-В1(М7) ЧИСЛО ЛИСТОВ -1
// GENERATED/FROM-LST v3v4.lst:1667 N_GEN 1554 КОМАНДА 07 010 0000 СЧ
// ЯЧКАТ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400103734101031
    emit_word(W_0777, f);
    // --- WORD 0778 @ 011412 ---
// GENERATED/FROM-LST v3v4.lst:1668 N_GEN 1555 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST v3v4.lst:1669 N_GEN 1556 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036012400110516
    emit_word(W_0778, f);
    // --- WORD 0779 @ 011413 ---
// GENERATED/FROM-LST v3v4.lst:1670 N_GEN 1557 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// ЧИСЛО ТРАКТОВ
// GENERATED/FROM-LST v3v4.lst:1671 N_GEN 1558 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106600100000
    emit_word(W_0779, f);
    // --- WORD 0780 @ 011414 ---
// GENERATED/FROM-LST v3v4.lst:1672 N_GEN 1559 КОМАНДА 07 000 0000 ЗП
// ШКЛИСТ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1673 N_GEN 1560 КОМАНДА 07 010 0000 СЧ
// ЯЧОТЛ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ШКЛИСТ=011045 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400104534101051
    emit_word(W_0780, f);
    // --- WORD 0781 @ 011415 ---
// GENERATED/FROM-LST v3v4.lst:1674 N_GEN 1561 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/FROM-LST v3v4.lst:1675 N_GEN 1562 КОМАНДА 01 26 01422 11422 ПО
// НЕФОАЛ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036014106601422
    emit_word(W_0781, f);
    // --- WORD 0782 @ 011416 ---
// GENERATED/FROM-LST v3v4.lst:1676 N_GEN 1563 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST v3v4.lst:1677 N_GEN 1564 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036011200400017
    emit_word(W_0782, f);
    // --- WORD 0783 @ 011417 ---
// GENERATED/FROM-LST v3v4.lst:1678 N_GEN 1565 КОМАНДА 16 24 01420 УИА
// НЕСТП2-В4(М16)
// GENERATED/FROM-LST v3v4.lst:1679 N_GEN 1566 КОМАНДА 07 30 0000 ПБ
// ПРОЗУ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ПРОЗУ=010614 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7240142037000614
    emit_word(W_0783, f);
    // === SECTION: НЕСТП2 ===
    // --- WORD 0784 @ 011420 ---
// GENERATED/FROM-LST v3v4.lst:1680 N_GEN 1567 КОМАНДА 01 26 01422 11422 НЕСТП2
// ПО НЕФОАЛ БУФ ОТЛ НЕ В ЧУЖ ЛИСТЕ
// GENERATED/FROM-LST v3v4.lst:1681 N_GEN 1568 КОМАНДА 16 24 00005  УИА   5(М16)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660142272400005
    emit_word(W_0784, f);
    // --- WORD 0785 @ 011421 ---
// GENERATED/FROM-LST v3v4.lst:1682 N_GEN 1569 КОМАНДА 13 24 01422 УИА
// НЕФОАЛ-В4(М13)
// GENERATED/FROM-LST v3v4.lst:1683 N_GEN 1570 КОМАНДА 07 30 0000 ПБ
// ВЫДОШ-В1(М7) НА ВЫДАЧУ ОШИБКИ
// GENERATED/FROM-LST/N2 R: +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640142237000273
    emit_word(W_0785, f);
    // === SECTION: НЕФОАЛ ===
    // --- WORD 0786 @ 011422 ---
// GENERATED/FROM-LST v3v4.lst:1684 N_GEN 1571 КОМАНДА 07 010 0000 НЕФОАЛ СЧ
// ЯЧРОСП-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1685 N_GEN 1572 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧРОСП=011044 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410104400110166
    emit_word(W_0786, f);
    // --- WORD 0787 @ 011423 ---
// GENERATED/FROM-LST v3v4.lst:1686 N_GEN 1573 КОМАНДА 01 26 01427 11427 ПО
// ВЫДОШ2 А ВХ=0
// GENERATED/FROM-LST v3v4.lst:1687 N_GEN 1574 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660142700360112
    emit_word(W_0787, f);
    // --- WORD 0788 @ 011424 ---
// GENERATED/FROM-LST v3v4.lst:1688 N_GEN 1575 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST v3v4.lst:1689 N_GEN 1576 КОМАНДА 16 24 01426 УИА
// НЕСТП3-В4(М16)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001772401426
    emit_word(W_0788, f);
    // --- WORD 0789 @ 011425 ---
// GENERATED/FROM-LST v3v4.lst:1690 N_GEN 1577 КОМАНДА 07 30 0000 ПБ
// ПРОЗУ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ПРОЗУ=010614 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700061402200000
    emit_word(W_0789, f);
    // === SECTION: НЕСТП3 ===
    // --- WORD 0790 @ 011426 ---
// GENERATED/FROM-LST v3v4.lst:1692 N_GEN 1578 КОМАНДА 01 26 01453 11453 НЕСТП3
// ПО ВЫХОД АДР ВХ НЕ В ЧУЖ ЛИСТЕ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660145302200000
    emit_word(W_0790, f);
    // === SECTION: ВЫДОШ2 ===
    // --- WORD 0791 @ 011427 ---
// GENERATED/FROM-LST v3v4.lst:1694 N_GEN 1579 КОМАНДА 16 24 00005 ВЫДОШ2 УИА
// 5(М16)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000502200000
    emit_word(W_0791, f);
    // === SECTION: ВЫДОШ3 ===
    // --- WORD 0792 @ 011430 ---
// GENERATED/FROM-LST v3v4.lst:1696 N_GEN 1580 КОМАНДА 13 24 01453 ВЫДОШ3 УИА
// ВЫХОД-В4(М13)
// GENERATED/FROM-LST v3v4.lst:1697 N_GEN 1581 КОМАНДА 07 30 0000 ПБ
// ВЫДОШ-В1(М7) НА ВЫДАЧУ ОШИБКИ
// GENERATED/FROM-LST/N2 R: +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640145337000273
    emit_word(W_0792, f);
    // === SECTION: ТЕЛЕ ===
    // --- WORD 0793 @ 011431 ---
// GENERATED/FROM-LST v3v4.lst:1698 N_GEN 1582 КОМАНДА 07-010 0044 ТЕЛЕ СЧ
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1699 N_GEN 1583 КОМАНДА 00 015 0123 ИЛИ Е32
// ПРИЗ.ЖДЕТ
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103700150123
    emit_word(W_0793, f);
    // --- WORD 0794 @ 011432 ---
// GENERATED/FROM-LST v3v4.lst:1700 N_GEN 1584 КОМАНДА 07-000 0044 ЗП
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1701 N_GEN 1585 КОМАНДА 00 011 0127  И     Е28
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400103700110127
    emit_word(W_0794, f);
    // --- WORD 0795 @ 011433 ---
// GENERATED/FROM-LST v3v4.lst:1702 N_GEN 1586 КОМАНДА 16 24 00021 УИА 17(М16)
// GENERATED/FROM-LST v3v4.lst:1703 N_GEN 1587 КОМАНДА 01 27 01430 11430 ПЕ
// ВЫДОШ3 ’ТЕЛ’ ПОСЛЕ ’БЛО’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240002106701430
    emit_word(W_0795, f);
    // --- WORD 0796 @ 011434 ---
// GENERATED/FROM-LST v3v4.lst:1706 N_GEN 1588 КОМАНДА 01 010 1752 11752 СЧ
// СВЯЗЬТ
// GENERATED/FROM-LST v3v4.lst:1707 N_GEN 1589 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ1-В1(М7) ПРИЗН.ТЕЛЕГР.КАНАЛОВ:ОЖИД.СВЯЗИ
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ1=011064 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410175234001064
    emit_word(W_0796, f);
    // --- WORD 0797 @ 011435 ---
// GENERATED/FROM-LST v3v4.lst:1708 N_GEN 1590 КОМАНДА 07 010 0000 СЧ
// ЯЧОТЛ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1709 N_GEN 1591 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410105100360061
    emit_word(W_0797, f);
    // --- WORD 0798 @ 011436 ---
// GENERATED/FROM-LST v3v4.lst:1710 N_GEN 1592 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST v3v4.lst:1711 N_GEN 1593 КОМАНДА 07 000 0000 ЗП
// ЯЧОТЛ-В1(М7) ОЧ.СТАРОГО А БУФ.ОТЛАДЧИКА
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011734001051
    emit_word(W_0798, f);
    // --- WORD 0799 @ 011437 ---
// GENERATED/FROM-LST v3v4.lst:1712 N_GEN 1594 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1713 N_GEN 1595 КОМАНДА 01 012 1726 11726 НТЖ
// =В’115’
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102104121726
    emit_word(W_0799, f);
    // --- WORD 0800 @ 011440 ---
// GENERATED/FROM-LST v3v4.lst:1714 N_GEN 1596 КОМАНДА 01 26 01362 11362 ПО
// ПРОВКН НЕТ ИНФ.
// GENERATED/FROM-LST v3v4.lst:1715 N_GEN 1597 КОМАНДА 12 24 77773 УИА -5(М12)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660136252477773
    emit_word(W_0800, f);
    // --- WORD 0801 @ 011441 ---
// GENERATED/FROM-LST v3v4.lst:1716 N_GEN 1598 КОМАНДА 13 24 01442 УИА
// АТЕЛЕ-В4(М13)
// GENERATED/FROM-LST v3v4.lst:1717 N_GEN 1599 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640144237000224
    emit_word(W_0801, f);
    // === SECTION: АТЕЛЕ ===
    // --- WORD 0802 @ 011442 ---
// GENERATED/FROM-LST v3v4.lst:1718 N_GEN 1600 КОМАНДА 00 036 0103 АТЕЛЕ СДА
// 64+3 ФОРМ.АБУФ ДЛЯ ОТЛАДЧИКА
// GENERATED/FROM-LST v3v4.lst:1719 N_GEN 1601 КОМАНДА 01 27 01360 11360 ПЕ
// ЗАТЕЛЕ НЕ ЦИФРА
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010306701360
    emit_word(W_0802, f);
    // --- WORD 0803 @ 011443 ---
// GENERATED/FROM-LST v3v4.lst:1720 N_GEN 1602 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1721 N_GEN 1603 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106600360075
    emit_word(W_0803, f);
    // --- WORD 0804 @ 011444 ---
// GENERATED/FROM-LST v3v4.lst:1722 N_GEN 1604 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1723 N_GEN 1605 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102134001066
    emit_word(W_0804, f);
    // --- WORD 0805 @ 011445 ---
// GENERATED/FROM-LST v3v4.lst:1724 N_GEN 1606 КОМАНДА 07 22 0000 МОДА
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1725 N_GEN 1607 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620022453700000
    emit_word(W_0805, f);
    // --- WORD 0806 @ 011446 ---
// GENERATED/FROM-LST v3v4.lst:1726 N_GEN 1608 КОМАНДА 16 24 00005 УИА 5(М16) >5
// СИМВ.В АДРЕСЕ
// GENERATED/FROM-LST v3v4.lst:1727 N_GEN 1609 КОМАНДА 01 30 00642 10642 ПБ
// ВЫДОШ1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000507000642
    emit_word(W_0806, f);
    // === SECTION: ПРИЗ ===
    // --- WORD 0807 @ 011447 ---
// GENERATED/FROM-LST v3v4.lst:1728 N_GEN 1610 КОМАНДА 07 010 0000 ПРИЗ СЧ
// R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1729 N_GEN 1611 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106600360075
    emit_word(W_0807, f);
    // === SECTION: ПРИЗ1 ===
    // --- WORD 0808 @ 011450 ---
// GENERATED/FROM-LST v3v4.lst:1730 N_GEN 1612 КОМАНДА 07 015 0000 ПРИЗ1 ИЛИ
// R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1731 N_GEN 1613 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// УПАКОВ.СИМВ.
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102134001066
    emit_word(W_0808, f);
    // --- WORD 0809 @ 011451 ---
// GENERATED/FROM-LST v3v4.lst:1732 N_GEN 1614 КОМАНДА 07 22 0000 МОДА
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1733 N_GEN 1615 КОМАНДА 12 37 00000 ЦИКЛ (М12) НА
// 2 СИМВ.
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620022453700000
    emit_word(W_0809, f);
    // --- WORD 0810 @ 011452 ---
// GENERATED/FROM-LST v3v4.lst:1734 N_GEN 1616 КОМАНДА 01 30 00665 10665 ПБ
// ЛА88А ВЫД.ОШИБКИ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700066502200000
    emit_word(W_0810, f);
    // === SECTION: ВЫХОД ===
    // --- WORD 0811 @ 011453 ---
// GENERATED/FROM-LST v3v4.lst:1736 N_GEN 1617 КОМАНДА 16 24 00016 ВЫХОД УИА
// 14(М16) ЧИСЛО РЕСУРСОВ>ДОПУСТИМОГО
// GENERATED/FROM-LST v3v4.lst:1737 N_GEN 1618 КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7240001600102040
    emit_word(W_0811, f);
    // --- WORD 0812 @ 011454 ---
// GENERATED/FROM-LST v3v4.lst:1738 N_GEN 1619 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST v3v4.lst:1739 N_GEN 1620 КОМАНДА 07 005 0000 ВЧ R2-В1(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051634051066
    emit_word(W_0812, f);
    // --- WORD 0813 @ 011455 ---
// GENERATED/FROM-LST v3v4.lst:1740 N_GEN 1621 КОМАНДА 01 27 01463 11463 ПЕ ВЫХ
// ЧИСЛО ТРАКТОВ>ДОПУСТИМОГО
// GENERATED/FROM-LST v3v4.lst:1741 N_GEN 1622 КОМАНДА 00 010 0000  СЧ    МД5
// GENERATED/FROM-LST/N2 R: +ДИСП70/МД5=001137 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670146300101137
    emit_word(W_0813, f);
    // --- WORD 0814 @ 011456 ---
// GENERATED/FROM-LST v3v4.lst:1742 N_GEN 1623 КОМАНДА 00 005 0000  ВЧ    Р3
// GENERATED/FROM-LST v3v4.lst:1743 N_GEN 1624 КОМАНДА 01 27 01463 11463 ПЕ ВЫХ
// ЧИСЛО КУСКОВ>ДОПУСТИМ
// GENERATED/FROM-LST/N2 L: +ДИСП70/Р3=001423 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005142306701463
    emit_word(W_0814, f);
    // --- WORD 0815 @ 011457 ---
// GENERATED/FROM-LST v3v4.lst:1744 N_GEN 1625 КОМАНДА 00 010 0000  СЧ    Р3
// GENERATED/FROM-LST v3v4.lst:1745 N_GEN 1626 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST/N2 L: +ДИСП70/Р3=001423 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010142300360066
    emit_word(W_0815, f);
    // --- WORD 0816 @ 011460 ---
// GENERATED/FROM-LST v3v4.lst:1746 N_GEN 1627 КОМАНДА 07-015 0044 ИЛИ
// ЯЧКАТ+7-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1747 N_GEN 1628 КОМАНДА 07-000 0044 ЗП
// ЯЧКАТ+7-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00007 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415104034001040
    emit_word(W_0816, f);
    // --- WORD 0817 @ 011461 ---
// GENERATED/FROM-LST v3v4.lst:1748 N_GEN 1629 КОМАНДА 00 010 0000  СЧ    МАХОЗУ
// GENERATED/FROM-LST v3v4.lst:1749 N_GEN 1630 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОС1417=001025 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010102500050162
    emit_word(W_0817, f);
    // --- WORD 0818 @ 011462 ---
// GENERATED/FROM-LST v3v4.lst:1750 N_GEN 1631 КОМАНДА 07 005 0000 ВЧ R1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1751 N_GEN 1632 КОМАНДА 01 26 01464 11464 ПО ВЫХ1
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3405106306601464
    emit_word(W_0818, f);
    // === SECTION: ВЫХ ===
    // --- WORD 0819 @ 011463 ---
// GENERATED/FROM-LST v3v4.lst:1752 N_GEN 1633 КОМАНДА 13 24 01464 ВЫХ УИА
// ВЫХ1-В4(М13) ТРАКТОВ ИЛИ ЛИСТОВ>ДОПУСТИМОГО
// GENERATED/FROM-LST v3v4.lst:1753 N_GEN 1634 КОМАНДА 07 30 0000 ПБ
// ВЫДОШ-В1(М7) НА ВЫДАЧУ ОШИБКИ
// GENERATED/FROM-LST/N2 R: +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640146437000273
    emit_word(W_0819, f);
    // === SECTION: ВЫХ1 ===
    // --- WORD 0820 @ 011464 ---
// GENERATED/FROM-LST v3v4.lst:1754 N_GEN 1635 КОМАНДА 07-010 0044 ВЫХ1 СЧ
// ЯЧКАТ+5-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1755 N_GEN 1636 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103600360120
    emit_word(W_0820, f);
    // --- WORD 0821 @ 011465 ---
// GENERATED/FROM-LST v3v4.lst:1756 N_GEN 1637 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST v3v4.lst:1757 N_GEN 1638 КОМАНДА 01 27 01472 11472 ПЕ
// ВЫХОД1 МЕТРЫ АЦПУ ЗАДАНЫ В ПАСПОРТЕ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054606701472
    emit_word(W_0821, f);
    // --- WORD 0822 @ 011466 ---
// GENERATED/FROM-LST v3v4.lst:1758 N_GEN 1639 КОМАНДА 07 010 0000 СЧ
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1759 N_GEN 1640 КОМАНДА 00 011 0144  И     Е15
// GENERATED/FROM-LST/N2 L: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106200110144
    emit_word(W_0822, f);
    // --- WORD 0823 @ 011467 ---
// GENERATED/FROM-LST v3v4.lst:1760 N_GEN 1641 КОМАНДА 01 27 01472 11472 ПЕ
// ВЫХОД1
// GENERATED/FROM-LST v3v4.lst:1761 N_GEN 1642 КОМАНДА 00 010 0000  СЧ    П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670147200101163
    emit_word(W_0823, f);
    // --- WORD 0824 @ 011470 ---
// GENERATED/FROM-LST v3v4.lst:1762 N_GEN 1643 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST v3v4.lst:1763 N_GEN 1644 КОМАНДА 07-015 0044 ИЛИ
// ЯЧКАТ+5-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00005 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036006034151036
    emit_word(W_0824, f);
    // --- WORD 0825 @ 011471 ---
// GENERATED/FROM-LST v3v4.lst:1764 N_GEN 1645 КОМАНДА 07-000 0044 ЗП
// ЯЧКАТ+5-В1(М7) 7 М.БУМАГИ-СТАНДАРТ
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400103602200000
    emit_word(W_0825, f);
    // --- WORD 0826 @ 011472 ---
// GENERATED/FROM-LST v3v4.lst:1767 N_GEN 1647 КОМАНДА 07 23 0000 МОД
// НОМЕРЗ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1768 N_GEN 1648 КОМАНДА 00 010 0000  СЧ    ТУС-1
// GENERATED/FROM-LST/N2 L: +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3630003100102122
    emit_word(W_0826, f);
    // --- WORD 0827 @ 011473 ---
// GENERATED/FROM-LST v3v4.lst:1771 N_GEN 1649 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST v3v4.lst:1772 N_GEN 1650 КОМАНДА 00 037 0013  РЖА   ’13’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001600370013
    emit_word(W_0827, f);
    // --- WORD 0828 @ 011474 ---
// GENERATED/FROM-LST v3v4.lst:1773 N_GEN 1651 КОМАНДА 01 27 01510 11510 ПЕ
// ВЫХОД2
// GENERATED/FROM-LST v3v4.lst:1774 N_GEN 1652 КОМАНДА 16 010 0000 СЧ ЯЧФГЛ(М16)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЯЧФГЛ=000066 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670151070100066
    emit_word(W_0828, f);
    // --- WORD 0829 @ 011475 ---
// GENERATED/FROM-LST v3v4.lst:1775 N_GEN 1653 КОМАНДА 00 011 0000  И     ЕФГЛ
// GENERATED/FROM-LST v3v4.lst:1776 N_GEN 1654 КОМАНДА 01 26 01510 11510 ПО
// ВЫХОД2 НЕ ФОРМ.С ГЛАВНОЙ
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЕФГЛ=000134 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011013406601510
    emit_word(W_0829, f);
    // --- WORD 0830 @ 011476 ---
// GENERATED/FROM-LST v3v4.lst:1777 N_GEN 1655 КОМАНДА 16 010 0000  СЧ    И(М16)
// GENERATED/FROM-LST v3v4.lst:1778 N_GEN 1656 КОМАНДА 00 036 0125  СДА   64+21
// GENERATED/FROM-LST/N2 L: +ДИСП70/И=000033 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010003300360125
    emit_word(W_0830, f);
    // --- WORD 0831 @ 011477 ---
// GENERATED/FROM-LST v3v4.lst:1779 N_GEN 1657 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST v3v4.lst:1780 N_GEN 1658 КОМАНДА 01 26 01502 11502 ПО ШИФЯ
// НЕТ ГЛАВНОЙ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017206601502
    emit_word(W_0831, f);
    // --- WORD 0832 @ 011500 ---
// GENERATED/FROM-LST v3v4.lst:1781 N_GEN 1659 КОМАНДА 00 040 0016 УИ М16 НОМЕР
// ГЛАВНОЙ
// GENERATED/FROM-LST v3v4.lst:1782 N_GEN 1660 КОМАНДА 16 010 0000 СЧ
// ТУСП-1(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001670102222
    emit_word(W_0832, f);
    // --- WORD 0833 @ 011501 ---
// GENERATED/FROM-LST v3v4.lst:1783 N_GEN 1661 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001602200000
    emit_word(W_0833, f);
    // === SECTION: ШИФЯ ===
    // --- WORD 0834 @ 011502 ---
// GENERATED/FROM-LST v3v4.lst:1785 N_GEN 1662 КОМАНДА 16 010 0000 ШИФЯ СЧ
// ШИФРМ(М16)
// GENERATED/FROM-LST v3v4.lst:1786 N_GEN 1663 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ1-В1(М7)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧВСТ1=011064 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010007734001064
    emit_word(W_0834, f);
    // --- WORD 0835 @ 011503 ---
// GENERATED/FROM-LST v3v4.lst:1787 N_GEN 1664 КОМАНДА 07-010 0044 СЧ
// ЯЧКАТ+ЯЧГЛАВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1788 N_GEN 1665 КОМАНДА 00 015 0000  ИЛИ   ЕГЛАВ
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +СОСТАВ/ЯЧГЛАВ=000004 +extra 00000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЕГЛАВ=000144 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103500150144
    emit_word(W_0835, f);
    // --- WORD 0836 @ 011504 ---
// GENERATED/FROM-LST v3v4.lst:1789 N_GEN 1666 КОМАНДА 07-000 0044 ЗП
// ЯЧКАТ+ЯЧГЛАВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1790 N_GEN 1667 КОМАНДА 07-010 0044 СЧ
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +СОСТАВ/ЯЧГЛАВ=000004 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400103534101037
    emit_word(W_0836, f);
    // --- WORD 0837 @ 011505 ---
// GENERATED/FROM-LST v3v4.lst:1791 N_GEN 1668 КОМАНДА 00 015 0123  ИЛИ   Е32
// GENERATED/FROM-LST v3v4.lst:1792 N_GEN 1669 КОМАНДА 00 012 0123  НТЖ   Е32
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015012300120123
    emit_word(W_0837, f);
    // --- WORD 0838 @ 011506 ---
// GENERATED/FROM-LST v3v4.lst:1793 N_GEN 1670 КОМАНДА 07-000 0044 ЗП
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1794 N_GEN 1671 КОМАНДА 07 010 0000 СЧ
// ЯЧОТЛ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400103734101051
    emit_word(W_0838, f);
    // --- WORD 0839 @ 011507 ---
// GENERATED/FROM-LST v3v4.lst:1795 N_GEN 1672 КОМАНДА 00 015 0123  ИЛИ   Е32
// GENERATED/FROM-LST v3v4.lst:1796 N_GEN 1673 КОМАНДА 07 000 0000 ЗП
// ЯЧОТЛ-В1(М7) + "ИНК"
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015012334001051
    emit_word(W_0839, f);
    // --- WORD 0840 @ 011510 ---
// GENERATED/FROM-LST v3v4.lst:1798 N_GEN 1675 КОМАНДА 07 010 0000 СЧ
// ЯЧВСТ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1799 N_GEN 1676 КОМАНДА 00 013 0153  СЛЦ   Е8
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102600130153
    emit_word(W_0840, f);
    // --- WORD 0841 @ 011511 ---
// GENERATED/FROM-LST v3v4.lst:1800 N_GEN 1677 КОМАНДА 07 000 0000 ЗП
// ЯЧВСТ-В1(М7) НОМЕР МАССИВА+1
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧВСТ=011026 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400102602200000
    emit_word(W_0841, f);
    // === SECTION: ЛА160Г ===
    // --- WORD 0842 @ 011512 ---
// GENERATED/FROM-LST v3v4.lst:1802 N_GEN 1678 КОМАНДА 07 010 0000 ЛА160Г СЧ
// ЯЧКАТ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1803 N_GEN 1679 КОМАНДА 00 036 0044  СДА   64-28
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103100360044
    emit_word(W_0842, f);
    // --- WORD 0843 @ 011513 ---
// GENERATED/FROM-LST v3v4.lst:1804 N_GEN 1680 КОМАНДА 01 27 01515 11515 ПЕ
// ЛА160Д ВРЕМЯ ЗАКАЗАНО
// GENERATED/FROM-LST v3v4.lst:1805 N_GEN 1681 КОМАНДА 16 24 00022 УИА 18(М16)
// НЕТ ВРЕМЕНИ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670151572400022
    emit_word(W_0843, f);
    // --- WORD 0844 @ 011514 ---
// GENERATED/FROM-LST v3v4.lst:1807 N_GEN 1683 КОМАНДА 13 24 01515 УИА
// ЛА160Д-В4(М13)
// GENERATED/FROM-LST v3v4.lst:1808 N_GEN 1684 КОМАНДА 07 30 0000 ПБ
// ВЫДОШ-В1(М7) НА ВЫДАЧУ ОШИБКИ
// GENERATED/FROM-LST/N2 R: +В1К/ВЫДОШ=010273 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640151537000273
    emit_word(W_0844, f);
    // === SECTION: ЛА160Д ===
    // --- WORD 0845 @ 011515 ---
// GENERATED/FROM-LST v3v4.lst:1809 N_GEN 1685 КОМАНДА 03 24 01400 ЛА160Д УИА
// 768(М3)
// GENERATED/FROM-LST v3v4.lst:1810 N_GEN 1686 КОМАНДА 07 045 0003  СЛИ   М3(М7)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1640140034450003
    emit_word(W_0845, f);
    // --- WORD 0846 @ 011516 ---
// GENERATED/FROM-LST v3v4.lst:1811 N_GEN 1687 КОМАНДА 01 010 1722 11722 СЧ
// КЛПУСК
// GENERATED/FROM-LST v3v4.lst:1812 N_GEN 1688 КОМАНДА 03 000 0034 ЗП КЛМ0(М3)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410172214000034
    emit_word(W_0846, f);
    // --- WORD 0847 @ 011517 ---
// GENERATED/FROM-LST v3v4.lst:1813 N_GEN 1689 КОМАНДА 13 24 0000 УИА
// ЛА172-В6(М13)
// GENERATED/FROM-LST v3v4.lst:1814 N_GEN 1690 КОМАНДА 16 24 0000 УИА
// НАЧАЛО-В6(М16)
// GENERATED/FROM-LST/N2 L: +В6В7/ЛА172=011206 -В6В7/В6В7=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В6В7/НАЧАЛО=011451 -В6В7/В6В7=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640120672401451
    emit_word(W_0847, f);
    // --- WORD 0848 @ 011520 ---
// GENERATED/FROM-LST v3v4.lst:1815 N_GEN 1691 КОМАНДА 01 045 0016 СЛИ М16(М1)
// ВХОД ПОСЛЕ ВЫЗОВА В6В7
// GENERATED/FROM-LST v3v4.lst:1816 N_GEN 1692 КОМАНДА 07 30 0000 ПБ
// ВЫЗВ6А-В1(М7) НА ВЫЗОВ В6В7
// GENERATED/FROM-LST/N2 R: +В1К/ВЫЗВ6А=010132 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0445001637000132
    emit_word(W_0848, f);
    // === SECTION: ЛА149 ===
    // --- WORD 0849 @ 011521 ---
// GENERATED/FROM-LST v3v4.lst:1817 N_GEN 1693 КОМАНДА 07 010 0000 ЛА149 СЧ
// R1-В1(М7) ПЕРЕВОД В ВОСЬМ.ЧИСЛА ДВОИЧНО-ДЕСЯТ.
// GENERATED/FROM-LST v3v4.lst:1818 N_GEN 1694 КОМАНДА 00 017 0000  УМН   С1
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/R=000327 +extra 70000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106300170327
    emit_word(W_0849, f);
    // --- WORD 0850 @ 011522 ---
// GENERATED/FROM-LST v3v4.lst:1819 N_GEN 1695 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST v3v4.lst:1820 N_GEN 1696 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0031010034001063
    emit_word(W_0850, f);
    // === SECTION: ЛА149А ===
    // --- WORD 0851 @ 011523 ---
// GENERATED/FROM-LST v3v4.lst:1821 N_GEN 1697 КОМАНДА 07 010 0000 ЛА149А СЧ
// R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1822 N_GEN 1698 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106600360074
    emit_word(W_0851, f);
    // --- WORD 0852 @ 011524 ---
// GENERATED/FROM-LST v3v4.lst:1823 N_GEN 1699 КОМАНДА 07 000 0000 ЗП R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1824 N_GEN 1700 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106600310000
    emit_word(W_0852, f);
    // --- WORD 0853 @ 011525 ---
// GENERATED/FROM-LST v3v4.lst:1825 N_GEN 1701 КОМАНДА 07 013 0000 СЛЦ R1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1826 N_GEN 1702 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 30000
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3413106334001063
    emit_word(W_0853, f);
    // --- WORD 0854 @ 011526 ---
// GENERATED/FROM-LST v3v4.lst:1827 N_GEN 1703 КОМАНДА 01 22 01521 11521 МОДА
// ЛА149
// GENERATED/FROM-LST v3v4.lst:1828 N_GEN 1704 КОМАНДА 12 37 00000 ЦИКЛ (М12) НА
// 12 ЦИФР
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620152153700000
    emit_word(W_0854, f);
    // --- WORD 0855 @ 011527 ---
// GENERATED/FROM-LST v3v4.lst:1829 N_GEN 1705 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST v3v4.lst:1830 N_GEN 1706 КОМАНДА 11 30 00000 ПБ (М11)
// ВЫХОД
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620000047000000
    emit_word(W_0855, f);
    // === SECTION: ЛА150 ===
    // --- WORD 0856 @ 011530 ---
// GENERATED/FROM-LST v3v4.lst:1831 N_GEN 1707 КОМАНДА 00 036 0107 ЛА150 СДА
// 64+7
// GENERATED/FROM-LST v3v4.lst:1832 N_GEN 1708 КОМАНДА 01 26 01532 11532 ПО
// ЛА150А <128 М
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010706601532
    emit_word(W_0856, f);
    // --- WORD 0857 @ 011531 ---
// GENERATED/FROM-LST v3v4.lst:1833 N_GEN 1709 КОМАНДА 00 010 0153  СЧ    Е8
// GENERATED/FROM-LST v3v4.lst:1836 N_GEN 1710 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// 128 МЕТРОВ
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010015334001063
    emit_word(W_0857, f);
    // === SECTION: ЛА150А ===
    // --- WORD 0858 @ 011532 ---
// GENERATED/FROM-LST v3v4.lst:1837 N_GEN 1711 КОМАНДА 07-010 0044 ЛА150А СЧ
// ЯЧКАТ+5-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1838 N_GEN 1712 КОМАНДА 01 011 1755 11755 И
// О23П17
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103604111755
    emit_word(W_0858, f);
    // --- WORD 0859 @ 011533 ---
// GENERATED/FROM-LST v3v4.lst:1839 N_GEN 1713 КОМАНДА 07-000 0044 ЗП
// ЯЧКАТ+5-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1840 N_GEN 1714 КОМАНДА 07 010 0000 СЧ R1-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00005 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400103634101063
    emit_word(W_0859, f);
    // --- WORD 0860 @ 011534 ---
// GENERATED/FROM-LST v3v4.lst:1841 N_GEN 1715 КОМАНДА 01 26 01542 11542 ПО
// АЦПУ0
// GENERATED/FROM-LST v3v4.lst:1842 N_GEN 1716 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660154200360060
    emit_word(W_0860, f);
    // --- WORD 0861 @ 011535 ---
// GENERATED/FROM-LST v3v4.lst:1843 N_GEN 1717 КОМАНДА 07-015 0044 ИЛИ
// ЯЧКАТ+5-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1844 N_GEN 1718 КОМАНДА 07-000 0044 ЗП
// ЯЧКАТ+5-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00005 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415103634001036
    emit_word(W_0861, f);
    // --- WORD 0862 @ 011536 ---
// GENERATED/FROM-LST v3v4.lst:1845 N_GEN 1719 КОМАНДА 07 010 0000 СЧ
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1846 N_GEN 1720 КОМАНДА 00 011 0152 И Е9 -
// ПРИЗНАК УСТ. БАЦ
// GENERATED/FROM-LST/N2 L: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106200110152
    emit_word(W_0862, f);
    // --- WORD 0863 @ 011537 ---
// GENERATED/FROM-LST v3v4.lst:1847 N_GEN 1721 КОМАНДА 01 27 01362 11362 ПЕ
// ПРОВКН
// GENERATED/FROM-LST v3v4.lst:1848 N_GEN 1722 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670136200100163
    emit_word(W_0863, f);
    // --- WORD 0864 @ 011540 ---
// GENERATED/FROM-LST v3v4.lst:1849 N_GEN 1723 КОМАНДА 00 012 0144  НТЖ   Е15
// GENERATED/FROM-LST v3v4.lst:1850 N_GEN 1724 КОМАНДА 07 011 0000 И
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012014434111062
    emit_word(W_0864, f);
    // --- WORD 0865 @ 011541 ---
// GENERATED/FROM-LST v3v4.lst:1851 N_GEN 1725 КОМАНДА 01 30 01543 11543 ПБ АЦПВ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700154302200000
    emit_word(W_0865, f);
    // === SECTION: АЦПУ0 ===
    // --- WORD 0866 @ 011542 ---
// GENERATED/FROM-LST v3v4.lst:1853 N_GEN 1726 КОМАНДА 00 010 0144 АЦПУ0 СЧ Е15
// GENERATED/FROM-LST v3v4.lst:1854 N_GEN 1727 КОМАНДА 07 015 0000 ИЛИ
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010014434151062
    emit_word(W_0866, f);
    // --- WORD 0867 @ 011543 ---
// GENERATED/FROM-LST v3v4.lst:1856 N_GEN 1729 КОМАНДА 07 000 0000 ЗП
// ШКАНУВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1857 N_GEN 1730 КОМАНДА 01 30 01362 11362 ПБ
// ПРОВКН
// GENERATED/FROM-LST/N2 L: +В1К/ШКАНУВ=011062 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400106207001362
    emit_word(W_0867, f);
    // === SECTION: ВРЕМПР ===
    // --- WORD 0868 @ 011544 ---
// GENERATED/FROM-LST v3v4.lst:1858 N_GEN 1731 КОМАНДА 4000000000 000062 ВРЕМПР
// КОНД М47В’1’В’62’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000000062
    emit_word(W_0868, f);
    // --- WORD 0869 @ 011545 ---
// GENERATED/FROM-LST v3v4.lst:1859 N_GEN 1732 КОМАНДА 4000000000 000764 КОНД
// М47В’1’В’764’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000000764
    emit_word(W_0869, f);
    // --- WORD 0870 @ 011546 ---
// GENERATED/FROM-LST v3v4.lst:1860 N_GEN 1733 КОМАНДА 4000000000 005670 КОНД
// М47В’1’В’5670’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000005670
    emit_word(W_0870, f);
    // --- WORD 0871 @ 011547 ---
// GENERATED/FROM-LST v3v4.lst:1861 N_GEN 1734 КОМАНДА 4000000000 072460 КОНД
// М47В’1’В’72460’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000072460
    emit_word(W_0871, f);
    // --- WORD 0872 @ 011550 ---
// GENERATED/FROM-LST v3v4.lst:1862 N_GEN 1735 КОМАНДА 4000000000 537440 КОНД
// М47В’1’В’537440’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000537440
    emit_word(W_0872, f);
    // --- WORD 0873 @ 011551 ---
// GENERATED/FROM-LST v3v4.lst:1863 N_GEN 1736 КОМАНДА 4000000006 673500 КОНД
// М47В’1’В’6673500’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000006673500
    emit_word(W_0873, f);
    // === SECTION: ГРИФ ===
    // --- WORD 0874 @ 011552 ---
// GENERATED/FROM-LST v3v4.lst:1864 N_GEN 1737 КОМАНДА 07 000 0000 ГРИФ ЗП
// ЯЧГРИФ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1865 N_GEN 1738 КОМАНДА 07 010 0000 СЧ
// ЯЧОТЛ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧГРИФ=011053 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400105334101051
    emit_word(W_0874, f);
    // --- WORD 0875 @ 011553 ---
// GENERATED/FROM-LST v3v4.lst:1866 N_GEN 1739 КОМАНДА 00 015 0124  ИЛИ   Е31
// GENERATED/FROM-LST v3v4.lst:1867 N_GEN 1740 КОМАНДА 07 000 0000 ЗП
// ЯЧОТЛ-В1(М7) НЕ ПОДЛЕЖИТ УЧЕТУ
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015012434001051
    emit_word(W_0875, f);
    // --- WORD 0876 @ 011554 ---
// GENERATED/FROM-LST v3v4.lst:1868 N_GEN 1741 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1869 N_GEN 1742 КОМАНДА 01 012 1726 11726 НТЖ
// =В’115’
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102104121726
    emit_word(W_0876, f);
    // --- WORD 0877 @ 011555 ---
// GENERATED/FROM-LST v3v4.lst:1870 N_GEN 1743 КОМАНДА 01 26 01372 11372 ПО ЛА65
// НЕТ ИНФ.К РАЗДЕЛУ ГРИФ
// GENERATED/FROM-LST v3v4.lst:1871 N_GEN 1744 КОМАНДА 12 24 77774 УИА -4(М12)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0660137252477774
    emit_word(W_0877, f);
    // --- WORD 0878 @ 011556 ---
// GENERATED/FROM-LST v3v4.lst:1872 N_GEN 1745 КОМАНДА 13 24 01557 УИА
// ГРИФЦ-В4(М13)
// GENERATED/FROM-LST v3v4.lst:1873 N_GEN 1746 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640155737000224
    emit_word(W_0878, f);
    // === SECTION: ГРИФЦ ===
    // --- WORD 0879 @ 011557 ---
// GENERATED/FROM-LST v3v4.lst:1874 N_GEN 1747 КОМАНДА 00 005 0000 ГРИФЦ ВЧ П12
// GENERATED/FROM-LST v3v4.lst:1875 N_GEN 1748 КОМАНДА 01 26 01564 11564 ПО
// ГРНЕЦ НЕ ЦИФРА
// GENERATED/FROM-LST/N2 L: +ДИСП70/П12=000547 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005054706601564
    emit_word(W_0879, f);
    // --- WORD 0880 @ 011560 ---
// GENERATED/FROM-LST v3v4.lst:1876 N_GEN 1749 КОМАНДА 07 010 0000 СЧ
// ЯЧГРИФ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1877 N_GEN 1750 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧГРИФ=011053 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410105300360074
    emit_word(W_0880, f);
    // --- WORD 0881 @ 011561 ---
// GENERATED/FROM-LST v3v4.lst:1878 N_GEN 1751 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1879 N_GEN 1752 КОМАНДА 07 000 0000 ЗП
// ЯЧГРИФ-В1(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧГРИФ=011053 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102134001053
    emit_word(W_0881, f);
    // === SECTION: ГРИФЦ1 ===
    // --- WORD 0882 @ 011562 ---
// GENERATED/FROM-LST v3v4.lst:1880 N_GEN 1753 КОМАНДА 07 22 0000 ГРИФЦ1 МОДА
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1881 N_GEN 1754 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620022453700000
    emit_word(W_0882, f);
    // --- WORD 0883 @ 011563 ---
// GENERATED/FROM-LST v3v4.lst:1882 N_GEN 1755 КОМАНДА 01 30 00665 10665 ПБ
// ЛА88А ОШИБКА:ЧИСЛО ЦИФР>4
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700066502200000
    emit_word(W_0883, f);
    // === SECTION: ГРНЕЦ ===
    // --- WORD 0884 @ 011564 ---
// GENERATED/FROM-LST v3v4.lst:1884 N_GEN 1756 КОМАНДА 00 012 0162 ГРНЕЦ НТЖ Е1
// GENERATED/FROM-LST v3v4.lst:1885 N_GEN 1757 КОМАНДА 01 27 00665 10665 ПЕ
// ЛА88А НЕ МИНУС
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012016206700665
    emit_word(W_0884, f);
    // --- WORD 0885 @ 011565 ---
// GENERATED/FROM-LST v3v4.lst:1886 N_GEN 1758 КОМАНДА 13 24 01566 УИА
// ТИПЗ-В4(М13)
// GENERATED/FROM-LST v3v4.lst:1887 N_GEN 1759 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640156637000224
    emit_word(W_0885, f);
    // === SECTION: ТИПЗ ===
    // --- WORD 0886 @ 011566 ---
// GENERATED/FROM-LST v3v4.lst:1888 N_GEN 1760 КОМАНДА 07 010 0000 ТИПЗ СЧ
// ЯЧГРИФ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1889 N_GEN 1761 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧГРИФ=011053 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410105300360070
    emit_word(W_0886, f);
    // --- WORD 0887 @ 011567 ---
// GENERATED/FROM-LST v3v4.lst:1890 N_GEN 1762 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1891 N_GEN 1763 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102100360050
    emit_word(W_0887, f);
    // --- WORD 0888 @ 011570 ---
// GENERATED/FROM-LST v3v4.lst:1892 N_GEN 1764 КОМАНДА 07 000 0000 ЗП
// ЯЧГРИФ-В1(М7) ТИП ЗАДАЧИ
// GENERATED/FROM-LST v3v4.lst:1893 N_GEN 1765 КОМАНДА 12 24 77775 УИА -3(М12)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧГРИФ=011053 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400105352477775
    emit_word(W_0888, f);
    // --- WORD 0889 @ 011571 ---
// GENERATED/FROM-LST v3v4.lst:1894 N_GEN 1766 КОМАНДА 13 24 01572 УИА
// ТИПМ-В4(М13)
// GENERATED/FROM-LST v3v4.lst:1895 N_GEN 1767 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640157237000224
    emit_word(W_0889, f);
    // === SECTION: ТИПМ ===
    // --- WORD 0890 @ 011572 ---
// GENERATED/FROM-LST v3v4.lst:1896 N_GEN 1768 КОМАНДА 00 012 0000 ТИПМ НТЖ П13
// GENERATED/FROM-LST v3v4.lst:1897 N_GEN 1769 КОМАНДА 01 27 00665 10665 ПЕ
// ЛА88А НЕ МИНУС
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПР13=000217 +extra 20000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012021706700665
    emit_word(W_0890, f);
    // --- WORD 0891 @ 011573 ---
// GENERATED/FROM-LST v3v4.lst:1898 N_GEN 1770 КОМАНДА 01 010 1632 11632 СЧ
// ПРОБ6
// GENERATED/FROM-LST v3v4.lst:1901 N_GEN 1771 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410163234001063
    emit_word(W_0891, f);
    // --- WORD 0892 @ 011574 ---
// GENERATED/FROM-LST v3v4.lst:1902 N_GEN 1772 КОМАНДА 13 24 01575 УИА
// ГРИФС-В4(М13)
// GENERATED/FROM-LST v3v4.lst:1903 N_GEN 1773 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640157537000224
    emit_word(W_0892, f);
    // === SECTION: ГРИФС ===
    // --- WORD 0893 @ 011575 ---
// GENERATED/FROM-LST v3v4.lst:1904 N_GEN 1774 КОМАНДА 01 012 1726 11726 ГРИФС
// НТЖ =В’115’
// GENERATED/FROM-LST v3v4.lst:1905 N_GEN 1775 КОМАНДА 01 26 01601 11601 ПО
// КГРИФ КОНЕЦ ИНФОРМАЦИИ К РАЗДЕЛУ ГРИФ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0412172606601601
    emit_word(W_0893, f);
    // --- WORD 0894 @ 011576 ---
// GENERATED/FROM-LST v3v4.lst:1906 N_GEN 1776 КОМАНДА 07 010 0000 СЧ R1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1907 N_GEN 1777 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106300360070
    emit_word(W_0894, f);
    // --- WORD 0895 @ 011577 ---
// GENERATED/FROM-LST v3v4.lst:1908 N_GEN 1778 КОМАНДА 07 015 0000 ИЛИ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1909 N_GEN 1779 КОМАНДА 07 000 0000 ЗП R1-В1(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415102134001063
    emit_word(W_0895, f);
    // --- WORD 0896 @ 011600 ---
// GENERATED/FROM-LST v3v4.lst:1910 N_GEN 1780 КОМАНДА 01 30 01562 11562 ПБ
// ГРИФЦ1 ЗА СИМВОЛОМ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0700156202200000
    emit_word(W_0896, f);
    // === SECTION: КГРИФ ===
    // --- WORD 0897 @ 011601 ---
// GENERATED/FROM-LST v3v4.lst:1912 N_GEN 1781 КОМАНДА 07 010 0000 КГРИФ СЧ
// R1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1913 N_GEN 1782 КОМАНДА 01 012 1632 11632 НТЖ
// ПРОБ6
// GENERATED/FROM-LST/N2 L: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106304121632
    emit_word(W_0897, f);
    // --- WORD 0898 @ 011602 ---
// GENERATED/FROM-LST v3v4.lst:1914 N_GEN 1783 КОМАНДА 01 26 00665 10665 ПО
// ЛА88А НЕТ ТИПА ГРИФА
// GENERATED/FROM-LST v3v4.lst:1915 N_GEN 1784 КОМАНДА 07 010 0000 СЧ R1-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/R1=011063 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0660066534101063
    emit_word(W_0898, f);
    // --- WORD 0899 @ 011603 ---
// GENERATED/FROM-LST v3v4.lst:1916 N_GEN 1785 КОМАНДА 00 011 0000  И     Е1П24
// GENERATED/FROM-LST v3v4.lst:1917 N_GEN 1786 КОМАНДА 07 015 0000 ИЛИ
// ЯЧГРИФ-В1(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧГРИФ=011053 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011265034151053
    emit_word(W_0899, f);
    // --- WORD 0900 @ 011604 ---
// GENERATED/FROM-LST v3v4.lst:1918 N_GEN 1787 КОМАНДА 07 000 0000 ЗП
// ЯЧГРИФ-В1(М7) ТИП ГРИФА
// GENERATED/FROM-LST v3v4.lst:1919 N_GEN 1788 КОМАНДА 07 010 0000 СЧ
// ЯЧОТЛ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧГРИФ=011053 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400105334101051
    emit_word(W_0900, f);
    // --- WORD 0901 @ 011605 ---
// GENERATED/FROM-LST v3v4.lst:1920 N_GEN 1789 КОМАНДА 00 015 0124  ИЛИ   Е31
// GENERATED/FROM-LST v3v4.lst:1921 N_GEN 1790 КОМАНДА 00 012 0124  НТЖ   Е31
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015012400120124
    emit_word(W_0901, f);
    // --- WORD 0902 @ 011606 ---
// GENERATED/FROM-LST v3v4.lst:1922 N_GEN 1791 КОМАНДА 07 000 0000 ЗП
// ЯЧОТЛ-В1(М7) С ГРИФ ПОДЛЕЖИТ УЧЕТУ
// GENERATED/FROM-LST v3v4.lst:1923 N_GEN 1792 КОМАНДА 01 30 01372 11372 ПБ ЛА65
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400105107001372
    emit_word(W_0902, f);
    // === SECTION: ПОВТ ===
    // --- WORD 0903 @ 011607 ---
// GENERATED/FROM-LST v3v4.lst:1924 N_GEN 1793 КОМАНДА 07-010 0044 ПОВТ СЧ
// ЯЧКАТ+6-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1925 N_GEN 1794 КОМАНДА 00 012 0125  НТЖ   Е30
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410103700120125
    emit_word(W_0903, f);
    // --- WORD 0904 @ 011610 ---
// GENERATED/FROM-LST v3v4.lst:1926 N_GEN 1795 КОМАНДА 07-000 0044 ЗП
// ЯЧКАТ+6-В1(М7) ПРИЗНАК ПОВТОРА ЗАДАЧИ ПРИ СБОЕ ЭВМ
// GENERATED/FROM-LST v3v4.lst:1927 N_GEN 1796 КОМАНДА 01 30 01372 11372 ПБ ЛА65
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400103707001372
    emit_word(W_0904, f);
    // === SECTION: ФИЗ ===
    // --- WORD 0905 @ 011611 ---
// GENERATED/FROM-LST v3v4.lst:1928 N_GEN 1797 КОМАНДА 12 24 77776 ФИЗ УИА
// -2(М12)
// GENERATED/FROM-LST v3v4.lst:1929 N_GEN 1798 КОМАНДА 13 24 01613 УИА
// ФИЗО-В4(М13)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5247777656401613
    emit_word(W_0905, f);
    // --- WORD 0906 @ 011612 ---
// GENERATED/FROM-LST v3v4.lst:1930 N_GEN 1799 КОМАНДА 07 30 0000 ПБ
// ЗАСИМВ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700022402200000
    emit_word(W_0906, f);
    // === SECTION: ФИЗО ===
    // --- WORD 0907 @ 011613 ---
// GENERATED/FROM-LST v3v4.lst:1932 N_GEN 1800 КОМАНДА 01 012 1726 11726 ФИЗО
// НТЖ =В’115’
// GENERATED/FROM-LST v3v4.lst:1933 N_GEN 1801 КОМАНДА 01 26 00665 10665 ПО
// ЛА88А
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0412172606600665
    emit_word(W_0907, f);
    // --- WORD 0908 @ 011614 ---
// GENERATED/FROM-LST v3v4.lst:1934 N_GEN 1802 КОМАНДА 07 010 0000 СЧ R-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1935 N_GEN 1803 КОМАНДА 00 005 0000  ВЧ    П3
// GENERATED/FROM-LST/N2 L: +ДИСП70/R=000327 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410102100050513
    emit_word(W_0908, f);
    // --- WORD 0909 @ 011615 ---
// GENERATED/FROM-LST v3v4.lst:1936 N_GEN 1804 КОМАНДА 07 26 0000 ПО
// ЗАСИМВ-В1(М7) ПРОПУСК ДО ЦИФРЫ
// GENERATED/FROM-LST v3v4.lst:1937 N_GEN 1805 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЗАСИМВ=010224 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660022434101066
    emit_word(W_0909, f);
    // --- WORD 0910 @ 011616 ---
// GENERATED/FROM-LST v3v4.lst:1938 N_GEN 1806 КОМАНДА 13 24 01621 УИА
// ФИЗО1-В4(М13)
// GENERATED/FROM-LST v3v4.lst:1939 N_GEN 1807 КОМАНДА 01 30 01450 11450 ПБ
// ПРИЗ1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5640162107001450
    emit_word(W_0910, f);
    // === SECTION: ИНКО ===
    // --- WORD 0911 @ 011617 ---
// GENERATED/FROM-LST v3v4.lst:1940 N_GEN 1808 КОМАНДА 07 010 0000 ИНКО СЧ
// ЯЧОТЛ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1941 N_GEN 1809 КОМАНДА 00 012 0123  НТЖ   Е32
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410105100120123
    emit_word(W_0911, f);
    // --- WORD 0912 @ 011620 ---
// GENERATED/FROM-LST v3v4.lst:1942 N_GEN 1810 КОМАНДА 07 000 0000 ЗП
// ЯЧОТЛ-В1(М7) ПРИЗ.ИНКО
// GENERATED/FROM-LST v3v4.lst:1943 N_GEN 1811 КОМАНДА 01 30 01362 11362 ПБ
// ПРОВКН
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400105107001362
    emit_word(W_0912, f);
    // === SECTION: ФИЗО1 ===
    // --- WORD 0913 @ 011621 ---
// GENERATED/FROM-LST v3v4.lst:1944 N_GEN 1812 КОМАНДА 00 036 0103 ФИЗО1 СДА
// 64+3
// GENERATED/FROM-LST v3v4.lst:1945 N_GEN 1813 КОМАНДА 01 26 01447 11447 ПО ПРИЗ
// ВОСЬМЕР.ЦИФРА
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010306601447
    emit_word(W_0913, f);
    // --- WORD 0914 @ 011622 ---
// GENERATED/FROM-LST v3v4.lst:1946 N_GEN 1814 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1947 N_GEN 1815 КОМАНДА 01 26 00665 10665 ПО
// ЛА88А ПАРАМ.=0
// GENERATED/FROM-LST/N2 L: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410106606600665
    emit_word(W_0914, f);
    // --- WORD 0915 @ 011623 ---
// GENERATED/FROM-LST v3v4.lst:1948 N_GEN 1816 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST v3v4.lst:1949 N_GEN 1817 КОМАНДА 01 27 00665 10665 ПЕ
// ЛА88А <2 ЦИФР
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011010306700665
    emit_word(W_0915, f);
    // --- WORD 0916 @ 011624 ---
// GENERATED/FROM-LST v3v4.lst:1950 N_GEN 1818 КОМАНДА 01 010 1735 11735 СЧ
// =М21В’37’В’-1’
// GENERATED/FROM-LST v3v4.lst:1951 N_GEN 1819 КОМАНДА 07 011 0000 И
// ЯЧОТЛ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410173534111051
    emit_word(W_0916, f);
    // --- WORD 0917 @ 011625 ---
// GENERATED/FROM-LST v3v4.lst:1952 N_GEN 1820 КОМАНДА 07 000 0000 ЗП
// ЯЧОТЛ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1953 N_GEN 1821 КОМАНДА 07 010 0000 СЧ R2-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/R2=011066 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400105134101066
    emit_word(W_0917, f);
    // --- WORD 0918 @ 011626 ---
// GENERATED/FROM-LST v3v4.lst:1954 N_GEN 1822 КОМАНДА 00 036 0053  СДА   64-21
// GENERATED/FROM-LST v3v4.lst:1955 N_GEN 1823 КОМАНДА 07 015 0000 ИЛИ
// ЯЧОТЛ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036005334151051
    emit_word(W_0918, f);
    // --- WORD 0919 @ 011627 ---
// GENERATED/FROM-LST v3v4.lst:1956 N_GEN 1824 КОМАНДА 07 000 0000 ЗП
// ЯЧОТЛ-В1(М7) НУ С 22Р.
// GENERATED/FROM-LST v3v4.lst:1957 N_GEN 1825 КОМАНДА 01 30 01362 11362 ПБ
// ПРОВКН
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400105107001362
    emit_word(W_0919, f);
    // === SECTION: СПЕЦ ===
    // --- WORD 0920 @ 011630 ---
// GENERATED/FROM-LST v3v4.lst:1958 N_GEN 1826 КОМАНДА 07 010 0000 СПЕЦ СЧ
// ЯЧОТЛ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:1959 N_GEN 1827 КОМАНДА 00 012 0130  НТЖ   Е27
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410105100120130
    emit_word(W_0920, f);
    // --- WORD 0921 @ 011631 ---
// GENERATED/FROM-LST v3v4.lst:1960 N_GEN 1828 КОМАНДА 07 000 0000 ЗП
// ЯЧОТЛ-В1(М7) ПРИЗ.СПЕЦ
// GENERATED/FROM-LST v3v4.lst:1961 N_GEN 1829 КОМАНДА 01 30 01372 11372 ПБ ЛА65
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧОТЛ=011051 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400105107001372
    emit_word(W_0921, f);
    // === SECTION: ПРОБ6 ===
    // --- WORD 0922 @ 011632 ---
// GENERATED/FROM-LST v3v4.lst:1962 N_GEN 1830 КОМАНДА 0000000000 175372 ПРОБ6
// КОНД Х’ФАФА’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000175372
    emit_word(W_0922, f);
    // === SECTION: ОТЭКФ ===
    // --- WORD 0923 @ 011633 ---
// GENERATED/FROM-LST v3v4.lst:1963 N_GEN 1831 КОМАНДА 00 040 0017 ОТЭКФ УИ М17
// GENERATED/FROM-LST v3v4.lst:1966 N_GEN 1832 КОМАНДА 17 23 0000 МОД ТУС-1(М17)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001776302122
    emit_word(W_0923, f);
    // --- WORD 0924 @ 011634 ---
// GENERATED/FROM-LST v3v4.lst:1967 N_GEN 1833 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST v3v4.lst:1968 N_GEN 1834 КОМАНДА 07 000 0000 ЗП
// АВЫБОР-В1К(М7)
// GENERATED/FROM-LST/N2 R: +В1К/АВЫБОР=011015 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000034001015
    emit_word(W_0924, f);
    // --- WORD 0925 @ 011635 ---
// GENERATED/FROM-LST v3v4.lst:1969 N_GEN 1835 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST v3v4.lst:1970 N_GEN 1836 КОМАНДА 17 010 0000 СЧ ТУС-1(М17)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001674102122
    emit_word(W_0925, f);
    // --- WORD 0926 @ 011636 ---
// GENERATED/FROM-LST v3v4.lst:1971 N_GEN 1837 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST v3v4.lst:1972 N_GEN 1838 КОМАНДА 01 27 01642 11642 ПЕ
// НЕПУСК
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011010306701642
    emit_word(W_0926, f);
    // --- WORD 0927 @ 011637 ---
// GENERATED/FROM-LST v3v4.lst:1973 N_GEN 1839 КОМАНДА 16 110 7777 СЧ -1(М16)
// GENERATED/FROM-LST v3v4.lst:1974 N_GEN 1840 КОМАНДА 01 012 1721 11721 НТЖ
// ПУСКАЧ
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7110777704121721
    emit_word(W_0927, f);
    // --- WORD 0928 @ 011640 ---
// GENERATED/FROM-LST v3v4.lst:1975 N_GEN 1841 КОМАНДА 01 27 01642 11642 ПЕ
// НЕПУСК
// GENERATED/FROM-LST v3v4.lst:1976 N_GEN 1842 КОМАНДА 16 110 7776 СЧ -2(М16)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0670164271107776
    emit_word(W_0928, f);
    // --- WORD 0929 @ 011641 ---
// GENERATED/FROM-LST v3v4.lst:1977 N_GEN 1843 КОМАНДА 01 000 1722 11722 ЗП
// КЛПУСК
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400172202200000
    emit_word(W_0929, f);
    // --- WORD 0930 @ 011642 ---
// GENERATED/FROM-LST v3v4.lst:1980 N_GEN 1845 КОМАНДА 07 22 0000 МОДА
// ЧУЖЛИС-В1К(М7)
// GENERATED/FROM-LST v3v4.lst:1981 N_GEN 1846 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST/N2 L: +В1К/ЧУЖЛИС=010514 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620051466400000
    emit_word(W_0930, f);
    // --- WORD 0931 @ 011643 ---
// GENERATED/FROM-LST v3v4.lst:1982 N_GEN 1847 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST v3v4.lst:1983 N_GEN 1848 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001500360050
    emit_word(W_0931, f);
    // --- WORD 0932 @ 011644 ---
// GENERATED/FROM-LST v3v4.lst:1984 N_GEN 1849 КОМАНДА 07 000 0000 ЗП
// ТИПУСТ-В1К(М7)
// GENERATED/FROM-LST v3v4.lst:1985 N_GEN 1850 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST/N2 L: +В1К/ТИПУСТ=011011 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400101100360130
    emit_word(W_0932, f);
    // --- WORD 0933 @ 011645 ---
// GENERATED/FROM-LST v3v4.lst:1987 N_GEN 1851 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067115717
    emit_word(W_0933, f);
    // --- WORD 0934 @ 011646 ---
// GENERATED/FROM-LST v3v4.lst:1988 N_GEN 1852 КОМАНДА 17 010 0000 СЧ ТУС-1(М17)
// GENERATED/FROM-LST v3v4.lst:1990 N_GEN 1854 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE v3v4.be:1861 УИ М17          М17 := АДР.ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7410212200110103
    emit_word(W_0934, f);
    // --- WORD 0935 @ 011647 ---
// GENERATED/FROM-LST v3v4.lst:1991 N_GEN 1855 КОМАНДА 07 26 0000 ПО
// ВЫБФОР-В1К(М7)
// GENERATED/FROM-LST v3v4.lst:1992 N_GEN 1856 КОМАНДА 07 010 0000 СЧ
// АВЫБОР-В1К(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ВЫБФОР=010366 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/АВЫБОР=011015 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660036634101015
    emit_word(W_0935, f);
    // --- WORD 0936 @ 011650 ---
// GENERATED/FROM-LST v3v4.lst:1993 N_GEN 1857 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/FROM-LST v3v4.lst:1994 N_GEN 1858 КОМАНДА 07 012 0000 НТЖ
// П772-В1К(М7)
// GENERATED/FROM-LST/N2 R: +В1К/П772=010026 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036014734120026
    emit_word(W_0936, f);
    // --- WORD 0937 @ 011651 ---
// GENERATED/FROM-LST v3v4.lst:1995 N_GEN 1859 КОМАНДА 01 27 01672 11672 ПЕ
// НИКМБ
// GENERATED/FROM-LST v3v4.lst:1996 N_GEN 1860 КОМАНДА 07-000 0046 ЗП
// ПОЛЕПК+7-В1К(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ПОЛЕПК=011105 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0670167234001114
    emit_word(W_0937, f);
    // --- WORD 0938 @ 011652 ---
// GENERATED/FROM-LST v3v4.lst:1997 N_GEN 1861 КОМАНДА 07 010 0000 СЧ
// АВЫБОР-В1К(М7)
// GENERATED/FROM-LST v3v4.lst:1998 N_GEN 1862 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST/N2 L: +В1К/АВЫБОР=011015 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410101500360144
    emit_word(W_0938, f);
    // --- WORD 0939 @ 011653 ---
// GENERATED/FROM-LST v3v4.lst:1999 N_GEN 1863 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST v3v4.lst:2000 N_GEN 1864 КОМАНДА 07 26 0000 ПО
// ЧУЖЛИС-В1К(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST/N2 R: +В1К/ЧУЖЛИС=010514 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011116336600514
    emit_word(W_0939, f);
    // --- WORD 0940 @ 011654 ---
// GENERATED/FROM-LST v3v4.lst:2001 N_GEN 1865 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST v3v4.lst:2002 N_GEN 1866 КОМАНДА 07 26 0000 ПО
// ЧУЖЛИС-В1К(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 20000
// GENERATED/FROM-LST/N2 R: +В1К/ЧУЖЛИС=010514 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012116336600514
    emit_word(W_0940, f);
    // --- WORD 0941 @ 011655 ---
// GENERATED/FROM-LST v3v4.lst:2003 N_GEN 1867 КОМАНДА 07 010 0000 СЧ
// АВЫБОР-В1К(М7)
// GENERATED/FROM-LST v3v4.lst:2004 N_GEN 1868 КОМАНДА 00 013 0116  СЛЦ   Е37
// GENERATED/FROM-LST/N2 L: +В1К/АВЫБОР=011015 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410101500130116
    emit_word(W_0941, f);
    // --- WORD 0942 @ 011656 ---
// GENERATED/FROM-LST v3v4.lst:2005 N_GEN 1869 КОМАНДА 00 011 0114  И     Е39
// GENERATED/FROM-LST v3v4.lst:2006 N_GEN 1870 КОМАНДА 01 27 01716 11716 ПЕ
// ФОРМД
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011011406701716
    emit_word(W_0942, f);
    // --- WORD 0943 @ 011657 ---
// GENERATED/FROM-LST v3v4.lst:2007 N_GEN 1871 КОМАНДА 07 010 0000 СЧ
// АВЫБОР-В1К(М7)
// GENERATED/FROM-LST v3v4.lst:2008 N_GEN 1872 КОМАНДА 01 020 1723 11723 СБР
// КСБРМБ
// GENERATED/FROM-LST/N2 L: +В1К/АВЫБОР=011015 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410101504201723
    emit_word(W_0943, f);
    // === SECTION: ИЗФМД ===
    // --- WORD 0944 @ 011660 ---
// GENERATED/FROM-LST v3v4.lst:2009 N_GEN 1873 КОМАНДА 07-000 0046 ИЗФМД ЗП
// ПОЛЕПК+4-В1К(М7)
// GENERATED/FROM-LST v3v4.lst:2010 N_GEN 1874 КОМАНДА 07 010 0000 СЧ
// АВЫБОР-В1К(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ПОЛЕПК=011105 +literal 00004 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/АВЫБОР=011015 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400111134101015
    emit_word(W_0944, f);
    // --- WORD 0945 @ 011661 ---
// GENERATED/FROM-LST v3v4.lst:2011 N_GEN 1875 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST v3v4.lst:2012 N_GEN 1876 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011700110172
    emit_word(W_0945, f);
    // --- WORD 0946 @ 011662 ---
// GENERATED/FROM-LST v3v4.lst:2013 N_GEN 1877 КОМАНДА 00 036 0032  СДА   64-38
// GENERATED/FROM-LST v3v4.lst:2014 N_GEN 1878 КОМАНДА 07-013 0046 СЛЦ
// ПОЛЕПК+4-В1К(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ПОЛЕПК=011105 +literal 00004 +extra 30000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036003234131111
    emit_word(W_0946, f);
    // --- WORD 0947 @ 011663 ---
// GENERATED/FROM-LST v3v4.lst:2015 N_GEN 1879 КОМАНДА 07-000 0046 ЗП
// ПОЛЕПК+5-В1К(М7)
// GENERATED/FROM-LST v3v4.lst:2016 N_GEN 1880 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST/N2 L: +В1К/ПОЛЕПК=011105 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400111200110162
    emit_word(W_0947, f);
    // --- WORD 0948 @ 011664 ---
// GENERATED/FROM-LST v3v4.lst:2017 N_GEN 1881 КОМАНДА 07 27 0000 ПЕ
// ЧУЖЛИС-В1К(М7)
// GENERATED/FROM-LST v3v4.lst:2018 N_GEN 1882 КОМАНДА 07 23 0000 МОД
// НОМЕРЗ-В1К(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЧУЖЛИС=010514 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670051436300031
    emit_word(W_0948, f);
    // --- WORD 0949 @ 011665 ---
// GENERATED/FROM-LST v3v4.lst:2019 N_GEN 1883 КОМАНДА 00 23  0000  МОД   ТУС-1
// GENERATED/FROM-LST v3v4.lst:2020 N_GEN 1884 КОМАНДА 00 010 0011  СЧ    9
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0230212200100011
    emit_word(W_0949, f);
    // --- WORD 0950 @ 011666 ---
// GENERATED/FROM-LST v3v4.lst:2021 N_GEN 1885 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST v3v4.lst:2022 N_GEN 1886 КОМАНДА 07 000 0000 ЗП
// СДВИГ-В1К(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST/N2 R: +В1К/СДВИГ=011014 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023134001014
    emit_word(W_0950, f);
    // --- WORD 0951 @ 011667 ---
// GENERATED/FROM-LST v3v4.lst:2023 N_GEN 1887 КОМАНДА 00 010 0000  СЧ    П1777
// GENERATED/FROM-LST v3v4.lst:2024 N_GEN 1888 КОМАНДА 07 000 0000 ЗП
// АВЫБОР-В1К(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/АВЫБОР=011015 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010023134001015
    emit_word(W_0951, f);
    // --- WORD 0952 @ 011670 ---
// GENERATED/FROM-LST v3v4.lst:2025 N_GEN 1889 КОМАНДА 07 010 0000 СЧ
// СТВУ-В1К(М7)
// GENERATED/FROM-LST v3v4.lst:2026 N_GEN 1890 КОМАНДА 00 015 0131  ИЛИ   Е26
// GENERATED/FROM-LST/N2 L: +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003300150131
    emit_word(W_0952, f);
    // --- WORD 0953 @ 011671 ---
// GENERATED/FROM-LST v3v4.lst:2027 N_GEN 1891 КОМАНДА 07 000 0000 ЗП
// СТВУ-В1К(М7)
// GENERATED/FROM-LST/N2 L: +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400003302200000
    emit_word(W_0953, f);
    // --- WORD 0954 @ 011672 ---
// GENERATED/FROM-LST v3v4.lst:2032 N_GEN 1893 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST v3v4.lst:2033 N_GEN 1894 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200070100000
    emit_word(W_0954, f);
    // --- WORD 0955 @ 011673 ---
// GENERATED/FROM-LST v3v4.lst:2034 N_GEN 1895 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST v3v4.lst:2035 N_GEN 1896 КОМАНДА 07 000 0000 ЗП
// РЯВЫБ-В1(М7) СЛОВО МАССИВА
// GENERATED/FROM-LST/N2 R: +В1К/РЯВЫБ=011016 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000334001016
    emit_word(W_0955, f);
    // --- WORD 0956 @ 011674 ---
// GENERATED/FROM-LST v3v4.lst:2036 N_GEN 1897 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST v3v4.lst:2037 N_GEN 1898 КОМАНДА 07 012 0000 НТЖ
// ПТК-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ПТК=010032 -В1К/В1К=010000 +extra 20000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036013034120032
    emit_word(W_0956, f);
    // --- WORD 0957 @ 011675 ---
// GENERATED/FROM-LST v3v4.lst:2038 N_GEN 1899 КОМАНДА 07 27 0000 ПЕ
// НИКМБ1-В1(М7)
// GENERATED/FROM-LST v3v4.lst:2039 N_GEN 1900 КОМАНДА 07 010 0000 СЧ
// СТВУ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/НИКМБ1=010437 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670043734100033
    emit_word(W_0957, f);
    // --- WORD 0958 @ 011676 ---
// GENERATED/FROM-LST v3v4.lst:2040 N_GEN 1901 КОМАНДА 00 015 0127 ИЛИ Е28
// ПРИЗ.РЕДАКТИРОВАНИЯ
// GENERATED/FROM-LST v3v4.lst:2041 N_GEN 1902 КОМАНДА 07 000 0000 ЗП
// СТВУ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/СТВУ=010033 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015012734000033
    emit_word(W_0958, f);
    // --- WORD 0959 @ 011677 ---
// GENERATED/FROM-LST v3v4.lst:2042 N_GEN 1903 КОМАНДА 07 010 0000 СЧ
// РЯВЫБ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:2043 N_GEN 1904 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST/N2 L: +В1К/РЯВЫБ=011016 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410101600110166
    emit_word(W_0959, f);
    // --- WORD 0960 @ 011700 ---
// GENERATED/FROM-LST v3v4.lst:2044 N_GEN 1905 КОМАНДА 07 000 0000 ЗП
// АПЕРЕД-В1(М7) ДЛЯ ОШИБОК ВВОДА
// GENERATED/FROM-LST v3v4.lst:2045 N_GEN 1906 КОМАНДА 07 010 0000 СЧ
// РЯВЫБ-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/АПЕРЕД=011017 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/РЯВЫБ=011016 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400101734101016
    emit_word(W_0960, f);
    // --- WORD 0961 @ 011701 ---
// GENERATED/FROM-LST v3v4.lst:2046 N_GEN 1907 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST v3v4.lst:2047 N_GEN 1908 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036012000110546
    emit_word(W_0961, f);
    // --- WORD 0962 @ 011702 ---
// GENERATED/FROM-LST v3v4.lst:2048 N_GEN 1909 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST v3v4.lst:2049 N_GEN 1910 КОМАНДА 07 26 0000 ПО
// ФОРС2-В1(М7) НЕТ ТЕРМ.
// GENERATED/FROM-LST/N2 R: +В1К/ФОРС2=010433 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001636600433
    emit_word(W_0962, f);
    // --- WORD 0963 @ 011703 ---
// GENERATED/FROM-LST v3v4.lst:2050 N_GEN 1911 КОМАНДА 00 006 0000  ВЧОБ  П60
// GENERATED/FROM-LST v3v4.lst:2051 N_GEN 1912 КОМАНДА 07 27 0000 ПЕ
// ФОРС2-В1(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П60=000531 +extra 60000
// GENERATED/FROM-LST/N2 R: +В1К/ФОРС2=010433 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0006053136700433
    emit_word(W_0963, f);
    // --- WORD 0964 @ 011704 ---
// GENERATED/FROM-LST v3v4.lst:2052 N_GEN 1913 КОМАНДА 00 010 0000  СЧ    ШКАС
// GENERATED/FROM-LST v3v4.lst:2053 N_GEN 1914 КОМАНДА 00 015 0000  ИЛИ   ШКУСТР
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКАС=077023 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКУСТР=077027 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110702301157027
    emit_word(W_0964, f);
    // --- WORD 0965 @ 011705 ---
// GENERATED/FROM-LST v3v4.lst:2054 N_GEN 1915 КОМАНДА 16 011 0102 И Е48-1(М16)
// GENERATED/FROM-LST v3v4.lst:2055 N_GEN 1916 КОМАНДА 07 26 0000 ПО
// ФОРС2-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ФОРС2=010433 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7011010236600433
    emit_word(W_0965, f);
    // --- WORD 0966 @ 011706 ---
// GENERATED/FROM-LST v3v4.lst:2056 N_GEN 1917 КОМАНДА 00 011 0000  И     ШКАС
// GENERATED/FROM-LST v3v4.lst:2057 N_GEN 1918 КОМАНДА 01 27 01712 11712 ПЕ ОТАС
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКАС=077023 +extra 10000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111702306701712
    emit_word(W_0966, f);
    // --- WORD 0967 @ 011707 ---
// GENERATED/FROM-LST v3v4.lst:2058 N_GEN 1919 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST v3v4.lst:2059 N_GEN 1920 КОМАНДА 00 036 0023  СДА   64-45
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010022100360023
    emit_word(W_0967, f);
    // --- WORD 0968 @ 011710 ---
// GENERATED/FROM-LST v3v4.lst:2060 N_GEN 1921 КОМАНДА 07-015 0044 ИЛИ
// ЯЧКАТ+7-В1(М7)
// GENERATED/FROM-LST v3v4.lst:2061 N_GEN 1922 КОМАНДА 07-000 0044 ЗП
// ЯЧКАТ+7-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 +literal 00007 +extra 50000
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415104034001040
    emit_word(W_0968, f);
    // --- WORD 0969 @ 011711 ---
// GENERATED/FROM-LST v3v4.lst:2062 N_GEN 1923 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST v3v4.lst:2063 N_GEN 1924 КОМАНДА 01 30 01714 11714 ПБ
// ОТАС1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001607001714
    emit_word(W_0969, f);
    // === SECTION: ОТАС ===
    // --- WORD 0970 @ 011712 ---
// GENERATED/FROM-LST v3v4.lst:2064 N_GEN 1925 КОМАНДА 16 010 0000 ОТАС СЧ
// ТСЛ-1(М16)
// GENERATED/FROM-LST v3v4.lst:2065 N_GEN 1926 КОМАНДА 00 036 0000  СДА   64+АТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00100 +СОСТАВ/АТ=000050 +extra 60000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010236400360150
    emit_word(W_0970, f);
    // --- WORD 0971 @ 011713 ---
// GENERATED/FROM-LST v3v4.lst:2066 N_GEN 1927 КОМАНДА 00 015 0152  ИЛИ   Е9
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015015202200000
    emit_word(W_0971, f);
    // === SECTION: ОТАС1 ===
    // --- WORD 0972 @ 011714 ---
// GENERATED/FROM-LST v3v4.lst:2068 N_GEN 1928 КОМАНДА 00 036 0043 ОТАС1 СДА
// 64-29
// GENERATED/FROM-LST v3v4.lst:2069 N_GEN 1929 КОМАНДА 07 015 0000 ИЛИ
// ЯЧКАТ-В1(М7)
// GENERATED/FROM-LST/N2 R: +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 50000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036004334151031
    emit_word(W_0972, f);
    // --- WORD 0973 @ 011715 ---
// GENERATED/FROM-LST v3v4.lst:2070 N_GEN 1930 КОМАНДА 07 000 0000 ЗП
// ЯЧКАТ-В1(М7)
// GENERATED/FROM-LST v3v4.lst:2071 N_GEN 1931 КОМАНДА 07 30 0000 ПБ
// ФОРС2-В1(М7)
// GENERATED/FROM-LST/N2 L: +В1К/ЯЧКАТ=011031 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +В1К/ФОРС2=010433 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400103137000433
    emit_word(W_0973, f);
    // === SECTION: .S2 ===
    // --- WORD 0974 @ 011716 ---
// GENERATED/FROM-LST v3v4.lst:2076 N_GEN 1936 КОМАНДА 07 010 0000 СЧ
// АВЫБОР-В1К(М7)
// GENERATED/FROM-LST v3v4.lst:2077 N_GEN 1937 КОМАНДА 00 036 0057  СДА   64-17
// GENERATED/FROM-LST/N2 L: +В1К/АВЫБОР=011015 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410101500360057
    emit_word(W_0974, f);
    // --- WORD 0975 @ 011717 ---
// GENERATED/FROM-LST v3v4.lst:2078 N_GEN 1938 КОМАНДА 01 011 1720 11720 И
// М38В17
// GENERATED/FROM-LST v3v4.lst:2079 N_GEN 1939 КОМАНДА 01 30 01660 11660 ПБ
// ИЗФМД
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0411172007001660
    emit_word(W_0975, f);
    // === SECTION: М38В17 ===
    // --- WORD 0976 @ 011720 ---
// GENERATED/FROM-LST v3v4.lst:2080 N_GEN 1940 КОМАНДА 7774000000 000000 М38В17
// КОНД М38В’1777’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7774000000000000
    emit_word(W_0976, f);
    // === SECTION: ПУСКАЧ ===
    // --- WORD 0977 @ 011721 ---
// GENERATED/FROM-LST v3v4.lst:2081 N_GEN 1941 КОМАНДА 1363146112 420067 ПУСКАЧ
// КОНД П’ПУСКАЧ’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1363146112420067
    emit_word(W_0977, f);
    // === SECTION: КЛПУСК ===
    // --- WORD 0978 @ 011722 ---
// GENERATED/FROM-LST v3v4.lst:2082 N_GEN 1942 КОМАНДА 0000000000 000000 КЛПУСК
// КОНД В’0’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0978, f);
    // === SECTION: КСБРМБ ===
    // --- WORD 0979 @ 011723 ---
// GENERATED/FROM-LST v3v4.lst:2083 N_GEN 1943 КОМАНДА 0003700370 000000 КСБРМБ
// КОНД М21В’370037’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0003700370000000
    emit_word(W_0979, f);
    // --- WORD 0980 @ 011724 ---
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1763747717637477
    emit_word(W_0980, f);
    // --- WORD 0981 @ 011725 ---
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0320641503206415
    emit_word(W_0981, f);
    // --- WORD 0982 @ 011726 ---
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000115
    emit_word(W_0982, f);
    // --- WORD 0983 @ 011727 ---
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000102
    emit_word(W_0983, f);
    // --- WORD 0984 @ 011730 ---
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000063
    emit_word(W_0984, f);
    // --- WORD 0985 @ 011731 ---
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777777774000000
    emit_word(W_0985, f);
    // --- WORD 0986 @ 011732 ---
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777774003777777
    emit_word(W_0986, f);
    // --- WORD 0987 @ 011733 ---
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777777777777750
    emit_word(W_0987, f);
    // --- WORD 0988 @ 011734 ---
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7774500000000000
    emit_word(W_0988, f);
    // --- WORD 0989 @ 011735 ---
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777777407777777
    emit_word(W_0989, f);
    // === SECTION: Е33П48 ===
    // --- WORD 0990 @ 011736 ---
// GENERATED/FROM-LST v3v4.lst:2097 N_GEN 1945 КОМАНДА 7777740000 000000 Е33П48
// КОНД М32Х’ФФФФ’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777740000000000
    emit_word(W_0990, f);
    // === SECTION: КМЛ ===
    // --- WORD 0991 @ 011737 ---
// GENERATED/FROM-LST v3v4.lst:2098 N_GEN 1946 КОМАНДА 5777740000 000000 КМЛ
// КОНД М32В’137777’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 5777740000000000
    emit_word(W_0991, f);
    // --- WORD 0992 @ 011740 ---
// GENERATED/FROM-LST v3v4.lst:2099 N_GEN 1947 КОМАНДА 0000027777 600000 КОНД
// М16В’137777’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000027777600000
    emit_word(W_0992, f);
    // --- WORD 0993 @ 011741 ---
// GENERATED/FROM-LST v3v4.lst:2100 N_GEN 1948 КОМАНДА 0000000000 137777 КОНД
// В’137777’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000137777
    emit_word(W_0993, f);
    // --- WORD 0994 @ 011742 ---
// GENERATED/FROM-LST v3v4.lst:2102 N_GEN 1950 КОМАНДА 0000000010 227453 КОНД
// П’БПЛ’ 1
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000010227453
    emit_word(W_0994, f);
    // --- WORD 0995 @ 011743 ---
// GENERATED/FROM-LST v3v4.lst:2103 N_GEN 1951 КОМАНДА 0000000010 221457 КОНД
// П’БГП’ 2
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000010221457
    emit_word(W_0995, f);
    // --- WORD 0996 @ 011744 ---
// GENERATED/FROM-LST v3v4.lst:2104 N_GEN 1952 КОМАНДА 0000000010 227450 КОНД
// П’БПИ’ 3
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000010227450
    emit_word(W_0996, f);
    // --- WORD 0997 @ 011745 ---
// GENERATED/FROM-LST v3v4.lst:2105 N_GEN 1953 КОМАНДА 0000000010 220066 КОНД
// П’БАЦ’ 4
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000010220066
    emit_word(W_0997, f);
    // --- WORD 0998 @ 011746 ---
// GENERATED/FROM-LST v3v4.lst:2106 N_GEN 1954 КОМАНДА 0000004110 033040 КОНД
// П’БАЦА’ 5
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000004110033040
    emit_word(W_0998, f);
    // === SECTION: СЗП ===
    // --- WORD 0999 @ 011747 ---
// GENERATED/FROM-LST v3v4.lst:2107 N_GEN 1955 КОМАНДА 0000000000 023457 СЗП
// КОНД П’ЗП’ 6
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000023457
    emit_word(W_0999, f);
    // === SECTION: СWR ===
    // --- WORD 1000 @ 011750 ---
// GENERATED/FROM-LST v3v4.lst:2108 N_GEN 1956 КОМАНДА 0000000000 045507 СWR
// КОНД П’WR’ 7
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000045507
    emit_word(W_1000, f);
    // === SECTION: П167 ===
    // --- WORD 1001 @ 011751 ---
// GENERATED/FROM-LST v3v4.lst:2110 N_GEN 1958 КОМАНДА 0000000000 000167 П167
// КОНД В’167’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000167
    emit_word(W_1001, f);
    // === SECTION: СВЯЗЬТ ===
    // --- WORD 1002 @ 011752 ---
// GENERATED/FROM-LST v3v4.lst:2111 N_GEN 1959 КОМАНДА 4631463146 314631 СВЯЗЬТ
// КОНД Х’999999999999’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4631463146314631
    emit_word(W_1002, f);
    // === SECTION: И14 ===
    // --- WORD 1003 @ 011753 ---
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1003, f);
    // === SECTION: ПРИЗАР ===
    // --- WORD 1004 @ 011754 ---
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1004, f);
    // === SECTION: О23П17 ===
    // --- WORD 1005 @ 011755 ---
// GENERATED/FROM-LST v3v4.lst:2114 N_GEN 1962 КОМАНДА 7777777700 177777 О23П17
// КОНД В’-1’М16В’377’
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777777700177777
    emit_word(W_1005, f);
    // === SECTION: ТИПАНУ ===
    // --- WORD 1006 @ 011756 ---
// GENERATED/FROM-LST: no v3v4.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1006, f);
    fclose(f);
    return 0;
}
