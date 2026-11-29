// prik1_readable.c - editable C source for ПРИК1 (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/prik1.lst
// SHA256 LST : a6fed1aeaa107ce1b63b23e6caf487609f26096d51d9f7d0490bf74f34d70d19
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/prik1.be
// SHA256 BE  : 7739f5494509329f253f45fce008530523078b416fc50cc895b9bf51f303aa3d
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/prik1.be.tab
// SHA256 TAB : a2243448c2a798b991091f352695a861541ef9e15e60f2ac35c18dd1e2a94887
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/prik1.from_nano.bin
// SHA256 REF : 23da20422ca29be28761d10a87473c48d7c2d14c59509838f850e7fdab3375e5
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real prik1.be lines are tagged
// COMMENT-SOURCE prik1.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00371 (249 words, 1494 bytes), base 020000(8), src 'prik1'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: prik1.lst / prik1.be; owner/address from prik1.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/prik-port/prik1.readable.c.bin";
static const char *SYM_YACHKUPR = "ЯЧКУПР"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_CHPT = "ЧПТ"; // owner СОСТАВ; prik1.be ВНЕШ
static const char *SYM_KVNZAD = "КВНЗАД"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_EKUPR = "ЕКУПР"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_GRN = "ГРН"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_K2003 = "К2003"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_RAZMG = "РАЗМГ"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_MGNEIS = "МГНЕИС"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_SHRES = "ШРЕС"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_SHZRAZM = "ШЗРАЗМ"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_SM = "СМ"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_GRUP = "ГРУП"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_GRASI = "ГРАСИ"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_BUDGRA = "БУДГРА"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_SHZAPOS = "ШЗАПОС"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_SHKKT = "ШККТ"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_SHOCHKT = "ШОЧКТ"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_SHZUPR = "ШЗУПР"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_BUDUPR = "БУДУПР"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_UPRYAT = "УПРЯТ"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_RABE16 = "РАБЕ16"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_AVOSTA = "АВОСТА"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_GASHPRP = "ГАШПРП"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; prik1.be ВНЕШ
static const char *SYM_RYA2 = "РЯ2"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_TNET = "ТНЕТ"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_CHTBK = "ЧТБК"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_KONTS1A = "КОНЦ1А"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_PR1A = "ПР1А"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_TEK3 = "ТЕК3"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_K2 = "К2"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_K1 = "К1"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_PR3G = "ПР3Г"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_PR3A = "ПР3А"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_RYA4 = "РЯ4"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_KUS = "КУС"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_POLE = "ПОЛЕ"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_TVYP = "ТВЫП"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_TZNET = "ТЗНЕТ"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_ZVRA = "ЗВРА"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_KONVYD = "КОНВЫД"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_VYDACHA = "ВЫДАЧА"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_VOZBU1 = "ВОЗБУ1"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_KONTS4 = "КОНЦ4"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_NNNU = "NНNУ"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_ESTLI = "ЕСТЬЛИ"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_NPRKAN = "NПРКАН"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_NKTSL = "NКТСЛ"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_STATUS = "СТАТУС"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_TR4 = "ТР4"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_TR5 = "ТР5"; // owner ПРИКАЗ; prik1.be ВНЕШ
static const char *SYM_SCHETRV = "СЧЕТРВ"; // owner БОЭК1; prik1.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; prik1.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; prik1.be ВНЕШ
static const char *SYM_RZMGES = "РЗМГЕС"; // owner КИТ; prik1.be ВНЕШ
static const char *SYM_VPPS = "ВППС"; // owner КИТ; prik1.be ВНЕШ
static const char *SYM_MDNEIS = "МДНЕИС"; // owner ДИСКИ; prik1.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner ДИСКИ; prik1.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; prik1.be ВНЕШ
static const char *SYM_SHKORAB = "ШКОРАБ"; // owner МОТТ; prik1.be ВНЕШ
static const char *SYM_SHBUDIL = "ШБУДИЛ"; // owner МОТТ; prik1.be ВНЕШ
static const char *SYM_NOMUS1 = "НОМУС1"; // owner МОТТ; prik1.be ВНЕШ
static const char *TEXT_00 = "* _ G^ О _ _";
// N_GEN 0084 prik1.lst:25 OBJECT 0620030113400000 [LST-PROVED]
static const char *TEXT_01 = "* _ - О _ _";
// N_GEN 0100 prik1.lst:41 OBJECT 0620001313400000 [LST-PROVED]
static const char *TEXT_02 = "9 _ 1 9 _ _";
// N_GEN 0115 prik1.lst:56 OBJECT 0220000102200000 [LST-PROVED]
static const char *TEXT_03 = "+ 4 3 _ 7^ Д";
// N_GEN 0122 prik1.lst:64 OBJECT 0240200300103444 [LST-TESTED]
static const char *TEXT_04 = "’ 0^ Н 4 4^ J";
// N_GEN 0124 prik1.lst:66 OBJECT 0670005501102103 [LST-TESTED]
static const char *TEXT_05 = "∨ 0^ I * _ =";
// N_GEN 0128 prik1.lst:70 OBJECT 2410010206200025 [LST-PROVED]
static const char *TEXT_06 = "Я _ _ _ %^ ‾^";
// N_GEN 0130 prik1.lst:72 OBJECT 1740000000153315 [LST-TESTED]
static const char *TEXT_07 = "_ 6 ‾^ ∨ 0^ I";
// N_GEN 0132 prik1.lst:74 OBJECT 0000331524100102 [LST-TESTED]
static const char *TEXT_08 = "≠ _ [ 9 _ _";
// N_GEN 0134 prik1.lst:76 OBJECT 0700002702200000 [LST-PROVED]
static const char *TEXT_09 = "_ %^ ‾^ ∨ А^ I";
// N_GEN 0135 prik1.lst:78 OBJECT 0015331524120102 [LST-TESTED]
static const char *TEXT_10 = "_ 6 ‾^ ∨ 0^ I";
// N_GEN 0137 prik1.lst:82 OBJECT 0000331524100102 [LST-TESTED]
static const char *TEXT_11 = "_ 6 ⩾^ _ 7 Д";
// N_GEN 0139 prik1.lst:84 OBJECT 0000331700003444 [LST-TESTED]
static const char *TEXT_12 = "_ 1^ % _ 6 ∧^";
// N_GEN 0141 prik1.lst:86 OBJECT 0010052600003321 [LST-TESTED]
static const char *TEXT_13 = "F^ 0^ ⩾ _ ⏨^ ]^";
// N_GEN 0147 prik1.lst:92 OBJECT 6010011700110230 [LST-TESTED]
static const char *TEXT_14 = "+ _ 3 9 _ _";
// N_GEN 0161 prik1.lst:106 OBJECT 0240000302200000 [LST-PROVED]
static const char *TEXT_15 = "* _ Т Я _ _";
// N_GEN 0166 prik1.lst:112 OBJECT 0620006217400000 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: prik1.lst КОМАНДА/N ГЕН; prik1.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 249 // ДЛИНА ПРОГ=00371
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000005_YACHKUPR = 5;
// 0000005(8) ЯЧКУПР owner ДИСП70; prik1.be ВНЕШ
static const int A_000052_CHPT = 42;
// 0000052(8) ЧПТ owner СОСТАВ; prik1.be ВНЕШ
static const int A_000117_KVNZAD = 79;
// 0000117(8) КВНЗАД owner ДИСП70; prik1.be ВНЕШ
static const int A_000143_EKUPR = 99;
// 0000143(8) ЕКУПР owner ДИСП70; prik1.be ВНЕШ
static const int A_000155_GRN = 109;
// 0000155(8) ГРН owner ДИСП70; prik1.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; prik1.be ВНЕШ
static const int A_000216_K2003 = 142;
// 0000216(8) К2003 owner ДИСП70; prik1.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; prik1.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; prik1.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; prik1.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; prik1.be ВНЕШ
static const int A_000452_RAZMG = 298;
// 0000452(8) РАЗМГ owner ДИСП70; prik1.be ВНЕШ
static const int A_000467_MGNEIS = 311;
// 0000467(8) МГНЕИС owner ДИСП70; prik1.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; prik1.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; prik1.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; prik1.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; prik1.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; prik1.be ВНЕШ
static const int A_002072_SHRES = 1082;
// 0002072(8) ШРЕС owner ДИСП70; prik1.be ВНЕШ
static const int A_002073_SHZRAZM = 1083;
// 0002073(8) ШЗРАЗМ owner ДИСП70; prik1.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; prik1.be ВНЕШ
static const int A_002213_SM = 1163;
// 0002213(8) СМ owner ДИСП70; prik1.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; prik1.be ВНЕШ
static const int A_002317_GRUP = 1231;
// 0002317(8) ГРУП owner ДИСП70; prik1.be ВНЕШ
static const int A_002767_GRASI = 1527;
// 0002767(8) ГРАСИ owner ДИСП70; prik1.be ВНЕШ
static const int A_002771_BUDGRA = 1529;
// 0002771(8) БУДГРА owner ДИСП70; prik1.be ВНЕШ
static const int A_003015_SHZAPOS = 1549;
// 0003015(8) ШЗАПОС owner ДИСП70; prik1.be ВНЕШ
static const int A_003315_SHKKT = 1741;
// 0003315(8) ШККТ owner ДИСП70; prik1.be ВНЕШ
static const int A_003316_SHOCHKT = 1742;
// 0003316(8) ШОЧКТ owner ДИСП70; prik1.be ВНЕШ
static const int A_003317_SHZUPR = 1743;
// 0003317(8) ШЗУПР owner ДИСП70; prik1.be ВНЕШ
static const int A_003321_BUDUPR = 1745;
// 0003321(8) БУДУПР owner ДИСП70; prik1.be ВНЕШ
static const int A_003442_UPRYAT = 1826;
// 0003442(8) УПРЯТ owner ДИСП70; prik1.be ВНЕШ
static const int A_003444_RABE16 = 1828;
// 0003444(8) РАБЕ16 owner ДИСП70; prik1.be ВНЕШ
static const int A_003574_AVOSTA = 1916;
// 0003574(8) АВОСТА owner ДИСП70; prik1.be ВНЕШ
static const int A_004413_GASHPRP = 2315;
// 0004413(8) ГАШПРП owner ДИСП70; prik1.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; prik1.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; prik1.be ВНЕШ
static const int A_010047_RYA2 = 4135;
// 0010047(8) РЯ2 owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_010434_TNET = 4380;
// 0010434(8) ТНЕТ owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_010473_CHTBK = 4411;
// 0010473(8) ЧТБК owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_010511_KONTS1A = 4425;
// 0010511(8) КОНЦ1А owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_010514_PR1A = 4428;
// 0010514(8) ПР1А owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_010565_TEK3 = 4469;
// 0010565(8) ТЕК3 owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_010572_K2 = 4474;
// 0010572(8) К2 owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_010573_K1 = 4475;
// 0010573(8) К1 owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_010600_PR3G = 4480;
// 0010600(8) ПР3Г owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_010601_PR3A = 4481;
// 0010601(8) ПР3А owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_010602_RYA4 = 4482;
// 0010602(8) РЯ4 owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_010614_KUS = 4492;
// 0010614(8) КУС owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_010615_POLE = 4493;
// 0010615(8) ПОЛЕ owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_010711_TVYP = 4553;
// 0010711(8) ТВЫП owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_010712_TZNET = 4554;
// 0010712(8) ТЗНЕТ owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_010714_ZVRA = 4556;
// 0010714(8) ЗВРА owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_010717_KONVYD = 4559;
// 0010717(8) КОНВЫД owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_010720_VYDACHA = 4560;
// 0010720(8) ВЫДАЧА owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_010725_VOZBU1 = 4565;
// 0010725(8) ВОЗБУ1 owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_010730_KONTS4 = 4568;
// 0010730(8) КОНЦ4 owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_010734_NNNU = 4572;
// 0010734(8) NНNУ owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_011100_ESTLI = 4672;
// 0011100(8) ЕСТЬЛИ owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_011145_NPRKAN = 4709;
// 0011145(8) NПРКАН owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_011155_NKTSL = 4717;
// 0011155(8) NКТСЛ owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_011162_STATUS = 4722;
// 0011162(8) СТАТУС owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_011326_TR4 = 4822;
// 0011326(8) ТР4 owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_011327_TR5 = 4823;
// 0011327(8) ТР5 owner ПРИКАЗ; prik1.be ВНЕШ
static const int A_016722_SCHETRV = 7634;
// 0016722(8) СЧЕТРВ owner БОЭК1; prik1.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; prik1.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; prik1.be ВНЕШ
static const int A_072105_RZMGES = 29765;
// 0072105(8) РЗМГЕС owner КИТ; prik1.be ВНЕШ
static const int A_072721_VPPS = 30161;
// 0072721(8) ВППС owner КИТ; prik1.be ВНЕШ
static const int A_073412_MDNEIS = 30474;
// 0073412(8) МДНЕИС owner ДИСКИ; prik1.be ВНЕШ
static const int A_075105_ENQ = 31301;
// 0075105(8) ЕNQ owner ДИСКИ; prik1.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; prik1.be ВНЕШ
static const int A_077017_SHKORAB = 32271;
// 0077017(8) ШКОРАБ owner МОТТ; prik1.be ВНЕШ
static const int A_077021_SHBUDIL = 32273;
// 0077021(8) ШБУДИЛ owner МОТТ; prik1.be ВНЕШ
static const int A_077035_NOMUS1 = 32285;
// 0077035(8) НОМУС1 owner МОТТ; prik1.be ВНЕШ
static const long long W_0000 = 10995169427453;
// N_GEN 0082 prik1.lst:23 OBJECT 0240000312577775 [LST-PROVED]
static const long long W_0001 = 27491031711744;
// N_GEN 0084 prik1.lst:25 OBJECT 0620030113400000 [LST-PROVED]
static const long long W_0002 = 47278968078516;
// N_GEN 0087 prik1.lst:28 OBJECT 1257777606200264 [LST-PROVED]
static const long long W_0003 = 50577537695743;
// N_GEN 0089 prik1.lst:30 OBJECT 1340000012577777 [LST-PROVED]
static const long long W_0004 = 27489689534464;
// N_GEN 0092 prik1.lst:33 OBJECT 0620016113400000 [LST-PROVED]
static const long long W_0005 = 47278598979660;
// N_GEN 0095 prik1.lst:36 OBJECT 1257775006200114 [LST-PROVED]
static const long long W_0006 = 50577537695741;
// N_GEN 0097 prik1.lst:38 OBJECT 1340000012577775 [LST-PROVED]
static const long long W_0007 = 27487978258432;
// N_GEN 0100 prik1.lst:41 OBJECT 0620001313400000 [LST-PROVED]
static const long long W_0008 = 47278833860618;
// N_GEN 0103 prik1.lst:44 OBJECT 1257776606200012 [LST-PROVED]
static const long long W_0009 = 50577535762797;
// N_GEN 0105 prik1.lst:46 OBJECT 1340000003300555 [LST-PROVED]
static const long long W_0010 = 9895622017024;
// N_GEN 0115 prik1.lst:56 OBJECT 0220000102200000 [LST-PROVED]
static const long long W_0011 = 63771681784535;
// N_GEN 0116 prik1.lst:58 OBJECT 1640000034101327 [LST-TESTED] N2 R:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0012 = 620523880483;
// N_GEN 0118 prik1.lst:60 OBJECT 0011017206600043 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0013 = 133051207942144;
// N_GEN 0120 prik1.lst:62 OBJECT 3620114577100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/NПРКАН=011145 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0014 = 11012346513188;
// N_GEN 0122 prik1.lst:64 OBJECT 0240200300103444 [LST-TESTED] N2 R:
// +ДИСП70/РАБЕ16=003444 +extra 00000
static const long long W_0015 = 30237325034563;
// N_GEN 0124 prik1.lst:66 OBJECT 0670005501102103 [LST-TESTED] N2 R:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0016 = 88580520870172;
// N_GEN 0126 prik1.lst:68 OBJECT 2411010236600434 [LST-TESTED] N2 R:
// +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0017 = 88511794970645;
// N_GEN 0128 prik1.lst:70 OBJECT 2410010206200025 [LST-PROVED]
static const long long W_0018 = 68169720977101;
// N_GEN 0130 prik1.lst:72 OBJECT 1740000000153315 [LST-TESTED] N2 R:
// +ДИСП70/ШККТ=003315 +extra 50000
static const long long W_0019 = 29214408770;
// N_GEN 0132 prik1.lst:74 OBJECT 0000331524100102 [LST-TESTED] N2 L:
// +ДИСП70/ШККТ=003315 +extra 00000
static const long long W_0020 = 30786712043520;
// N_GEN 0134 prik1.lst:76 OBJECT 0700002702200000 [LST-PROVED]
static const long long W_0021 = 922567614530;
// N_GEN 0135 prik1.lst:78 OBJECT 0015331524120102 [LST-TESTED] N2 L:
// +ДИСП70/ШККТ=003315 +extra 50000
static const long long W_0022 = 29214408770;
// N_GEN 0137 prik1.lst:82 OBJECT 0000331524100102 [LST-TESTED] N2 L:
// +ДИСП70/ШККТ=003315 +extra 00000
static const long long W_0023 = 29242689316;
// N_GEN 0139 prik1.lst:84 OBJECT 0000331700003444 [LST-TESTED] N2 L:
// +ДИСП70/ШЗУПР=003317 +extra 00000
static const long long W_0024 = 555493623505;
// N_GEN 0141 prik1.lst:86 OBJECT 0010052600003321 [LST-TESTED] N2 L:
// +ДИСП70/П30=000526 +extra 00000
static const long long W_0025 = 580391133266;
// N_GEN 0143 prik1.lst:88 OBJECT 0010344200360122 [LST-TESTED] N2 L:
// +ДИСП70/УПРЯТ=003442 +extra 00000
static const long long W_0026 = 2062356055842;
// N_GEN 0145 prik1.lst:90 OBJECT 0036005600003442 [LST-TESTED] N2 R:
// +ДИСП70/УПРЯТ=003442 +extra 00000
static const long long W_0027 = 211657313783960;
// N_GEN 0147 prik1.lst:92 OBJECT 6010011700110230 [LST-TESTED] N2 L:
// +ДИСП70/КВНЗАД=000117 +extra 00000
static const long long W_0028 = 2062557699613;
// N_GEN 0149 prik1.lst:94 OBJECT 0036007201157035 [LST-TESTED] N2 R:
// +МОТТ/НОМУС1=077035 +extra 50000
static const long long W_0029 = 30636835057;
// N_GEN 0151 prik1.lst:96 OBJECT 0000344206200361 [LST-TESTED] N2 L:
// +ДИСП70/УПРЯТ=003442 +extra 00000
static const long long W_0030 = 239693550362066;
// N_GEN 0154 prik1.lst:99 OBJECT 6640000073116722 [LST-TESTED] N2 R:
// +БОЭК1/СЧЕТРВ=016722 +extra 00000
static const long long W_0031 = 27491346186240;
// N_GEN 0156 prik1.lst:101 OBJECT 0620032373100000 [LST-PROVED]
static const long long W_0032 = 693196816463;
// N_GEN 0159 prik1.lst:104 OBJECT 0012054560000117 [LST-TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 20000
static const long long W_0033 = 10995167199232;
// N_GEN 0161 prik1.lst:106 OBJECT 0240000302200000 [LST-PROVED]
static const long long W_0034 = 257289587786191;
// N_GEN 0163 prik1.lst:109 OBJECT 7240034637000717 [LST-TESTED] N2 R:
// +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0035 = 27488633618432;
// N_GEN 0166 prik1.lst:112 OBJECT 0620006217400000 [LST-PROVED]
static const long long W_0036 = 11012346513188;
// N_GEN 0169 prik1.lst:115 OBJECT 0240200300103444 [LST-TESTED] N2 R:
// +ДИСП70/РАБЕ16=003444 +extra 00000
static const long long W_0037 = 135795256655872;
// N_GEN 0171 prik1.lst:117 OBJECT 3670051402200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПР1А=010514 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0038 = 578989785420;
// N_GEN 0172 prik1.lst:119 OBJECT 0010331636600514 [LST-TESTED] N2 L:
// +ДИСП70/ШОЧКТ=003316 +extra 00000
static const long long W_0039 = 1305670189061;
// N_GEN 0174 prik1.lst:121 OBJECT 0023000000400005 [LST-PROVED]
static const long long W_0040 = 578987008066;
// N_GEN 0176 prik1.lst:123 OBJECT 0010331624120102 [LST-TESTED] N2 L:
// +ДИСП70/ШОЧКТ=003316 +extra 00000
static const long long W_0041 = 29226206275;
// N_GEN 0178 prik1.lst:125 OBJECT 0000331601102103 [LST-TESTED] N2 L:
// +ДИСП70/ШОЧКТ=003316 +extra 00000
static const long long W_0042 = 88580514578470;
// N_GEN 0180 prik1.lst:127 OBJECT 2411010206600046 [LST-PROVED]
static const long long W_0043 = 98425933266944;
// N_GEN 0182 prik1.lst:129 OBJECT 2630222262400000 [LST-TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0044 = 30786611380224;
// N_GEN 0184 prik1.lst:131 OBJECT 0700002102200000 [LST-PROVED]
static const long long W_0045 = 27488583319552;
// N_GEN 0186 prik1.lst:134 OBJECT 0620005717500000 [LST-PROVED]
static const long long W_0046 = 257289537454543;
// N_GEN 0188 prik1.lst:136 OBJECT 7240034337000717 [LST-TESTED] N2 R:
// +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0047 = 88511793387214;
// N_GEN 0190 prik1.lst:138 OBJECT 2410010200153316 [LST-TESTED] N2 R:
// +ДИСП70/ШОЧКТ=003316 +extra 50000
static const long long W_0048 = 29226565635;
// N_GEN 0192 prik1.lst:140 OBJECT 0000331602400003 [LST-TESTED] N2 L:
// +ДИСП70/ШОЧКТ=003316 +extra 00000
static const long long W_0049 = 30786896592896;
// N_GEN 0194 prik1.lst:142 OBJECT 0700004202200000 [LST-PROVED]
static const long long W_0050 = 63771715895611;
// N_GEN 0196 prik1.lst:147 OBJECT 1640000236200473 [LST-TESTED] N2 R:
// +ПРИКАЗ/ЧТБК=010473 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0051 = 9895615954944;
// N_GEN 0199 prik1.lst:151 OBJECT 0220000053100000 [LST-PROVED]
static const long long W_0052 = 204509177053184;
// N_GEN 0203 prik1.lst:155 OBJECT 5640000066400000 [LST-PROVED]
static const long long W_0053 = 37727179112513;
// N_GEN 0205 prik1.lst:157 OBJECT 1045001307000101 [LST-PROVED]
static const long long W_0054 = 195988184780811;
// N_GEN 0207 prik1.lst:159 OBJECT 5444001610450013 [LST-PROVED]
static const long long W_0055 = 194063886225507;
// N_GEN 0210 prik1.lst:162 OBJECT 5410000500110143 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧКУПР=000005 +extra 00000
static const long long W_0056 = 29687916036102;
// N_GEN 0212 prik1.lst:164 OBJECT 0660010154100006 [LST-PROVED]
static const long long W_0057 = 619873697793;
// N_GEN 0215 prik1.lst:167 OBJECT 0011012326400001 [LST-PROVED]
static const long long W_0058 = 29687809703936;
// N_GEN 0217 prik1.lst:169 OBJECT 0660007326400000 [LST-PROVED]
static const long long W_0059 = 240243307585550;
// N_GEN 0220 prik1.lst:172 OBJECT 6650000100420016 [LST-PROVED]
static const long long W_0060 = 2062021628151;
// N_GEN 0222 prik1.lst:174 OBJECT 0036003204210367 [LST-PROVED]
static const long long W_0061 = 18489701630022;
// N_GEN 0224 prik1.lst:176 OBJECT 0415037006200106 [LST-PROVED]
static const long long W_0062 = 103903849414656;
// N_GEN 0226 prik1.lst:178 OBJECT 2750000002200000 [LST-PROVED]
static const long long W_0063 = 62672170123661;
// N_GEN 0227 prik1.lst:180 OBJECT 1620000034000615 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0064 = 64321447591936;
// N_GEN 0229 prik1.lst:182 OBJECT 1650000102200000 [LST-PROVED]
static const long long W_0065 = 194063919779993;
// N_GEN 0232 prik1.lst:186 OBJECT 5410000700110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0066 = 29688018911243;
// N_GEN 0234 prik1.lst:188 OBJECT 0660010764440013 [LST-PROVED]
static const long long W_0067 = 205608457928776;
// N_GEN 0237 prik1.lst:191 OBJECT 5657776306200110 [LST-PROVED]
static const long long W_0068 = 208907209408523;
// N_GEN 0239 prik1.lst:193 OBJECT 5740000000400013 [LST-PROVED]
static const long long W_0069 = 30787232137216;
// N_GEN 0242 prik1.lst:196 OBJECT 0700006602200000 [LST-PROVED]
static const long long W_0070 = 689109205055;
// N_GEN 0244 prik1.lst:199 OBJECT 0012016207000077 [LST-PROVED]
static const long long W_0071 = 27489063534592;
// N_GEN 0248 prik1.lst:203 OBJECT 0620011367400000 [LST-PROVED]
static const long long W_0072 = 18145858290061;
// N_GEN 0251 prik1.lst:206 OBJECT 0410035134000615 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0073 = 18145875067278;
// N_GEN 0253 prik1.lst:208 OBJECT 0410035234000616 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
static const long long W_0074 = 81370529137112;
// N_GEN 0256 prik1.lst:213 OBJECT 2240061537000730 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0075 = 81370126483928;
// N_GEN 0258 prik1.lst:215 OBJECT 2240056537000730 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТЕК3=010565 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0076 = 556313410117;
// N_GEN 0269 prik1.lst:226 OBJECT 0010060667175105 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0077 = 123707255198054;
// N_GEN 0271 prik1.lst:228 OBJECT 3410132700110546 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0078 = 2199165403451;
// N_GEN 0273 prik1.lst:230 OBJECT 0040001036200473 [LST-TESTED] N2 R:
// +ПРИКАЗ/ЧТБК=010473 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0079 = 9895615954944;
// N_GEN 0275 prik1.lst:233 OBJECT 0220000053100000 [LST-PROVED]
static const long long W_0080 = 133050581942272;
// N_GEN 0276 prik1.lst:234 OBJECT 3620110053100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ЕСТЬЛИ=011100 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0081 = 123707240185959;
// N_GEN 0278 prik1.lst:236 OBJECT 3410132606700147 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0082 = 194063819133028;
// N_GEN 0280 prik1.lst:238 OBJECT 5410000100150144 [LST-PROVED]
static const long long W_0083 = 193514063855616;
// N_GEN 0282 prik1.lst:240 OBJECT 5400000102200000 [LST-PROVED]
static const long long W_0084 = 133046437969920;
// N_GEN 0284 prik1.lst:243 OBJECT 3620051153100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/КОНЦ1А=010511 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0085 = 123701535932514;
// N_GEN 0287 prik1.lst:246 OBJECT 3410060206700142 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ4=010602 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0086 = 194063903002707;
// N_GEN 0289 prik1.lst:248 OBJECT 5410000600110123 [LST-PROVED]
static const long long W_0087 = 29688465490316;
// N_GEN 0291 prik1.lst:250 OBJECT 0660014234100614 [LST-TESTED] N2 R:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0088 = 345114673548;
// N_GEN 0294 prik1.lst:253 OBJECT 0005013234000614 [LST-TESTED] N2 R:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0089 = 133046437969920;
// N_GEN 0296 prik1.lst:255 OBJECT 3620051153100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/КОНЦ1А=010511 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0090 = 37727127535616;
// N_GEN 0298 prik1.lst:257 OBJECT 1045001002200000 [LST-PROVED]
static const long long W_0091 = 141289392742625;
// N_GEN 0300 prik1.lst:260 OBJECT 4010020004120341 [LST-PROVED]
static const long long W_0092 = 29688466538624;
// N_GEN 0302 prik1.lst:262 OBJECT 0660014240100200 [LST-PROVED]
static const long long W_0093 = 2063062499426;
// N_GEN 0304 prik1.lst:264 OBJECT 0036013006700142 [LST-PROVED]
static const long long W_0094 = 123701701943393;
// N_GEN 0307 prik1.lst:267 OBJECT 3410061400120141 [LST-TESTED] N2 L:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0095 = 757431533964;
// N_GEN 0309 prik1.lst:269 OBJECT 0013013234000614 [LST-TESTED] N2 R:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0096 = 133046437969920;
// N_GEN 0311 prik1.lst:271 OBJECT 3620051153100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/КОНЦ1А=010511 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0097 = 30788087775232;
// N_GEN 0313 prik1.lst:273 OBJECT 0700015102200000 [LST-PROVED]
static const long long W_0098 = 556313410152;
// N_GEN 0315 prik1.lst:278 OBJECT 0010060667175150 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0099 = 551081268287;
// N_GEN 0317 prik1.lst:280 OBJECT 0010011700152077 [LST-TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 50000
static const long long W_0100 = 18237489155;
// N_GEN 0319 prik1.lst:282 OBJECT 0000207702400003 [LST-TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0101 = 123701716355406;
// N_GEN 0321 prik1.lst:284 OBJECT 3410061467104516 [LST-TESTED] N2 L:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0102 = 136347109621760;
// N_GEN 0323 prik1.lst:286 OBJECT 3700071102200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0103 = 194063886225507;
// N_GEN 0326 prik1.lst:290 OBJECT 5410000500110143 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧКУПР=000005 +extra 00000
static const long long W_0104 = 135247799320576;
// N_GEN 0328 prik1.lst:292 OBJECT 3660072502200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ВОЗБУ1=010725 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0105 = 194063903019091;
// N_GEN 0329 prik1.lst:294 OBJECT 5410000600150123 [LST-PROVED]
static const long long W_0106 = 688598810630;
// N_GEN 0331 prik1.lst:296 OBJECT 0012012354000006 [LST-PROVED]
static const long long W_0107 = 194063919865917;
// N_GEN 0333 prik1.lst:298 OBJECT 5410000700360075 [LST-PROVED]
static const long long W_0108 = 2062719909895;
// N_GEN 0335 prik1.lst:300 OBJECT 0036010354000007 [LST-PROVED]
static const long long W_0109 = 552188633107;
// N_GEN 0337 prik1.lst:302 OBJECT 0010022100360023 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0110 = 194407528660999;
// N_GEN 0339 prik1.lst:304 OBJECT 5415000754000007 [LST-PROVED]
static const long long W_0111 = 133046437969920;
// N_GEN 0341 prik1.lst:306 OBJECT 3620051153100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/КОНЦ1А=010511 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0112 = 30787970334720;
// N_GEN 0343 prik1.lst:308 OBJECT 0700014202200000 [LST-PROVED]
static const long long W_0113 = 123707256963188;
// N_GEN 0352 prik1.lst:318 OBJECT 3410132706700164 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0114 = 133051342159872;
// N_GEN 0355 prik1.lst:321 OBJECT 3620115577100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/NКТСЛ=011155 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0115 = 123157489910487;
// N_GEN 0357 prik1.lst:323 OBJECT 3400132634001327 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0116 = 133051207942144;
// N_GEN 0360 prik1.lst:326 OBJECT 3620114577100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/NПРКАН=011145 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0117 = 575749001282;
// N_GEN 0363 prik1.lst:329 OBJECT 0010301524110102 [LST-TESTED] N2 L:
// +ДИСП70/ШЗАПОС=003015 +extra 00000
static const long long W_0118 = 135797377368790;
// N_GEN 0365 prik1.lst:331 OBJECT 3670071234101326 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТЗНЕТ=010712 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0119 = 29689057935402;
// N_GEN 0368 prik1.lst:334 OBJECT 0660020560100052 [LST-TESTED] N2 R:
// +СОСТАВ/ЧПТ=000052 +extra 00000
static const long long W_0120 = 620523880583;
// N_GEN 0375 prik1.lst:343 OBJECT 0011017206600207 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0121 = 689109139591;
// N_GEN 0377 prik1.lst:345 OBJECT 0012016206600207 [LST-PROVED]
static const long long W_0122 = 257289671475664;
// N_GEN 0380 prik1.lst:348 OBJECT 7240035336200720 [LST-TESTED] N2 R:
// +ПРИКАЗ/ВЫДАЧА=010720 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0123 = 9895621197824;
// N_GEN 0382 prik1.lst:351 OBJECT 0220000077100000 [LST-PROVED]
static const long long W_0124 = 57749325612035;
// N_GEN 0383 prik1.lst:352 OBJECT 1510272002402003 [LST-TESTED] N2 L:
// +КИТ/ВППС=072721 -literal 00001 +extra 00000
static const long long W_0125 = 894598120912;
// N_GEN 0385 prik1.lst:354 OBJECT 0015011215002720 [LST-TESTED] N2 R:
// +КИТ/ВППС=072721 -literal 00001 +extra 00000
static const long long W_0126 = 5008220278850;
// N_GEN 0387 prik1.lst:356 OBJECT 0110702114150102 [LST-TESTED] N2 L:
// +МОТТ/ШБУДИЛ=077021 +extra 00000
static const long long W_0127 = 4458461564431;
// N_GEN 0389 prik1.lst:358 OBJECT 0100702101107017 [LST-TESTED] N2 L:
// +МОТТ/ШБУДИЛ=077021 +extra 00000
static const long long W_0128 = 894511091215;
// N_GEN 0393 prik1.lst:362 OBJECT 0015010501007017 [LST-TESTED] N2 R:
// +МОТТ/ШКОРАБ=077017 +extra 00000
static const long long W_0129 = 10995166748677;
// N_GEN 0395 prik1.lst:364 OBJECT 0240000300420005 [LST-PROVED]
static const long long W_0130 = 894845094349;
// N_GEN 0397 prik1.lst:366 OBJECT 0015013073104715 [LST-TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0131 = 136345012469760;
// N_GEN 0399 prik1.lst:368 OBJECT 3700051402200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПР1А=010514 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0132 = 257289738781135;
// N_GEN 0400 prik1.lst:370 OBJECT 7240035737000717 [LST-TESTED] N2 R:
// +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0133 = 133051420803072;
// N_GEN 0402 prik1.lst:372 OBJECT 3620116253100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/СТАТУС=011162 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0134 = 29689029132288;
// N_GEN 0404 prik1.lst:374 OBJECT 0660020402200000 [LST-PROVED]
static const long long W_0135 = 133051420803072;
// N_GEN 0407 prik1.lst:378 OBJECT 3620116253100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/СТАТУС=011162 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0136 = 29689164398833;
// N_GEN 0409 prik1.lst:380 OBJECT 0660021406200361 [LST-PROVED]
static const long long W_0137 = 239693550362066;
// N_GEN 0412 prik1.lst:383 OBJECT 6640000073116722 [LST-TESTED] N2 R:
// +БОЭК1/СЧЕТРВ=016722 +extra 00000
static const long long W_0138 = 27491346186240;
// N_GEN 0414 prik1.lst:385 OBJECT 0620032373100000 [LST-PROVED]
static const long long W_0139 = 10995167199232;
// N_GEN 0417 prik1.lst:388 OBJECT 0240000302200000 [LST-PROVED]
static const long long W_0140 = 11012346512888;
// N_GEN 0419 prik1.lst:391 OBJECT 0240200300102770 [LST-TESTED] N2 R:
// +ДИСП70/ГРАСИ=002767 +literal 00001 +extra 00000
static const long long W_0141 = 88580514578580;
// N_GEN 0421 prik1.lst:393 OBJECT 2411010206600224 [LST-PROVED]
static const long long W_0142 = 551565429003;
// N_GEN 0423 prik1.lst:395 OBJECT 0010015367104413 [LST-TESTED] N2 R:
// +ДИСП70/ГАШПРП=004413 +extra 00000
static const long long W_0143 = 549755815417;
// N_GEN 0425 prik1.lst:397 OBJECT 0010000000002771 [LST-TESTED] N2 R:
// +ДИСП70/БУДГРА=002771 +extra 00000
static const long long W_0144 = 575374745665;
// N_GEN 0427 prik1.lst:399 OBJECT 0010276700360101 [LST-TESTED] N2 L:
// +ДИСП70/ГРАСИ=002767 +extra 00000
static const long long W_0145 = 2062655725554;
// N_GEN 0429 prik1.lst:401 OBJECT 0036007767117762 [LST-TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0146 = 549755815416;
// N_GEN 0431 prik1.lst:403 OBJECT 0010000000002770 [LST-TESTED] N2 R:
// +ДИСП70/ГРАСИ=002767 +literal 00001 +extra 00000
static const long long W_0147 = 25619398656;
// N_GEN 0433 prik1.lst:407 OBJECT 0000276702200000 [LST-TESTED] N2 L:
// +ДИСП70/ГРАСИ=002767 +extra 00000
static const long long W_0148 = 211656542031965;
// N_GEN 0435 prik1.lst:410 OBJECT 6010004100110135 [LST-PROVED]
static const long long W_0149 = 30239233179691;
// N_GEN 0437 prik1.lst:412 OBJECT 0670023660100053 [LST-PROVED]
static const long long W_0150 = 620305809561;
// N_GEN 0439 prik1.lst:414 OBJECT 0011015506700231 [LST-PROVED]
static const long long W_0151 = 211656709820525;
// N_GEN 0441 prik1.lst:416 OBJECT 6010005300150155 [LST-TESTED] N2 R:
// +ДИСП70/ГРН=000155 +extra 50000
static const long long W_0152 = 211106955788443;
// N_GEN 0443 prik1.lst:418 OBJECT 6000005307000233 [LST-PROVED]
static const long long W_0153 = 211656542048349;
// N_GEN 0445 prik1.lst:420 OBJECT 6010004100150135 [LST-PROVED]
static const long long W_0154 = 211106786770944;
// N_GEN 0447 prik1.lst:422 OBJECT 6000004102200000 [LST-PROVED]
static const long long W_0155 = 2336546148435;
// N_GEN 0448 prik1.lst:424 OBJECT 0042000500150123 [LST-PROVED]
static const long long W_0156 = 9895620151757;
// N_GEN 0450 prik1.lst:426 OBJECT 0220000073104715 [LST-TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0157 = 135797353807872;
// N_GEN 0452 prik1.lst:428 OBJECT 3670071102200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0158 = 11012346512444;
// N_GEN 0455 prik1.lst:432 OBJECT 0240200300102074 [LST-TESTED] N2 R:
// +ДИСП70/ШЗРАЗМ=002073 +literal 00001 +extra 00000
static const long long W_0159 = 29689553920066;
// N_GEN 0457 prik1.lst:434 OBJECT 0660024324120102 [LST-PROVED]
static const long long W_0160 = 30239304451132;
// N_GEN 0459 prik1.lst:436 OBJECT 0670024300002074 [LST-TESTED] N2 R:
// +ДИСП70/ШЗРАЗМ=002073 +literal 00001 +extra 00000
static const long long W_0161 = 5016387884;
// N_GEN 0461 prik1.lst:438 OBJECT 0000045300000454 [LST-TESTED] N2 L:
// +ДИСП70/РАЗМГ=000452 +literal 00001 +extra 00000
static const long long W_0162 = 30789178294272;
// N_GEN 0463 prik1.lst:440 OBJECT 0700025202200000 [LST-PROVED]
static const long long W_0163 = 567927308455;
// N_GEN 0464 prik1.lst:442 OBJECT 0010207306600247 [LST-TESTED] N2 L:
// +ДИСП70/ШЗРАЗМ=002073 +extra 00000
static const long long W_0164 = 88649234088103;
// N_GEN 0466 prik1.lst:444 OBJECT 2412010206700247 [LST-PROVED]
static const long long W_0165 = 18169725226;
// N_GEN 0468 prik1.lst:446 OBJECT 0000207300000452 [LST-TESTED] N2 L:
// +ДИСП70/ШЗРАЗМ=002073 +extra 00000
static const long long W_0166 = 30789178294272;
// N_GEN 0470 prik1.lst:448 OBJECT 0700025202200000 [LST-PROVED]
static const long long W_0167 = 567910531243;
// N_GEN 0471 prik1.lst:450 OBJECT 0010207206600253 [LST-TESTED] N2 L:
// +ДИСП70/ШРЕС=002072 +extra 00000
static const long long W_0168 = 88649234088107;
// N_GEN 0473 prik1.lst:452 OBJECT 2412010206700253 [LST-PROVED]
static const long long W_0169 = 18153210949;
// N_GEN 0475 prik1.lst:454 OBJECT 0000207201002105 [LST-TESTED] N2 L:
// +ДИСП70/ШРЕС=002072 +extra 00000
static const long long W_0170 = 88511807791090;
// N_GEN 0477 prik1.lst:456 OBJECT 2410010267117762 [LST-TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0171 = 274878669849202;
// N_GEN 0480 prik1.lst:459 OBJECT 7640005536201162 [LST-TESTED] N2 R:
// +ПРИКАЗ/СТАТУС=011162 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0172 = 9895615954944;
// N_GEN 0482 prik1.lst:462 OBJECT 0220000053100000 [LST-PROVED]
static const long long W_0173 = 29689749569555;
// N_GEN 0483 prik1.lst:463 OBJECT 0660025676400023 [LST-PROVED]
static const long long W_0174 = 213580367300476;
// N_GEN 0485 prik1.lst:465 OBJECT 6044001573103574 [LST-TESTED] N2 R:
// +ДИСП70/АВОСТА=003574 +extra 00000
static const long long W_0175 = 136347109621760;
// N_GEN 0489 prik1.lst:471 OBJECT 3700071102200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0176 = 133045682831360;
// N_GEN 0491 prik1.lst:474 OBJECT 3620043452400000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0177 = 133048909463552;
// N_GEN 0493 prik1.lst:476 OBJECT 3620073477100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/NНNУ=010734 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0178 = 123157499486214;
// N_GEN 0495 prik1.lst:478 OBJECT 3400132700420006 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0179 = 689114710742;
// N_GEN 0497 prik1.lst:480 OBJECT 0012016234001326 [LST-TESTED] N2 R:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0180 = 123707255291916;
// N_GEN 0508 prik1.lst:491 OBJECT 3410132700400014 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0181 = 123707238420594;
// N_GEN 0510 prik1.lst:493 OBJECT 3410132600110162 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0182 = 11012348281020;
// N_GEN 0512 prik1.lst:495 OBJECT 0240200306700274 [LST-PROVED]
static const long long W_0183 = 2336663556438;
// N_GEN 0514 prik1.lst:497 OBJECT 0042001400050526 [LST-TESTED] N2 R:
// +ДИСП70/П30=000526 +extra 50000
static const long long W_0184 = 135794450784589;
// N_GEN 0516 prik1.lst:499 OBJECT 3670043400060515 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0185 = 135794465046839;
// N_GEN 0518 prik1.lst:501 OBJECT 3670043466400467 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0186 = 211656991887360;
// N_GEN 0520 prik1.lst:503 OBJECT 6010007364150000 [LST-PROVED]
static const long long W_0187 = 228698426704329;
// N_GEN 0522 prik1.lst:505 OBJECT 6400000037000711 [LST-TESTED] N2 R:
// +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0188 = 2336663658565;
// N_GEN 0524 prik1.lst:507 OBJECT 0042001400360105 [LST-PROVED]
static const long long W_0189 = 2199273406464;
// N_GEN 0526 prik1.lst:509 OBJECT 0040001672200000 [LST-PROVED]
static const long long W_0190 = 240204803874828;
// N_GEN 0528 prik1.lst:511 OBJECT 6647341200420014 [LST-TESTED] N2 L:
// +ДИСКИ/МДНЕИС=073412 +extra 00000
static const long long W_0191 = 624062234636;
// N_GEN 0530 prik1.lst:513 OBJECT 0011051500400014 [LST-TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0192 = 222651509113018;
// N_GEN 0532 prik1.lst:515 OBJECT 6250003007000272 [LST-PROVED]
static const long long W_0193 = 123707255291906;
// N_GEN 0537 prik1.lst:520 OBJECT 3410132700400002 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0194 = 27491329245184;
// N_GEN 0539 prik1.lst:522 OBJECT 0620032272400000 [LST-PROVED]
static const long long W_0195 = 552138309649;
// N_GEN 0541 prik1.lst:524 OBJECT 0010021600400021 [LST-TESTED] N2 L:
// +ДИСП70/К2003=000216 +extra 00000
static const long long W_0196 = 2336697212968;
// N_GEN 0543 prik1.lst:526 OBJECT 0042001600360050 [LST-PROVED]
static const long long W_0197 = 123145385803779;
// N_GEN 0545 prik1.lst:528 OBJECT 3400000476400003 [LST-PROVED]
static const long long W_0198 = 35734128492544;
// N_GEN 0547 prik1.lst:530 OBJECT 1010000002200000 [LST-PROVED]
static const long long W_0199 = 10995166732364;
// N_GEN 0548 prik1.lst:532 OBJECT 0240000300360114 [LST-PROVED]
static const long long W_0200 = 123145956724800;
// N_GEN 0550 prik1.lst:536 OBJECT 3400004700310100 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0201 = 124319899910529;
// N_GEN 0552 prik1.lst:538 OBJECT 3421057336200601 [LST-TESTED] N2 L:
// +ПРИКАЗ/К1=010573 -ПРИКАЗ/ПРИКАЗ=010000 +extra 10000
static const long long W_0202 = 263882798039079;
// N_GEN 0554 prik1.lst:540 OBJECT 7400000034100047 [LST-TESTED] N2 R:
// +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0203 = 2062976483327;
// N_GEN 0556 prik1.lst:542 OBJECT 0036012276577777 [LST-PROVED]
static const long long W_0204 = 27491162816512;
// N_GEN 0558 prik1.lst:544 OBJECT 0620031077500000 [LST-PROVED]
static const long long W_0205 = 2336495886367;
// N_GEN 0560 prik1.lst:546 OBJECT 0042000200360037 [LST-PROVED]
static const long long W_0206 = 124319893082338;
// N_GEN 0562 prik1.lst:548 OBJECT 3421057304150342 [LST-TESTED] N2 L:
// +ПРИКАЗ/К1=010573 -ПРИКАЗ/ПРИКАЗ=010000 +extra 10000
static const long long W_0207 = 123151768912260;
// N_GEN 0564 prik1.lst:550 OBJECT 3400060134100604 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПР3А=010601 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0208 = 124045004636548;
// N_GEN 0566 prik1.lst:552 OBJECT 3415057234000604 [LST-TESTED] N2 L:
// +ПРИКАЗ/К2=010572 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
static const long long W_0209 = 257292171477452;
// N_GEN 0568 prik1.lst:554 OBJECT 7240060037000714 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПР3Г=010600 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0210 = 569269551303;
// N_GEN 0570 prik1.lst:556 OBJECT 0010221307000307 [LST-TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0211 = 211657313869896;
// N_GEN 0573 prik1.lst:559 OBJECT 6010011700360110 [LST-TESTED] N2 L:
// +ДИСП70/КВНЗАД=000117 +extra 00000
static const long long W_0212 = 623273599087;
// N_GEN 0575 prik1.lst:561 OBJECT 0011043600060157 [LST-TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0213 = 2199074243587;
// N_GEN 0577 prik1.lst:563 OBJECT 0040000302402003 [LST-PROVED]
static const long long W_0214 = 53346971996226;
// N_GEN 0579 prik1.lst:565 OBJECT 1410231724150102 [LST-TESTED] N2 L:
// +ДИСП70/ГРУП=002317 +extra 00000
static const long long W_0215 = 88649235432655;
// N_GEN 0581 prik1.lst:567 OBJECT 2412010214002317 [LST-TESTED] N2 R:
// +ДИСП70/ГРУП=002317 +extra 00000
static const long long W_0216 = 570430640194;
// N_GEN 0583 prik1.lst:569 OBJECT 0010232024150102 [LST-TESTED] N2 L:
// +ДИСП70/ГРУП=002317 +literal 00001 +extra 00000
static const long long W_0217 = 20670611680;
// N_GEN 0585 prik1.lst:571 OBJECT 0000232004100340 [LST-TESTED] N2 L:
// +ДИСП70/ГРУП=002317 +literal 00001 +extra 00000
static const long long W_0218 = 211794752737432;
// N_GEN 0587 prik1.lst:573 OBJECT 6012011700110230 [LST-TESTED] N2 L:
// +ДИСП70/КВНЗАД=000117 +extra 20000
static const long long W_0219 = 211794765283407;
// N_GEN 0589 prik1.lst:575 OBJECT 6012011760000117 [LST-TESTED] N2 L:
// +ДИСП70/КВНЗАД=000117 +extra 20000
static const long long W_0220 = 259484744744960;
// N_GEN 0591 prik1.lst:577 OBJECT 7300000002200000 [LST-PROVED]
static const long long W_0221 = 0;
// N_GEN prik1.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0222 = 0;
// N_GEN prik1.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0223 = 281474968846335;
// N_GEN 0594 prik1.lst:581 OBJECT 7777777741777777 [LST-PROVED]
static const long long W_0224 = 1918;
// N_GEN 0595 prik1.lst:582 OBJECT 0000000000003576 [LST-PROVED]
static const long long W_0225 = 168884986026393;
// N_GEN 0596 prik1.lst:583 OBJECT 4631463146314631 [LST-PROVED]
static const long long W_0226 = 31;
// N_GEN 0597 prik1.lst:584 OBJECT 0000000000000037 [LST-PROVED]
static const long long W_0227 = 2371428364815;
// N_GEN 0598 prik1.lst:585 OBJECT 0042404411231017 [LST-PROVED]
static const long long W_0228 = 56277762581038;
// N_GEN 0599 prik1.lst:586 OBJECT 1462746003021056 [LST-PROVED]
static const long long W_0229 = 53949336850191;
// N_GEN prik1.lst:0 OBJECT 1421041703607417 [LST-PROVED]
static const long long W_0230 = 2367066611751;
// N_GEN 0600 prik1.lst:588 OBJECT 0042344012420047 [LST-PROVED]
static const long long W_0231 = 16695345818942;
// N_GEN prik1.lst:0 OBJECT 0362746012026476 [LST-PROVED]
static const long long W_0232 = 55048848477967;
// N_GEN prik1.lst:0 OBJECT 1441041703607417 [LST-PROVED]
static const long long W_0233 = 2410183528291;
// N_GEN 0601 prik1.lst:591 OBJECT 0043045210407543 [LST-PROVED]
static const long long W_0234 = 56277764345631;
// N_GEN 0602 prik1.lst:592 OBJECT 1462746011607437 [LST-PROVED]
static const long long W_0235 = 7856320560012;
// N_GEN 0603 prik1.lst:593 OBJECT 0162246114435614 [LST-PROVED]
static const long long W_0236 = 46377814275599;
// N_GEN 0604 prik1.lst:594 OBJECT 1242705511233017 [LST-PROVED]
static const long long W_0237 = 54035523383584;
// N_GEN 0605 prik1.lst:595 OBJECT 1422244013230440 [LST-PROVED]
static const long long W_0238 = 280375465082880;
// N_GEN 0606 prik1.lst:596 OBJECT 7760000000000000 [LST-PROVED]
static const long long W_0239 = 7937639262264;
// N_GEN 0607 prik1.lst:597 OBJECT 0163404012624070 [LST-PROVED]
static const long long W_0240 = 65262313275392;
// N_GEN 0608 prik1.lst:598 OBJECT 1665542100000000 [LST-PROVED]
static const long long W_0241 = 0;
// N_GEN prik1.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0242 = 0;
// N_GEN prik1.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0243 = 0;
// N_GEN prik1.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0244 = 0;
// N_GEN prik1.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0245 = 0;
// N_GEN prik1.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0246 = 0;
// N_GEN prik1.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0247 = 17237760;
// N_GEN prik1.lst:0 OBJECT 0000000101603400 [LST-PROVED]
static const long long W_0248 = 16557098926091;
// N_GEN prik1.lst:0 OBJECT 0360740000000013 [LST-PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "%")) return 0x56;
    if (!strcmp(tok, "%^")) return 0xd6;
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "7^")) return 0x87;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "=")) return 0x15;
    if (!strcmp(tok, "[")) return 0x17;
    if (!strcmp(tok, "]^")) return 0x98;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "G^")) return 0xc1;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "J")) return 0x43;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "Н")) return 0x2d;
    if (!strcmp(tok, "О")) return 0x2e;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "Я")) return 0x3e;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "‾^")) return 0xcd;
    if (!strcmp(tok, "∧^")) return 0xd1;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "≠")) return 0x1c;
    if (!strcmp(tok, "⏨^")) return 0x90;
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
// GENERATED/FROM-LST prik1.lst:23 N_GEN 0082 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST prik1.lst:24 N_GEN 0083 КОМАНДА 02 25 77775  СЛИА  -3(М2)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000312577775
    emit_word(W_0000, f);
    // --- WORD 0001 @ 020001 ---
