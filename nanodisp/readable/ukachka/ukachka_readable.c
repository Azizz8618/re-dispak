// ukachka_readable.c - editable C source for УКАЧКА (batchF).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/ukachka.lst
// SHA256 LST : b24e9daa2c3265246862d8b0486b3d340bcb1d386e05fd1c55c0cee08a37e326
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/ukachka.be
// SHA256 BE  : 306fd7ff6809a0f719656c979fc8d04029286e83042c5a1cc96b91513ea174c7
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/ukachka.be.tab
// SHA256 TAB : c002c5c902fcda8a90985bf96682ada56d51ce93b924f6da8b705ac4865b56bc
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/ukachka.from_nano.bin
// SHA256 REF : 790b2efd2f0cc63710654d2dfa35e864739cfb04f3c4f49ac31b5f673fcbdad5
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// ДЛИНА ПРОГ=00400 (256 words, 1536 bytes), base 010000(8), src 'ukachka'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: ukachka.lst / ukachka.be; owner/address from ukachka.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchF-port/ukachka.readable.c.bin";
static const char *SYM_SSTBD = "ССТБД"; // owner СОСТАВ; ukachka.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner СОСТАВ; ukachka.be ВНЕШ
static const char *SYM_INFSLP = "ИНФСЛП"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_EMBF = "ЕМБФ"; // owner СОСТАВ; ukachka.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_E36P25 = "Е36П25"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_NAPRMG = "НАПРМГ"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_ZUK = "ЗУК"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_SHKSVN = "ШКСВН"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_UKACHAY = "УКАЧАЙ"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_UKACHP = "УКАЧП"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_SHZNMBO = "ШЗНМБО"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_TMB = "ТМБ"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_TMD = "ТМД"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_SSYLKA = "ССЫЛКА"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_MBKUS = "МБКУС"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_ZOCH1B = "ЗОЧ1Б"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_SHSZPSCH = "ШСЗПСЧ"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_MSHG = "МШГ"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_RMR = "РМР"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_SMSHGP = "СМШГП"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_E47P1 = "Е47П1"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_E31P17 = "Е31П17"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_KOK = "КОК"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_BYAK = "БЯК"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_DUK = "ДУК"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_GRANB = "ГРАНЬБ"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_IV25 = "ИВ25"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_SHKNPP = "ШКНПП"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_KDD = "КДД"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_SHZPOMB = "ШЗПОМБ"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_TBD = "ТБД"; // owner СОСТАВ; ukachka.be ВНЕШ
static const char *SYM_BINOT2 = "БИНОТ2"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_GASHZAN = "ГАШЗАН"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_ZAKHZAN = "ЗАХЗАН"; // owner ДИСП70; ukachka.be ВНЕШ
static const char *SYM_FIZUR = "ФИЗУР"; // owner ВЗУ; ukachka.be ВНЕШ
static const char *SYM_ANVO9B = "АНВО9Б"; // owner ВЗУ; ukachka.be ВНЕШ
static const char *SYM_PKUSMD = "ПКУСМД"; // owner БОЭК1; ukachka.be ВНЕШ
static const char *SYM_OTBTD = "ОТБТД"; // owner БОЭК1; ukachka.be ВНЕШ
static const char *SYM_OTBTB = "ОТБТБ"; // owner БОЭК1; ukachka.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; ukachka.be ВНЕШ
static const char *SYM_UPRI = "УПРИ"; // owner ХЛАМ; ukachka.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; ukachka.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; ukachka.be ВНЕШ
static const char *SYM_AKTBD = "АКТБД"; // owner КИТ; ukachka.be ВНЕШ
static const char *SYM_RABMD = "РАБМД"; // owner ДИСКИ; ukachka.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0091 ukachka.lst:32 OBJECT 0140000000000000 [LST-PROVED]
static const char *TEXT_01 = "0^ _ _ _ _ _";
// N_GEN 0101 ukachka.lst:42 OBJECT 4000000000000000 [LST-PROVED]
static const char *TEXT_02 = "1 Р _ 2 _ 1";
// N_GEN 0128 ukachka.lst:69 OBJECT 0023000000400001 [LST-PROVED]
static const char *TEXT_03 = "_ 2^ ; ⏨ А^ I";
// N_GEN 0132 ukachka.lst:73 OBJECT 0010102604120102 [LST-TESTED]
static const char *TEXT_04 = "+ _ 3 2 А 1";
// N_GEN 0136 ukachka.lst:77 OBJECT 0240000300420001 [LST-PROVED]
static const char *TEXT_05 = "⏨ 0^ I 9 _ _";
// N_GEN 0140 ukachka.lst:83 OBJECT 0410010202200000 [LST-PROVED]
static const char *TEXT_06 = "_ ∧^ Б _ 1 Б";
// N_GEN 0151 ukachka.lst:97 OBJECT 0015044100000441 [LST-TESTED]
static const char *TEXT_07 = "_ 6 Ь ␤ _ Н";
// N_GEN 0162 ukachka.lst:108 OBJECT 0000307337000055 [LST-TESTED]
static const char *TEXT_08 = "_ 3^ М _ ∨^ ⩾";
// N_GEN 0172 ukachka.lst:118 OBJECT 0010145400150117 [LST-TESTED]
static const char *TEXT_09 = "_ 3 М _ 4^ D";
// N_GEN 0174 ukachka.lst:120 OBJECT 0000145400102077 [LST-TESTED]
static const char *TEXT_10 = "_ ;^ Л _ 4 D";
// N_GEN 0176 ukachka.lst:122 OBJECT 0011305300002077 [LST-TESTED]
static const char *TEXT_11 = "_ 0^ J _ ∧^ Ж";
// N_GEN 0178 ukachka.lst:124 OBJECT 0010010300150446 [LST-TESTED]
static const char *TEXT_12 = "_ 1 Ж _ 0^ J";
// N_GEN 0180 ukachka.lst:126 OBJECT 0000044600100103 [LST-TESTED]
static const char *TEXT_13 = "_ %^ Э^ _ 6 Э^";
// N_GEN 0182 ukachka.lst:128 OBJECT 0015327400003274 [LST-TESTED]
static const char *TEXT_14 = "/ 9 D 9 _ _";
// N_GEN 0184 ukachka.lst:130 OBJECT 0300447702200000 [LST-TESTED]
static const char *TEXT_15 = "Р А^ Й _ ;^ Ш";
// N_GEN 0192 ukachka.lst:139 OBJECT 1412005100113070 [LST-TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: ukachka.lst КОМАНДА/N ГЕН; ukachka.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 256 // ДЛИНА ПРОГ=00400
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000020_SSTBD = 16;
// 0000020(8) ССТБД owner СОСТАВ; ukachka.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner СОСТАВ; ukachka.be ВНЕШ
static const int A_000103_INFSLP = 67;
// 0000103(8) ИНФСЛП owner ДИСП70; ukachka.be ВНЕШ
static const int A_000133_EMBF = 91;
// 0000133(8) ЕМБФ owner СОСТАВ; ukachka.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; ukachka.be ВНЕШ
static const int A_000226_E36P25 = 150;
// 0000226(8) Е36П25 owner ДИСП70; ukachka.be ВНЕШ
static const int A_000234_NAPRMG = 156;
// 0000234(8) НАПРМГ owner ДИСП70; ukachka.be ВНЕШ
static const int A_000441_ZUK = 289;
// 0000441(8) ЗУК owner ДИСП70; ukachka.be ВНЕШ
static const int A_000446_SHKSVN = 294;
// 0000446(8) ШКСВН owner ДИСП70; ukachka.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; ukachka.be ВНЕШ
static const int A_000521_E48P43 = 337;
// 0000521(8) Е48П43 owner ДИСП70; ukachka.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; ukachka.be ВНЕШ
static const int A_001026_UKACHAY = 534;
// 0001026(8) УКАЧАЙ owner ДИСП70; ukachka.be ВНЕШ
static const int A_001027_UKACHP = 535;
// 0001027(8) УКАЧП owner ДИСП70; ukachka.be ВНЕШ
static const int A_001050_SHZNMBO = 552;
// 0001050(8) ШЗНМБО owner ДИСП70; ukachka.be ВНЕШ
static const int A_001130_TMB = 600;
// 0001130(8) ТМБ owner ДИСП70; ukachka.be ВНЕШ
static const int A_001131_TMD = 601;
// 0001131(8) ТМД owner ДИСП70; ukachka.be ВНЕШ
static const int A_001170_SSYLKA = 632;
// 0001170(8) ССЫЛКА owner ДИСП70; ukachka.be ВНЕШ
static const int A_001237_MBKUS = 671;
// 0001237(8) МБКУС owner ДИСП70; ukachka.be ВНЕШ
static const int A_001335_ZOCH1B = 733;
// 0001335(8) ЗОЧ1Б owner ДИСП70; ukachka.be ВНЕШ
static const int A_001344_SHSZPSCH = 740;
// 0001344(8) ШСЗПСЧ owner ДИСП70; ukachka.be ВНЕШ
static const int A_001454_MSHG = 812;
// 0001454(8) МШГ owner ДИСП70; ukachka.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; ukachka.be ВНЕШ
static const int A_002215_RMR = 1165;
// 0002215(8) РМР owner ДИСП70; ukachka.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; ukachka.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; ukachka.be ВНЕШ
static const int A_002337_SMSHGP = 1247;
// 0002337(8) СМШГП owner ДИСП70; ukachka.be ВНЕШ
static const int A_003053_E47P1 = 1579;
// 0003053(8) Е47П1 owner ДИСП70; ukachka.be ВНЕШ
static const int A_003070_E31P17 = 1592;
// 0003070(8) Е31П17 owner ДИСП70; ukachka.be ВНЕШ
static const int A_003072_KOK = 1594;
// 0003072(8) КОК owner ДИСП70; ukachka.be ВНЕШ
static const int A_003073_BYAK = 1595;
// 0003073(8) БЯК owner ДИСП70; ukachka.be ВНЕШ
static const int A_003121_DUK = 1617;
// 0003121(8) ДУК owner ДИСП70; ukachka.be ВНЕШ
static const int A_003232_GRANB = 1690;
// 0003232(8) ГРАНЬБ owner ДИСП70; ukachka.be ВНЕШ
static const int A_003267_IV25 = 1719;
// 0003267(8) ИВ25 owner ДИСП70; ukachka.be ВНЕШ
static const int A_003274_SHKNPP = 1724;
// 0003274(8) ШКНПП owner ДИСП70; ukachka.be ВНЕШ
static const int A_003363_KDD = 1779;
// 0003363(8) КДД owner ДИСП70; ukachka.be ВНЕШ
static const int A_003763_SHZPOMB = 2035;
// 0003763(8) ШЗПОМБ owner ДИСП70; ukachka.be ВНЕШ
static const int A_004000_TBD = 2048;
// 0004000(8) ТБД owner СОСТАВ; ukachka.be ВНЕШ
static const int A_004477_BINOT2 = 2367;
// 0004477(8) БИНОТ2 owner ДИСП70; ukachka.be ВНЕШ
static const int A_004607_GASHZAN = 2439;
// 0004607(8) ГАШЗАН owner ДИСП70; ukachka.be ВНЕШ
static const int A_004623_ZAKHZAN = 2451;
// 0004623(8) ЗАХЗАН owner ДИСП70; ukachka.be ВНЕШ
static const int A_005203_FIZUR = 2691;
// 0005203(8) ФИЗУР owner ВЗУ; ukachka.be ВНЕШ
static const int A_006433_ANVO9B = 3355;
// 0006433(8) АНВО9Б owner ВЗУ; ukachka.be ВНЕШ
static const int A_017005_PKUSMD = 7685;
// 0017005(8) ПКУСМД owner БОЭК1; ukachka.be ВНЕШ
static const int A_017023_OTBTD = 7699;
// 0017023(8) ОТБТД owner БОЭК1; ukachka.be ВНЕШ
static const int A_017033_OTBTB = 7707;
// 0017033(8) ОТБТБ owner БОЭК1; ukachka.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; ukachka.be ВНЕШ
static const int A_066655_UPRI = 28077;
// 0066655(8) УПРИ owner ХЛАМ; ukachka.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; ukachka.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; ukachka.be ВНЕШ
static const int A_072354_AKTBD = 29932;
// 0072354(8) АКТБД owner КИТ; ukachka.be ВНЕШ
static const int A_073430_RABMD = 30488;
// 0073430(8) РАБМД owner ДИСКИ; ukachka.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0090 ukachka.lst:31 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0091 ukachka.lst:32 OBJECT 0140000000000000 [LST-PROVED]
static const long long W_0002 = 0;
// N_GEN 0092 ukachka.lst:33 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0003 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0004 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0005 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0006 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0007 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0008 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0009 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0010 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0011 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0012 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0013 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0014 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0015 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0016 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0017 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0018 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0019 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0020 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0021 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0022 = 0;
// N_GEN 0093 ukachka.lst:34 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0023 = 0;
// N_GEN 0094 ukachka.lst:35 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0024 = 17317308137472;
// N_GEN 0095 ukachka.lst:36 OBJECT 0374000000000000 [LST-PROVED]
static const long long W_0025 = 0;
// N_GEN 0096 ukachka.lst:37 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0026 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0027 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0028 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0029 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0030 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0031 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0032 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0033 = 140737488355328;
// N_GEN 0101 ukachka.lst:42 OBJECT 4000000000000000 [LST-PROVED]
static const long long W_0034 = 0;
// N_GEN ukachka.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0035 = 0;
// N_GEN 0103 ukachka.lst:44 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0036 = 0;
// N_GEN 0104 ukachka.lst:45 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0037 = 0;
// N_GEN 0105 ukachka.lst:46 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0038 = 0;
// N_GEN 0106 ukachka.lst:47 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0039 = 0;
// N_GEN 0107 ukachka.lst:48 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0040 = 549763154175;
// N_GEN 0108 ukachka.lst:49 OBJECT 0010000034000377 [LST-PROVED]
static const long long W_0041 = 123145880076323;
// N_GEN 0110 ukachka.lst:51 OBJECT 3400004234000043 [LST-PROVED]
static const long long W_0042 = 123145963962393;
// N_GEN 0112 ukachka.lst:53 OBJECT 3400004734000031 [LST-PROVED]
static const long long W_0043 = 123145671442542;
// N_GEN 0114 ukachka.lst:55 OBJECT 3400002600100156 [LST-PROVED]
static const long long W_0044 = 240164597959059;
// N_GEN 0116 ukachka.lst:57 OBJECT 6646665543104623 [LST-TESTED] N2 L:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0045 = 558722908386;
// N_GEN 0126 ukachka.lst:67 OBJECT 0010102636600342 [LST-TESTED] N2 L:
// +ДИСП70/УКАЧАЙ=001026 +extra 00000
static const long long W_0046 = 1305670189057;
// N_GEN 0128 ukachka.lst:69 OBJECT 0023000000400001 [LST-PROVED]
static const long long W_0047 = 550887227647;
// N_GEN 0130 ukachka.lst:71 OBJECT 0010010334000377 [LST-PROVED]
static const long long W_0048 = 558715936834;
// N_GEN 0132 ukachka.lst:73 OBJECT 0010102604120102 [LST-TESTED] N2 L:
// +ДИСП70/УКАЧАЙ=001026 +extra 00000
static const long long W_0049 = 8959160323;
// N_GEN 0134 ukachka.lst:75 OBJECT 0000102600370003 [LST-TESTED] N2 L:
// +ДИСП70/УКАЧАЙ=001026 +extra 00000
static const long long W_0050 = 10995166748673;
// N_GEN 0136 ukachka.lst:77 OBJECT 0240000300420001 [LST-PROVED]
static const long long W_0051 = 692990967861;
// N_GEN 0138 ukachka.lst:81 OBJECT 0012053136600065 [LST-TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 20000
static const long long W_0052 = 18143049744384;
// N_GEN 0140 ukachka.lst:83 OBJECT 0410010202200000 [LST-PROVED]
static const long long W_0053 = 123145957212160;
// N_GEN 0141 ukachka.lst:85 OBJECT 3400004702200000 [LST-PROVED]
static const long long W_0054 = 4966113607702;
// N_GEN 0142 ukachka.lst:87 OBJECT 0110210334000026 [LST-TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0055 = 123145722331136;
// N_GEN 0144 ukachka.lst:89 OBJECT 3400003102200000 [LST-PROVED]
static const long long W_0056 = 135790961394755;
// N_GEN 0145 ukachka.lst:91 OBJECT 3670011401102103 [LST-TESTED] N2 R:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0057 = 123832874270774;
// N_GEN 0147 ukachka.lst:93 OBJECT 3412002636700066 [LST-PROVED]
static const long long W_0058 = 11012353851431;
// N_GEN 0149 ukachka.lst:95 OBJECT 0240200334100047 [LST-PROVED]
static const long long W_0059 = 898201813281;
// N_GEN 0151 ukachka.lst:97 OBJECT 0015044100000441 [LST-TESTED] N2 L:
// +ДИСП70/ЗУК=000441 +extra 50000
static const long long W_0060 = 123695636643885;
// N_GEN 0160 ukachka.lst:106 OBJECT 3410004236700055 [LST-PROVED]
static const long long W_0061 = 26767786029;
// N_GEN 0162 ukachka.lst:108 OBJECT 0000307337000055 [LST-TESTED] N2 L:
// +ДИСП70/БЯК=003073 +extra 00000
static const long long W_0062 = 551615760775;
// N_GEN 0164 ukachka.lst:110 OBJECT 0010015667104607 [LST-TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0063 = 563378966607;
// N_GEN 0172 ukachka.lst:118 OBJECT 0010145400150117 [LST-TESTED] N2 L:
// +ДИСП70/МШГ=001454 +extra 00000
static const long long W_0064 = 13623133247;
// N_GEN 0174 ukachka.lst:120 OBJECT 0000145400102077 [LST-TESTED] N2 L:
// +ДИСП70/МШГ=001454 +extra 00000
static const long long W_0065 = 644966515775;
// N_GEN 0176 ukachka.lst:122 OBJECT 0011305300002077 [LST-TESTED] N2 L:
// +ДИСП70/Е47П1=003053 +extra 10000
static const long long W_0066 = 550879940902;
// N_GEN 0178 ukachka.lst:124 OBJECT 0010010300150446 [LST-TESTED] N2 R:
// +ДИСП70/ШКСВН=000446 +extra 50000
static const long long W_0067 = 4932534339;
// N_GEN 0180 ukachka.lst:126 OBJECT 0000044600100103 [LST-TESTED] N2 L:
// +ДИСП70/ШКСВН=000446 +extra 00000
static const long long W_0068 = 922277119676;
// N_GEN 0182 ukachka.lst:128 OBJECT 0015327400003274 [LST-TESTED] N2 L:
// +ДИСП70/ШКНПП=003274 +extra 50000
static const long long W_0069 = 13233851793408;
// N_GEN 0184 ukachka.lst:130 OBJECT 0300447702200000 [LST-TESTED] N2 L:
// +ДИСП70/БИНОТ2=004477 +extra 00000
static const long long W_0070 = 2336630104112;
// N_GEN 0185 ukachka.lst:132 OBJECT 0042001200360060 [LST-TESTED] N2 R:
// +literal 00100 -СОСТАВ/ССТБД=000020 +extra 60000
static const long long W_0071 = 53464440804920;
// N_GEN 0192 ukachka.lst:139 OBJECT 1412005100113070 [LST-TESTED] N2 L:
// +СОСТАВ/ШЗНМБ=000051 +extra 20000
static const long long W_0072 = 53464443912233;
// N_GEN 0194 ukachka.lst:141 OBJECT 1412005114000051 [LST-TESTED] N2 L:
// +СОСТАВ/ШЗНМБ=000051 +extra 20000
static const long long W_0073 = 136341472477184;
// N_GEN 0196 ukachka.lst:143 OBJECT 3700017102200000 [LST-PROVED]
static const long long W_0074 = 123695479693379;
// N_GEN 0197 ukachka.lst:147 OBJECT 3410003110120103 [LST-PROVED]
static const long long W_0075 = 123145729867832;
// N_GEN 0204 ukachka.lst:154 OBJECT 3400003137000070 [LST-PROVED]
static const long long W_0076 = 1307649900546;
// N_GEN 0206 ukachka.lst:156 OBJECT 0023016600400002 [LST-TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0077 = 81363862586515;
// N_GEN 0214 ukachka.lst:164 OBJECT 2240000010102223 [LST-TESTED] N2 R:
// +ДИСП70/ТУСП=002223 +extra 00000
static const long long W_0078 = 2199076765737;
// N_GEN 0216 ukachka.lst:166 OBJECT 0040000314100051 [LST-TESTED] N2 R:
// +СОСТАВ/ШЗНМБ=000051 +extra 00000
static const long long W_0079 = 2062927069184;
// N_GEN 0218 ukachka.lst:168 OBJECT 0036012002200000 [LST-TESTED] N2 L:
// +literal 00100 +СОСТАВ/ССТБД=000020 +extra 60000
static const long long W_0080 = 620463063114;
// N_GEN 0221 ukachka.lst:172 OBJECT 0011016636600112 [LST-TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0081 = 2199107429612;
// N_GEN 0230 ukachka.lst:181 OBJECT 0040000501062354 [LST-TESTED] N2 R:
// +КИТ/АКТБД=072354 +extra 60000
static const long long W_0082 = 135792370524165;
// N_GEN 0232 ukachka.lst:183 OBJECT 3670024000420005 [LST-PROVED]
static const long long W_0083 = 345510109253;
// N_GEN 0234 ukachka.lst:185 OBJECT 0005016200360105 [LST-PROVED]
static const long long W_0084 = 371958939808;
// N_GEN 0236 ukachka.lst:187 OBJECT 0005323236600240 [LST-TESTED] N2 L:
// +ДИСП70/ГРАНЬБ=003232 +extra 50000
static const long long W_0085 = 11012346512607;
// N_GEN 0238 ukachka.lst:189 OBJECT 0240200300102337 [LST-TESTED] N2 R:
// +ДИСП70/СМШГП=002337 +extra 00000
static const long long W_0086 = 35803978792998;
// N_GEN 0249 ukachka.lst:200 OBJECT 1011010334000046 [LST-PROVED]
static const long long W_0087 = 708115956959;
// N_GEN 0251 ukachka.lst:202 OBJECT 0012233700002337 [LST-TESTED] N2 L:
// +ДИСП70/СМШГП=002337 +extra 20000
static const long long W_0088 = 10995172573183;
// N_GEN 0253 ukachka.lst:204 OBJECT 0240000326577777 [LST-PROVED]
static const long long W_0089 = 2336546132301;
// N_GEN 0255 ukachka.lst:206 OBJECT 0042000500110515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0090 = 2199207944197;
// N_GEN 0257 ukachka.lst:208 OBJECT 0040001300420005 [LST-PROVED]
static const long long W_0091 = 2062037356700;
// N_GEN 0259 ukachka.lst:212 OBJECT 0036003300210234 [LST-TESTED] N2 R:
// +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0092 = 757179875364;
// N_GEN 0261 ukachka.lst:214 OBJECT 0013011334000044 [LST-PROVED]
static const long long W_0093 = 2336646881342;
// N_GEN 0263 ukachka.lst:216 OBJECT 0042001300360076 [LST-PROVED]
static const long long W_0094 = 124039259541595;
// N_GEN 0265 ukachka.lst:218 OBJECT 3415004400150133 [LST-TESTED] N2 R:
// +СОСТАВ/ЕМБФ=000133 +extra 50000
static const long long W_0095 = 894980640864;
// N_GEN 0267 ukachka.lst:220 OBJECT 0015014100150140 [LST-PROVED]
static const long long W_0096 = 123145913630754;
// N_GEN 0269 ukachka.lst:222 OBJECT 3400004434000042 [LST-PROVED]
static const long long W_0097 = 133044846231552;
// N_GEN 0271 ukachka.lst:224 OBJECT 3620035263100000 [LST-PROVED]
static const long long W_0098 = 133044588281856;
// N_GEN 0273 ukachka.lst:226 OBJECT 3620033333100000 [LST-PROVED]
static const long long W_0099 = 135242564863642;
// N_GEN 0275 ukachka.lst:228 OBJECT 3660023502303232 [LST-TESTED] N2 R:
// +ДИСП70/ГРАНЬБ=003232 +extra 00000
static const long long W_0100 = 275426891595776;
// N_GEN 0277 ukachka.lst:230 OBJECT 7647772202200000 [LST-PROVED]
static const long long W_0101 = 264442579555368;
// N_GEN 0278 ukachka.lst:232 OBJECT 7410112601112050 [LST-TESTED] N2 L:
// +ДИСП70/ШЗНМБО=001050 +literal 00056 +extra 00000
static const long long W_0102 = 135791438790757;
// N_GEN 0286 ukachka.lst:240 OBJECT 3670015036200145 [LST-PROVED]
static const long long W_0103 = 280925221781504;
// N_GEN 0288 ukachka.lst:242 OBJECT 7770000003300000 [LST-PROVED]
static const long long W_0104 = 1307649900557;
// N_GEN 0290 ukachka.lst:244 OBJECT 0023016600400015 [LST-TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0105 = 559838941298;
// N_GEN 0298 ukachka.lst:252 OBJECT 0010113100050162 [LST-TESTED] N2 L:
// +ДИСП70/ТМД=001131 +extra 00000
static const long long W_0106 = 10098868822;
// N_GEN 0300 ukachka.lst:254 OBJECT 0000113174101126 [LST-TESTED] N2 L:
// +ДИСП70/ТМД=001131 +extra 00000
static const long long W_0107 = 229386753147478;
// N_GEN 0302 ukachka.lst:256 OBJECT 6412010374001126 [LST-TESTED] N2 R:
// +ДИСП70/ШЗНМБО=001050 +literal 00056 +extra 00000
static const long long W_0108 = 275428435099648;
// N_GEN 0304 ukachka.lst:258 OBJECT 7650005602200000 [LST-PROVED]
static const long long W_0109 = 2336714522627;
// N_GEN 0306 ukachka.lst:261 OBJECT 0042001702400003 [LST-PROVED]
static const long long W_0110 = 10995166646386;
// N_GEN 0308 ukachka.lst:263 OBJECT 0240000300110162 [LST-PROVED]
static const long long W_0111 = 2199224721423;
// N_GEN 0310 ukachka.lst:265 OBJECT 0040001400420017 [LST-PROVED]
static const long long W_0112 = 2062581497893;
// N_GEN 0312 ukachka.lst:267 OBJECT 0036007334000045 [LST-PROVED]
static const long long W_0113 = 2336680358002;
// N_GEN 0314 ukachka.lst:269 OBJECT 0042001500130162 [LST-PROVED]
static const long long W_0114 = 123901837443082;
// N_GEN 0316 ukachka.lst:271 OBJECT 3413004500400012 [LST-PROVED]
static const long long W_0115 = 123145923724291;
// N_GEN 0318 ukachka.lst:273 OBJECT 3400004502402003 [LST-PROVED]
static const long long W_0116 = 133042086477824;
// N_GEN 0320 ukachka.lst:277 OBJECT 3620010623400000 [LST-PROVED]
static const long long W_0117 = 11012333930495;
// N_GEN 0322 ukachka.lst:279 OBJECT 0240200220103777 [LST-TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_0118 = 11012346517050;
// N_GEN 0325 ukachka.lst:281 OBJECT 0240200300113072 [LST-TESTED] N2 R:
// +ДИСП70/КОК=003072 +extra 10000
static const long long W_0119 = 124039276921858;
// N_GEN 0329 ukachka.lst:284 OBJECT 3415004502402002 [UNVERIFIED]
static const long long W_0120 = 70403087728640;
// N_GEN 0331 ukachka.lst:285 OBJECT 2000377702200000 [LST-TESTED] N2 L:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_0121 = 11012334979072;
// N_GEN 0333 ukachka.lst:288 OBJECT 0240200224104000 [LST-TESTED] N2 R:
// +СОСТАВ/ТБД=004000 +extra 00000
static const long long W_0122 = 11012346517235;
// N_GEN 0336 ukachka.lst:290 OBJECT 0240200300113363 [LST-TESTED] N2 R:
// +ДИСП70/КДД=003363 +extra 10000
static const long long W_0123 = 123145923724290;
// N_GEN 0340 ukachka.lst:293 OBJECT 3400004502402002 [UNVERIFIED]
static const long long W_0124 = 88682489972736;
// N_GEN 0342 ukachka.lst:294 OBJECT 2412400024004000 [LST-TESTED] N2 L:
// +СОСТАВ/ТБД=004000 +extra 20000
static const long long W_0125 = 176505959875587;
// N_GEN 0345 ukachka.lst:297 OBJECT 5010377702402003 [UNVERIFIED]
static const long long W_0126 = 923199907571;
// N_GEN 0347 ukachka.lst:298 OBJECT 0015336300123363 [LST-TESTED] N2 L:
// +ДИСП70/КДД=003363 +extra 50000
static const long long W_0127 = 124039276921858;
// N_GEN 0350 ukachka.lst:301 OBJECT 3415004502402002 [UNVERIFIED]
static const long long W_0128 = 175956204061699;
// N_GEN 0353 ukachka.lst:303 OBJECT 5000377702402003 [UNVERIFIED]
static const long long W_0129 = 2336546140274;
// N_GEN 0355 ukachka.lst:304 OBJECT 0042000500130162 [LST-PROVED]
static const long long W_0130 = 2062392795178;
// N_GEN 0357 ukachka.lst:306 OBJECT 0036006014120052 [LST-TESTED] N2 L:
// +literal 00100 -СОСТАВ/ССТБД=000020 +extra 60000
static const long long W_0131 = 645192712327;
// N_GEN 0359 ukachka.lst:308 OBJECT 0011307036700207 [LST-TESTED] N2 L:
// +ДИСП70/Е31П17=003070 +extra 10000
static const long long W_0132 = 2336630104112;
// N_GEN 0361 ukachka.lst:310 OBJECT 0042001200360060 [LST-TESTED] N2 R:
// +literal 00100 -СОСТАВ/ССТБД=000020 +extra 60000
static const long long W_0133 = 53464457582136;
// N_GEN 0363 ukachka.lst:312 OBJECT 1412005200113070 [LST-TESTED] N2 L:
// +СОСТАВ/ШЗНМБ=000051 +literal 00001 +extra 20000
static const long long W_0134 = 53464460689450;
// N_GEN 0365 ukachka.lst:314 OBJECT 1412005214000052 [LST-TESTED] N2 L:
// +СОСТАВ/ШЗНМБ=000051 +literal 00001 +extra 20000
static const long long W_0135 = 10995173982243;
// N_GEN 0368 ukachka.lst:317 OBJECT 0240000334100043 [LST-PROVED]
static const long long W_0136 = 135793242939407;
// N_GEN 0370 ukachka.lst:319 OBJECT 3670032400420017 [LST-PROVED]
static const long long W_0137 = 371951001659;
// N_GEN 0372 ukachka.lst:321 OBJECT 0005323200360073 [LST-TESTED] N2 L:
// +ДИСП70/ГРАНЬБ=003232 +extra 50000
static const long long W_0138 = 2199288696847;
// N_GEN 0374 ukachka.lst:323 OBJECT 0040001764450017 [LST-PROVED]
static const long long W_0139 = 2336713990184;
// N_GEN 0376 ukachka.lst:325 OBJECT 0042001700360050 [LST-PROVED]
static const long long W_0140 = 5184435519524;
// N_GEN 0378 ukachka.lst:327 OBJECT 0113343034000044 [LST-TESTED] N2 L:
// +ДИСКИ/РАБМД=073430 +extra 30000
static const long long W_0141 = 551615760775;
// N_GEN 0380 ukachka.lst:329 OBJECT 0010015667104607 [LST-TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0142 = 133044588281856;
// N_GEN 0382 ukachka.lst:331 OBJECT 3620033333100000 [LST-PROVED]
static const long long W_0143 = 135792117456403;
// N_GEN 0384 ukachka.lst:333 OBJECT 3670022073117023 [LST-TESTED] N2 R:
// +БОЭК1/ОТБТД=017023 +extra 00000
static const long long W_0144 = 551615760787;
// N_GEN 0387 ukachka.lst:336 OBJECT 0010015667104623 [LST-TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0145 = 2336546218053;
// N_GEN 0389 ukachka.lst:338 OBJECT 0042000500360105 [LST-PROVED]
static const long long W_0146 = 2199094592040;
// N_GEN 0391 ukachka.lst:342 OBJECT 0040000420101050 [LST-TESTED] N2 R:
// +ДИСП70/ШЗНМБО=001050 +extra 00000
static const long long W_0147 = 194408527954472;
// N_GEN 0393 ukachka.lst:344 OBJECT 5415010320001050 [LST-TESTED] N2 R:
// +ДИСП70/ШЗНМБО=001050 +extra 00000
static const long long W_0148 = 550887272703;
// N_GEN 0395 ukachka.lst:346 OBJECT 0010010334130377 [LST-PROVED]
static const long long W_0149 = 123149580534360;
// N_GEN 0397 ukachka.lst:348 OBJECT 3400037700101130 [LST-TESTED] N2 R:
// +ДИСП70/ТМБ=001130 +extra 00000
static const long long W_0150 = 757826847320;
// N_GEN 0399 ukachka.lst:350 OBJECT 0013016200001130 [LST-TESTED] N2 R:
// +ДИСП70/ТМБ=001130 +extra 00000
static const long long W_0151 = 345467715738;
// N_GEN 0401 ukachka.lst:352 OBJECT 0005015736600232 [LST-PROVED]
static const long long W_0152 = 551668470294;
// N_GEN 0403 ukachka.lst:354 OBJECT 0010016200151026 [LST-TESTED] N2 R:
// +ДИСП70/УКАЧАЙ=001026 +extra 50000
static const long long W_0153 = 8959623168;
// N_GEN 0405 ukachka.lst:356 OBJECT 0000102602200000 [LST-TESTED] N2 L:
// +ДИСП70/УКАЧАЙ=001026 +extra 00000
static const long long W_0154 = 123695726895090;
// N_GEN 0407 ukachka.lst:359 OBJECT 3410004767117762 [LST-TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0155 = 570684395558;
// N_GEN 0410 ukachka.lst:362 OBJECT 0010233734150046 [LST-TESTED] N2 L:
// +ДИСП70/СМШГП=002337 +extra 00000
static const long long W_0156 = 20929314876;
// N_GEN 0412 ukachka.lst:364 OBJECT 0000233737000074 [LST-TESTED] N2 L:
// +ДИСП70/СМШГП=002337 +extra 00000
static const long long W_0157 = 99505819124959;
// N_GEN 0414 ukachka.lst:366 OBJECT 2650000100102337 [LST-TESTED] N2 R:
// +ДИСП70/СМШГП=002337 +extra 00000
static const long long W_0158 = 124039293043935;
// N_GEN 0416 ukachka.lst:368 OBJECT 3415004600002337 [LST-TESTED] N2 R:
// +ДИСП70/СМШГП=002337 +extra 00000
static const long long W_0159 = 136342126788608;
// N_GEN 0418 ukachka.lst:370 OBJECT 3700024002200000 [LST-PROVED]
static const long long W_0160 = 10995155109887;
// N_GEN 0419 ukachka.lst:372 OBJECT 0240000224103777 [LST-PROVED]
static const long long W_0161 = 10995171999748;
// N_GEN 0421 ukachka.lst:374 OBJECT 0240000324440004 [LST-PROVED]
static const long long W_0162 = 136340784611328;
// N_GEN 0423 ukachka.lst:376 OBJECT 3700012002200000 [LST-PROVED]
static const long long W_0163 = 123145889591296;
// N_GEN 0424 ukachka.lst:378 OBJECT 3400004300230000 [LST-PROVED]
static const long long W_0164 = 2199056843287;
// N_GEN 0433 ukachka.lst:387 OBJECT 0040000200101027 [LST-TESTED] N2 R:
// +ДИСП70/УКАЧП=001027 +extra 00000
static const long long W_0165 = 35872674152983;
// N_GEN 0435 ukachka.lst:389 OBJECT 1012010200001027 [LST-TESTED] N2 R:
// +ДИСП70/УКАЧП=001027 +extra 00000
static const long long W_0166 = 4966108401730;
// N_GEN 0437 ukachka.lst:391 OBJECT 0110210310110102 [LST-TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0167 = 135243688346200;
// N_GEN 0439 ukachka.lst:393 OBJECT 3660034000101130 [LST-TESTED] N2 R:
// +ДИСП70/ТМБ=001130 +extra 00000
static const long long W_0168 = 2062716436704;
// N_GEN 0441 ukachka.lst:395 OBJECT 0036010336600340 [LST-PROVED]
static const long long W_0169 = 10995169330322;
// N_GEN 0443 ukachka.lst:397 OBJECT 0240000312302222 [LST-TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0170 = 63771679260672;
// N_GEN 0445 ukachka.lst:399 OBJECT 1640000022400000 [LST-PROVED]
static const long long W_0171 = 53327001935952;
// N_GEN 0447 ukachka.lst:401 OBJECT 1410005100360120 [LST-TESTED] N2 L:
// +СОСТАВ/ШЗНМБ=000051 +extra 00000
static const long long W_0172 = 620463063264;
// N_GEN 0449 ukachka.lst:403 OBJECT 0011016636600340 [LST-TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0173 = 2199107429612;
// N_GEN 0451 ukachka.lst:407 OBJECT 0040000501062354 [LST-TESTED] N2 R:
// +КИТ/АКТБД=072354 +extra 60000
static const long long W_0174 = 135792655736837;
// N_GEN 0453 ukachka.lst:409 OBJECT 3670026100420005 [LST-PROVED]
static const long long W_0175 = 345510109253;
// N_GEN 0455 ukachka.lst:411 OBJECT 0005016200360105 [LST-PROVED]
static const long long W_0176 = 371958939828;
// N_GEN 0457 ukachka.lst:413 OBJECT 0005323236600264 [LST-TESTED] N2 L:
// +ДИСП70/ГРАНЬБ=003232 +extra 50000
static const long long W_0177 = 10995155109887;
// N_GEN 0460 ukachka.lst:416 OBJECT 0240000224103777 [LST-TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_0178 = 10995171999748;
// N_GEN 0463 ukachka.lst:418 OBJECT 0240000324440004 [LST-PROVED]
static const long long W_0179 = 90434906620076;
// N_GEN 0466 ukachka.lst:420 OBJECT 2444000437000254 [LST-PROVED]
static const long long W_0180 = 2336546115698;
// N_GEN 0468 ukachka.lst:422 OBJECT 0042000500050162 [LST-PROVED]
static const long long W_0181 = 123145906325146;
// N_GEN 0470 ukachka.lst:424 OBJECT 3400004400103232 [LST-TESTED] N2 R:
// +ДИСП70/ГРАНЬБ=003232 +extra 00000
static const long long W_0182 = 2062581522468;
// N_GEN 0472 ukachka.lst:426 OBJECT 0036007334060044 [LST-PROVED]
static const long long W_0183 = 2199274950989;
// N_GEN 0474 ukachka.lst:428 OBJECT 0040001700110515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0184 = 2199241498639;
// N_GEN 0476 ukachka.lst:430 OBJECT 0040001500420017 [LST-PROVED]
static const long long W_0185 = 2062255699736;
// N_GEN 0478 ukachka.lst:432 OBJECT 0036005001133430 [LST-TESTED] N2 R:
// +ДИСКИ/РАБМД=073430 +extra 30000
static const long long W_0186 = 894987927588;
// N_GEN 0480 ukachka.lst:434 OBJECT 0015014134000044 [LST-PROVED]
static const long long W_0187 = 53327445401636;
// N_GEN 0482 ukachka.lst:436 OBJECT 1410010334120044 [LST-TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0188 = 620999934129;
// N_GEN 0484 ukachka.lst:438 OBJECT 0011022636600261 [LST-TESTED] N2 L:
// +ДИСП70/Е36П25=000226 +extra 10000
static const long long W_0189 = 231172493475839;
// N_GEN 0486 ukachka.lst:440 OBJECT 6444001226577777 [LST-PROVED]
static const long long W_0190 = 551615760775;
// N_GEN 0488 ukachka.lst:442 OBJECT 0010015667104607 [LST-TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0191 = 133045134589952;
// N_GEN 0490 ukachka.lst:444 OBJECT 3620037377100000 [LST-PROVED]
static const long long W_0192 = 2336546218053;
// N_GEN 0492 ukachka.lst:446 OBJECT 0042000500360105 [LST-PROVED]
static const long long W_0193 = 2199232512219;
// N_GEN 0494 ukachka.lst:448 OBJECT 0040001436200333 [LST-PROVED]
static const long long W_0194 = 9895611760640;
// N_GEN 0496 ukachka.lst:451 OBJECT 0220000033100000 [LST-PROVED]
static const long long W_0195 = 135244191662190;
// N_GEN 0497 ukachka.lst:452 OBJECT 3660037600100156 [LST-PROVED]
static const long long W_0196 = 9895619103123;
// N_GEN 0499 ukachka.lst:455 OBJECT 0220000067104623 [LST-TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0197 = 178395996094464;
// N_GEN 0500 ukachka.lst:456 OBJECT 5044001576400000 [LST-PROVED]
static const long long W_0198 = 551668438682;
// N_GEN 0502 ukachka.lst:458 OBJECT 0010016200053232 [LST-TESTED] N2 R:
// +ДИСП70/ГРАНЬБ=003232 +extra 50000
static const long long W_0199 = 2199191617536;
// N_GEN 0504 ukachka.lst:460 OBJECT 0040001202200000 [LST-PROVED]
static const long long W_0200 = 264441807803432;
// N_GEN 0505 ukachka.lst:462 OBJECT 7410105001112050 [LST-TESTED] N2 L:
// +ДИСП70/ШЗНМБО=001050 +extra 00000
static const long long W_0201 = 135793124999169;
// N_GEN 0507 ukachka.lst:464 OBJECT 3670031476500001 [LST-PROVED]
static const long long W_0202 = 133044273905664;
// N_GEN 0509 ukachka.lst:466 OBJECT 3620031053700000 [LST-PROVED]
static const long long W_0203 = 47278991343771;
// N_GEN 0511 ukachka.lst:468 OBJECT 1257777737000233 [LST-PROVED]
static const long long W_0204 = 1307663548426;
// N_GEN 0513 ukachka.lst:472 OBJECT 0023016664440012 [LST-TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0205 = 2199241392728;
// N_GEN 0515 ukachka.lst:474 OBJECT 0040001500101130 [LST-TESTED] N2 R:
// +ДИСП70/ТМБ=001130 +extra 00000
static const long long W_0206 = 345509986904;
// N_GEN 0517 ukachka.lst:476 OBJECT 0005016200001130 [LST-TESTED] N2 R:
// +ДИСП70/ТМБ=001130 +extra 00000
static const long long W_0207 = 559838965874;
// N_GEN 0519 ukachka.lst:478 OBJECT 0010113100130162 [LST-TESTED] N2 L:
// +ДИСП70/ТМД=001131 +extra 00000
static const long long W_0208 = 10095723048;
// N_GEN 0521 ukachka.lst:480 OBJECT 0000113160101050 [LST-TESTED] N2 L:
// +ДИСП70/ТМД=001131 +extra 00000
static const long long W_0209 = 176816350298664;
// N_GEN 0523 ukachka.lst:482 OBJECT 5015010360001050 [LST-TESTED] N2 R:
// +ДИСП70/ШЗНМБО=001050 +extra 00000
static const long long W_0210 = 264441821175875;
// N_GEN 0525 ukachka.lst:484 OBJECT 7410105064120103 [LST-TESTED] N2 L:
// +ДИСП70/ШЗНМБО=001050 +extra 00000
static const long long W_0211 = 263892059816045;
// N_GEN 0527 ukachka.lst:486 OBJECT 7400105037000155 [LST-TESTED] N2 L:
// +ДИСП70/ШЗНМБО=001050 +extra 00000
static const long long W_0212 = 275427797008384;
// N_GEN 0529 ukachka.lst:488 OBJECT 7650001000100000 [LST-PROVED]
static const long long W_0213 = 123145889652751;
// N_GEN 0531 ukachka.lst:490 OBJECT 3400004300420017 [LST-PROVED]
static const long long W_0214 = 2061953470620;
// N_GEN 0533 ukachka.lst:492 OBJECT 0036002600210234 [LST-TESTED] N2 R:
// +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0215 = 123145906429965;
// N_GEN 0535 ukachka.lst:494 OBJECT 3400004400420015 [LST-PROVED]
static const long long W_0216 = 2062631882788;
// N_GEN 0537 ukachka.lst:496 OBJECT 0036007634150044 [LST-PROVED]
static const long long W_0217 = 894887264292;
// N_GEN 0539 ukachka.lst:498 OBJECT 0015013334000044 [LST-TESTED] N2 L:
// +СОСТАВ/ЕМБФ=000133 +extra 50000
static const long long W_0218 = 133044655226880;
// N_GEN 0541 ukachka.lst:500 OBJECT 3620033732400000 [LST-PROVED]
static const long long W_0219 = 576885228547;
// N_GEN 0544 ukachka.lst:503 OBJECT 0010312102402003 [LST-TESTED] N2 L:
// +ДИСП70/ДУК=003121 +extra 00000
static const long long W_0220 = 19552829476;
// N_GEN 0546 ukachka.lst:505 OBJECT 0000221534100044 [LST-TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0221 = 894979312259;
// N_GEN 0548 ukachka.lst:507 OBJECT 0015014073105203 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗУР=005203 +extra 00000
static const long long W_0222 = 687201845248;
// N_GEN 0550 ukachka.lst:509 OBJECT 0012000033000000 [LST-PROVED]
static const long long W_0223 = 135793459633691;
// N_GEN 0553 ukachka.lst:512 OBJECT 3670034073117033 [LST-TESTED] N2 R:
// +БОЭК1/ОТБТБ=017033 +extra 00000
static const long long W_0224 = 11012346512607;
// N_GEN 0555 ukachka.lst:514 OBJECT 0240200300102337 [LST-TESTED] N2 R:
// +ДИСП70/СМШГП=002337 +extra 00000
static const long long W_0225 = 36078832583903;
// N_GEN 0557 ukachka.lst:516 OBJECT 1015010200002337 [LST-TESTED] N2 R:
// +ДИСП70/СМШГП=002337 +extra 00000
static const long long W_0226 = 558739718307;
// N_GEN 0559 ukachka.lst:518 OBJECT 0010102736700243 [LST-TESTED] N2 L:
// +ДИСП70/УКАЧП=001027 +extra 00000
static const long long W_0227 = 123699336355907;
// N_GEN 0561 ukachka.lst:520 OBJECT 3410037700120103 [LST-PROVED]
static const long long W_0228 = 135240970437208;
// N_GEN 0563 ukachka.lst:522 OBJECT 3660007600101130 [LST-TESTED] N2 R:
// +ДИСП70/ТМБ=001130 +extra 00000
static const long long W_0229 = 2062716469310;
// N_GEN 0565 ukachka.lst:524 OBJECT 0036010336700076 [LST-PROVED]
static const long long W_0230 = 558714900594;
// N_GEN 0567 ukachka.lst:526 OBJECT 0010102600150162 [LST-TESTED] N2 L:
// +ДИСП70/УКАЧАЙ=001026 +extra 00000
static const long long W_0231 = 8959066112;
// N_GEN 0569 ukachka.lst:528 OBJECT 0000102600100000 [LST-TESTED] N2 L:
// +ДИСП70/УКАЧАЙ=001026 +extra 00000
static const long long W_0232 = 123145897639981;
// N_GEN 0571 ukachka.lst:530 OBJECT 3400004337000055 [LST-PROVED]
static const long long W_0233 = 551615760787;
// N_GEN 0573 ukachka.lst:532 OBJECT 0010015667104623 [LST-TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0234 = 240243274548227;
// N_GEN 0582 ukachka.lst:543 OBJECT 6647777702402003 [LST-PROVED]
static const long long W_0235 = 229260496797929;
// N_GEN 0584 ukachka.lst:545 OBJECT 6410133636200351 [LST-TESTED] N2 L:
// +ДИСП70/ЗОЧ1Б=001335 +literal 00001 +extra 00000
static const long long W_0236 = 257285721489408;
// N_GEN 0586 ukachka.lst:547 OBJECT 7240000002200000 [LST-PROVED]
static const long long W_0237 = 135244007211018;
// N_GEN 0587 ukachka.lst:549 OBJECT 3660036300400012 [LST-PROVED]
static const long long W_0238 = 2336495808626;
// N_GEN 0589 ukachka.lst:551 OBJECT 0042000200130162 [LST-PROVED]
static const long long W_0239 = 2061963928222;
// N_GEN 0591 ukachka.lst:553 OBJECT 0036002650121236 [LST-TESTED] N2 R:
// +ДИСП70/МБКУС=001237 -literal 00001 +extra 20000
static const long long W_0240 = 624137273589;
// N_GEN 0593 ukachka.lst:555 OBJECT 0011052136600365 [LST-TESTED] N2 L:
// +ДИСП70/Е48П43=000521 +extra 10000
static const long long W_0241 = 176482857030264;
// N_GEN 0595 ukachka.lst:557 OBJECT 5010123600111170 [LST-TESTED] N2 L:
// +ДИСП70/МБКУС=001237 -literal 00001 +extra 00000
static const long long W_0242 = 2063152709869;
// N_GEN 0597 ukachka.lst:559 OBJECT 0036013537000355 [LST-PROVED]
static const long long W_0243 = 133044864253952;
// N_GEN 0599 ukachka.lst:561 OBJECT 3620035367700000 [LST-PROVED]
static const long long W_0244 = 224300372656128;
// N_GEN 0601 ukachka.lst:563 OBJECT 6300000002200000 [LST-PROVED]
static const long long W_0245 = 551615760775;
// N_GEN 0609 ukachka.lst:572 OBJECT 0010015667104607 [LST-TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0246 = 248764958803639;
// N_GEN 0611 ukachka.lst:574 OBJECT 7044003300103267 [LST-TESTED] N2 R:
// +ДИСП70/ИВ25=003267 +extra 00000
static const long long W_0247 = 2199409755282;
// N_GEN 0613 ukachka.lst:576 OBJECT 0040002702302222 [LST-TESTED] N2 R:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0248 = 257285735612482;
// N_GEN 0615 ukachka.lst:578 OBJECT 7240000070100102 [LST-PROVED]
static const long long W_0249 = 905768338148;
// N_GEN 0617 ukachka.lst:580 OBJECT 0015134400001344 [LST-TESTED] N2 L:
// +ДИСП70/ШСЗПСЧ=001344 +extra 50000
static const long long W_0250 = 13250427682816;
// N_GEN 0619 ukachka.lst:582 OBJECT 0300643302200000 [LST-TESTED] N2 L:
// +ВЗУ/АНВО9Б=006433 +extra 00000
static const long long W_0251 = 133045133377536;
// N_GEN 0626 ukachka.lst:590 OBJECT 3620037372400000 [LST-PROVED]
static const long long W_0252 = 583897485387;
// N_GEN 0628 ukachka.lst:592 OBJECT 0010376300110113 [LST-TESTED] N2 L:
// +ДИСП70/ШЗПОМБ=003763 +extra 00000
static const long long W_0253 = 135793814019589;
// N_GEN 0630 ukachka.lst:594 OBJECT 3670036603017005 [LST-TESTED] N2 R:
// +БОЭК1/ПКУСМД=017005 +extra 00000
static const long long W_0254 = 99505827217585;
// N_GEN 0632 ukachka.lst:596 OBJECT 2650000137000261 [LST-PROVED]
static const long long W_0255 = 0;
// N_GEN 0634 ukachka.lst:598 OBJECT 0000000000000000 [LST-PROVED]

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
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "3^")) return 0x83;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ";")) return 0x16;
    if (!strcmp(tok, ";^")) return 0x96;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "D")) return 0x3f;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "J")) return 0x43;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Б")) return 0x21;
    if (!strcmp(tok, "Ж")) return 0x26;
    if (!strcmp(tok, "Й")) return 0x29;
    if (!strcmp(tok, "Л")) return 0x2b;
    if (!strcmp(tok, "М")) return 0x2c;
    if (!strcmp(tok, "Н")) return 0x2d;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Ш")) return 0x38;
    if (!strcmp(tok, "Ь")) return 0x3b;
    if (!strcmp(tok, "Э^")) return 0xbc;
    if (!strcmp(tok, "∧^")) return 0xd1;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "␤")) return 0x7c;
    if (!strcmp(tok, "⩾")) return 0x4f;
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
    // === SECTION: ∧ВS ===
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST ukachka.lst:31 N_GEN 0090 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE ukachka.be:2 УКАЧКА – УПРАВЛЕНИЕ ОТКАЧКОЙ ЗАДАЧ
// COMMENT-SOURCE ukachka.be:3 ПЕРИОДИЧЕСКИ ПРОВЕРЯЕТ ШКАЛУ УКАЧАЙ,
// COMMENT-SOURCE ukachka.be:4 ВЫПОЛНЯЕТ ОТКАЧКУ ЗАДАЧ НА МБ И РМД.
// COMMENT-SOURCE ukachka.be:5 ЗАПУСКАЕТСЯ ПО ТАЙМЕРУ (БУДИЛЬНИКУ).
// COMMENT-SOURCE ukachka.be:6 ИСПОЛЬЗУЕТ: М1, М2, М5-М7, М10, М12, М14-М17
// COMMENT-SOURCE ukachka.be:7 ВЫЗЫВАЕТ: ЗАХЗАН, ГАШЗАН, ТБУФ, ОТБТБ, ОТБТД,
// COMMENT-SOURCE ukachka.be:8 ФИЗОБМ, ФИЗУР, АНВО9Б
// COMMENT-SOURCE ukachka.be:10 АДРЕС ЗАГРУЗКИ
// COMMENT-SOURCE ukachka.be:11 ИСПОЛЬЗУЕТ М7
// COMMENT-SOURCE ukachka.be:15 СИМВОЛ УСЛОВНОЙ КОМПИЛЯЦИИ
// COMMENT-SOURCE ukachka.be:16 НАЧАЛЬНОЕ ЗНАЧЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST ukachka.lst:32 N_GEN 0091 КОМАНДА 0140000000 000000 КОНД
// М41В’3’
// COMMENT-SOURCE ukachka.be:17 КОНСТАНТА
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST ukachka.lst:33 N_GEN 0092 КОМАНДА 0000000000 000000 КОНД
// (20)В’0’
// COMMENT-SOURCE ukachka.be:18 20 НУЛЕЙ
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0021, f);
    // === SECTION: РЯ7 ===
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST ukachka.lst:34 N_GEN 0093 КОМАНДА 0000000000 000000 РЯ7
// КОНД В’0’
// COMMENT-SOURCE ukachka.be:19 КОПИЯ ШКАЛЫ ЗАДАЧ В РЕШЕНИИ
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // === SECTION: РЯ6 ===
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST ukachka.lst:35 N_GEN 0094 КОМАНДА 0000000000 000000 РЯ6
// КОНД В’0’
// COMMENT-SOURCE ukachka.be:20 ЗАРЕЗЕРВИРОВАНО
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // === SECTION: Е47П39 ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST ukachka.lst:36 N_GEN 0095 КОМАНДА 0374000000 000000 Е47П39
// КОНД М38В’77’
// COMMENT-SOURCE ukachka.be:21 МАСКА 47-39 РАЗРЯДОВ
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0374000000000000
    emit_word(W_0024, f);
    // === SECTION: РЯ ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST ukachka.lst:37 N_GEN 0096 КОМАНДА 0000000000 000000 РЯ