// GENERATED/FROM-LST prik1.lst:25 N_GEN 0084 КОМАНДА 01 22 00301 20301 МОДА ПР3
// GENERATED/FROM-LST prik1.lst:26 N_GEN 0085 КОМАНДА 02 34 00000 ПИО (М2) АДР
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620030113400000
    // TEXT * _ G^ О _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 020002 ---
// GENERATED/FROM-LST prik1.lst:28 N_GEN 0087 КОМАНДА 02 25 77776  СЛИА  -2(М2)
// GENERATED/FROM-LST prik1.lst:29 N_GEN 0088 КОМАНДА 01 22 00264 20264 МОДА ВМГ
// ВМГ,ВМД
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1257777606200264
    emit_word(W_0002, f);
    // --- WORD 0003 @ 020003 ---
// GENERATED/FROM-LST prik1.lst:30 N_GEN 0089 КОМАНДА 02 34 00000  ПИО   (М2)
// GENERATED/FROM-LST prik1.lst:32 N_GEN 0091 КОМАНДА 02 25 77777  СЛИА  -1(М2)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1340000012577777
    emit_word(W_0003, f);
    // --- WORD 0004 @ 020004 ---
// GENERATED/FROM-LST prik1.lst:33 N_GEN 0092 КОМАНДА 01 22 00161 20161 МОДА ПР6
// GENERATED/FROM-LST prik1.lst:34 N_GEN 0093 КОМАНДА 02 34 00000 ПИО (М2) ВКН
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620016113400000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 020005 ---
// GENERATED/FROM-LST prik1.lst:36 N_GEN 0095 КОМАНДА 02 25 77750  СЛИА  -24(М2)
// GENERATED/FROM-LST prik1.lst:37 N_GEN 0096 КОМАНДА 01 22 00114 20114 МОДА
// СПЕЦ
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1257775006200114
    emit_word(W_0005, f);
    // --- WORD 0006 @ 020006 ---
// GENERATED/FROM-LST prik1.lst:38 N_GEN 0097 КОМАНДА 02 34 00000 ПИО (М2) СПЕЦ
// GENERATED/FROM-LST prik1.lst:40 N_GEN 0099 КОМАНДА 02 25 77775  СЛИА  -3(М2)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1340000012577775
    emit_word(W_0006, f);
    // --- WORD 0007 @ 020007 ---
// GENERATED/FROM-LST prik1.lst:41 N_GEN 0100 КОМАНДА 01 22 00013 20013 МОДА УПР
// GENERATED/FROM-LST prik1.lst:42 N_GEN 0101 КОМАНДА 02 34 00000 ПИО (М2) УПР
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620001313400000
    // TEXT * _ - О _ _
    emit_text_word(TEXT_01, f);
    // --- WORD 0008 @ 020010 ---
// GENERATED/FROM-LST prik1.lst:44 N_GEN 0103 КОМАНДА 02 25 77766  СЛИА  -10(М2)
// GENERATED/FROM-LST prik1.lst:45 N_GEN 0104 КОМАНДА 01 22 00012 20012 МОДА КТЧ
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1257776606200012
    emit_word(W_0008, f);
    // --- WORD 0009 @ 020011 ---
// GENERATED/FROM-LST prik1.lst:46 N_GEN 0105 КОМАНДА 02 34 00000  ПИО   (М2)
// GENERATED/FROM-LST prik1.lst:47 N_GEN 0106 КОМАНДА 00 33 00555 СТОП ’555’ НЕТ
// ПРИКАЗА
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1340000003300555
    emit_word(W_0009, f);
    // === SECTION: КТЧ ===
    // --- WORD 0010 @ 020012 ---