// КОНД В’0’
// COMMENT-SOURCE ukachka.be:22 ТЕКУЩАЯ ШКАЛА ЗАДАЧ В РЕШЕНИИ
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// COMMENT-SOURCE ukachka.be:23 ПАМЯТЬ ПОД КАЧКУ
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0026, f);
    // --- WORD 0027 @ 010033 ---
// COMMENT-SOURCE ukachka.be:24 ПРИПИСКА
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0028, f);
    // --- WORD 0029 @ 010035 ---
// COMMENT-SOURCE ukachka.be:26 4 СЛОВА ПОД БУФЕР
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST ukachka.lst:42 N_GEN 0101 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// COMMENT-SOURCE ukachka.be:27 ФЛАГ МБ
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_01, f);
    // === SECTION: КБЯК ===
    // --- WORD 0034 @ 010042 ---
// COMMENT-SOURCE ukachka.be:28 ПРИЗНАК ПОВТОРА ОБРАБОТКИ
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0034, f);
    // === SECTION: ПОД ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST ukachka.lst:44 N_GEN 0103 КОМАНДА 0000000000 000000 ПОД
// КОНД В’0’
// COMMENT-SOURCE ukachka.be:29 1=ПОДКАЧКА
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // === SECTION: РЯ2 ===
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST ukachka.lst:45 N_GEN 0104 КОМАНДА 0000000000 000000 РЯ2
// КОНД В’0’
// COMMENT-SOURCE ukachka.be:30 АДРЕС ОБМЕНА
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: РЯ3 ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST ukachka.lst:46 N_GEN 0105 КОМАНДА 0000000000 000000 РЯ3
// КОНД В’0’
// COMMENT-SOURCE ukachka.be:31 АДРЕС ТРАКТА В ТБД
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // === SECTION: РЯ4 ===
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST ukachka.lst:47 N_GEN 0106 КОМАНДА 0000000000 000000 РЯ4
// КОНД В’0’
// COMMENT-SOURCE ukachka.be:32 БИТ КАНАЛА В СМШГП
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // === SECTION: РЯ5 ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST ukachka.lst:48 N_GEN 0107 КОМАНДА 0000000000 000000 РЯ5
// КОНД В’0’
// COMMENT-SOURCE ukachka.be:33 ПРИЗНАК ВИДА РАБОТЫ
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST ukachka.lst:49 N_GEN 0108 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ukachka.lst:50 N_GEN 0109 КОМАНДА 07 000 0377 10377 ЗП R
// COMMENT-SOURCE ukachka.be:34 ОБНУЛЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010000034000377
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST ukachka.lst:51 N_GEN 0110 КОМАНДА 07 000 0042 10042 ЗП
// КБЯК
// GENERATED/FROM-LST ukachka.lst:52 N_GEN 0111 КОМАНДА 07 000 0043 10043 ЗП ПОД
// COMMENT-SOURCE ukachka.be:35 R = 0
// COMMENT-SOURCE ukachka.be:36 СБРОС ПРИЗНАКА ПОВТОРА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400004234000043
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST ukachka.lst:53 N_GEN 0112 КОМАНДА 07 000 0047 10047 ЗП РЯ5
// GENERATED/FROM-LST ukachka.lst:54 N_GEN 0113 КОМАНДА 07 000 0031 10031 ЗП РЯ
// COMMENT-SOURCE ukachka.be:37 ПОД = 0 (ОТКАЧКА)
// COMMENT-SOURCE ukachka.be:38 РЯ5 = 0
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400004734000031
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST ukachka.lst:55 N_GEN 0114 КОМАНДА 07 000 0026 10026 ЗП РЯ7
// GENERATED/FROM-LST ukachka.lst:56 N_GEN 0115 КОМАНДА 00 010 0156  СЧ    Е5
// COMMENT-SOURCE ukachka.be:39 РЯ = 0
// COMMENT-SOURCE ukachka.be:40 РЯ7 = 0
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400002600100156
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST ukachka.lst:57 N_GEN 0116 КОМАНДА 15 24 0000 УИА УПРИ(М15)
// GENERATED/FROM-LST ukachka.lst:58 N_GEN 0117 КОМАНДА 10 31 0000 ПВ
// ЗАХЗАН(М10)
// GENERATED/FROM-LST/N2 L: +ХЛАМ/УПРИ=066655 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// COMMENT-SOURCE ukachka.be:41 ВЗЯТЬ СЕМАФОР
// COMMENT-SOURCE ukachka.be:42 УКАЗАТЕЛЬ ПРИПИСКИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6646665543104623
    emit_word(W_0044, f);
    // === SECTION: НАЧАЛО ===
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST ukachka.lst:67 N_GEN 0126 КОМАНДА 00 010 0000 НАЧАЛО СЧ
// УКАЧАЙ
// GENERATED/FROM-LST ukachka.lst:68 N_GEN 0127 КОМАНДА 07 26 00342 10342 ПО ЕС1
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЧАЙ=001026 +extra 00000
// COMMENT-SOURCE ukachka.be:43 ЗАХВАТИТЬ РЕСУРС
// COMMENT-SOURCE ukachka.be:45 НАЧАЛО – ГЛАВНЫЙ ЦИКЛ ОБРАБОТКИ ЗАКАЗОВ
// COMMENT-SOURCE ukachka.be:46 ЧИТАЕТ ШКАЛУ УКАЧАЙ, НАХОДИТ СТАРШИЙ БИТ,
// COMMENT-SOURCE ukachka.be:47 ОПРЕДЕЛЯЕТ НОМЕР КАНАЛА (М1) И ОБРАБАТЫВАЕТ.
// COMMENT-SOURCE ukachka.be:48 ВХОД:       М10 = АДРЕС ВОЗВРАТА (ИЗ ЗАХЗАН)
// COMMENT-SOURCE ukachka.be:49 ВЫХОД:      М1 = НОМЕР КАНАЛА
// COMMENT-SOURCE ukachka.be:50 ИСПОЛЬЗУЕТ: М1, М5-М7, М10, М15-М17
// COMMENT-SOURCE ukachka.be:52 ЧТЕНИЕ ШКАЛЫ ЗАКАЗОВ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010102636600342
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST ukachka.lst:69 N_GEN 0128 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST ukachka.lst:70 N_GEN 0129 КОМАНДА 00 040 0001  УИ    М1
// COMMENT-SOURCE ukachka.be:53 ЕСЛИ 0 – НЕТ ЗАКАЗОВ
// COMMENT-SOURCE ukachka.be:54 НАЙТИ СТАРШИЙ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0023000000400001
    // TEXT 1 Р _ 2 _ 1
    emit_text_word(TEXT_02, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST ukachka.lst:71 N_GEN 0130 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST ukachka.lst:72 N_GEN 0131 КОМАНДА 07 000 0377 10377 ЗП R
// COMMENT-SOURCE ukachka.be:55 М1 = НОМЕР КАНАЛА
// COMMENT-SOURCE ukachka.be:56 АКК = 2↑47
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010010334000377
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST ukachka.lst:73 N_GEN 0132 КОМАНДА 00 010 0000 СЧ УКАЧАЙ
// GENERATED/FROM-LST ukachka.lst:74 N_GEN 0133 КОМАНДА 01 012 0102 НТЖ
// Е48-1(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЧАЙ=001026 +extra 00000
// COMMENT-SOURCE ukachka.be:57 R = 2↑47 (ФЛАГ «БЫЛ ЗАПРОС»)
// COMMENT-SOURCE ukachka.be:58 ПОВТОРНОЕ ЧТЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010102604120102
    // TEXT _ 2^ ; ⏨ А^ I
    emit_text_word(TEXT_03, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST ukachka.lst:75 N_GEN 0134 КОМАНДА 00 000 0000 ЗП УКАЧАЙ
// GENERATED/FROM-LST ukachka.lst:76 N_GEN 0135 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЧАЙ=001026 +extra 00000
// COMMENT-SOURCE ukachka.be:59 ВЫДЕЛИТЬ БИТ КАНАЛА
// COMMENT-SOURCE ukachka.be:60 СБРОСИТЬ БИТ В ШКАЛЕ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000102600370003
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST ukachka.lst:77 N_GEN 0136 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ukachka.lst:78 N_GEN 0137 КОМАНДА 00 042 0001  СЧИ   М1
// COMMENT-SOURCE ukachka.be:61 ОЖИДАНИЕ 3 ТАКТОВ
// COMMENT-SOURCE ukachka.be:62 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000300420001
    // TEXT + _ 3 2 А 1
    emit_text_word(TEXT_04, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST ukachka.lst:81 N_GEN 0138 КОМАНДА 00 012 0000  НТЖ   П60
// GENERATED/FROM-LST ukachka.lst:82 N_GEN 0139 КОМАНДА 07 26 00065 10065 ПО
// ПОИСКТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П60=000531 +extra 20000
// COMMENT-SOURCE ukachka.be:63 М1 В СУММАТОР
// COMMENT-SOURCE ukachka.be:64 ПРОВЕРКА БИТА 60
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0012053136600065
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST ukachka.lst:83 N_GEN 0140 КОМАНДА 01 010 0102 СЧ Е48-1(М1)
// COMMENT-SOURCE ukachka.be:65 ЕСЛИ УСТАНОВЛЕН – АВАРИЙНОЕ ЗАКРЫТИЕ
// COMMENT-SOURCE ukachka.be:66 МАСКА КАНАЛА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0410010202200000
    // TEXT ⏨ 0^ I 9 _ _
    emit_text_word(TEXT_05, f);
    // === SECTION: ПОИСКТ ===
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST ukachka.lst:85 N_GEN 0141 КОМАНДА 07 000 0047 10047 ПОИСКТ
// ЗП РЯ5
// COMMENT-SOURCE ukachka.be:67 РЯ5 = БИТ КАНАЛА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400004702200000
    emit_word(W_0053, f);
    // === SECTION: ПС1 ===
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST ukachka.lst:87 N_GEN 0142 КОМАНДА 00 010 0000 ПС1 СЧ ШКРЗ
// GENERATED/FROM-LST ukachka.lst:88 N_GEN 0143 КОМАНДА 07 000 0026 10026 ЗП РЯ7
// GENERATED/FROM-LST/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// COMMENT-SOURCE ukachka.be:68 ШКАЛА ЗАДАЧ В РЕШЕНИИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0110210334000026
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST ukachka.lst:89 N_GEN 0144 КОМАНДА 07 000 0031 10031 ЗП РЯ
// COMMENT-SOURCE ukachka.be:69 СОХРАНИТЬ КОПИЮ
// COMMENT-SOURCE ukachka.be:70 РЯ = ШКРЗ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400003102200000
    emit_word(W_0055, f);
    // === SECTION: ПОИСК ===
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST ukachka.lst:91 N_GEN 0145 КОМАНДА 07 27 00114 10114 ПОИСК
// ПЕ ПОИСК1
// GENERATED/FROM-LST ukachka.lst:92 N_GEN 0146 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// COMMENT-SOURCE ukachka.be:71 ЕСЛИ ШКРЗ≠0 – ЕСТЬ ЗАДАЧИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3670011401102103
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST ukachka.lst:93 N_GEN 0147 КОМАНДА 07 012 0026 10026 НТЖ
// РЯ7
// GENERATED/FROM-LST ukachka.lst:94 N_GEN 0148 КОМАНДА 07 27 00066 10066 ПЕ ПС1
// COMMENT-SOURCE ukachka.be:72 ПОВТОРНАЯ ПРОВЕРКА
// COMMENT-SOURCE ukachka.be:73 СРАВНИТЬ С КОПИЕЙ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3412002636700066
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST ukachka.lst:95 N_GEN 0149 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST ukachka.lst:96 N_GEN 0150 КОМАНДА 07 010 0047 10047 СЧ РЯ5
// COMMENT-SOURCE ukachka.be:74 ЕСЛИ ИЗМЕНИЛОСЬ – ПОВТОР
// COMMENT-SOURCE ukachka.be:75 БЛОКИРОВКА ПРЕРЫВАНИЙ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240200334100047
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST ukachka.lst:97 N_GEN 0151 КОМАНДА 00 015 0000  ИЛИ   ЗУК
// GENERATED/FROM-LST ukachka.lst:98 N_GEN 0152 КОМАНДА 00 000 0000  ЗП    ЗУК
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЗУК=000441 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗУК=000441 +extra 00000
// COMMENT-SOURCE ukachka.be:76 БИТ КАНАЛА
// COMMENT-SOURCE ukachka.be:77 ПРОВЕРКА ЗАКРЫТОСТИ ЗАДАЧИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015044100000441
    // TEXT _ ∧^ Б _ 1 Б
    emit_text_word(TEXT_06, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST ukachka.lst:106 N_GEN 0160 КОМАНДА 07 010 0042 10042 СЧ
// КБЯК
// GENERATED/FROM-LST ukachka.lst:107 N_GEN 0161 КОМАНДА 07 27 00055 10055 ПЕ
// НАЧАЛО
// COMMENT-SOURCE ukachka.be:78 ЗАКРЫТЬ ЗАДАЧУ
// COMMENT-SOURCE ukachka.be:80 НАЧА – ОБРАБОТКА ПУСТОЙ ШКАЛЫ ЗАДАЧ
// COMMENT-SOURCE ukachka.be:81 ЕСЛИ ШКАЛА ПУСТА И ЕСТЬ ПОВТОР – ВОЗВРАТ.
// COMMENT-SOURCE ukachka.be:82 ИНАЧЕ СБРОС БЯК И ПОВТОР ГЛАВНОГО ЦИКЛА.
// COMMENT-SOURCE ukachka.be:83 ИСПОЛЬЗУЕТ: М1
// COMMENT-SOURCE ukachka.be:85 ОБРАБОТКА ПУСТОЙ ШКАЛЫ
// COMMENT-SOURCE ukachka.be:86 ПРОВЕРКА ПРИЗНАКА ПОВТОРА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410004236700055
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST ukachka.lst:108 N_GEN 0162 КОМАНДА 00 000 0000  ЗП    БЯК
// GENERATED/FROM-LST ukachka.lst:109 N_GEN 0163 КОМАНДА 07 30 00055 10055 ПБ
// НАЧАЛО
// GENERATED/FROM-LST/N2 L: +ДИСП70/БЯК=003073 +extra 00000
// COMMENT-SOURCE ukachka.be:87 ЕСЛИ ≠0 – ПОВТОР
// COMMENT-SOURCE ukachka.be:88 ИНАЧЕ СБРОС БЯК
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000307337000055
    // TEXT _ 6 Ь ␤ _ Н
    emit_text_word(TEXT_07, f);
    // === SECTION: ЕС2 ===
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST ukachka.lst:110 N_GEN 0164 КОМАНДА 00 010 0156 ЕС2 СЧ Е5
// GENERATED/FROM-LST ukachka.lst:111 N_GEN 0165 КОМАНДА 15 31 0000 ПВ
// ГАШЗАН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// COMMENT-SOURCE ukachka.be:89 И ПОВТОР ГЛАВНОГО ЦИКЛА
// COMMENT-SOURCE ukachka.be:90 ОСВОБОДИТЬ СЕМАФОР
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015667104607
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST ukachka.lst:118 N_GEN 0172 КОМАНДА 00 010 0000  СЧ    МШГ
// GENERATED/FROM-LST ukachka.lst:119 N_GEN 0173 КОМАНДА 00 015 0117  ИЛИ   Е36
// GENERATED/FROM-LST/N2 L: +ДИСП70/МШГ=001454 +extra 00000
// COMMENT-SOURCE ukachka.be:91 ОСВОБОДИТЬ РЕСУРС
// COMMENT-SOURCE ukachka.be:93 ЕС2 – ОСВОБОЖДЕНИЕ СЕМАФОРА И ВЫХОД
// COMMENT-SOURCE ukachka.be:94 ОСВОБОЖДАЕТ РЕСУРС Е5, ВОССТАНАВЛИВАЕТ ШКАЛЫ.
// COMMENT-SOURCE ukachka.be:95 ИСПОЛЬЗУЕТ: М15
// COMMENT-SOURCE ukachka.be:96 ВЫЗЫВАЕТ: ГАШЗАН
// COMMENT-SOURCE ukachka.be:98 МОДИФИКАТОР ШГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010145400150117
    // TEXT _ 3^ М _ ∨^ ⩾
    emit_text_word(TEXT_08, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST ukachka.lst:120 N_GEN 0174 КОМАНДА 00 000 0000  ЗП    МШГ
// GENERATED/FROM-LST ukachka.lst:121 N_GEN 0175 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/FROM-LST/N2 L: +ДИСП70/МШГ=001454 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// COMMENT-SOURCE ukachka.be:99 ДОБАВИТЬ БИТ
// COMMENT-SOURCE ukachka.be:100 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000145400102077
    // TEXT _ 3 М _ 4^ D
    emit_text_word(TEXT_09, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST ukachka.lst:122 N_GEN 0176 КОМАНДА 00 011 0000 И Е47П1
// GENERATED/FROM-LST ukachka.lst:123 N_GEN 0177 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е47П1=003053 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// COMMENT-SOURCE ukachka.be:101 ШКАЛА ИВ
// COMMENT-SOURCE ukachka.be:102 МАСКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011305300002077
    // TEXT _ ;^ Л _ 4 D
    emit_text_word(TEXT_10, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST ukachka.lst:124 N_GEN 0178 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST ukachka.lst:125 N_GEN 0179 КОМАНДА 00 015 0000 ИЛИ ШКСВН
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКСВН=000446 +extra 50000
// COMMENT-SOURCE ukachka.be:103 ОБНУЛИТЬ БИТ
// COMMENT-SOURCE ukachka.be:104 ВСЕ БИТЫ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010010300150446
    // TEXT _ 0^ J _ ∧^ Ж
    emit_text_word(TEXT_11, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST ukachka.lst:126 N_GEN 0180 КОМАНДА 00 000 0000 ЗП ШКСВН
// GENERATED/FROM-LST ukachka.lst:127 N_GEN 0181 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКСВН=000446 +extra 00000
// COMMENT-SOURCE ukachka.be:105 ШКАЛА СВОИХ
// COMMENT-SOURCE ukachka.be:106 УСТАНОВИТЬ ВСЕ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000044600100103
    // TEXT _ 1 Ж _ 0^ J
    emit_text_word(TEXT_12, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST ukachka.lst:128 N_GEN 0182 КОМАНДА 00 015 0000 ИЛИ ШКНПП
// GENERATED/FROM-LST ukachka.lst:129 N_GEN 0183 КОМАНДА 00 000 0000 ЗП ШКНПП
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКНПП=003274 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКНПП=003274 +extra 00000
// COMMENT-SOURCE ukachka.be:108 ШКАЛА НЕПОЛНЫХ ПАКЕТОВ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015327400003274
    // TEXT _ %^ Э^ _ 6 Э^
    emit_text_word(TEXT_13, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST ukachka.lst:130 N_GEN 0184 КОМАНДА 00 30 0000 ПБ БИНОТ2
// GENERATED/FROM-LST/N2 L: +ДИСП70/БИНОТ2=004477 +extra 00000
// COMMENT-SOURCE ukachka.be:109 УСТАНОВИТЬ ВСЕ
// COMMENT-SOURCE ukachka.be:110 ВЫХОД С БИНОТ2
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0300447702200000
    // TEXT / 9 D 9 _ _
    emit_text_word(TEXT_14, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST ukachka.lst:132 N_GEN 0185 КОМАНДА 00 042 0012 ТП4 СЧИ М12
// GENERATED/FROM-LST ukachka.lst:138 N_GEN 0191 КОМАНДА 00 036 0000 СДА
// 64-ССТБД
// GENERATED/FROM-LST/N2 R: +literal 00100 -СОСТАВ/ССТБД=000020 +extra 60000
// COMMENT-SOURCE ukachka.be:111 ОБРАБОТКА ШЗНМБ
// COMMENT-SOURCE ukachka.be:113 ТП4 – ОБРАБОТКА ШКАЛЫ ЗАНИМАЕМОСТИ МБ (ШЗНМБ)
// COMMENT-SOURCE ukachka.be:114 ПРОВЕРЯЕТ БИТЫ В ШЗНМБ, СБРАСЫВАЕТ ЗАНЯТЫЕ.
// COMMENT-SOURCE ukachka.be:115 ИСПОЛЬЗУЕТ: М3, М12
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001200360060
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST ukachka.lst:139 N_GEN 0192 КОМАНДА 03 012 0000 НТЖ
// ШЗНМБ(М3)
// GENERATED/FROM-LST ukachka.lst:140 N_GEN 0193 КОМАНДА 00 011 0000 И Е31П17
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ШЗНМБ=000051 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е31П17=003070 +extra 10000
// COMMENT-SOURCE ukachka.be:117 СДВИГ НА РАЗМЕР ТБД
// COMMENT-SOURCE ukachka.be:118 ПРОВЕРКА БИТА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1412005100113070
    // TEXT Р А^ Й _ ;^ Ш
    emit_text_word(TEXT_15, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST ukachka.lst:141 N_GEN 0194 КОМАНДА 03 012 0000 НТЖ
// ШЗНМБ(М3)
// GENERATED/FROM-LST ukachka.lst:142 N_GEN 0195 КОМАНДА 03 000 0000 ЗП
// ШЗНМБ(М3)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ШЗНМБ=000051 +extra 20000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ШЗНМБ=000051 +extra 00000
// COMMENT-SOURCE ukachka.be:119 МАСКА 31-17
// COMMENT-SOURCE ukachka.be:120 ИНВЕРСИЯ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1412005114000051
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST ukachka.lst:143 N_GEN 0196 КОМАНДА 07 30 00171 10171 ПБ
// ТП5
// COMMENT-SOURCE ukachka.be:121 СБРОСИТЬ БИТ
// COMMENT-SOURCE ukachka.be:122 К СЛЕДУЮЩЕМУ ЭТАПУ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3700017102200000
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST ukachka.lst:147 N_GEN 0197 КОМАНДА 07 010 0031 10031 ПОИС
// СЧ РЯ
// GENERATED/FROM-LST ukachka.lst:153 N_GEN 0203 КОМАНДА 02 012 0103 НТЖ Е48(М2)
// COMMENT-SOURCE ukachka.be:123 ЦИКЛ ОЖИДАНИЯ ЗАДАЧ
// COMMENT-SOURCE ukachka.be:125 ПОИС – ЦИКЛ ОЖИДАНИЯ ЗАДАЧ В РЕШЕНИИ
// COMMENT-SOURCE ukachka.be:126 ЖДЁТ ПОЯВЛЕНИЯ ЗАДАЧ В ШКАЛЕ РЯ.
// COMMENT-SOURCE ukachka.be:127 ИСПОЛЬЗУЕТ: М2
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410003110120103
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST ukachka.lst:154 N_GEN 0204 КОМАНДА 07 000 0031 10031 ЗП РЯ
// GENERATED/FROM-LST ukachka.lst:155 N_GEN 0205 КОМАНДА 07 30 00070 10070 ПБ
// ПОИСК
// COMMENT-SOURCE ukachka.be:129 ВЫДЕЛИТЬ СТАРШИЙ БИТ
// COMMENT-SOURCE ukachka.be:130 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400003137000070
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST ukachka.lst:156 N_GEN 0206 КОМАНДА 00 023 0000 ПОИСК1 НЕД
// П77777
// GENERATED/FROM-LST ukachka.lst:163 N_GEN 0213 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 30000
// COMMENT-SOURCE ukachka.be:131 ПОВТОР
// COMMENT-SOURCE ukachka.be:132 НАЙТИ НОМЕР ЗАДАЧИ
// COMMENT-SOURCE ukachka.be:134 ПОИСК1 – ПОИСК ЗАДАЧИ В ШКАЛЕ РЕШЕНИЯ
// COMMENT-SOURCE ukachka.be:135 ОПРЕДЕЛЯЕТ НОМЕР ЗАДАЧИ (М2), ЕЁ ИПЗ (М3).
// COMMENT-SOURCE ukachka.be:136 ВЫХОД: М2 = НОМЕР КАНАЛА, М3 = АДРЕС ИПЗ
// COMMENT-SOURCE ukachka.be:137 ИСПОЛЬЗУЕТ: М2-М4
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0023016600400002
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST ukachka.lst:164 N_GEN 0214 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST ukachka.lst:165 N_GEN 0215 КОМАНДА 02 010 0000 СЧ ТУСП(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 +extra 00000
// COMMENT-SOURCE ukachka.be:139 М2 = НОМЕР КАНАЛА
// COMMENT-SOURCE ukachka.be:140 М4 ДЛЯ ПВ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2240000010102223
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST ukachka.lst:166 N_GEN 0216 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST ukachka.lst:167 N_GEN 0217 КОМАНДА 03 010 0000 СЧ
// ШЗНМБ(М3)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ШЗНМБ=000051 +extra 00000
// COMMENT-SOURCE ukachka.be:141 ТУСП ЗАКАЗЧИКА
// COMMENT-SOURCE ukachka.be:142 М3 = ИПЗ (А ИПЗ)
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000314100051
    emit_word(W_0078, f);
    // === SECTION: .S1 ===
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST ukachka.lst:168 N_GEN 0218 КОМАНДА 00 036 0000 СДА
// 64+ССТБД
// GENERATED/FROM-LST/N2 L: +literal 00100 +СОСТАВ/ССТБД=000020 +extra 60000
// COMMENT-SOURCE ukachka.be:143 ШКАЛА ЗАНИМАЕМОСТИ МБ
// COMMENT-SOURCE ukachka.be:144 СДВИГ К ТБД
// COMMENT-SOURCE ukachka.be:156 ТОЧКА ВХОДА ПРИ ОШИБКЕ
// COMMENT-SOURCE ukachka.be:158 ТП – ТОЧКА ПРЕРЫВАНИЯ ПРИ ОШИБКЕ
// COMMENT-SOURCE ukachka.be:159 СОХРАНЯЕТ КОНТЕКСТ, ПЕРЕДАЁТ УПРАВЛЕНИЕ.
// COMMENT-SOURCE ukachka.be:160 ИСПОЛЬЗУЕТ: М4, М5
// COMMENT-SOURCE ukachka.be:162 ПРЕРЫВАНИЕ ПО М4
// COMMENT-SOURCE ukachka.be:163 ТЕКУЩИЙ ТРАКТ
// COMMENT-SOURCE ukachka.be:164 ВОССТАНОВИТЬ М4
// COMMENT-SOURCE ukachka.be:165 СОХРАНИТЬ М4
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036012002200000
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST ukachka.lst:172 N_GEN 0221 КОМАНДА 00 011 0000 ПТА И
// П77777
// GENERATED/FROM-LST ukachka.lst:180 N_GEN 0229 КОМАНДА 07 26 00112 10112 ПО
// ПОИС
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE ukachka.be:167 ПРОВЕРКА ТИПА
// COMMENT-SOURCE ukachka.be:169 ПТА – ПОИСК ТРАКТА ДЛЯ ОБМЕНА
// COMMENT-SOURCE ukachka.be:170 АНАЛИЗИРУЕТ ТБД, НАХОДИТ СВОБОДНЫЙ ТРАКТ.
// COMMENT-SOURCE ukachka.be:171 ВХОД: М5 = НАЧАЛЬНЫЙ ИНДЕКС ТРАКТА
// COMMENT-SOURCE ukachka.be:172 ВЫХОД: М5 = НОМЕР ТРАКТА ИЛИ 0
// COMMENT-SOURCE ukachka.be:173 ИСПОЛЬЗУЕТ: М5, М13, М17
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011016636600112
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST ukachka.lst:181 N_GEN 0230 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST ukachka.lst:182 N_GEN 0231 КОМАНДА 00 006 0000 ВЧОБ АКТБД
// GENERATED/FROM-LST/N2 R: +КИТ/АКТБД=072354 +extra 60000
// COMMENT-SOURCE ukachka.be:175 ЕСЛИ 0 – НЕТ ЗАДАЧИ
// COMMENT-SOURCE ukachka.be:176 М5 = НОМЕР ТРАКТА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000501062354
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST ukachka.lst:183 N_GEN 0232 КОМАНДА 07 27 00240 10240 ПЕ ТП
// GENERATED/FROM-LST ukachka.lst:184 N_GEN 0233 КОМАНДА 00 042 0005  СЧИ   М5
// COMMENT-SOURCE ukachka.be:177 ПРОВЕРКА АКТИВНОСТИ
// COMMENT-SOURCE ukachka.be:178 ЕСЛИ НЕ АКТИВЕН – ПРОПУСК
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3670024000420005
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST ukachka.lst:185 N_GEN 0234 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST ukachka.lst:186 N_GEN 0235 КОМАНДА 00 036 0105  СДА   64+5
// COMMENT-SOURCE ukachka.be:179 ВЫДЕЛИТЬ НОМЕР
// COMMENT-SOURCE ukachka.be:180 БИТ 1
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0005016200360105
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST ukachka.lst:187 N_GEN 0236 КОМАНДА 00 005 0000 ВЧ ГРАНЬБ
// GENERATED/FROM-LST ukachka.lst:188 N_GEN 0237 КОМАНДА 07 26 00240 10240 ПО ТП
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГРАНЬБ=003232 +extra 50000
// COMMENT-SOURCE ukachka.be:181 СДВИГ
// COMMENT-SOURCE ukachka.be:182 ГРАНИЦА БУФЕРОВ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0005323236600240
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST ukachka.lst:189 N_GEN 0238 КОМАНДА 00 24 02003 ТП1 УИА
// 1027
// GENERATED/FROM-LST ukachka.lst:199 N_GEN 0248 КОМАНДА 00 010 0000 СЧ СМШГП
// GENERATED/FROM-LST/N2 R: +ДИСП70/СМШГП=002337 +extra 00000
// COMMENT-SOURCE ukachka.be:183 ЕСЛИ ВЫХОДИТ – ПРОПУСК
// COMMENT-SOURCE ukachka.be:184 БЛОКИРОВКА ПРЕРЫВАНИЙ
// COMMENT-SOURCE ukachka.be:186 ТП1 – ПОДГОТОВКА АДРЕСА ОБМЕНА
// COMMENT-SOURCE ukachka.be:187 ФОРМИРУЕТ РЯ2 ИЗ НОМЕРА МБ И СМЕЩЕНИЯ,
// COMMENT-SOURCE ukachka.be:188 ВЫЗЫВАЕТ ФИЗИЧЕСКИЙ ОБМЕН.
// COMMENT-SOURCE ukachka.be:189 ВХОД: М2 = НОМЕР КАНАЛА, М5 = НОМЕР ТРАКТА
// COMMENT-SOURCE ukachka.be:190 ВЫХОД: РЯ2 = АДРЕС ОБМЕНА
// COMMENT-SOURCE ukachka.be:191 ИСПОЛЬЗУЕТ: М2, М5, М6, М13, М14
// COMMENT-SOURCE ukachka.be:192 ВЫЗЫВАЕТ: ПОБМБ, НАФИЗ, ОТБРАК
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300102337
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST ukachka.lst:200 N_GEN 0249 КОМАНДА 02 011 0103 И Е48(М2)
// GENERATED/FROM-LST ukachka.lst:201 N_GEN 0250 КОМАНДА 07 000 0046 10046 ЗП
// РЯ4
// COMMENT-SOURCE ukachka.be:194 СМЕШАННАЯ ШКАЛА
// COMMENT-SOURCE ukachka.be:195 БИТ КАНАЛА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1011010334000046
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST ukachka.lst:202 N_GEN 0251 КОМАНДА 00 012 0000 НТЖ СМШГП
// GENERATED/FROM-LST ukachka.lst:203 N_GEN 0252 КОМАНДА 00 000 0000 ЗП СМШГП
// GENERATED/FROM-LST/N2 L: +ДИСП70/СМШГП=002337 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/СМШГП=002337 +extra 00000
// COMMENT-SOURCE ukachka.be:196 СОХРАНИТЬ
// COMMENT-SOURCE ukachka.be:197 СБРОСИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0012233700002337
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST ukachka.lst:204 N_GEN 0253 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ukachka.lst:205 N_GEN 0254 КОМАНДА 05 25 77777 СЛИА -1(М5)
// COMMENT-SOURCE ukachka.be:198 ОБНОВИТЬ ШКАЛУ
// COMMENT-SOURCE ukachka.be:199 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000326577777
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST ukachka.lst:206 N_GEN 0255 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST ukachka.lst:207 N_GEN 0256 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE ukachka.be:200 УМЕНЬШИТЬ ИНДЕКС
// COMMENT-SOURCE ukachka.be:201 ТЕКУЩИЙ ТРАКТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000500110515
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST ukachka.lst:208 N_GEN 0257 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST ukachka.lst:211 N_GEN 0258 КОМАНДА 00 042 0005  СЧИ   М5
// COMMENT-SOURCE ukachka.be:202 БИТ 37
// COMMENT-SOURCE ukachka.be:203 М13 = НОМЕР МБ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001300420005
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST ukachka.lst:212 N_GEN 0259 КОМАНДА 00 036 0033 СДА 64-37
// GENERATED/FROM-LST ukachka.lst:213 N_GEN 0260 КОМАНДА 00 021 0000 РЗБ НАПРМГ
// GENERATED/FROM-LST/N2 R: +ДИСП70/НАПРМГ=000234 +extra 10000
// COMMENT-SOURCE ukachka.be:204 ТЕКУЩИЙ ТРАКТ
// COMMENT-SOURCE ukachka.be:205 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036003300210234
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST ukachka.lst:214 N_GEN 0261 КОМАНДА 00 013 0113  СЛЦ   Е40
// GENERATED/FROM-LST ukachka.lst:215 N_GEN 0262 КОМАНДА 07 000 0044 10044 ЗП
// РЯ2
// COMMENT-SOURCE ukachka.be:206 НАПРАВЛЕНИЕ МГ
// COMMENT-SOURCE ukachka.be:207 ДОБАВИТЬ БАЗУ МБ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0013011334000044
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST ukachka.lst:216 N_GEN 0263 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST ukachka.lst:217 N_GEN 0264 КОМАНДА 00 036 0076  СДА   64-2
// COMMENT-SOURCE ukachka.be:208 РЯ2 = НОМЕР МБ
// COMMENT-SOURCE ukachka.be:209 НОМЕР МБ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001300360076
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST ukachka.lst:218 N_GEN 0265 КОМАНДА 07 015 0044 10044 ИЛИ
// РЯ2
// GENERATED/FROM-LST ukachka.lst:219 N_GEN 0266 КОМАНДА 00 015 0000  ИЛИ   ЕМБФ
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЕМБФ=000133 +extra 50000
// COMMENT-SOURCE ukachka.be:210 СДВИГ НА 2
// COMMENT-SOURCE ukachka.be:211 ДОБАВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3415004400150133
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST ukachka.lst:220 N_GEN 0267 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST ukachka.lst:221 N_GEN 0268 КОМАНДА 00 015 0140  ИЛИ   Е19
// COMMENT-SOURCE ukachka.be:212 ФЛАГ МБ-ФОРМАТА
// COMMENT-SOURCE ukachka.be:213 ФЛАГ ЧТЕНИЯ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0015014100150140
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST ukachka.lst:222 N_GEN 0269 КОМАНДА 07 000 0044 10044 ЗП
// РЯ2
// GENERATED/FROM-LST ukachka.lst:223 N_GEN 0270 КОМАНДА 07 000 0042 10042 ЗП
// КБЯК
// COMMENT-SOURCE ukachka.be:214 ФЛАГ ЗАПИСИ
// COMMENT-SOURCE ukachka.be:215 ПОЛНЫЙ АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400004434000042
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST ukachka.lst:224 N_GEN 0271 КОМАНДА 07 22 00352 10352 МОДА
// ПОБМБ
// GENERATED/FROM-LST ukachka.lst:225 N_GEN 0272 КОМАНДА 14 31 00000 ПВ (М14)
// COMMENT-SOURCE ukachka.be:216 СОХРАНИТЬ В КБЯК
// COMMENT-SOURCE ukachka.be:217 МОДА ПОИСКА ОБМЕНА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620035263100000
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST ukachka.lst:226 N_GEN 0273 КОМАНДА 07 22 00333 10333 МОДА
// НАФИЗ
// GENERATED/FROM-LST ukachka.lst:227 N_GEN 0274 КОМАНДА 06 31 00000  ПВ    (М6)
// COMMENT-SOURCE ukachka.be:218 ВЫЗОВ ПОИСКА
// COMMENT-SOURCE ukachka.be:219 МОДА НАЧАЛА ФИЗ. ОБМЕНА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620033333100000
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST ukachka.lst:228 N_GEN 0275 КОМАНДА 07 26 00235 10235 ПО
// ОТБРАК
// GENERATED/FROM-LST ukachka.lst:229 N_GEN 0276 КОМАНДА 00 23 0000 МОД ГРАНЬБ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГРАНЬБ=003232 +extra 00000
// COMMENT-SOURCE ukachka.be:220 ВЫЗОВ
// COMMENT-SOURCE ukachka.be:221 ЕСЛИ НЕУДАЧА – ОТБРАКОВКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3660023502303232
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST ukachka.lst:230 N_GEN 0277 КОМАНДА 17 24 77722 УИА
// -46(М17)
// COMMENT-SOURCE ukachka.be:222 МОДА ГРАНИЦЫ
// COMMENT-SOURCE ukachka.be:223 СМЕЩЕНИЕ ПО ШЗНМБО
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7647772202200000
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST ukachka.lst:232 N_GEN 0278 КОМАНДА 17 010 0000 ТП2 СЧ
// ШЗНМБО+46(М17)
// GENERATED/FROM-LST ukachka.lst:239 N_GEN 0285 КОМАНДА 00 011 0000 И Е48П17
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБО=001050 +literal 00056 +extra 00000
// GENERATED/FROM-LST/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// COMMENT-SOURCE ukachka.be:224 ЧТЕНИЕ ШКАЛЫ
// COMMENT-SOURCE ukachka.be:226 ТП2 – ПОИСК СВОБОДНОГО НАПРАВЛЕНИЯ МБ
// COMMENT-SOURCE ukachka.be:227 СКАНИРУЕТ ШЗНМБО, НАХОДИТ СВОБОДНЫЙ БИТ.
// COMMENT-SOURCE ukachka.be:228 ВЫХОД: М17 = ИНДЕКС НАПРАВЛЕНИЯ
// COMMENT-SOURCE ukachka.be:229 ИСПОЛЬЗУЕТ: М17
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7410112601112050
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST ukachka.lst:240 N_GEN 0286 КОМАНДА 07 27 00150 10150 ПЕ
// ТП3
// GENERATED/FROM-LST ukachka.lst:241 N_GEN 0287 КОМАНДА 07 22 00145 10145 МОДА
// ТП2
// COMMENT-SOURCE ukachka.be:231 МАСКА
// COMMENT-SOURCE ukachka.be:232 ЕСЛИ 0 – НЕТ СВОБОДНЫХ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3670015036200145
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST ukachka.lst:242 N_GEN 0288 КОМАНДА 17 37 00000 ЦИКЛ (М17)
// GENERATED/FROM-LST ukachka.lst:243 N_GEN 0289 КОМАНДА 00 33 00000  СТОП  0
// COMMENT-SOURCE ukachka.be:233 ПОВТОРИТЬ
// COMMENT-SOURCE ukachka.be:234 ЦИКЛ ПО НАПРАВЛЕНИЯМ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7770000003300000
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST ukachka.lst:244 N_GEN 0290 КОМАНДА 00 023 0000 ТП3 НЕД
// П77777
// GENERATED/FROM-LST ukachka.lst:251 N_GEN 0297 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 30000
// COMMENT-SOURCE ukachka.be:235 АВАРИЙНЫЙ ОСТАНОВ
// COMMENT-SOURCE ukachka.be:236 ОТСУТСТВИЕ ТРАКТОВ
// COMMENT-SOURCE ukachka.be:238 ТП3 – ВЫДАЧА ЗАКАЗА НА ОБМЕН
// COMMENT-SOURCE ukachka.be:239 ФОРМИРУЕТ ИНДЕКС МБ И СМЕЩЕНИЕ, ГОТОВИТ ФИЗОБМ.
// COMMENT-SOURCE ukachka.be:240 ВХОД: М17 = ИНДЕКС НАПРАВЛЕНИЯ
// COMMENT-SOURCE ukachka.be:241 ИСПОЛЬЗУЕТ: М2, М5, М14-М17
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0023016600400015
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST ukachka.lst:252 N_GEN 0298 КОМАНДА 00 010 0000  СЧ    ТМД
// GENERATED/FROM-LST ukachka.lst:253 N_GEN 0299 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТМД=001131 +extra 00000
// COMMENT-SOURCE ukachka.be:243 М15 = ИНДЕКС
// COMMENT-SOURCE ukachka.be:244 ТИП МД
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010113100050162
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST ukachka.lst:254 N_GEN 0300 КОМАНДА 00 000 0000  ЗП    ТМД
// GENERATED/FROM-LST ukachka.lst:255 N_GEN 0301 КОМАНДА 17 010 0000 СЧ
// ШЗНМБО+46(М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТМД=001131 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБО=001050 +literal 00056 +extra 00000
// COMMENT-SOURCE ukachka.be:245 РАЗРЯД 1
// COMMENT-SOURCE ukachka.be:246 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000113174101126
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST ukachka.lst:256 N_GEN 0302 КОМАНДА 15 012 0103 НТЖ
// Е48(М15)
// GENERATED/FROM-LST ukachka.lst:257 N_GEN 0303 КОМАНДА 17 000 0000 ЗП
// ШЗНМБО+46(М17)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБО=001050 +literal 00056 +extra 00000
// COMMENT-SOURCE ukachka.be:247 ШКАЛА ЗАНЯТОСТИ
// COMMENT-SOURCE ukachka.be:248 ПРОВЕРКА БИТА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6412010374001126
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST ukachka.lst:258 N_GEN 0304 КОМАНДА 17 25 00056 СЛИА
// 46(М17)
// COMMENT-SOURCE ukachka.be:249 СБРОСИТЬ БИТ
// COMMENT-SOURCE ukachka.be:250 СЛЕДУЮЩИЙ МБ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7650005602200000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST ukachka.lst:261 N_GEN 0306 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST ukachka.lst:262 N_GEN 0307 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE ukachka.be:251 ТОЧКА ВОЗВРАТА
// COMMENT-SOURCE ukachka.be:252 ТЕКУЩЕЕ НАПРАВЛЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001702400003
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST ukachka.lst:263 N_GEN 0308 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ukachka.lst:264 N_GEN 0309 КОМАНДА 00 011 0162  И     Е1
// COMMENT-SOURCE ukachka.be:253 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000300110162
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST ukachka.lst:265 N_GEN 0310 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST ukachka.lst:266 N_GEN 0311 КОМАНДА 00 042 0017  СЧИ   М17
// COMMENT-SOURCE ukachka.be:255 БИТ 1
// COMMENT-SOURCE ukachka.be:256 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001400420017
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST ukachka.lst:267 N_GEN 0312 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST ukachka.lst:268 N_GEN 0313 КОМАНДА 07 000 0045 10045 ЗП
// РЯ3
// COMMENT-SOURCE ukachka.be:257 ТЕКУЩЕЕ НАПРАВЛЕНИЕ
// COMMENT-SOURCE ukachka.be:258 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036007334000045
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST ukachka.lst:269 N_GEN 0314 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ukachka.lst:270 N_GEN 0315 КОМАНДА 00 013 0162  СЛЦ   Е1
// COMMENT-SOURCE ukachka.be:259 РЯ3 = СМЕЩЕНИЕ
// COMMENT-SOURCE ukachka.be:260 НОМЕР МБ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001500130162
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST ukachka.lst:271 N_GEN 0316 КОМАНДА 07 013 0045 10045 СЛЦ
// РЯ3
// GENERATED/FROM-LST ukachka.lst:272 N_GEN 0317 КОМАНДА 00 040 0012  УИ    М12
// COMMENT-SOURCE ukachka.be:261 БИТ 1
// COMMENT-SOURCE ukachka.be:262 ДОБАВИТЬ СМЕЩЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3413004500400012
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST ukachka.lst:273 N_GEN 0318 КОМАНДА 07 000 0045 10045 ЗП
// РЯ3
// GENERATED/FROM-LST ukachka.lst:276 N_GEN 0319 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE ukachka.be:263 М12 = ПОЛНЫЙ ИНДЕКС
// COMMENT-SOURCE ukachka.be:264 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400004502402003
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST ukachka.lst:277 N_GEN 0320 КОМАНДА 07 22 00106 10106 МОДА
// ТП4
// GENERATED/FROM-LST ukachka.lst:278 N_GEN 0321 КОМАНДА 04 34 00000  ПИО   (М4)
// COMMENT-SOURCE ukachka.be:265 БЛОКИРОВКА
// COMMENT-SOURCE ukachka.be:266 МОДА ПРОВЕРКИ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620010623400000
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST ukachka.lst:279 N_GEN 0322 КОМАНДА -  ПРЕ   1026
// GENERATED/FROM-LST ukachka.lst:280 N_GEN 0324 КОМАНДА 04 010 0000 СЧ
// ТБД-1(М4)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// COMMENT-SOURCE ukachka.be:267 ПРОВЕРКА ТБД
// COMMENT-SOURCE ukachka.be:268 СОХРАНИТЬ ПРИЗНАК
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200220103777
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST ukachka.lst:281 N_GEN 0325 КОМАНДА -  ПРЕ   1027
// GENERATED/FROM-LST ukachka.lst:282 N_GEN 0327 КОМАНДА 00 011 0000  И     КОК
// GENERATED/FROM-LST/N2 R: +ДИСП70/КОК=003072 +extra 10000
// COMMENT-SOURCE ukachka.be:269 АДРЕС ТРАКТА
// COMMENT-SOURCE ukachka.be:270 ВОССТАНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300113072
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST ukachka.lst:284 N_GEN 0329 КОМАНДА -  ПРЕ   1026
// COMMENT-SOURCE ukachka.be:271 МАСКА КОК
// COMMENT-SOURCE ukachka.be:272 НОВЫЙ АДРЕС
// GENERATED/FROM-LST/PROVENANCE assumed-lst-partial UNVERIFIED OBJECT
// 3415004502402002
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST ukachka.lst:285 N_GEN 0331 КОМАНДА 04 000 0000 ЗП
// ТБД-1(М4)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// COMMENT-SOURCE ukachka.be:274 ЗАПИСАТЬ АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2000377702200000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST ukachka.lst:288 N_GEN 0333 КОМАНДА -  ПРЕ   1026
// GENERATED/FROM-LST ukachka.lst:289 N_GEN 0335 КОМАНДА 05 010 0000 СЧ ТБД(М5)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТБД=004000 +extra 00000
// COMMENT-SOURCE ukachka.be:275 ПРОДОЛЖЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200224104000
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST ukachka.lst:290 N_GEN 0336 КОМАНДА -  ПРЕ   1027
// GENERATED/FROM-LST ukachka.lst:291 N_GEN 0338 КОМАНДА 00 011 0000  И     КДД
// GENERATED/FROM-LST/N2 R: +ДИСП70/КДД=003363 +extra 10000
// COMMENT-SOURCE ukachka.be:277 ТЕКУЩИЙ ТРАКТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300113363
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST ukachka.lst:293 N_GEN 0340 КОМАНДА -  ПРЕ   1026
// COMMENT-SOURCE ukachka.be:279 МАСКА КДД
// COMMENT-SOURCE ukachka.be:280 НОВОЕ ЗНАЧЕНИЕ
// GENERATED/FROM-LST/PROVENANCE assumed-lst-partial UNVERIFIED OBJECT
// 3400004502402002
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST ukachka.lst:294 N_GEN 0342 КОМАНДА 05 012 0000 НТЖ ТБД(М5)
// GENERATED/FROM-LST ukachka.lst:295 N_GEN 0343 КОМАНДА 05 000 0000 ЗП ТБД(М5)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ТБД=004000 +extra 20000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТБД=004000 +extra 00000
// COMMENT-SOURCE ukachka.be:282 ИНВЕРСИЯ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2412400024004000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST ukachka.lst:297 N_GEN 0345 КОМАНДА -  ПРЕ   1027
// COMMENT-SOURCE ukachka.be:283 ЗАПИСАТЬ
// COMMENT-SOURCE ukachka.be:284 ТРАКТ НАЗНАЧЕНИЯ
// GENERATED/FROM-LST/PROVENANCE assumed-lst-partial UNVERIFIED OBJECT
// 5010377702402003
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST ukachka.lst:298 N_GEN 0347 КОМАНДА 00 015 0000  ИЛИ   КДД
// GENERATED/FROM-LST ukachka.lst:299 N_GEN 0348 КОМАНДА 00 012 0000  НТЖ   КДД
// GENERATED/FROM-LST/N2 L: +ДИСП70/КДД=003363 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/КДД=003363 +extra 20000
// COMMENT-SOURCE ukachka.be:286 МАСКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015336300123363
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST ukachka.lst:301 N_GEN 0350 КОМАНДА -  ПРЕ   1026
// COMMENT-SOURCE ukachka.be:287 ИНВЕРСИЯ
// COMMENT-SOURCE ukachka.be:288 НОВОЕ ЗНАЧЕНИЕ
// GENERATED/FROM-LST/PROVENANCE assumed-lst-partial UNVERIFIED OBJECT
// 3415004502402002
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST ukachka.lst:303 N_GEN 0353 КОМАНДА -  ПРЕ   1027
// COMMENT-SOURCE ukachka.be:290 ЗАПИСАТЬ
// GENERATED/FROM-LST/PROVENANCE assumed-lst-partial UNVERIFIED OBJECT
// 5000377702402003
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST ukachka.lst:304 N_GEN 0355 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST ukachka.lst:305 N_GEN 0356 КОМАНДА 00 013 0162  СЛЦ   Е1
// COMMENT-SOURCE ukachka.be:292 ИСХОДНЫЙ ТРАКТ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042000500130162
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST ukachka.lst:306 N_GEN 0357 КОМАНДА 00 036 0000 СДА
// 64-ССТБД
// GENERATED/FROM-LST ukachka.lst:307 N_GEN 0358 КОМАНДА 03 012 0000 НТЖ
// ШЗНМБ+1(М3)
// GENERATED/FROM-LST/N2 L: +literal 00100 -СОСТАВ/ССТБД=000020 +extra 60000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ШЗНМБ=000051 +literal 00001 +extra 20000
// COMMENT-SOURCE ukachka.be:293 БИТ 1
// COMMENT-SOURCE ukachka.be:294 СДВИГ К ТБД
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036006014120052
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST ukachka.lst:308 N_GEN 0359 КОМАНДА 00 011 0000 И Е31П17
// GENERATED/FROM-LST ukachka.lst:309 N_GEN 0360 КОМАНДА 07 27 00207 10207 ПЕ
// ТП6
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е31П17=003070 +extra 10000
// COMMENT-SOURCE ukachka.be:295 ПРОВЕРКА БИТА
// COMMENT-SOURCE ukachka.be:296 МАСКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011307036700207
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST ukachka.lst:310 N_GEN 0361 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST ukachka.lst:311 N_GEN 0362 КОМАНДА 00 036 0000 СДА
// 64-ССТБД
// GENERATED/FROM-LST/N2 R: +literal 00100 -СОСТАВ/ССТБД=000020 +extra 60000
// COMMENT-SOURCE ukachka.be:297 ЕСЛИ ЗАНЯТ – ПРОПУСК
// COMMENT-SOURCE ukachka.be:298 ТРАКТ НАЗНАЧЕНИЯ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001200360060
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST ukachka.lst:312 N_GEN 0363 КОМАНДА 03 012 0000 НТЖ
// ШЗНМБ+1(М3)
// GENERATED/FROM-LST ukachka.lst:313 N_GEN 0364 КОМАНДА 00 011 0000 И Е31П17
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ШЗНМБ=000051 +literal 00001 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е31П17=003070 +extra 10000
// COMMENT-SOURCE ukachka.be:299 СДВИГ
// COMMENT-SOURCE ukachka.be:300 ПРОВЕРКА БИТА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1412005200113070
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST ukachka.lst:314 N_GEN 0365 КОМАНДА 03 012 0000 НТЖ
// ШЗНМБ+1(М3)
// GENERATED/FROM-LST ukachka.lst:315 N_GEN 0366 КОМАНДА 03 000 0000 ЗП
// ШЗНМБ+1(М3)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ШЗНМБ=000051 +literal 00001 +extra 20000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ШЗНМБ=000051 +literal 00001 +extra 00000
// COMMENT-SOURCE ukachka.be:301 МАСКА
// COMMENT-SOURCE ukachka.be:302 ИНВЕРСИЯ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1412005214000052
    emit_word(W_0134, f);
    // === SECTION: ТП6 ===
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST ukachka.lst:317 N_GEN 0368 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ukachka.lst:318 N_GEN 0369 КОМАНДА 07 010 0043 10043 СЧ
// ПОД
// COMMENT-SOURCE ukachka.be:303 СБРОСИТЬ БИТ
// COMMENT-SOURCE ukachka.be:304 ВЫХОД
// COMMENT-SOURCE ukachka.be:305 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000334100043
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST ukachka.lst:319 N_GEN 0370 КОМАНДА 07 27 00324 10324 ПЕ ПД
// GENERATED/FROM-LST ukachka.lst:320 N_GEN 0371 КОМАНДА 00 042 0017  СЧИ   М17
// COMMENT-SOURCE ukachka.be:306 ПРОВЕРКА ПРИЗНАКА
// COMMENT-SOURCE ukachka.be:307 ЕСЛИ ПОДКАЧКА – К ПД
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3670032400420017
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST ukachka.lst:321 N_GEN 0372 КОМАНДА 00 005 0000 ВЧ ГРАНЬБ
// GENERATED/FROM-LST ukachka.lst:322 N_GEN 0373 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГРАНЬБ=003232 +extra 50000
// COMMENT-SOURCE ukachka.be:308 ТЕКУЩЕЕ НАПРАВЛЕНИЕ
// COMMENT-SOURCE ukachka.be:309 ГРАНИЦА БУФЕРОВ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0005323200360073
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST ukachka.lst:323 N_GEN 0374 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST ukachka.lst:324 N_GEN 0375 КОМАНДА 15 045 0017 СЛИ
// М17(М15)
// COMMENT-SOURCE ukachka.be:310 СДВИГ
// COMMENT-SOURCE ukachka.be:311 М17 = АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001764450017
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST ukachka.lst:325 N_GEN 0376 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST ukachka.lst:326 N_GEN 0377 КОМАНДА 00 036 0050 СДА 64-24
// COMMENT-SOURCE ukachka.be:312 ДОБАВИТЬ СМЕЩЕНИЕ
// COMMENT-SOURCE ukachka.be:313 ПОЛНЫЙ АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001700360050
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST ukachka.lst:327 N_GEN 0378 КОМАНДА 00 013 0000 СЛЦ РАБМД
// GENERATED/FROM-LST ukachka.lst:328 N_GEN 0379 КОМАНДА 07 000 0044 10044 ЗП
// РЯ2
// GENERATED/FROM-LST/N2 L: +ДИСКИ/РАБМД=073430 +extra 30000
// COMMENT-SOURCE ukachka.be:314 СДВИГ
// COMMENT-SOURCE ukachka.be:315 РАБОЧИЙ МД
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0113343034000044
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST ukachka.lst:329 N_GEN 0380 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST ukachka.lst:330 N_GEN 0381 КОМАНДА 15 31 0000 ПВ
// ГАШЗАН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// COMMENT-SOURCE ukachka.be:316 РЯ2 = КУСОК ДЛЯ НАФИЗ
// COMMENT-SOURCE ukachka.be:317 СЕМАФОР
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015667104607
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST ukachka.lst:331 N_GEN 0382 КОМАНДА 07 22 00333 10333 МОДА
// НАФИЗ
// GENERATED/FROM-LST ukachka.lst:332 N_GEN 0383 КОМАНДА 06 31 00000  ПВ    (М6)
// COMMENT-SOURCE ukachka.be:318 ОСВОБОДИТЬ
// COMMENT-SOURCE ukachka.be:319 НАЧАЛО ФИЗ. ОБМЕНА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620033333100000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST ukachka.lst:333 N_GEN 0384 КОМАНДА 07 27 00220 10220 ПЕ
// ТП6А
// GENERATED/FROM-LST ukachka.lst:334 N_GEN 0385 КОМАНДА 16 31 0000 ПВ
// ОТБТД(М16)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ОТБТД=017023 +extra 00000
// COMMENT-SOURCE ukachka.be:320 ВЫЗОВ
// COMMENT-SOURCE ukachka.be:321 ЕСЛИ УСПЕХ – ПРОДОЛЖИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3670022073117023
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST ukachka.lst:336 N_GEN 0387 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST ukachka.lst:337 N_GEN 0388 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// COMMENT-SOURCE ukachka.be:322 ОТБРАКОВКА ТРАКТА
// COMMENT-SOURCE ukachka.be:323 ТОЧКА ВОЗВРАТА
// COMMENT-SOURCE ukachka.be:324 СЕМАФОР
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015667104623
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST ukachka.lst:338 N_GEN 0389 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST ukachka.lst:341 N_GEN 0390 КОМАНДА 00 036 0105  СДА   64+5
// COMMENT-SOURCE ukachka.be:325 ЗАХВАТИТЬ
// COMMENT-SOURCE ukachka.be:326 ИСХОДНЫЙ ТРАКТ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042000500360105
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST ukachka.lst:342 N_GEN 0391 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST ukachka.lst:343 N_GEN 0392 КОМАНДА 04 010 0000 СЧ
// ШЗНМБО(М4)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБО=001050 +extra 00000
// COMMENT-SOURCE ukachka.be:327 СДВИГ
// COMMENT-SOURCE ukachka.be:328 М4 ДЛЯ ПИО
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000420101050
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST ukachka.lst:344 N_GEN 0393 КОМАНДА 13 015 0103 ИЛИ
// Е48(М13)
// GENERATED/FROM-LST ukachka.lst:345 N_GEN 0394 КОМАНДА 04 000 0000 ЗП
// ШЗНМБО(М4)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБО=001050 +extra 00000
// COMMENT-SOURCE ukachka.be:329 ШКАЛА ЗАНЯТОСТИ
// COMMENT-SOURCE ukachka.be:330 ДОБАВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5415010320001050
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST ukachka.lst:346 N_GEN 0395 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST ukachka.lst:347 N_GEN 0396 КОМАНДА 07 013 0377 10377 СЛЦ R
// COMMENT-SOURCE ukachka.be:331 ОБНОВИТЬ ШКАЛУ
// COMMENT-SOURCE ukachka.be:332 ВСЕ БИТЫ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010010334130377
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST ukachka.lst:348 N_GEN 0397 КОМАНДА 07 000 0377 10377 ЗП R
// GENERATED/FROM-LST ukachka.lst:349 N_GEN 0398 КОМАНДА 00 010 0000  СЧ    ТМБ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТМБ=001130 +extra 00000
// COMMENT-SOURCE ukachka.be:333 СЛУЧАЙНЫЙ БИТ
// COMMENT-SOURCE ukachka.be:334 ОБНОВИТЬ R
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400037700101130
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST ukachka.lst:350 N_GEN 0399 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST ukachka.lst:351 N_GEN 0400 КОМАНДА 00 000 0000  ЗП    ТМБ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТМБ=001130 +extra 00000
// COMMENT-SOURCE ukachka.be:335 ТИП МБ
// COMMENT-SOURCE ukachka.be:336 БИТ 1
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0013016200001130
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST ukachka.lst:352 N_GEN 0401 КОМАНДА 00 005 0157  ВЧ    Е4
// GENERATED/FROM-LST ukachka.lst:353 N_GEN 0402 КОМАНДА 07 26 00232 10232 ПО
// ВОСТ
// COMMENT-SOURCE ukachka.be:337 СОХРАНИТЬ
// COMMENT-SOURCE ukachka.be:338 РАЗРЯД 4
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0005015736600232
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST ukachka.lst:354 N_GEN 0403 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST ukachka.lst:355 N_GEN 0404 КОМАНДА 00 015 0000 ИЛИ УКАЧАЙ
// GENERATED/FROM-LST/N2 R: +ДИСП70/УКАЧАЙ=001026 +extra 50000
// COMMENT-SOURCE ukachka.be:339 ЕСЛИ ≥7 ТРАКТОВ
// COMMENT-SOURCE ukachka.be:340 БИТ 1
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016200151026
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST ukachka.lst:356 N_GEN 0405 КОМАНДА 00 000 0000 ЗП УКАЧАЙ
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЧАЙ=001026 +extra 00000
// COMMENT-SOURCE ukachka.be:341 ШКАЛА ЗАКАЗОВ
// COMMENT-SOURCE ukachka.be:342 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000102602200000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST ukachka.lst:359 N_GEN 0407 КОМАНДА 07 010 0047 10047 СЧ
// РЯ5
// GENERATED/FROM-LST ukachka.lst:360 N_GEN 0408 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/FROM-LST/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// COMMENT-SOURCE ukachka.be:343 ВОССТАНОВЛЕНИЕ
// COMMENT-SOURCE ukachka.be:344 БИТ КАНАЛА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004767117762
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST ukachka.lst:362 N_GEN 0410 КОМАНДА 00 010 0000 СЧ СМШГП
// GENERATED/FROM-LST ukachka.lst:363 N_GEN 0411 КОМАНДА 07 015 0046 10046 ИЛИ
// РЯ4
// GENERATED/FROM-LST/N2 L: +ДИСП70/СМШГП=002337 +extra 00000
// COMMENT-SOURCE ukachka.be:345 ВЫВОД В ШГП
// COMMENT-SOURCE ukachka.be:346 ТОЧКА ВОЗВРАТА
// COMMENT-SOURCE ukachka.be:347 СМЕШАННАЯ ШКАЛА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010233734150046
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST ukachka.lst:364 N_GEN 0412 КОМАНДА 00 000 0000 ЗП СМШГП
// GENERATED/FROM-LST ukachka.lst:365 N_GEN 0413 КОМАНДА 07 30 00074 10074 ПБ
// НАЧА
// GENERATED/FROM-LST/N2 L: +ДИСП70/СМШГП=002337 +extra 00000
// COMMENT-SOURCE ukachka.be:348 ВОССТАНОВИТЬ БИТ
// COMMENT-SOURCE ukachka.be:349 ОБНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000233737000074
    emit_word(W_0156, f);
    // === SECTION: ОТБРАК ===
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST ukachka.lst:366 N_GEN 0414 КОМАНДА 05 25 00001 ОТБРАК СЛИА
// 1(М5)
// GENERATED/FROM-LST ukachka.lst:367 N_GEN 0415 КОМАНДА 00 010 0000 СЧ СМШГП
// GENERATED/FROM-LST/N2 R: +ДИСП70/СМШГП=002337 +extra 00000
// COMMENT-SOURCE ukachka.be:350 ПОВТОР ЦИКЛА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2650000100102337
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST ukachka.lst:368 N_GEN 0416 КОМАНДА 07 015 0046 10046 ИЛИ
// РЯ4
// GENERATED/FROM-LST ukachka.lst:369 N_GEN 0417 КОМАНДА 00 000 0000 ЗП СМШГП
// GENERATED/FROM-LST/N2 R: +ДИСП70/СМШГП=002337 +extra 00000
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3415004600002337
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST ukachka.lst:370 N_GEN 0418 КОМАНДА 07 30 00240 10240 ПБ ТП
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3700024002200000
    emit_word(W_0159, f);
    // === SECTION: ТП ===
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST ukachka.lst:372 N_GEN 0419 КОМАНДА 00 24 00002 ТП УИА 2
// GENERATED/FROM-LST ukachka.lst:373 N_GEN 0420 КОМАНДА 05 010 3777 СЧ 2047(М5)
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000224103777
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST ukachka.lst:374 N_GEN 0421 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ukachka.lst:375 N_GEN 0422 КОМАНДА 05 044 0004 УИИ М4(М5)
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000324440004
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST ukachka.lst:376 N_GEN 0423 КОМАНДА 07 30 00120 10120 ПБ
// ПТА
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3700012002200000
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST ukachka.lst:378 N_GEN 0424 КОМАНДА 07 000 0043 10043 ЕСП
// ЗП ПОД
// GENERATED/FROM-LST ukachka.lst:386 N_GEN 0432 КОМАНДА 00 023 0000  НЕД   0
// COMMENT-SOURCE ukachka.be:361 УСТАНОВИТЬ ПРИЗНАК ПОДКАЧКИ
// COMMENT-SOURCE ukachka.be:363 ЕСП – ОБРАБОТКА ЗАПРОСОВ ПОДКАЧКИ
// COMMENT-SOURCE ukachka.be:364 ОБРАБАТЫВАЕТ ШКАЛУ УКАЧП, ЗАПУСКАЕТ ОБМЕН.
// COMMENT-SOURCE ukachka.be:365 ВХОД: М10 = АДРЕС ВОЗВРАТА
// COMMENT-SOURCE ukachka.be:366 ИСПОЛЬЗУЕТ: М2-М5
// COMMENT-SOURCE ukachka.be:367 ВЫЗЫВАЕТ: ТБУФ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400004300230000
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST ukachka.lst:387 N_GEN 0433 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST ukachka.lst:388 N_GEN 0434 КОМАНДА 00 010 0000 СЧ УКАЧП
// GENERATED/FROM-LST/N2 R: +ДИСП70/УКАЧП=001027 +extra 00000
// COMMENT-SOURCE ukachka.be:369 НАЙТИ ЗАДАЧУ
// COMMENT-SOURCE ukachka.be:370 М2 = НОМЕР КАНАЛА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000200101027
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST ukachka.lst:389 N_GEN 0435 КОМАНДА 02 012 0102 НТЖ
// Е48-1(М2)
// GENERATED/FROM-LST ukachka.lst:390 N_GEN 0436 КОМАНДА 00 000 0000 ЗП УКАЧП
// GENERATED/FROM-LST/N2 R: +ДИСП70/УКАЧП=001027 +extra 00000
// COMMENT-SOURCE ukachka.be:371 ШКАЛА ПОДКАЧКИ
// COMMENT-SOURCE ukachka.be:372 ВЫДЕЛИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1012010200001027
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST ukachka.lst:391 N_GEN 0437 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST ukachka.lst:392 N_GEN 0438 КОМАНДА 02 011 0102 И Е48-1(М2)
// GENERATED/FROM-LST/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// COMMENT-SOURCE ukachka.be:373 СБРОСИТЬ БИТ
// COMMENT-SOURCE ukachka.be:374 ШКАЛА В РЕШЕНИИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0110210310110102
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST ukachka.lst:393 N_GEN 0439 КОМАНДА 07 26 00340 10340 ПО
// ПТС
// GENERATED/FROM-LST ukachka.lst:394 N_GEN 0440 КОМАНДА 00 010 0000  СЧ    ТМБ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТМБ=001130 +extra 00000
// COMMENT-SOURCE ukachka.be:375 МАСКА КАНАЛА
// COMMENT-SOURCE ukachka.be:376 ЕСЛИ ЗАДАЧА НЕ ГОТОВА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3660034000101130
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST ukachka.lst:395 N_GEN 0441 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST ukachka.lst:396 N_GEN 0442 КОМАНДА 07 26 00340 10340 ПО
// ПТС
// COMMENT-SOURCE ukachka.be:377 ТИП МБ
// COMMENT-SOURCE ukachka.be:378 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036010336600340
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST ukachka.lst:397 N_GEN 0443 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ukachka.lst:398 N_GEN 0444 КОМАНДА 02 23 0000 МОД
// ТУСП-1(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE ukachka.be:379 ЕСЛИ ТИП ≠0
// COMMENT-SOURCE ukachka.be:380 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000312302222
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST ukachka.lst:399 N_GEN 0445 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST ukachka.lst:400 N_GEN 0446 КОМАНДА 04 24 00000  УИА   (М4)
// COMMENT-SOURCE ukachka.be:381 МОДИФИКАТОР ТУСП
// COMMENT-SOURCE ukachka.be:382 АДРЕС ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1640000022400000
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST ukachka.lst:401 N_GEN 0447 КОМАНДА 03 010 0000 СЧ
// ШЗНМБ(М3)
// GENERATED/FROM-LST ukachka.lst:402 N_GEN 0448 КОМАНДА 00 036 0000 СДА
// 64+ССТБД
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ШЗНМБ=000051 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00100 +СОСТАВ/ССТБД=000020 +extra 60000
// COMMENT-SOURCE ukachka.be:383 АДРЕС ТБД
// COMMENT-SOURCE ukachka.be:384 ШКАЛА ЗАНЯТОСТИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1410005100360120
    emit_word(W_0171, f);
    // === SECTION: ПТД ===
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST ukachka.lst:403 N_GEN 0449 КОМАНДА 00 011 0000 ПТД И
// П77777
// GENERATED/FROM-LST ukachka.lst:406 N_GEN 0450 КОМАНДА 07 26 00340 10340 ПО
// ПТС
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE ukachka.be:385 СДВИГ К ТБД
// COMMENT-SOURCE ukachka.be:386 ПРОВЕРКА ПРИЗНАКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011016636600340
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST ukachka.lst:407 N_GEN 0451 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST ukachka.lst:408 N_GEN 0452 КОМАНДА 00 006 0000 ВЧОБ АКТБД
// GENERATED/FROM-LST/N2 R: +КИТ/АКТБД=072354 +extra 60000
// COMMENT-SOURCE ukachka.be:387 ЕСЛИ НЕТ – К ПТС
// COMMENT-SOURCE ukachka.be:388 М5 = НОМЕР ТРАКТА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000501062354
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST ukachka.lst:409 N_GEN 0453 КОМАНДА 07 27 00261 10261 ПЕ НТ
// GENERATED/FROM-LST ukachka.lst:410 N_GEN 0454 КОМАНДА 00 042 0005  СЧИ   М5
// COMMENT-SOURCE ukachka.be:389 ПРОВЕРКА АКТИВНОСТИ
// COMMENT-SOURCE ukachka.be:390 ЕСЛИ НЕ АКТИВЕН – К НТ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3670026100420005
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST ukachka.lst:411 N_GEN 0455 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST ukachka.lst:412 N_GEN 0456 КОМАНДА 00 036 0105  СДА   64+5
// COMMENT-SOURCE ukachka.be:391 НОМЕР ТРАКТА
// COMMENT-SOURCE ukachka.be:392 БИТ 1
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0005016200360105
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST ukachka.lst:413 N_GEN 0457 КОМАНДА 00 005 0000 ВЧ ГРАНЬБ
// GENERATED/FROM-LST ukachka.lst:414 N_GEN 0458 КОМАНДА 07 26 00264 10264 ПО НД
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГРАНЬБ=003232 +extra 50000
// COMMENT-SOURCE ukachka.be:393 СДВИГ
// COMMENT-SOURCE ukachka.be:394 ГРАНИЦА БУФЕРОВ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0005323236600264
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST ukachka.lst:416 N_GEN 0460 КОМАНДА -  ПРЕ   2
// GENERATED/FROM-LST ukachka.lst:417 N_GEN 0462 КОМАНДА 05 010 0000 СЧ
// ТБД-1(М5)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// COMMENT-SOURCE ukachka.be:395 ЕСЛИ ПРЕВЫШЕНА – К НД
// COMMENT-SOURCE ukachka.be:396 ТОЧКА ВХОДА
// COMMENT-SOURCE ukachka.be:397 СОХРАНИТЬ ПРИЗНАК
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000224103777
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST ukachka.lst:418 N_GEN 0463 КОМАНДА -  ПРЕ   3
// GENERATED/FROM-LST ukachka.lst:419 N_GEN 0465 КОМАНДА 05 044 0004 УИИ М4(М5)
// COMMENT-SOURCE ukachka.be:398 АДРЕС ТРАКТА
// COMMENT-SOURCE ukachka.be:399 ВОССТАНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000324440004
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST ukachka.lst:420 N_GEN 0466 КОМАНДА 05 044 0004 УИИ М4(М5)
// GENERATED/FROM-LST ukachka.lst:421 N_GEN 0467 КОМАНДА 07 30 00254 10254 ПБ
// ПТД
// COMMENT-SOURCE ukachka.be:400 ВОССТАНОВИТЬ М4
// COMMENT-SOURCE ukachka.be:401 ДУБЛИРОВАНИЕ (ОПЕЧАТКА)
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2444000437000254
    emit_word(W_0179, f);
    // === SECTION: НД ===
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST ukachka.lst:422 N_GEN 0468 КОМАНДА 00 042 0005 НД СЧИ М5
// GENERATED/FROM-LST ukachka.lst:423 N_GEN 0469 КОМАНДА 00 005 0162  ВЧ    Е1
// COMMENT-SOURCE ukachka.be:402 К СЛЕДУЮЩЕМУ ТРАКТУ
// COMMENT-SOURCE ukachka.be:403 ОБРАБОТКА ПРЕВЫШЕНИЯ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042000500050162
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST ukachka.lst:424 N_GEN 0470 КОМАНДА 07 000 0044 10044 ЗП
// РЯ2
// GENERATED/FROM-LST ukachka.lst:425 N_GEN 0471 КОМАНДА 00 010 0000 СЧ ГРАНЬБ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГРАНЬБ=003232 +extra 00000
// COMMENT-SOURCE ukachka.be:404 БИТ 1
// COMMENT-SOURCE ukachka.be:405 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004400103232
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST ukachka.lst:426 N_GEN 0472 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST ukachka.lst:427 N_GEN 0473 КОМАНДА 07 006 0044 10044 ВЧОБ
// РЯ2
// COMMENT-SOURCE ukachka.be:406 ГРАНИЦА
// COMMENT-SOURCE ukachka.be:407 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036007334060044
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST ukachka.lst:428 N_GEN 0474 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST ukachka.lst:429 N_GEN 0475 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE ukachka.be:408 ВЫЧИТАНИЕ
// COMMENT-SOURCE ukachka.be:409 М17 = АДРЕС КУСКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001700110515
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST ukachka.lst:430 N_GEN 0476 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST ukachka.lst:431 N_GEN 0477 КОМАНДА 00 042 0017  СЧИ   М17
// COMMENT-SOURCE ukachka.be:410 БИТ 37
// COMMENT-SOURCE ukachka.be:411 М15 = ИНДЕКС МБ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001500420017
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST ukachka.lst:432 N_GEN 0478 КОМАНДА 00 036 0050 СДА 64-24
// GENERATED/FROM-LST ukachka.lst:433 N_GEN 0479 КОМАНДА 00 013 0000 СЛЦ РАБМД
// GENERATED/FROM-LST/N2 R: +ДИСКИ/РАБМД=073430 +extra 30000
// COMMENT-SOURCE ukachka.be:412 ТЕКУЩИЙ АДРЕС
// COMMENT-SOURCE ukachka.be:413 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036005001133430
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST ukachka.lst:434 N_GEN 0480 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST ukachka.lst:435 N_GEN 0481 КОМАНДА 07 000 0044 10044 ЗП
// РЯ2
// COMMENT-SOURCE ukachka.be:414 ДОБАВИТЬ РМД
// COMMENT-SOURCE ukachka.be:415 ФЛАГ ЧТЕНИЯ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0015014134000044
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST ukachka.lst:436 N_GEN 0482 КОМАНДА 03 010 0000 СЧ
// ИНФСЛП(М3)
// GENERATED/FROM-LST ukachka.lst:437 N_GEN 0483 КОМАНДА 07 012 0044 10044 НТЖ
// РЯ2
// GENERATED/FROM-LST/N2 L: +ДИСП70/ИНФСЛП=000103 +extra 00000
// COMMENT-SOURCE ukachka.be:416 РЯ2 = АДРЕС ОБМЕНА
// COMMENT-SOURCE ukachka.be:417 ИНФОРМАЦИЯ О ПАКЕТЕ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1410010334120044
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST ukachka.lst:438 N_GEN 0484 КОМАНДА 00 011 0000 И Е36П25
// GENERATED/FROM-LST ukachka.lst:439 N_GEN 0485 КОМАНДА 07 26 00261 10261 ПО НТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е36П25=000226 +extra 10000
// COMMENT-SOURCE ukachka.be:418 ПРОВЕРКА АДРЕСА
// COMMENT-SOURCE ukachka.be:419 МАСКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011022636600261
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST ukachka.lst:440 N_GEN 0486 КОМАНДА 15 044 0012 УИИ
// М12(М15)
// GENERATED/FROM-LST ukachka.lst:441 N_GEN 0487 КОМАНДА 05 25 77777 СЛИА -1(М5)
// COMMENT-SOURCE ukachka.be:420 ЕСЛИ НЕ СОВПАДАЕТ – НТ
// COMMENT-SOURCE ukachka.be:421 СОХРАНИТЬ М12
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6444001226577777
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST ukachka.lst:442 N_GEN 0488 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST ukachka.lst:443 N_GEN 0489 КОМАНДА 15 31 0000 ПВ
// ГАШЗАН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// COMMENT-SOURCE ukachka.be:422 СЛЕДУЮЩИЙ ТРАКТ
// COMMENT-SOURCE ukachka.be:423 СЕМАФОР
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015667104607
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST ukachka.lst:444 N_GEN 0490 КОМАНДА 07 22 00373 10373 МОДА
// ПОБМД
// GENERATED/FROM-LST ukachka.lst:445 N_GEN 0491 КОМАНДА 17 31 00000 ПВ (М17)
// COMMENT-SOURCE ukachka.be:424 ОСВОБОДИТЬ
// COMMENT-SOURCE ukachka.be:425 ПОИСК ОБМЕНА С МД
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620037377100000
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST ukachka.lst:446 N_GEN 0492 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST ukachka.lst:447 N_GEN 0493 КОМАНДА 00 036 0105  СДА   64+5
// COMMENT-SOURCE ukachka.be:426 ВЫЗОВ ПОИСКА
// COMMENT-SOURCE ukachka.be:427 ТЕКУЩИЙ ТРАКТ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042000500360105
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST ukachka.lst:448 N_GEN 0494 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST ukachka.lst:449 N_GEN 0495 КОМАНДА 07 22 00333 10333 МОДА
// НАФИЗ
// COMMENT-SOURCE ukachka.be:428 СДВИГ
// COMMENT-SOURCE ukachka.be:429 М14 = ИНДЕКС
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001436200333
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST ukachka.lst:451 N_GEN 0496 КОМАНДА 06 31 00000  ПВ    (М6)
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0220000033100000
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST ukachka.lst:452 N_GEN 0497 КОМАНДА 07 26 00376 10376 ПО
// НТ1
// GENERATED/FROM-LST ukachka.lst:453 N_GEN 0498 КОМАНДА 00 010 0156  СЧ    Е5
// COMMENT-SOURCE ukachka.be:430 НАЧАЛО ФИЗ. ОБМЕНА
// COMMENT-SOURCE ukachka.be:431 ВЫЗОВ
// COMMENT-SOURCE ukachka.be:432 ЕСЛИ ОШИБКА – НТ1
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3660037600100156
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST ukachka.lst:455 N_GEN 0499 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no ukachka.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104623
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST ukachka.lst:456 N_GEN 0500 КОМАНДА 12 044 0015 УИИ
// М15(М12)
// GENERATED/FROM-LST ukachka.lst:457 N_GEN 0501 КОМАНДА 17 24 00000 УИА 0(М17)
// COMMENT-SOURCE ukachka.be:433 СЕМАФОР
// COMMENT-SOURCE ukachka.be:434 ЗАХВАТИТЬ
// COMMENT-SOURCE ukachka.be:435 ВОССТАНОВИТЬ М15
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5044001576400000
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST ukachka.lst:458 N_GEN 0502 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST ukachka.lst:459 N_GEN 0503 КОМАНДА 00 005 0000 ВЧ ГРАНЬБ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГРАНЬБ=003232 +extra 50000
// COMMENT-SOURCE ukachka.be:436 АДРЕС КУСКА
// COMMENT-SOURCE ukachka.be:437 БИТ 1
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016200053232
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST ukachka.lst:460 N_GEN 0504 КОМАНДА 00 040 0012  УИ    М12
// COMMENT-SOURCE ukachka.be:438 ГРАНИЦА БУФЕРОВ
// COMMENT-SOURCE ukachka.be:439 М12 = ИНДЕКС
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001202200000
    emit_word(W_0199, f);
    // === SECTION: ПТР ===
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST ukachka.lst:462 N_GEN 0505 КОМАНДА 17 010 0000 ПТР СЧ
// ШЗНМБО(М17)
// GENERATED/FROM-LST ukachka.lst:463 N_GEN 0506 КОМАНДА 00 011 0000 И Е48П17
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБО=001050 +extra 00000
// GENERATED/FROM-LST/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// COMMENT-SOURCE ukachka.be:440 ШКАЛА ЗАНЯТОСТИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7410105001112050
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST ukachka.lst:464 N_GEN 0507 КОМАНДА 07 27 00314 10314 ПЕ
// ТРЕ
// GENERATED/FROM-LST ukachka.lst:465 N_GEN 0508 КОМАНДА 17 25 00001 СЛИА 1(М17)
// COMMENT-SOURCE ukachka.be:441 МАСКА
// COMMENT-SOURCE ukachka.be:442 ЕСЛИ ЗАНЯТ – ТРЕ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3670031476500001
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST ukachka.lst:466 N_GEN 0509 КОМАНДА 07 22 00310 10310 МОДА
// ПТР
// GENERATED/FROM-LST ukachka.lst:467 N_GEN 0510 КОМАНДА 12 37 00000 ЦИКЛ (М12)
// COMMENT-SOURCE ukachka.be:443 СЛЕДУЮЩИЙ КУСОК
// COMMENT-SOURCE ukachka.be:444 ПОВТОРИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620031053700000
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST ukachka.lst:468 N_GEN 0511 КОМАНДА 02 25 77777 СЛИА -1(М2)
// GENERATED/FROM-LST ukachka.lst:471 N_GEN 0512 КОМАНДА 07 30 00233 10233 ПБ
// ВОСТ1
// COMMENT-SOURCE ukachka.be:445 ЦИКЛ ПО КУСКАМ
// COMMENT-SOURCE ukachka.be:446 ВОЗВРАТ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1257777737000233
    emit_word(W_0203, f);
    // === SECTION: ТРЕ ===
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST ukachka.lst:472 N_GEN 0513 КОМАНДА 00 023 0000 ТРЕ НЕД
// П77777
// GENERATED/FROM-LST ukachka.lst:473 N_GEN 0514 КОМАНДА 15 044 0012 УИИ
// М12(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 30000
// COMMENT-SOURCE ukachka.be:447 НЕТ ТРАКТОВ
// COMMENT-SOURCE ukachka.be:448 ОБРАБОТКА ЗАНЯТОГО
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0023016664440012
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST ukachka.lst:474 N_GEN 0515 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST ukachka.lst:475 N_GEN 0516 КОМАНДА 00 010 0000  СЧ    ТМБ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТМБ=001130 +extra 00000
// COMMENT-SOURCE ukachka.be:449 СОХРАНИТЬ М12
// COMMENT-SOURCE ukachka.be:450 М15 = ИНДЕКС
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001500101130
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST ukachka.lst:476 N_GEN 0517 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST ukachka.lst:477 N_GEN 0518 КОМАНДА 00 000 0000  ЗП    ТМБ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТМБ=001130 +extra 00000
// COMMENT-SOURCE ukachka.be:451 ТИП МБ
// COMMENT-SOURCE ukachka.be:452 БИТ 1
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0005016200001130
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST ukachka.lst:478 N_GEN 0519 КОМАНДА 00 010 0000  СЧ    ТМД
// GENERATED/FROM-LST ukachka.lst:479 N_GEN 0520 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТМД=001131 +extra 00000
// COMMENT-SOURCE ukachka.be:453 ОБНОВИТЬ
// COMMENT-SOURCE ukachka.be:454 ТИП МД
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010113100130162
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST ukachka.lst:480 N_GEN 0521 КОМАНДА 00 000 0000  ЗП    ТМД
// GENERATED/FROM-LST ukachka.lst:481 N_GEN 0522 КОМАНДА 14 010 0000 СЧ
// ШЗНМБО(М14)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТМД=001131 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБО=001050 +extra 00000
// COMMENT-SOURCE ukachka.be:455 БИТ 1
// COMMENT-SOURCE ukachka.be:456 ОБНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000113160101050
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST ukachka.lst:482 N_GEN 0523 КОМАНДА 12 015 0103 ИЛИ
// Е48(М12)
// GENERATED/FROM-LST ukachka.lst:483 N_GEN 0524 КОМАНДА 14 000 0000 ЗП
// ШЗНМБО(М14)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБО=001050 +extra 00000
// COMMENT-SOURCE ukachka.be:457 ШКАЛА ЗАНЯТОСТИ
// COMMENT-SOURCE ukachka.be:458 ДОБАВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5015010360001050
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST ukachka.lst:484 N_GEN 0525 КОМАНДА 17 010 0000 СЧ
// ШЗНМБО(М17)
// GENERATED/FROM-LST ukachka.lst:485 N_GEN 0526 КОМАНДА 15 012 0103 НТЖ
// Е48(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБО=001050 +extra 00000
// COMMENT-SOURCE ukachka.be:459 ОБНОВИТЬ
// COMMENT-SOURCE ukachka.be:460 ШКАЛА ИСТОЧНИКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7410105064120103
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST ukachka.lst:486 N_GEN 0527 КОМАНДА 17 000 0000 ЗП
// ШЗНМБО(М17)
// GENERATED/FROM-LST ukachka.lst:487 N_GEN 0528 КОМАНДА 07 30 00155 10155 ПБ
// ТП7
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБО=001050 +extra 00000
// COMMENT-SOURCE ukachka.be:461 ПРОВЕРКА БИТА
// COMMENT-SOURCE ukachka.be:462 СБРОСИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7400105037000155
    emit_word(W_0211, f);
    // === SECTION: ПД ===
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST ukachka.lst:488 N_GEN 0529 КОМАНДА 17 25 00010 ПД СЛИА
// 8(М17)
// GENERATED/FROM-LST ukachka.lst:489 N_GEN 0530 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE ukachka.be:463 К ЗАВЕРШЕНИЮ
// COMMENT-SOURCE ukachka.be:464 ПРОВАЛ ДАННЫХ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7650001000100000
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST ukachka.lst:490 N_GEN 0531 КОМАНДА 07 000 0043 10043 ЗП
// ПОД
// GENERATED/FROM-LST ukachka.lst:491 N_GEN 0532 КОМАНДА 00 042 0017  СЧИ   М17
// COMMENT-SOURCE ukachka.be:465 НУЛЕВОЙ АДРЕС
// COMMENT-SOURCE ukachka.be:466 ПОД = 0 (ПОДКАЧКА)
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400004300420017
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST ukachka.lst:492 N_GEN 0533 КОМАНДА 00 036 0026 СДА 64-42
// GENERATED/FROM-LST ukachka.lst:493 N_GEN 0534 КОМАНДА 00 021 0000 РЗБ НАПРМГ
// GENERATED/FROM-LST/N2 R: +ДИСП70/НАПРМГ=000234 +extra 10000
// COMMENT-SOURCE ukachka.be:467 ТЕКУЩИЙ АДРЕС
// COMMENT-SOURCE ukachka.be:468 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036002600210234
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST ukachka.lst:494 N_GEN 0535 КОМАНДА 07 000 0044 10044 ЗП
// РЯ2
// GENERATED/FROM-LST ukachka.lst:495 N_GEN 0536 КОМАНДА 00 042 0015  СЧИ   М15
// COMMENT-SOURCE ukachka.be:469 НАПРАВЛЕНИЕ МГ
// COMMENT-SOURCE ukachka.be:470 РЯ2 = НАПРАВЛЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400004400420015
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST ukachka.lst:496 N_GEN 0537 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST ukachka.lst:497 N_GEN 0538 КОМАНДА 07 015 0044 10044 ИЛИ
// РЯ2
// COMMENT-SOURCE ukachka.be:471 НОМЕР МБ
// COMMENT-SOURCE ukachka.be:472 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036007634150044
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST ukachka.lst:498 N_GEN 0539 КОМАНДА 00 015 0000  ИЛИ   ЕМБФ
// GENERATED/FROM-LST ukachka.lst:499 N_GEN 0540 КОМАНДА 07 000 0044 10044 ЗП
// РЯ2
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЕМБФ=000133 +extra 50000
// COMMENT-SOURCE ukachka.be:473 ДОБАВИТЬ
// COMMENT-SOURCE ukachka.be:474 ФЛАГ МБ-ФОРМАТА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015013334000044
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST ukachka.lst:500 N_GEN 0541 КОМАНДА 07 22 00337 10337 МОДА
// ПОСЛЗП
// GENERATED/FROM-LST ukachka.lst:501 N_GEN 0542 КОМАНДА 06 24 00000  УИА   (М6)
// COMMENT-SOURCE ukachka.be:475 ПОЛНЫЙ АДРЕС
// COMMENT-SOURCE ukachka.be:476 ПОСЛЕДОВАТЕЛЬНАЯ ЗАПИСЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620033732400000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST ukachka.lst:503 N_GEN 0544 КОМАНДА 00 010 0000  СЧ    ДУК
// GENERATED/FROM-LST ukachka.lst:504 N_GEN 0545 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST/N2 L: +ДИСП70/ДУК=003121 +extra 00000
// COMMENT-SOURCE ukachka.be:477 ВОЗВРАТ
// COMMENT-SOURCE ukachka.be:478 НАЧАЛО ФИЗ. ОБМЕНА
// COMMENT-SOURCE ukachka.be:479 ДЛИНА УЧАСТКА КУСОКОВ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010312102402003
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST ukachka.lst:505 N_GEN 0546 КОМАНДА 00 000 0000  ЗП    РМР
// GENERATED/FROM-LST ukachka.lst:506 N_GEN 0547 КОМАНДА 07 010 0044 10044 СЧ
// РЯ2
// GENERATED/FROM-LST/N2 L: +ДИСП70/РМР=002215 +extra 00000
// COMMENT-SOURCE ukachka.be:480 БЛОКИРОВКА
// COMMENT-SOURCE ukachka.be:481 РАБОЧЕЕ МЕСТО РЕЗЕРВА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000221534100044
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST ukachka.lst:507 N_GEN 0548 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST ukachka.lst:508 N_GEN 0549 КОМАНДА 16 31 0000 ПВ
// ФИЗУР(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗУР=005203 +extra 00000
// COMMENT-SOURCE ukachka.be:482 АДРЕС ОБМЕНА
// COMMENT-SOURCE ukachka.be:483 ФЛАГ ЗАПИСИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015014073105203
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST ukachka.lst:509 N_GEN 0550 КОМАНДА 00 012 0000  НТЖ   0
// GENERATED/FROM-LST ukachka.lst:510 N_GEN 0551 КОМАНДА 06 30 00000  ПБ    (М6)
// COMMENT-SOURCE ukachka.be:484 ФИЗИЧЕСКАЯ ЗАПИСЬ
// COMMENT-SOURCE ukachka.be:485 ПРОВЕРКА УСПЕХА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0012000033000000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST ukachka.lst:512 N_GEN 0553 КОМАНДА 07 27 00340 10340 ПЕ
// ПТС
// GENERATED/FROM-LST ukachka.lst:513 N_GEN 0554 КОМАНДА 16 31 0000 ПВ
// ОТБТБ(М16)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ОТБТБ=017033 +extra 00000
// COMMENT-SOURCE ukachka.be:486 ВОЗВРАТ
// COMMENT-SOURCE ukachka.be:487 ПОСЛЕДОВАТЕЛЬНАЯ ЗАПИСЬ
// COMMENT-SOURCE ukachka.be:488 ЕСЛИ 0 – К ПТС
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3670034073117033
    emit_word(W_0223, f);
    // === SECTION: ПТС ===
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST ukachka.lst:514 N_GEN 0555 КОМАНДА 00 24 02003 ПТС УИА
// 1027
// GENERATED/FROM-LST ukachka.lst:515 N_GEN 0556 КОМАНДА 00 010 0000 СЧ СМШГП
// GENERATED/FROM-LST/N2 R: +ДИСП70/СМШГП=002337 +extra 00000
// COMMENT-SOURCE ukachka.be:489 ОТБРАКОВКА ТРАКТА
// COMMENT-SOURCE ukachka.be:490 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300102337
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST ukachka.lst:516 N_GEN 0557 КОМАНДА 02 015 0102 ИЛИ
// Е48-1(М2)
// GENERATED/FROM-LST ukachka.lst:517 N_GEN 0558 КОМАНДА 00 000 0000 ЗП СМШГП
// GENERATED/FROM-LST/N2 R: +ДИСП70/СМШГП=002337 +extra 00000
// COMMENT-SOURCE ukachka.be:491 СМЕШАННАЯ ШКАЛА
// COMMENT-SOURCE ukachka.be:492 ВОССТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1015010200002337
    emit_word(W_0225, f);
    // === SECTION: ЕС1 ===
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST ukachka.lst:518 N_GEN 0559 КОМАНДА 00 010 0000 ЕС1 СЧ
// УКАЧП
// GENERATED/FROM-LST ukachka.lst:519 N_GEN 0560 КОМАНДА 07 27 00243 10243 ПЕ
// ЕСП
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЧП=001027 +extra 00000
// COMMENT-SOURCE ukachka.be:493 ОБНОВИТЬ
// COMMENT-SOURCE ukachka.be:494 ШКАЛА ПОДКАЧКИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010102736700243
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST ukachka.lst:520 N_GEN 0561 КОМАНДА 07 010 0377 10377 СЧ R
// GENERATED/FROM-LST ukachka.lst:521 N_GEN 0562 КОМАНДА 00 012 0103  НТЖ   Е48
// COMMENT-SOURCE ukachka.be:495 ЕСЛИ 0 – К ЕСП
// COMMENT-SOURCE ukachka.be:496 СЛУЧАЙНЫЙ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410037700120103
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST ukachka.lst:522 N_GEN 0563 КОМАНДА 07 26 00076 10076 ПО
// ЕС2
// GENERATED/FROM-LST ukachka.lst:523 N_GEN 0564 КОМАНДА 00 010 0000  СЧ    ТМБ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТМБ=001130 +extra 00000
// COMMENT-SOURCE ukachka.be:497 ИНВЕРСИЯ
// COMMENT-SOURCE ukachka.be:498 ЕСЛИ ≠0 – К ЕС2
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3660007600101130
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST ukachka.lst:524 N_GEN 0565 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST ukachka.lst:525 N_GEN 0566 КОМАНДА 07 27 00076 10076 ПЕ
// ЕС2
// COMMENT-SOURCE ukachka.be:499 ТИП МБ
// COMMENT-SOURCE ukachka.be:500 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036010336700076
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST ukachka.lst:526 N_GEN 0567 КОМАНДА 00 010 0000 СЧ УКАЧАЙ
// GENERATED/FROM-LST ukachka.lst:527 N_GEN 0568 КОМАНДА 00 015 0162  ИЛИ   Е1
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЧАЙ=001026 +extra 00000
// COMMENT-SOURCE ukachka.be:501 ЕСЛИ ≠0 – К ЕС2
// COMMENT-SOURCE ukachka.be:502 ШКАЛА ЗАКАЗОВ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010102600150162
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST ukachka.lst:528 N_GEN 0569 КОМАНДА 00 000 0000 ЗП УКАЧАЙ
// GENERATED/FROM-LST ukachka.lst:529 N_GEN 0570 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЧАЙ=001026 +extra 00000
// COMMENT-SOURCE ukachka.be:503 ДОБАВИТЬ БИТ
// COMMENT-SOURCE ukachka.be:504 ОБНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000102600100000
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST ukachka.lst:530 N_GEN 0571 КОМАНДА 07 000 0043 10043 ЗП
// ПОД
// GENERATED/FROM-LST ukachka.lst:531 N_GEN 0572 КОМАНДА 07 30 00055 10055 ПБ
// НАЧАЛО
// COMMENT-SOURCE ukachka.be:505 НОЛЬ
// COMMENT-SOURCE ukachka.be:506 ПОД = 0
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400004337000055
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST ukachka.lst:532 N_GEN 0573 КОМАНДА 00 010 0156 ПОМБ СЧ Е5
// GENERATED/FROM-LST ukachka.lst:542 N_GEN 0581 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// COMMENT-SOURCE ukachka.be:507 ПОВТОР ГЛАВНОГО ЦИКЛА
// COMMENT-SOURCE ukachka.be:508 СЕМАФОР
// COMMENT-SOURCE ukachka.be:510 ПОМБ – ПОИСК ОБМЕНА С МБ
// COMMENT-SOURCE ukachka.be:511 ИЩЕТ СВОБОДНЫЙ ТРАКТ И БУФЕР ДЛЯ ОБМЕНА.
// COMMENT-SOURCE ukachka.be:512 ВХОД: М15 = ИНДЕКС
// COMMENT-SOURCE ukachka.be:513 ИСПОЛЬЗУЕТ: М5, М12, М15-М17
// COMMENT-SOURCE ukachka.be:514 ВЫЗЫВАЕТ: ЗАХЗАН
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015667104623
    emit_word(W_0233, f);
    // === SECTION: ПОБМБ ===
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST ukachka.lst:543 N_GEN 0582 КОМАНДА 15 24 77777 ПОБМБ УИА
// -1(М15)
// GENERATED/FROM-LST ukachka.lst:544 N_GEN 0583 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE ukachka.be:516 ЗАХВАТИТЬ
// COMMENT-SOURCE ukachka.be:517 ИНДЕКС
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6647777702402003
    emit_word(W_0234, f);
    // === SECTION: ПОБМ ===
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST ukachka.lst:545 N_GEN 0584 КОМАНДА 15 010 0000 ПОБМ СЧ
// ЗОЧ1Б+1(М15)
// GENERATED/FROM-LST ukachka.lst:546 N_GEN 0585 КОМАНДА 07 22 00351 10351 МОДА
// ПОМБ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЗОЧ1Б=001335 +literal 00001 +extra 00000
// COMMENT-SOURCE ukachka.be:518 БЛОКИРОВКА
// COMMENT-SOURCE ukachka.be:519 АДРЕС КУСКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6410133636200351
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST ukachka.lst:547 N_GEN 0586 КОМАНДА 16 24 00000 УИА (М16)
// COMMENT-SOURCE ukachka.be:520 МОДА ПОИСКА
// COMMENT-SOURCE ukachka.be:521 ВОЗВРАТ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7240000002200000
    emit_word(W_0236, f);
    // === SECTION: ПОБ ===
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST ukachka.lst:549 N_GEN 0587 КОМАНДА 07 26 00363 10363 ПОБ
// ПО ПОБ1
// GENERATED/FROM-LST ukachka.lst:550 N_GEN 0588 КОМАНДА 00 040 0012  УИ    М12
// COMMENT-SOURCE ukachka.be:522 ЕСЛИ 0 – К ПОБ1
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3660036300400012
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST ukachka.lst:551 N_GEN 0589 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST ukachka.lst:552 N_GEN 0590 КОМАНДА 00 013 0162  СЛЦ   Е1
// COMMENT-SOURCE ukachka.be:523 М12 = ИНДЕКС
// COMMENT-SOURCE ukachka.be:524 НОМЕР КАНАЛА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042000200130162
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST ukachka.lst:553 N_GEN 0591 КОМАНДА 00 036 0026 СДА 64-42
// GENERATED/FROM-LST ukachka.lst:554 N_GEN 0592 КОМАНДА 12 012 0000 НТЖ
// МБКУС-1(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/МБКУС=001237 -literal 00001 +extra 20000
// COMMENT-SOURCE ukachka.be:525 БИТ 1
// COMMENT-SOURCE ukachka.be:526 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036002650121236
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST ukachka.lst:555 N_GEN 0593 КОМАНДА 00 011 0000 И Е48П43
// GENERATED/FROM-LST ukachka.lst:556 N_GEN 0594 КОМАНДА 07 26 00365 10365 ПО
// ПАУЗА
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П43=000521 +extra 10000
// COMMENT-SOURCE ukachka.be:527 МАСКА КУСКА
// COMMENT-SOURCE ukachka.be:528 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011052136600365
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST ukachka.lst:557 N_GEN 0595 КОМАНДА 12 010 0000 СЧ
// МБКУС-1(М12)
// GENERATED/FROM-LST ukachka.lst:558 N_GEN 0596 КОМАНДА 00 011 0000 И ССЫЛКА
// GENERATED/FROM-LST/N2 L: +ДИСП70/МБКУС=001237 -literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ССЫЛКА=001170 +extra 10000
// COMMENT-SOURCE ukachka.be:529 ЕСЛИ НЕТ – ПАУЗА
// COMMENT-SOURCE ukachka.be:530 АДРЕС КУСКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5010123600111170
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST ukachka.lst:559 N_GEN 0597 КОМАНДА 00 036 0135 СДА 64+29
// GENERATED/FROM-LST ukachka.lst:560 N_GEN 0598 КОМАНДА 07 30 00355 10355 ПБ
// ПОБ
// COMMENT-SOURCE ukachka.be:531 ССЫЛКА НА БУФЕР
// COMMENT-SOURCE ukachka.be:532 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036013537000355
    emit_word(W_0242, f);
    // === SECTION: ПОБ1 ===
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST ukachka.lst:561 N_GEN 0599 КОМАНДА 07 22 00353 10353 ПОБ1
// МОДА ПОБМ
// GENERATED/FROM-LST ukachka.lst:562 N_GEN 0600 КОМАНДА 15 37 00000 ЦИКЛ (М15)
// COMMENT-SOURCE ukachka.be:533 ПОВТОРИТЬ
// COMMENT-SOURCE ukachka.be:534 МОДА ПОИСКА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620035367700000
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST ukachka.lst:563 N_GEN 0601 КОМАНДА 14 30 00000 ПБ (М14)
// COMMENT-SOURCE ukachka.be:535 ЦИКЛ ПО ТРАКТАМ
// COMMENT-SOURCE ukachka.be:536 ВОЗВРАТ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6300000002200000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST ukachka.lst:572 N_GEN 0609 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST ukachka.lst:573 N_GEN 0610 КОМАНДА 15 31 0000 ПВ
// ГАШЗАН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// COMMENT-SOURCE ukachka.be:537 ТОЧКА ПАУЗЫ
// COMMENT-SOURCE ukachka.be:539 ПАУЗА – ТОЧКА ПАУЗЫ ПРИ НЕХВАТКЕ РЕСУРСОВ
// COMMENT-SOURCE ukachka.be:540 ОСВОБОЖДАЕТ СЕМАФОР, ЗАКРЫВАЕТ КАНАЛ.
// COMMENT-SOURCE ukachka.be:541 ИСПОЛЬЗУЕТ: М5, М15
// COMMENT-SOURCE ukachka.be:542 ВЫЗЫВАЕТ: ГАШЗАН
// COMMENT-SOURCE ukachka.be:544 СЕМАФОР
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015667104607
    emit_word(W_0245, f);
    // === SECTION: ЗАКРОЙ ===
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST ukachka.lst:574 N_GEN 0611 КОМАНДА 16 044 0033 ЗАКРОЙ УИИ
// М33(М16)
// GENERATED/FROM-LST ukachka.lst:575 N_GEN 0612 КОМАНДА 00 010 0000  СЧ    ИВ25
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИВ25=003267 +extra 00000
// COMMENT-SOURCE ukachka.be:545 ОСВОБОДИТЬ
// COMMENT-SOURCE ukachka.be:546 ЗАКРЫТИЕ КАНАЛА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7044003300103267
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST ukachka.lst:576 N_GEN 0613 КОМАНДА 00 040 0027  УИ    М27
// GENERATED/FROM-LST ukachka.lst:577 N_GEN 0614 КОМАНДА 00 23  0000  МОД   НЗАД
// GENERATED/FROM-LST/N2 R: +ДИСП70/НЗАД=002222 +extra 00000
// COMMENT-SOURCE ukachka.be:547 ИНДИКАТОР ВЫВОДА
// COMMENT-SOURCE ukachka.be:548 МОДИФИКАТОР РЕЖИМА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0040002702302222
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST ukachka.lst:578 N_GEN 0615 КОМАНДА 16 24 00000 УИА (М16)
// GENERATED/FROM-LST ukachka.lst:579 N_GEN 0616 КОМАНДА 16 010 0102 СЧ
// Е48-1(М16)
// COMMENT-SOURCE ukachka.be:549 НАЧАЛЬНОЕ ЗАДАНИЕ
// COMMENT-SOURCE ukachka.be:550 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7240000070100102
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST ukachka.lst:580 N_GEN 0617 КОМАНДА 00 015 0000 ИЛИ ШСЗПСЧ
// GENERATED/FROM-LST ukachka.lst:581 N_GEN 0618 КОМАНДА 00 000 0000 ЗП ШСЗПСЧ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШСЗПСЧ=001344 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШСЗПСЧ=001344 +extra 00000
// COMMENT-SOURCE ukachka.be:551 МАСКА
// COMMENT-SOURCE ukachka.be:552 ШКАЛА ЗАДАЧ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015134400001344
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST ukachka.lst:582 N_GEN 0619 КОМАНДА 00 30 0000 ПБ АНВО9Б
// GENERATED/FROM-LST/N2 L: +ВЗУ/АНВО9Б=006433 +extra 00000
// COMMENT-SOURCE ukachka.be:553 СБРОСИТЬ БИТ
// COMMENT-SOURCE ukachka.be:554 АННУЛИРОВАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0300643302200000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST ukachka.lst:590 N_GEN 0626 КОМАНДА 07 22 00373 10373 МОДА
// ПОБМД
// GENERATED/FROM-LST ukachka.lst:591 N_GEN 0627 КОМАНДА 16 24 00000 УИА (М16)
// COMMENT-SOURCE ukachka.be:555 ПОИСК ОБМЕНА С МД
// COMMENT-SOURCE ukachka.be:557 ПОБМД – ПОИСК ОБМЕНА С МД
// COMMENT-SOURCE ukachka.be:558 ИЩЕТ СВОБОДНЫЙ КУСОК НА МД ДЛЯ ОБМЕНА.
// COMMENT-SOURCE ukachka.be:559 ИСПОЛЬЗУЕТ: М16
// COMMENT-SOURCE ukachka.be:561 МОДА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620037372400000
    emit_word(W_0251, f);
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST ukachka.lst:592 N_GEN 0628 КОМАНДА 00 010 0000 СЧ ШЗПОМБ
// GENERATED/FROM-LST ukachka.lst:593 N_GEN 0629 КОМАНДА 00 011 0113  И     Е40
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗПОМБ=003763 +extra 00000
// COMMENT-SOURCE ukachka.be:562 ВОЗВРАТ
// COMMENT-SOURCE ukachka.be:563 ШКАЛА ЗАНЯТОСТИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010376300110113
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST ukachka.lst:594 N_GEN 0630 КОМАНДА 07 27 00366 10366 ПЕ
// ЗАКРОЙ
// GENERATED/FROM-LST ukachka.lst:595 N_GEN 0631 КОМАНДА 00 30 0000 ПБ ПКУСМД
// GENERATED/FROM-LST/N2 R: +БОЭК1/ПКУСМД=017005 +extra 00000
// COMMENT-SOURCE ukachka.be:564 МАСКА ПОСЛЕДНИХ
// COMMENT-SOURCE ukachka.be:565 ЕСЛИ 0 – ЗАКРЫТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3670036603017005
    emit_word(W_0253, f);
    // === SECTION: НТ1 ===
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST ukachka.lst:596 N_GEN 0632 КОМАНДА 05 25 00001 НТ1 СЛИА
// 1(М5)
// GENERATED/FROM-LST ukachka.lst:597 N_GEN 0633 КОМАНДА 07 30 00261 10261 ПБ НТ
// COMMENT-SOURCE ukachka.be:566 К ПОИСКУ КУСКОВ
// COMMENT-SOURCE ukachka.be:567 УВЕЛИЧИТЬ ИНДЕКС
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2650000137000261
    emit_word(W_0254, f);
    // === SECTION: R ===
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST ukachka.lst:598 N_GEN 0634 КОМАНДА 0000000000 000000 R
// КОНД В’0’
// COMMENT-SOURCE ukachka.be:568 ПОВТОРИТЬ ПОИСК
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0255, f);
    fclose(f);
    return 0;
}