// GENERATED/FROM-LST prik1.lst:56 N_GEN 0115 КОМАНДА 00 22 00001 КТЧ МОДА 1
// COMMENT-SOURCE prik1.be:35 Д И Р Е К Т И В Ы  N 41,53
// COMMENT-SOURCE prik1.be:36 --------------------------
// COMMENT-SOURCE prik1.be:38 УПР,КТЧ <N ПРОГР.КАНАЛА>
// COMMENT-SOURCE prik1.be:39 ТР5=<N ПРОГР.КАНАЛА>
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000102200000
    // TEXT 9 _ 1 9 _ _
    emit_text_word(TEXT_02, f);
    // === SECTION: УПР ===
    // --- WORD 0011 @ 020013 ---
// GENERATED/FROM-LST prik1.lst:58 N_GEN 0116 КОМАНДА 03 24 00000 УПР УИА 0(М3)
// GENERATED/FROM-LST prik1.lst:59 N_GEN 0117 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1640000034101327
    emit_word(W_0011, f);
    // --- WORD 0012 @ 020014 ---
// GENERATED/FROM-LST prik1.lst:60 N_GEN 0118 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST prik1.lst:61 N_GEN 0119 КОМАНДА 01 26 00043 20043 ПО
// УПРСКВ ВЫДАТЬ N СКВ УПР-Х З-Ч
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011017206600043
    emit_word(W_0012, f);
    // --- WORD 0013 @ 020015 ---
// GENERATED/FROM-LST prik1.lst:62 N_GEN 0120 КОМАНДА 07 22 0000 МОДА
// NПРКАН-П(М7)
// GENERATED/FROM-LST prik1.lst:63 N_GEN 0121 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/N2 L: +ПРИКАЗ/NПРКАН=011145 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620114577100000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 020016 ---
// GENERATED/FROM-LST prik1.lst:64 N_GEN 0122 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST prik1.lst:65 N_GEN 0123 КОМАНДА 00 010 0000  СЧ    РАБЕ16
// GENERATED/N2 R: +ДИСП70/РАБЕ16=003444 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300103444
    // TEXT + 4 3 _ 7^ Д
    emit_text_word(TEXT_03, f);
    // --- WORD 0015 @ 020017 ---
// GENERATED/FROM-LST prik1.lst:66 N_GEN 0124 КОМАНДА 01 27 00055 20055 ПЕ
// ЗАНЕ16
// GENERATED/FROM-LST prik1.lst:67 N_GEN 0125 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0670005501102103
    // TEXT ’ 0^ Н 4 4^ J
    emit_text_word(TEXT_04, f);
    // --- WORD 0016 @ 020020 ---
// GENERATED/FROM-LST prik1.lst:68 N_GEN 0126 КОМАНДА 05 011 0102 И Е48-1(М5)
// GENERATED/FROM-LST prik1.lst:69 N_GEN 0127 КОМАНДА 07 26 0000 ПО ТНЕТ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2411010236600434
    emit_word(W_0016, f);
    // === SECTION: ИНИЦ ===
    // --- WORD 0017 @ 020021 ---
// GENERATED/FROM-LST prik1.lst:70 N_GEN 0128 КОМАНДА 05 010 0102 ИНИЦ СЧ
// Е48-1(М5)
// GENERATED/FROM-LST prik1.lst:71 N_GEN 0129 КОМАНДА 01 22 00025 20025 МОДА
// НЕКТ
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2410010206200025
    // TEXT ∨ 0^ I * _ =
    emit_text_word(TEXT_05, f);
    // --- WORD 0018 @ 020022 ---
// GENERATED/FROM-LST prik1.lst:72 N_GEN 0130 КОМАНДА 03 34 00000  ПИО   (М3)
// GENERATED/FROM-LST prik1.lst:73 N_GEN 0131 КОМАНДА 00 015 0000  ИЛИ   ШККТ
// GENERATED/N2 R: +ДИСП70/ШККТ=003315 +extra 50000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1740000000153315
    // TEXT Я _ _ _ %^ ‾^
    emit_text_word(TEXT_06, f);
    // --- WORD 0019 @ 020023 ---
// GENERATED/FROM-LST prik1.lst:74 N_GEN 0132 КОМАНДА 00 000 0000  ЗП    ШККТ
// GENERATED/FROM-LST prik1.lst:75 N_GEN 0133 КОМАНДА 05 010 0102 СЧ Е48-1(М5)
// GENERATED/N2 L: +ДИСП70/ШККТ=003315 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000331524100102
    // TEXT _ 6 ‾^ ∨ 0^ I
    emit_text_word(TEXT_07, f);
    // --- WORD 0020 @ 020024 ---
// GENERATED/FROM-LST prik1.lst:76 N_GEN 0134 КОМАНДА 01 30 00027 20027 ПБ КТУП
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0700002702200000
    // TEXT ≠ _ [ 9 _ _
    emit_text_word(TEXT_08, f);
    // === SECTION: НЕКТ ===
    // --- WORD 0021 @ 020025 ---
// GENERATED/FROM-LST prik1.lst:78 N_GEN 0135 КОМАНДА 00 015 0000 НЕКТ ИЛИ ШККТ
// GENERATED/FROM-LST prik1.lst:81 N_GEN 0136 КОМАНДА 05 012 0102 НТЖ Е48-1(М5)
// GENERATED/N2 L: +ДИСП70/ШККТ=003315 +extra 50000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015331524120102
    // TEXT _ %^ ‾^ ∨ А^ I
    emit_text_word(TEXT_09, f);
    // --- WORD 0022 @ 020026 ---
// GENERATED/FROM-LST prik1.lst:82 N_GEN 0137 КОМАНДА 00 000 0000  ЗП    ШККТ
// GENERATED/FROM-LST prik1.lst:83 N_GEN 0138 КОМАНДА 05 010 0102 СЧ Е48-1(М5)
// GENERATED/N2 L: +ДИСП70/ШККТ=003315 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000331524100102
    // TEXT _ 6 ‾^ ∨ 0^ I
    emit_text_word(TEXT_10, f);
    // === SECTION: КТУП ===
    // --- WORD 0023 @ 020027 ---
// GENERATED/FROM-LST prik1.lst:84 N_GEN 0139 КОМАНДА 00 000 0000 КТУП ЗП ШЗУПР
// GENERATED/FROM-LST prik1.lst:85 N_GEN 0140 КОМАНДА 00 000 0000  ЗП    РАБЕ16
// GENERATED/N2 L: +ДИСП70/ШЗУПР=003317 +extra 00000
// GENERATED/N2 R: +ДИСП70/РАБЕ16=003444 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000331700003444
    // TEXT _ 6 ⩾^ _ 7 Д
    emit_text_word(TEXT_11, f);
    // --- WORD 0024 @ 020030 ---
// GENERATED/FROM-LST prik1.lst:86 N_GEN 0141 КОМАНДА 00 010 0000  СЧ    П30
// GENERATED/FROM-LST prik1.lst:87 N_GEN 0142 КОМАНДА 00 000 0000  ЗП    БУДУПР
// GENERATED/N2 L: +ДИСП70/П30=000526 +extra 00000
// GENERATED/N2 R: +ДИСП70/БУДУПР=003321 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010052600003321
    // TEXT _ 1^ % _ 6 ∧^
    emit_text_word(TEXT_12, f);
    // --- WORD 0025 @ 020031 ---
// GENERATED/FROM-LST prik1.lst:88 N_GEN 0143 КОМАНДА 00 010 0000  СЧ    УПРЯТ
// GENERATED/FROM-LST prik1.lst:89 N_GEN 0144 КОМАНДА 00 036 0122  СДА   64+18
// GENERATED/N2 L: +ДИСП70/УПРЯТ=003442 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010344200360122
    emit_word(W_0025, f);
    // --- WORD 0026 @ 020032 ---
// GENERATED/FROM-LST prik1.lst:90 N_GEN 0145 КОМАНДА 00 036 0056  СДА   64-18
// GENERATED/FROM-LST prik1.lst:91 N_GEN 0146 КОМАНДА 00 000 0000  ЗП    УПРЯТ
// GENERATED/N2 R: +ДИСП70/УПРЯТ=003442 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036005600003442
    emit_word(W_0026, f);
    // --- WORD 0027 @ 020033 ---
// GENERATED/FROM-LST prik1.lst:92 N_GEN 0147 КОМАНДА 14 010 0000 СЧ КВНЗАД(М14)
// GENERATED/FROM-LST prik1.lst:93 N_GEN 0148 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 L: +ДИСП70/КВНЗАД=000117 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6010011700110230
    // TEXT F^ 0^ ⩾ _ ⏨^ ]^
    emit_text_word(TEXT_13, f);
    // --- WORD 0028 @ 020034 ---
// GENERATED/FROM-LST prik1.lst:94 N_GEN 0149 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST prik1.lst:95 N_GEN 0150 КОМАНДА 00 015 0000  ИЛИ   НОМУС1
// GENERATED/N2 R: +МОТТ/НОМУС1=077035 +extra 50000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007201157035
    emit_word(W_0028, f);
    // --- WORD 0029 @ 020035 ---
// GENERATED/FROM-LST prik1.lst:96 N_GEN 0151 КОМАНДА 00 000 0000  ЗП    УПРЯТ
// GENERATED/FROM-LST prik1.lst:98 N_GEN 0153 КОМАНДА 01 22 00361 20361 МОДА
// БУФТРВ
// GENERATED/N2 L: +ДИСП70/УПРЯТ=003442 +extra 00000
// COMMENT-SOURCE prik1.be:78 ------------------ ДАТЬ ПРИОРИТЕТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000344206200361
    emit_word(W_0029, f);
    // --- WORD 0030 @ 020036 ---
// GENERATED/FROM-LST prik1.lst:99 N_GEN 0154 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST prik1.lst:100 N_GEN 0155 КОМАНДА 16 31 0000 ПВ СЧЕТРВ(М16)
// GENERATED/N2 R: +БОЭК1/СЧЕТРВ=016722 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640000073116722
    emit_word(W_0030, f);
    // --- WORD 0031 @ 020037 ---
// GENERATED/FROM-LST prik1.lst:101 N_GEN 0156 КОМАНДА 01 22 00323 20323 МОДА
// КВАНТ 1КЛ; КВАНТ=176
// GENERATED/FROM-LST prik1.lst:102 N_GEN 0157 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620032373100000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 020040 ---
// GENERATED/FROM-LST prik1.lst:104 N_GEN 0159 КОМАНДА 00 012 0000  НТЖ   П177
// GENERATED/FROM-LST prik1.lst:105 N_GEN 0160 КОМАНДА 14 000 0000 ЗП
// КВНЗАД(М14)
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 20000
// GENERATED/N2 R: +ДИСП70/КВНЗАД=000117 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012054560000117
    emit_word(W_0032, f);
    // --- WORD 0033 @ 020041 ---
// GENERATED/FROM-LST prik1.lst:106 N_GEN 0161 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000302200000
    // TEXT + _ 3 9 _ _
    emit_text_word(TEXT_14, f);
    // === SECTION: ВЗАКП ===
    // --- WORD 0034 @ 020042 ---
// GENERATED/FROM-LST prik1.lst:109 N_GEN 0163 КОМАНДА 16 24 00346 ВЗАКП УИА
// ЗАКПР-ПР1(М16)
// GENERATED/FROM-LST prik1.lst:110 N_GEN 0164 КОМАНДА 07 30 0000 ПБ
// КОНВЫД-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240034637000717
    emit_word(W_0034, f);
    // === SECTION: УПРСКВ ===
    // --- WORD 0035 @ 020043 ---
// GENERATED/FROM-LST prik1.lst:112 N_GEN 0166 КОМАНДА 01 22 00062 20062 УПРСКВ
// МОДА ПОКУПР
// GENERATED/FROM-LST prik1.lst:113 N_GEN 0167 КОМАНДА 03 34 00000  ПИО   (М3)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620006217400000
    // TEXT * _ Т Я _ _
    emit_text_word(TEXT_15, f);
    // --- WORD 0036 @ 020044 ---
// GENERATED/FROM-LST prik1.lst:115 N_GEN 0169 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST prik1.lst:116 N_GEN 0170 КОМАНДА 00 010 0000  СЧ    РАБЕ16
// GENERATED/N2 R: +ДИСП70/РАБЕ16=003444 +extra 00000
// COMMENT-SOURCE prik1.be:94 ИНИЦИАЛИЗАЦИЯ КТ *
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300103444
    emit_word(W_0036, f);
    // --- WORD 0037 @ 020045 ---
// GENERATED/FROM-LST prik1.lst:117 N_GEN 0171 КОМАНДА 07 27 0000 ПЕ ПР1А-П(М7)
// УПРЯЧЬ ЗАНЯТ
// GENERATED/N2 L: +ПРИКАЗ/ПР1А=010514 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670051402200000
    emit_word(W_0037, f);
    // === SECTION: СЛКТ ===
    // --- WORD 0038 @ 020046 ---
// GENERATED/FROM-LST prik1.lst:119 N_GEN 0172 КОМАНДА 00 010 0000 СЛКТ СЧ ШОЧКТ
// GENERATED/FROM-LST prik1.lst:120 N_GEN 0173 КОМАНДА 07 26 0000 ПО ПР1А-П(М7)
// НЕТ ЗАКАЗОВ
// GENERATED/N2 L: +ДИСП70/ШОЧКТ=003316 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ПР1А=010514 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010331636600514
    emit_word(W_0038, f);
    // --- WORD 0039 @ 020047 ---
// GENERATED/FROM-LST prik1.lst:121 N_GEN 0174 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST prik1.lst:122 N_GEN 0175 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0023000000400005
    emit_word(W_0039, f);
    // --- WORD 0040 @ 020050 ---
// GENERATED/FROM-LST prik1.lst:123 N_GEN 0176 КОМАНДА 00 010 0000  СЧ    ШОЧКТ
// GENERATED/FROM-LST prik1.lst:124 N_GEN 0177 КОМАНДА 05 012 0102 НТЖ Е48-1(М5)
// GENERATED/N2 L: +ДИСП70/ШОЧКТ=003316 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010331624120102
    emit_word(W_0040, f);
    // --- WORD 0041 @ 020051 ---
// GENERATED/FROM-LST prik1.lst:125 N_GEN 0178 КОМАНДА 00 000 0000  ЗП    ШОЧКТ
// GENERATED/FROM-LST prik1.lst:126 N_GEN 0179 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/N2 L: +ДИСП70/ШОЧКТ=003316 +extra 00000
// GENERATED/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000331601102103
    emit_word(W_0041, f);
    // --- WORD 0042 @ 020052 ---
// GENERATED/FROM-LST prik1.lst:127 N_GEN 0180 КОМАНДА 05 011 0102 И Е48-1(М5)
// GENERATED/FROM-LST prik1.lst:128 N_GEN 0181 КОМАНДА 01 26 00046 20046 ПО СЛКТ
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2411010206600046
    emit_word(W_0042, f);
    // --- WORD 0043 @ 020053 ---
// GENERATED/FROM-LST prik1.lst:129 N_GEN 0182 КОМАНДА 05 23 0000 МОД ТУСП-1(М5)
// GENERATED/FROM-LST prik1.lst:130 N_GEN 0183 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2630222262400000
    emit_word(W_0043, f);
    // --- WORD 0044 @ 020054 ---
// GENERATED/FROM-LST prik1.lst:131 N_GEN 0184 КОМАНДА 01 30 00021 20021 ПБ ИНИЦ
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0700002102200000
    emit_word(W_0044, f);
    // === SECTION: ЗАНЕ16 ===
    // --- WORD 0045 @ 020055 ---
// GENERATED/FROM-LST prik1.lst:134 N_GEN 0186 КОМАНДА 01 22 00057 20057 ЗАНЕ16
// МОДА ВШОЧКТ
// GENERATED/FROM-LST prik1.lst:135 N_GEN 0187 КОМАНДА 03 35 00000 ПИНО (М3) ПРИ
// КТ
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620005717500000
    emit_word(W_0045, f);
    // --- WORD 0046 @ 020056 ---
// GENERATED/FROM-LST prik1.lst:136 N_GEN 0188 КОМАНДА 16 24 00343 УИА
// ТУПР-ПР1(М16)
// GENERATED/FROM-LST prik1.lst:137 N_GEN 0189 КОМАНДА 07 30 0000 ПБ
// КОНВЫД-П(М7) ИДЕТ УПР-ВОС
// GENERATED/N2 R: +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240034337000717
    emit_word(W_0046, f);
    // === SECTION: ВШОЧКТ ===
    // --- WORD 0047 @ 020057 ---
// GENERATED/FROM-LST prik1.lst:138 N_GEN 0190 КОМАНДА 05 010 0102 ВШОЧКТ СЧ
// Е48-1(М5)
// GENERATED/FROM-LST prik1.lst:139 N_GEN 0191 КОМАНДА 00 015 0000  ИЛИ   ШОЧКТ
// GENERATED/N2 R: +ДИСП70/ШОЧКТ=003316 +extra 50000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2410010200153316
    emit_word(W_0047, f);
    // --- WORD 0048 @ 020060 ---
// GENERATED/FROM-LST prik1.lst:140 N_GEN 0192 КОМАНДА 00 000 0000  ЗП    ШОЧКТ
// GENERATED/FROM-LST prik1.lst:141 N_GEN 0193 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ДИСП70/ШОЧКТ=003316 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000331602400003
    emit_word(W_0048, f);
    // --- WORD 0049 @ 020061 ---
// GENERATED/FROM-LST prik1.lst:142 N_GEN 0194 КОМАНДА 01 30 00042 20042 ПБ
// ВЗАКП
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0700004202200000
    emit_word(W_0049, f);
    // --- WORD 0050 @ 020062 ---
// GENERATED/FROM-LST prik1.lst:147 N_GEN 0196 КОМАНДА 03 24 00002 ПОКУПР УИА
// 2(М3)
// GENERATED/FROM-LST prik1.lst:149 N_GEN 0198 КОМАНДА 07 22 0000 МОДА
// ЧТБК-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ЧТБК=010473 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1640000236200473
    emit_word(W_0050, f);
    // --- WORD 0051 @ 020063 ---
// GENERATED/FROM-LST prik1.lst:151 N_GEN 0199 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000053100000
    emit_word(W_0051, f);
    // --- WORD 0052 @ 020064 ---
// GENERATED/FROM-LST prik1.lst:155 N_GEN 0203 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST prik1.lst:156 N_GEN 0204 КОМАНДА 15 24 00000 УИА (М15)
// СЧЕТЧИК УПР.И ВОССТ.З-Ч
// COMMENT-SOURCE prik1.be:127 ------ ПОИСК УПР.З-Ч ------*
// PROVENANCE lst-code LST-PROVED  OBJECT 5640000066400000
    emit_word(W_0052, f);
    // --- WORD 0053 @ 020065 ---
// GENERATED/FROM-LST prik1.lst:157 N_GEN 0205 КОМАНДА 02 045 0013 СЛИ М13(М2)
// GENERATED/FROM-LST prik1.lst:158 N_GEN 0206 КОМАНДА 01 30 00101 20101 ПБ
// УПРСК2
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1045001307000101
    emit_word(W_0053, f);
    // === SECTION: УПРСК1 ===
    // --- WORD 0054 @ 020066 ---
// GENERATED/FROM-LST prik1.lst:159 N_GEN 0207 КОМАНДА 13 044 0016 УПРСК1 УИИ
// М16(М13)
// GENERATED/FROM-LST prik1.lst:160 N_GEN 0208 КОМАНДА 02 045 0013 СЛИ М13(М2)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5444001610450013
    emit_word(W_0054, f);
    // --- WORD 0055 @ 020067 ---
// GENERATED/FROM-LST prik1.lst:162 N_GEN 0210 КОМАНДА 13 010 0000 СЧ
// ЯЧКУПР(М13)
// GENERATED/FROM-LST prik1.lst:163 N_GEN 0211 КОМАНДА 00 011 0000  И     ЕКУПР
// GENERATED/N2 L: +ДИСП70/ЯЧКУПР=000005 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЕКУПР=000143 +extra 10000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5410000500110143
    emit_word(W_0055, f);
    // --- WORD 0056 @ 020070 ---
// GENERATED/FROM-LST prik1.lst:164 N_GEN 0212 КОМАНДА 01 26 00101 20101 ПО
// УПРСК2 НЕТ УПР,ВОС,КТ
// GENERATED/FROM-LST prik1.lst:166 N_GEN 0214 КОМАНДА 13 010 0006  СЧ    6(М13)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660010154100006
    emit_word(W_0056, f);
    // --- WORD 0057 @ 020071 ---
// GENERATED/FROM-LST prik1.lst:167 N_GEN 0215 КОМАНДА 00 011 0123  И     Е32
// GENERATED/FROM-LST prik1.lst:168 N_GEN 0216 КОМАНДА 05 24 00001  УИА   1(М5)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011012326400001
    emit_word(W_0057, f);
    // --- WORD 0058 @ 020072 ---
// GENERATED/FROM-LST prik1.lst:169 N_GEN 0217 КОМАНДА 01 26 00073 20073 ПО ЕКТЧ
// GENERATED/FROM-LST prik1.lst:170 N_GEN 0218 КОМАНДА 05 24 00000  УИА   0(М5)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660007326400000
    emit_word(W_0058, f);
    // --- WORD 0059 @ 020073 ---
// GENERATED/FROM-LST prik1.lst:172 N_GEN 0220 КОМАНДА 15 25 00001 СЛИА 1(М15)
// СЧЕТЧИК ЗАПИСЕЙ В ПОЛЕ
// GENERATED/FROM-LST prik1.lst:173 N_GEN 0221 КОМАНДА 00 042 0016 СЧИ М16 ЗП. N
// СКВ В ПОЛЕ
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6650000100420016
    emit_word(W_0059, f);
    // --- WORD 0060 @ 020074 ---
// GENERATED/FROM-LST prik1.lst:174 N_GEN 0222 КОМАНДА 00 036 0032  СДА   64-38
// GENERATED/FROM-LST prik1.lst:175 N_GEN 0223 КОМАНДА 01 021 0367 20367 РЗБ
// =П’001770’
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036003204210367
    emit_word(W_0060, f);
    // --- WORD 0061 @ 020075 ---
// GENERATED/FROM-LST prik1.lst:176 N_GEN 0224 КОМАНДА 01 015 0370 20370 ИЛИ =П’
// 000-’
// GENERATED/FROM-LST prik1.lst:177 N_GEN 0225 КОМАНДА 01 22 00106 20106 МОДА
// G20106
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0415037006200106
    emit_word(W_0061, f);
    // --- WORD 0062 @ 020076 ---
// GENERATED/FROM-LST prik1.lst:178 N_GEN 0226 КОМАНДА 05 35 00000  ПИНО  (М5)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2750000002200000
    emit_word(W_0062, f);
    // === SECTION: УПРК1Б ===
    // --- WORD 0063 @ 020077 ---
// GENERATED/FROM-LST prik1.lst:180 N_GEN 0227 КОМАНДА 03 22 00000 УПРК1Б МОДА
// (М3)
// GENERATED/FROM-LST prik1.lst:181 N_GEN 0228 КОМАНДА 07 000 0000 ЗП ПОЛЕ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1620000034000615
    emit_word(W_0063, f);
    // --- WORD 0064 @ 020100 ---
// GENERATED/FROM-LST prik1.lst:182 N_GEN 0229 КОМАНДА 03 25 00001  СЛИА  1(М3)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1650000102200000
    emit_word(W_0064, f);
    // === SECTION: УПРСК2 ===
    // --- WORD 0065 @ 020101 ---
// GENERATED/FROM-LST prik1.lst:186 N_GEN 0232 КОМАНДА 13 010 0007 УПРСК2 СЧ
// 7(М13)
// GENERATED/FROM-LST prik1.lst:187 N_GEN 0233 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5410000700110231
    emit_word(W_0065, f);
    // --- WORD 0066 @ 020102 ---
// GENERATED/FROM-LST prik1.lst:188 N_GEN 0234 КОМАНДА 01 26 00107 20107 ПО
// УПРСК3 ВСЕ ПРОСМОТРЕЛИ
// GENERATED/FROM-LST prik1.lst:190 N_GEN 0236 КОМАНДА 15 044 0013 УИИ М13(М15)
// COMMENT-SOURCE prik1.be:161 *-----------*   ПРОВЕРКА НА ДЛ.ПОЛЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 0660010764440013
    emit_word(W_0066, f);
    // --- WORD 0067 @ 020103 ---
// GENERATED/FROM-LST prik1.lst:191 N_GEN 0237 КОМАНДА 13 25 77763 СЛИА -13(М13)
// GENERATED/FROM-LST prik1.lst:192 N_GEN 0238 КОМАНДА 01 22 00110 20110 МОДА
// УПРСК4
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5657776306200110
    emit_word(W_0067, f);
    // --- WORD 0068 @ 020104 ---
// GENERATED/FROM-LST prik1.lst:193 N_GEN 0239 КОМАНДА 13 34 00000  ПИО   (М13)
// GENERATED/FROM-LST prik1.lst:195 N_GEN 0241 КОМАНДА 00 040 0013  УИ    М13
// COMMENT-SOURCE prik1.be:166 *----------*
// PROVENANCE lst-code LST-PROVED  OBJECT 5740000000400013
    emit_word(W_0068, f);
    // --- WORD 0069 @ 020105 ---
// GENERATED/FROM-LST prik1.lst:196 N_GEN 0242 КОМАНДА 01 30 00066 20066 ПБ
// УПРСК1
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0700006602200000
    emit_word(W_0069, f);
    // === SECTION: G20106 ===
    // --- WORD 0070 @ 020106 ---
// GENERATED/FROM-LST prik1.lst:199 N_GEN 0244 КОМАНДА 00 012 0162 G20106 НТЖ Е1
// GENERATED/FROM-LST prik1.lst:200 N_GEN 0245 КОМАНДА 01 30 00077 20077 ПБ
// УПРК1Б
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0012016207000077
    emit_word(W_0070, f);
    // === SECTION: УПРСК3 ===
    // --- WORD 0071 @ 020107 ---
// GENERATED/FROM-LST prik1.lst:203 N_GEN 0248 КОМАНДА 01 22 00113 20113 УПРСК3
// МОДА УПРСК5 С: НЕТ (ОТКАЗ ОТ БК)
// GENERATED/FROM-LST prik1.lst:204 N_GEN 0249 КОМАНДА 15 34 00000  ПИО   (М15)
// COMMENT-SOURCE prik1.be:172 ------ ПЕЧАТЬ ------*
// PROVENANCE lst-code LST-PROVED  OBJECT 0620011367400000
    emit_word(W_0071, f);
    // === SECTION: УПРСК4 ===
    // --- WORD 0072 @ 020110 ---
// GENERATED/FROM-LST prik1.lst:206 N_GEN 0251 КОМАНДА 01 010 0351 20351 УПРСК4
// СЧ ТУПРС1
// GENERATED/FROM-LST prik1.lst:207 N_GEN 0252 КОМАНДА 07 000 0000 ЗП ПОЛЕ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410035134000615
    emit_word(W_0072, f);
    // --- WORD 0073 @ 020111 ---
// GENERATED/FROM-LST prik1.lst:208 N_GEN 0253 КОМАНДА 01 010 0352 20352 СЧ
// ТУПРС2
// GENERATED/FROM-LST prik1.lst:211 N_GEN 0254 КОМАНДА 07-000 0012 ЗП
// ПОЛЕ+1-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410035234000616
    emit_word(W_0073, f);
    // --- WORD 0074 @ 020112 ---
// GENERATED/FROM-LST prik1.lst:213 N_GEN 0256 КОМАНДА 04 24 0000 УИА ПОЛЕ-П(М4)
// С: СКВ УПРЗ: <N СКВ>....
// GENERATED/FROM-LST prik1.lst:214 N_GEN 0257 КОМАНДА 07 30 0000 ПБ КОНЦ4-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/КОНЦ4=010730 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2240061537000730
    emit_word(W_0074, f);
    // === SECTION: УПРСК5 ===
    // --- WORD 0075 @ 020113 ---
// GENERATED/FROM-LST prik1.lst:215 N_GEN 0258 КОМАНДА 04 24 0000 УПРСК5 УИА
// ТЕК3-П(М4)
// GENERATED/FROM-LST prik1.lst:216 N_GEN 0259 КОМАНДА 07 30 0000 ПБ КОНЦ4-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ТЕК3=010565 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/КОНЦ4=010730 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2240056537000730
    emit_word(W_0075, f);
    // === SECTION: СПЕЦ ===
    // --- WORD 0076 @ 020114 ---
// GENERATED/FROM-LST prik1.lst:226 N_GEN 0269 КОМАНДА 00 010 0000 СПЕЦ СЧ
// НОММЛ1
// GENERATED/FROM-LST prik1.lst:227 N_GEN 0270 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// COMMENT-SOURCE prik1.be:187 Д И Р Е К Т И В А  N 36
// COMMENT-SOURCE prik1.be:188 -----------------------
// COMMENT-SOURCE prik1.be:190 СПЕЦ <N ЗАД.НА БУФЕРЕ>
// COMMENT-SOURCE prik1.be:192 1-8РР ТР5 --> <N ЗАД.НА БУФЕРЕ>
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060667175105
    emit_word(W_0076, f);
    // --- WORD 0077 @ 020115 ---
// GENERATED/FROM-LST prik1.lst:228 N_GEN 0271 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/FROM-LST prik1.lst:229 N_GEN 0272 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132700110546
    emit_word(W_0077, f);
    // --- WORD 0078 @ 020116 ---
// GENERATED/FROM-LST prik1.lst:230 N_GEN 0273 КОМАНДА 00 040 0010 УИ М10 N СКВ
// GENERATED/FROM-LST prik1.lst:231 N_GEN 0274 КОМАНДА 07 22 0000 МОДА
// ЧТБК-П(М7) ЧТЕНИЕ БК
// GENERATED/N2 R: +ПРИКАЗ/ЧТБК=010473 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001036200473
    emit_word(W_0078, f);
    // --- WORD 0079 @ 020117 ---
// GENERATED/FROM-LST prik1.lst:233 N_GEN 0275 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000053100000
    emit_word(W_0079, f);
    // --- WORD 0080 @ 020120 ---
// GENERATED/FROM-LST prik1.lst:234 N_GEN 0276 КОМАНДА 07 22 0000 МОДА
// ЕСТЬЛИ-П(М7) ЕСТЬ ЛИ ЗАД.НА БУФЕРЕ
// GENERATED/FROM-LST prik1.lst:235 N_GEN 0277 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/N2 L: +ПРИКАЗ/ЕСТЬЛИ=011100 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620110053100000
    emit_word(W_0080, f);
    // --- WORD 0081 @ 020121 ---
// GENERATED/FROM-LST prik1.lst:236 N_GEN 0278 КОМАНДА 07 010 0000 СЧ ТР4-П(М7)
// GENERATED/FROM-LST prik1.lst:237 N_GEN 0279 КОМАНДА 01 27 00147 20147 ПЕ ВОС
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132606700147
    emit_word(W_0081, f);
    // --- WORD 0082 @ 020122 ---
// GENERATED/FROM-LST prik1.lst:238 N_GEN 0280 КОМАНДА 13 010 0001 СЧ 1(М13)
// ЗП.ПРИЗНАКА "СПЕЦ"
// GENERATED/FROM-LST prik1.lst:239 N_GEN 0281 КОМАНДА 00 015 0144  ИЛИ   Е15
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5410000100150144
    emit_word(W_0082, f);
    // --- WORD 0083 @ 020123 ---
// GENERATED/FROM-LST prik1.lst:240 N_GEN 0282 КОМАНДА 13 000 0001  ЗП    1(М13)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5400000102200000
    emit_word(W_0083, f);
    // --- WORD 0084 @ 020124 ---
// GENERATED/FROM-LST prik1.lst:243 N_GEN 0284 КОМАНДА 07 22 0000 МОДА
// КОНЦ1А-П(М7)
// GENERATED/FROM-LST prik1.lst:244 N_GEN 0285 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/N2 L: +ПРИКАЗ/КОНЦ1А=010511 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620051153100000
    emit_word(W_0084, f);
    // --- WORD 0085 @ 020125 ---
// GENERATED/FROM-LST prik1.lst:246 N_GEN 0287 КОМАНДА 07 010 0000 СЧ РЯ4-П(М7)
// GENERATED/FROM-LST prik1.lst:247 N_GEN 0288 КОМАНДА 01 27 00142 20142 ПЕ
// ЗАПИС1 ВО 2-ОМ КАТ.НЕТ ИНФ.СО ’ЖДУ’
// GENERATED/N2 L: +ПРИКАЗ/РЯ4=010602 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE prik1.be:212 **********  УБРАТЬ ЖДУ ’ВРЕМЯ’ В 545 ЗОНЕ **
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410060206700142
    emit_word(W_0085, f);
    // --- WORD 0086 @ 020126 ---
// GENERATED/FROM-LST prik1.lst:248 N_GEN 0289 КОМАНДА 13 010 0006  СЧ    6(М13)
// GENERATED/FROM-LST prik1.lst:249 N_GEN 0290 КОМАНДА 00 011 0123  И     Е32
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5410000600110123
    emit_word(W_0086, f);
    // --- WORD 0087 @ 020127 ---
// GENERATED/FROM-LST prik1.lst:250 N_GEN 0291 КОМАНДА 01 26 00142 20142 ПО
// ЗАПИС1 НЕТ ПРИЗНАКА ’ЖДУ’
// GENERATED/FROM-LST prik1.lst:252 N_GEN 0293 КОМАНДА 07 010 0000 СЧ КУС-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0660014234100614
    emit_word(W_0087, f);
    // --- WORD 0088 @ 020130 ---
// GENERATED/FROM-LST prik1.lst:253 N_GEN 0294 КОМАНДА 00 005 0132  ВЧ    Е25
// GENERATED/FROM-LST prik1.lst:254 N_GEN 0295 КОМАНДА 07 000 0000 ЗП КУС-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0005013234000614
    emit_word(W_0088, f);
    // --- WORD 0089 @ 020131 ---
// GENERATED/FROM-LST prik1.lst:255 N_GEN 0296 КОМАНДА 07 22 0000 МОДА
// КОНЦ1А-П(М7) ЧТ.545 ЗОНЫ
// GENERATED/FROM-LST prik1.lst:256 N_GEN 0297 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/N2 L: +ПРИКАЗ/КОНЦ1А=010511 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620051153100000
    emit_word(W_0089, f);
    // --- WORD 0090 @ 020132 ---
// GENERATED/FROM-LST prik1.lst:257 N_GEN 0298 КОМАНДА 02 045 0010 СЛИ М10(М2)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1045001002200000
    emit_word(W_0090, f);
    // --- WORD 0091 @ 020133 ---
// GENERATED/FROM-LST prik1.lst:260 N_GEN 0300 КОМАНДА 10 010 0200 СЧ 128(М10)
// GENERATED/FROM-LST prik1.lst:261 N_GEN 0301 КОМАНДА 01 012 0341 20341 НТЖ
// D50341
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4010020004120341
    emit_word(W_0091, f);
    // --- WORD 0092 @ 020134 ---
// GENERATED/FROM-LST prik1.lst:262 N_GEN 0302 КОМАНДА 01 26 00142 20142 ПО
// ЗАПИС1
// GENERATED/FROM-LST prik1.lst:263 N_GEN 0303 КОМАНДА 10 010 0200 СЧ 128(М10)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660014240100200
    emit_word(W_0092, f);
    // --- WORD 0093 @ 020135 ---
// GENERATED/FROM-LST prik1.lst:264 N_GEN 0304 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST prik1.lst:265 N_GEN 0305 КОМАНДА 01 27 00142 20142 ПЕ
// ЗАПИС1 ЭТО ЖДУ ШИФР ИЛИ ТЕЛЕ
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036013006700142
    emit_word(W_0093, f);
    // --- WORD 0094 @ 020136 ---
// GENERATED/FROM-LST prik1.lst:267 N_GEN 0307 КОМАНДА 07 010 0000 СЧ КУС-П(М7)
// GENERATED/FROM-LST prik1.lst:268 N_GEN 0308 КОМАНДА 00 012 0141 НТЖ Е18
// ЧТЕНИЕ
// GENERATED/N2 L: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE prik1.be:232 ГАШЕНИЕ ШИФРА В 545 ЗОНЕ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410061400120141
    emit_word(W_0094, f);
    // --- WORD 0095 @ 020137 ---
// GENERATED/FROM-LST prik1.lst:269 N_GEN 0309 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/FROM-LST prik1.lst:270 N_GEN 0310 КОМАНДА 07 000 0000 ЗП КУС-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013013234000614
    emit_word(W_0095, f);
    // --- WORD 0096 @ 020140 ---
// GENERATED/FROM-LST prik1.lst:271 N_GEN 0311 КОМАНДА 07 22 0000 МОДА
// КОНЦ1А-П(М7) И СНОВА ЧТ.БК
// GENERATED/FROM-LST prik1.lst:272 N_GEN 0312 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/N2 L: +ПРИКАЗ/КОНЦ1А=010511 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620051153100000
    emit_word(W_0096, f);
    // --- WORD 0097 @ 020141 ---
// GENERATED/FROM-LST prik1.lst:273 N_GEN 0313 КОМАНДА 01 30 00151 20151 ПБ ВОС1
// СНЯТИЕ ЖДУ
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0700015102200000
    emit_word(W_0097, f);
    // --- WORD 0098 @ 020142 ---
// GENERATED/FROM-LST prik1.lst:278 N_GEN 0315 КОМАНДА 00 010 0000  СЧ    НОММЛ1
// GENERATED/FROM-LST prik1.lst:279 N_GEN 0316 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060667175150
    emit_word(W_0098, f);
    // --- WORD 0099 @ 020143 ---
// GENERATED/FROM-LST prik1.lst:280 N_GEN 0317 КОМАНДА 00 010 0117  СЧ    Е36
// GENERATED/FROM-LST prik1.lst:281 N_GEN 0318 КОМАНДА 00 015 0000  ИЛИ   ШКИВ
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 50000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010011700152077
    emit_word(W_0099, f);
    // --- WORD 0100 @ 020144 ---
// GENERATED/FROM-LST prik1.lst:282 N_GEN 0319 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST prik1.lst:283 N_GEN 0320 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000207702400003
    emit_word(W_0100, f);
    // --- WORD 0101 @ 020145 ---
// GENERATED/FROM-LST prik1.lst:284 N_GEN 0321 КОМАНДА 07 010 0000 СЧ КУС-П(М7)
// GENERATED/FROM-LST prik1.lst:285 N_GEN 0322 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ВОЗВ.БУФЕРА
// GENERATED/N2 L: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410061467104516
    emit_word(W_0101, f);
    // --- WORD 0102 @ 020146 ---
// GENERATED/FROM-LST prik1.lst:286 N_GEN 0323 КОМАНДА 07 30 0000 ПБ ТВЫП-П(М7)
// С: ЕСТЬ
// GENERATED/N2 L: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700071102200000
    emit_word(W_0102, f);
    // === SECTION: ВОС ===
    // --- WORD 0103 @ 020147 ---
// GENERATED/FROM-LST prik1.lst:290 N_GEN 0326 КОМАНДА 13 010 0000 ВОС СЧ
// ЯЧКУПР(М13)
// GENERATED/FROM-LST prik1.lst:291 N_GEN 0327 КОМАНДА 00 011 0000  И     ЕКУПР
// GENERATED/N2 L: +ДИСП70/ЯЧКУПР=000005 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЕКУПР=000143 +extra 10000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5410000500110143
    emit_word(W_0103, f);
    // --- WORD 0104 @ 020150 ---
// GENERATED/FROM-LST prik1.lst:292 N_GEN 0328 КОМАНДА 07 26 0000 ПО
// ВОЗБУ1-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ВОЗБУ1=010725 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660072502200000
    emit_word(W_0104, f);
    // === SECTION: ВОС1 ===
    // --- WORD 0105 @ 020151 ---
// GENERATED/FROM-LST prik1.lst:294 N_GEN 0329 КОМАНДА 13 010 0006 ВОС1 СЧ
// 6(М13)
// GENERATED/FROM-LST prik1.lst:295 N_GEN 0330 КОМАНДА 00 015 0123  ИЛИ   Е32
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5410000600150123
    emit_word(W_0105, f);
    // --- WORD 0106 @ 020152 ---
// GENERATED/FROM-LST prik1.lst:296 N_GEN 0331 КОМАНДА 00 012 0123  НТЖ   Е32
// GENERATED/FROM-LST prik1.lst:297 N_GEN 0332 КОМАНДА 13 000 0006  ЗП    6(М13)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0012012354000006
    emit_word(W_0106, f);
    // --- WORD 0107 @ 020153 ---
// GENERATED/FROM-LST prik1.lst:298 N_GEN 0333 КОМАНДА 13 010 0007  СЧ    7(М13)
// GENERATED/FROM-LST prik1.lst:299 N_GEN 0334 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5410000700360075
    emit_word(W_0107, f);
    // --- WORD 0108 @ 020154 ---
// GENERATED/FROM-LST prik1.lst:300 N_GEN 0335 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST prik1.lst:301 N_GEN 0336 КОМАНДА 13 000 0007  ЗП    7(М13)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010354000007
    emit_word(W_0108, f);
    // --- WORD 0109 @ 020155 ---
// GENERATED/FROM-LST prik1.lst:302 N_GEN 0337 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST prik1.lst:303 N_GEN 0338 КОМАНДА 00 036 0023  СДА   64-45
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010022100360023
    emit_word(W_0109, f);
    // --- WORD 0110 @ 020156 ---
// GENERATED/FROM-LST prik1.lst:304 N_GEN 0339 КОМАНДА 13 015 0007  ИЛИ   7(М13)
// GENERATED/FROM-LST prik1.lst:305 N_GEN 0340 КОМАНДА 13 000 0007 ЗП 7(М13) N
// ЭВМ
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5415000754000007
    emit_word(W_0110, f);
    // --- WORD 0111 @ 020157 ---
// GENERATED/FROM-LST prik1.lst:306 N_GEN 0341 КОМАНДА 07 22 0000 МОДА
// КОНЦ1А-П(М7)
// GENERATED/FROM-LST prik1.lst:307 N_GEN 0342 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/N2 L: +ПРИКАЗ/КОНЦ1А=010511 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620051153100000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 020160 ---
// GENERATED/FROM-LST prik1.lst:308 N_GEN 0343 КОМАНДА 01 30 00142 20142 ПБ
// ЗАПИС1
// COMMENT-SOURCE prik1.be:273 Д И Р Е К Т И В А  N 6
// COMMENT-SOURCE prik1.be:274 ----------------------
// COMMENT-SOURCE prik1.be:275 ВКН <N ПРОГР.КАНАЛА>
// COMMENT-SOURCE prik1.be:276 1-5 РР ТР5 --> <N ПРОГР.КАНАЛА>
// PROVENANCE lst-code LST-PROVED  OBJECT 0700014202200000
    emit_word(W_0112, f);
    // === SECTION: ПР6 ===
    // --- WORD 0113 @ 020161 ---
// GENERATED/FROM-LST prik1.lst:318 N_GEN 0352 КОМАНДА 07 010 0000 ПР6 СЧ
// ТР5-П(М7)
// GENERATED/FROM-LST prik1.lst:319 N_GEN 0353 КОМАНДА 01 27 00164 20164 ПЕ
// ПР6АБ ОБЫЧНЫЙ ВКН
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132706700164
    emit_word(W_0113, f);
    // --- WORD 0114 @ 020162 ---
// GENERATED/FROM-LST prik1.lst:321 N_GEN 0355 КОМАНДА 07 22 0000 МОДА
// NКТСЛ-П(М7)
// GENERATED/FROM-LST prik1.lst:322 N_GEN 0356 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/N2 L: +ПРИКАЗ/NКТСЛ=011155 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE prik1.be:280 ****** СТRLО ВКН
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620115577100000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 020163 ---
// GENERATED/FROM-LST prik1.lst:323 N_GEN 0357 КОМАНДА 07 000 0000 ЗП ТР4-П(М7)
// ПРИЗН: СТRLО ВКН
// GENERATED/FROM-LST prik1.lst:324 N_GEN 0358 КОМАНДА 07 000 0000 ЗП ТР5-П(М7)
// ЗП.N ПРОГР.КАНАЛА
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400132634001327
    emit_word(W_0115, f);
    // === SECTION: ПР6АБ ===
    // --- WORD 0116 @ 020164 ---
// GENERATED/FROM-LST prik1.lst:326 N_GEN 0360 КОМАНДА 07 22 0000 ПР6АБ МОДА
// NПРКАН-П(М7)
// GENERATED/FROM-LST prik1.lst:327 N_GEN 0361 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/N2 L: +ПРИКАЗ/NПРКАН=011145 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620114577100000
    emit_word(W_0116, f);
    // --- WORD 0117 @ 020165 ---
// GENERATED/FROM-LST prik1.lst:329 N_GEN 0363 КОМАНДА 00 010 0000  СЧ    ШЗАПОС
// GENERATED/FROM-LST prik1.lst:330 N_GEN 0364 КОМАНДА 05 011 0102 И Е48-1(М5)
// GENERATED/N2 L: +ДИСП70/ШЗАПОС=003015 +extra 00000
// COMMENT-SOURCE prik1.be:288 ***** ПРОВЕРКА ПО ПРОСЬБЕ ШЕБАНОВА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010301524110102
    emit_word(W_0117, f);
    // --- WORD 0118 @ 020166 ---
// GENERATED/FROM-LST prik1.lst:331 N_GEN 0365 КОМАНДА 07 27 0000 ПЕ ТЗНЕТ-П(М7)
// С: ЗНЕТ
// GENERATED/FROM-LST prik1.lst:333 N_GEN 0367 КОМАНДА 07 010 0000 СЧ ТР4-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ТЗНЕТ=010712 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670071234101326
    emit_word(W_0118, f);
    // --- WORD 0119 @ 020167 ---
// GENERATED/FROM-LST prik1.lst:334 N_GEN 0368 КОМАНДА 01 26 00205 20205 ПО
// ПР6АБВ
// GENERATED/FROM-LST prik1.lst:342 N_GEN 0374 КОМАНДА 14 010 0000 СЧ ЧПТ(М14)
// GENERATED/N2 R: +СОСТАВ/ЧПТ=000052 +extra 00000
// COMMENT-SOURCE prik1.be:296 ***** ПРОВЕРКА ЧИСЛА ТЕРМ. У ЗАДАЧИ:
// COMMENT-SOURCE prik1.be:297 А) ЕСЛИ У ЗАДАЧИ ОДИН ТЕРМ --> ВКН
// COMMENT-SOURCE prik1.be:298 Б) ЕСЛИ ТЕРМ > 1, ТО НА ОТБРАКОВКУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0660020560100052
    emit_word(W_0119, f);
    // --- WORD 0120 @ 020170 ---
// GENERATED/FROM-LST prik1.lst:343 N_GEN 0375 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST prik1.lst:344 N_GEN 0376 КОМАНДА 01 26 00207 20207 ПО
// ПР6А0
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011017206600207
    emit_word(W_0120, f);
    // --- WORD 0121 @ 020171 ---
// GENERATED/FROM-LST prik1.lst:345 N_GEN 0377 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST prik1.lst:346 N_GEN 0378 КОМАНДА 01 26 00207 20207 ПО
// ПР6А0 ОДИН ТЕРМ
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0012016206600207
    emit_word(W_0121, f);
    // --- WORD 0122 @ 020172 ---
// GENERATED/FROM-LST prik1.lst:348 N_GEN 0380 КОМАНДА 16 24 00353 УИА
// ТКОНЕЦ-ПР1(М16) С: ЕСТЬ <LF> КОНЕЦ СЕАНСА
// GENERATED/FROM-LST prik1.lst:349 N_GEN 0381 КОМАНДА 07 22 0000 МОДА
// ВЫДАЧА-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ВЫДАЧА=010720 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE prik1.be:305 ***** ОТБРАКОВКА ТЕРМИНАЛА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240035336200720
    emit_word(W_0122, f);
    // --- WORD 0123 @ 020173 ---
// GENERATED/FROM-LST prik1.lst:351 N_GEN 0382 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000077100000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 020174 ---
// GENERATED/FROM-LST prik1.lst:352 N_GEN 0383 КОМАНДА 03 010 0000 СЧ ВППС-1(М3)
// GENERATED/FROM-LST prik1.lst:353 N_GEN 0384 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/N2 L: +КИТ/ВППС=072721 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1510272002402003
    emit_word(W_0124, f);
    // --- WORD 0125 @ 020175 ---
// GENERATED/FROM-LST prik1.lst:354 N_GEN 0385 КОМАНДА 00 015 0112  ИЛИ   Е41
// GENERATED/FROM-LST prik1.lst:355 N_GEN 0386 КОМАНДА 03 000 0000 ЗП ВППС-1(М3)
// GENERATED/N2 R: +КИТ/ВППС=072721 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015011215002720
    emit_word(W_0125, f);
    // --- WORD 0126 @ 020176 ---
// GENERATED/FROM-LST prik1.lst:356 N_GEN 0387 КОМАНДА 00 010 0000  СЧ    ШБУДИЛ
// GENERATED/FROM-LST prik1.lst:357 N_GEN 0388 КОМАНДА 03 015 0102 ИЛИ Е48-1(М3)
// GENERATED/N2 L: +МОТТ/ШБУДИЛ=077021 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110702114150102
    emit_word(W_0126, f);
    // --- WORD 0127 @ 020177 ---
// GENERATED/FROM-LST prik1.lst:358 N_GEN 0389 КОМАНДА 00 000 0000  ЗП    ШБУДИЛ
// GENERATED/FROM-LST prik1.lst:361 N_GEN 0392 КОМАНДА 00 010 0000 СЧ ШКОРАБ
// НУ-КА, ЗВЯКНИ
// GENERATED/N2 L: +МОТТ/ШБУДИЛ=077021 +extra 00000
// GENERATED/N2 R: +МОТТ/ШКОРАБ=077017 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100702101107017
    emit_word(W_0127, f);
    // --- WORD 0128 @ 020200 ---
// GENERATED/FROM-LST prik1.lst:362 N_GEN 0393 КОМАНДА 00 015 0105  ИЛИ   ЕЗВ
// GENERATED/FROM-LST prik1.lst:363 N_GEN 0394 КОМАНДА 00 000 0000  ЗП    ШКОРАБ
// GENERATED/N2 R: +МОТТ/ШКОРАБ=077017 +extra 00000
// COMMENT-SOURCE prik1.be:318 ЗВЯКНИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015010501007017
    emit_word(W_0128, f);
    // --- WORD 0129 @ 020201 ---
// GENERATED/FROM-LST prik1.lst:364 N_GEN 0395 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST prik1.lst:365 N_GEN 0396 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000300420005
    emit_word(W_0129, f);
    // --- WORD 0130 @ 020202 ---
// GENERATED/FROM-LST prik1.lst:366 N_GEN 0397 КОМАНДА 00 015 0130  ИЛИ   Е27
// GENERATED/FROM-LST prik1.lst:367 N_GEN 0398 КОМАНДА 16 31 0000 ПВ ЗАПВЕТ(М16)
// СОБЫТИЕ: КОНЕЦ ПРИЕМА ДЛЯ "ПОД"
// GENERATED/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015013073104715
    emit_word(W_0130, f);
    // --- WORD 0131 @ 020203 ---
// GENERATED/FROM-LST prik1.lst:368 N_GEN 0399 КОМАНДА 07 30 0000 ПБ ПР1А-П(М7)
// ВЫХОД ИЗ ПРИК
// GENERATED/N2 L: +ПРИКАЗ/ПР1А=010514 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700051402200000
    emit_word(W_0131, f);
    // === SECTION: ШАЛУН ===
    // --- WORD 0132 @ 020204 ---
// GENERATED/FROM-LST prik1.lst:370 N_GEN 0400 КОМАНДА 16 24 00357 ШАЛУН УИА
// ТШАЛУН-ПР1(М16)
// GENERATED/FROM-LST prik1.lst:371 N_GEN 0401 КОМАНДА 07 30 0000 ПБ
// КОНВЫД-П(М7) С: ШАЛИШЬ!
// GENERATED/N2 R: +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240035737000717
    emit_word(W_0132, f);
    // === SECTION: ПР6АБВ ===
    // --- WORD 0133 @ 020205 ---
// GENERATED/FROM-LST prik1.lst:372 N_GEN 0402 КОМАНДА 07 22 0000 ПР6АБВ МОДА
// СТАТУС-П(М7)
// GENERATED/FROM-LST prik1.lst:373 N_GEN 0403 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/N2 L: +ПРИКАЗ/СТАТУС=011162 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620116253100000
    emit_word(W_0133, f);
    // --- WORD 0134 @ 020206 ---
// GENERATED/FROM-LST prik1.lst:374 N_GEN 0404 КОМАНДА 01 26 00204 20204 ПО
// ШАЛУН
// COMMENT-SOURCE prik1.be:332 ***** ЧТОБ USЕR КВАНТИК НЕ МОГ ПОСТАВИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 0660020402200000
    emit_word(W_0134, f);
    // === SECTION: ПР6А0 ===
    // --- WORD 0135 @ 020207 ---
// GENERATED/FROM-LST prik1.lst:378 N_GEN 0407 КОМАНДА 07 22 0000 ПР6А0 МОДА
// СТАТУС-П(М7)
// GENERATED/FROM-LST prik1.lst:379 N_GEN 0408 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/N2 L: +ПРИКАЗ/СТАТУС=011162 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620116253100000
    emit_word(W_0135, f);
    // --- WORD 0136 @ 020210 ---
// GENERATED/FROM-LST prik1.lst:380 N_GEN 0409 КОМАНДА 01 26 00214 20214 ПО ПР6А
// GENERATED/FROM-LST prik1.lst:382 N_GEN 0411 КОМАНДА 01 22 00361 20361 МОДА
// БУФТРВ
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660021406200361
    emit_word(W_0136, f);
    // --- WORD 0137 @ 020211 ---
// GENERATED/FROM-LST prik1.lst:383 N_GEN 0412 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST prik1.lst:384 N_GEN 0413 КОМАНДА 16 31 0000 ПВ СЧЕТРВ(М16)
// GENERATED/N2 R: +БОЭК1/СЧЕТРВ=016722 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640000073116722
    emit_word(W_0137, f);
    // --- WORD 0138 @ 020212 ---
// GENERATED/FROM-LST prik1.lst:385 N_GEN 0414 КОМАНДА 01 22 00323 20323 МОДА
// КВАНТ КВАНТ ТОЛЬКО ДЛЯ ТЕРМ.ОПЕР.
// GENERATED/FROM-LST prik1.lst:386 N_GEN 0415 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620032373100000
    emit_word(W_0138, f);
    // --- WORD 0139 @ 020213 ---
// GENERATED/FROM-LST prik1.lst:388 N_GEN 0417 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000302200000
    emit_word(W_0139, f);
    // --- WORD 0140 @ 020214 ---
// GENERATED/FROM-LST prik1.lst:391 N_GEN 0419 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST prik1.lst:392 N_GEN 0420 КОМАНДА 00 010 0000 СЧ ГРАСИ+1
// GENERATED/N2 R: +ДИСП70/ГРАСИ=002767 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300102770
    emit_word(W_0140, f);
    // --- WORD 0141 @ 020215 ---
// GENERATED/FROM-LST prik1.lst:393 N_GEN 0421 КОМАНДА 05 011 0102 И Е48-1(М5)
// GENERATED/FROM-LST prik1.lst:394 N_GEN 0422 КОМАНДА 01 26 00224 20224 ПО НОРМ
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2411010206600224
    emit_word(W_0141, f);
    // --- WORD 0142 @ 020216 ---
// GENERATED/FROM-LST prik1.lst:395 N_GEN 0423 КОМАНДА 00 010 0153  СЧ    Е8
// GENERATED/FROM-LST prik1.lst:396 N_GEN 0424 КОМАНДА 15 31 0000 ПВ ГАШПРП(М15)
// GENERATED/N2 R: +ДИСП70/ГАШПРП=004413 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015367104413
    emit_word(W_0142, f);
    // --- WORD 0143 @ 020217 ---
// GENERATED/FROM-LST prik1.lst:397 N_GEN 0425 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST prik1.lst:398 N_GEN 0426 КОМАНДА 00 000 0000  ЗП    БУДГРА
// GENERATED/N2 R: +ДИСП70/БУДГРА=002771 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000000002771
    emit_word(W_0143, f);
    // --- WORD 0144 @ 020220 ---
// GENERATED/FROM-LST prik1.lst:399 N_GEN 0427 КОМАНДА 00 010 0000  СЧ    ГРАСИ
// GENERATED/FROM-LST prik1.lst:400 N_GEN 0428 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/N2 L: +ДИСП70/ГРАСИ=002767 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010276700360101
    emit_word(W_0144, f);
    // --- WORD 0145 @ 020221 ---
// GENERATED/FROM-LST prik1.lst:401 N_GEN 0429 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST prik1.lst:402 N_GEN 0430 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007767117762
    emit_word(W_0145, f);
    // --- WORD 0146 @ 020222 ---
// GENERATED/FROM-LST prik1.lst:403 N_GEN 0431 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST prik1.lst:406 N_GEN 0432 КОМАНДА 00 000 0000 ЗП ГРАСИ+1
// GENERATED/N2 R: +ДИСП70/ГРАСИ=002767 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000000002770
    emit_word(W_0146, f);
    // --- WORD 0147 @ 020223 ---
// GENERATED/FROM-LST prik1.lst:407 N_GEN 0433 КОМАНДА 00 000 0000  ЗП    ГРАСИ
// GENERATED/N2 L: +ДИСП70/ГРАСИ=002767 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000276702200000
    emit_word(W_0147, f);
    // --- WORD 0148 @ 020224 ---
// GENERATED/FROM-LST prik1.lst:410 N_GEN 0435 КОМАНДА 14 010 0041 СЧ 33(М14)
// GENERATED/FROM-LST prik1.lst:411 N_GEN 0436 КОМАНДА 00 011 0135  И     Е22
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6010004100110135
    emit_word(W_0148, f);
    // --- WORD 0149 @ 020225 ---
// GENERATED/FROM-LST prik1.lst:412 N_GEN 0437 КОМАНДА 01 27 00236 20236 ПЕ ПР6Г
// GENERATED/FROM-LST prik1.lst:413 N_GEN 0438 КОМАНДА 14 010 0053 СЧ ’53’(М14)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670023660100053
    emit_word(W_0149, f);
    // --- WORD 0150 @ 020226 ---
// GENERATED/FROM-LST prik1.lst:414 N_GEN 0439 КОМАНДА 00 011 0155  И     Е6
// GENERATED/FROM-LST prik1.lst:415 N_GEN 0440 КОМАНДА 01 27 00231 20231 ПЕ
// G20231
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011015506700231
    emit_word(W_0150, f);
    // --- WORD 0151 @ 020227 ---
// GENERATED/FROM-LST prik1.lst:416 N_GEN 0441 КОМАНДА 14 010 0053 СЧ ’53’(М14)
// GENERATED/FROM-LST prik1.lst:417 N_GEN 0442 КОМАНДА 00 015 0000  ИЛИ   ГРН
// GENERATED/N2 R: +ДИСП70/ГРН=000155 +extra 50000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6010005300150155
    emit_word(W_0151, f);
    // --- WORD 0152 @ 020230 ---
// GENERATED/FROM-LST prik1.lst:418 N_GEN 0443 КОМАНДА 14 000 0053 ЗП ’53’(М14)
// GENERATED/FROM-LST prik1.lst:419 N_GEN 0444 КОМАНДА 01 30 00233 20233 ПБ
// G20233
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6000005307000233
    emit_word(W_0152, f);
    // === SECTION: G20231 ===
    // --- WORD 0153 @ 020231 ---
// GENERATED/FROM-LST prik1.lst:420 N_GEN 0445 КОМАНДА 14 010 0041 G20231 СЧ
// 33(М14)
// GENERATED/FROM-LST prik1.lst:421 N_GEN 0446 КОМАНДА 00 015 0135  ИЛИ   Е22
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6010004100150135
    emit_word(W_0153, f);
    // --- WORD 0154 @ 020232 ---
// GENERATED/FROM-LST prik1.lst:422 N_GEN 0447 КОМАНДА 14 000 0041 ЗП 33(М14)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6000004102200000
    emit_word(W_0154, f);
    // === SECTION: G20233 ===
    // --- WORD 0155 @ 020233 ---
// GENERATED/FROM-LST prik1.lst:424 N_GEN 0448 КОМАНДА 00 042 0005 G20233 СЧИ М5
// GENERATED/FROM-LST prik1.lst:425 N_GEN 0449 КОМАНДА 00 015 0123  ИЛИ   Е32
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000500150123
    emit_word(W_0155, f);
    // --- WORD 0156 @ 020234 ---
// GENERATED/FROM-LST prik1.lst:426 N_GEN 0450 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST prik1.lst:427 N_GEN 0451 КОМАНДА 16 31 0000 ПВ ЗАПВЕТ(М16)
// GENERATED/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073104715
    emit_word(W_0156, f);
    // --- WORD 0157 @ 020235 ---
// GENERATED/FROM-LST prik1.lst:428 N_GEN 0452 КОМАНДА 07 27 0000 ПЕ ТВЫП-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670071102200000
    emit_word(W_0157, f);
    // === SECTION: ПР6Г ===
    // --- WORD 0158 @ 020236 ---
// GENERATED/FROM-LST prik1.lst:432 N_GEN 0455 КОМАНДА 00 24 02003 ПР6Г УИА 1027
// GENERATED/FROM-LST prik1.lst:433 N_GEN 0456 КОМАНДА 00 010 0000 СЧ ШЗРАЗМ+1
// РЗД
// GENERATED/N2 R: +ДИСП70/ШЗРАЗМ=002073 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300102074
    emit_word(W_0158, f);
    // --- WORD 0159 @ 020237 ---
// GENERATED/FROM-LST prik1.lst:434 N_GEN 0457 КОМАНДА 01 26 00243 20243 ПО
// РАЗМЛ
// GENERATED/FROM-LST prik1.lst:435 N_GEN 0458 КОМАНДА 05 012 0102 НТЖ Е48-1(М5)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660024324120102
    emit_word(W_0159, f);
    // --- WORD 0160 @ 020240 ---
// GENERATED/FROM-LST prik1.lst:436 N_GEN 0459 КОМАНДА 01 27 00243 20243 ПЕ
// РАЗМЛ
// GENERATED/FROM-LST prik1.lst:437 N_GEN 0460 КОМАНДА 00 000 0000 ЗП ШЗРАЗМ+1
// GENERATED/N2 R: +ДИСП70/ШЗРАЗМ=002073 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0670024300002074
    emit_word(W_0160, f);
    // --- WORD 0161 @ 020241 ---
// GENERATED/FROM-LST prik1.lst:438 N_GEN 0461 КОМАНДА 00 000 0000 ЗП РАЗМГ+1
// GENERATED/FROM-LST prik1.lst:439 N_GEN 0462 КОМАНДА 00 000 0000 ЗП РАЗМГ+2
// GENERATED/N2 L: +ДИСП70/РАЗМГ=000452 +literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/РАЗМГ=000452 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000045300000454
    emit_word(W_0161, f);
    // --- WORD 0162 @ 020242 ---
// GENERATED/FROM-LST prik1.lst:440 N_GEN 0463 КОМАНДА 01 30 00252 20252 ПБ
// ИНИЦЗ
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0700025202200000
    emit_word(W_0162, f);
    // === SECTION: РАЗМЛ ===
    // --- WORD 0163 @ 020243 ---
// GENERATED/FROM-LST prik1.lst:442 N_GEN 0464 КОМАНДА 00 010 0000 РАЗМЛ СЧ
// ШЗРАЗМ
// GENERATED/FROM-LST prik1.lst:443 N_GEN 0465 КОМАНДА 01 26 00247 20247 ПО
// РМЛЕС
// GENERATED/N2 L: +ДИСП70/ШЗРАЗМ=002073 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010207306600247
    emit_word(W_0163, f);
    // --- WORD 0164 @ 020244 ---
// GENERATED/FROM-LST prik1.lst:444 N_GEN 0466 КОМАНДА 05 012 0102 НТЖ Е48-1(М5)
// GENERATED/FROM-LST prik1.lst:445 N_GEN 0467 КОМАНДА 01 27 00247 20247 ПЕ
// РМЛЕС
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2412010206700247
    emit_word(W_0164, f);
    // --- WORD 0165 @ 020245 ---
// GENERATED/FROM-LST prik1.lst:446 N_GEN 0468 КОМАНДА 00 000 0000  ЗП    ШЗРАЗМ
// GENERATED/FROM-LST prik1.lst:447 N_GEN 0469 КОМАНДА 00 000 0000  ЗП    РАЗМГ
// GENERATED/N2 L: +ДИСП70/ШЗРАЗМ=002073 +extra 00000
// GENERATED/N2 R: +ДИСП70/РАЗМГ=000452 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000207300000452
    emit_word(W_0165, f);
    // --- WORD 0166 @ 020246 ---
// GENERATED/FROM-LST prik1.lst:448 N_GEN 0470 КОМАНДА 01 30 00252 20252 ПБ
// ИНИЦЗ
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0700025202200000
    emit_word(W_0166, f);
    // === SECTION: РМЛЕС ===
    // --- WORD 0167 @ 020247 ---
// GENERATED/FROM-LST prik1.lst:450 N_GEN 0471 КОМАНДА 00 010 0000 РМЛЕС СЧ ШРЕС
// GENERATED/FROM-LST prik1.lst:451 N_GEN 0472 КОМАНДА 01 26 00253 20253 ПО ПР6Ж
// GENERATED/N2 L: +ДИСП70/ШРЕС=002072 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010207206600253
    emit_word(W_0167, f);
    // --- WORD 0168 @ 020250 ---
// GENERATED/FROM-LST prik1.lst:452 N_GEN 0473 КОМАНДА 05 012 0102 НТЖ Е48-1(М5)
// GENERATED/FROM-LST prik1.lst:453 N_GEN 0474 КОМАНДА 01 27 00253 20253 ПЕ ПР6Ж
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2412010206700253
    emit_word(W_0168, f);
    // --- WORD 0169 @ 020251 ---
// GENERATED/FROM-LST prik1.lst:454 N_GEN 0475 КОМАНДА 00 000 0000  ЗП    ШРЕС
// GENERATED/FROM-LST prik1.lst:455 N_GEN 0476 КОМАНДА 00 000 0000  ЗП    РЗМГЕС
// GENERATED/N2 L: +ДИСП70/ШРЕС=002072 +extra 00000
// GENERATED/N2 R: +КИТ/РЗМГЕС=072105 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000207201002105
    emit_word(W_0169, f);
    // === SECTION: ИНИЦЗ ===
    // --- WORD 0170 @ 020252 ---
// GENERATED/FROM-LST prik1.lst:456 N_GEN 0477 КОМАНДА 05 010 0102 ИНИЦЗ СЧ
// Е48-1(М5)
// GENERATED/FROM-LST prik1.lst:457 N_GEN 0478 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2410010267117762
    emit_word(W_0170, f);
    // === SECTION: ПР6Ж ===
    // --- WORD 0171 @ 020253 ---
// GENERATED/FROM-LST prik1.lst:459 N_GEN 0480 КОМАНДА 17 24 00055 ПР6Ж УИА
// 45(М17) ПРИЗН: СНЯТА ПОЛЬЗ.
// GENERATED/FROM-LST prik1.lst:460 N_GEN 0481 КОМАНДА 07 22 0000 МОДА
// СТАТУС-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/СТАТУС=011162 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7640005536201162
    emit_word(W_0171, f);
    // --- WORD 0172 @ 020254 ---
// GENERATED/FROM-LST prik1.lst:462 N_GEN 0482 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000053100000
    emit_word(W_0172, f);
    // --- WORD 0173 @ 020255 ---
// GENERATED/FROM-LST prik1.lst:463 N_GEN 0483 КОМАНДА 01 26 00256 20256 ПО
// ПР6Б1 ЭТО ПОЛЬЗ.
// GENERATED/FROM-LST prik1.lst:464 N_GEN 0484 КОМАНДА 17 24 00023 УИА 19(М17)
// ПРИЗН: СНЯТА ОПЕРАТОРОМ
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660025676400023
    emit_word(W_0173, f);
    // === SECTION: ПР6Б1 ===
    // --- WORD 0174 @ 020256 ---
// GENERATED/FROM-LST prik1.lst:465 N_GEN 0485 КОМАНДА 14 044 0015 ПР6Б1 УИИ
// М15(М14)
// GENERATED/FROM-LST prik1.lst:466 N_GEN 0486 КОМАНДА 16 31 0000 ПВ АВОСТА(М16)
// GENERATED/N2 R: +ДИСП70/АВОСТА=003574 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6044001573103574
    emit_word(W_0174, f);
    // --- WORD 0175 @ 020257 ---
// GENERATED/FROM-LST prik1.lst:471 N_GEN 0489 КОМАНДА 07 30 0000 ПБ ТВЫП-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE prik1.be:416 ***** УСТ.ЗАКАЗА НА ВМГ(ВМД) <N У-ВА>
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700071102200000
    emit_word(W_0175, f);
    // === SECTION: ПР6Д ===
    // --- WORD 0176 @ 020260 ---
// GENERATED/FROM-LST prik1.lst:474 N_GEN 0491 КОМАНДА 07 22 0000 ПР6Д МОДА
// ТНЕТ-П(М7)
// GENERATED/FROM-LST prik1.lst:475 N_GEN 0492 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/N2 L: +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620043452400000
    emit_word(W_0176, f);
    // --- WORD 0177 @ 020261 ---
// GENERATED/FROM-LST prik1.lst:476 N_GEN 0493 КОМАНДА 07 22 0000 МОДА
// NНNУ-П(М7) ОПР. N У-ВА
// GENERATED/FROM-LST prik1.lst:477 N_GEN 0494 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/N2 L: +ПРИКАЗ/NНNУ=010734 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620073477100000
    emit_word(W_0177, f);
    // --- WORD 0178 @ 020262 ---
// GENERATED/FROM-LST prik1.lst:478 N_GEN 0495 КОМАНДА 07 000 0000 ЗП ТР5-П(М7)
// GENERATED/FROM-LST prik1.lst:479 N_GEN 0496 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400132700420006
    emit_word(W_0178, f);
    // --- WORD 0179 @ 020263 ---
// GENERATED/FROM-LST prik1.lst:480 N_GEN 0497 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST prik1.lst:481 N_GEN 0498 КОМАНДА 07 000 0000 ЗП ТР4-П(М7)
// ПРИЗН:МД ИЛИ МЛ
// GENERATED/N2 R: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012016234001326
    emit_word(W_0179, f);
    // === SECTION: ВМГ ===
    // --- WORD 0180 @ 020264 ---
// GENERATED/FROM-LST prik1.lst:491 N_GEN 0508 КОМАНДА 07 010 0000 ВМГ СЧ
// ТР5-П(М7)
// GENERATED/FROM-LST prik1.lst:492 N_GEN 0509 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE prik1.be:428 Д И Р Е К Т И В А  N 5
// COMMENT-SOURCE prik1.be:429 ----------------------
// COMMENT-SOURCE prik1.be:431 ВМГ <N У-ВА>; ТР5=<N У-ВА>; ТР4=0
// COMMENT-SOURCE prik1.be:432 ВМД <N У-ВА>; ТР5=<N У-ВА>; ТР4=1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132700400014
    emit_word(W_0180, f);
    // --- WORD 0181 @ 020265 ---
// GENERATED/FROM-LST prik1.lst:493 N_GEN 0510 КОМАНДА 07 010 0000 СЧ ТР4-П(М7)
// GENERATED/FROM-LST prik1.lst:494 N_GEN 0511 КОМАНДА 00 011 0162  И     Е1
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132600110162
    emit_word(W_0181, f);
    // === SECTION: ВМГ1 ===
    // --- WORD 0182 @ 020266 ---
// GENERATED/FROM-LST prik1.lst:495 N_GEN 0512 КОМАНДА 00 24 02003 ВМГ1 УИА 1027
// GENERATED/FROM-LST prik1.lst:496 N_GEN 0513 КОМАНДА 01 27 00274 20274 ПЕ ВМГ3
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200306700274
    emit_word(W_0182, f);
    // --- WORD 0183 @ 020267 ---
// GENERATED/FROM-LST prik1.lst:497 N_GEN 0514 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST prik1.lst:498 N_GEN 0515 КОМАНДА 00 005 0000  ВЧ    П30
// GENERATED/N2 R: +ДИСП70/П30=000526 +extra 50000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001400050526
    emit_word(W_0183, f);
    // --- WORD 0184 @ 020270 ---
// GENERATED/FROM-LST prik1.lst:499 N_GEN 0516 КОМАНДА 07 27 0000 ПЕ ТНЕТ-П(М7)
// GENERATED/FROM-LST prik1.lst:500 N_GEN 0517 КОМАНДА 00 006 0000  ВЧОБ  П37
// GENERATED/N2 L: +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 60000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670043400060515
    emit_word(W_0184, f);
    // --- WORD 0185 @ 020271 ---
// GENERATED/FROM-LST prik1.lst:501 N_GEN 0518 КОМАНДА 07 27 0000 ПЕ ТНЕТ-П(М7)
// GENERATED/FROM-LST prik1.lst:502 N_GEN 0519 КОМАНДА 15 24 0000 УИА
// МГНЕИС(М15)
// GENERATED/N2 L: +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/МГНЕИС=000467 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670043466400467
    emit_word(W_0185, f);
    // === SECTION: ВМГ2 ===
    // --- WORD 0186 @ 020272 ---
// GENERATED/FROM-LST prik1.lst:503 N_GEN 0520 КОМАНДА 14 010 0073 ВМГ2 СЧ
// Е32-24(М14)
// GENERATED/FROM-LST prik1.lst:504 N_GEN 0521 КОМАНДА 15 015 0000  ИЛИ   (М15)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6010007364150000
    emit_word(W_0186, f);
    // --- WORD 0187 @ 020273 ---
// GENERATED/FROM-LST prik1.lst:505 N_GEN 0522 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST prik1.lst:506 N_GEN 0523 КОМАНДА 07 30 0000 ПБ ТВЫП-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6400000037000711
    emit_word(W_0187, f);
    // === SECTION: ВМГ3 ===
    // --- WORD 0188 @ 020274 ---
// GENERATED/FROM-LST prik1.lst:507 N_GEN 0524 КОМАНДА 00 042 0014 ВМГ3 СЧИ М14
// GENERATED/FROM-LST prik1.lst:508 N_GEN 0525 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001400360105
    emit_word(W_0188, f);
    // --- WORD 0189 @ 020275 ---
// GENERATED/FROM-LST prik1.lst:509 N_GEN 0526 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST prik1.lst:510 N_GEN 0527 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001672200000
    emit_word(W_0189, f);
    // --- WORD 0190 @ 020276 ---
// GENERATED/FROM-LST prik1.lst:511 N_GEN 0528 КОМАНДА 15 24 0000 УИА
// МДНЕИС(М15)
// GENERATED/FROM-LST prik1.lst:512 N_GEN 0529 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/N2 L: +ДИСКИ/МДНЕИС=073412 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6647341200420014
    emit_word(W_0190, f);
    // --- WORD 0191 @ 020277 ---
// GENERATED/FROM-LST prik1.lst:513 N_GEN 0530 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST prik1.lst:514 N_GEN 0531 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051500400014
    emit_word(W_0191, f);
    // --- WORD 0192 @ 020300 ---
// GENERATED/FROM-LST prik1.lst:515 N_GEN 0532 КОМАНДА 14 25 00030 СЛИА 24(М14)
// GENERATED/FROM-LST prik1.lst:516 N_GEN 0533 КОМАНДА 01 30 00272 20272 ПБ ВМГ2
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6250003007000272
    emit_word(W_0192, f);
    // === SECTION: ПР3 ===
    // --- WORD 0193 @ 020301 ---
// GENERATED/FROM-LST prik1.lst:520 N_GEN 0537 КОМАНДА 07 010 0000 ПР3 СЧ
// ТР5-П(М7)
// GENERATED/FROM-LST prik1.lst:521 N_GEN 0538 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE prik1.be:462 Д И Р Е К Т И В А   N 3
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132700400002
    emit_word(W_0193, f);
    // --- WORD 0194 @ 020302 ---
// GENERATED/FROM-LST prik1.lst:522 N_GEN 0539 КОМАНДА 01 22 00322 20322 МОДА
// ПР3Д ПОСЛЕ
// GENERATED/FROM-LST prik1.lst:523 N_GEN 0540 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620032272400000
    emit_word(W_0194, f);
    // --- WORD 0195 @ 020303 ---
// GENERATED/FROM-LST prik1.lst:524 N_GEN 0541 КОМАНДА 00 010 0000  СЧ    К2003
// GENERATED/FROM-LST prik1.lst:525 N_GEN 0542 КОМАНДА 00 040 0021  УИ    ’21’
// GENERATED/N2 L: +ДИСП70/К2003=000216 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010021600400021
    emit_word(W_0195, f);
    // --- WORD 0196 @ 020304 ---
// GENERATED/FROM-LST prik1.lst:526 N_GEN 0543 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST prik1.lst:527 N_GEN 0544 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001600360050
    emit_word(W_0196, f);
    // --- WORD 0197 @ 020305 ---
// GENERATED/FROM-LST prik1.lst:528 N_GEN 0545 КОМАНДА 07 000 0004 ЗП 4(М7) А
// УХОДА В СЛУЧАЕ ВНУТР.ПРЕРЫВ.
// GENERATED/FROM-LST prik1.lst:529 N_GEN 0546 КОМАНДА 17 24 00003  УИА   3(М17)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400000476400003
    emit_word(W_0197, f);
    // --- WORD 0198 @ 020306 ---
// GENERATED/FROM-LST prik1.lst:530 N_GEN 0547 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1010000002200000
    emit_word(W_0198, f);
    // === SECTION: ПР3Ж ===
    // --- WORD 0199 @ 020307 ---
// GENERATED/FROM-LST prik1.lst:532 N_GEN 0548 КОМАНДА 00 24 00003 ПР3Ж УИА 3
// GENERATED/FROM-LST prik1.lst:533 N_GEN 0549 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000300360114
    emit_word(W_0199, f);
    // === SECTION: ПР3В ===
    // --- WORD 0200 @ 020310 ---
// GENERATED/FROM-LST prik1.lst:536 N_GEN 0550 КОМАНДА 07 000 0000 ПР3В ЗП
// РЯ2-П(М7)
// GENERATED/FROM-LST prik1.lst:537 N_GEN 0551 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/N2 L: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004700310100
    emit_word(W_0200, f);
    // --- WORD 0201 @ 020311 ---
// GENERATED/FROM-LST prik1.lst:538 N_GEN 0552 КОМАНДА 07 021 0000 РЗБ К1-П(М7)
// GENERATED/FROM-LST prik1.lst:539 N_GEN 0553 КОМАНДА 07 22 0000 МОДА
// ПР3А-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/К1=010573 -ПРИКАЗ/ПРИКАЗ=010000 +extra 10000
// GENERATED/N2 R: +ПРИКАЗ/ПР3А=010601 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3421057336200601
    emit_word(W_0201, f);
    // --- WORD 0202 @ 020312 ---
// GENERATED/FROM-LST prik1.lst:540 N_GEN 0554 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST prik1.lst:541 N_GEN 0555 КОМАНДА 07 010 0000 СЧ РЯ2-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7400000034100047
    emit_word(W_0202, f);
    // --- WORD 0203 @ 020313 ---
// GENERATED/FROM-LST prik1.lst:542 N_GEN 0556 КОМАНДА 00 036 0122  СДА   64+18
// GENERATED/FROM-LST prik1.lst:543 N_GEN 0557 КОМАНДА 17 25 77777 СЛИА -1(М17)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036012276577777
    emit_word(W_0203, f);
    // --- WORD 0204 @ 020314 ---
// GENERATED/FROM-LST prik1.lst:544 N_GEN 0558 КОМАНДА 01 22 00310 20310 МОДА
// ПР3В
// GENERATED/FROM-LST prik1.lst:545 N_GEN 0559 КОМАНДА 17 35 00000  ПИНО  (М17)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620031077500000
    emit_word(W_0204, f);
    // === SECTION: ПР3Б ===
    // --- WORD 0205 @ 020315 ---
// GENERATED/FROM-LST prik1.lst:546 N_GEN 0560 КОМАНДА 00 042 0002 ПР3Б СЧИ М2
// GENERATED/FROM-LST prik1.lst:547 N_GEN 0561 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000200360037
    emit_word(W_0205, f);
    // --- WORD 0206 @ 020316 ---
// GENERATED/FROM-LST prik1.lst:548 N_GEN 0562 КОМАНДА 07 021 0000 РЗБ К1-П(М7)
// GENERATED/FROM-LST prik1.lst:549 N_GEN 0563 КОМАНДА 01 015 0342 20342 ИЛИ
// КПР3А
// GENERATED/N2 L: +ПРИКАЗ/К1=010573 -ПРИКАЗ/ПРИКАЗ=010000 +extra 10000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3421057304150342
    emit_word(W_0206, f);
    // --- WORD 0207 @ 020317 ---
// GENERATED/FROM-LST prik1.lst:550 N_GEN 0564 КОМАНДА 07 000 0000 ЗП ПР3А-П(М7)
// GENERATED/FROM-LST prik1.lst:551 N_GEN 0565 КОМАНДА 07-010 0012 СЧ
// ПР3А+3-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПР3А=010601 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ПР3А=010601 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400060134100604
    emit_word(W_0207, f);
    // --- WORD 0208 @ 020320 ---
// GENERATED/FROM-LST prik1.lst:552 N_GEN 0566 КОМАНДА 07 015 0000 ИЛИ К2-П(М7)
// GENERATED/FROM-LST prik1.lst:553 N_GEN 0567 КОМАНДА 07-000 0012 ЗП
// ПР3А+3-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/К2=010572 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
// GENERATED/N2 R: +ПРИКАЗ/ПР3А=010601 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415057234000604
    emit_word(W_0208, f);
    // --- WORD 0209 @ 020321 ---
// GENERATED/FROM-LST prik1.lst:554 N_GEN 0568 КОМАНДА 16 24 0000 УИА
// ПР3Г-П(М16)
// GENERATED/FROM-LST prik1.lst:555 N_GEN 0569 КОМАНДА 07 30 0000 ПБ ЗВРА-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПР3Г=010600 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ЗВРА=010714 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240060037000714
    emit_word(W_0209, f);
    // === SECTION: ПР3Д ===
    // --- WORD 0210 @ 020322 ---
// GENERATED/FROM-LST prik1.lst:556 N_GEN 0570 КОМАНДА 00 010 0000 ПР3Д СЧ СМ
// GENERATED/FROM-LST prik1.lst:557 N_GEN 0571 КОМАНДА 01 30 00307 20307 ПБ ПР3Ж
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010221307000307
    emit_word(W_0210, f);
    // === SECTION: КВАНТ ===
    // --- WORD 0211 @ 020323 ---
// GENERATED/FROM-LST prik1.lst:559 N_GEN 0573 КОМАНДА 14 010 0000 КВАНТ СЧ
// КВНЗАД(М14)
// GENERATED/FROM-LST prik1.lst:560 N_GEN 0574 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/N2 L: +ДИСП70/КВНЗАД=000117 +extra 00000
// COMMENT-SOURCE prik1.be:498 ---------- К В А Н Т ---------*
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6010011700360110
    emit_word(W_0211, f);
    // --- WORD 0212 @ 020324 ---
// GENERATED/FROM-LST prik1.lst:561 N_GEN 0575 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST prik1.lst:562 N_GEN 0576 КОМАНДА 00 006 0157  ВЧОБ  Е4
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011043600060157
    emit_word(W_0212, f);
    // --- WORD 0213 @ 020325 ---
// GENERATED/FROM-LST prik1.lst:563 N_GEN 0577 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST prik1.lst:564 N_GEN 0578 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000302402003
    emit_word(W_0213, f);
    // --- WORD 0214 @ 020326 ---
// GENERATED/FROM-LST prik1.lst:565 N_GEN 0579 КОМАНДА 03 010 0000 СЧ ГРУП(М3)
// GENERATED/FROM-LST prik1.lst:566 N_GEN 0580 КОМАНДА 05 015 0102 ИЛИ Е48-1(М5)
// GENERATED/N2 L: +ДИСП70/ГРУП=002317 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410231724150102
    emit_word(W_0214, f);
    // --- WORD 0215 @ 020327 ---
// GENERATED/FROM-LST prik1.lst:567 N_GEN 0581 КОМАНДА 05 012 0102 НТЖ Е48-1(М5)
// GENERATED/FROM-LST prik1.lst:568 N_GEN 0582 КОМАНДА 03 000 0000 ЗП ГРУП(М3)
// GENERATED/N2 R: +ДИСП70/ГРУП=002317 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2412010214002317
    emit_word(W_0215, f);
    // --- WORD 0216 @ 020330 ---
// GENERATED/FROM-LST prik1.lst:569 N_GEN 0583 КОМАНДА 00 010 0000  СЧ    ГРУП+1
// GENERATED/FROM-LST prik1.lst:570 N_GEN 0584 КОМАНДА 05 015 0102 ИЛИ Е48-1(М5)
// GENERATED/N2 L: +ДИСП70/ГРУП=002317 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010232024150102
    emit_word(W_0216, f);
    // --- WORD 0217 @ 020331 ---
// GENERATED/FROM-LST prik1.lst:571 N_GEN 0585 КОМАНДА 00 000 0000  ЗП    ГРУП+1
// GENERATED/FROM-LST prik1.lst:572 N_GEN 0586 КОМАНДА 01 010 0340 20340 СЧ
// МКВАНТ
// GENERATED/N2 L: +ДИСП70/ГРУП=002317 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000232004100340
    emit_word(W_0217, f);
    // --- WORD 0218 @ 020332 ---
// GENERATED/FROM-LST prik1.lst:573 N_GEN 0587 КОМАНДА 14 012 0000 НТЖ
// КВНЗАД(М14)
// GENERATED/FROM-LST prik1.lst:574 N_GEN 0588 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 L: +ДИСП70/КВНЗАД=000117 +extra 20000
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6012011700110230
    emit_word(W_0218, f);
    // --- WORD 0219 @ 020333 ---
// GENERATED/FROM-LST prik1.lst:575 N_GEN 0589 КОМАНДА 14 012 0000 НТЖ
// КВНЗАД(М14)
// GENERATED/FROM-LST prik1.lst:576 N_GEN 0590 КОМАНДА 14 000 0000 ЗП
// КВНЗАД(М14)
// GENERATED/N2 L: +ДИСП70/КВНЗАД=000117 +extra 20000
// GENERATED/N2 R: +ДИСП70/КВНЗАД=000117 +extra 00000
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6012011760000117
    emit_word(W_0219, f);
    // --- WORD 0220 @ 020334 ---
// GENERATED/FROM-LST prik1.lst:577 N_GEN 0591 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7300000002200000
    emit_word(W_0220, f);
    // === SECTION: П1РЯ ===
    // --- WORD 0221 @ 020335 ---
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0221, f);
    // === SECTION: П1РЯ1 ===
    // --- WORD 0222 @ 020336 ---
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0222, f);
    // === SECTION: О23П20 ===
    // --- WORD 0223 @ 020337 ---
// GENERATED/FROM-LST prik1.lst:581 N_GEN 0594 КОМАНДА 7777777741 777777 О23П20
// КОНД В’-1’М19В’17’
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777741777777
    emit_word(W_0223, f);
    // === SECTION: МКВАНТ ===
    // --- WORD 0224 @ 020340 ---
// GENERATED/FROM-LST prik1.lst:582 N_GEN 0595 КОМАНДА 0000000000 003576 МКВАНТ
// КОНД В’3576’
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000003576
    emit_word(W_0224, f);
    // === SECTION: D50341 ===
    // --- WORD 0225 @ 020341 ---
// GENERATED/FROM-LST prik1.lst:583 N_GEN 0596 КОМАНДА 4631463146 314631 D50341
// КОНД Х’999999999999’
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 4631463146314631
    emit_word(W_0225, f);
    // === SECTION: КПР3А ===
    // --- WORD 0226 @ 020342 ---
// GENERATED/FROM-LST prik1.lst:584 N_GEN 0597 КОМАНДА 0000000000 000037 КПР3А
// КОНД П’00000:’
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000037
    emit_word(W_0226, f);
    // === SECTION: ТУПР ===
    // --- WORD 0227 @ 020343 ---
// GENERATED/FROM-LST prik1.lst:585 N_GEN 0598 КОМАНДА 0042404411 231017 ТУПР
// КОНД П’2ИДЕТ ’
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0042404411231017
    emit_word(W_0227, f);
    // --- WORD 0228 @ 020344 ---
// GENERATED/FROM-LST prik1.lst:586 N_GEN 0599 КОМАНДА 1462746003 021056 ТЕКСТ
// П’УПР/ВОС↑’
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1462746003021056
    emit_word(W_0228, f);
    // --- WORD 0229 @ 020345 ---
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1421041703607417
    emit_word(W_0229, f);
    // === SECTION: ЗАКПР ===
    // --- WORD 0230 @ 020346 ---
// GENERATED/FROM-LST prik1.lst:588 N_GEN 0600 КОМАНДА 0042344012 420047 ЗАКПР
// ТЕКСТ П’2ЗАКАЗ ПРИНЯТ↑’
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0042344012420047
    emit_word(W_0230, f);
    // --- WORD 0231 @ 020347 ---
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362746012026476
    emit_word(W_0231, f);
    // --- WORD 0232 @ 020350 ---
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1441041703607417
    emit_word(W_0232, f);
    // === SECTION: ТУПРС1 ===
    // --- WORD 0233 @ 020351 ---
// GENERATED/FROM-LST prik1.lst:591 N_GEN 0601 КОМАНДА 0043045210 407543 ТУПРС1
// КОНД П’2СКВ 0’В’143’
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0043045210407543
    emit_word(W_0233, f);
    // === SECTION: ТУПРС2 ===
    // --- WORD 0234 @ 020352 ---
// GENERATED/FROM-LST prik1.lst:592 N_GEN 0602 КОМАНДА 1462746011 607437 ТУПРС2
// КОНД П’УПРЗ :’
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1462746011607437
    emit_word(W_0234, f);
    // === SECTION: ТКОНЕЦ ===
    // --- WORD 0235 @ 020353 ---
// GENERATED/FROM-LST prik1.lst:593 N_GEN 0603 КОМАНДА 0162246114 435614 ТКОНЕЦ
// КОНД М8П’7ЕСТЬ’В’214’
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0162246114435614
    emit_word(W_0235, f);
    // --- WORD 0236 @ 020354 ---
// GENERATED/FROM-LST prik1.lst:594 N_GEN 0604 КОМАНДА 1242705511 233017 КОНД
// П’КОНЕЦ ’
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1242705511233017
    emit_word(W_0236, f);
    // --- WORD 0237 @ 020355 ---
// GENERATED/FROM-LST prik1.lst:595 N_GEN 0605 КОМАНДА 1422244013 230440 КОНД
// П’СЕАНСА’
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1422244013230440
    emit_word(W_0237, f);
    // --- WORD 0238 @ 020356 ---
// GENERATED/FROM-LST prik1.lst:596 N_GEN 0606 КОМАНДА 7760000000 000000 КОНД
// М40В’377’
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7760000000000000
    emit_word(W_0238, f);
    // === SECTION: ТШАЛУН ===
    // --- WORD 0239 @ 020357 ---
// GENERATED/FROM-LST prik1.lst:597 N_GEN 0607 КОМАНДА 0163404012 624070 ТШАЛУН
// КОНД П’7ШАЛИШ’
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0163404012624070
    emit_word(W_0239, f);
    // --- WORD 0240 @ 020360 ---
// GENERATED/FROM-LST prik1.lst:598 N_GEN 0608 КОМАНДА 1665542100 000000 КОНД
// П’Ь!↑000’
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1665542100000000
    emit_word(W_0240, f);
    // === SECTION: БУФТРВ ===
    // --- WORD 0241 @ 020361 ---
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 020362 ---
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0242, f);
    // --- WORD 0243 @ 020363 ---
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0243, f);
    // --- WORD 0244 @ 020364 ---
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 020365 ---
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0245, f);
    // --- WORD 0246 @ 020366 ---
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0246, f);
    // === SECTION: МОТТ ===
    // --- WORD 0247 @ 020367 ---
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000101603400
    emit_word(W_0247, f);
    // --- WORD 0248 @ 020370 ---
// GENERATED/FROM-LST: no prik1.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0360740000000013
    emit_word(W_0248, f);
    fclose(f);
    return 0;
}
