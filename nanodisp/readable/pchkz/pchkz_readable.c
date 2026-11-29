// pchkz_readable.c - editable C source for ПЧКЗ (W6).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/pchkz.lst
// SHA256 LST : 05439a41ac511768190bbe51a4e48fb81f583349cef7d033faec4adc4d1c1fd0
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/pchkz.be
// SHA256 BE  : 6875f444c68ca102b665a44336d1d9d05bd78bbd357dfa989f48064f2fec016c
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/pchkz.be.tab
// SHA256 TAB : df98898a98aae6d17b5db27ae00abc133f8822c7f1c4026ee571cdf7038d6148
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/pchkz.from_nano.bin
// SHA256 REF : 2693c316c48c4a6fc9658f2ec93a9423d2905950656afb5a840342ad06c3233f
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/pchkz.etalon.bin
// SHA256 ETALON:
// 2693c316c48c4a6fc9658f2ec93a9423d2905950656afb5a840342ad06c3233f
// ЗОНА зонгп 430604 (0604, cache G0604-L1, offset 0o0).
// NOTE: zone-cache etalon != REF; REF is the byte gate.
// ДЛИНА ПРОГ=01377 (767 words, 4602 bytes), base 010000(8), src 'pchkz'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: pchkz.lst / pchkz.be; owner/address from pchkz.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/w6-port/pchkz.readable.c.bin";
static const char *SYM_TRV = "ТРВ"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_TRVR = "ТРВР"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_SHKANU = "ШКАНУ"; // owner В3В4; pchkz.be ВНЕШ
static const char *SYM_SDT = "СДТ"; // owner СОСТАВ; pchkz.be ВНЕШ
static const char *SYM_IMENA = "ИМЕНА"; // owner В3В4; pchkz.be ВНЕШ
static const char *SYM_UKAZD = "УКАЗД"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_YACHTR = "ЯЧТР"; // owner СОСТАВ; pchkz.be ВНЕШ
static const char *SYM_YACHCHTR = "ЯЧЧТР"; // owner СОСТАВ; pchkz.be ВНЕШ
static const char *SYM_YACHSCHMB = "ЯЧСЧМБ"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_ARKHML = "АРХМЛ"; // owner БОЭК1; pchkz.be ВНЕШ
static const char *SYM_YACHVR = "ЯЧВР"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_OBSCHTOM = "ОБЩТОМ"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_ZONY = "ЗОНЫ"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_AVOS = "АВОС"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_AKH = "АХ"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_EKT = "ЕКТ"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_YACHLIS = "ЯЧЛИС"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_ZHDET = "ЖДЕТ"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_LISOST = "ЛИСОСТ"; // owner СОСТАВ; pchkz.be ВНЕШ
static const char *SYM_PRMZON = "ПРМЗОН"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_EK9 = "ЭК9"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; pchkz.be.tab:21
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_NAPRMG = "НАПРМГ"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_E16P32 = "Е16П32"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_P777 = "П777"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_ZHIZOS = "ЖИЗОС"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_NOMML2 = "НОММЛ2"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_T = "Т"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_DLYAZP = "ДЛЯЗП"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_E17P1 = "Е17П1"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_UCHETRV = "УЧЕТРВ"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_MALKAT = "МАЛКАТ"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_E1P23 = "Е1П23"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_PEREV = "ПЕРЕВ"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_IZ10V8 = "ИЗ10В8"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ДИСП70; pchkz.be ВНЕШ
static const char *SYM_DLYAPCH = "ДЛЯПЧ"; // owner АВРАСП; pchkz.be ВНЕШ
static const char *SYM_VPCHKZ = "ВПЧКЗ"; // owner АВРАСП; pchkz.be ВНЕШ
static const char *SYM_R = "Р"; // owner АВРАСП; pchkz.be ВНЕШ
static const char *SYM_SCHETRV = "СЧЕТРВ"; // owner БОЭК1; pchkz.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; pchkz.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; pchkz.be ВНЕШ
static const char *SYM_E14P1 = "Е14П1"; // owner КИТ; pchkz.be ВНЕШ
static const char *SYM_E1P25 = "Е1П25"; // owner КИТ; pchkz.be ВНЕШ
static const char *SYM_NOMLD = "НОМЛД"; // owner ДИСКИ; pchkz.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner ДИСКИ; pchkz.be ВНЕШ
static const char *SYM_KTOM = "КТОМ"; // owner ДИСКИ; pchkz.be ВНЕШ
static const char *SYM_ISKUS = "ИСКУС"; // owner МОТТ; pchkz.be ВНЕШ
static const char *TEXT_00 = "_ 0^ _ \"^ 9^ ⩽";
// N_GEN 0086 pchkz.lst:27 OBJECT 0010000067104516 [TESTED]
static const char *TEXT_01 = "2 _ 8 ⊃ F +";
// N_GEN 0090 pchkz.lst:31 OBJECT 0040001024440012 [PROVED]
static const char *TEXT_02 = "2^ ∨ . 2 А ,";
// N_GEN 0109 pchkz.lst:51 OBJECT 4045001600420015 [PROVED]
static const char *TEXT_03 = "_ ↑^ > 2 _ ,";
// N_GEN 0111 pchkz.lst:53 OBJECT 0011043600400015 [TESTED]
static const char *TEXT_04 = "∨ ⊃^ С ∨ 2 С";
// N_GEN 0115 pchkz.lst:57 OBJECT 2415106124001061 [PROVED]
static const char *TEXT_05 = "! 0^ Р 9 _ _";
// N_GEN 0152 pchkz.lst:98 OBJECT 2670006002200000 [PROVED]
static const char *TEXT_06 = "4 ×^ ¬ ∨ Р^ )";
// N_GEN 0169 pchkz.lst:116 OBJECT 0111212324130023 [TESTED]
static const char *TEXT_07 = "∨ _ ) ∨^ 0^ R";
// N_GEN 0171 pchkz.lst:118 OBJECT 2400002364100107 [TESTED]
static const char *TEXT_08 = "_ =^ И^ ∨ Р^ )";
// N_GEN 0173 pchkz.lst:120 OBJECT 0011265024130023 [TESTED]
static const char *TEXT_09 = "∨ _ ) 9 _ _";
// N_GEN 0175 pchkz.lst:122 OBJECT 2400002302200000 [PROVED]
static const char *TEXT_10 = "+ _ 3 0^ 0^ 5";
// N_GEN 0183 pchkz.lst:132 OBJECT 0240000340100005 [PROVED]
static const char *TEXT_11 = "9 _ _ \"^ 9^ ≠^";
// N_GEN 0187 pchkz.lst:137 OBJECT 0220000067104634 [TESTED]
static const char *TEXT_12 = "∨ 2 G ∨ 0^ _";
// N_GEN 0190 pchkz.lst:140 OBJECT 2400110124100000 [PROVED]
static const char *TEXT_13 = "2 _ , 2^ ∨ ,";
// N_GEN 0194 pchkz.lst:146 OBJECT 0040001540450015 [PROVED]
static const char *TEXT_14 = "0^ _ 5 +^ 0^ 1";
// N_GEN 0200 pchkz.lst:152 OBJECT 4000000542500001 [PROVED]
static const char *TEXT_15 = "4 ×^ И А^ _ 9";
// N_GEN 0204 pchkz.lst:156 OBJECT 0111205050000011 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: pchkz.lst КОМАНДА/N ГЕН; pchkz.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 767 // ДЛИНА ПРОГ=01377
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000010_TRV = 8; // 0000010(8) ТРВ owner ДИСП70; pchkz.be ВНЕШ
static const int A_000016_TRVR = 14;
// 0000016(8) ТРВР owner ДИСП70; pchkz.be ВНЕШ
static const int A_000033_SHKANU = 27;
// 0000033(8) ШКАНУ owner В3В4; pchkz.be ВНЕШ
static const int A_000037_SDT = 31;
// 0000037(8) СДТ owner СОСТАВ; pchkz.be ВНЕШ
static const int A_000046_IMENA = 38;
// 0000046(8) ИМЕНА owner В3В4; pchkz.be ВНЕШ
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner ДИСП70; pchkz.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner ДИСП70; pchkz.be ВНЕШ
static const int A_000051_YACHTR = 41;
// 0000051(8) ЯЧТР owner СОСТАВ; pchkz.be ВНЕШ
static const int A_000052_YACHCHTR = 42;
// 0000052(8) ЯЧЧТР owner СОСТАВ; pchkz.be ВНЕШ
static const int A_000053_YACHSCHMB = 43;
// 0000053(8) ЯЧСЧМБ owner ДИСП70; pchkz.be ВНЕШ
static const int A_000065_ARKHML = 53;
// 0000065(8) АРХМЛ owner БОЭК1; pchkz.be ВНЕШ
static const int A_000066_YACHVR = 54;
// 0000066(8) ЯЧВР owner ДИСП70; pchkz.be ВНЕШ
static const int A_000071_OBSCHTOM = 57;
// 0000071(8) ОБЩТОМ owner ДИСП70; pchkz.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner ДИСП70; pchkz.be ВНЕШ
static const int A_000102_ZONY = 66;
// 0000102(8) ЗОНЫ owner ДИСП70; pchkz.be ВНЕШ
static const int A_000104_AVOS = 68;
// 0000104(8) АВОС owner ДИСП70; pchkz.be ВНЕШ
static const int A_000104_AKH = 68; // 0000104(8) АХ owner ДИСП70; pchkz.be ВНЕШ
static const int A_000104_EKT = 68;
// 0000104(8) ЕКТ owner ДИСП70; pchkz.be ВНЕШ
static const int A_000106_YACHLIS = 70;
// 0000106(8) ЯЧЛИС owner ДИСП70; pchkz.be ВНЕШ
static const int A_000107_ZHDET = 71;
// 0000107(8) ЖДЕТ owner ДИСП70; pchkz.be ВНЕШ
static const int A_000112_LISOST = 74;
// 0000112(8) ЛИСОСТ owner СОСТАВ; pchkz.be ВНЕШ
static const int A_000116_PRMZON = 78;
// 0000116(8) ПРМЗОН owner ДИСП70; pchkz.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; pchkz.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; pchkz.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; pchkz.be ВНЕШ
static const int A_000203_EK9 = 131;
// 0000203(8) ЭК9 owner ДИСП70; pchkz.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; pchkz.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; pchkz.be.tab:21
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; pchkz.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; pchkz.be ВНЕШ
static const int A_000234_NAPRMG = 156;
// 0000234(8) НАПРМГ owner ДИСП70; pchkz.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; pchkz.be ВНЕШ
static const int A_000512_E16P32 = 330;
// 0000512(8) Е16П32 owner ДИСП70; pchkz.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; pchkz.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; pchkz.be ВНЕШ
static const int A_000516_P777 = 334;
// 0000516(8) П777 owner ДИСП70; pchkz.be ВНЕШ
static const int A_000521_E48P43 = 337;
// 0000521(8) Е48П43 owner ДИСП70; pchkz.be ВНЕШ
static const int A_000533_ZHIZOS = 347;
// 0000533(8) ЖИЗОС owner ДИСП70; pchkz.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; pchkz.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; pchkz.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; pchkz.be ВНЕШ
static const int A_000607_NOMML2 = 391;
// 0000607(8) НОММЛ2 owner ДИСП70; pchkz.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; pchkz.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; pchkz.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; pchkz.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; pchkz.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; pchkz.be ВНЕШ
static const int A_002341_T = 1249; // 0002341(8) Т owner ДИСП70; pchkz.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; pchkz.be ВНЕШ
static const int A_002652_DLYAZP = 1450;
// 0002652(8) ДЛЯЗП owner ДИСП70; pchkz.be ВНЕШ
static const int A_003055_E17P1 = 1581;
// 0003055(8) Е17П1 owner ДИСП70; pchkz.be ВНЕШ
static const int A_003075_UCHETRV = 1597;
// 0003075(8) УЧЕТРВ owner ДИСП70; pchkz.be ВНЕШ
static const int A_003104_MALKAT = 1604;
// 0003104(8) МАЛКАТ owner ДИСП70; pchkz.be ВНЕШ
static const int A_003311_E1P23 = 1737;
// 0003311(8) Е1П23 owner ДИСП70; pchkz.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; pchkz.be ВНЕШ
static const int A_004634_PEREV = 2460;
// 0004634(8) ПЕРЕВ owner ДИСП70; pchkz.be ВНЕШ
static const int A_004644_IZ10V8 = 2468;
// 0004644(8) ИЗ10В8 owner ДИСП70; pchkz.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ДИСП70; pchkz.be ВНЕШ
static const int A_010037_DLYAPCH = 4127;
// 0010037(8) ДЛЯПЧ owner АВРАСП; pchkz.be ВНЕШ
static const int A_010401_VPCHKZ = 4353;
// 0010401(8) ВПЧКЗ owner АВРАСП; pchkz.be ВНЕШ
static const int A_011712_R = 5066; // 0011712(8) Р owner АВРАСП; pchkz.be ВНЕШ
static const int A_016722_SCHETRV = 7634;
// 0016722(8) СЧЕТРВ owner БОЭК1; pchkz.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; pchkz.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; pchkz.be ВНЕШ
static const int A_072122_E14P1 = 29778;
// 0072122(8) Е14П1 owner КИТ; pchkz.be ВНЕШ
static const int A_072123_E1P25 = 29779;
// 0072123(8) Е1П25 owner КИТ; pchkz.be ВНЕШ
static const int A_073432_NOMLD = 30490;
// 0073432(8) НОМЛД owner ДИСКИ; pchkz.be ВНЕШ
static const int A_073433_E16P1 = 30491;
// 0073433(8) Е16П1 owner ДИСКИ; pchkz.be ВНЕШ
static const int A_073454_KTOM = 30508;
// 0073454(8) КТОМ owner ДИСКИ; pchkz.be ВНЕШ
static const int A_077175_ISKUS = 32381;
// 0077175(8) ИСКУС owner МОТТ; pchkz.be ВНЕШ
static const long long W_0000 = 2336668779241;
// N_GEN 0084 pchkz.lst:25 OBJECT 0042001424001351 [PROVED]
static const long long W_0001 = 549770266958;
// N_GEN 0086 pchkz.lst:27 OBJECT 0010000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0002 = 2062524481539;
// N_GEN 0088 pchkz.lst:29 OBJECT 0036007002400003 [PROVED]
static const long long W_0003 = 2199162863626;
// N_GEN 0090 pchkz.lst:31 OBJECT 0040001024440012 [PROVED]
static const long long W_0004 = 2062629733098;
// N_GEN 0092 pchkz.lst:33 OBJECT 0036007624001352 [PROVED]
static const long long W_0005 = 4966106390609;
// N_GEN 0094 pchkz.lst:35 OBJECT 0110210300360121 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0006 = 100055675600992;
// N_GEN 0096 pchkz.lst:37 OBJECT 2660000700100140 [PROVED]
static const long long W_0007 = 88866799277636;
// N_GEN 0098 pchkz.lst:39 OBJECT 2415135200153104 [TESTED] N2 R:
// +ДИСП70/МАЛКАТ=003104 +extra 50000
static const long long W_0008 = 9895620151934;
// N_GEN 0100 pchkz.lst:42 OBJECT 0220000073105176 [TESTED] N2 R:
// +ДИСП70/ФИЗОБМ=005176 +extra 00000
static const long long W_0009 = 10995173048333;
// N_GEN 0101 pchkz.lst:43 OBJECT 0240000330440015 [PROVED]
static const long long W_0010 = 240243307585549;
// N_GEN 0103 pchkz.lst:45 OBJECT 6650000100420015 [PROVED]
static const long long W_0011 = 2062725177457;
// N_GEN 0105 pchkz.lst:47 OBJECT 0036010400060161 [PROVED]
static const long long W_0012 = 2062523957262;
// N_GEN 0107 pchkz.lst:49 OBJECT 0036007000400016 [PROVED]
static const long long W_0013 = 143280344014861;
// N_GEN 0109 pchkz.lst:51 OBJECT 4045001600420015 [PROVED]
static const long long W_0014 = 623273705485;
// N_GEN 0111 pchkz.lst:53 OBJECT 0011043600400015 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0015 = 231241288810496;
// N_GEN 0113 pchkz.lst:55 OBJECT 6445001670100000 [PROVED]
static const long long W_0016 = 88863700681265;
// N_GEN 0115 pchkz.lst:57 OBJECT 2415106124001061 [PROVED]
static const long long W_0017 = 246840902549504;
// N_GEN 0117 pchkz.lst:59 OBJECT 7010004024000000 [PROVED]
static const long long W_0018 = 246843050033153;
// N_GEN 0119 pchkz.lst:61 OBJECT 7010024024000001 [PROVED]
static const long long W_0019 = 246841976291895;
// N_GEN 0121 pchkz.lst:63 OBJECT 7010014024001067 [PROVED]
static const long long W_0020 = 246842244727352;
// N_GEN 0124 pchkz.lst:66 OBJECT 7010016024001070 [PROVED]
static const long long W_0021 = 4966112600131;
// N_GEN 0126 pchkz.lst:68 OBJECT 0110210330120103 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0022 = 87973479612416;
// N_GEN 0128 pchkz.lst:70 OBJECT 2400135400100000 [PROVED]
static const long long W_0023 = 257835225645056;
// N_GEN 0130 pchkz.lst:72 OBJECT 7247776102200000 [PROVED]
static const long long W_0024 = 97856616661007;
// N_GEN 0131 pchkz.lst:74 OBJECT 2620000470000017 [PROVED]
static const long long W_0025 = 97856953221120;
// N_GEN 0133 pchkz.lst:76 OBJECT 2620003073700000 [PROVED]
static const long long W_0026 = 257834705551360;
// N_GEN 0135 pchkz.lst:78 OBJECT 7247772202200000 [TESTED] N2 L:
// -ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0027 = 88523250110577;
// N_GEN 0136 pchkz.lst:82 OBJECT 2410135470110161 [TESTED] N2 R: NO ADDRESS for
// ДИСП70/НПЗ
static const long long W_0028 = 100056368718572;
// N_GEN 0138 pchkz.lst:84 OBJECT 2660006024121354 [PROVED]
static const long long W_0029 = 87973494883521;
// N_GEN 0140 pchkz.lst:86 OBJECT 2400135472302301 [TESTED] N2 R: NO ADDRESS for
// ДИСП70/НПЗ
static const long long W_0030 = 239693548519447;
// N_GEN 0142 pchkz.lst:88 OBJECT 6640000064100027 [PROVED]
static const long long W_0031 = 2062909739365;
// N_GEN 0144 pchkz.lst:90 OBJECT 0036011700110545 [TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0032 = 100056167351013;
// N_GEN 0146 pchkz.lst:92 OBJECT 2660004424001345 [PROVED]
static const long long W_0033 = 550885753573;
// N_GEN 0148 pchkz.lst:94 OBJECT 0010010326301345 [PROVED]
static const long long W_0034 = 2062260671204;
// N_GEN 0150 pchkz.lst:96 OBJECT 0036005024111344 [PROVED]
static const long long W_0035 = 100606119837696;
// N_GEN 0152 pchkz.lst:98 OBJECT 2670006002200000 [PROVED]
static const long long W_0036 = 229248761716832;
// N_GEN 0153 pchkz.lst:100 OBJECT 6410004300360140 [PROVED]
static const long long W_0037 = 87973476466742;
// N_GEN 0155 pchkz.lst:102 OBJECT 2400135364100066 [TESTED] N2 R:
// +ДИСП70/ЯЧВР=000066 +extra 00000
static const long long W_0038 = 2063312478256;
// N_GEN 0157 pchkz.lst:104 OBJECT 0036014700360060 [PROVED]
static const long long W_0039 = 88866821243627;
// N_GEN 0159 pchkz.lst:106 OBJECT 2415135324001353 [PROVED]
static const long long W_0040 = 87973476466727;
// N_GEN 0161 pchkz.lst:108 OBJECT 2400135364100047 [PROVED]
static const long long W_0041 = 2062252290087;
// N_GEN 0163 pchkz.lst:110 OBJECT 0036004764130047 [PROVED]
static const long long W_0042 = 229454886592599;
// N_GEN 0165 pchkz.lst:112 OBJECT 6413004100360127 [PROVED]
static const long long W_0043 = 88729377091696;
// N_GEN 0167 pchkz.lst:114 OBJECT 2413135300130160 [PROVED]
static const long long W_0044 = 5035099467795;
// N_GEN 0169 pchkz.lst:116 OBJECT 0111212324130023 [TESTED] N2 L:
// +КИТ/Е1П25=072123 +extra 10000
static const long long W_0045 = 87961262653511;
// N_GEN 0171 pchkz.lst:118 OBJECT 2400002364100107 [TESTED] N2 R:
// +ДИСП70/ЖДЕТ=000107 +extra 00000
static const long long W_0046 = 642773987347;
// N_GEN 0173 pchkz.lst:120 OBJECT 0011265024130023 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0047 = 87961249579008;
// N_GEN 0175 pchkz.lst:122 OBJECT 2400002302200000 [PROVED]
static const long long W_0048 = 97857003552768;
// N_GEN 0176 pchkz.lst:124 OBJECT 2620003373700000 [PROVED]
static const long long W_0049 = 88523207135967;
// N_GEN 0178 pchkz.lst:126 OBJECT 2410135224151337 [PROVED]
static const long long W_0050 = 762462601962;
// N_GEN 0180 pchkz.lst:128 OBJECT 0013060624001352 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0051 = 9895620151934;
// N_GEN 0182 pchkz.lst:131 OBJECT 0220000073105176 [TESTED] N2 R:
// +ДИСП70/ФИЗОБМ=005176 +extra 00000
static const long long W_0052 = 10995175030789;
// N_GEN 0183 pchkz.lst:132 OBJECT 0240000340100005 [PROVED]
static const long long W_0053 = 2063060734104;
// N_GEN 0185 pchkz.lst:134 OBJECT 0036013000110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0054 = 9895619103132;
// N_GEN 0187 pchkz.lst:137 OBJECT 0220000067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0055 = 2062394905153;
// N_GEN 0188 pchkz.lst:138 OBJECT 0036006024151101 [PROVED]
static const long long W_0056 = 87970615951360;
// N_GEN 0190 pchkz.lst:140 OBJECT 2400110124100000 [PROVED]
static const long long W_0057 = 2063284081383;
// N_GEN 0192 pchkz.lst:142 OBJECT 0036014524111347 [PROVED]
static const long long W_0058 = 2199249899533;
// N_GEN 0194 pchkz.lst:146 OBJECT 0040001540450015 [PROVED]
static const long long W_0059 = 257835420237832;
// N_GEN 0196 pchkz.lst:148 OBJECT 7247777450440010 [PROVED]
static const long long W_0060 = 238594037940228;
// N_GEN 0198 pchkz.lst:150 OBJECT 6620000070100004 [PROVED]
static const long long W_0061 = 140737581318145;
// N_GEN 0200 pchkz.lst:152 OBJECT 4000000542500001 [PROVED]
static const long long W_0062 = 97857557200896;
// N_GEN 0202 pchkz.lst:154 OBJECT 2620007473700000 [PROVED]
static const long long W_0063 = 5034383245321;
// N_GEN 0204 pchkz.lst:156 OBJECT 0111205050000011 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0064 = 229248292131880;
// N_GEN 0206 pchkz.lst:158 OBJECT 6410000701112050 [TESTED] N2 R:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0065 = 175922092212229;
// N_GEN 0208 pchkz.lst:160 OBJECT 5000001564100005 [PROVED]
static const long long W_0066 = 5034378040033;
// N_GEN 0210 pchkz.lst:162 OBJECT 0111205024111341 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0067 = 175922075435014;
// N_GEN 0212 pchkz.lst:164 OBJECT 5000001464100006 [PROVED]
static const long long W_0068 = 87973513171029;
// N_GEN 0214 pchkz.lst:166 OBJECT 2400135600110125 [PROVED]
static const long long W_0069 = 175922134122498;
// N_GEN 0216 pchkz.lst:168 OBJECT 5000002024000002 [PROVED]
static const long long W_0070 = 229248275177577;
// N_GEN 0218 pchkz.lst:170 OBJECT 6410000600360151 [PROVED]
static const long long W_0071 = 2062400094218;
// N_GEN 0220 pchkz.lst:172 OBJECT 0036006050000012 [PROVED]
static const long long W_0072 = 229248174514269;
// N_GEN 0222 pchkz.lst:174 OBJECT 6410000000360135 [PROVED]
static const long long W_0073 = 624079003703;
// N_GEN 0224 pchkz.lst:176 OBJECT 0011051600360067 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0074 = 176815391899658;
// N_GEN 0226 pchkz.lst:178 OBJECT 5015001250000012 [PROVED]
static const long long W_0075 = 88523216292174;
// N_GEN 0228 pchkz.lst:180 OBJECT 2410135267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0076 = 10995171885056;
// N_GEN 0230 pchkz.lst:182 OBJECT 0240000324100000 [PROVED]
static const long long W_0077 = 2063077774418;
// N_GEN 0232 pchkz.lst:184 OBJECT 0036013101112122 [TESTED] N2 R:
// +КИТ/Е14П1=072122 +extra 10000
static const long long W_0078 = 176815442231309;
// N_GEN 0234 pchkz.lst:186 OBJECT 5015001550000015 [PROVED]
static const long long W_0079 = 176471716958276;
// N_GEN 0236 pchkz.lst:188 OBJECT 5010000600110104 [TESTED] N2 R:
// +ДИСП70/ЕКТ=000104 +extra 10000
static const long long W_0080 = 100057153044515;
// N_GEN 0238 pchkz.lst:190 OBJECT 2660013704100043 [PROVED]
static const long long W_0081 = 2063200158443;
// N_GEN 0240 pchkz.lst:192 OBJECT 0036014024001353 [PROVED]
static const long long W_0082 = 18142847950951;
// N_GEN 0242 pchkz.lst:194 OBJECT 0410006600360147 [TESTED] N2 L:
// +ДИСП70/ЯЧВР=000066 +extra 00000
static const long long W_0083 = 2062394905323;
// N_GEN 0244 pchkz.lst:196 OBJECT 0036006024151353 [PROVED]
static const long long W_0084 = 2062747173611;
// N_GEN 0246 pchkz.lst:198 OBJECT 0036010524001353 [PROVED]
static const long long W_0085 = 176471700267092;
// N_GEN 0248 pchkz.lst:200 OBJECT 5010000500360124 [PROVED]
static const long long W_0086 = 2062327796459;
// N_GEN 0250 pchkz.lst:202 OBJECT 0036005424151353 [PROVED]
static const long long W_0087 = 175921945411607;
// N_GEN 0252 pchkz.lst:204 OBJECT 5000000504100027 [PROVED]
static const long long W_0088 = 2062909739365;
// N_GEN 0254 pchkz.lst:206 OBJECT 0036011700110545 [TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0089 = 87973362171971;
// N_GEN 0256 pchkz.lst:208 OBJECT 2400134500100103 [PROVED]
static const long long W_0090 = 98418722725928;
// N_GEN 0258 pchkz.lst:212 OBJECT 2630134500360050 [PROVED]
static const long long W_0091 = 88591826616415;
// N_GEN 0260 pchkz.lst:214 OBJECT 2411134426600137 [PROVED]
static const long long W_0092 = 551673660134;
// N_GEN 0262 pchkz.lst:216 OBJECT 0010016224001346 [PROVED]
static const long long W_0093 = 549766299662;
// N_GEN 0264 pchkz.lst:218 OBJECT 0010000050000016 [PROVED]
static const long long W_0094 = 101156764844032;
// N_GEN 0266 pchkz.lst:220 OBJECT 2700014502200000 [PROVED]
static const long long W_0095 = 176471700267067;
// N_GEN 0267 pchkz.lst:222 OBJECT 5010000500360073 [PROVED]
static const long long W_0096 = 175922096406567;
// N_GEN 0269 pchkz.lst:224 OBJECT 5000001604100047 [PROVED]
static const long long W_0097 = 2062239707175;
// N_GEN 0271 pchkz.lst:226 OBJECT 0036004704130047 [PROVED]
static const long long W_0098 = 18348654059607;
// N_GEN 0273 pchkz.lst:228 OBJECT 0413004100360127 [PROVED]
static const long long W_0099 = 176678009614448;
// N_GEN 0275 pchkz.lst:230 OBJECT 5013001600130160 [PROVED]
static const long long W_0100 = 5035104665614;
// N_GEN 0277 pchkz.lst:232 OBJECT 0111212350000016 [TESTED] N2 L:
// +КИТ/Е1П25=072123 +extra 10000
static const long long W_0101 = 18142629847135;
// N_GEN 0279 pchkz.lst:234 OBJECT 0410005100360137 [TESTED] N2 L:
// +СОСТАВ/ЯЧТР=000051 +extra 00000
static const long long W_0102 = 624084124400;
// N_GEN 0281 pchkz.lst:236 OBJECT 0011051624001360 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0103 = 176471700267092;
// N_GEN 0283 pchkz.lst:238 OBJECT 5010000500360124 [PROVED]
static const long long W_0104 = 624084124395;
// N_GEN 0285 pchkz.lst:240 OBJECT 0011051624001353 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0105 = 88317150068843;
// N_GEN 0287 pchkz.lst:242 OBJECT 2405136026700153 [PROVED]
static const long long W_0106 = 88523223859952;
// N_GEN 0289 pchkz.lst:244 OBJECT 2410135324001360 [PROVED]
static const long long W_0107 = 176471700267092;
// N_GEN 0291 pchkz.lst:246 OBJECT 5010000500360124 [PROVED]
static const long long W_0108 = 88660741493070;
// N_GEN 0293 pchkz.lst:248 OBJECT 2412136000110516 [TESTED] N2 R:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0109 = 2062333026309;
// N_GEN 0295 pchkz.lst:250 OBJECT 0036005450120005 [PROVED]
static const long long W_0110 = 175921944363153;
// N_GEN 0297 pchkz.lst:252 OBJECT 5000000500100221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0111 = 2063060819995;
// N_GEN 0299 pchkz.lst:254 OBJECT 0036013000360033 [PROVED]
static const long long W_0112 = 176815391899658;
// N_GEN 0301 pchkz.lst:256 OBJECT 5015001250000012 [PROVED]
static const long long W_0113 = 18142529098058;
// N_GEN 0303 pchkz.lst:258 OBJECT 0410004300110512 [TESTED] N2 R:
// +ДИСП70/Е16П32=000512 +extra 10000
static const long long W_0114 = 175922113183809;
// N_GEN 0305 pchkz.lst:260 OBJECT 5000001704100101 [PROVED]
static const long long W_0115 = 2063272562703;
// N_GEN 0307 pchkz.lst:262 OBJECT 0036014450150017 [PROVED]
static const long long W_0116 = 175922113183779;
// N_GEN 0309 pchkz.lst:264 OBJECT 5000001704100043 [PROVED]
static const long long W_0117 = 2062114934799;
// N_GEN 0311 pchkz.lst:266 OBJECT 0036003750150017 [PROVED]
static const long long W_0118 = 175922113183807;
// N_GEN 0313 pchkz.lst:268 OBJECT 5000001704100077 [TESTED] N2 R:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0119 = 175921928634411;
// N_GEN 0315 pchkz.lst:270 OBJECT 5000000404100053 [TESTED] N2 R:
// +ДИСП70/ЯЧСЧМБ=000053 +extra 00000
static const long long W_0120 = 620891332690;
// N_GEN 0317 pchkz.lst:272 OBJECT 0011022000360122 [TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0121 = 176815391899658;
// N_GEN 0319 pchkz.lst:276 OBJECT 5015001250000012 [PROVED]
static const long long W_0122 = 18142327857231;
// N_GEN 0321 pchkz.lst:278 OBJECT 0410002700360117 [PROVED]
static const long long W_0123 = 2062383317003;
// N_GEN 0323 pchkz.lst:280 OBJECT 0036005750000013 [PROVED]
static const long long W_0124 = 176471817707600;
// N_GEN 0325 pchkz.lst:282 OBJECT 5010001400360120 [PROVED]
static const long long W_0125 = 624486777583;
// N_GEN 0327 pchkz.lst:284 OBJECT 0011054624001357 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0126 = 100057744470749;
// N_GEN 0329 pchkz.lst:286 OBJECT 2660020224171335 [PROVED]
static const long long W_0127 = 1719061753888;
// N_GEN 0331 pchkz.lst:288 OBJECT 0031010004130040 [PROVED]
static const long long W_0128 = 5047039611011;
// N_GEN 0333 pchkz.lst:290 OBJECT 0111343300150203 [TESTED] N2 L:
// +ДИСКИ/Е16П1=073433 +extra 10000
static const long long W_0129 = 88935317389443;
// N_GEN 0335 pchkz.lst:292 OBJECT 2416133600040203 [TESTED] N2 R:
// +ДИСП70/ЭК9=000203 +extra 40000
static const long long W_0130 = 620460245017;
// N_GEN 0337 pchkz.lst:294 OBJECT 0011016624000031 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0131 = 176815425454092;
// N_GEN 0339 pchkz.lst:296 OBJECT 5015001450000014 [PROVED]
static const long long W_0132 = 18142646624351;
// N_GEN 0341 pchkz.lst:298 OBJECT 0410005200360137 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧТР=000052 +extra 00000
static const long long W_0133 = 88729460969806;
// N_GEN 0343 pchkz.lst:300 OBJECT 2413136000110516 [TESTED] N2 R:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0134 = 87961293082634;
// N_GEN 0345 pchkz.lst:302 OBJECT 2400002550150012 [PROVED]
static const long long W_0135 = 175922029297697;
// N_GEN 0347 pchkz.lst:304 OBJECT 5000001204100041 [PROVED]
static const long long W_0136 = 2062327780055;
// N_GEN 0349 pchkz.lst:306 OBJECT 0036005424111327 [PROVED]
static const long long W_0137 = 100607747719236;
// N_GEN 0351 pchkz.lst:308 OBJECT 2670022104100104 [TESTED] N2 R:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0138 = 88591642099854;
// N_GEN 0353 pchkz.lst:310 OBJECT 2411133126700216 [PROVED]
static const long long W_0139 = 88523140726926;
// N_GEN 0355 pchkz.lst:312 OBJECT 2410134626700216 [PROVED]
static const long long W_0140 = 18143049191498;
// N_GEN 0357 pchkz.lst:314 OBJECT 0410010200110112 [TESTED] N2 L:
// +ДИСП70/ЗОНЫ=000102 +extra 00000
static const long long W_0141 = 100057991413760;
// N_GEN 0359 pchkz.lst:316 OBJECT 2660022102200000 [PROVED]
static const long long W_0142 = 176471817884712;
// N_GEN 0360 pchkz.lst:318 OBJECT 5010001401112050 [TESTED] N2 R:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0143 = 175922067014374;
// N_GEN 0362 pchkz.lst:320 OBJECT 5000001424001346 [PROVED]
static const long long W_0144 = 549761056793;
// N_GEN 0364 pchkz.lst:322 OBJECT 0010000024000031 [PROVED]
static const long long W_0145 = 562192973860;
// N_GEN 0366 pchkz.lst:324 OBJECT 0010134524000044 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0146 = 2062277448411;
// N_GEN 0368 pchkz.lst:326 OBJECT 0036005124111333 [PROVED]
static const long long W_0147 = 176815459008526;
// N_GEN 0370 pchkz.lst:328 OBJECT 5015001650000016 [PROVED]
static const long long W_0148 = 18143116300440;
// N_GEN 0372 pchkz.lst:330 OBJECT 0410010600110230 [TESTED] N2 L:
// +ДИСП70/ЯЧЛИС=000106 +extra 00000
static const long long W_0149 = 87961280219548;
// N_GEN 0374 pchkz.lst:332 OBJECT 2400002467104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0150 = 88863499354213;
// N_GEN 0376 pchkz.lst:334 OBJECT 2415104524000145 [PROVED]
static const long long W_0151 = 18143188660244;
// N_GEN 0378 pchkz.lst:336 OBJECT 0410011224130024 [TESTED] N2 L:
// +СОСТАВ/ЛИСОСТ=000112 +extra 00000
static const long long W_0152 = 621030670447;
// N_GEN 0380 pchkz.lst:338 OBJECT 0011023024000157 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0153 = 761511583758;
// N_GEN 0382 pchkz.lst:342 OBJECT 0013051550120016 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 30000
static const long long W_0154 = 624072630286;
// N_GEN 0384 pchkz.lst:344 OBJECT 0011051550120016 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0155 = 175922100600943;
// N_GEN 0386 pchkz.lst:346 OBJECT 5000001624100157 [PROVED]
static const long long W_0156 = 9895619103132;
// N_GEN 0388 pchkz.lst:349 OBJECT 0220000067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0157 = 88863499354223;
// N_GEN 0389 pchkz.lst:350 OBJECT 2415104524000157 [PROVED]
static const long long W_0158 = 88511052810652;
// N_GEN 0391 pchkz.lst:352 OBJECT 2410002567104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0159 = 88863415468144;
// N_GEN 0393 pchkz.lst:354 OBJECT 2415104024000160 [PROVED]
static const long long W_0160 = 88523316955548;
// N_GEN 0395 pchkz.lst:356 OBJECT 2410136067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0161 = 88863415468134;
// N_GEN 0397 pchkz.lst:358 OBJECT 2415104024000146 [PROVED]
static const long long W_0162 = 552188547699;
// N_GEN 0399 pchkz.lst:360 OBJECT 0010022100111163 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0163 = 2062165266442;
// N_GEN 0401 pchkz.lst:362 OBJECT 0036004250150012 [PROVED]
static const long long W_0164 = 175922033529378;
// N_GEN 0403 pchkz.lst:364 OBJECT 5000001224211042 [PROVED]
static const long long W_0165 = 88863398744609;
// N_GEN 0405 pchkz.lst:366 OBJECT 2415103724151041 [PROVED]
static const long long W_0166 = 87961964150788;
// N_GEN 0407 pchkz.lst:368 OBJECT 2400007550100004 [PROVED]
static const long long W_0167 = 89138796692015;
// N_GEN 0409 pchkz.lst:370 OBJECT 2421107624001057 [PROVED]
static const long long W_0168 = 176471683489832;
// N_GEN 0411 pchkz.lst:372 OBJECT 5010000400360050 [PROVED]
static const long long W_0169 = 89138796692016;
// N_GEN 0413 pchkz.lst:374 OBJECT 2421107624001060 [PROVED]
static const long long W_0170 = 176471834484823;
// N_GEN 0415 pchkz.lst:376 OBJECT 5010001500360127 [PROVED]
static const long long W_0171 = 620455125046;
// N_GEN 0417 pchkz.lst:378 OBJECT 0011016600360066 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0172 = 97859563814912;
// N_GEN 0419 pchkz.lst:380 OBJECT 2620026442400000 [PROVED]
static const long long W_0173 = 169325881786368;
// N_GEN 0421 pchkz.lst:382 OBJECT 4640010102200000 [PROVED]
static const long long W_0174 = 97864449294336;
// N_GEN 0422 pchkz.lst:384 OBJECT 2620072757100000 [PROVED]
static const long long W_0175 = 2063200309257;
// N_GEN 0424 pchkz.lst:386 OBJECT 0036014024450011 [PROVED]
static const long long W_0176 = 88863386107904;
// N_GEN 0426 pchkz.lst:388 OBJECT 2415103644000000 [PROVED]
static const long long W_0177 = 88523252293680;
// N_GEN 0428 pchkz.lst:390 OBJECT 2410135500360060 [PROVED]
static const long long W_0178 = 89139048403487;
// N_GEN 0430 pchkz.lst:392 OBJECT 2421111524151037 [PROVED]
static const long long W_0179 = 158329700352000;
// N_GEN 0432 pchkz.lst:394 OBJECT 4400000143000000 [PROVED]
static const long long W_0180 = 176471834484799;
// N_GEN 0434 pchkz.lst:396 OBJECT 5010001500360077 [PROVED]
static const long long W_0181 = 620455125047;
// N_GEN 0436 pchkz.lst:398 OBJECT 0011016600360067 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0182 = 87961527517251;
// N_GEN 0438 pchkz.lst:400 OBJECT 2400004346400103 [PROVED]
static const long long W_0183 = 97859463315456;
// N_GEN 0440 pchkz.lst:402 OBJECT 2620025643100000 [PROVED]
static const long long W_0184 = 560275251243;
// N_GEN 0442 pchkz.lst:406 OBJECT 0010116300360053 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 00000
static const long long W_0185 = 632115290163;
// N_GEN 0444 pchkz.lst:408 OBJECT 0011145500360063 [TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 10000
static const long long W_0186 = 176815391899658;
// N_GEN 0446 pchkz.lst:410 OBJECT 5015001250000012 [PROVED]
static const long long W_0187 = 2062473617517;
// N_GEN 0448 pchkz.lst:412 OBJECT 0036006500360155 [PROVED]
static const long long W_0188 = 88863616794688;
// N_GEN 0450 pchkz.lst:414 OBJECT 2415105424000100 [PROVED]
static const long long W_0189 = 176471851262039;
// N_GEN 0452 pchkz.lst:416 OBJECT 5010001600360127 [PROVED]
static const long long W_0190 = 169325954138286;
// N_GEN 0454 pchkz.lst:418 OBJECT 4640010526200256 [PROVED]
static const long long W_0191 = 9895613857792;
// N_GEN 0456 pchkz.lst:421 OBJECT 0220000043100000 [PROVED]
static const long long W_0192 = 88523257483853;
// N_GEN 0457 pchkz.lst:422 OBJECT 2410135524211115 [PROVED]
static const long long W_0193 = 88867044589586;
// N_GEN 0459 pchkz.lst:424 OBJECT 2415137050000022 [PROVED]
static const long long W_0194 = 176471700267067;
// N_GEN 0461 pchkz.lst:426 OBJECT 5010000500360073 [PROVED]
static const long long W_0195 = 5035104272487;
// N_GEN 0463 pchkz.lst:428 OBJECT 0111212346400147 [TESTED] N2 L:
// +КИТ/Е1П25=072123 +extra 10000
static const long long W_0196 = 97859463315456;
// N_GEN 0465 pchkz.lst:430 OBJECT 2620025643100000 [PROVED]
static const long long W_0197 = 176471851439187;
// N_GEN 0467 pchkz.lst:432 OBJECT 5010001601112123 [TESTED] N2 R:
// +КИТ/Е1П25=072123 +extra 10000
static const long long W_0198 = 87961561071729;
// N_GEN 0469 pchkz.lst:434 OBJECT 2400004546400161 [PROVED]
static const long long W_0199 = 97859463315456;
// N_GEN 0471 pchkz.lst:436 OBJECT 2620025643100000 [PROVED]
static const long long W_0200 = 552188547699;
// N_GEN 0473 pchkz.lst:438 OBJECT 0010022100111163 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0201 = 2062394905123;
// N_GEN 0475 pchkz.lst:440 OBJECT 0036006024151043 [PROVED]
static const long long W_0202 = 87962156040232;
// N_GEN 0477 pchkz.lst:442 OBJECT 2400011104100050 [TESTED] N2 R:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0203 = 2062495584977;
// N_GEN 0479 pchkz.lst:444 OBJECT 0036006624211321 [PROVED]
static const long long W_0204 = 88866401812554;
// N_GEN 0481 pchkz.lst:446 OBJECT 2415132224000112 [PROVED]
static const long long W_0205 = 88520036188222;
// N_GEN 0483 pchkz.lst:448 OBJECT 2410105524000076 [PROVED]
static const long long W_0206 = 176471867953482;
// N_GEN 0485 pchkz.lst:450 OBJECT 5010001700110512 [TESTED] N2 R:
// +ДИСП70/Е16П32=000512 +extra 10000
static const long long W_0207 = 2062914945054;
// N_GEN 0487 pchkz.lst:452 OBJECT 0036011724000036 [PROVED]
static const long long W_0208 = 18142663315600;
// N_GEN 0489 pchkz.lst:454 OBJECT 0410005300110220 [TESTED] N2 L:
// +ДИСП70/ЯЧСЧМБ=000053 +extra 00000
static const long long W_0209 = 2063133102110;
// N_GEN 0491 pchkz.lst:456 OBJECT 0036013424150036 [PROVED]
static const long long W_0210 = 87961447991708;
// N_GEN 0493 pchkz.lst:458 OBJECT 2400003667104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0211 = 87962978123854;
// N_GEN 0495 pchkz.lst:460 OBJECT 2400017204100116 [TESTED] N2 R:
// +ДИСП70/ПРМЗОН=000116 +extra 00000
static const long long W_0212 = 2062674859721;
// N_GEN 0497 pchkz.lst:462 OBJECT 0036010100113311 [TESTED] N2 R:
// +ДИСП70/Е1П23=003311 +extra 10000
static const long long W_0213 = 87961498323356;
// N_GEN 0499 pchkz.lst:464 OBJECT 2400004167104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0214 = 88863432245373;
// N_GEN 0501 pchkz.lst:466 OBJECT 2415104124000175 [PROVED]
static const long long W_0215 = 88511239722541;
// N_GEN 0503 pchkz.lst:468 OBJECT 2410004100113055 [TESTED] N2 R:
// +ДИСП70/Е17П1=003055 +extra 10000
static const long long W_0216 = 176815408676875;
// N_GEN 0505 pchkz.lst:472 OBJECT 5015001350000013 [PROVED]
static const long long W_0217 = 88511119919516;
// N_GEN 0507 pchkz.lst:474 OBJECT 2410003167104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0218 = 2062523897258;
// N_GEN 0509 pchkz.lst:476 OBJECT 0036007000212652 [TESTED] N2 R:
// +ДИСП70/ДЛЯЗП=002652 +extra 10000
static const long long W_0219 = 88863482577012;
// N_GEN 0511 pchkz.lst:478 OBJECT 2415104424000164 [PROVED]
static const long long W_0220 = 176471817707620;
// N_GEN 0513 pchkz.lst:480 OBJECT 5010001400360144 [PROVED]
static const long long W_0221 = 87961380882844;
// N_GEN 0515 pchkz.lst:482 OBJECT 2400003267104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0222 = 88863499354229;
// N_GEN 0517 pchkz.lst:484 OBJECT 2415104524000165 [PROVED]
static const long long W_0223 = 88523300178332;
// N_GEN 0519 pchkz.lst:486 OBJECT 2410135767104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0224 = 2062260687396;
// N_GEN 0521 pchkz.lst:488 OBJECT 0036005024151044 [PROVED]
static const long long W_0225 = 87962713882650;
// N_GEN 0523 pchkz.lst:490 OBJECT 2400015224100032 [PROVED]
static const long long W_0226 = 100609161200366;
// N_GEN 0525 pchkz.lst:492 OBJECT 2670034524101356 [PROVED]
static const long long W_0227 = 619924127973;
// N_GEN 0527 pchkz.lst:494 OBJECT 0011012626700345 [PROVED]
static const long long W_0228 = 88523458740751;
// N_GEN 0529 pchkz.lst:496 OBJECT 2410137124001017 [PROVED]
static const long long W_0229 = 176471800930392;
// N_GEN 0531 pchkz.lst:498 OBJECT 5010001300360130 [PROVED]
static const long long W_0230 = 621030670365;
// N_GEN 0533 pchkz.lst:500 OBJECT 0011023024000035 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0231 = 9895619103132;
// N_GEN 0535 pchkz.lst:503 OBJECT 0220000067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0232 = 88863499354232;
// N_GEN 0536 pchkz.lst:504 OBJECT 2415104524000170 [PROVED]
static const long long W_0233 = 176471800930404;
// N_GEN 0538 pchkz.lst:506 OBJECT 5010001300360144 [PROVED]
static const long long W_0234 = 87961414437276;
// N_GEN 0540 pchkz.lst:508 OBJECT 2400003467104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0235 = 88863499354231;
// N_GEN 0542 pchkz.lst:510 OBJECT 2415104524000167 [PROVED]
static const long long W_0236 = 176471700267062;
// N_GEN 0544 pchkz.lst:512 OBJECT 5010000500360066 [PROVED]
static const long long W_0237 = 89141950862075;
// N_GEN 0546 pchkz.lst:514 OBJECT 2421137224151373 [PROVED]
static const long long W_0238 = 87962961346631;
// N_GEN 0548 pchkz.lst:516 OBJECT 2400017104100107 [TESTED] N2 R:
// +ДИСП70/ЖДЕТ=000107 +extra 00000
static const long long W_0239 = 642779230222;
// N_GEN 0550 pchkz.lst:518 OBJECT 0011265050130016 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0240 = 5035099423473;
// N_GEN 0552 pchkz.lst:520 OBJECT 0111212324001361 [TESTED] N2 L:
// +КИТ/Е1П25=072123 +extra 10000
static const long long W_0241 = 97869199179776;
// N_GEN 0554 pchkz.lst:522 OBJECT 2620136266400000 [PROVED]
static const long long W_0242 = 9895620156882;
// N_GEN 0556 pchkz.lst:525 OBJECT 0220000073116722 [TESTED] N2 R:
// +БОЭК1/СЧЕТРВ=016722 +extra 00000
static const long long W_0243 = 18142764064848;
// N_GEN 0557 pchkz.lst:526 OBJECT 0410006100360120 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +ДИСП70/ТРВ=000010 +extra 00000
static const long long W_0244 = 895551139840;
// N_GEN 0559 pchkz.lst:528 OBJECT 0015020300370000 [TESTED] N2 L:
// +ДИСП70/ЭК9=000203 +extra 50000
static const long long W_0245 = 824633761792;
// N_GEN 0561 pchkz.lst:530 OBJECT 0014000000120000 [PROVED]
static const long long W_0246 = 100609463190240;
// N_GEN 0563 pchkz.lst:532 OBJECT 2670036724101340 [PROVED]
static const long long W_0247 = 87973462929411;
// N_GEN 0566 pchkz.lst:537 OBJECT 2400135300370003 [PROVED]
static const long long W_0248 = 18142780842064;
// N_GEN 0568 pchkz.lst:539 OBJECT 0410006200360120 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +ДИСП70/ТРВ=000010 +extra 00000
static const long long W_0249 = 439115317996;
// N_GEN 0570 pchkz.lst:541 OBJECT 0006307524001354 [TESTED] N2 L:
// +ДИСП70/УЧЕТРВ=003075 +extra 60000
static const long long W_0250 = 895551139840;
// N_GEN 0572 pchkz.lst:543 OBJECT 0015020300370000 [TESTED] N2 L:
// +ДИСП70/ЭК9=000203 +extra 50000
static const long long W_0251 = 824639021803;
// N_GEN 0574 pchkz.lst:545 OBJECT 0014000024161353 [PROVED]
static const long long W_0252 = 2130359354091;
// N_GEN 0576 pchkz.lst:547 OBJECT 0037000324001353 [PROVED]
static const long long W_0253 = 88316713861375;
// N_GEN 0578 pchkz.lst:549 OBJECT 2405132626700377 [PROVED]
static const long long W_0254 = 88522871538411;
// N_GEN 0580 pchkz.lst:551 OBJECT 2410132624001353 [PROVED]
static const long long W_0255 = 88523324547820;
// N_GEN 0582 pchkz.lst:553 OBJECT 2410136124061354 [PROVED]
static const long long W_0256 = 100613417390211;
// N_GEN 0584 pchkz.lst:555 OBJECT 2670074300150203 [TESTED] N2 R:
// +ДИСП70/ЭК9=000203 +extra 50000
static const long long W_0257 = 2130303827968;
// N_GEN 0586 pchkz.lst:557 OBJECT 0037000000140000 [PROVED]
static const long long W_0258 = 89004255080451;
// N_GEN 0588 pchkz.lst:559 OBJECT 2417135300370003 [PROVED]
static const long long W_0259 = 277081002712;
// N_GEN 0590 pchkz.lst:561 OBJECT 0004020324111330 [TESTED] N2 L:
// +ДИСП70/ЭК9=000203 +extra 40000
static const long long W_0260 = 87961501728823;
// N_GEN 0592 pchkz.lst:563 OBJECT 2400004204100067 [TESTED] N2 R:
// +ДИСП70/ШЗНМБ=000051 +ДИСП70/ТРВР=000016 +extra 00000
static const long long W_0261 = 2062931767330;
// N_GEN 0594 pchkz.lst:565 OBJECT 0036012024130042 [PROVED]
static const long long W_0262 = 88591624568866;
// N_GEN 0596 pchkz.lst:567 OBJECT 2411133024000042 [PROVED]
static const long long W_0263 = 757759860805;
// N_GEN 0598 pchkz.lst:569 OBJECT 0013015600360105 [PROVED]
static const long long W_0264 = 87973462839448;
// N_GEN 0600 pchkz.lst:571 OBJECT 2400135300110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0265 = 2062265929740;
// N_GEN 0602 pchkz.lst:573 OBJECT 0036005050150014 [PROVED]
static const long long W_0266 = 175922067047147;
// N_GEN 0604 pchkz.lst:575 OBJECT 5000001424101353 [PROVED]
static const long long W_0267 = 2062859493415;
// N_GEN 0606 pchkz.lst:577 OBJECT 0036011400360047 [PROVED]
static const long long W_0268 = 176815459008526;
// N_GEN 0608 pchkz.lst:579 OBJECT 5015001650000016 [PROVED]
static const long long W_0269 = 88511256514691;
// N_GEN 0610 pchkz.lst:581 OBJECT 2410004200150203 [TESTED] N2 R:
// +ДИСП70/ЭК9=000203 +extra 50000
static const long long W_0270 = 2130309079804;
// N_GEN 0612 pchkz.lst:583 OBJECT 0037000024161374 [PROVED]
static const long long W_0271 = 2130354126979;
// N_GEN 0614 pchkz.lst:585 OBJECT 0037000300040203 [TESTED] N2 R:
// +ДИСП70/ЭК9=000203 +extra 40000
static const long long W_0272 = 645014522268;
// N_GEN 0616 pchkz.lst:587 OBJECT 0011305567104634 [TESTED] N2 L:
// +ДИСП70/Е17П1=003055 +extra 10000
static const long long W_0273 = 88863432245366;
// N_GEN 0618 pchkz.lst:589 OBJECT 2415104124000166 [PROVED]
static const long long W_0274 = 18143138328610;
// N_GEN 0620 pchkz.lst:591 OBJECT 0410010724130042 [TESTED] N2 L:
// +ДИСП70/ЖДЕТ=000107 +extra 00000
static const long long W_0275 = 757759860805;
// N_GEN 0622 pchkz.lst:593 OBJECT 0013015600360105 [PROVED]
static const long long W_0276 = 5047050096649;
// N_GEN 0624 pchkz.lst:595 OBJECT 0111343350150011 [TESTED] N2 L:
// +ДИСКИ/Е16П1=073433 +extra 10000
static const long long W_0277 = 175922016715505;
// N_GEN 0626 pchkz.lst:597 OBJECT 5000001124101361 [PROVED]
static const long long W_0278 = 88717424984135;
// N_GEN 0628 pchkz.lst:601 OBJECT 2413004246400107 [PROVED]
static const long long W_0279 = 97859463315456;
// N_GEN 0630 pchkz.lst:603 OBJECT 2620025643100000 [PROVED]
static const long long W_0280 = 176471868039265;
// N_GEN 0632 pchkz.lst:605 OBJECT 5010001700360141 [PROVED]
static const long long W_0281 = 87961464768924;
// N_GEN 0634 pchkz.lst:607 OBJECT 2400003767104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0282 = 88863432245371;
// N_GEN 0637 pchkz.lst:610 OBJECT 2415104124000173 [PROVED]
static const long long W_0283 = 18142495629356;
// N_GEN 0639 pchkz.lst:612 OBJECT 0410004100360054 [PROVED]
static const long long W_0284 = 88591607845426;
// N_GEN 0641 pchkz.lst:614 OBJECT 2411132724151062 [PROVED]
static const long long W_0285 = 87970369536015;
// N_GEN 0643 pchkz.lst:616 OBJECT 2400106250100017 [PROVED]
static const long long W_0286 = 620460245024;
// N_GEN 0645 pchkz.lst:618 OBJECT 0011016624000040 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0287 = 9895619103132;
// N_GEN 0647 pchkz.lst:621 OBJECT 0220000067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0288 = 88863432245372;
// N_GEN 0648 pchkz.lst:622 OBJECT 2415104124000174 [PROVED]
static const long long W_0289 = 88510702936104;
// N_GEN 0650 pchkz.lst:624 OBJECT 2410000100360050 [PROVED]
static const long long W_0290 = 89142001193532;
// N_GEN 0652 pchkz.lst:626 OBJECT 2421137524151074 [PROVED]
static const long long W_0291 = 87970532065281;
// N_GEN 0654 pchkz.lst:628 OBJECT 2400107424100001 [PROVED]
static const long long W_0292 = 2062160040702;
// N_GEN 0656 pchkz.lst:630 OBJECT 0036004224211376 [PROVED]
static const long long W_0293 = 88863902007869;
// N_GEN 0658 pchkz.lst:632 OBJECT 2415107524001075 [PROVED]
static const long long W_0294 = 88510719631445;
// N_GEN 0660 pchkz.lst:634 OBJECT 2410000200120125 [PROVED]
static const long long W_0295 = 100060546236990;
// N_GEN 0662 pchkz.lst:636 OBJECT 2660045124101076 [PROVED]
static const long long W_0296 = 87970498478651;
// N_GEN 0664 pchkz.lst:638 OBJECT 2400107224001073 [PROVED]
static const long long W_0297 = 18143082745940;
// N_GEN 0666 pchkz.lst:640 OBJECT 0410010400110124 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0298 = 100060624879706;
// N_GEN 0668 pchkz.lst:642 OBJECT 2660045600100132 [PROVED]
static const long long W_0299 = 176815391899658;
// N_GEN 0670 pchkz.lst:644 OBJECT 5015001250000012 [PROVED]
static const long long W_0300 = 88520321401395;
// N_GEN 0672 pchkz.lst:646 OBJECT 2410107624001063 [PROVED]
static const long long W_0301 = 87970397815349;
// N_GEN 0674 pchkz.lst:648 OBJECT 2400106424001065 [PROVED]
static const long long W_0302 = 88520002633791;
// N_GEN 0677 pchkz.lst:651 OBJECT 2410105324000077 [PROVED]
static const long long W_0303 = 549761057517;
// N_GEN 0679 pchkz.lst:653 OBJECT 0010000024001355 [PROVED]
static const long long W_0304 = 87970912699617;
// N_GEN 0681 pchkz.lst:655 OBJECT 2400112300102341 [TESTED] N2 R:
// +ДИСП70/Т=002341 +extra 00000
static const long long W_0305 = 761741771223;
// N_GEN 0683 pchkz.lst:657 OBJECT 0013053326200727 [TESTED] N2 L:
// +ДИСП70/ЖИЗОС=000533 +extra 30000
static const long long W_0306 = 9895617003520;
// N_GEN 0685 pchkz.lst:660 OBJECT 0220000057100000 [PROVED]
static const long long W_0307 = 89139048403519;
// N_GEN 0686 pchkz.lst:661 OBJECT 2421111524151077 [PROVED]
static const long long W_0308 = 87970582397523;
// N_GEN 0688 pchkz.lst:663 OBJECT 2400107724101123 [PROVED]
static const long long W_0309 = 2061992251967;
// N_GEN 0690 pchkz.lst:667 OBJECT 0036003024151077 [PROVED]
static const long long W_0310 = 87970582397677;
// N_GEN 0692 pchkz.lst:669 OBJECT 2400107724101355 [PROVED]
static const long long W_0311 = 2062126486093;
// N_GEN 0694 pchkz.lst:671 OBJECT 0036004024211115 [PROVED]
static const long long W_0312 = 88863952339520;
// N_GEN 0696 pchkz.lst:673 OBJECT 2415110024001100 [PROVED]
static const long long W_0313 = 18143222890811;
// N_GEN 0698 pchkz.lst:675 OBJECT 0410011426600473 [PROVED]
static const long long W_0314 = 552188547216;
// N_GEN 0700 pchkz.lst:677 OBJECT 0010022100110220 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0315 = 87973451989314;
// N_GEN 0702 pchkz.lst:679 OBJECT 2400135226600502 [PROVED]
static const long long W_0316 = 549770266958;
// N_GEN 0704 pchkz.lst:681 OBJECT 0010000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0317 = 10995166732344;
// N_GEN 0706 pchkz.lst:683 OBJECT 0240000300360070 [PROVED]
static const long long W_0318 = 2199073710142;
// N_GEN 0708 pchkz.lst:685 OBJECT 0040000300360076 [PROVED]
static const long long W_0319 = 899901600488;
// N_GEN 0710 pchkz.lst:687 OBJECT 0015060624131350 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 50000
static const long long W_0320 = 87973461527166;
// N_GEN 0712 pchkz.lst:689 OBJECT 2400135273105176 [TESTED] N2 R:
// +ДИСП70/ФИЗОБМ=005176 +extra 00000
static const long long W_0321 = 10995167199232;
// N_GEN 0714 pchkz.lst:691 OBJECT 0240000302200000 [PROVED]
static const long long W_0322 = 205058915074001;
// N_GEN 0715 pchkz.lst:693 OBJECT 5647777762477721 [PROVED]
static const long long W_0323 = 97864887435264;
// N_GEN 0717 pchkz.lst:695 OBJECT 2620076166400000 [PROVED]
static const long long W_0324 = 97857222344704;
// N_GEN 0719 pchkz.lst:697 OBJECT 2620005076400000 [PROVED]
static const long long W_0325 = 97865790685185;
// N_GEN 0721 pchkz.lst:699 OBJECT 2620104754100001 [PROVED]
static const long long W_0326 = 211726626423115;
// N_GEN 0723 pchkz.lst:701 OBJECT 6011016226700513 [PROVED]
static const long long W_0327 = 97865824239617;
// N_GEN 0725 pchkz.lst:703 OBJECT 2620105154100001 [PROVED]
static const long long W_0328 = 211726626423114;
// N_GEN 0727 pchkz.lst:705 OBJECT 6011016226700512 [PROVED]
static const long long W_0329 = 275427685564749;
// N_GEN 0729 pchkz.lst:707 OBJECT 7650000127000515 [PROVED]
static const long long W_0330 = 88520322187596;
// N_GEN 0731 pchkz.lst:709 OBJECT 2410107627000514 [PROVED]
static const long long W_0331 = 229248188710913;
// N_GEN 0733 pchkz.lst:711 OBJECT 6410000066500001 [PROVED]
static const long long W_0332 = 263882791256064;
// N_GEN 0735 pchkz.lst:713 OBJECT 7400000002200000 [PROVED]
static const long long W_0333 = 97862001065984;
// N_GEN 0736 pchkz.lst:715 OBJECT 2620050563700000 [PROVED]
static const long long W_0334 = 222650472923461;
// N_GEN 0738 pchkz.lst:717 OBJECT 6247773226200505 [PROVED]
static const long long W_0335 = 210556488941537;
// N_GEN 0740 pchkz.lst:719 OBJECT 5770000056477741 [PROVED]
static const long long W_0336 = 222101752053760;
// N_GEN 0742 pchkz.lst:721 OBJECT 6240003002200000 [PROVED]
static const long long W_0337 = 18142843670571;
// N_GEN 0743 pchkz.lst:723 OBJECT 0410006560110053 [TESTED] N2 L:
// +БОЭК1/АРХМЛ=000065 +extra 00000
static const long long W_0338 = 100611996516391;
// N_GEN 0745 pchkz.lst:725 OBJECT 2670061624000047 [PROVED]
static const long long W_0339 = 2336663658561;
// N_GEN 0747 pchkz.lst:727 OBJECT 0042001400360101 [PROVED]
static const long long W_0340 = 2199157612556;
// N_GEN 0749 pchkz.lst:731 OBJECT 0040001000420014 [PROVED]
static const long long W_0341 = 620387934322;
// N_GEN 0751 pchkz.lst:733 OBJECT 0011016200120162 [PROVED]
static const long long W_0342 = 2199056851058;
// N_GEN 0753 pchkz.lst:735 OBJECT 0040000200120162 [PROVED]
static const long long W_0343 = 2062624620553;
// N_GEN 0755 pchkz.lst:737 OBJECT 0036007600400011 [PROVED]
static const long long W_0344 = 27487799115805;
// N_GEN 0757 pchkz.lst:739 OBJECT 0620000040100035 [TESTED] N2 R:
// +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 00000
static const long long W_0345 = 160392466698526;
// N_GEN 0759 pchkz.lst:741 OBJECT 4436011000110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0346 = 100062235590669;
// N_GEN 0761 pchkz.lst:743 OBJECT 2660061600400015 [PROVED]
static const long long W_0347 = 27487799095325;
// N_GEN 0763 pchkz.lst:745 OBJECT 0620000040030035 [TESTED] N2 R:
// +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 30000
static const long long W_0348 = 36285679001711;
// N_GEN 0765 pchkz.lst:747 OBJECT 1020015300360157 [PROVED]
static const long long W_0349 = 2267776409666;
// N_GEN 0767 pchkz.lst:749 OBJECT 0041000200360102 [PROVED]
static const long long W_0350 = 2199157575680;
// N_GEN 0769 pchkz.lst:751 OBJECT 0040001000310000 [PROVED]
static const long long W_0351 = 2063429926921;
// N_GEN 0771 pchkz.lst:753 OBJECT 0036015600400011 [PROVED]
static const long long W_0352 = 27487799115833;
// N_GEN 0773 pchkz.lst:755 OBJECT 0620000040100071 [TESTED] N2 R:
// +ДИСП70/ОБЩТОМ=000071 +extra 00000
static const long long W_0353 = 164270340833984;
// N_GEN 0775 pchkz.lst:757 OBJECT 4526345324001300 [TESTED] N2 L:
// +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
static const long long W_0354 = 620522242056;
// N_GEN 0777 pchkz.lst:759 OBJECT 0011017200400010 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0355 = 87972759240769;
// N_GEN 0779 pchkz.lst:761 OBJECT 2400130104100101 [PROVED]
static const long long W_0356 = 211725707771904;
// N_GEN 0781 pchkz.lst:763 OBJECT 6011007346400000 [PROVED]
static const long long W_0357 = 100061938746048;
// N_GEN 0783 pchkz.lst:765 OBJECT 2660057424101300 [PROVED]
static const long long W_0358 = 2062859407646;
// N_GEN 0785 pchkz.lst:767 OBJECT 0036011400110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0359 = 2199246602944;
// N_GEN 0787 pchkz.lst:769 OBJECT 0040001524001300 [PROVED]
static const long long W_0360 = 551698948112;
// N_GEN 0789 pchkz.lst:771 OBJECT 0010016364360020 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0361 = 142800151642817;
// N_GEN 0791 pchkz.lst:773 OBJECT 4036010024001301 [PROVED]
static const long long W_0362 = 5010034328257;
// N_GEN 0793 pchkz.lst:775 OBJECT 0110717524201301 [TESTED] N2 L:
// +МОТТ/ИСКУС=077175 +extra 00000
static const long long W_0363 = 100061681889398;
// N_GEN 0795 pchkz.lst:777 OBJECT 2660055500230166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0364 = 88385058832384;
// N_GEN 0797 pchkz.lst:779 OBJECT 2406130002200000 [PROVED]
static const long long W_0365 = 2062461960896;
// N_GEN 0798 pchkz.lst:781 OBJECT 0036006424001300 [PROVED]
static const long long W_0366 = 4978303369372;
// N_GEN 0800 pchkz.lst:783 OBJECT 0110343200200234 [TESTED] N2 L:
// +ДИСКИ/НОМЛД=073432 +extra 00000
static const long long W_0367 = 2063367930561;
// N_GEN 0802 pchkz.lst:785 OBJECT 0036015224001301 [PROVED]
static const long long W_0368 = 2336680435734;
// N_GEN 0804 pchkz.lst:787 OBJECT 0042001500360026 [PROVED]
static const long long W_0369 = 89139096190978;
// N_GEN 0806 pchkz.lst:789 OBJECT 2421112012400002 [PROVED]
static const long long W_0370 = 169324813484417;
// N_GEN 0808 pchkz.lst:791 OBJECT 4640000127000601 [PROVED]
static const long long W_0371 = 2336680366147;
// N_GEN 0810 pchkz.lst:793 OBJECT 0042001500150103 [PROVED]
static const long long W_0372 = 1036345512000;
// N_GEN 0812 pchkz.lst:797 OBJECT 0017051300310100 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 70000
static const long long W_0373 = 412316991502;
// N_GEN 0814 pchkz.lst:799 OBJECT 0006000000400016 [PROVED]
static const long long W_0374 = 18143231729728;
// N_GEN 0816 pchkz.lst:801 OBJECT 0410011470360100 [PROVED]
static const long long W_0375 = 620896452647;
// N_GEN 0818 pchkz.lst:803 OBJECT 0011022024000047 [TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0376 = 100061967147112;
// N_GEN 0820 pchkz.lst:805 OBJECT 2660057600360150 [PROVED]
static const long long W_0377 = 345426231309;
// N_GEN 0822 pchkz.lst:807 OBJECT 0005015500400015 [PROVED]
static const long long W_0378 = 55319410659336;
// N_GEN 0824 pchkz.lst:809 OBJECT 1445001564450010 [PROVED]
static const long long W_0379 = 145753613533568;
// N_GEN 0826 pchkz.lst:811 OBJECT 4110775027000600 [PROVED]
static const long long W_0380 = 18142625566779;
// N_GEN 0828 pchkz.lst:813 OBJECT 0410005060110073 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0381 = 100061791551544;
// N_GEN 0830 pchkz.lst:815 OBJECT 2660056342500070 [PROVED]
static const long long W_0382 = 141293602771012;
// N_GEN 0832 pchkz.lst:817 OBJECT 4010057300110104 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0383 = 100613459313019;
// N_GEN 0834 pchkz.lst:819 OBJECT 2670074540100573 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0384 = 621039880604;
// N_GEN 0837 pchkz.lst:822 OBJECT 0011023067104634 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0385 = 2062392295424;
// N_GEN 0839 pchkz.lst:824 OBJECT 0036006012200000 [PROVED]
static const long long W_0386 = 88863980793868;
// N_GEN 0841 pchkz.lst:826 OBJECT 2415110200430014 [PROVED]
static const long long W_0387 = 2062562677441;
// N_GEN 0843 pchkz.lst:828 OBJECT 0036007224151301 [PROVED]
static const long long W_0388 = 2062059377224;
// N_GEN 0845 pchkz.lst:830 OBJECT 0036003424211110 [PROVED]
static const long long W_0389 = 88864036237351;
// N_GEN 0847 pchkz.lst:832 OBJECT 2415110524030047 [PROVED]
static const long long W_0390 = 100062151696485;
// N_GEN 0849 pchkz.lst:834 OBJECT 2660061100360145 [PROVED]
static const long long W_0391 = 88863526895614;
// N_GEN 0851 pchkz.lst:836 OBJECT 2415104675037776 [PROVED]
static const long long W_0392 = 692797575166;
// N_GEN 0853 pchkz.lst:838 OBJECT 0012051575007776 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0393 = 88522497318944;
// N_GEN 0855 pchkz.lst:840 OBJECT 2410130000360040 [PROVED]
static const long long W_0394 = 89138986024960;
// N_GEN 0857 pchkz.lst:842 OBJECT 2421111146200000 [PROVED]
static const long long W_0395 = 88864053043782;
// N_GEN 0859 pchkz.lst:844 OBJECT 2415110624121106 [PROVED]
static const long long W_0396 = 100063683584582;
// N_GEN 0861 pchkz.lst:846 OBJECT 2660074424121106 [PROVED]
static const long long W_0397 = 263882791256064;
// N_GEN 0864 pchkz.lst:849 OBJECT 7400000002200000 [PROVED]
static const long long W_0398 = 222651127234897;
// N_GEN 0865 pchkz.lst:851 OBJECT 6250000126200521 [PROVED]
static const long long W_0399 = 210556481995310;
// N_GEN 0867 pchkz.lst:853 OBJECT 5770000024101056 [PROVED]
static const long long W_0400 = 240242972491776;
// N_GEN 0869 pchkz.lst:855 OBJECT 6647775502200000 [PROVED]
static const long long W_0401 = 97865926979603;
// N_GEN 0870 pchkz.lst:857 OBJECT 2620105764030023 [PROVED]
static const long long W_0402 = 97863277182976;
// N_GEN 0872 pchkz.lst:861 OBJECT 2620062167700000 [PROVED]
static const long long W_0403 = 275977401933839;
// N_GEN 0874 pchkz.lst:863 OBJECT 7657777700420017 [PROVED]
static const long long W_0404 = 621047501269;
// N_GEN 0876 pchkz.lst:865 OBJECT 0011023124150725 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0405 = 87968804012778;
// N_GEN 0878 pchkz.lst:867 OBJECT 2400072524101352 [PROVED]
static const long long W_0406 = 100062400907598;
// N_GEN 0880 pchkz.lst:869 OBJECT 2660062767104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0407 = 10995166643232;
// N_GEN 0882 pchkz.lst:871 OBJECT 0240000300102040 [TESTED] N2 R:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0408 = 619873796697;
// N_GEN 0884 pchkz.lst:873 OBJECT 0011012326701131 [PROVED]
static const long long W_0409 = 88523185192972;
// N_GEN 0886 pchkz.lst:875 OBJECT 2410135100400014 [PROVED]
static const long long W_0410 = 2336553435167;
// N_GEN 0888 pchkz.lst:877 OBJECT 0042000534000037 [TESTED] N2 R:
// +АВРАСП/ДЛЯПЧ=010037 -АВРАСП/АВРАСП=010000 +extra 00000
static const long long W_0411 = 9895604865493;
// N_GEN 0890 pchkz.lst:880 OBJECT 0220000000644725 [PROVED]
static const long long W_0412 = 18142629761092;
// N_GEN 0892 pchkz.lst:882 OBJECT 0410005100110104 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +extra 00000
static const long long W_0413 = 100063717130240;
// N_GEN 0894 pchkz.lst:884 OBJECT 2660074624100000 [PROVED]
static const long long W_0414 = 621042327592;
// N_GEN 0896 pchkz.lst:886 OBJECT 0011023100360050 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0415 = 762479379136;
// N_GEN 0898 pchkz.lst:888 OBJECT 0013060724001300 [TESTED] N2 L:
// +ДИСП70/НОММЛ2=000607 +extra 30000
static const long long W_0416 = 549770266958;
// N_GEN 0900 pchkz.lst:890 OBJECT 0010000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0417 = 10995166732344;
// N_GEN 0902 pchkz.lst:892 OBJECT 0240000300360070 [PROVED]
static const long long W_0418 = 2199157596222;
// N_GEN 0904 pchkz.lst:894 OBJECT 0040001000360076 [PROVED]
static const long long W_0419 = 894985884352;
// N_GEN 0906 pchkz.lst:896 OBJECT 0015014124151300 [PROVED]
static const long long W_0420 = 87972756884094;
// N_GEN 0908 pchkz.lst:898 OBJECT 2400130073105176 [TESTED] N2 R:
// +ДИСП70/ФИЗОБМ=005176 +extra 00000
static const long long W_0421 = 10995175030811;
// N_GEN 0910 pchkz.lst:900 OBJECT 0240000340100033 [TESTED] N2 R:
// +В3В4/ШКАНУ=000033 +extra 00000
static const long long W_0422 = 5034378723795;
// N_GEN 0912 pchkz.lst:902 OBJECT 0111205026600723 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0423 = 1236950712324;
// N_GEN 0914 pchkz.lst:904 OBJECT 0022000000400004 [PROVED]
static const long long W_0424 = 152283003813928;
// N_GEN 0916 pchkz.lst:906 OBJECT 4250004626200050 [TESTED] N2 L:
// +В3В4/ИМЕНА=000046 +extra 00000
static const long long W_0425 = 222101363130328;
// N_GEN 0918 pchkz.lst:908 OBJECT 6240000066477730 [PROVED]
static const long long W_0426 = 141287244206417;
// N_GEN 0920 pchkz.lst:910 OBJECT 4010000000110521 [TESTED] N2 R:
// +ДИСП70/Е48П43=000521 +extra 10000
static const long long W_0427 = 100063233851402;
// N_GEN 0922 pchkz.lst:912 OBJECT 2660071140440012 [PROVED]
static const long long W_0428 = 187466766680064;
// N_GEN 0924 pchkz.lst:914 OBJECT 5250000202200000 [PROVED]
static const long long W_0429 = 204509834444800;
// N_GEN 0925 pchkz.lst:916 OBJECT 5640005002200000 [PROVED]
static const long long W_0430 = 97868445417472;
// N_GEN 0926 pchkz.lst:918 OBJECT 2620130573100000 [PROVED]
static const long long W_0431 = 693206974899;
// N_GEN 0928 pchkz.lst:920 OBJECT 0012054626600663 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0432 = 693206844106;
// N_GEN 0930 pchkz.lst:922 OBJECT 0012054626201312 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0433 = 9895620149248;
// N_GEN 0932 pchkz.lst:927 OBJECT 0220000073100000 [PROVED]
static const long long W_0434 = 101162284548096;
// N_GEN 0933 pchkz.lst:928 OBJECT 2700065602200000 [PROVED]
static const long long W_0435 = 240243967590839;
// N_GEN 0934 pchkz.lst:930 OBJECT 6650005026200667 [PROVED]
static const long long W_0436 = 244091595718616;
// N_GEN 0936 pchkz.lst:932 OBJECT 6740000066577730 [PROVED]
static const long long W_0437 = 88520657535411;
// N_GEN 0938 pchkz.lst:934 OBJECT 2410112226200663 [PROVED]
static const long long W_0438 = 257285726929610;
// N_GEN 0940 pchkz.lst:936 OBJECT 7240000027001312 [PROVED]
static const long long W_0439 = 141287244214386;
// N_GEN 0942 pchkz.lst:938 OBJECT 4010000000130162 [PROVED]
static const long long W_0440 = 2062126486097;
// N_GEN 0944 pchkz.lst:940 OBJECT 0036004024211121 [PROVED]
static const long long W_0441 = 211106257731584;
// N_GEN 0946 pchkz.lst:942 OBJECT 6000000140100000 [PROVED]
static const long long W_0442 = 619733704807;
// N_GEN 0948 pchkz.lst:944 OBJECT 0011011300360147 [PROVED]
static const long long W_0443 = 2199266557952;
// N_GEN 0950 pchkz.lst:946 OBJECT 0040001640100000 [PROVED]
static const long long W_0444 = 89139098682049;
// N_GEN 0952 pchkz.lst:948 OBJECT 2421112024001301 [PROVED]
static const long long W_0445 = 141287244206178;
// N_GEN 0954 pchkz.lst:950 OBJECT 4010000000110142 [PROVED]
static const long long W_0446 = 688844898755;
// N_GEN 0956 pchkz.lst:952 OBJECT 0012014226600703 [PROVED]
static const long long W_0447 = 141287244206154;
// N_GEN 0958 pchkz.lst:954 OBJECT 4010000000110112 [PROVED]
static const long long W_0448 = 2063335129539;
// N_GEN 0960 pchkz.lst:956 OBJECT 0036015026700703 [PROVED]
static const long long W_0449 = 88520328740865;
// N_GEN 0962 pchkz.lst:958 OBJECT 2410107660000001 [PROVED]
static const long long W_0450 = 554554687488;
// N_GEN 0964 pchkz.lst:960 OBJECT 0010043602200000 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0451 = 256186214568526;
// N_GEN 0965 pchkz.lst:962 OBJECT 7220000024151116 [PROVED]
static const long long W_0452 = 88866123939840;
// N_GEN 0967 pchkz.lst:964 OBJECT 2415130160000000 [PROVED]
static const long long W_0453 = 222651152498648;
// N_GEN 0969 pchkz.lst:966 OBJECT 6250000266477730 [PROVED]
static const long long W_0454 = 554554138737;
// N_GEN 0971 pchkz.lst:968 OBJECT 0010043600120161 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0455 = 97868529303552;
// N_GEN 0973 pchkz.lst:970 OBJECT 2620131273100000 [PROVED]
static const long long W_0456 = 82463355895808;
// N_GEN 0975 pchkz.lst:972 OBJECT 2257777702200000 [PROVED]
static const long long W_0457 = 141287244292184;
// N_GEN 0976 pchkz.lst:974 OBJECT 4010000000360130 [PROVED]
static const long long W_0458 = 620522242057;
// N_GEN 0978 pchkz.lst:976 OBJECT 0011017200400011 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0459 = 160872435089834;
// N_GEN 0980 pchkz.lst:978 OBJECT 4445001026200652 [PROVED]
static const long long W_0460 = 86311662813542;
// N_GEN 0982 pchkz.lst:980 OBJECT 2350000000100546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 00000
static const long long W_0461 = 97868529303552;
// N_GEN 0984 pchkz.lst:982 OBJECT 2620131273100000 [PROVED]
static const long long W_0462 = 88522511649102;
// N_GEN 0986 pchkz.lst:984 OBJECT 2410130067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0463 = 2336553435167;
// N_GEN 0988 pchkz.lst:986 OBJECT 0042000534000037 [TESTED] N2 R:
// +АВРАСП/ДЛЯПЧ=010037 -АВРАСП/АВРАСП=010000 +extra 00000
static const long long W_0464 = 9895604865731;
// N_GEN 0990 pchkz.lst:991 OBJECT 0220000000645303 [PROVED]
static const long long W_0465 = 98418802950144;
// N_GEN 0991 pchkz.lst:992 OBJECT 2630135162400000 [PROVED]
static const long long W_0466 = 101163224072192;
// N_GEN 0993 pchkz.lst:994 OBJECT 2700074602200000 [PROVED]
static const long long W_0467 = 88522511649102;
// N_GEN 0994 pchkz.lst:996 OBJECT 2410130067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0468 = 101163224072192;
// N_GEN 0996 pchkz.lst:998 OBJECT 2700074602200000 [PROVED]
static const long long W_0469 = 35030829056;
// N_GEN 0997 pchkz.lst:1000 OBJECT 0000405000004000 [PROVED]
static const long long W_0470 = 8388608;
// N_GEN 0999 pchkz.lst:1002 OBJECT 0000000040000000 [PROVED]
static const long long W_0471 = 274877920215038;
// N_GEN 1000 pchkz.lst:1003 OBJECT 7640000062477776 [PROVED]
static const long long W_0472 = 87973485412938;
// N_GEN 1002 pchkz.lst:1005 OBJECT 2400135426201112 [PROVED]
static const long long W_0473 = 211449869468123;
// N_GEN 1004 pchkz.lst:1007 OBJECT 6005000226700733 [PROVED]
static const long long W_0474 = 275427685564888;
// N_GEN 1006 pchkz.lst:1009 OBJECT 7650000127000730 [PROVED]
static const long long W_0475 = 88523252293680;
// N_GEN 1008 pchkz.lst:1011 OBJECT 2410135500360060 [PROVED]
static const long long W_0476 = 87973496459264;
// N_GEN 1010 pchkz.lst:1013 OBJECT 2400135500310000 [PROVED]
static const long long W_0477 = 100063582880339;
// N_GEN 1012 pchkz.lst:1015 OBJECT 2660073624001123 [PROVED]
static const long long W_0478 = 2336728320412;
// N_GEN 1014 pchkz.lst:1017 OBJECT 0042001767104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0479 = 88866854798061;
// N_GEN 1016 pchkz.lst:1019 OBJECT 2415135524001355 [PROVED]
static const long long W_0480 = 88523251777536;
// N_GEN 1018 pchkz.lst:1021 OBJECT 2410135476400000 [PROVED]
static const long long W_0481 = 97864467316736;
// N_GEN 1020 pchkz.lst:1023 OBJECT 2620073063700000 [PROVED]
static const long long W_0482 = 88523264491520;
// N_GEN 1022 pchkz.lst:1025 OBJECT 2410135557000000 [PROVED]
static const long long W_0483 = 549761843460;
// N_GEN 1024 pchkz.lst:1027 OBJECT 0010000027000404 [PROVED]
static const long long W_0484 = 88520322187661;
// N_GEN 1026 pchkz.lst:1029 OBJECT 2410107627000615 [PROVED]
static const long long W_0485 = 88519013564801;
// N_GEN 1028 pchkz.lst:1031 OBJECT 2410076027000601 [PROVED]
static const long long W_0486 = 97864836349952;
// N_GEN 1030 pchkz.lst:1033 OBJECT 2620075663500000 [PROVED]
static const long long W_0487 = 240243039600640;
// N_GEN 1032 pchkz.lst:1035 OBJECT 6647776102200000 [PROVED]
static const long long W_0488 = 97856615645199;
// N_GEN 1033 pchkz.lst:1037 OBJECT 2620000464100017 [PROVED]
static const long long W_0489 = 238594275934212;
// N_GEN 1035 pchkz.lst:1039 OBJECT 6620001704000004 [PROVED]
static const long long W_0490 = 97864736800768;
// N_GEN 1037 pchkz.lst:1041 OBJECT 2620075067700000 [PROVED]
static const long long W_0491 = 88510687084565;
// N_GEN 1039 pchkz.lst:1043 OBJECT 2410000004000025 [PROVED]
static const long long W_0492 = 88520098091130;
// N_GEN 1041 pchkz.lst:1045 OBJECT 2410106100110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0493 = 17592522178560;
// N_GEN 1043 pchkz.lst:1047 OBJECT 0400002402200000 [PROVED]
static const long long W_0494 = 123711339954433;
// N_GEN 1044 pchkz.lst:1049 OBJECT 3410171236200401 [TESTED] N2 L:
// +АВРАСП/Р=011712 -АВРАСП/АВРАСП=010000 +extra 00000
static const long long W_0495 = 239693535643982;
// N_GEN 1046 pchkz.lst:1051 OBJECT 6640000003004516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0496 = 824717618;
// N_GEN 1048 pchkz.lst:1053 OBJECT 0000006112030462 [PROVED]
static const long long W_0497 = 39720698515248;
// N_GEN 1049 pchkz.lst:1056 OBJECT 1102006210007460 [PROVED]
static const long long W_0498 = 40922684264226;
// N_GEN 1054 pchkz.lst:1061 OBJECT 1123401603607442 [PROVED]
static const long long W_0499 = 40888913378831;
// N_GEN 1055 pchkz.lst:1062 OBJECT 1123006112037017 [PROVED]
static const long long W_0500 = 1103925031212;
// N_GEN 1056 pchkz.lst:1063 OBJECT 0020040703630454 [PROVED]
static const long long W_0501 = 40746609352759;
// N_GEN 1060 pchkz.lst:1067 OBJECT 1120741713220067 [PROVED]
static const long long W_0502 = 15539765126176;
// N_GEN 1061 pchkz.lst:1068 OBJECT 0342104213422040 [PROVED]
static const long long W_0503 = 16557353541687;
// N_GEN 1062 pchkz.lst:1069 OBJECT 0360741713220067 [PROVED]
static const long long W_0504 = 15458395043854;
// N_GEN 1063 pchkz.lst:1070 OBJECT 0340746011234016 [PROVED]
static const long long W_0505 = 16557353348653;
// N_GEN 1064 pchkz.lst:1071 OBJECT 0360741712427055 [PROVED]
static const long long W_0506 = 15458395043854;
// N_GEN 1065 pchkz.lst:1072 OBJECT 0340746011234016 [PROVED]
static const long long W_0507 = 16557353348652;
// N_GEN 1066 pchkz.lst:1073 OBJECT 0360741712427054 [PROVED]
static const long long W_0508 = 15539999419406;
// N_GEN 1067 pchkz.lst:1074 OBJECT 0342106011226016 [PROVED]
static const long long W_0509 = 16750610490680;
// N_GEN 1068 pchkz.lst:1075 OBJECT 0363601614022470 [PROVED]
static const long long W_0510 = 15458594857506;
// N_GEN 1069 pchkz.lst:1076 OBJECT 0340747403421042 [PROVED]
static const long long W_0511 = 15457841983794;
// N_GEN 1070 pchkz.lst:1077 OBJECT 0340741713430462 [PROVED]
static const long long W_0512 = 15651568684559;
// N_GEN 1071 pchkz.lst:1078 OBJECT 0343605214207017 [PROVED]
static const long long W_0513 = 16557353611570;
// N_GEN 1072 pchkz.lst:1079 OBJECT 0360741713430462 [PROVED]
static const long long W_0514 = 15578520358415;
// N_GEN 1073 pchkz.lst:1080 OBJECT 0342545013007017 [PROVED]
static const long long W_0515 = 16557353611570;
// N_GEN 1074 pchkz.lst:1081 OBJECT 0360741713430462 [PROVED]
static const long long W_0516 = 15548404862479;
// N_GEN 1075 pchkz.lst:1082 OBJECT 0342204511407017 [PROVED]
static const long long W_0517 = 50788828062077;
// N_GEN 1076 pchkz.lst:1083 OBJECT 1343046203420575 [PROVED]
static const long long W_0518 = 137504152948516;
// N_GEN 1077 pchkz.lst:1084 OBJECT 3720745614207444 [PROVED]
static const long long W_0519 = 44191709145615;
// N_GEN 1078 pchkz.lst:1085 OBJECT 1203045710025017 [PROVED]
static const long long W_0520 = 16559164829223;
// N_GEN 1079 pchkz.lst:1086 OBJECT 0360757310627047 [PROVED]
static const long long W_0521 = 56140359540778;
// N_GEN 1080 pchkz.lst:1087 OBJECT 1460746214020052 [PROVED]
static const long long W_0522 = 55224943390757;
// N_GEN 1081 pchkz.lst:1088 OBJECT 1443501710430045 [PROVED]
static const long long W_0523 = 48439448909838;
// N_GEN 1082 pchkz.lst:1089 OBJECT 1300706011234016 [PROVED]
static const long long W_0524 = 16673603200291;
// N_GEN 1083 pchkz.lst:1090 OBJECT 0362504014422443 [PROVED]
static const long long W_0525 = 15458127720243;
// N_GEN 1084 pchkz.lst:1091 OBJECT 0340744015427463 [PROVED]
static const long long W_0526 = 16557352825615;
// N_GEN 1085 pchkz.lst:1092 OBJECT 0360741710431417 [PROVED]
static const long long W_0527 = 16557940941327;
// N_GEN 1086 pchkz.lst:1093 OBJECT 0360746214021017 [PROVED]
static const long long W_0528 = 16557353674767;
// N_GEN 1087 pchkz.lst:1094 OBJECT 0360741713624017 [PROVED]
static const long long W_0529 = 16557353675535;
// N_GEN 1088 pchkz.lst:1095 OBJECT 0360741713625417 [PROVED]
static const long long W_0530 = 16708046695439;
// N_GEN 1089 pchkz.lst:1096 OBJECT 0363104514026017 [PROVED]
static const long long W_0531 = 16557839290127;
// N_GEN 1090 pchkz.lst:1097 OBJECT 0360745410207417 [PROVED]
static const long long W_0532 = 16557839486735;
// N_GEN 1091 pchkz.lst:1098 OBJECT 0360745411007417 [PROVED]
static const long long W_0533 = 16557839945487;
// N_GEN 1092 pchkz.lst:1099 OBJECT 0360745412607417 [PROVED]
static const long long W_0534 = 51883945700909;
// N_GEN 1093 pchkz.lst:1100 OBJECT 1363005411627055 [PROVED]
static const long long W_0535 = 137967606112298;
// N_GEN 1094 pchkz.lst:1101 OBJECT 3727542611620052 [PROVED]
static const long long W_0536 = 35352415645215;
// N_GEN 1095 pchkz.lst:1102 OBJECT 1002344013227037 [PROVED]
static const long long W_0537 = 137611543580448;
// N_GEN 1096 pchkz.lst:1103 OBJECT 3722405713007440 [PROVED]
static const long long W_0538 = 0;
// N_GEN 1097 pchkz.lst:1104 OBJECT 0000000000000000 [PROVED]
static const long long W_0539 = 135330798841646;
// N_GEN 1098 pchkz.lst:1105 OBJECT 3661245014227456 [PROVED]
static const long long W_0540 = 47532590575135;
// N_GEN 1099 pchkz.lst:1106 OBJECT 1263541313227037 [PROVED]
static const long long W_0541 = 137503934652703;
// N_GEN 1100 pchkz.lst:1107 OBJECT 3720744113420437 [PROVED]
static const long long W_0542 = 16557351567360;
// N_GEN 1101 pchkz.lst:1108 OBJECT 0360741703600000 [PROVED]
static const long long W_0543 = 15393163706368;
// N_GEN 1102 pchkz.lst:1109 OBJECT 0340000003400000 [PROVED]
static const long long W_0544 = 16557350584320;
// N_GEN 1103 pchkz.lst:1110 OBJECT 0360741700000000 [PROVED]
static const long long W_0545 = 16492674416640;
// N_GEN 1104 pchkz.lst:1111 OBJECT 0360000000000000 [PROVED]
static const long long W_0546 = 13136560399;
// N_GEN 1105 pchkz.lst:1112 OBJECT 0000141700000417 [PROVED]
static const long long W_0547 = 16557098929935;
// N_GEN 1106 pchkz.lst:1113 OBJECT 0360740000007417 [PROVED]
static const long long W_0548 = 917504;
// N_GEN 1107 pchkz.lst:1114 OBJECT 0000000003400000 [PROVED]
static const long long W_0549 = 16557098926080;
// N_GEN 1108 pchkz.lst:1115 OBJECT 0360740000000000 [PROVED]
static const long long W_0550 = 66117465473043;
// N_GEN 1109 pchkz.lst:1116 OBJECT 1702105402600023 [PROVED]
static const long long W_0551 = 281474842492991;
// N_GEN 1110 pchkz.lst:1117 OBJECT 7777777000000077 [PROVED]
static const long long W_0552 = 549689688065;
// N_GEN 1111 pchkz.lst:1118 OBJECT 0007777403600001 [PROVED]
static const long long W_0553 = 8128;
// N_GEN 1112 pchkz.lst:1121 OBJECT 0000000000017700 [PROVED]
static const long long W_0554 = 2099200;
// N_GEN 1113 pchkz.lst:1122 OBJECT 0000000010004000 [PROVED]
static const long long W_0555 = 26004750862;
// N_GEN 1120 pchkz.lst:1129 OBJECT 0000301600201016 [PROVED]
static const long long W_0556 = 8830705405696;
// N_GEN 1121 pchkz.lst:1130 OBJECT 0200401703607400 [PROVED]
static const long long W_0557 = 15393163775759;
// N_GEN 1124 pchkz.lst:1133 OBJECT 0340000003607417 [PROVED]
static const long long W_0558 = 137967604535055;
// N_GEN 1128 pchkz.lst:1135 OBJECT 3727542603607417 [PROVED]
static const long long W_0559 = 0;
// N_GEN pchkz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0560 = 0;
// N_GEN pchkz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0561 = 16557353140224;
// N_GEN 1131 pchkz.lst:1138 OBJECT 0360741711600000 [PROVED]
static const long long W_0562 = 137503378968335;
// N_GEN 1132 pchkz.lst:1139 OBJECT 3720740003607417 [PROVED]
static const long long W_0563 = 16557353676324;
// N_GEN 1133 pchkz.lst:1140 OBJECT 0360741713627044 [PROVED]
static const long long W_0564 = 47438553952783;
// N_GEN 1134 pchkz.lst:1141 OBJECT 1262244612031017 [PROVED]
static const long long W_0565 = 56311940264719;
// N_GEN 1135 pchkz.lst:1142 OBJECT 1463344514431417 [PROVED]
static const long long W_0566 = 16557358651673;
// N_GEN 1136 pchkz.lst:1143 OBJECT 0360741736614431 [PROVED]
static const long long W_0567 = 0;
// N_GEN 1137 pchkz.lst:1144 OBJECT 0000000000000000 [PROVED]
static const long long W_0568 = 0;
// N_GEN pchkz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0569 = 27552467848975;
// N_GEN 1138 pchkz.lst:1145 OBJECT 0620741703607417 [PROVED]
static const long long W_0570 = 49637190935086;
// N_GEN 1139 pchkz.lst:1146 OBJECT 1322241710421056 [PROVED]
static const long long W_0571 = 39755060042511;
// N_GEN 1140 pchkz.lst:1147 OBJECT 1102406216655417 [PROVED]
static const long long W_0572 = 16802265366528;
// N_GEN 1141 pchkz.lst:1148 OBJECT 0364402503600000 [PROVED]
static const long long W_0573 = 252645135;
// N_GEN 1142 pchkz.lst:1149 OBJECT 0000001703607417 [PROVED]
static const long long W_0574 = 16557351571215;
// N_GEN 1143 pchkz.lst:1150 OBJECT 0360741703607417 [PROVED]
static const long long W_0575 = 917504;
// N_GEN 1144 pchkz.lst:1151 OBJECT 0000000003400000 [PROVED]
static const long long W_0576 = 15393163775759;
// N_GEN 1145 pchkz.lst:1152 OBJECT 0340000003607417 [PROVED]
static const long long W_0577 = 31247;
// N_GEN 1146 pchkz.lst:1153 OBJECT 0000000000075017 [PROVED]
static const long long W_0578 = 3871;
// N_GEN 1147 pchkz.lst:1154 OBJECT 0000000000007437 [PROVED]
static const long long W_0579 = 6431;
// N_GEN 1148 pchkz.lst:1155 OBJECT 0000000000014437 [PROVED]
static const long long W_0580 = 16492677631775;
// N_GEN 1149 pchkz.lst:1156 OBJECT 0360000014207437 [PROVED]
static const long long W_0581 = 301989907;
// N_GEN 1150 pchkz.lst:1157 OBJECT 0000002200000023 [PROVED]
static const long long W_0582 = 12094627905549;
// N_GEN 1151 pchkz.lst:1158 OBJECT 0260000000000015 [PROVED]
static const long long W_0583 = 10995119492877;
// N_GEN 1152 pchkz.lst:1159 OBJECT 0240000014207415 [PROVED]
static const long long W_0584 = 7726646626048;
// N_GEN 1153 pchkz.lst:1160 OBJECT 0160340001603400 [PROVED]
static const long long W_0585 = 4412868352;
// N_GEN 1154 pchkz.lst:1161 OBJECT 0000040701603400 [PROVED]
static const long long W_0586 = 180000;
// N_GEN 1155 pchkz.lst:1162 OBJECT 0000000000537440 [PROVED]
static const long long W_0587 = 3000;
// N_GEN 1156 pchkz.lst:1163 OBJECT 0000000000005670 [PROVED]
static const long long W_0588 = 50;
// N_GEN 1157 pchkz.lst:1164 OBJECT 0000000000000062 [PROVED]
static const long long W_0589 = 1099494916095;
// N_GEN 1158 pchkz.lst:1165 OBJECT 0017777700177777 [PROVED]
static const long long W_0590 = 16557619019786;
// N_GEN 1159 pchkz.lst:1166 OBJECT 0360743700000012 [PROVED]
static const long long W_0591 = 16600568692746;
// N_GEN 1160 pchkz.lst:1167 OBJECT 0361443700000012 [PROVED]
static const long long W_0592 = 460544;
// N_GEN 1161 pchkz.lst:1168 OBJECT 0000000001603400 [PROVED]
static const long long W_0593 = 1129694299911;
// N_GEN 1162 pchkz.lst:1169 OBJECT 0020340701603407 [PROVED]
static const long long W_0594 = 99;
// N_GEN 1163 pchkz.lst:1170 OBJECT 0000000000000143 [PROVED]
static const long long W_0595 = 0;
// N_GEN 1164 pchkz.lst:1171 OBJECT 0000000000000000 [PROVED]
static const long long W_0596 = 0;
// N_GEN 1165 pchkz.lst:1172 OBJECT 0000000000000000 [PROVED]
static const long long W_0597 = 0;
// N_GEN 1166 pchkz.lst:1173 OBJECT 0000000000000000 [PROVED]
static const long long W_0598 = 140737488355428;
// N_GEN 1167 pchkz.lst:1174 OBJECT 4000000000000144 [PROVED]
static const long long W_0599 = 6576799744;
// N_GEN 1168 pchkz.lst:1175 OBJECT 0000061000400000 [PROVED]
static const long long W_0600 = 0;
// N_GEN 1169 pchkz.lst:1176 OBJECT 0000000000000000 [PROVED]
static const long long W_0601 = 176471784153123;
// N_GEN 1170 pchkz.lst:1177 OBJECT 5010001200360043 [PROVED]
static const long long W_0602 = 620897173913;
// N_GEN 1172 pchkz.lst:1179 OBJECT 0011022026600631 [TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0603 = 87973473320965;
// N_GEN 1174 pchkz.lst:1181 OBJECT 2400135350100005 [PROVED]
static const long long W_0604 = 2062574457939;
// N_GEN 1176 pchkz.lst:1183 OBJECT 0036007301112123 [TESTED] N2 R:
// +КИТ/Е1П25=072123 +extra 10000
static const long long W_0605 = 87973484856047;
// N_GEN 1178 pchkz.lst:1187 OBJECT 2400135424101357 [PROVED]
static const long long W_0606 = 89001755250752;
// N_GEN 1180 pchkz.lst:1189 OBJECT 2417112600310100 [PROVED]
static const long long W_0607 = 87973540429835;
// N_GEN 1182 pchkz.lst:1191 OBJECT 2400135750100013 [PROVED]
static const long long W_0608 = 2062943293797;
// N_GEN 1184 pchkz.lst:1193 OBJECT 0036012100110545 [TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0609 = 100065847804645;
// N_GEN 1186 pchkz.lst:1195 OBJECT 2660114524001345 [PROVED]
static const long long W_0610 = 550885753573;
// N_GEN 1188 pchkz.lst:1197 OBJECT 0010010326301345 [PROVED]
static const long long W_0611 = 2062260671204;
// N_GEN 1190 pchkz.lst:1199 OBJECT 0036005024111344 [PROVED]
static const long long W_0612 = 100615682850816;
// N_GEN 1192 pchkz.lst:1201 OBJECT 2670115202200000 [PROVED]
static const long long W_0613 = 88523240656933;
// N_GEN 1194 pchkz.lst:1204 OBJECT 2410135424050045 [PROVED]
static const long long W_0614 = 100615637172820;
// N_GEN 1196 pchkz.lst:1206 OBJECT 2670114724001124 [PROVED]
static const long long W_0615 = 88523290988569;
// N_GEN 1199 pchkz.lst:1209 OBJECT 2410135724050031 [PROVED]
static const long long W_0616 = 100615721058901;
// N_GEN 1201 pchkz.lst:1211 OBJECT 2670115424001125 [PROVED]
static const long long W_0617 = 101165472219136;
// N_GEN 1203 pchkz.lst:1213 OBJECT 2700115402200000 [PROVED]
static const long long W_0618 = 88523240637012;
// N_GEN 1204 pchkz.lst:1215 OBJECT 2410135424001124 [PROVED]
static const long long W_0619 = 88523290968661;
// N_GEN 1206 pchkz.lst:1217 OBJECT 2410135724001125 [PROVED]
static const long long W_0620 = 549770266958;
// N_GEN 1208 pchkz.lst:1219 OBJECT 0010000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0621 = 10995166732344;
// N_GEN 1210 pchkz.lst:1221 OBJECT 0240000300360070 [PROVED]
static const long long W_0622 = 2199090487358;
// N_GEN 1212 pchkz.lst:1223 OBJECT 0040000400360076 [PROVED]
static const long long W_0623 = 88864333017478;
// N_GEN 1214 pchkz.lst:1225 OBJECT 2415112700130606 [TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0624 = 87971012053630;
// N_GEN 1216 pchkz.lst:1227 OBJECT 2400113073105176 [TESTED] N2 R:
// +ДИСП70/ФИЗОБМ=005176 +extra 00000
static const long long W_0625 = 10995171885803;
// N_GEN 1218 pchkz.lst:1229 OBJECT 0240000324101353 [PROVED]
static const long long W_0626 = 1307649900552;
// N_GEN 1221 pchkz.lst:1232 OBJECT 0023016600400010 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0627 = 143211582488643;
// N_GEN 1223 pchkz.lst:1234 OBJECT 4044001340100103 [PROVED]
static const long long W_0628 = 88660663534201;
// N_GEN 1225 pchkz.lst:1236 OBJECT 2412135326601171 [PROVED]
static const long long W_0629 = 87973462880374;
// N_GEN 1227 pchkz.lst:1238 OBJECT 2400135300230166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0630 = 2199219372099;
// N_GEN 1229 pchkz.lst:1240 OBJECT 0040001354100103 [PROVED]
static const long long W_0631 = 88660663534201;
// N_GEN 1231 pchkz.lst:1242 OBJECT 2412135326601171 [PROVED]
static const long long W_0632 = 204509196910592;
// N_GEN 1233 pchkz.lst:1244 OBJECT 5640000202200000 [PROVED]
static const long long W_0633 = 203409656414931;
// N_GEN 1234 pchkz.lst:1246 OBJECT 5620000024101323 [PROVED]
static const long long W_0634 = 87962700808192;
// N_GEN 1236 pchkz.lst:1248 OBJECT 2400015142200000 [PROVED]
static const long long W_0635 = 88522821206131;
// N_GEN 1238 pchkz.lst:1252 OBJECT 2410132324000163 [PROVED]
static const long long W_0636 = 549761056792;
// N_GEN 1240 pchkz.lst:1254 OBJECT 0010000024000030 [PROVED]
static const long long W_0637 = 87961321341679;
// N_GEN 1242 pchkz.lst:1256 OBJECT 2400002724001357 [PROVED]
static const long long W_0638 = 87961304596517;
// N_GEN 1244 pchkz.lst:1258 OBJECT 2400002624100045 [PROVED]
static const long long W_0639 = 150633098248214;
// N_GEN 1246 pchkz.lst:1260 OBJECT 4220000024000026 [PROVED]
static const long long W_0640 = 222650869870592;
// N_GEN 1249 pchkz.lst:1263 OBJECT 6247776200370000 [PROVED]
static const long long W_0641 = 221002077339668;
// N_GEN 1251 pchkz.lst:1265 OBJECT 6220001624100024 [PROVED]
static const long long W_0642 = 100066396262531;
// N_GEN 1253 pchkz.lst:1267 OBJECT 2660120600150203 [TESTED] N2 R:
// +ДИСП70/ЭК9=000203 +extra 50000
static const long long W_0643 = 824646893582;
// N_GEN 1255 pchkz.lst:1269 OBJECT 0014000062200016 [PROVED]
static const long long W_0644 = 71406755774501;
// N_GEN 1257 pchkz.lst:1271 OBJECT 2017065624000045 [PROVED]
static const long long W_0645 = 221002076320198;
// N_GEN 1259 pchkz.lst:1273 OBJECT 6220001620170706 [PROVED]
static const long long W_0646 = 88248413061871;
// N_GEN 1261 pchkz.lst:1275 OBJECT 2404135724001357 [PROVED]
static const long long W_0647 = 97867302666240;
// N_GEN 1263 pchkz.lst:1277 OBJECT 2620120163700000 [PROVED]
static const long long W_0648 = 71407052648451;
// N_GEN 1265 pchkz.lst:1279 OBJECT 2017070000370003 [PROVED]
static const long long W_0649 = 88248161440474;
// N_GEN 1267 pchkz.lst:1281 OBJECT 2404134024111332 [PROVED]
static const long long W_0650 = 9895619103132;
// N_GEN 1269 pchkz.lst:1284 OBJECT 0220000067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0651 = 87961578274820;
// N_GEN 1270 pchkz.lst:1285 OBJECT 2400004650100004 [PROVED]
static const long long W_0652 = 71475386245224;
// N_GEN 1272 pchkz.lst:1287 OBJECT 2020065100360150 [PROVED]
static const long long W_0653 = 9895619103140;
// N_GEN 1277 pchkz.lst:1293 OBJECT 0220000067104644 [TESTED] N2 R:
// +ДИСП70/ИЗ10В8=004644 +extra 00000
static const long long W_0654 = 2062624620555;
// N_GEN 1278 pchkz.lst:1294 OBJECT 0036007600400013 [PROVED]
static const long long W_0655 = 72911560933388;
// N_GEN 1280 pchkz.lst:1296 OBJECT 2045001354100014 [PROVED]
static const long long W_0656 = 642773987925;
// N_GEN 1282 pchkz.lst:1298 OBJECT 0011265024131125 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0657 = 895556313820;
// N_GEN 1284 pchkz.lst:1300 OBJECT 0015020324161334 [TESTED] N2 L:
// +ДИСП70/ЭК9=000203 +extra 50000
static const long long W_0658 = 277075760552;
// N_GEN 1286 pchkz.lst:1302 OBJECT 0004020300112650 [TESTED] N2 L:
// +ДИСП70/ЭК9=000203 +extra 40000
static const long long W_0659 = 9895619103132;
// N_GEN 1288 pchkz.lst:1305 OBJECT 0220000067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0660 = 88863432245329;
// N_GEN 1289 pchkz.lst:1306 OBJECT 2415104124000121 [PROVED]
static const long long W_0661 = 150633104572429;
// N_GEN 1291 pchkz.lst:1308 OBJECT 4220000054100015 [PROVED]
static const long long W_0662 = 88245816328192;
// N_GEN 1293 pchkz.lst:1310 OBJECT 2404112442200000 [PROVED]
static const long long W_0663 = 193514274717694;
// N_GEN 1295 pchkz.lst:1312 OBJECT 5400001546477776 [PROVED]
static const long long W_0664 = 81363861045248;
// N_GEN 1297 pchkz.lst:1316 OBJECT 2240000002200000 [PROVED]
static const long long W_0665 = 274877916971010;
// N_GEN 1298 pchkz.lst:1318 OBJECT 7640000046200002 [PROVED]
static const long long W_0666 = 194064025686754;
// N_GEN 1300 pchkz.lst:1320 OBJECT 5410001524111342 [PROVED]
static const long long W_0667 = 87973551952458;
// N_GEN 1302 pchkz.lst:1322 OBJECT 2400136024051112 [PROVED]
static const long long W_0668 = 100616571092993;
// N_GEN 1304 pchkz.lst:1324 OBJECT 2670123676500001 [PROVED]
static const long long W_0669 = 101166260748288;
// N_GEN 1306 pchkz.lst:1326 OBJECT 2700123302200000 [PROVED]
static const long long W_0670 = 2336728320412;
// N_GEN 1307 pchkz.lst:1328 OBJECT 0042001767104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0671 = 88863431786496;
// N_GEN 1309 pchkz.lst:1330 OBJECT 2415104122200000 [PROVED]
static const long long W_0672 = 87962272006144;
// N_GEN 1311 pchkz.lst:1332 OBJECT 2400011776400000 [PROVED]
static const long long W_0673 = 222651087986699;
// N_GEN 1313 pchkz.lst:1334 OBJECT 6247777700420013 [PROVED]
static const long long W_0674 = 87973468078832;
// N_GEN 1315 pchkz.lst:1336 OBJECT 2400135324101360 [PROVED]
static const long long W_0675 = 97864466071552;
// N_GEN 1317 pchkz.lst:1338 OBJECT 2620073057100000 [PROVED]
static const long long W_0676 = 2062394921549;
// N_GEN 1319 pchkz.lst:1340 OBJECT 0036006024211115 [PROVED]
static const long long W_0677 = 88863398232064;
// N_GEN 1321 pchkz.lst:1342 OBJECT 2415103722200000 [PROVED]
static const long long W_0678 = 87962277314558;
// N_GEN 1323 pchkz.lst:1344 OBJECT 2400012022577776 [PROVED]
static const long long W_0679 = 88523218747403;
// N_GEN 1325 pchkz.lst:1346 OBJECT 2410135300400013 [PROVED]
static const long long W_0680 = 97867702173696;
// N_GEN 1327 pchkz.lst:1348 OBJECT 2620123147700000 [PROVED]
static const long long W_0681 = 88523296210961;
// N_GEN 1329 pchkz.lst:1350 OBJECT 2410135750000021 [PROVED]
static const long long W_0682 = 88520766818638;
// N_GEN 1331 pchkz.lst:1352 OBJECT 2410113067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0683 = 101161932226560;
// N_GEN 1333 pchkz.lst:1354 OBJECT 2700063102200000 [PROVED]
static const long long W_0684 = 18142327857238;
// N_GEN 1334 pchkz.lst:1356 OBJECT 0410002700360126 [PROVED]
static const long long W_0685 = 621030670361;
// N_GEN 1336 pchkz.lst:1358 OBJECT 0011023024000031 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0686 = 100057941573695;
// N_GEN 1338 pchkz.lst:1360 OBJECT 2660021604100077 [TESTED] N2 R:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0687 = 88660523389080;
// N_GEN 1340 pchkz.lst:1362 OBJECT 2412134300110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0688 = 100057941573698;
// N_GEN 1342 pchkz.lst:1364 OBJECT 2660021604100102 [TESTED] N2 R:
// +ДИСП70/ЗОНЫ=000102 +extra 00000
static const long long W_0689 = 619689246862;
// N_GEN 1344 pchkz.lst:1366 OBJECT 0011011026700216 [PROVED]
static const long long W_0690 = 176471817884712;
// N_GEN 1346 pchkz.lst:1368 OBJECT 5010001401112050 [TESTED] N2 R:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0691 = 88854713335820;
// N_GEN 1348 pchkz.lst:1370 OBJECT 2415003150000014 [PROVED]
static const long long W_0692 = 101157503041536;
// N_GEN 1350 pchkz.lst:1372 OBJECT 2700022102200000 [PROVED]
static const long long W_0693 = 18142327857238;
// N_GEN 1351 pchkz.lst:1374 OBJECT 0410002700360126 [PROVED]
static const long long W_0694 = 621030671084;
// N_GEN 1353 pchkz.lst:1376 OBJECT 0011023024001354 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0695 = 100057991905343;
// N_GEN 1355 pchkz.lst:1378 OBJECT 2660022104100077 [TESTED] N2 R:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0696 = 88660523389080;
// N_GEN 1357 pchkz.lst:1382 OBJECT 2412134300110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0697 = 100057991905346;
// N_GEN 1359 pchkz.lst:1384 OBJECT 2660022104100102 [TESTED] N2 R:
// +ДИСП70/ЗОНЫ=000102 +extra 00000
static const long long W_0698 = 619689214097;
// N_GEN 1361 pchkz.lst:1386 OBJECT 0011011026600221 [PROVED]
static const long long W_0699 = 2130364629004;
// N_GEN 1363 pchkz.lst:1388 OBJECT 0037000350100014 [PROVED]
static const long long W_0700 = 5047044821740;
// N_GEN 1365 pchkz.lst:1390 OBJECT 0111343324051354 [TESTED] N2 L:
// +ДИСКИ/Е16П1=073433 +extra 10000
static const long long W_0701 = 87973473320972;
// N_GEN 1367 pchkz.lst:1392 OBJECT 2400135350100014 [PROVED]
static const long long W_0702 = 5034378056427;
// N_GEN 1369 pchkz.lst:1394 OBJECT 0111205024151353 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0703 = 175922067800209;
// N_GEN 1371 pchkz.lst:1396 OBJECT 5000001427000221 [PROVED]
static const long long W_0704 = 0;
// N_GEN pchkz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0705 = 0;
// N_GEN pchkz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0706 = 14;
// N_GEN 1375 pchkz.lst:1400 OBJECT 0000000000000016 [PROVED]
static const long long W_0707 = 35030829096;
// N_GEN 1376 pchkz.lst:1401 OBJECT 0000405000004050 [PROVED]
static const long long W_0708 = 8388608;
// N_GEN 1378 pchkz.lst:1403 OBJECT 0000000040000000 [PROVED]
static const long long W_0709 = 176471627915328;
// N_GEN 1380 pchkz.lst:1405 OBJECT 5010000054360100 [PROVED]
static const long long W_0710 = 624487367369;
// N_GEN 1382 pchkz.lst:1407 OBJECT 0011054626201311 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0711 = 209456976265217;
// N_GEN 1384 pchkz.lst:1409 OBJECT 5750000052500001 [PROVED]
static const long long W_0712 = 204509849321472;
// N_GEN 1386 pchkz.lst:1411 OBJECT 5640005073000000 [PROVED]
static const long long W_0713 = 205608555642880;
// N_GEN 1388 pchkz.lst:1413 OBJECT 5657777073000000 [PROVED]
static const long long W_0714 = 230761081864897;
// N_GEN 1391 pchkz.lst:1416 OBJECT 6436010024001301 [PROVED]
static const long long W_0715 = 555775811648;
// N_GEN 1393 pchkz.lst:1418 OBJECT 0010054664360100 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 00000
static const long long W_0716 = 211724720447488;
// N_GEN 1395 pchkz.lst:1420 OBJECT 6011000060120000 [PROVED]
static const long long W_0717 = 88866123939840;
// N_GEN 1397 pchkz.lst:1422 OBJECT 2415130160000000 [PROVED]
static const long long W_0718 = 97868629049344;
// N_GEN 1399 pchkz.lst:1424 OBJECT 2620132067500000 [PROVED]
static const long long W_0719 = 222651135721424;
// N_GEN 1401 pchkz.lst:1426 OBJECT 6250000166477720 [PROVED]
static const long long W_0720 = 240243440353280;
// N_GEN 1403 pchkz.lst:1428 OBJECT 6650001073000000 [PROVED]
static const long long W_0721 = 117440768;
// N_GEN 1405 pchkz.lst:1430 OBJECT 0000000700000400 [PROVED]
static const long long W_0722 = 16557099646991;
// N_GEN 1406 pchkz.lst:1431 OBJECT 0360740002600017 [PROVED]
static const long long W_0723 = 16647916490255;
// N_GEN 1407 pchkz.lst:1432 OBJECT 0362204511407017 [PROVED]
static const long long W_0724 = 16678031986191;
// N_GEN 1408 pchkz.lst:1433 OBJECT 0362545013007017 [PROVED]
static const long long W_0725 = 16751080312335;
// N_GEN 1409 pchkz.lst:1434 OBJECT 0363605214207017 [PROVED]
static const long long W_0726 = 137072449566755;
// N_GEN 1410 pchkz.lst:1435 OBJECT 3712525252434043 [PROVED]
static const long long W_0727 = 1056964608;
// N_GEN 1411 pchkz.lst:1436 OBJECT 0000007700000000 [PROVED]
static const long long W_0728 = 2097151;
// N_GEN 1412 pchkz.lst:1437 OBJECT 0000000007777777 [PROVED]
static const long long W_0729 = 2684354560;
// N_GEN 1413 pchkz.lst:1438 OBJECT 0000024000000000 [PROVED]
static const long long W_0730 = 4294967295;
// N_GEN 1414 pchkz.lst:1439 OBJECT 0000037777777777 [PROVED]
static const long long W_0731 = 281474439839744;
// N_GEN 1415 pchkz.lst:1440 OBJECT 7777774000000000 [PROVED]
static const long long W_0732 = 156989644603392;
// N_GEN 1416 pchkz.lst:1441 OBJECT 4354400000000000 [PROVED]
static const long long W_0733 = 140737488355568;
// N_GEN 1417 pchkz.lst:1442 OBJECT 4000000000000360 [PROVED]
static const long long W_0734 = 145795241843098;
// N_GEN 1418 pchkz.lst:1443 OBJECT 4111463146314632 [PROVED]
static const long long W_0735 = 4932632576;
// N_GEN 1419 pchkz.lst:1446 OBJECT 0000044600400000 [PROVED]
static const long long W_0736 = 229248174391296;
// N_GEN 1420 pchkz.lst:1447 OBJECT 6410000000000000 [PROVED]
static const long long W_0737 = 281406274011135;
// N_GEN 1421 pchkz.lst:1448 OBJECT 7777000077777777 [PROVED]
static const long long W_0738 = 1073741823;
// N_GEN 1422 pchkz.lst:1449 OBJECT 0000007777777777 [PROVED]
static const long long W_0739 = 2066;
// N_GEN 1423 pchkz.lst:1450 OBJECT 0000000000004022 [PROVED]
static const long long W_0740 = 8813281280064;
// N_GEN 1424 pchkz.lst:1451 OBJECT 0200200040000100 [PROVED]
static const long long W_0741 = 0;
// N_GEN pchkz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0742 = 0;
// N_GEN pchkz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0743 = 1016;
// N_GEN 1427 pchkz.lst:1454 OBJECT 0000000000001770 [PROVED]
static const long long W_0744 = 68585390080;
// N_GEN 1428 pchkz.lst:1455 OBJECT 0000777000400000 [PROVED]
static const long long W_0745 = 0;
// N_GEN pchkz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0746 = 0;
// N_GEN pchkz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0747 = 0;
// N_GEN pchkz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0748 = 0;
// N_GEN pchkz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0749 = 0;
// N_GEN pchkz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0750 = 0;
// N_GEN pchkz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0751 = 0;
// N_GEN pchkz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0752 = 0;
// N_GEN pchkz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0753 = 0;
// N_GEN pchkz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0754 = 0;
// N_GEN pchkz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0755 = 0;
// N_GEN pchkz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0756 = 0;
// N_GEN pchkz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0757 = 0;
// N_GEN pchkz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0758 = 0;
// N_GEN pchkz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0759 = 0;
// N_GEN pchkz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0760 = 16492675334144;
// N_GEN pchkz.lst:0 OBJECT 0360000003400000 [PROVED]
static const long long W_0761 = 16557354797071;
// N_GEN pchkz.lst:0 OBJECT 0360741720044017 [PROVED]
static const long long W_0762 = 137489745664;
// N_GEN pchkz.lst:0 OBJECT 0002000301603400 [PROVED]
static const long long W_0763 = 16492674416655;
// N_GEN pchkz.lst:0 OBJECT 0360000000000017 [PROVED]
static const long long W_0764 = 154790621347840;
// N_GEN pchkz.lst:0 OBJECT 4314400000000000 [PROVED]
static const long long W_0765 = 1799;
// N_GEN pchkz.lst:0 OBJECT 0000000000003407 [PROVED]
static const long long W_0766 = 7726646165504;
// N_GEN pchkz.lst:0 OBJECT 0160340000000000 [PROVED]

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
    if (!strcmp(tok, ")")) return 0x13;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "+^")) return 0x8a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, "=^")) return 0x95;
    if (!strcmp(tok, ">")) return 0x1e;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "G")) return 0x41;
    if (!strcmp(tok, "R")) return 0x47;
    if (!strcmp(tok, "¬")) return 0x53;
    if (!strcmp(tok, "×^")) return 0x94;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "И^")) return 0xa8;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "С")) return 0x31;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "≠^")) return 0x9c;
    if (!strcmp(tok, "⊃")) return 0x52;
    if (!strcmp(tok, "⊃^")) return 0xd2;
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
    // FROM-LST/N2 tags are generated metadata; REF is the byte gate.
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST pchkz.lst:25 N_GEN 0084 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST pchkz.lst:26 N_GEN 0085 КОМАНДА 05 000 1351 11351 ЗП ЗМ14
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001424001351
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST pchkz.lst:27 N_GEN 0086 КОМАНДА 00 010 0000 СЧ 0 ДАЙ ЛИСТ
// GENERATED/FROM-LST pchkz.lst:28 N_GEN 0087 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ДАЙ БУФЕР
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000067104516
    // TEXT _ 0^ _ "^ 9^ ⩽
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST pchkz.lst:29 N_GEN 0088 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST pchkz.lst:30 N_GEN 0089 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007002400003
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST pchkz.lst:31 N_GEN 0090 КОМАНДА 00 040 0010 УИ М10 БАЗА
// М.К.
// GENERATED/FROM-LST pchkz.lst:32 N_GEN 0091 КОМАНДА 05 044 0012 УИИ М12(М5)
// БАЗА ПЧКЗ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001024440012
    // TEXT 2 _ 8 ⊃ F +
    emit_text_word(TEXT_01, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST pchkz.lst:33 N_GEN 0092 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST pchkz.lst:34 N_GEN 0093 КОМАНДА 05 000 1352 11352 ЗП
// КУС15З КУС15З := АДР БУФ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007624001352
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST pchkz.lst:35 N_GEN 0094 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST pchkz.lst:36 N_GEN 0095 КОМАНДА 00 036 0121  СДА   64+17
// GENERATED/FROM-LST/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110210300360121
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST pchkz.lst:37 N_GEN 0096 КОМАНДА 05 26 00007 10007 ПО ЧТМК
// GENERATED/FROM-LST pchkz.lst:38 N_GEN 0097 КОМАНДА 00 010 0140  СЧ    Е19
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660000700100140
    emit_word(W_0006, f);
    // === SECTION: ЧТМК ===
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST pchkz.lst:39 N_GEN 0098 КОМАНДА 05 015 1352 11352 ЧТМК ИЛИ
// КУС15З
// GENERATED/FROM-LST pchkz.lst:40 N_GEN 0099 КОМАНДА 00 015 0000  ИЛИ   МАЛКАТ
// GENERATED/FROM-LST/N2 R: +ДИСП70/МАЛКАТ=003104 +extra 50000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2415135200153104
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST pchkz.lst:42 N_GEN 0100 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТ.КАТАЛ.ЗАДАЧ ДЛЯ ПЛАНИРОВ.
// GENERATED/FROM-LST/N2 R: +ДИСП70/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST pchkz.lst:43 N_GEN 0101 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST pchkz.lst:44 N_GEN 0102 КОМАНДА 06 044 0015  УИИ   М15(М6)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000330440015
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST pchkz.lst:45 N_GEN 0103 КОМАНДА 15 25 00001  СЛИА  1(М15)
// GENERATED/FROM-LST pchkz.lst:46 N_GEN 0104 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6650000100420015
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST pchkz.lst:47 N_GEN 0105 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST pchkz.lst:48 N_GEN 0106 КОМАНДА 00 006 0161  ВЧОБ  Е2
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010400060161
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST pchkz.lst:49 N_GEN 0107 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST pchkz.lst:50 N_GEN 0108 КОМАНДА 00 040 0016 УИ М16 А
// СЕКТОРА
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007000400016
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST pchkz.lst:51 N_GEN 0109 КОМАНДА 10 045 0016 СЛИ М16(М10)
// GENERATED/FROM-LST pchkz.lst:52 N_GEN 0110 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4045001600420015
    // TEXT 2^ ∨ . 2 А ,
    emit_text_word(TEXT_02, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST pchkz.lst:53 N_GEN 0111 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST pchkz.lst:54 N_GEN 0112 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011043600400015
    // TEXT _ ↑^ > 2 _ ,
    emit_text_word(TEXT_03, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST pchkz.lst:55 N_GEN 0113 КОМАНДА 15 045 0016 СЛИ М16(М15)
// GENERATED/FROM-LST pchkz.lst:56 N_GEN 0114 КОМАНДА 16 010 0000 СЧ СТПМК(М16)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6445001670100000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST pchkz.lst:57 N_GEN 0115 КОМАНДА 05 015 1061 11061 ИЛИ СТП
// GENERATED/FROM-LST pchkz.lst:58 N_GEN 0116 КОМАНДА 05 000 1061 11061 ЗП СТП
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415106124001061
    // TEXT ∨ ⊃^ С ∨ 2 С
    emit_text_word(TEXT_04, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST pchkz.lst:59 N_GEN 0117 КОМАНДА 16 010 0040  СЧ    ИН(М16)
// GENERATED/FROM-LST pchkz.lst:60 N_GEN 0118 КОМАНДА 05 000 0000 10000 ЗП
// ССЫЛКА
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010004024000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST pchkz.lst:61 N_GEN 0119 КОМАНДА 16 010 0240 СЧ ТЕР(М16)
// GENERATED/FROM-LST pchkz.lst:62 N_GEN 0120 КОМАНДА 05 000 0001 10001 ЗП
// КЗ4-39
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010024024000001
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST pchkz.lst:63 N_GEN 0121 КОМАНДА 16 010 0140 СЧ ФИО(М16)
// GENERATED/FROM-LST pchkz.lst:64 N_GEN 0122 КОМАНДА 05 000 1067 11067 ЗП ФИОК
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010014024001067
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST pchkz.lst:66 N_GEN 0124 КОМАНДА 16 010 0160 СЧ ФИО1(М16)
// GENERATED/FROM-LST pchkz.lst:67 N_GEN 0125 КОМАНДА 05 000 1070 11070 ЗП
// ФИОК+1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010016024001070
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST pchkz.lst:68 N_GEN 0126 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST pchkz.lst:69 N_GEN 0127 КОМАНДА 06 012 0103  НТЖ   Е48(М6)
// GENERATED/FROM-LST/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110210330120103
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST pchkz.lst:70 N_GEN 0128 КОМАНДА 05 000 1354 11354 ЗП РЯ2
// GENERATED/FROM-LST pchkz.lst:71 N_GEN 0129 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400135400100000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST pchkz.lst:72 N_GEN 0130 КОМАНДА 16 24 77761 УИА -15(М16)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7247776102200000
    emit_word(W_0023, f);
    // === SECTION: G10030 ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST pchkz.lst:74 N_GEN 0131 КОМАНДА 05 22 00004 10004 G10030
// МОДА СТАТЗ
// GENERATED/FROM-LST pchkz.lst:75 N_GEN 0132 КОМАНДА 16 000 0017  ЗП    15(М16)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620000470000017
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST pchkz.lst:76 N_GEN 0133 КОМАНДА 05 22 00030 10030 МОДА
// G10030
// GENERATED/FROM-LST pchkz.lst:77 N_GEN 0134 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620003073700000
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST pchkz.lst:78 N_GEN 0135 КОМАНДА 16 24 0000 УИА -МЧПЗ(М16)
// GENERATED/FROM-LST/N2 L: -ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7247772202200000
    emit_word(W_0026, f);
    // === SECTION: СУМКОМ ===
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST pchkz.lst:82 N_GEN 0136 КОМАНДА 05 010 1354 11354 СУМКОМ
// СЧ РЯ2
// GENERATED/FROM-LST pchkz.lst:83 N_GEN 0137 КОМАНДА 16+011 0116 И
// Е48+НПЗ+МЧПЗ(М16)
// GENERATED/FROM-LST/N2 R: NO ADDRESS for ДИСП70/НПЗ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410135470110161
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST pchkz.lst:84 N_GEN 0138 КОМАНДА 05 26 00060 10060 ПО
// СУМКО2
// GENERATED/FROM-LST pchkz.lst:85 N_GEN 0139 КОМАНДА 05 012 1354 11354 НТЖ РЯ2
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660006024121354
    emit_word(W_0028, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST pchkz.lst:86 N_GEN 0140 КОМАНДА 05 000 1354 11354 ЗП РЯ2
// GENERATED/FROM-LST pchkz.lst:87 N_GEN 0141 КОМАНДА 16+23 0116 МОД
// ТУСП+НПЗ+МЧПЗ(М16)
// GENERATED/FROM-LST/N2 R: NO ADDRESS for ДИСП70/НПЗ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400135472302301
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST pchkz.lst:88 N_GEN 0142 КОМАНДА 15 24 00000 УИА (М15) АИПЗ
// GENERATED/FROM-LST pchkz.lst:89 N_GEN 0143 КОМАНДА 15 010 0027  СЧ    23(М15)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000064100027
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST pchkz.lst:90 N_GEN 0144 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST pchkz.lst:91 N_GEN 0145 КОМАНДА 00 011 0000 И П177
// ПРИЧ.СНЯТИЯ
// GENERATED/FROM-LST/N2 R: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011700110545
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST pchkz.lst:92 N_GEN 0146 КОМАНДА 05 26 00044 10044 ПО
// СУМКО1
// GENERATED/FROM-LST pchkz.lst:93 N_GEN 0147 КОМАНДА 05 000 1345 11345 ЗП ПРСБО
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660004424001345
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST pchkz.lst:94 N_GEN 0148 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST pchkz.lst:95 N_GEN 0149 КОМАНДА 05 23 01345 11345 МОД
// ПРСБО
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010010326301345
    emit_word(W_0033, f);
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST pchkz.lst:96 N_GEN 0150 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST pchkz.lst:97 N_GEN 0151 КОМАНДА 05 011 1344 11344 И КСБОЙ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005024111344
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST pchkz.lst:98 N_GEN 0152 КОМАНДА 05 27 00060 10060 ПЕ
// СУМКО2
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2670006002200000
    // TEXT ! 0^ Р 9 _ _
    emit_text_word(TEXT_05, f);
    // === SECTION: СУМКО1 ===
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST pchkz.lst:100 N_GEN 0153 КОМАНДА 15 010 0043 СУМКО1 СЧ
// 35(М15)
// GENERATED/FROM-LST pchkz.lst:101 N_GEN 0154 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6410004300360140
    emit_word(W_0036, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST pchkz.lst:102 N_GEN 0155 КОМАНДА 05 000 1353 11353 ЗП РЯ1
// МЛ.РАЗ.ЗАК.ВРЕМ.
// GENERATED/FROM-LST pchkz.lst:103 N_GEN 0156 КОМАНДА 15 010 0000 СЧ ЯЧВР(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧВР=000066 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400135364100066
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST pchkz.lst:104 N_GEN 0157 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/FROM-LST pchkz.lst:105 N_GEN 0158 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036014700360060
    emit_word(W_0038, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST pchkz.lst:106 N_GEN 0159 КОМАНДА 05 015 1353 11353 ИЛИ РЯ1
// GENERATED/FROM-LST pchkz.lst:107 N_GEN 0160 КОМАНДА 05 000 1353 11353 ЗП РЯ1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415135324001353
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST pchkz.lst:108 N_GEN 0161 КОМАНДА 05 000 1353 11353 ЗП РЯ1
// GENERATED/FROM-LST pchkz.lst:109 N_GEN 0162 КОМАНДА 15 010 0047 СЧ 39(М15)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400135364100047
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST pchkz.lst:110 N_GEN 0163 КОМАНДА 00 036 0047  СДА   64-25
// GENERATED/FROM-LST pchkz.lst:111 N_GEN 0164 КОМАНДА 15 013 0047 СЛЦ 39(М15)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036004764130047
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST pchkz.lst:112 N_GEN 0165 КОМАНДА 15 013 0041 СЛЦ 33(М15)
// GENERATED/FROM-LST pchkz.lst:113 N_GEN 0166 КОМАНДА 00 036 0127  СДА   64+23
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6413004100360127
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST pchkz.lst:114 N_GEN 0167 КОМАНДА 05 013 1353 11353 СЛЦ РЯ1
// GENERATED/FROM-LST pchkz.lst:115 N_GEN 0168 КОМАНДА 00 013 0160  СЛЦ   Е3
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2413135300130160
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST pchkz.lst:116 N_GEN 0169 КОМАНДА 00 011 0000  И     Е1П25
// GENERATED/FROM-LST pchkz.lst:117 N_GEN 0170 КОМАНДА 05 013 0023 10023 СЛЦ
// СТАТЗ+15
// GENERATED/FROM-LST/N2 L: +КИТ/Е1П25=072123 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111212324130023
    // TEXT 4 ×^ ¬ ∨ Р^ )
    emit_text_word(TEXT_06, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST pchkz.lst:118 N_GEN 0171 КОМАНДА 05 000 0023 10023 ЗП
// СТАТЗ+15
// GENERATED/FROM-LST pchkz.lst:119 N_GEN 0172 КОМАНДА 15 010 0000 СЧ ЖДЕТ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЖДЕТ=000107 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400002364100107
    // TEXT ∨ _ ) ∨^ 0^ R
    emit_text_word(TEXT_07, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST pchkz.lst:120 N_GEN 0173 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST pchkz.lst:121 N_GEN 0174 КОМАНДА 05 013 0023 10023 СЛЦ
// СТАТЗ+15
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011265024130023
    // TEXT _ =^ И^ ∨ Р^ )
    emit_text_word(TEXT_08, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST pchkz.lst:122 N_GEN 0175 КОМАНДА 05 000 0023 10023 ЗП
// СТАТЗ+15
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400002302200000
    // TEXT ∨ _ ) 9 _ _
    emit_text_word(TEXT_09, f);
    // === SECTION: СУМКО2 ===
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST pchkz.lst:124 N_GEN 0176 КОМАНДА 05 22 00033 10033 СУМКО2
// МОДА СУМКОМ
// GENERATED/FROM-LST pchkz.lst:125 N_GEN 0177 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620003373700000
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST pchkz.lst:126 N_GEN 0178 КОМАНДА 05 010 1352 11352 СЧ
// КУС15З
// GENERATED/FROM-LST pchkz.lst:127 N_GEN 0179 КОМАНДА 05 015 1337 11337 ИЛИ
// КУСБК
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410135224151337
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST pchkz.lst:128 N_GEN 0180 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST pchkz.lst:129 N_GEN 0181 КОМАНДА 05 000 1352 11352 ЗП
// КУС15З
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013060624001352
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST pchkz.lst:131 N_GEN 0182 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST pchkz.lst:132 N_GEN 0183 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST pchkz.lst:133 N_GEN 0184 КОМАНДА 10 010 0005 СЧ ПОРНЗ(М10)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000340100005
    // TEXT + _ 3 0^ 0^ 5
    emit_text_word(TEXT_10, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST pchkz.lst:134 N_GEN 0185 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST pchkz.lst:135 N_GEN 0186 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036013000110230
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST pchkz.lst:137 N_GEN 0187 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104634
    // TEXT 9 _ _ "^ 9^ ≠^
    emit_text_word(TEXT_11, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST pchkz.lst:138 N_GEN 0188 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST pchkz.lst:139 N_GEN 0189 КОМАНДА 05 015 1101 11101 ИЛИ
// ПОРНОМ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006024151101
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST pchkz.lst:140 N_GEN 0190 КОМАНДА 05 000 1101 11101 ЗП
// ПОРНОМ
// GENERATED/FROM-LST pchkz.lst:141 N_GEN 0191 КОМАНДА 05 010 0000 10000 СЧ
// ССЫЛКА
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400110124100000
    // TEXT ∨ 2 G ∨ 0^ _
    emit_text_word(TEXT_12, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST pchkz.lst:142 N_GEN 0192 КОМАНДА 00 036 0145  СДА   64+37
// GENERATED/FROM-LST pchkz.lst:143 N_GEN 0193 КОМАНДА 05 011 1347 11347 И П1770
// А З-ЧИ В Б.К.
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036014524111347
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST pchkz.lst:146 N_GEN 0194 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST pchkz.lst:147 N_GEN 0195 КОМАНДА 10 045 0015 СЛИ М15(М10)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001540450015
    // TEXT 2 _ , 2^ ∨ ,
    emit_text_word(TEXT_13, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST pchkz.lst:148 N_GEN 0196 КОМАНДА 16 24 77774 УИА -4(М16)
// GENERATED/FROM-LST pchkz.lst:149 N_GEN 0197 КОМАНДА 12 044 0010 УИИ М10(М12)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7247777450440010
    emit_word(W_0059, f);
    // === SECTION: ПЕРЕНК ===
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST pchkz.lst:150 N_GEN 0198 КОМАНДА 15 22 00000 ПЕРЕНК МОДА
// (М15)
// GENERATED/FROM-LST pchkz.lst:151 N_GEN 0199 КОМАНДА 16 010 0004  СЧ    4(М16)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6620000070100004
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST pchkz.lst:152 N_GEN 0200 КОМАНДА 10 000 0005 ЗП
// СТАТ+1(М10) 5 СЛОВ ИЗ Б.К.
// GENERATED/FROM-LST pchkz.lst:153 N_GEN 0201 КОМАНДА 10 25 00001  СЛИА  1(М10)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000000542500001
    // TEXT 0^ _ 5 +^ 0^ 1
    emit_text_word(TEXT_14, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST pchkz.lst:154 N_GEN 0202 КОМАНДА 05 22 00074 10074 МОДА
// ПЕРЕНК
// GENERATED/FROM-LST pchkz.lst:155 N_GEN 0203 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620007473700000
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST pchkz.lst:156 N_GEN 0204 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/FROM-LST pchkz.lst:157 N_GEN 0205 КОМАНДА 12 000 0011 ЗП
// СТАТ+5(М12)
// GENERATED/FROM-LST/N2 L: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111205050000011
    // TEXT 4 ×^ И А^ _ 9
    emit_text_word(TEXT_15, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST pchkz.lst:158 N_GEN 0206 КОМАНДА 15 010 0007  СЧ    7(М15)
// GENERATED/FROM-LST pchkz.lst:159 N_GEN 0207 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/FROM-LST/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6410000701112050
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST pchkz.lst:160 N_GEN 0208 КОМАНДА 12 000 0015 ЗП
// СТАТ+9(М12)
// GENERATED/FROM-LST pchkz.lst:161 N_GEN 0209 КОМАНДА 15 010 0005  СЧ    5(М15)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000001564100005
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST pchkz.lst:162 N_GEN 0210 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/FROM-LST pchkz.lst:163 N_GEN 0211 КОМАНДА 05 011 1341 11341 И
// Н36П25 МЕСТО ПОД МЛ.Р-ДЫ РАЗДЕЛ.ВРЕМЕНИ
// GENERATED/FROM-LST/N2 L: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111205024111341
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST pchkz.lst:164 N_GEN 0212 КОМАНДА 12 000 0014 ЗП
// СТАТ+8(М12)
// GENERATED/FROM-LST pchkz.lst:165 N_GEN 0213 КОМАНДА 15 010 0006  СЧ    6(М15)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000001464100006
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST pchkz.lst:166 N_GEN 0214 КОМАНДА 05 000 1356 11356 ЗП
// СЛОВО6
// GENERATED/FROM-LST pchkz.lst:167 N_GEN 0215 КОМАНДА 00 011 0125  И     Е30
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400135600110125
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST pchkz.lst:168 N_GEN 0216 КОМАНДА 12 000 0020 ЗП
// СТАТ+12(М12)
// GENERATED/FROM-LST pchkz.lst:169 N_GEN 0217 КОМАНДА 05 000 0002 10002 ЗП
// КЗ4-38 СВС: +3
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000002024000002
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST pchkz.lst:170 N_GEN 0218 КОМАНДА 15 010 0006  СЧ    6(М15)
// GENERATED/FROM-LST pchkz.lst:171 N_GEN 0219 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6410000600360151
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST pchkz.lst:172 N_GEN 0220 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST pchkz.lst:173 N_GEN 0221 КОМАНДА 12 000 0012 ЗП
// СТАТ+6(М12)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006050000012
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST pchkz.lst:174 N_GEN 0222 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST pchkz.lst:175 N_GEN 0223 КОМАНДА 00 036 0135  СДА   64+29
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6410000000360135
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST pchkz.lst:176 N_GEN 0224 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST pchkz.lst:177 N_GEN 0225 КОМАНДА 00 036 0067  СДА   64-9
// GENERATED/FROM-LST/N2 L: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051600360067
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST pchkz.lst:178 N_GEN 0226 КОМАНДА 12 015 0012 ИЛИ
// СТАТ+6(М12)
// GENERATED/FROM-LST pchkz.lst:179 N_GEN 0227 КОМАНДА 12 000 0012 ЗП
// СТАТ+6(М12)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5015001250000012
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST pchkz.lst:180 N_GEN 0228 КОМАНДА 05 010 1352 11352 СЧ
// КУС15З
// GENERATED/FROM-LST pchkz.lst:181 N_GEN 0229 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ОТКАЗ ОТ ЛИСТА ПОД Б.К.
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410135267104516
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST pchkz.lst:182 N_GEN 0230 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST pchkz.lst:183 N_GEN 0231 КОМАНДА 05 010 0000 10000 СЧ
// ССЫЛКА
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000324100000
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST pchkz.lst:184 N_GEN 0232 КОМАНДА 00 036 0131  СДА   64+25
// GENERATED/FROM-LST pchkz.lst:185 N_GEN 0233 КОМАНДА 00 011 0000  И     Е14П1
// GENERATED/FROM-LST/N2 R: +КИТ/Е14П1=072122 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036013101112122
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST pchkz.lst:186 N_GEN 0234 КОМАНДА 12 015 0015 ИЛИ
// СТАТ+9(М12)
// GENERATED/FROM-LST pchkz.lst:187 N_GEN 0235 КОМАНДА 12 000 0015 ЗП
// СТАТ+9(М12)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5015001550000015
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST pchkz.lst:188 N_GEN 0236 КОМАНДА 12 010 0006 СЧ
// СТАТ+2(М12)
// GENERATED/FROM-LST pchkz.lst:189 N_GEN 0237 КОМАНДА 00 011 0000  И     ЕКТ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕКТ=000104 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010000600110104
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST pchkz.lst:190 N_GEN 0238 КОМАНДА 05 26 00137 10137 ПО НЕТ
// *НЕТ КОНТР.ТОЧКИ
// GENERATED/FROM-LST pchkz.lst:191 N_GEN 0239 КОМАНДА 01 010 0043  СЧ    35(М1)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660013704100043
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST pchkz.lst:192 N_GEN 0240 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST pchkz.lst:193 N_GEN 0241 КОМАНДА 05 000 1353 11353 ЗП РЯ1
// МЛ.Р.ЗАК.ВР.
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036014024001353
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST pchkz.lst:194 N_GEN 0242 КОМАНДА 01 010 0000 СЧ ЯЧВР(М1)
// GENERATED/FROM-LST pchkz.lst:195 N_GEN 0243 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧВР=000066 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410006600360147
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST pchkz.lst:196 N_GEN 0244 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST pchkz.lst:197 N_GEN 0245 КОМАНДА 05 015 1353 11353 ИЛИ РЯ1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006024151353
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST pchkz.lst:198 N_GEN 0246 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST pchkz.lst:199 N_GEN 0247 КОМАНДА 05 000 1353 11353 ЗП РЯ1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010524001353
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST pchkz.lst:200 N_GEN 0248 КОМАНДА 12 010 0005 СЧ
// СТАТ+1(М12)
// GENERATED/FROM-LST pchkz.lst:201 N_GEN 0249 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010000500360124
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST pchkz.lst:202 N_GEN 0250 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST pchkz.lst:203 N_GEN 0251 КОМАНДА 05 015 1353 11353 ИЛИ РЯ1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005424151353
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST pchkz.lst:204 N_GEN 0252 КОМАНДА 12 000 0005 ЗП
// СТАТ+1(М12)
// GENERATED/FROM-LST pchkz.lst:205 N_GEN 0253 КОМАНДА 01 010 0027  СЧ    23(М1)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000000504100027
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST pchkz.lst:206 N_GEN 0254 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST pchkz.lst:207 N_GEN 0255 КОМАНДА 00 011 0000 И П177
// *ПРИЧИНА СНЯТИЯ ЗАДАЧИ
// GENERATED/FROM-LST/N2 R: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011700110545
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST pchkz.lst:208 N_GEN 0256 КОМАНДА 05 000 1345 11345 ЗП
// ПРСБО
// GENERATED/FROM-LST pchkz.lst:211 N_GEN 0257 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400134500100103
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST pchkz.lst:212 N_GEN 0258 КОМАНДА 05 23 01345 11345 МОД
// ПРСБО
// GENERATED/FROM-LST pchkz.lst:213 N_GEN 0259 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2630134500360050
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST pchkz.lst:214 N_GEN 0260 КОМАНДА 05 011 1344 11344 И КСБОЙ
// GENERATED/FROM-LST pchkz.lst:215 N_GEN 0261 КОМАНДА 05 26 00137 10137 ПО НЕТ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2411134426600137
    emit_word(W_0091, f);
    // === SECTION: ЕСТЬ ===
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST pchkz.lst:216 N_GEN 0262 КОМАНДА 00 010 0162 ЕСТЬ СЧ Е1
// GENERATED/FROM-LST pchkz.lst:217 N_GEN 0263 КОМАНДА 05 000 1346 11346 ЗП РКТ
// *ПРИЗНАК КТ И БЫЛ СБОЙ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016224001346
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST pchkz.lst:218 N_GEN 0264 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST pchkz.lst:219 N_GEN 0265 КОМАНДА 12 000 0016 ЗП
// СТАТ+10(М12) *ВРЕМЯ СЧЕТА ЗАДАЧИ ОБНУЛЯЕМ ПРИ СБО
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000050000016
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST pchkz.lst:220 N_GEN 0266 КОМАНДА 05 30 00145 10145 ПБ
// ОБХВР
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2700014502200000
    emit_word(W_0094, f);
    // === SECTION: НЕТ ===
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST pchkz.lst:222 N_GEN 0267 КОМАНДА 12 010 0005 НЕТ СЧ
// СТАТ+1(М12)
// GENERATED/FROM-LST pchkz.lst:223 N_GEN 0268 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010000500360073
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST pchkz.lst:224 N_GEN 0269 КОМАНДА 12 000 0016 ЗП
// СТАТ+10(М12)
// GENERATED/FROM-LST pchkz.lst:225 N_GEN 0270 КОМАНДА 01 010 0047  СЧ    39(М1)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000001604100047
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST pchkz.lst:226 N_GEN 0271 КОМАНДА 00 036 0047  СДА   64-25
// GENERATED/FROM-LST pchkz.lst:227 N_GEN 0272 КОМАНДА 01 013 0047  СЛЦ   39(М1)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036004704130047
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST pchkz.lst:228 N_GEN 0273 КОМАНДА 01 013 0041  СЛЦ   33(М1)
// GENERATED/FROM-LST pchkz.lst:229 N_GEN 0274 КОМАНДА 00 036 0127  СДА   64+23
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0413004100360127
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST pchkz.lst:230 N_GEN 0275 КОМАНДА 12 013 0016 СЛЦ
// СТАТ+10(М12)
// GENERATED/FROM-LST pchkz.lst:231 N_GEN 0276 КОМАНДА 00 013 0160  СЛЦ   Е3
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5013001600130160
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST pchkz.lst:232 N_GEN 0277 КОМАНДА 00 011 0000  И     Е1П25
// GENERATED/FROM-LST pchkz.lst:233 N_GEN 0278 КОМАНДА 12 000 0016 ЗП
// СТАТ+10(М12) ВР.СЧЕТА З-ЧИ
// GENERATED/FROM-LST/N2 L: +КИТ/Е1П25=072123 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111212350000016
    emit_word(W_0100, f);
    // === SECTION: ОБХВР ===
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST pchkz.lst:234 N_GEN 0279 КОМАНДА 01 010 0000 ОБХВР СЧ
// ЯЧТР(М1)
// GENERATED/FROM-LST pchkz.lst:235 N_GEN 0280 КОМАНДА 00 036 0000  СДА   64+СДТ
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧТР=000051 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00100 +СОСТАВ/СДТ=000037 +extra 60000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410005100360137
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST pchkz.lst:236 N_GEN 0281 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST pchkz.lst:237 N_GEN 0282 КОМАНДА 05 000 1360 11360 ЗП R2
// ЗАКАЗ ТРАК
// GENERATED/FROM-LST/N2 L: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051624001360
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST pchkz.lst:238 N_GEN 0283 КОМАНДА 12 010 0005 СЧ
// СТАТ+1(М12)
// GENERATED/FROM-LST pchkz.lst:239 N_GEN 0284 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010000500360124
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST pchkz.lst:240 N_GEN 0285 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST pchkz.lst:241 N_GEN 0286 КОМАНДА 05 000 1353 11353 ЗП РЯ1
// GENERATED/FROM-LST/N2 L: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051624001353
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST pchkz.lst:242 N_GEN 0287 КОМАНДА 05 005 1360 11360 ВЧ R2
// GENERATED/FROM-LST pchkz.lst:243 N_GEN 0288 КОМАНДА 05 27 00153 10153 ПЕ ОБХ1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2405136026700153
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST pchkz.lst:244 N_GEN 0289 КОМАНДА 05 010 1353 11353 СЧ РЯ1
// GENERATED/FROM-LST pchkz.lst:245 N_GEN 0290 КОМАНДА 05 000 1360 11360 ЗП R2
// НАЧАЛЬНЫЙ ЗАКАЗ БОЛЬШЕ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410135324001360
    emit_word(W_0106, f);
    // === SECTION: ОБХ1 ===
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST pchkz.lst:246 N_GEN 0291 КОМАНДА 12 010 0005 ОБХ1 СЧ
// СТАТ+1(М12)
// GENERATED/FROM-LST pchkz.lst:247 N_GEN 0292 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010000500360124
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST pchkz.lst:248 N_GEN 0293 КОМАНДА 05 012 1360 11360 НТЖ R2
// GENERATED/FROM-LST pchkz.lst:249 N_GEN 0294 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2412136000110516
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST pchkz.lst:250 N_GEN 0295 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST pchkz.lst:251 N_GEN 0296 КОМАНДА 12 012 0005 НТЖ
// СТАТ+1(М12)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005450120005
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST pchkz.lst:252 N_GEN 0297 КОМАНДА 12 000 0005 ЗП
// СТАТ+1(М12) ЗАК.ТР.МБ
// GENERATED/FROM-LST pchkz.lst:253 N_GEN 0298 КОМАНДА 00 010 0000  СЧ    ДАТА
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000000500100221
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST pchkz.lst:254 N_GEN 0299 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST pchkz.lst:255 N_GEN 0300 КОМАНДА 00 036 0033  СДА   64-37
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036013000360033
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST pchkz.lst:256 N_GEN 0301 КОМАНДА 12 015 0012 ИЛИ
// СТАТ+6(М12)
// GENERATED/FROM-LST pchkz.lst:257 N_GEN 0302 КОМАНДА 12 000 0012 ЗП
// СТАТ+6(М12)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5015001250000012
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST pchkz.lst:258 N_GEN 0303 КОМАНДА 01 010 0043  СЧ    35(М1)
// GENERATED/FROM-LST pchkz.lst:259 N_GEN 0304 КОМАНДА 00 011 0000  И     Е16П32
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е16П32=000512 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410004300110512
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST pchkz.lst:260 N_GEN 0305 КОМАНДА 12 000 0017 ЗП
// СТАТ+11(М12) ОБР.К МБ
// GENERATED/FROM-LST pchkz.lst:261 N_GEN 0306 КОМАНДА 01 010 0101 СЧ ЯЧОБМЛ(М1)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000001704100101
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST pchkz.lst:262 N_GEN 0307 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST pchkz.lst:263 N_GEN 0308 КОМАНДА 12 015 0017 ИЛИ
// СТАТ+11(М12)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036014450150017
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST pchkz.lst:264 N_GEN 0309 КОМАНДА 12 000 0017 ЗП
// СТАТ+11(М12) ОБР.К МЛ
// GENERATED/FROM-LST pchkz.lst:265 N_GEN 0310 КОМАНДА 01 010 0043  СЧ    35(М1)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000001704100043
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST pchkz.lst:266 N_GEN 0311 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/FROM-LST pchkz.lst:267 N_GEN 0312 КОМАНДА 12 015 0017 ИЛИ
// СТАТ+11(М12)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036003750150017
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST pchkz.lst:268 N_GEN 0313 КОМАНДА 12 000 0017 ЗП
// СТАТ+11(М12) ОБР.К МД
// GENERATED/FROM-LST pchkz.lst:269 N_GEN 0314 КОМАНДА 01 010 0000 СЧ ШИФРМ(М1)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000001704100077
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST pchkz.lst:270 N_GEN 0315 КОМАНДА 12 000 0004 ЗП СТАТ(М12)
// GENERATED/FROM-LST pchkz.lst:271 N_GEN 0316 КОМАНДА 01 010 0000 СЧ ЯЧСЧМБ(М1)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧСЧМБ=000053 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5000000404100053
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST pchkz.lst:272 N_GEN 0317 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/FROM-LST pchkz.lst:273 N_GEN 0318 КОМАНДА 00 036 0122  СДА   64+18
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011022000360122
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST pchkz.lst:276 N_GEN 0319 КОМАНДА 12 015 0012 ИЛИ
// СТАТ+6(М12)
// GENERATED/FROM-LST pchkz.lst:277 N_GEN 0320 КОМАНДА 12 000 0012 ЗП
// СТАТ+6(М12)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5015001250000012
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST pchkz.lst:278 N_GEN 0321 КОМАНДА 01 010 0027  СЧ    23(М1)
// GENERATED/FROM-LST pchkz.lst:279 N_GEN 0322 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410002700360117
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST pchkz.lst:280 N_GEN 0323 КОМАНДА 00 036 0057 СДА 64-17
// ПРИЧИНА СНЯТИЯ,ЧИСЛО П/К ВЫВОДА
// GENERATED/FROM-LST pchkz.lst:281 N_GEN 0324 КОМАНДА 12 000 0013 ЗП
// СТАТ+7(М12) НА ПИ И ПЛ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005750000013
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST pchkz.lst:282 N_GEN 0325 КОМАНДА 12 010 0014 СЧ
// СТАТ+8(М12)
// GENERATED/FROM-LST pchkz.lst:283 N_GEN 0326 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010001400360120
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST pchkz.lst:284 N_GEN 0327 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST pchkz.lst:285 N_GEN 0328 КОМАНДА 05 000 1357 11357 ЗП ЦО
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054624001357
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST pchkz.lst:286 N_GEN 0329 КОМАНДА 05 26 00202 10202 ПО АЦП0
// ЗАК ’АЦП 0’
// GENERATED/FROM-LST pchkz.lst:287 N_GEN 0330 КОМАНДА 05 017 1335 11335 УМН
// КЗ101 100 В ПОР;В МЛ.РАЗР.360(ЧИСЛО СТРОК
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660020224171335
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST pchkz.lst:288 N_GEN 0331 КОМАНДА 00 031 0100 СЧМР 64 В 1
// МЕТРЕ АЦПУ
// GENERATED/FROM-LST pchkz.lst:289 N_GEN 0332 КОМАНДА 01 013 0040 СЛЦ 32(М1)
// ЧИСЛО ВЫДАН.СТРОК НА АЦПУ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0031010004130040
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST pchkz.lst:290 N_GEN 0333 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST pchkz.lst:291 N_GEN 0334 КОМАНДА 00 015 0000  ИЛИ   Л64
// GENERATED/FROM-LST/N2 L: +ДИСКИ/Е16П1=073433 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЭК9=000203 +extra 50000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111343300150203
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST pchkz.lst:292 N_GEN 0335 КОМАНДА 05 016 1336 11336 ДЕЛ
// КЗ102 N СТРОК В СМ В НОРМ.ВИДЕ
// GENERATED/FROM-LST pchkz.lst:293 N_GEN 0336 КОМАНДА 00 004 0000  СЛ    Л64
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЭК9=000203 +extra 40000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2416133600040203
    emit_word(W_0129, f);
    // === SECTION: АЦП0 ===
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST pchkz.lst:294 N_GEN 0337 КОМАНДА 00 011 0000 АЦП0 И П77777
// GENERATED/FROM-LST pchkz.lst:295 N_GEN 0338 КОМАНДА 05 000 0031 10031 ЗП ЦМ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016624000031
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST pchkz.lst:296 N_GEN 0339 КОМАНДА 12 015 0014 ИЛИ
// СТАТ+8(М12)
// GENERATED/FROM-LST pchkz.lst:297 N_GEN 0340 КОМАНДА 12 000 0014 ЗП
// СТАТ+8(М12) ВЫД.СМ АЦПУ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5015001450000014
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST pchkz.lst:298 N_GEN 0341 КОМАНДА 01 010 0000 СЧ ЯЧЧТР(М1)
// GENERATED/FROM-LST pchkz.lst:299 N_GEN 0342 КОМАНДА 00 036 0000  СДА   64+СДТ
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧЧТР=000052 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00100 +СОСТАВ/СДТ=000037 +extra 60000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410005200360137
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST pchkz.lst:300 N_GEN 0343 КОМАНДА 05 013 1360 11360 СЛЦ R2
// GENERATED/FROM-LST pchkz.lst:301 N_GEN 0344 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2413136000110516
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST pchkz.lst:302 N_GEN 0345 КОМАНДА 05 000 0025 10025 ЗП ЦТР
// GENERATED/FROM-LST pchkz.lst:303 N_GEN 0346 КОМАНДА 12 015 0012 ИЛИ
// СТАТ+6(М12) ИСП ТР
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400002550150012
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST pchkz.lst:304 N_GEN 0347 КОМАНДА 12 000 0012 ЗП
// СТАТ+6(М12)
// GENERATED/FROM-LST pchkz.lst:305 N_GEN 0348 КОМАНДА 01 010 0041  СЧ    33(М1)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000001204100041
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST pchkz.lst:306 N_GEN 0349 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST pchkz.lst:307 N_GEN 0350 КОМАНДА 05 011 1327 11327 И
// Е30П25
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005424111327
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST pchkz.lst:308 N_GEN 0351 КОМАНДА 05 27 00221 10221 ПЕ
// ОБХОД
// GENERATED/FROM-LST pchkz.lst:309 N_GEN 0352 КОМАНДА 01 010 0000 СЧ АВОС(М1)
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2670022104100104
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST pchkz.lst:310 N_GEN 0353 КОМАНДА 05 011 1331 11331 И
// Е32Е30
// GENERATED/FROM-LST pchkz.lst:311 N_GEN 0354 КОМАНДА 05 27 00216 10216 ПЕ ОБНМ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2411133126700216
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST pchkz.lst:312 N_GEN 0355 КОМАНДА 05 010 1346 11346 СЧ РКТ
// GENERATED/FROM-LST pchkz.lst:313 N_GEN 0356 КОМАНДА 05 27 00216 10216 ПЕ ОБНМ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410134626700216
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST pchkz.lst:314 N_GEN 0357 КОМАНДА 01 010 0000 СЧ ЗОНЫ(М1)
// GENERATED/FROM-LST pchkz.lst:315 N_GEN 0358 КОМАНДА 00 011 0112  И     Е41
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЗОНЫ=000102 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410010200110112
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST pchkz.lst:316 N_GEN 0359 КОМАНДА 05 26 00221 10221 ПО
// ОБХОД
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660022102200000
    emit_word(W_0141, f);
    // === SECTION: ОБНМ ===
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST pchkz.lst:318 N_GEN 0360 КОМАНДА 12 010 0014 ОБНМ СЧ
// СТАТ+8(М12)
// GENERATED/FROM-LST pchkz.lst:319 N_GEN 0361 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/FROM-LST/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010001401112050
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST pchkz.lst:320 N_GEN 0362 КОМАНДА 12 000 0014 ЗП
// СТАТ+8(М12)
// GENERATED/FROM-LST pchkz.lst:321 N_GEN 0363 КОМАНДА 05 000 1346 11346 ЗП РКТ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000001424001346
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST pchkz.lst:322 N_GEN 0364 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST pchkz.lst:323 N_GEN 0365 КОМАНДА 05 000 0031 10031 ЗП ЦМ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000024000031
    emit_word(W_0144, f);
    // === SECTION: ОБХОД ===
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST pchkz.lst:324 N_GEN 0366 КОМАНДА 00 010 0000 ОБХОД СЧ
// ВРЕМЯ
// GENERATED/FROM-LST pchkz.lst:325 N_GEN 0367 КОМАНДА 05 000 0044 10044 ЗП
// ВКСЧЕТ ВРЕМЯ К-ЦА СЧЕТА
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010134524000044
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST pchkz.lst:326 N_GEN 0368 КОМАНДА 00 036 0051  СДА   64-23
// GENERATED/FROM-LST pchkz.lst:327 N_GEN 0369 КОМАНДА 05 011 1333 11333 И
// Е48П30
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005124111333
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST pchkz.lst:328 N_GEN 0370 КОМАНДА 12 015 0016 ИЛИ
// СТАТ+10(М12)
// GENERATED/FROM-LST pchkz.lst:329 N_GEN 0371 КОМАНДА 12 000 0016 ЗП
// СТАТ+10(М12) КОНЕЦ СЧЕТА ДЕЛ.64
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5015001650000016
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST pchkz.lst:330 N_GEN 0372 КОМАНДА 01 010 0000 СЧ ЯЧЛИС(М1)
// GENERATED/FROM-LST pchkz.lst:331 N_GEN 0373 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧЛИС=000106 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410010600110230
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST pchkz.lst:332 N_GEN 0374 КОМАНДА 05 000 0024 10024 ЗП ЦОЗУ
// ****УЧЕТ ЛИСТОВ ОЗУ****
// GENERATED/FROM-LST pchkz.lst:333 N_GEN 0375 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// В СИМВ.УПП
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400002467104634
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST pchkz.lst:334 N_GEN 0376 КОМАНДА 05 015 1045 11045 ИЛИ К8
// БЫЛО К1
// GENERATED/FROM-LST pchkz.lst:335 N_GEN 0377 КОМАНДА 05 000 0145 10145 ЗП
// КЗ4+61 ЧИСЛО ЛИСТОВ ЗАК. В ЗАДАЧЕ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415104524000145
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST pchkz.lst:336 N_GEN 0378 КОМАНДА 01 010 0000 СЧ ЛИСОСТ(М1)
// GENERATED/FROM-LST pchkz.lst:337 N_GEN 0379 КОМАНДА 05 013 0024 10024 СЛЦ
// ЦОЗУ
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЛИСОСТ=000112 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410011224130024
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST pchkz.lst:338 N_GEN 0380 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST pchkz.lst:341 N_GEN 0381 КОМАНДА 05 000 0157 10157 ЗП
// КЗ4+71
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023024000157
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST pchkz.lst:342 N_GEN 0382 КОМАНДА 00 013 0000  СЛЦ   П37
// GENERATED/FROM-LST pchkz.lst:343 N_GEN 0383 КОМАНДА 12 012 0016 НТЖ
// СТАТ+10(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 30000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013051550120016
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST pchkz.lst:344 N_GEN 0384 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST pchkz.lst:345 N_GEN 0385 КОМАНДА 12 012 0016 НТЖ
// СТАТ+10(М12) ИСП.ОЗУ-1
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051550120016
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST pchkz.lst:346 N_GEN 0386 КОМАНДА 12 000 0016 ЗП
// СТАТ+10(М12)
// GENERATED/FROM-LST pchkz.lst:347 N_GEN 0387 КОМАНДА 05 010 0157 10157 СЧ
// КЗ4+71
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000001624100157
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST pchkz.lst:349 N_GEN 0388 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104634
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST pchkz.lst:350 N_GEN 0389 КОМАНДА 05 015 1045 11045 ИЛИ К8
// GENERATED/FROM-LST pchkz.lst:351 N_GEN 0390 КОМАНДА 05 000 0157 10157 ЗП
// КЗ4+71 ЧИСЛО ИСП. ЛИСТОВ В ЗАД.
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415104524000157
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST pchkz.lst:352 N_GEN 0391 КОМАНДА 05 010 0025 10025 СЧ ЦТР
// ИСП-НО ТР.
// GENERATED/FROM-LST pchkz.lst:353 N_GEN 0392 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// В СИМВОЛЫ УПП
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410002567104634
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST pchkz.lst:354 N_GEN 0393 КОМАНДА 05 015 1040 11040 ИЛИ К3
// GENERATED/FROM-LST pchkz.lst:355 N_GEN 0394 КОМАНДА 05 000 0160 10160 ЗП
// КЗ4+72 ЧИСЛО ИСП. ТРАКТОВ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415104024000160
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST pchkz.lst:356 N_GEN 0395 КОМАНДА 05 010 1360 11360 СЧ R2
// ЧИСЛО ЗАКАЗ.ТРАКТОВ ЗАДАЧЕЙ
// GENERATED/FROM-LST pchkz.lst:357 N_GEN 0396 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// В СИМВОЛЫ УПП
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410136067104634
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST pchkz.lst:358 N_GEN 0397 КОМАНДА 05 015 1040 11040 ИЛИ К3
// GENERATED/FROM-LST pchkz.lst:359 N_GEN 0398 КОМАНДА 05 000 0146 10146 ЗП
// КЗ4+62 ЧИСЛО ЗАК. ТРАКТОВ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415104024000146
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST pchkz.lst:360 N_GEN 0399 КОМАНДА 00 010 0000  СЧ    ГОД1
// GENERATED/FROM-LST pchkz.lst:361 N_GEN 0400 КОМАНДА 00 011 0000 И П7 НОМЕР
// ЭВМ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010022100111163
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST pchkz.lst:362 N_GEN 0401 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST pchkz.lst:363 N_GEN 0402 КОМАНДА 12 015 0012 ИЛИ
// СТАТ+6(М12)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036004250150012
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST pchkz.lst:364 N_GEN 0403 КОМАНДА 12 000 0012 ЗП
// СТАТ+6(М12)
// GENERATED/FROM-LST pchkz.lst:365 N_GEN 0404 КОМАНДА 05 021 1042 11042 РЗБ К5
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000001224211042
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST pchkz.lst:366 N_GEN 0405 КОМАНДА 05 015 1037 11037 ИЛИ К2
// GENERATED/FROM-LST pchkz.lst:367 N_GEN 0406 КОМАНДА 05 015 1041 11041 ИЛИ К4
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415103724151041
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST pchkz.lst:368 N_GEN 0407 КОМАНДА 05 000 0075 10075 ЗП
// КЗ4+21 ДАТА:ЧИСЛО И МЕСЯЦ
// GENERATED/FROM-LST pchkz.lst:369 N_GEN 0408 КОМАНДА 12 010 0004 СЧ СТАТ(М12)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400007550100004
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST pchkz.lst:370 N_GEN 0409 КОМАНДА 05 021 1076 11076 РЗБ К9
// GENERATED/FROM-LST pchkz.lst:371 N_GEN 0410 КОМАНДА 05 000 1057 11057 ЗП
// D11057 6 СТАР.СИМВ.ШИФРА
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2421107624001057
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST pchkz.lst:372 N_GEN 0411 КОМАНДА 12 010 0004 СЧ СТАТ(М12)
// GENERATED/FROM-LST pchkz.lst:373 N_GEN 0412 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010000400360050
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST pchkz.lst:374 N_GEN 0413 КОМАНДА 05 021 1076 11076 РЗБ К9
// GENERATED/FROM-LST pchkz.lst:375 N_GEN 0414 КОМАНДА 05 000 1060 11060 ЗП
// D11060 6 МЛ.СИМВ.ШИФРА
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2421107624001060
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST pchkz.lst:376 N_GEN 0415 КОМАНДА 12 010 0015 СЧ
// СТАТ+9(М12)
// GENERATED/FROM-LST pchkz.lst:377 N_GEN 0416 КОМАНДА 00 036 0127  СДА   64+23
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010001500360127
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST pchkz.lst:378 N_GEN 0417 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST pchkz.lst:379 N_GEN 0418 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016600360066
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST pchkz.lst:380 N_GEN 0419 КОМАНДА 05 22 00264 10264 МОДА
// ПВР1
// GENERATED/FROM-LST pchkz.lst:381 N_GEN 0420 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620026442400000
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST pchkz.lst:382 N_GEN 0421 КОМАНДА 11 24 00101 УИА
// КЗ4+25-ПЧКЗ(М11) НАЧ ВВД
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4640010102200000
    emit_word(W_0173, f);
    // === SECTION: ПВР ===
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST pchkz.lst:384 N_GEN 0422 КОМАНДА 05 22 00727 10727 ПВР
// МОДА КЗ97
// GENERATED/FROM-LST pchkz.lst:385 N_GEN 0423 КОМАНДА 13 31 00000  ПВ    (М13)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620072757100000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST pchkz.lst:386 N_GEN 0424 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST pchkz.lst:387 N_GEN 0425 КОМАНДА 05 045 0011 СЛИ М11(М5)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036014024450011
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST pchkz.lst:388 N_GEN 0426 КОМАНДА 05 015 1036 11036 ИЛИ К1
// GENERATED/FROM-LST pchkz.lst:389 N_GEN 0427 КОМАНДА 11 000 0000  ЗП    (М11)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415103644000000
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST pchkz.lst:390 N_GEN 0428 КОМАНДА 05 010 1355 11355 СЧ РЯ3
// GENERATED/FROM-LST pchkz.lst:391 N_GEN 0429 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410135500360060
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST pchkz.lst:392 N_GEN 0430 КОМАНДА 05 021 1115 11115 РЗБ
// КЗ111
// GENERATED/FROM-LST pchkz.lst:393 N_GEN 0431 КОМАНДА 05 015 1037 11037 ИЛИ К2
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2421111524151037
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST pchkz.lst:394 N_GEN 0432 КОМАНДА 11 000 0001  ЗП    1(М11)
// GENERATED/FROM-LST pchkz.lst:395 N_GEN 0433 КОМАНДА 10 30 00000  ПБ    (М10)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4400000143000000
    emit_word(W_0179, f);
    // === SECTION: ПВР1 ===
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST pchkz.lst:396 N_GEN 0434 КОМАНДА 12 010 0015 ПВР1 СЧ
// СТАТ+9(М12)
// GENERATED/FROM-LST pchkz.lst:397 N_GEN 0435 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010001500360077
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST pchkz.lst:398 N_GEN 0436 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST pchkz.lst:399 N_GEN 0437 КОМАНДА 00 036 0067  СДА   64-9
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016600360067
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST pchkz.lst:400 N_GEN 0438 КОМАНДА 05 000 0043 10043 ЗП
// ВНСЧЕТ ВРЕМЯ НАЧАЛА СЧЕТА
// GENERATED/FROM-LST pchkz.lst:401 N_GEN 0439 КОМАНДА 11 24 00103 УИА
// КЗ4+27-ПЧКЗ(М11)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400004346400103
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST pchkz.lst:402 N_GEN 0440 КОМАНДА 05 22 00256 10256 МОДА
// ПВР
// GENERATED/FROM-LST pchkz.lst:403 N_GEN 0441 КОМАНДА 10 31 00000 ПВ (М10) НАЧ
// РЕШ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620025643100000
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST pchkz.lst:406 N_GEN 0442 КОМАНДА 00 010 0000  СЧ    П7
// GENERATED/FROM-LST pchkz.lst:407 N_GEN 0443 КОМАНДА 00 036 0053  СДА   64-21
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010116300360053
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST pchkz.lst:408 N_GEN 0444 КОМАНДА 00 011 0000  И     МГРП
// GENERATED/FROM-LST pchkz.lst:409 N_GEN 0445 КОМАНДА 00 036 0063  СДА   64-13
// GENERATED/FROM-LST/N2 L: +ДИСП70/МГРП=001455 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011145500360063
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST pchkz.lst:410 N_GEN 0446 КОМАНДА 12 015 0012 ИЛИ
// СТАТ+6(М12)
// GENERATED/FROM-LST pchkz.lst:411 N_GEN 0447 КОМАНДА 12 000 0012 ЗП
// СТАТ+6(М12) N СМЕНЫ 35-37 РР.
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5015001250000012
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST pchkz.lst:412 N_GEN 0448 КОМАНДА 00 036 0065  СДА   64-11
// GENERATED/FROM-LST pchkz.lst:413 N_GEN 0449 КОМАНДА 00 036 0155  СДА   64+45
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006500360155
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST pchkz.lst:414 N_GEN 0450 КОМАНДА 05 015 1054 11054 ИЛИ
// ДВЕРС+1
// GENERATED/FROM-LST pchkz.lst:415 N_GEN 0451 КОМАНДА 05 000 0100 10100 ЗП
// КЗ4+24 НОМЕР СМЕНЫ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415105424000100
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST pchkz.lst:416 N_GEN 0452 КОМАНДА 12 010 0016 СЧ
// СТАТ+10(М12)
// GENERATED/FROM-LST pchkz.lst:417 N_GEN 0453 КОМАНДА 00 036 0127  СДА   64+23
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010001600360127
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST pchkz.lst:418 N_GEN 0454 КОМАНДА 11 24 00105 УИА
// КЗ4+29-ПЧКЗ(М11)
// GENERATED/FROM-LST pchkz.lst:419 N_GEN 0455 КОМАНДА 05 22 00256 10256 МОДА
// ПВР
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4640010526200256
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST pchkz.lst:421 N_GEN 0456 КОМАНДА 10 31 00000 ПВ (М10) КНЦ
// РЕШ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000043100000
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST pchkz.lst:422 N_GEN 0457 КОМАНДА 05 010 1355 11355 СЧ РЯ3
// GENERATED/FROM-LST pchkz.lst:423 N_GEN 0458 КОМАНДА 05 021 1115 11115 РЗБ
// КЗ111
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410135524211115
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST pchkz.lst:424 N_GEN 0459 КОМАНДА 05 015 1370 11370 ИЛИ =П’
// 00.00’
// GENERATED/FROM-LST pchkz.lst:425 N_GEN 0460 КОМАНДА 12 000 0022 ЗП
// СТАТ+14(М12)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415137050000022
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST pchkz.lst:426 N_GEN 0461 КОМАНДА 12 010 0005 СЧ
// СТАТ+1(М12)
// GENERATED/FROM-LST pchkz.lst:427 N_GEN 0462 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010000500360073
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST pchkz.lst:428 N_GEN 0463 КОМАНДА 00 011 0000  И     Е1П25
// GENERATED/FROM-LST pchkz.lst:429 N_GEN 0464 КОМАНДА 11 24 00147 УИА
// КЗ4+63-ПЧКЗ(М11)
// GENERATED/FROM-LST/N2 L: +КИТ/Е1П25=072123 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111212346400147
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST pchkz.lst:430 N_GEN 0465 КОМАНДА 05 22 00256 10256 МОДА
// ПВР
// GENERATED/FROM-LST pchkz.lst:431 N_GEN 0466 КОМАНДА 10 31 00000 ПВ (М10) ЗАК
// РЕШ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620025643100000
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST pchkz.lst:432 N_GEN 0467 КОМАНДА 12 010 0016 СЧ
// СТАТ+10(М12)
// GENERATED/FROM-LST pchkz.lst:433 N_GEN 0468 КОМАНДА 00 011 0000  И     Е1П25
// GENERATED/FROM-LST/N2 R: +КИТ/Е1П25=072123 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010001601112123
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST pchkz.lst:434 N_GEN 0469 КОМАНДА 05 000 0045 10045 ЗП ЦВ
// GENERATED/FROM-LST pchkz.lst:435 N_GEN 0470 КОМАНДА 11 24 00161 УИА
// КЗ4+73-ПЧКЗ(М11)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400004546400161
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST pchkz.lst:436 N_GEN 0471 КОМАНДА 05 22 00256 10256 МОДА
// ПВР
// GENERATED/FROM-LST pchkz.lst:437 N_GEN 0472 КОМАНДА 10 31 00000 ПВ (М10) РЕШ
// ЗАД
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620025643100000
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST pchkz.lst:438 N_GEN 0473 КОМАНДА 00 010 0000  СЧ    ГОД1
// GENERATED/FROM-LST pchkz.lst:439 N_GEN 0474 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010022100111163
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST pchkz.lst:440 N_GEN 0475 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST pchkz.lst:441 N_GEN 0476 КОМАНДА 05 015 1043 11043 ИЛИ К6
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006024151043
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST pchkz.lst:442 N_GEN 0477 КОМАНДА 05 000 0111 10111 ЗП
// КЗ4+33 ЭВМ РЕШЕНИЯ
// GENERATED/FROM-LST pchkz.lst:443 N_GEN 0478 КОМАНДА 01 010 0000 СЧ УКАЗД(М1)
// GENERATED/FROM-LST/N2 R: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400011104100050
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST pchkz.lst:444 N_GEN 0479 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST pchkz.lst:445 N_GEN 0480 КОМАНДА 05 021 1321 11321 РЗБ
// НОМЭ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006624211321
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST pchkz.lst:446 N_GEN 0481 КОМАНДА 05 015 1322 11322 ИЛИ
// НОМИ
// GENERATED/FROM-LST pchkz.lst:447 N_GEN 0482 КОМАНДА 05 000 0112 10112 ЗП
// КЗ4+34
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415132224000112
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST pchkz.lst:448 N_GEN 0483 КОМАНДА 05 010 1055 11055 СЧ ГОД
// GENERATED/FROM-LST pchkz.lst:449 N_GEN 0484 КОМАНДА 05 000 0076 10076 ЗП
// КЗ4+22 МЛ. ЦИФРА ГОДА
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410105524000076
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST pchkz.lst:450 N_GEN 0485 КОМАНДА 12 010 0017 СЧ
// СТАТ+11(М12)
// GENERATED/FROM-LST pchkz.lst:451 N_GEN 0486 КОМАНДА 00 011 0000  И     Е16П32
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е16П32=000512 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010001700110512
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST pchkz.lst:452 N_GEN 0487 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST pchkz.lst:453 N_GEN 0488 КОМАНДА 05 000 0036 10036 ЗП ЦМБ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036011724000036
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST pchkz.lst:454 N_GEN 0489 КОМАНДА 01 010 0000 СЧ ЯЧСЧМБ(М1)
// GENERATED/FROM-LST pchkz.lst:455 N_GEN 0490 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧСЧМБ=000053 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410005300110220
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST pchkz.lst:456 N_GEN 0491 КОМАНДА 00 036 0134  СДА   64+28
// GENERATED/FROM-LST pchkz.lst:457 N_GEN 0492 КОМАНДА 05 015 0036 10036 ИЛИ ЦМБ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036013424150036
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST pchkz.lst:458 N_GEN 0493 КОМАНДА 05 000 0036 10036 ЗП ЦМБ
// GENERATED/FROM-LST pchkz.lst:459 N_GEN 0494 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// В СИМВОЛЫ УПП
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400003667104634
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST pchkz.lst:460 N_GEN 0495 КОМАНДА 05 000 0172 10172 ЗП
// КЗ4+82 ЧИСЛО ОБР. К МБ В ЗАДАЧЕ
// GENERATED/FROM-LST pchkz.lst:461 N_GEN 0496 КОМАНДА 01 010 0000 СЧ ПРМЗОН(М1)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРМЗОН=000116 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400017204100116
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST pchkz.lst:462 N_GEN 0497 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST pchkz.lst:463 N_GEN 0498 КОМАНДА 00 011 0000  И     Е1П23
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е1П23=003311 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036010100113311
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST pchkz.lst:464 N_GEN 0499 КОМАНДА 05 000 0041 10041 ЗП ЦПР
// ***УЧЕТ ПЕРЕМОТОК***
// GENERATED/FROM-LST pchkz.lst:465 N_GEN 0500 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400004167104634
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST pchkz.lst:466 N_GEN 0501 КОМАНДА 05 015 1041 11041 ИЛИ К4
// GENERATED/FROM-LST pchkz.lst:467 N_GEN 0502 КОМАНДА 05 000 0175 10175 ЗП
// КЗ4+85 ПРМЗОН
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415104124000175
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST pchkz.lst:468 N_GEN 0503 КОМАНДА 05 010 0041 10041 СЧ ЦПР
// GENERATED/FROM-LST pchkz.lst:471 N_GEN 0504 КОМАНДА 00 011 0000  И     Е17П1
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е17П1=003055 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410004100113055
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST pchkz.lst:472 N_GEN 0505 КОМАНДА 12 015 0013 ИЛИ
// СТАТ+7(М12)
// GENERATED/FROM-LST pchkz.lst:473 N_GEN 0506 КОМАНДА 12 000 0013 ЗП
// СТАТ+7(М12)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5015001350000013
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST pchkz.lst:474 N_GEN 0507 КОМАНДА 05 010 0031 10031 СЧ ЦМ
// GENERATED/FROM-LST pchkz.lst:475 N_GEN 0508 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// В СИМВОЛЫ УПП
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410003167104634
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST pchkz.lst:476 N_GEN 0509 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST pchkz.lst:477 N_GEN 0510 КОМАНДА 00 021 0000  РЗБ   ДЛЯЗП
// GENERATED/FROM-LST/N2 R: +ДИСП70/ДЛЯЗП=002652 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036007000212652
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST pchkz.lst:478 N_GEN 0511 КОМАНДА 05 015 1044 11044 ИЛИ К7
// GENERATED/FROM-LST pchkz.lst:479 N_GEN 0512 КОМАНДА 05 000 0164 10164 ЗП
// КЗ4+76 ЧИСЛО ИСП. САНТИМЕТРОВ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415104424000164
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST pchkz.lst:480 N_GEN 0513 КОМАНДА 12 010 0014 СЧ
// СТАТ+8(М12)
// GENERATED/FROM-LST pchkz.lst:481 N_GEN 0514 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010001400360144
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST pchkz.lst:482 N_GEN 0515 КОМАНДА 05 000 0032 10032 ЗП ЦВУ
// GENERATED/FROM-LST pchkz.lst:483 N_GEN 0516 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// В СИМВОЛЫ УПП
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400003267104634
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST pchkz.lst:484 N_GEN 0517 КОМАНДА 05 015 1045 11045 ИЛИ К8
// GENERATED/FROM-LST pchkz.lst:485 N_GEN 0518 КОМАНДА 05 000 0165 10165 ЗП
// КЗ4+77 ЧИСЛО П/К С ВУ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415104524000165
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST pchkz.lst:486 N_GEN 0519 КОМАНДА 05 010 1357 11357 СЧ ЦО
// GENERATED/FROM-LST pchkz.lst:487 N_GEN 0520 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// В СИМВОЛЫ УПП
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410135767104634
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST pchkz.lst:488 N_GEN 0521 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST pchkz.lst:489 N_GEN 0522 КОМАНДА 05 015 1044 11044 ИЛИ К7
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005024151044
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST pchkz.lst:490 N_GEN 0523 КОМАНДА 05 000 0152 10152 ЗП
// КЗ4+66 ЗАК.МЕТРЫ
// GENERATED/FROM-LST pchkz.lst:491 N_GEN 0524 КОМАНДА 05 010 0032 10032 СЧ ЦВУ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400015224100032
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST pchkz.lst:492 N_GEN 0525 КОМАНДА 05 27 00345 10345 ПЕ ОБХ3
// GENERATED/FROM-LST pchkz.lst:493 N_GEN 0526 КОМАНДА 05 010 1356 11356 СЧ
// СЛОВО6
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2670034524101356
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST pchkz.lst:494 N_GEN 0527 КОМАНДА 00 011 0126  И     Е29
// GENERATED/FROM-LST pchkz.lst:495 N_GEN 0528 КОМАНДА 05 27 00345 10345 ПЕ ОБХ3
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011012626700345
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST pchkz.lst:496 N_GEN 0529 КОМАНДА 05 010 1371 11371 СЧ =П’
// FS ’
// GENERATED/FROM-LST pchkz.lst:497 N_GEN 0530 КОМАНДА 05 000 1017 11017 ЗП
// ВЛАД+9
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410137124001017
    emit_word(W_0228, f);
    // === SECTION: ОБХ3 ===
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST pchkz.lst:498 N_GEN 0531 КОМАНДА 12 010 0013 ОБХ3 СЧ
// СТАТ+7(М12)
// GENERATED/FROM-LST pchkz.lst:499 N_GEN 0532 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010001300360130
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST pchkz.lst:500 N_GEN 0533 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST pchkz.lst:501 N_GEN 0534 КОМАНДА 05 000 0035 10035 ЗП ЦПЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023024000035
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST pchkz.lst:503 N_GEN 0535 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// В СИМВОЛЫ УПП
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104634
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST pchkz.lst:504 N_GEN 0536 КОМАНДА 05 015 1045 11045 ИЛИ К8
// GENERATED/FROM-LST pchkz.lst:505 N_GEN 0537 КОМАНДА 05 000 0170 10170 ЗП
// КЗ4+80 ЧИСЛО П/К НА ПЛ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415104524000170
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST pchkz.lst:506 N_GEN 0538 КОМАНДА 12 010 0013 СЧ
// СТАТ+7(М12)
// GENERATED/FROM-LST pchkz.lst:507 N_GEN 0539 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010001300360144
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST pchkz.lst:508 N_GEN 0540 КОМАНДА 05 000 0034 10034 ЗП ЦПИ
// GENERATED/FROM-LST pchkz.lst:509 N_GEN 0541 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// В СИМВОЛЫ УПП
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400003467104634
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST pchkz.lst:510 N_GEN 0542 КОМАНДА 05 015 1045 11045 ИЛИ К8
// GENERATED/FROM-LST pchkz.lst:511 N_GEN 0543 КОМАНДА 05 000 0167 10167 ЗП
// КЗ4+79 ЧИСЛО П/К ВЫВОДА НА ПИ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415104524000167
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST pchkz.lst:512 N_GEN 0544 КОМАНДА 12 010 0005 СЧ
// СТАТ+1(М12)
// GENERATED/FROM-LST pchkz.lst:513 N_GEN 0545 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010000500360066
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST pchkz.lst:514 N_GEN 0546 КОМАНДА 05 021 1372 11372 РЗБ
// =П’0А3770’
// GENERATED/FROM-LST pchkz.lst:515 N_GEN 0547 КОМАНДА 05 015 1373 11373 ИЛИ =П’
// 0000 ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2421137224151373
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST pchkz.lst:516 N_GEN 0548 КОМАНДА 05 000 0171 10171 ЗП
// КЗ4+81 ПРИЗНАК АС И N ТЕРМ.
// GENERATED/FROM-LST pchkz.lst:517 N_GEN 0549 КОМАНДА 01 010 0000 СЧ ЖДЕТ(М1)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЖДЕТ=000107 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400017104100107
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST pchkz.lst:518 N_GEN 0550 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST pchkz.lst:519 N_GEN 0551 КОМАНДА 12 013 0016 СЛЦ
// СТАТ+10(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011265050130016
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST pchkz.lst:520 N_GEN 0552 КОМАНДА 00 011 0000  И     Е1П25
// GENERATED/FROM-LST pchkz.lst:521 N_GEN 0553 КОМАНДА 05 000 1361 11361 ЗП ТКОМ
// КОМ.ВРЕМЯ
// GENERATED/FROM-LST/N2 L: +КИТ/Е1П25=072123 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111212324001361
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST pchkz.lst:522 N_GEN 0554 КОМАНДА 05 22 01362 11362 МОДА
// БУФТРВ
// GENERATED/FROM-LST pchkz.lst:523 N_GEN 0555 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620136266400000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST pchkz.lst:525 N_GEN 0556 КОМАНДА 16 31 0000 ПВ СЧЕТРВ(М16)
// GENERATED/FROM-LST/N2 R: +БОЭК1/СЧЕТРВ=016722 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000073116722
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST pchkz.lst:526 N_GEN 0557 КОМАНДА 01 010 0000 СЧ
// ШЗНМБ+ТРВ(М1)
// GENERATED/FROM-LST pchkz.lst:527 N_GEN 0558 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 +ДИСП70/ТРВ=000010 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410006100360120
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST pchkz.lst:528 N_GEN 0559 КОМАНДА 00 015 0000  ИЛИ   Л64
// GENERATED/FROM-LST pchkz.lst:529 N_GEN 0560 КОМАНДА 00 037 0000  РЖА   0
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЭК9=000203 +extra 50000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015020300370000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST pchkz.lst:530 N_GEN 0561 КОМАНДА 00 014 0000 ЗНАК 0
// НОРМАЛИЗ.
// GENERATED/FROM-LST pchkz.lst:531 N_GEN 0562 КОМАНДА 00 012 0000  НТЖ   0
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0014000000120000
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST pchkz.lst:532 N_GEN 0563 КОМАНДА 05 27 00367 10367 ПЕ
// ОБХ01
// GENERATED/FROM-LST pchkz.lst:533 N_GEN 0564 КОМАНДА 05 010 1340 11340 СЧ Л641
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2670036724101340
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST pchkz.lst:537 N_GEN 0566 КОМАНДА 05 000 1353 11353 ЗП РЯ1
// ВЗВЕШ.ВРЕМЯ КОНКУРЕНЦИИ
// GENERATED/FROM-LST pchkz.lst:538 N_GEN 0567 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400135300370003
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST pchkz.lst:539 N_GEN 0568 КОМАНДА 01+01000001 СЧ
// ШЗНМБ+ТРВ+1(М1)
// GENERATED/FROM-LST pchkz.lst:540 N_GEN 0569 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 +ДИСП70/ТРВ=000010 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410006200360120
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST pchkz.lst:541 N_GEN 0570 КОМАНДА 00 006 0000  ВЧОБ  УЧЕТРВ
// GENERATED/FROM-LST pchkz.lst:542 N_GEN 0571 КОМАНДА 05 000 1354 11354 ЗП РЯ2
// ВР.РЕШ.З-ЧИ ПО ЖИЗНИ ОС
// GENERATED/FROM-LST/N2 L: +ДИСП70/УЧЕТРВ=003075 +extra 60000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0006307524001354
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST pchkz.lst:543 N_GEN 0572 КОМАНДА 00 015 0000  ИЛИ   Л64
// GENERATED/FROM-LST pchkz.lst:544 N_GEN 0573 КОМАНДА 00 037 0000  РЖА   0
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЭК9=000203 +extra 50000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015020300370000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST pchkz.lst:545 N_GEN 0574 КОМАНДА 00 014 0000 ЗНАК 0
// НОРМАЛИЗ.
// GENERATED/FROM-LST pchkz.lst:546 N_GEN 0575 КОМАНДА 05 016 1353 11353 ДЕЛ РЯ1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0014000024161353
    emit_word(W_0251, f);
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST pchkz.lst:547 N_GEN 0576 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST pchkz.lst:548 N_GEN 0577 КОМАНДА 05 000 1353 11353 ЗП РЯ1
// 1/ВЗВЕШ.СРЕДНЕЕ ЧИСЛО КОНКУР.
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037000324001353
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST pchkz.lst:549 N_GEN 0578 КОМАНДА 05 005 1326 11326 ВЧ
// ГРАНЬ
// GENERATED/FROM-LST pchkz.lst:550 N_GEN 0579 КОМАНДА 05 27 00377 10377 ПЕ ОБХ2
// ДОСТАТОЧНО КОНКУРЕНТОВ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2405132626700377
    emit_word(W_0253, f);
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST pchkz.lst:551 N_GEN 0580 КОМАНДА 05 010 1326 11326 СЧ
// ГРАНЬ
// GENERATED/FROM-LST pchkz.lst:552 N_GEN 0581 КОМАНДА 05 000 1353 11353 ЗП РЯ1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410132624001353
    emit_word(W_0254, f);
    // === SECTION: ОБХ2 ===
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST pchkz.lst:553 N_GEN 0582 КОМАНДА 05 010 1361 11361 ОБХ2 СЧ
// ТКОМ КОМ.ВРЕМЯ
// GENERATED/FROM-LST pchkz.lst:554 N_GEN 0583 КОМАНДА 05 006 1354 11354 ВЧОБ
// РЯ2
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410136124061354
    emit_word(W_0255, f);
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST pchkz.lst:555 N_GEN 0584 КОМАНДА 05 27 00743 10743 ПЕ
// ОБНТРВ ТSS<ТКОМ
// GENERATED/FROM-LST pchkz.lst:556 N_GEN 0585 КОМАНДА 00 015 0000  ИЛИ   Л64
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЭК9=000203 +extra 50000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2670074300150203
    emit_word(W_0256, f);
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST pchkz.lst:557 N_GEN 0586 КОМАНДА 00 037 0000  РЖА   0
// GENERATED/FROM-LST pchkz.lst:558 N_GEN 0587 КОМАНДА 00 014 0000 ЗНАК 0
// НОРМАЛИЗ.
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037000000140000
    emit_word(W_0257, f);
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST pchkz.lst:559 N_GEN 0588 КОМАНДА 05 017 1353 11353 УМН РЯ1
// GENERATED/FROM-LST pchkz.lst:560 N_GEN 0589 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2417135300370003
    emit_word(W_0258, f);
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST pchkz.lst:561 N_GEN 0590 КОМАНДА 00 004 0000  СЛ    Л64
// GENERATED/FROM-LST pchkz.lst:562 N_GEN 0591 КОМАНДА 05 011 1330 11330 И Е21П1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЭК9=000203 +extra 40000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0004020324111330
    emit_word(W_0259, f);
    // === SECTION: БЕЗОПЛ ===
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST pchkz.lst:563 N_GEN 0592 КОМАНДА 05 000 0042 10042 БЕЗОПЛ
// ЗП ЦТЕР
// GENERATED/FROM-LST pchkz.lst:564 N_GEN 0593 КОМАНДА 01 010 0000 СЧ
// ШЗНМБ+ТРВР(М1)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 +ДИСП70/ТРВР=000016 +extra
// 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400004204100067
    emit_word(W_0260, f);
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST pchkz.lst:565 N_GEN 0594 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST pchkz.lst:566 N_GEN 0595 КОМАНДА 05 013 0042 10042 СЛЦ
// ЦТЕР
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036012024130042
    emit_word(W_0261, f);
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST pchkz.lst:567 N_GEN 0596 КОМАНДА 05 011 1330 11330 И Е21П1
// GENERATED/FROM-LST pchkz.lst:568 N_GEN 0597 КОМАНДА 05 000 0042 10042 ЗП ЦТЕР
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2411133024000042
    emit_word(W_0262, f);
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST pchkz.lst:569 N_GEN 0598 КОМАНДА 00 013 0156  СЛЦ   Е5
// GENERATED/FROM-LST pchkz.lst:570 N_GEN 0599 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013015600360105
    emit_word(W_0263, f);
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST pchkz.lst:571 N_GEN 0600 КОМАНДА 05 000 1353 11353 ЗП РЯ1
// GENERATED/FROM-LST pchkz.lst:572 N_GEN 0601 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400135300110230
    emit_word(W_0264, f);
    // --- WORD 0265 @ 010411 ---
// GENERATED/FROM-LST pchkz.lst:573 N_GEN 0602 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST pchkz.lst:574 N_GEN 0603 КОМАНДА 12 015 0014 ИЛИ
// СТАТ+8(М12)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005050150014
    emit_word(W_0265, f);
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST pchkz.lst:575 N_GEN 0604 КОМАНДА 12 000 0014 ЗП
// СТАТ+8(М12)
// GENERATED/FROM-LST pchkz.lst:576 N_GEN 0605 КОМАНДА 05 010 1353 11353 СЧ РЯ1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000001424101353
    emit_word(W_0266, f);
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST pchkz.lst:577 N_GEN 0606 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST pchkz.lst:578 N_GEN 0607 КОМАНДА 00 036 0047  СДА   64-25
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036011400360047
    emit_word(W_0267, f);
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST pchkz.lst:579 N_GEN 0608 КОМАНДА 12 015 0016 ИЛИ
// СТАТ+10(М12)
// GENERATED/FROM-LST pchkz.lst:580 N_GEN 0609 КОМАНДА 12 000 0016 ЗП
// СТАТ+10(М12) СТ.Р-ДЫ ТРВ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5015001650000016
    emit_word(W_0268, f);
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST pchkz.lst:581 N_GEN 0610 КОМАНДА 05 010 0042 10042 СЧ ЦТЕР
// GENERATED/FROM-LST pchkz.lst:582 N_GEN 0611 КОМАНДА 00 015 0000  ИЛИ   Л64
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЭК9=000203 +extra 50000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410004200150203
    emit_word(W_0269, f);
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST pchkz.lst:583 N_GEN 0612 КОМАНДА 00 037 0000  РЖА   0
// GENERATED/FROM-LST pchkz.lst:584 N_GEN 0613 КОМАНДА 05 016 1374 11374 ДЕЛ
// =Е’50’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037000024161374
    emit_word(W_0270, f);
    // --- WORD 0271 @ 010417 ---
// GENERATED/FROM-LST pchkz.lst:585 N_GEN 0614 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST pchkz.lst:586 N_GEN 0615 КОМАНДА 00 004 0000  СЛ    Л64
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЭК9=000203 +extra 40000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0037000300040203
    emit_word(W_0271, f);
    // --- WORD 0272 @ 010420 ---
// GENERATED/FROM-LST pchkz.lst:587 N_GEN 0616 КОМАНДА 00 011 0000  И     Е17П1
// GENERATED/FROM-LST pchkz.lst:588 N_GEN 0617 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е17П1=003055 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011305567104634
    emit_word(W_0272, f);
    // --- WORD 0273 @ 010421 ---
// GENERATED/FROM-LST pchkz.lst:589 N_GEN 0618 КОМАНДА 05 015 1041 11041 ИЛИ К4
// GENERATED/FROM-LST pchkz.lst:590 N_GEN 0619 КОМАНДА 05 000 0166 10166 ЗП
// КЗ4+78 РАЗДЕЛЕННОЕ ВРЕМЯ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415104124000166
    emit_word(W_0273, f);
    // --- WORD 0274 @ 010422 ---
// GENERATED/FROM-LST pchkz.lst:591 N_GEN 0620 КОМАНДА 01 010 0000 СЧ ЖДЕТ(М1)
// GENERATED/FROM-LST pchkz.lst:592 N_GEN 0621 КОМАНДА 05 013 0042 10042 СЛЦ
// ЦТЕР ПРОСТОИ+ТРВ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЖДЕТ=000107 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410010724130042
    emit_word(W_0274, f);
    // --- WORD 0275 @ 010423 ---
// GENERATED/FROM-LST pchkz.lst:593 N_GEN 0622 КОМАНДА 00 013 0156  СЛЦ   Е5
// GENERATED/FROM-LST pchkz.lst:594 N_GEN 0623 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013015600360105
    emit_word(W_0275, f);
    // --- WORD 0276 @ 010424 ---
// GENERATED/FROM-LST pchkz.lst:595 N_GEN 0624 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST pchkz.lst:596 N_GEN 0625 КОМАНДА 12 015 0011 ИЛИ
// СТАТ+5(М12)
// GENERATED/FROM-LST/N2 L: +ДИСКИ/Е16П1=073433 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111343350150011
    emit_word(W_0276, f);
    // --- WORD 0277 @ 010425 ---
// GENERATED/FROM-LST pchkz.lst:597 N_GEN 0626 КОМАНДА 12 000 0011 ЗП
// СТАТ+5(М12)
// GENERATED/FROM-LST pchkz.lst:598 N_GEN 0627 КОМАНДА 05 010 1361 11361 СЧ ТКОМ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000001124101361
    emit_word(W_0277, f);
    // --- WORD 0278 @ 010426 ---
// GENERATED/FROM-LST pchkz.lst:601 N_GEN 0628 КОМАНДА 05 013 0042 10042 СЛЦ
// ЦТЕР МПР.ВРЕМЯ
// GENERATED/FROM-LST pchkz.lst:602 N_GEN 0629 КОМАНДА 11 24 00107 УИА
// КЗ4+31-ПЧКЗ(М11)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2413004246400107
    emit_word(W_0278, f);
    // --- WORD 0279 @ 010427 ---
// GENERATED/FROM-LST pchkz.lst:603 N_GEN 0630 КОМАНДА 05 22 00256 10256 МОДА
// ПВР
// GENERATED/FROM-LST pchkz.lst:604 N_GEN 0631 КОМАНДА 10 31 00000 ПВ (М10) МПР
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620025643100000
    emit_word(W_0279, f);
    // --- WORD 0280 @ 010430 ---
// GENERATED/FROM-LST pchkz.lst:605 N_GEN 0632 КОМАНДА 12 010 0017 СЧ
// СТАТ+11(М12)
// GENERATED/FROM-LST pchkz.lst:606 N_GEN 0633 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010001700360141
    emit_word(W_0280, f);
    // --- WORD 0281 @ 010431 ---
// GENERATED/FROM-LST pchkz.lst:607 N_GEN 0634 КОМАНДА 05 000 0037 10037 ЗП ЦМД
// GENERATED/FROM-LST pchkz.lst:608 N_GEN 0635 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// В СИМВОЛЫ УПП
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400003767104634
    emit_word(W_0281, f);
    // --- WORD 0282 @ 010432 ---
// GENERATED/FROM-LST pchkz.lst:610 N_GEN 0637 КОМАНДА 05 015 1041 11041 ИЛИ К4
// GENERATED/FROM-LST pchkz.lst:611 N_GEN 0638 КОМАНДА 05 000 0173 10173 ЗП
// КЗ4+83 МД
// COMMENT-SOURCE pchkz.be:562 УИА -ДЛИНВ(М14)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415104124000173
    emit_word(W_0282, f);
    // --- WORD 0283 @ 010433 ---
// GENERATED/FROM-LST pchkz.lst:612 N_GEN 0639 КОМАНДА 01 010 0041  СЧ    33(М1)
// GENERATED/FROM-LST pchkz.lst:613 N_GEN 0640 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410004100360054
    emit_word(W_0283, f);
    // --- WORD 0284 @ 010434 ---
// GENERATED/FROM-LST pchkz.lst:614 N_GEN 0641 КОМАНДА 05 011 1327 11327 И
// Е30П25
// GENERATED/FROM-LST pchkz.lst:615 N_GEN 0642 КОМАНДА 05 015 1062 11062 ИЛИ
// НОМВЫД
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2411132724151062
    emit_word(W_0284, f);
    // --- WORD 0285 @ 010435 ---
// GENERATED/FROM-LST pchkz.lst:616 N_GEN 0643 КОМАНДА 05 000 1062 11062 ЗП
// НОМВЫД ЗАПИСЫВАЕМ НОМЕР ВЫДАЧИ
// GENERATED/FROM-LST pchkz.lst:617 N_GEN 0644 КОМАНДА 12 010 0017 СЧ
// СТАТ+11(М12)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400106250100017
    emit_word(W_0285, f);
    // --- WORD 0286 @ 010436 ---
// GENERATED/FROM-LST pchkz.lst:618 N_GEN 0645 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST pchkz.lst:619 N_GEN 0646 КОМАНДА 05 000 0040 10040 ЗП ЦМЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016624000040
    emit_word(W_0286, f);
    // --- WORD 0287 @ 010437 ---
// GENERATED/FROM-LST pchkz.lst:621 N_GEN 0647 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// В СИМВОЛЫ УПП
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104634
    emit_word(W_0287, f);
    // --- WORD 0288 @ 010440 ---
// GENERATED/FROM-LST pchkz.lst:622 N_GEN 0648 КОМАНДА 05 015 1041 11041 ИЛИ К4
// GENERATED/FROM-LST pchkz.lst:623 N_GEN 0649 КОМАНДА 05 000 0174 10174 ЗП
// КЗ4+84 ЧИСЛО ОБР.К МЛ В ЗАД.
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415104124000174
    emit_word(W_0288, f);
    // --- WORD 0289 @ 010441 ---
// GENERATED/FROM-LST pchkz.lst:624 N_GEN 0650 КОМАНДА 05 010 0001 10001 СЧ
// КЗ4-39
// GENERATED/FROM-LST pchkz.lst:625 N_GEN 0651 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410000100360050
    emit_word(W_0289, f);
    // --- WORD 0290 @ 010442 ---
// GENERATED/FROM-LST pchkz.lst:626 N_GEN 0652 КОМАНДА 05 021 1375 11375 РЗБ
// =П’000077’
// GENERATED/FROM-LST pchkz.lst:627 N_GEN 0653 КОМАНДА 05 015 1074 11074 ИЛИ
// СУМВВД
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2421137524151074
    emit_word(W_0290, f);
    // --- WORD 0291 @ 010443 ---
// GENERATED/FROM-LST pchkz.lst:628 N_GEN 0654 КОМАНДА 05 000 1074 11074 ЗП
// СУМВВД
// GENERATED/FROM-LST pchkz.lst:629 N_GEN 0655 КОМАНДА 05 010 0001 10001 СЧ
// КЗ4-39
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400107424100001
    emit_word(W_0291, f);
    // --- WORD 0292 @ 010444 ---
// GENERATED/FROM-LST pchkz.lst:630 N_GEN 0656 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST pchkz.lst:631 N_GEN 0657 КОМАНДА 05 021 1376 11376 РЗБ
// =П’770000’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036004224211376
    emit_word(W_0292, f);
    // --- WORD 0293 @ 010445 ---
// GENERATED/FROM-LST pchkz.lst:632 N_GEN 0658 КОМАНДА 05 015 1075 11075 ИЛИ
// СУМВВД+1
// GENERATED/FROM-LST pchkz.lst:633 N_GEN 0659 КОМАНДА 05 000 1075 11075 ЗП
// СУМВВД+1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415107524001075
    emit_word(W_0293, f);
    // --- WORD 0294 @ 010446 ---
// GENERATED/FROM-LST pchkz.lst:634 N_GEN 0660 КОМАНДА 05 010 0002 10002 СЧ
// КЗ4-38
// GENERATED/FROM-LST pchkz.lst:635 N_GEN 0661 КОМАНДА 00 012 0125  НТЖ   Е30
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410000200120125
    emit_word(W_0294, f);
    // --- WORD 0295 @ 010447 ---
// GENERATED/FROM-LST pchkz.lst:636 N_GEN 0662 КОМАНДА 05 26 00451 10451 ПО
// НЕВВД ПОВТОРЯТЬ НЕ НАДО
// GENERATED/FROM-LST pchkz.lst:637 N_GEN 0663 КОМАНДА 05 010 1076 11076 СЧ
// СУМВВД+2
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660045124101076
    emit_word(W_0295, f);
    // --- WORD 0296 @ 010450 ---
// GENERATED/FROM-LST pchkz.lst:638 N_GEN 0664 КОМАНДА 05 000 1072 11072 ЗП
// НЕВВОД
// GENERATED/FROM-LST pchkz.lst:639 N_GEN 0665 КОМАНДА 05 000 1073 11073 ЗП
// НЕВВОД+1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400107224001073
    emit_word(W_0296, f);
    // === SECTION: НЕВВД ===
    // --- WORD 0297 @ 010451 ---
// GENERATED/FROM-LST pchkz.lst:640 N_GEN 0666 КОМАНДА 01 010 0000 НЕВВД СЧ
// АВОС(М1)
// GENERATED/FROM-LST pchkz.lst:641 N_GEN 0667 КОМАНДА 00 011 0124  И     Е31
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410010400110124
    emit_word(W_0297, f);
    // --- WORD 0298 @ 010452 ---
// GENERATED/FROM-LST pchkz.lst:642 N_GEN 0668 КОМАНДА 05 26 00456 10456 ПО
// КЗ23А ПОДЛЕЖИТ УЧЕТУ
// GENERATED/FROM-LST pchkz.lst:643 N_GEN 0669 КОМАНДА 00 010 0132  СЧ    Е25
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660045600100132
    emit_word(W_0298, f);
    // --- WORD 0299 @ 010453 ---
// GENERATED/FROM-LST pchkz.lst:644 N_GEN 0670 КОМАНДА 12 015 0012 ИЛИ
// СТАТ+6(М12)
// GENERATED/FROM-LST pchkz.lst:645 N_GEN 0671 КОМАНДА 12 000 0012 ЗП
// СТАТ+6(М12) ПРИЗН:НЕ НАДО РОСПИСЬ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5015001250000012
    emit_word(W_0299, f);
    // --- WORD 0300 @ 010454 ---
// GENERATED/FROM-LST pchkz.lst:646 N_GEN 0672 КОМАНДА 05 010 1076 11076 СЧ К9
// GENERATED/FROM-LST pchkz.lst:647 N_GEN 0673 КОМАНДА 05 000 1063 11063 ЗП
// ПОЛУЧ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410107624001063
    emit_word(W_0300, f);
    // --- WORD 0301 @ 010455 ---
// GENERATED/FROM-LST pchkz.lst:648 N_GEN 0674 КОМАНДА 05 000 1064 11064 ЗП
// ПОЛУЧ+1
// GENERATED/FROM-LST pchkz.lst:649 N_GEN 0675 КОМАНДА 05 000 1065 11065 ЗП
// ПОЛУЧ+2
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400106424001065
    emit_word(W_0301, f);
    // --- WORD 0302 @ 010456 ---
// GENERATED/FROM-LST pchkz.lst:651 N_GEN 0677 КОМАНДА 05 010 1053 11053 СЧ
// ДВЕРС ЗАПИС. ДАТУ ВЕРСИИ
// GENERATED/FROM-LST pchkz.lst:652 N_GEN 0678 КОМАНДА 05 000 0077 10077 ЗП
// КЗ4+23
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410105324000077
    emit_word(W_0302, f);
    // --- WORD 0303 @ 010457 ---
// GENERATED/FROM-LST pchkz.lst:653 N_GEN 0679 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST pchkz.lst:654 N_GEN 0680 КОМАНДА 05 000 1355 11355 ЗП РЯ3
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000024001355
    emit_word(W_0303, f);
    // --- WORD 0304 @ 010460 ---
// GENERATED/FROM-LST pchkz.lst:655 N_GEN 0681 КОМАНДА 05 000 1123 11123 ЗП
// СОТЧАС
// GENERATED/FROM-LST pchkz.lst:656 N_GEN 0682 КОМАНДА 00 010 0000  СЧ    Т
// GENERATED/FROM-LST/N2 R: +ДИСП70/Т=002341 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400112300102341
    emit_word(W_0304, f);
    // --- WORD 0305 @ 010461 ---
// GENERATED/FROM-LST pchkz.lst:657 N_GEN 0683 КОМАНДА 00 013 0000  СЛЦ   ЖИЗОС
// GENERATED/FROM-LST pchkz.lst:658 N_GEN 0684 КОМАНДА 05 22 00727 10727 МОДА
// КЗ97
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЖИЗОС=000533 +extra 30000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013053326200727
    emit_word(W_0305, f);
    // --- WORD 0306 @ 010462 ---
// GENERATED/FROM-LST pchkz.lst:660 N_GEN 0685 КОМАНДА 13 31 00000  ПВ    (М13)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000057100000
    emit_word(W_0306, f);
    // --- WORD 0307 @ 010463 ---
// GENERATED/FROM-LST pchkz.lst:661 N_GEN 0686 КОМАНДА 05 021 1115 11115 РЗБ
// КЗ111
// GENERATED/FROM-LST pchkz.lst:662 N_GEN 0687 КОМАНДА 05 015 1077 11077 ИЛИ
// ВРЖИЗ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2421111524151077
    emit_word(W_0307, f);
    // --- WORD 0308 @ 010464 ---
// GENERATED/FROM-LST pchkz.lst:663 N_GEN 0688 КОМАНДА 05 000 1077 11077 ЗП
// ВРЖИЗ
// GENERATED/FROM-LST pchkz.lst:666 N_GEN 0689 КОМАНДА 05 010 1123 11123 СЧ
// СОТЧАС
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400107724101123
    emit_word(W_0308, f);
    // --- WORD 0309 @ 010465 ---
// GENERATED/FROM-LST pchkz.lst:667 N_GEN 0690 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST pchkz.lst:668 N_GEN 0691 КОМАНДА 05 015 1077 11077 ИЛИ
// ВРЖИЗ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036003024151077
    emit_word(W_0309, f);
    // --- WORD 0310 @ 010466 ---
// GENERATED/FROM-LST pchkz.lst:669 N_GEN 0692 КОМАНДА 05 000 1077 11077 ЗП
// ВРЖИЗ
// GENERATED/FROM-LST pchkz.lst:670 N_GEN 0693 КОМАНДА 05 010 1355 11355 СЧ РЯ3
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400107724101355
    emit_word(W_0310, f);
    // --- WORD 0311 @ 010467 ---
// GENERATED/FROM-LST pchkz.lst:671 N_GEN 0694 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST pchkz.lst:672 N_GEN 0695 КОМАНДА 05 021 1115 11115 РЗБ
// КЗ111
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036004024211115
    emit_word(W_0311, f);
    // --- WORD 0312 @ 010470 ---
// GENERATED/FROM-LST pchkz.lst:673 N_GEN 0696 КОМАНДА 05 015 1100 11100 ИЛИ
// ВРЖИЗ+1
// GENERATED/FROM-LST pchkz.lst:674 N_GEN 0697 КОМАНДА 05 000 1100 11100 ЗП
// ВРЖИЗ+1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415110024001100
    emit_word(W_0312, f);
    // --- WORD 0313 @ 010471 ---
// GENERATED/FROM-LST pchkz.lst:675 N_GEN 0698 КОМАНДА 01 010 0114 СЧ Е39(М1)
// GENERATED/FROM-LST pchkz.lst:676 N_GEN 0699 КОМАНДА 05 26 00473 10473 ПО
// G10473
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410011426600473
    emit_word(W_0313, f);
    // --- WORD 0314 @ 010472 ---
// GENERATED/FROM-LST pchkz.lst:677 N_GEN 0700 КОМАНДА 00 010 0000  СЧ    ГОД1
// GENERATED/FROM-LST pchkz.lst:678 N_GEN 0701 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010022100110220
    emit_word(W_0314, f);
    // === SECTION: G10473 ===
    // --- WORD 0315 @ 010473 ---
// GENERATED/FROM-LST pchkz.lst:679 N_GEN 0702 КОМАНДА 05 000 1352 11352 G10473
// ЗП КУС15З
// GENERATED/FROM-LST pchkz.lst:680 N_GEN 0703 КОМАНДА 05 26 00502 10502 ПО
// G10502
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400135226600502
    emit_word(W_0315, f);
    // --- WORD 0316 @ 010474 ---
// GENERATED/FROM-LST pchkz.lst:681 N_GEN 0704 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST pchkz.lst:682 N_GEN 0705 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000067104516
    emit_word(W_0316, f);
    // --- WORD 0317 @ 010475 ---
// GENERATED/FROM-LST pchkz.lst:683 N_GEN 0706 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST pchkz.lst:684 N_GEN 0707 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0317, f);
    // --- WORD 0318 @ 010476 ---
// GENERATED/FROM-LST pchkz.lst:685 N_GEN 0708 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST pchkz.lst:686 N_GEN 0709 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000300360076
    emit_word(W_0318, f);
    // --- WORD 0319 @ 010477 ---
// GENERATED/FROM-LST pchkz.lst:687 N_GEN 0710 КОМАНДА 00 015 0000  ИЛИ   НОММЛ1
// GENERATED/FROM-LST pchkz.lst:688 N_GEN 0711 КОМАНДА 05 013 1350 11350 СЛЦ
// D11350
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММЛ1=000606 +extra 50000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015060624131350
    emit_word(W_0319, f);
    // --- WORD 0320 @ 010500 ---
// GENERATED/FROM-LST pchkz.lst:689 N_GEN 0712 КОМАНДА 05 000 1352 11352 ЗП
// КУС15З
// GENERATED/FROM-LST pchkz.lst:690 N_GEN 0713 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400135273105176
    emit_word(W_0320, f);
    // --- WORD 0321 @ 010501 ---
// GENERATED/FROM-LST pchkz.lst:691 N_GEN 0714 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000302200000
    emit_word(W_0321, f);
    // === SECTION: G10502 ===
    // --- WORD 0322 @ 010502 ---
// GENERATED/FROM-LST pchkz.lst:693 N_GEN 0715 КОМАНДА 13 24 77777 G10502 УИА
// -1(М13)
// GENERATED/FROM-LST pchkz.lst:694 N_GEN 0716 КОМАНДА 14 24 77721 УИА -47(М14)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5647777762477721
    emit_word(W_0322, f);
    // --- WORD 0323 @ 010503 ---
// GENERATED/FROM-LST pchkz.lst:695 N_GEN 0717 КОМАНДА 05 22 00761 10761 МОДА
// ВЕР
// GENERATED/FROM-LST pchkz.lst:696 N_GEN 0718 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620076166400000
    emit_word(W_0323, f);
    // --- WORD 0324 @ 010504 ---
// GENERATED/FROM-LST pchkz.lst:697 N_GEN 0719 КОМАНДА 05 22 00050 10050 МОДА
// ПОЛЕПЧ
// GENERATED/FROM-LST pchkz.lst:698 N_GEN 0720 КОМАНДА 17 24 00000  УИА   0(М17)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620005076400000
    emit_word(W_0324, f);
    // === SECTION: G10505 ===
    // --- WORD 0325 @ 010505 ---
// GENERATED/FROM-LST pchkz.lst:699 N_GEN 0721 КОМАНДА 05 22 01047 11047 G10505
// МОДА D11047
// GENERATED/FROM-LST pchkz.lst:700 N_GEN 0722 КОМАНДА 13 010 0001  СЧ    1(М13)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620104754100001
    emit_word(W_0325, f);
    // --- WORD 0326 @ 010506 ---
// GENERATED/FROM-LST pchkz.lst:701 N_GEN 0723 КОМАНДА 14 011 0162 И Е1(М14)
// GENERATED/FROM-LST pchkz.lst:702 N_GEN 0724 КОМАНДА 05 27 00513 10513 ПЕ
// G10513
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6011016226700513
    emit_word(W_0326, f);
    // --- WORD 0327 @ 010507 ---
// GENERATED/FROM-LST pchkz.lst:703 N_GEN 0725 КОМАНДА 05 22 01051 11051 МОДА
// D11051
// GENERATED/FROM-LST pchkz.lst:704 N_GEN 0726 КОМАНДА 13 010 0001  СЧ    1(М13)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620105154100001
    emit_word(W_0327, f);
    // --- WORD 0328 @ 010510 ---
// GENERATED/FROM-LST pchkz.lst:705 N_GEN 0727 КОМАНДА 14 011 0162 И Е1(М14)
// GENERATED/FROM-LST pchkz.lst:706 N_GEN 0728 КОМАНДА 05 27 00512 10512 ПЕ
// G10512
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6011016226700512
    emit_word(W_0328, f);
    // --- WORD 0329 @ 010511 ---
// GENERATED/FROM-LST pchkz.lst:707 N_GEN 0729 КОМАНДА 17 25 00001  СЛИА  1(М17)
// GENERATED/FROM-LST pchkz.lst:708 N_GEN 0730 КОМАНДА 05 30 00515 10515 ПБ
// G10515
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7650000127000515
    emit_word(W_0329, f);
    // === SECTION: G10512 ===
    // --- WORD 0330 @ 010512 ---
// GENERATED/FROM-LST pchkz.lst:709 N_GEN 0731 КОМАНДА 05 010 1076 11076 G10512
// СЧ К9
// GENERATED/FROM-LST pchkz.lst:710 N_GEN 0732 КОМАНДА 05 30 00514 10514 ПБ
// G10514
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410107627000514
    emit_word(W_0330, f);
    // === SECTION: G10513 ===
    // --- WORD 0331 @ 010513 ---
// GENERATED/FROM-LST pchkz.lst:711 N_GEN 0733 КОМАНДА 15 010 0000 G10513 СЧ
// (М15)
// GENERATED/FROM-LST pchkz.lst:712 N_GEN 0734 КОМАНДА 15 25 00001  СЛИА  1(М15)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6410000066500001
    emit_word(W_0331, f);
    // === SECTION: G10514 ===
    // --- WORD 0332 @ 010514 ---
// GENERATED/FROM-LST pchkz.lst:713 N_GEN 0735 КОМАНДА 17 000 0000 G10514 ЗП
// (М17)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000002200000
    emit_word(W_0332, f);
    // === SECTION: G10515 ===
    // --- WORD 0333 @ 010515 ---
// GENERATED/FROM-LST pchkz.lst:715 N_GEN 0736 КОМАНДА 05 22 00505 10505 G10515
// МОДА G10505
// GENERATED/FROM-LST pchkz.lst:716 N_GEN 0737 КОМАНДА 14 37 00000  ЦИКЛ  (М14)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620050563700000
    emit_word(W_0333, f);
    // --- WORD 0334 @ 010516 ---
// GENERATED/FROM-LST pchkz.lst:717 N_GEN 0738 КОМАНДА 14 24 77732 УИА -38(М14)
// GENERATED/FROM-LST pchkz.lst:718 N_GEN 0739 КОМАНДА 05 22 00505 10505 МОДА
// G10505
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6247773226200505
    emit_word(W_0334, f);
    // --- WORD 0335 @ 010517 ---
// GENERATED/FROM-LST pchkz.lst:719 N_GEN 0740 КОМАНДА 13 37 00000  ЦИКЛ  (М13)
// GENERATED/FROM-LST pchkz.lst:720 N_GEN 0741 КОМАНДА 13 24 77741 УИА -31(М13)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5770000056477741
    emit_word(W_0335, f);
    // --- WORD 0336 @ 010520 ---
// GENERATED/FROM-LST pchkz.lst:721 N_GEN 0742 КОМАНДА 14 24 00030 УИА 24(М14)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6240003002200000
    emit_word(W_0336, f);
    // === SECTION: НУМ ===
    // --- WORD 0337 @ 010521 ---
// GENERATED/FROM-LST pchkz.lst:723 N_GEN 0743 КОМАНДА 01 010 0000 НУМ СЧ
// АРХМЛ(М1)
// GENERATED/FROM-LST pchkz.lst:724 N_GEN 0744 КОМАНДА 14 011 0053 И Е48-24(М14)
// GENERATED/FROM-LST/N2 L: +БОЭК1/АРХМЛ=000065 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410006560110053
    emit_word(W_0337, f);
    // --- WORD 0338 @ 010522 ---
// GENERATED/FROM-LST pchkz.lst:725 N_GEN 0745 КОМАНДА 05 27 00616 10616 ПЕ
// НЕТНУ
// GENERATED/FROM-LST pchkz.lst:726 N_GEN 0746 КОМАНДА 05 000 0047 10047 ЗП
// КЗ4-1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2670061624000047
    emit_word(W_0338, f);
    // --- WORD 0339 @ 010523 ---
// GENERATED/FROM-LST pchkz.lst:727 N_GEN 0747 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST pchkz.lst:728 N_GEN 0748 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001400360101
    emit_word(W_0339, f);
    // --- WORD 0340 @ 010524 ---
// GENERATED/FROM-LST pchkz.lst:731 N_GEN 0749 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST pchkz.lst:732 N_GEN 0750 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001000420014
    emit_word(W_0340, f);
    // --- WORD 0341 @ 010525 ---
// GENERATED/FROM-LST pchkz.lst:733 N_GEN 0751 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST pchkz.lst:734 N_GEN 0752 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016200120162
    emit_word(W_0341, f);
    // --- WORD 0342 @ 010526 ---
// GENERATED/FROM-LST pchkz.lst:735 N_GEN 0753 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST pchkz.lst:736 N_GEN 0754 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000200120162
    emit_word(W_0342, f);
    // --- WORD 0343 @ 010527 ---
// GENERATED/FROM-LST pchkz.lst:737 N_GEN 0755 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST pchkz.lst:738 N_GEN 0756 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007600400011
    emit_word(W_0343, f);
    // --- WORD 0344 @ 010530 ---
// GENERATED/FROM-LST pchkz.lst:739 N_GEN 0757 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST pchkz.lst:740 N_GEN 0758 КОМАНДА 10 010 0000 СЧ
// ШЗНМБ-12(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0620000040100035
    emit_word(W_0344, f);
    // --- WORD 0345 @ 010531 ---
// GENERATED/FROM-LST pchkz.lst:741 N_GEN 0759 КОМАНДА 11 036 0110 СДА 64+8(М11)
// GENERATED/FROM-LST pchkz.lst:742 N_GEN 0760 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4436011000110436
    emit_word(W_0345, f);
    // --- WORD 0346 @ 010532 ---
// GENERATED/FROM-LST pchkz.lst:743 N_GEN 0761 КОМАНДА 05 26 00616 10616 ПО
// НЕТНУ
// GENERATED/FROM-LST pchkz.lst:744 N_GEN 0762 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660061600400015
    emit_word(W_0346, f);
    // --- WORD 0347 @ 010533 ---
// GENERATED/FROM-LST pchkz.lst:745 N_GEN 0763 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST pchkz.lst:746 N_GEN 0764 КОМАНДА 10 003 0000 СЧМ
// ШЗНМБ-12(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 30000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0620000040030035
    emit_word(W_0347, f);
    // --- WORD 0348 @ 010534 ---
// GENERATED/FROM-LST pchkz.lst:747 N_GEN 0765 КОМАНДА 02 020 0153  СБР   Е8(М2)
// GENERATED/FROM-LST pchkz.lst:748 N_GEN 0766 КОМАНДА 00 036 0157  СДА   64+47
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1020015300360157
    emit_word(W_0348, f);
    // --- WORD 0349 @ 010535 ---
// GENERATED/FROM-LST pchkz.lst:749 N_GEN 0767 КОМАНДА 00 041 0002  УИМ   М2
// GENERATED/FROM-LST pchkz.lst:750 N_GEN 0768 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0041000200360102
    emit_word(W_0349, f);
    // --- WORD 0350 @ 010536 ---
// GENERATED/FROM-LST pchkz.lst:751 N_GEN 0769 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST pchkz.lst:752 N_GEN 0770 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001000310000
    emit_word(W_0350, f);
    // --- WORD 0351 @ 010537 ---
// GENERATED/FROM-LST pchkz.lst:753 N_GEN 0771 КОМАНДА 00 036 0156  СДА   64+46
// GENERATED/FROM-LST pchkz.lst:754 N_GEN 0772 КОМАНДА 00 040 0011 УИ М11 М11:=N
// КВАНТА В СЛОВЕ ОБЩТОМ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036015600400011
    emit_word(W_0351, f);
    // --- WORD 0352 @ 010540 ---
// GENERATED/FROM-LST pchkz.lst:755 N_GEN 0773 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST pchkz.lst:756 N_GEN 0774 КОМАНДА 10 010 0000 СЧ
// ОБЩТОМ(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОБЩТОМ=000071 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0620000040100071
    emit_word(W_0352, f);
    // --- WORD 0353 @ 010541 ---
// GENERATED/FROM-LST pchkz.lst:757 N_GEN 0775 КОМАНДА 11 026 0000 СД
// КТОМ-1(М11)
// GENERATED/FROM-LST pchkz.lst:758 N_GEN 0776 КОМАНДА 05 000 1300 11300 ЗП РАЯ
// ДЕЛЬТА+НУ(ФИЗ)
// GENERATED/FROM-LST/N2 L: +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4526345324001300
    emit_word(W_0353, f);
    // --- WORD 0354 @ 010542 ---
// GENERATED/FROM-LST pchkz.lst:759 N_GEN 0777 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST pchkz.lst:760 N_GEN 0778 КОМАНДА 00 040 0010 УИ М10
// М10:=НУ ФИЗ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017200400010
    emit_word(W_0354, f);
    // --- WORD 0355 @ 010543 ---
// GENERATED/FROM-LST pchkz.lst:761 N_GEN 0779 КОМАНДА 05 000 1301 11301 ЗП РАЯ1
// GENERATED/FROM-LST pchkz.lst:762 N_GEN 0780 КОМАНДА 01 010 0101 СЧ МДР(М1)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400130104100101
    emit_word(W_0355, f);
    // --- WORD 0356 @ 010544 ---
// GENERATED/FROM-LST pchkz.lst:763 N_GEN 0781 КОМАНДА 14 011 0073 И Е48-8(М14)
// GENERATED/FROM-LST pchkz.lst:764 N_GEN 0782 КОМАНДА 11 24 00000  УИА   0(М11)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6011007346400000
    emit_word(W_0356, f);
    // --- WORD 0357 @ 010545 ---
// GENERATED/FROM-LST pchkz.lst:765 N_GEN 0783 КОМАНДА 05 26 00574 10574 ПО ДАЛ
// GENERATED/FROM-LST pchkz.lst:766 N_GEN 0784 КОМАНДА 05 010 1300 11300 СЧ РАЯ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660057424101300
    emit_word(W_0357, f);
    // --- WORD 0358 @ 010546 ---
// GENERATED/FROM-LST pchkz.lst:767 N_GEN 0785 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST pchkz.lst:768 N_GEN 0786 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011400110436
    emit_word(W_0358, f);
    // --- WORD 0359 @ 010547 ---
// GENERATED/FROM-LST pchkz.lst:769 N_GEN 0787 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST pchkz.lst:770 N_GEN 0788 КОМАНДА 05 000 1300 11300 ЗП РАЯ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001524001300
    emit_word(W_0359, f);
    // --- WORD 0360 @ 010550 ---
// GENERATED/FROM-LST pchkz.lst:771 N_GEN 0789 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST pchkz.lst:772 N_GEN 0790 КОМАНДА 15 036 0020 СДА
// 64-48(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016364360020
    emit_word(W_0360, f);
    // --- WORD 0361 @ 010551 ---
// GENERATED/FROM-LST pchkz.lst:773 N_GEN 0791 КОМАНДА 10 036 0100 СДА 64(М10)
// GENERATED/FROM-LST pchkz.lst:774 N_GEN 0792 КОМАНДА 05 000 1301 11301 ЗП РАЯ1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4036010024001301
    emit_word(W_0361, f);
    // --- WORD 0362 @ 010552 ---
// GENERATED/FROM-LST pchkz.lst:775 N_GEN 0793 КОМАНДА 00 010 0000  СЧ    ИСКУС
// GENERATED/FROM-LST pchkz.lst:776 N_GEN 0794 КОМАНДА 05 020 1301 11301 СБР
// РАЯ1
// GENERATED/FROM-LST/N2 L: +МОТТ/ИСКУС=077175 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110717524201301
    emit_word(W_0362, f);
    // --- WORD 0363 @ 010553 ---
// GENERATED/FROM-LST pchkz.lst:777 N_GEN 0795 КОМАНДА 05 26 00555 10555 ПО
// G10555
// GENERATED/FROM-LST pchkz.lst:778 N_GEN 0796 КОМАНДА 00 023 0000  НЕД   П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660055500230166
    emit_word(W_0363, f);
    // --- WORD 0364 @ 010554 ---
// GENERATED/FROM-LST pchkz.lst:779 N_GEN 0797 КОМАНДА 05 006 1300 11300 ВЧОБ
// РАЯ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2406130002200000
    emit_word(W_0364, f);
    // === SECTION: G10555 ===
    // --- WORD 0365 @ 010555 ---
// GENERATED/FROM-LST pchkz.lst:781 N_GEN 0798 КОМАНДА 00 036 0064 G10555 СДА
// 64-12
// GENERATED/FROM-LST pchkz.lst:782 N_GEN 0799 КОМАНДА 05 000 1300 11300 ЗП РАЯ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006424001300
    emit_word(W_0365, f);
    // --- WORD 0366 @ 010556 ---
// GENERATED/FROM-LST pchkz.lst:783 N_GEN 0800 КОМАНДА 00 010 0000  СЧ    НОМЛД
// GENERATED/FROM-LST pchkz.lst:784 N_GEN 0801 КОМАНДА 00 020 0000  СБР   НАПРМГ
// GENERATED/FROM-LST/N2 L: +ДИСКИ/НОМЛД=073432 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/НАПРМГ=000234 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110343200200234
    emit_word(W_0366, f);
    // --- WORD 0367 @ 010557 ---
// GENERATED/FROM-LST pchkz.lst:785 N_GEN 0802 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST pchkz.lst:786 N_GEN 0803 КОМАНДА 05 000 1301 11301 ЗП РАЯ1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036015224001301
    emit_word(W_0367, f);
    // --- WORD 0368 @ 010560 ---
// GENERATED/FROM-LST pchkz.lst:787 N_GEN 0804 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST pchkz.lst:788 N_GEN 0805 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001500360026
    emit_word(W_0368, f);
    // --- WORD 0369 @ 010561 ---
// GENERATED/FROM-LST pchkz.lst:789 N_GEN 0806 КОМАНДА 05 021 1120 11120 РЗБ
// ДЛЯАР1
// GENERATED/FROM-LST pchkz.lst:790 N_GEN 0807 КОМАНДА 02 24 00002  УИА   2(М2)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2421112012400002
    emit_word(W_0369, f);
    // --- WORD 0370 @ 010562 ---
// GENERATED/FROM-LST pchkz.lst:791 N_GEN 0808 КОМАНДА 11 24 00001  УИА   1(М11)
// GENERATED/FROM-LST pchkz.lst:792 N_GEN 0809 КОМАНДА 05 30 00601 10601 ПБ СИ1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4640000127000601
    emit_word(W_0370, f);
    // === SECTION: ВЗВ1 ===
    // --- WORD 0371 @ 010563 ---
// GENERATED/FROM-LST pchkz.lst:793 N_GEN 0810 КОМАНДА 00 042 0015 ВЗВ1 СЧИ М15
// GENERATED/FROM-LST pchkz.lst:796 N_GEN 0811 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001500150103
    emit_word(W_0371, f);
    // --- WORD 0372 @ 010564 ---
// GENERATED/FROM-LST pchkz.lst:797 N_GEN 0812 КОМАНДА 00 017 0000  УМН   П3
// GENERATED/FROM-LST pchkz.lst:798 N_GEN 0813 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 70000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0017051300310100
    emit_word(W_0372, f);
    // --- WORD 0373 @ 010565 ---
// GENERATED/FROM-LST pchkz.lst:799 N_GEN 0814 КОМАНДА 00 006 0000  ВЧОБ
// GENERATED/FROM-LST pchkz.lst:800 N_GEN 0815 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0006000000400016
    emit_word(W_0373, f);
    // --- WORD 0374 @ 010566 ---
// GENERATED/FROM-LST pchkz.lst:801 N_GEN 0816 КОМАНДА 01 010 0114 СЧ Е39(М1)
// GENERATED/FROM-LST pchkz.lst:802 N_GEN 0817 КОМАНДА 16 036 0100 СДА 64(М16)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410011470360100
    emit_word(W_0374, f);
    // --- WORD 0375 @ 010567 ---
// GENERATED/FROM-LST pchkz.lst:803 N_GEN 0818 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/FROM-LST pchkz.lst:804 N_GEN 0819 КОМАНДА 05 000 0047 10047 ЗП
// КЗ4-1
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011022024000047
    emit_word(W_0375, f);
    // --- WORD 0376 @ 010570 ---
// GENERATED/FROM-LST pchkz.lst:805 N_GEN 0820 КОМАНДА 05 26 00576 10576 ПО
// ЛЕНТА
// GENERATED/FROM-LST pchkz.lst:806 N_GEN 0821 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660057600360150
    emit_word(W_0376, f);
    // --- WORD 0377 @ 010571 ---
// GENERATED/FROM-LST pchkz.lst:807 N_GEN 0822 КОМАНДА 00 005 0155  ВЧ    Е6
// GENERATED/FROM-LST pchkz.lst:808 N_GEN 0823 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0005015500400015
    emit_word(W_0377, f);
    // --- WORD 0378 @ 010572 ---
// GENERATED/FROM-LST pchkz.lst:809 N_GEN 0824 КОМАНДА 03 045 0015 СЛИ М15(М3)
// GENERATED/FROM-LST pchkz.lst:810 N_GEN 0825 КОМАНДА 15 045 0010 СЛИ М10(М15)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1445001564450010
    emit_word(W_0378, f);
    // --- WORD 0379 @ 010573 ---
// GENERATED/FROM-LST pchkz.lst:811 N_GEN 0826 КОМАНДА 10 110 7750 СЧ -24(М10)
// GENERATED/FROM-LST pchkz.lst:812 N_GEN 0827 КОМАНДА 05 30 00600 10600 ПБ
// G10600
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4110775027000600
    emit_word(W_0379, f);
    // === SECTION: ДАЛ ===
    // --- WORD 0380 @ 010574 ---
// GENERATED/FROM-LST pchkz.lst:813 N_GEN 0828 КОМАНДА 01 010 0000 ДАЛ СЧ
// УКАЗД(М1)
// GENERATED/FROM-LST pchkz.lst:814 N_GEN 0829 КОМАНДА 14 011 0073 И Е48-8(М14)
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410005060110073
    emit_word(W_0380, f);
    // --- WORD 0381 @ 010575 ---
// GENERATED/FROM-LST pchkz.lst:815 N_GEN 0830 КОМАНДА 05 26 00563 10563 ПО ВЗВ1
// GENERATED/FROM-LST pchkz.lst:816 N_GEN 0831 КОМАНДА 10 25 00070 СЛИА 56(М10)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660056342500070
    emit_word(W_0381, f);
    // === SECTION: ЛЕНТА ===
    // --- WORD 0382 @ 010576 ---
// GENERATED/FROM-LST pchkz.lst:817 N_GEN 0832 КОМАНДА 10 010 0000 ЛЕНТА СЧ
// ТЗНМЛ-24(М10)
// GENERATED/FROM-LST pchkz.lst:818 N_GEN 0833 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010057300110104
    emit_word(W_0382, f);
    // --- WORD 0383 @ 010577 ---
// GENERATED/FROM-LST pchkz.lst:819 N_GEN 0834 КОМАНДА 05 27 00745 10745 ПЕ СИ
// GENERATED/FROM-LST pchkz.lst:820 N_GEN 0835 КОМАНДА 10 010 0000 СЧ
// ТЗНМЛ-24(М10)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2670074540100573
    emit_word(W_0383, f);
    // --- WORD 0384 @ 010600 ---
// GENERATED/FROM-LST pchkz.lst:822 N_GEN 0837 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST pchkz.lst:823 N_GEN 0838 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023067104634
    emit_word(W_0384, f);
    // === SECTION: СИ1 ===
    // --- WORD 0385 @ 010601 ---
// GENERATED/FROM-LST pchkz.lst:824 N_GEN 0839 КОМАНДА 00 036 0060 СИ1 СДА 64-16
// GENERATED/FROM-LST pchkz.lst:825 N_GEN 0840 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006012200000
    emit_word(W_0385, f);
    // --- WORD 0386 @ 010602 ---
// GENERATED/FROM-LST pchkz.lst:826 N_GEN 0841 КОМАНДА 05 015 1102 11102 ИЛИ
// ПОРНОМ+1
// GENERATED/FROM-LST pchkz.lst:827 N_GEN 0842 КОМАНДА 00 043 0014  СЧИМ  М14
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415110200430014
    emit_word(W_0386, f);
    // --- WORD 0387 @ 010603 ---
// GENERATED/FROM-LST pchkz.lst:828 N_GEN 0843 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST pchkz.lst:829 N_GEN 0844 КОМАНДА 05 015 1301 11301 ИЛИ
// РАЯ1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007224151301
    emit_word(W_0387, f);
    // --- WORD 0388 @ 010604 ---
// GENERATED/FROM-LST pchkz.lst:830 N_GEN 0845 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/FROM-LST pchkz.lst:831 N_GEN 0846 КОМАНДА 05 021 1110 11110 РЗБ
// КЗ106
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036003424211110
    emit_word(W_0388, f);
    // --- WORD 0389 @ 010605 ---
// GENERATED/FROM-LST pchkz.lst:832 N_GEN 0847 КОМАНДА 05 015 1105 11105 ИЛИ
// ПОРНОМ+4
// GENERATED/FROM-LST pchkz.lst:833 N_GEN 0848 КОМАНДА 05 003 0047 10047 СЧМ
// КЗ4-1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415110524030047
    emit_word(W_0389, f);
    // --- WORD 0390 @ 010606 ---
// GENERATED/FROM-LST pchkz.lst:834 N_GEN 0849 КОМАНДА 05 26 00611 10611 ПО
// G10611
// GENERATED/FROM-LST pchkz.lst:835 N_GEN 0850 КОМАНДА 00 036 0145  СДА   64+37
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660061100360145
    emit_word(W_0390, f);
    // --- WORD 0391 @ 010607 ---
// GENERATED/FROM-LST pchkz.lst:836 N_GEN 0851 КОМАНДА 05 015 1046 11046 ИЛИ ЭВМ
// GENERATED/FROM-LST pchkz.lst:837 N_GEN 0852 КОМАНДА 17 103 7776 СЧМ -2(М17)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415104675037776
    emit_word(W_0391, f);
    // --- WORD 0392 @ 010610 ---
// GENERATED/FROM-LST pchkz.lst:838 N_GEN 0853 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST pchkz.lst:839 N_GEN 0854 КОМАНДА 17 100 7776 ЗП -2(М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012051575007776
    emit_word(W_0392, f);
    // === SECTION: G10611 ===
    // --- WORD 0393 @ 010611 ---
// GENERATED/FROM-LST pchkz.lst:840 N_GEN 0855 КОМАНДА 05 010 1300 11300 G10611
// СЧ РАЯ
// GENERATED/FROM-LST pchkz.lst:841 N_GEN 0856 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410130000360040
    emit_word(W_0393, f);
    // --- WORD 0394 @ 010612 ---
// GENERATED/FROM-LST pchkz.lst:842 N_GEN 0857 КОМАНДА 05 021 1111 11111 РЗБ
// КЗ107
// GENERATED/FROM-LST pchkz.lst:843 N_GEN 0858 КОМАНДА 11 22 00000  МОДА  (М11)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2421111146200000
    emit_word(W_0394, f);
    // --- WORD 0395 @ 010613 ---
// GENERATED/FROM-LST pchkz.lst:844 N_GEN 0859 КОМАНДА 05 015 1106 11106 ИЛИ
// КЗ105
// GENERATED/FROM-LST pchkz.lst:845 N_GEN 0860 КОМАНДА 05 012 1106 11106 НТЖ
// КЗ105
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415110624121106
    emit_word(W_0395, f);
    // --- WORD 0396 @ 010614 ---
// GENERATED/FROM-LST pchkz.lst:846 N_GEN 0861 КОМАНДА 05 26 00744 10744 ПО ПРОБ
// GENERATED/FROM-LST pchkz.lst:847 N_GEN 0862 КОМАНДА 05 012 1106 11106 НТЖ
// КЗ105
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660074424121106
    emit_word(W_0396, f);
    // --- WORD 0397 @ 010615 ---
// GENERATED/FROM-LST pchkz.lst:849 N_GEN 0864 КОМАНДА 17 000 0000 ЗП (М17)
// МАГАЗИН
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000002200000
    emit_word(W_0397, f);
    // === SECTION: НЕТНУ ===
    // --- WORD 0398 @ 010616 ---
// GENERATED/FROM-LST pchkz.lst:851 N_GEN 0865 КОМАНДА 14 25 00001 НЕТНУ СЛИА
// 1(М14)
// GENERATED/FROM-LST pchkz.lst:852 N_GEN 0866 КОМАНДА 05 22 00521 10521 МОДА
// НУМ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6250000126200521
    emit_word(W_0398, f);
    // --- WORD 0399 @ 010617 ---
// GENERATED/FROM-LST pchkz.lst:853 N_GEN 0867 КОМАНДА 13 37 00000  ЦИКЛ  (М13)
// GENERATED/FROM-LST pchkz.lst:854 N_GEN 0868 КОМАНДА 05 010 1056 11056 СЧ
// D11056
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5770000024101056
    emit_word(W_0399, f);
    // --- WORD 0400 @ 010620 ---
// GENERATED/FROM-LST pchkz.lst:855 N_GEN 0869 КОМАНДА 15 24 77755 УИА -19(М15)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647775502200000
    emit_word(W_0400, f);
    // === SECTION: КЗВ ===
    // --- WORD 0401 @ 010621 ---
// GENERATED/FROM-LST pchkz.lst:857 N_GEN 0870 КОМАНДА 05 22 01057 11057 КЗВ
// МОДА D11057
// GENERATED/FROM-LST pchkz.lst:858 N_GEN 0871 КОМАНДА 15 003 0023 СЧМ 19(М15)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620105764030023
    emit_word(W_0401, f);
    // --- WORD 0402 @ 010622 ---
// GENERATED/FROM-LST pchkz.lst:861 N_GEN 0872 КОМАНДА 05 22 00621 10621 МОДА
// КЗВ
// GENERATED/FROM-LST pchkz.lst:862 N_GEN 0873 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620062167700000
    emit_word(W_0402, f);
    // --- WORD 0403 @ 010623 ---
// GENERATED/FROM-LST pchkz.lst:863 N_GEN 0874 КОМАНДА 17 25 77777 СЛИА -1(М17)
// GENERATED/FROM-LST pchkz.lst:864 N_GEN 0875 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7657777700420017
    emit_word(W_0403, f);
    // --- WORD 0404 @ 010624 ---
// GENERATED/FROM-LST pchkz.lst:865 N_GEN 0876 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST pchkz.lst:866 N_GEN 0877 КОМАНДА 05 015 0725 10725 ИЛИ
// КЗ112
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023124150725
    emit_word(W_0404, f);
    // --- WORD 0405 @ 010625 ---
// GENERATED/FROM-LST pchkz.lst:867 N_GEN 0878 КОМАНДА 05 000 0725 10725 ЗП
// КЗ112
// GENERATED/FROM-LST pchkz.lst:868 N_GEN 0879 КОМАНДА 05 010 1352 11352 СЧ
// КУС15З
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400072524101352
    emit_word(W_0405, f);
    // --- WORD 0406 @ 010626 ---
// GENERATED/FROM-LST pchkz.lst:869 N_GEN 0880 КОМАНДА 05 26 00627 10627 ПО
// G10627
// GENERATED/FROM-LST pchkz.lst:870 N_GEN 0881 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660062767104516
    emit_word(W_0406, f);
    // === SECTION: G10627 ===
    // --- WORD 0407 @ 010627 ---
// GENERATED/FROM-LST pchkz.lst:871 N_GEN 0882 КОМАНДА 00 24 00003 G10627 УИА
// ’3’
// GENERATED/FROM-LST pchkz.lst:872 N_GEN 0883 КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000300102040
    emit_word(W_0407, f);
    // --- WORD 0408 @ 010630 ---
// GENERATED/FROM-LST pchkz.lst:873 N_GEN 0884 КОМАНДА 00 011 0123  И     Е32
// GENERATED/FROM-LST pchkz.lst:874 N_GEN 0885 КОМАНДА 05 27 01131 11131 ПЕ БЮД
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011012326701131
    emit_word(W_0408, f);
    // === SECTION: ПЧКОН ===
    // --- WORD 0409 @ 010631 ---
// GENERATED/FROM-LST pchkz.lst:875 N_GEN 0886 КОМАНДА 05 010 1351 11351 ПЧКОН
// СЧ ЗМ14
// GENERATED/FROM-LST pchkz.lst:876 N_GEN 0887 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410135100400014
    emit_word(W_0409, f);
    // --- WORD 0410 @ 010632 ---
// GENERATED/FROM-LST pchkz.lst:877 N_GEN 0888 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST pchkz.lst:878 N_GEN 0889 КОМАНДА 07 000 0000 ЗП
// ДЛЯПЧ-АВРАСП(М7)
// GENERATED/FROM-LST/N2 R: +АВРАСП/ДЛЯПЧ=010037 -АВРАСП/АВРАСП=010000 +extra
// 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042000534000037
    emit_word(W_0410, f);
    // --- WORD 0411 @ 010633 ---
// GENERATED/FROM-LST pchkz.lst:880 N_GEN 0890 КОМАНДА 00 064 4725 Э64
// КЗ112-ПЧКЗ+2048
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000000644725
    emit_word(W_0411, f);
    // --- WORD 0412 @ 010634 ---
// GENERATED/FROM-LST pchkz.lst:882 N_GEN 0892 КОМАНДА 01 010 0000 СЧ ШЗНМБ(М1)
// GENERATED/FROM-LST pchkz.lst:883 N_GEN 0893 КОМАНДА 00 011 0000  И     АХ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/АХ=000104 +extra 10000
// COMMENT-SOURCE pchkz.be:817 **  А Р Х И В  ***
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410005100110104
    emit_word(W_0412, f);
    // --- WORD 0413 @ 010635 ---
// GENERATED/FROM-LST pchkz.lst:884 N_GEN 0894 КОМАНДА 05 26 00746 10746 ПО
// СТВИПЗ
// GENERATED/FROM-LST pchkz.lst:885 N_GEN 0895 КОМАНДА 05 010 0000 10000 СЧ
// ССЫЛКА
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660074624100000
    emit_word(W_0413, f);
    // --- WORD 0414 @ 010636 ---
// GENERATED/FROM-LST pchkz.lst:886 N_GEN 0896 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST pchkz.lst:887 N_GEN 0897 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023100360050
    emit_word(W_0414, f);
    // --- WORD 0415 @ 010637 ---
// GENERATED/FROM-LST pchkz.lst:888 N_GEN 0898 КОМАНДА 00 013 0000  СЛЦ   НОММЛ2
// GENERATED/FROM-LST pchkz.lst:889 N_GEN 0899 КОМАНДА 05 000 1300 11300 ЗП РАЯ
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММЛ2=000607 +extra 30000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013060724001300
    emit_word(W_0415, f);
    // --- WORD 0416 @ 010640 ---
// GENERATED/FROM-LST pchkz.lst:890 N_GEN 0900 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST pchkz.lst:891 N_GEN 0901 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000067104516
    emit_word(W_0416, f);
    // --- WORD 0417 @ 010641 ---
// GENERATED/FROM-LST pchkz.lst:892 N_GEN 0902 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST pchkz.lst:893 N_GEN 0903 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0417, f);
    // --- WORD 0418 @ 010642 ---
// GENERATED/FROM-LST pchkz.lst:894 N_GEN 0904 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST pchkz.lst:895 N_GEN 0905 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001000360076
    emit_word(W_0418, f);
    // --- WORD 0419 @ 010643 ---
// GENERATED/FROM-LST pchkz.lst:896 N_GEN 0906 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST pchkz.lst:897 N_GEN 0907 КОМАНДА 05 015 1300 11300 ИЛИ РАЯ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015014124151300
    emit_word(W_0419, f);
    // --- WORD 0420 @ 010644 ---
// GENERATED/FROM-LST pchkz.lst:898 N_GEN 0908 КОМАНДА 05 000 1300 11300 ЗП РАЯ
// GENERATED/FROM-LST pchkz.lst:899 N_GEN 0909 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400130073105176
    emit_word(W_0420, f);
    // --- WORD 0421 @ 010645 ---
// GENERATED/FROM-LST pchkz.lst:900 N_GEN 0910 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST pchkz.lst:901 N_GEN 0911 КОМАНДА 10 010 0000 СЧ ШКАНУ(М10)
// GENERATED/FROM-LST/N2 R: +В3В4/ШКАНУ=000033 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000340100033
    emit_word(W_0421, f);
    // --- WORD 0422 @ 010646 ---
// GENERATED/FROM-LST pchkz.lst:902 N_GEN 0912 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/FROM-LST pchkz.lst:903 N_GEN 0913 КОМАНДА 05 26 00723 10723 ПО КПЧ1
// GENERATED/FROM-LST/N2 L: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111205026600723
    emit_word(W_0422, f);
    // --- WORD 0423 @ 010647 ---
// GENERATED/FROM-LST pchkz.lst:904 N_GEN 0914 КОМАНДА 00 022 0000  ЧЕД
// GENERATED/FROM-LST pchkz.lst:905 N_GEN 0915 КОМАНДА 00 040 0004 УИ М4 ЧИСЛО
// АРХМЛ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0022000000400004
    emit_word(W_0423, f);
    // --- WORD 0424 @ 010650 ---
// GENERATED/FROM-LST pchkz.lst:906 N_GEN 0916 КОМАНДА 10 25 0000 СЛИА
// ИМЕНА(М10)
// GENERATED/FROM-LST pchkz.lst:907 N_GEN 0917 КОМАНДА 05 22 00050 10050 МОДА
// ПОЛЕПЧ
// GENERATED/FROM-LST/N2 L: +В3В4/ИМЕНА=000046 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4250004626200050
    emit_word(W_0424, f);
    // --- WORD 0425 @ 010651 ---
// GENERATED/FROM-LST pchkz.lst:908 N_GEN 0918 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST pchkz.lst:909 N_GEN 0919 КОМАНДА 15 24 77730 УИА -40(М15)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6240000066477730
    emit_word(W_0425, f);
    // === SECTION: ЦПЧОБЛ ===
    // --- WORD 0426 @ 010652 ---
// GENERATED/FROM-LST pchkz.lst:910 N_GEN 0920 КОМАНДА 10 010 0000 ЦПЧОБЛ СЧ
// (М10)
// GENERATED/FROM-LST pchkz.lst:911 N_GEN 0921 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П43=000521 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4010000000110521
    emit_word(W_0426, f);
    // --- WORD 0427 @ 010653 ---
// GENERATED/FROM-LST pchkz.lst:912 N_GEN 0922 КОМАНДА 05 26 00711 10711 ПО КЦПЧ
// GENERATED/FROM-LST pchkz.lst:913 N_GEN 0923 КОМАНДА 10 044 0012 УИИ М12(М10)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660071140440012
    emit_word(W_0427, f);
    // --- WORD 0428 @ 010654 ---
// GENERATED/FROM-LST pchkz.lst:914 N_GEN 0924 КОМАНДА 12 25 00002 СЛИА
// LЗГЛВВ(М12)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5250000202200000
    emit_word(W_0428, f);
    // === SECTION: ЦИМЯ ===
    // --- WORD 0429 @ 010655 ---
// GENERATED/FROM-LST pchkz.lst:916 N_GEN 0925 КОМАНДА 13 24 00050 ЦИМЯ УИА
// 40(М13)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5640005002200000
    emit_word(W_0429, f);
    // === SECTION: ЦСИМВ ===
    // --- WORD 0430 @ 010656 ---
// GENERATED/FROM-LST pchkz.lst:918 N_GEN 0926 КОМАНДА 05 22 01305 11305 ЦСИМВ
// МОДА ЧТСИМВ
// GENERATED/FROM-LST pchkz.lst:919 N_GEN 0927 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620130573100000
    emit_word(W_0430, f);
    // --- WORD 0431 @ 010657 ---
// GENERATED/FROM-LST pchkz.lst:920 N_GEN 0928 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST pchkz.lst:921 N_GEN 0929 КОМАНДА 05 26 00663 10663 ПО КОБЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054626600663
    emit_word(W_0431, f);
    // --- WORD 0432 @ 010660 ---
// GENERATED/FROM-LST pchkz.lst:922 N_GEN 0930 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST pchkz.lst:923 N_GEN 0931 КОМАНДА 05 22 01312 11312 МОДА
// ЗПСИМВ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054626201312
    emit_word(W_0432, f);
    // --- WORD 0433 @ 010661 ---
// GENERATED/FROM-LST pchkz.lst:927 N_GEN 0932 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000073100000
    emit_word(W_0433, f);
    // --- WORD 0434 @ 010662 ---
// GENERATED/FROM-LST pchkz.lst:928 N_GEN 0933 КОМАНДА 05 30 00656 10656 ПБ
// ЦСИМВ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2700065602200000
    emit_word(W_0434, f);
    // === SECTION: КОБЛ ===
    // --- WORD 0435 @ 010663 ---
// GENERATED/FROM-LST pchkz.lst:930 N_GEN 0934 КОМАНДА 15 25 00050 КОБЛ СЛИА
// 40(М15)
// GENERATED/FROM-LST pchkz.lst:931 N_GEN 0935 КОМАНДА 05 22 00667 10667 МОДА
// ДЛЯОБ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6650005026200667
    emit_word(W_0435, f);
    // --- WORD 0436 @ 010664 ---
// GENERATED/FROM-LST pchkz.lst:932 N_GEN 0936 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST pchkz.lst:933 N_GEN 0937 КОМАНДА 15 25 77730 СЛИА -40(М15)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6740000066577730
    emit_word(W_0436, f);
    // --- WORD 0437 @ 010665 ---
// GENERATED/FROM-LST pchkz.lst:934 N_GEN 0938 КОМАНДА 05 010 1122 11122 СЧ В143
// GENERATED/FROM-LST pchkz.lst:935 N_GEN 0939 КОМАНДА 05 22 00663 10663 МОДА
// КОБЛ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410112226200663
    emit_word(W_0437, f);
    // --- WORD 0438 @ 010666 ---
// GENERATED/FROM-LST pchkz.lst:936 N_GEN 0940 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST pchkz.lst:937 N_GEN 0941 КОМАНДА 05 30 01312 11312 ПБ
// ЗПСИМВ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000027001312
    emit_word(W_0438, f);
    // === SECTION: ДЛЯОБ ===
    // --- WORD 0439 @ 010667 ---
// GENERATED/FROM-LST pchkz.lst:938 N_GEN 0942 КОМАНДА 10 010 0000 ДЛЯОБ СЧ
// (М10)
// GENERATED/FROM-LST pchkz.lst:939 N_GEN 0943 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000000130162
    emit_word(W_0439, f);
    // --- WORD 0440 @ 010670 ---
// GENERATED/FROM-LST pchkz.lst:940 N_GEN 0944 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST pchkz.lst:941 N_GEN 0945 КОМАНДА 05 021 1121 11121 РЗБ
// ДЛЯАР2
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036004024211121
    emit_word(W_0440, f);
    // --- WORD 0441 @ 010671 ---
// GENERATED/FROM-LST pchkz.lst:942 N_GEN 0946 КОМАНДА 14 000 0001  ЗП    1(М14)
// GENERATED/FROM-LST pchkz.lst:943 N_GEN 0947 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6000000140100000
    emit_word(W_0441, f);
    // --- WORD 0442 @ 010672 ---
// GENERATED/FROM-LST pchkz.lst:944 N_GEN 0948 КОМАНДА 00 011 0113  И     Е40
// GENERATED/FROM-LST pchkz.lst:945 N_GEN 0949 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011011300360147
    emit_word(W_0442, f);
    // --- WORD 0443 @ 010673 ---
// GENERATED/FROM-LST pchkz.lst:946 N_GEN 0950 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST pchkz.lst:947 N_GEN 0951 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001640100000
    emit_word(W_0443, f);
    // --- WORD 0444 @ 010674 ---
// GENERATED/FROM-LST pchkz.lst:948 N_GEN 0952 КОМАНДА 05 021 1120 11120 РЗБ
// ДЛЯАР1
// GENERATED/FROM-LST pchkz.lst:949 N_GEN 0953 КОМАНДА 05 000 1301 11301 ЗП РАЯ1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2421112024001301
    emit_word(W_0444, f);
    // --- WORD 0445 @ 010675 ---
// GENERATED/FROM-LST pchkz.lst:950 N_GEN 0954 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST pchkz.lst:951 N_GEN 0955 КОМАНДА 00 011 0142  И     Е17
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000000110142
    emit_word(W_0445, f);
    // --- WORD 0446 @ 010676 ---
// GENERATED/FROM-LST pchkz.lst:952 N_GEN 0956 КОМАНДА 00 012 0142  НТЖ   Е17
// GENERATED/FROM-LST pchkz.lst:953 N_GEN 0957 КОМАНДА 05 26 00703 10703 ПО
// ЕСТЬПЛ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012014226600703
    emit_word(W_0446, f);
    // --- WORD 0447 @ 010677 ---
// GENERATED/FROM-LST pchkz.lst:954 N_GEN 0958 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST pchkz.lst:955 N_GEN 0959 КОМАНДА 00 011 0112  И     Е41
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000000110112
    emit_word(W_0447, f);
    // --- WORD 0448 @ 010700 ---
// GENERATED/FROM-LST pchkz.lst:956 N_GEN 0960 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST pchkz.lst:957 N_GEN 0961 КОМАНДА 05 27 00703 10703 ПЕ
// ЕСТЬПЛ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036015026700703
    emit_word(W_0448, f);
    // --- WORD 0449 @ 010701 ---
// GENERATED/FROM-LST pchkz.lst:958 N_GEN 0962 КОМАНДА 05 010 1076 11076 СЧ К9
// GENERATED/FROM-LST pchkz.lst:959 N_GEN 0963 КОМАНДА 14 000 0001  ЗП    1(М14)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410107660000001
    emit_word(W_0449, f);
    // --- WORD 0450 @ 010702 ---
// GENERATED/FROM-LST pchkz.lst:960 N_GEN 0964 КОМАНДА 00 010 0000  СЧ    П17
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010043602200000
    emit_word(W_0450, f);
    // === SECTION: ЕСТЬПЛ ===
    // --- WORD 0451 @ 010703 ---
// GENERATED/FROM-LST pchkz.lst:962 N_GEN 0965 КОМАНДА 16 22 00000 ЕСТЬПЛ МОДА
// (М16)
// GENERATED/FROM-LST pchkz.lst:963 N_GEN 0966 КОМАНДА 05 015 1116 11116 ИЛИ
// ДЛЯАР
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7220000024151116
    emit_word(W_0451, f);
    // --- WORD 0452 @ 010704 ---
// GENERATED/FROM-LST pchkz.lst:964 N_GEN 0967 КОМАНДА 05 015 1301 11301 ИЛИ
// РАЯ1
// GENERATED/FROM-LST pchkz.lst:965 N_GEN 0968 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415130160000000
    emit_word(W_0452, f);
    // --- WORD 0453 @ 010705 ---
// GENERATED/FROM-LST pchkz.lst:966 N_GEN 0969 КОМАНДА 14 25 00002  СЛИА  2(М14)
// GENERATED/FROM-LST pchkz.lst:967 N_GEN 0970 КОМАНДА 15 24 77730 УИА -40(М15)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6250000266477730
    emit_word(W_0453, f);
    // --- WORD 0454 @ 010706 ---
// GENERATED/FROM-LST pchkz.lst:968 N_GEN 0971 КОМАНДА 00 010 0000  СЧ    П17
// GENERATED/FROM-LST pchkz.lst:969 N_GEN 0972 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010043600120161
    emit_word(W_0454, f);
    // --- WORD 0455 @ 010707 ---
// GENERATED/FROM-LST pchkz.lst:970 N_GEN 0973 КОМАНДА 05 22 01312 11312 МОДА
// ЗПСИМВ
// GENERATED/FROM-LST pchkz.lst:971 N_GEN 0974 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620131273100000
    emit_word(W_0455, f);
    // --- WORD 0456 @ 010710 ---
// GENERATED/FROM-LST pchkz.lst:972 N_GEN 0975 КОМАНДА 04 25 77777  СЛИА  -1(М4)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2257777702200000
    emit_word(W_0456, f);
    // === SECTION: КЦПЧ ===
    // --- WORD 0457 @ 010711 ---
// GENERATED/FROM-LST pchkz.lst:974 N_GEN 0976 КОМАНДА 10 010 0000 КЦПЧ СЧ (М10)
// GENERATED/FROM-LST pchkz.lst:975 N_GEN 0977 КОМАНДА 00 036 0130 СДА 64+СДВЧУР
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000000360130
    emit_word(W_0457, f);
    // --- WORD 0458 @ 010712 ---
// GENERATED/FROM-LST pchkz.lst:976 N_GEN 0978 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST pchkz.lst:977 N_GEN 0979 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017200400011
    emit_word(W_0458, f);
    // --- WORD 0459 @ 010713 ---
// GENERATED/FROM-LST pchkz.lst:978 N_GEN 0980 КОМАНДА 11 045 0010 СЛИ М10(М11)
// GENERATED/FROM-LST pchkz.lst:979 N_GEN 0981 КОМАНДА 05 22 00652 10652 МОДА
// ЦПЧОБЛ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4445001026200652
    emit_word(W_0459, f);
    // --- WORD 0460 @ 010714 ---
// GENERATED/FROM-LST pchkz.lst:980 N_GEN 0982 КОМАНДА 04 35 00000  ПИНО  (М4)
// GENERATED/FROM-LST pchkz.lst:981 N_GEN 0983 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2350000000100546
    emit_word(W_0460, f);
    // --- WORD 0461 @ 010715 ---
// GENERATED/FROM-LST pchkz.lst:982 N_GEN 0984 КОМАНДА 05 22 01312 11312 МОДА
// ЗПСИМВ
// GENERATED/FROM-LST pchkz.lst:983 N_GEN 0985 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620131273100000
    emit_word(W_0461, f);
    // --- WORD 0462 @ 010716 ---
// GENERATED/FROM-LST pchkz.lst:984 N_GEN 0986 КОМАНДА 05 010 1300 11300 СЧ РАЯ
// GENERATED/FROM-LST pchkz.lst:985 N_GEN 0987 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410130067104516
    emit_word(W_0462, f);
    // --- WORD 0463 @ 010717 ---
// GENERATED/FROM-LST pchkz.lst:986 N_GEN 0988 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST pchkz.lst:987 N_GEN 0989 КОМАНДА 07 000 0000 ЗП
// ДЛЯПЧ-АВРАСП(М7)
// GENERATED/FROM-LST/N2 R: +АВРАСП/ДЛЯПЧ=010037 -АВРАСП/АВРАСП=010000 +extra
// 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042000534000037
    emit_word(W_0463, f);
    // --- WORD 0464 @ 010720 ---
// GENERATED/FROM-LST pchkz.lst:991 N_GEN 0990 КОМАНДА 00 064 5303 Э64
// ПЧОБЛ-ПЧКЗ+2048
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000000645303
    emit_word(W_0464, f);
    // --- WORD 0465 @ 010721 ---
// GENERATED/FROM-LST pchkz.lst:992 N_GEN 0991 КОМАНДА 05 23 01351 11351 МОД
// ЗМ14
// GENERATED/FROM-LST pchkz.lst:993 N_GEN 0992 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2630135162400000
    emit_word(W_0465, f);
    // --- WORD 0466 @ 010722 ---
// GENERATED/FROM-LST pchkz.lst:994 N_GEN 0993 КОМАНДА 05 30 00746 10746 ПБ
// СТВИПЗ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2700074602200000
    emit_word(W_0466, f);
    // === SECTION: КПЧ1 ===
    // --- WORD 0467 @ 010723 ---
// GENERATED/FROM-LST pchkz.lst:996 N_GEN 0994 КОМАНДА 05 010 1300 11300 КПЧ1 СЧ
// РАЯ
// GENERATED/FROM-LST pchkz.lst:997 N_GEN 0995 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410130067104516
    emit_word(W_0467, f);
    // --- WORD 0468 @ 010724 ---
// GENERATED/FROM-LST pchkz.lst:998 N_GEN 0996 КОМАНДА 05 30 00746 10746 ПБ
// СТВИПЗ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2700074602200000
    emit_word(W_0468, f);
    // === SECTION: КЗ112 ===
    // --- WORD 0469 @ 010725 ---
// GENERATED/FROM-LST pchkz.lst:1000 N_GEN 0997 КОМАНДА 00 000 4050 КЗ112 ЗП
// КЗ4-ПЧКЗ+2048
// GENERATED/FROM-LST pchkz.lst:1001 N_GEN 0998 КОМАНДА 00 000 4000 ЗП
// КЗ4-ПЧКЗ+2008
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0000405000004000
    emit_word(W_0469, f);
    // --- WORD 0470 @ 010726 ---
// GENERATED/FROM-LST pchkz.lst:1002 N_GEN 0999 КОМАНДА 0000000040 000000 КОНД
// М23В’1’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000040000000
    emit_word(W_0470, f);
    // === SECTION: КЗ97 ===
    // --- WORD 0471 @ 010727 ---
// GENERATED/FROM-LST pchkz.lst:1003 N_GEN 1000 КОМАНДА 17 24 00000 КЗ97 УИА
// (М17)
// GENERATED/FROM-LST pchkz.lst:1004 N_GEN 1001 КОМАНДА 14 24 77776 УИА -2(М14)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7640000062477776
    emit_word(W_0471, f);
    // === SECTION: КЗ97А ===
    // --- WORD 0472 @ 010730 ---
// GENERATED/FROM-LST pchkz.lst:1005 N_GEN 1002 КОМАНДА 05 000 1354 11354 КЗ97А
// ЗП РЯ2
// GENERATED/FROM-LST pchkz.lst:1006 N_GEN 1003 КОМАНДА 05 22 01112 11112 МОДА
// КЗ108
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400135426201112
    emit_word(W_0472, f);
    // --- WORD 0473 @ 010731 ---
// GENERATED/FROM-LST pchkz.lst:1007 N_GEN 1004 КОМАНДА 14 005 0002 ВЧ 2(М14) -1
// ЧАС(1 МИН.ИЛИ 1 СЕК)
// GENERATED/FROM-LST pchkz.lst:1008 N_GEN 1005 КОМАНДА 05 27 00733 10733 ПЕ
// КЗ97Б
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6005000226700733
    emit_word(W_0473, f);
    // --- WORD 0474 @ 010732 ---
// GENERATED/FROM-LST pchkz.lst:1009 N_GEN 1006 КОМАНДА 17 25 00001 СЛИА 1(М17)
// ЧИСЛО ЧАС.(МИН.ИЛИ СЕК)
// GENERATED/FROM-LST pchkz.lst:1010 N_GEN 1007 КОМАНДА 05 30 00730 10730 ПБ
// КЗ97А
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7650000127000730
    emit_word(W_0474, f);
    // === SECTION: КЗ97Б ===
    // --- WORD 0475 @ 010733 ---
// GENERATED/FROM-LST pchkz.lst:1011 N_GEN 1008 КОМАНДА 05 010 1355 11355 КЗ97Б
// СЧ РЯ3
// GENERATED/FROM-LST pchkz.lst:1012 N_GEN 1009 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410135500360060
    emit_word(W_0475, f);
    // --- WORD 0476 @ 010734 ---
// GENERATED/FROM-LST pchkz.lst:1013 N_GEN 1010 КОМАНДА 05 000 1355 11355 ЗП РЯ3
// GENERATED/FROM-LST pchkz.lst:1014 N_GEN 1011 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400135500310000
    emit_word(W_0476, f);
    // --- WORD 0477 @ 010735 ---
// GENERATED/FROM-LST pchkz.lst:1015 N_GEN 1012 КОМАНДА 05 26 00736 10736 ПО
// КЗ97В
// GENERATED/FROM-LST pchkz.lst:1016 N_GEN 1013 КОМАНДА 05 000 1123 11123 ЗП
// СОТЧАС
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660073624001123
    emit_word(W_0477, f);
    // === SECTION: КЗ97В ===
    // --- WORD 0478 @ 010736 ---
// GENERATED/FROM-LST pchkz.lst:1017 N_GEN 1014 КОМАНДА 00 042 0017 КЗ97В СЧИ
// М17
// GENERATED/FROM-LST pchkz.lst:1018 N_GEN 1015 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// В СИМВОЛЫ УПП
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001767104634
    emit_word(W_0478, f);
    // --- WORD 0479 @ 010737 ---
// GENERATED/FROM-LST pchkz.lst:1019 N_GEN 1016 КОМАНДА 05 015 1355 11355 ИЛИ
// РЯ3
// GENERATED/FROM-LST pchkz.lst:1020 N_GEN 1017 КОМАНДА 05 000 1355 11355 ЗП РЯ3
// РЕЗУЛЬТАТ ПЕРЕВОДА
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415135524001355
    emit_word(W_0479, f);
    // --- WORD 0480 @ 010740 ---
// GENERATED/FROM-LST pchkz.lst:1021 N_GEN 1018 КОМАНДА 05 010 1354 11354 СЧ РЯ2
// GENERATED/FROM-LST pchkz.lst:1022 N_GEN 1019 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410135476400000
    emit_word(W_0480, f);
    // --- WORD 0481 @ 010741 ---
// GENERATED/FROM-LST pchkz.lst:1023 N_GEN 1020 КОМАНДА 05 22 00730 10730 МОДА
// КЗ97А
// GENERATED/FROM-LST pchkz.lst:1024 N_GEN 1021 КОМАНДА 14 37 00000  ЦИКЛ  (М14)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620073063700000
    emit_word(W_0481, f);
    // --- WORD 0482 @ 010742 ---
// GENERATED/FROM-LST pchkz.lst:1025 N_GEN 1022 КОМАНДА 05 010 1355 11355 СЧ РЯ3
// GENERATED/FROM-LST pchkz.lst:1026 N_GEN 1023 КОМАНДА 13 30 00000 ПБ (М13)
// ВЫХОД ИЗ П/П
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410135557000000
    emit_word(W_0482, f);
    // === SECTION: ОБНТРВ ===
    // --- WORD 0483 @ 010743 ---
// GENERATED/FROM-LST pchkz.lst:1027 N_GEN 1024 КОМАНДА 00 010 0000 ОБНТРВ СЧ 0
// GENERATED/FROM-LST pchkz.lst:1028 N_GEN 1025 КОМАНДА 05 30 00404 10404 ПБ
// БЕЗОПЛ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000027000404
    emit_word(W_0483, f);
    // === SECTION: ПРОБ ===
    // --- WORD 0484 @ 010744 ---
// GENERATED/FROM-LST pchkz.lst:1029 N_GEN 1026 КОМАНДА 05 010 1076 11076 ПРОБ
// СЧ К9
// GENERATED/FROM-LST pchkz.lst:1030 N_GEN 1027 КОМАНДА 05 30 00615 10615 ПБ ВВ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410107627000615
    emit_word(W_0484, f);
    // === SECTION: СИ ===
    // --- WORD 0485 @ 010745 ---
// GENERATED/FROM-LST pchkz.lst:1031 N_GEN 1028 КОМАНДА 05 010 0760 10760 СИ СЧ
// СИСТ
// GENERATED/FROM-LST pchkz.lst:1032 N_GEN 1029 КОМАНДА 05 30 00601 10601 ПБ СИ1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410076027000601
    emit_word(W_0485, f);
    // === SECTION: СТВИПЗ ===
    // --- WORD 0486 @ 010746 ---
// GENERATED/FROM-LST pchkz.lst:1033 N_GEN 1030 КОМАНДА 05 22 00756 10756 СТВИПЗ
// МОДА ВАВР
// GENERATED/FROM-LST pchkz.lst:1034 N_GEN 1031 КОМАНДА 14 35 00000  ПИНО  (М14)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620075663500000
    emit_word(W_0486, f);
    // --- WORD 0487 @ 010747 ---
// GENERATED/FROM-LST pchkz.lst:1035 N_GEN 1032 КОМАНДА 15 24 77761 УИА -15(М15)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647776102200000
    emit_word(W_0487, f);
    // === SECTION: ПСТА ===
    // --- WORD 0488 @ 010750 ---
// GENERATED/FROM-LST pchkz.lst:1037 N_GEN 1033 КОМАНДА 05 22 00004 10004 ПСТА
// МОДА СТАТЗ
// GENERATED/FROM-LST pchkz.lst:1038 N_GEN 1034 КОМАНДА 15 010 0017 СЧ 15(М15)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620000464100017
    emit_word(W_0488, f);
    // --- WORD 0489 @ 010751 ---
// GENERATED/FROM-LST pchkz.lst:1039 N_GEN 1035 КОМАНДА 15 22 00017 МОДА 15(М15)
// GENERATED/FROM-LST pchkz.lst:1040 N_GEN 1036 КОМАНДА 01 000 0004  ЗП    4(М1)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6620001704000004
    emit_word(W_0489, f);
    // --- WORD 0490 @ 010752 ---
// GENERATED/FROM-LST pchkz.lst:1041 N_GEN 1037 КОМАНДА 05 22 00750 10750 МОДА
// ПСТА СТАТ 16 ЯЧ В ИПЗ (20-1 ИР)
// GENERATED/FROM-LST pchkz.lst:1042 N_GEN 1038 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620075067700000
    emit_word(W_0490, f);
    // --- WORD 0491 @ 010753 ---
// GENERATED/FROM-LST pchkz.lst:1043 N_GEN 1039 КОМАНДА 05 010 0000 10000 СЧ
// ССЫЛКА ИН ИЗ МАЛ КАТ
// GENERATED/FROM-LST pchkz.lst:1044 N_GEN 1040 КОМАНДА 01 000 0025 ЗП 21(М1)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410000004000025
    emit_word(W_0491, f);
    // --- WORD 0492 @ 010754 ---
// GENERATED/FROM-LST pchkz.lst:1045 N_GEN 1041 КОМАНДА 05 010 1061 11061 СЧ СТП
// СТ ПАСП
// GENERATED/FROM-LST pchkz.lst:1046 N_GEN 1042 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410106100110172
    emit_word(W_0492, f);
    // --- WORD 0493 @ 010755 ---
// GENERATED/FROM-LST pchkz.lst:1047 N_GEN 1043 КОМАНДА 01 000 0024 ЗП 20(М1)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400002402200000
    emit_word(W_0493, f);
    // === SECTION: ВАВР ===
    // --- WORD 0494 @ 010756 ---
// GENERATED/FROM-LST pchkz.lst:1049 N_GEN 1044 КОМАНДА 07 010 0000 ВАВР СЧ
// Р-АВРАСП(М7)
// GENERATED/FROM-LST pchkz.lst:1050 N_GEN 1045 КОМАНДА 07 22 0000 МОДА
// ВПЧКЗ-АВРАСП(М7)
// GENERATED/FROM-LST/N2 L: +АВРАСП/Р=011712 -АВРАСП/АВРАСП=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +АВРАСП/ВПЧКЗ=010401 -АВРАСП/АВРАСП=010000 +extra
// 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410171236200401
    emit_word(W_0494, f);
    // --- WORD 0495 @ 010757 ---
// GENERATED/FROM-LST pchkz.lst:1051 N_GEN 1046 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST pchkz.lst:1052 N_GEN 1047 КОМАНДА 00 30  0000  ПБ    ТБУФ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6640000003004516
    emit_word(W_0495, f);
    // === SECTION: СИСТ ===
    // --- WORD 0496 @ 010760 ---
// GENERATED/FROM-LST pchkz.lst:1053 N_GEN 1048 КОМАНДА 0000006112 030462 СИСТ
// КОНД П’00СИСТ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000006112030462
    emit_word(W_0496, f);
    // === SECTION: ВЕР ===
    // --- WORD 0497 @ 010761 ---
// GENERATED/FROM-LST pchkz.lst:1056 N_GEN 1049 КОМАНДА 1102006210 007460 ВЕР
// КОНД П’ДАТА Р’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1102006210007460
    emit_word(W_0497, f);
    // --- WORD 0498 @ 010762 ---
// GENERATED/FROM-LST pchkz.lst:1061 N_GEN 1054 КОМАНДА 1123401603 607442 КОНД
// П’ЕШ. В’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1123401603607442
    emit_word(W_0498, f);
    // --- WORD 0499 @ 010763 ---
// GENERATED/FROM-LST pchkz.lst:1062 N_GEN 1055 КОМАНДА 1123006112 037017 КОНД
// П’ЕРСИЯ ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1123006112037017
    emit_word(W_0499, f);
    // === SECTION: ВЕ ===
    // --- WORD 0500 @ 010764 ---
// GENERATED/FROM-LST pchkz.lst:1063 N_GEN 1056 КОМАНДА 0020040703 630454 ВЕ
// КОНД П’117 СМ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0020040703630454
    emit_word(W_0500, f);
    // --- WORD 0501 @ 010765 ---
// GENERATED/FROM-LST pchkz.lst:1067 N_GEN 1060 КОМАНДА 1120741713 220067 КОНД
// П’Е НАЧ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1120741713220067
    emit_word(W_0501, f);
    // --- WORD 0502 @ 010766 ---
// GENERATED/FROM-LST pchkz.lst:1068 N_GEN 1061 КОМАНДА 0342104213 422040 КОНД
// П’.ВВОДА’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0342104213422040
    emit_word(W_0502, f);
    // --- WORD 0503 @ 010767 ---
// GENERATED/FROM-LST pchkz.lst:1069 N_GEN 1062 КОМАНДА 0360741713 220067 КОНД
// П’ НАЧ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360741713220067
    emit_word(W_0503, f);
    // --- WORD 0504 @ 010770 ---
// GENERATED/FROM-LST pchkz.lst:1070 N_GEN 1063 КОМАНДА 0340746011 234016 КОНД
// П’. РЕШ.’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0340746011234016
    emit_word(W_0504, f);
    // --- WORD 0505 @ 010771 ---
// GENERATED/FROM-LST pchkz.lst:1071 N_GEN 1064 КОМАНДА 0360741712 427055 КОНД
// П’ КОН’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360741712427055
    emit_word(W_0505, f);
    // --- WORD 0506 @ 010772 ---
// GENERATED/FROM-LST pchkz.lst:1072 N_GEN 1065 КОМАНДА 0340746011 234016 КОНД
// П’. РЕШ.’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0340746011234016
    emit_word(W_0506, f);
    // --- WORD 0507 @ 010773 ---
// GENERATED/FROM-LST pchkz.lst:1073 N_GEN 1066 КОМАНДА 0360741712 427054 КОНД
// П’ КОМ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360741712427054
    emit_word(W_0507, f);
    // --- WORD 0508 @ 010774 ---
// GENERATED/FROM-LST pchkz.lst:1074 N_GEN 1067 КОМАНДА 0342106011 226016 КОНД
// П’.ВРЕМ.’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0342106011226016
    emit_word(W_0508, f);
    // --- WORD 0509 @ 010775 ---
// GENERATED/FROM-LST pchkz.lst:1075 N_GEN 1068 КОМАНДА 0363601614 022470 КОНД
// П’ Э.РЕШ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0363601614022470
    emit_word(W_0509, f);
    // --- WORD 0510 @ 010776 ---
// GENERATED/FROM-LST pchkz.lst:1076 N_GEN 1069 КОМАНДА 0340747403 421042 КОНД
// П’. Э.ВВ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0340747403421042
    emit_word(W_0510, f);
    // --- WORD 0511 @ 010777 ---
// GENERATED/FROM-LST pchkz.lst:1077 N_GEN 1070 КОМАНДА 0340741713 430462 КОНД
// П’. ОСТ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0340741713430462
    emit_word(W_0511, f);
    // --- WORD 0512 @ 011000 ---
// GENERATED/FROM-LST pchkz.lst:1078 N_GEN 1071 КОМАНДА 0343605214 207017 КОНД
// П’.ЭКС. ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0343605214207017
    emit_word(W_0512, f);
    // --- WORD 0513 @ 011001 ---
// GENERATED/FROM-LST pchkz.lst:1079 N_GEN 1072 КОМАНДА 0360741713 430462 КОНД
// П’ ОСТ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360741713430462
    emit_word(W_0513, f);
    // --- WORD 0514 @ 011002 ---
// GENERATED/FROM-LST pchkz.lst:1080 N_GEN 1073 КОМАНДА 0342545013 007017 КОНД
// П’.ЛИМ. ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0342545013007017
    emit_word(W_0514, f);
    // --- WORD 0515 @ 011003 ---
// GENERATED/FROM-LST pchkz.lst:1081 N_GEN 1074 КОМАНДА 0360741713 430462 КОНД
// П’ ОСТ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360741713430462
    emit_word(W_0515, f);
    // --- WORD 0516 @ 011004 ---
// GENERATED/FROM-LST pchkz.lst:1082 N_GEN 1075 КОМАНДА 0342204511 407017 КОНД
// П’.ДЕЖ. ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0342204511407017
    emit_word(W_0516, f);
    // --- WORD 0517 @ 011005 ---
// GENERATED/FROM-LST pchkz.lst:1083 N_GEN 1076 КОМАНДА 1343046203 420575 КОНД
// П’ОСТ.Б0’В’175’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1343046203420575
    emit_word(W_0517, f);
    // === SECTION: ВЛАД ===
    // --- WORD 0518 @ 011006 ---
// GENERATED/FROM-LST pchkz.lst:1084 N_GEN 1077 КОМАНДА 3720745614 207444 ВЛАД
// КОНД П’0 ОС Д’М40В’175’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3720745614207444
    emit_word(W_0518, f);
    // --- WORD 0519 @ 011007 ---
// GENERATED/FROM-LST pchkz.lst:1085 N_GEN 1078 КОМАНДА 1203045710 025017 КОНД
// П’ИСПАК ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1203045710025017
    emit_word(W_0519, f);
    // --- WORD 0520 @ 011010 ---
// GENERATED/FROM-LST pchkz.lst:1086 N_GEN 1079 КОМАНДА 0360757310 627047 КОНД
// П’ 00ОЗ’М24В’173’М16В’43’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360757310627047
    emit_word(W_0520, f);
    // --- WORD 0521 @ 011011 ---
// GENERATED/FROM-LST pchkz.lst:1087 N_GEN 1080 КОМАНДА 1460746214 020052 КОНД
// П’У ТРАК’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1460746214020052
    emit_word(W_0521, f);
    // --- WORD 0522 @ 011012 ---
// GENERATED/FROM-LST pchkz.lst:1088 N_GEN 1081 КОМАНДА 1443501710 430045 КОНД
// П’ТЫ ВРЕ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1443501710430045
    emit_word(W_0522, f);
    // --- WORD 0523 @ 011013 ---
// GENERATED/FROM-LST pchkz.lst:1089 N_GEN 1082 КОМАНДА 1300706011 234016 КОНД
// П’М.РЕШ.’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1300706011234016
    emit_word(W_0523, f);
    // --- WORD 0524 @ 011014 ---
// GENERATED/FROM-LST pchkz.lst:1090 N_GEN 1083 КОМАНДА 0362504014 422443 КОНД
// П’ КАТЕГ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0362504014422443
    emit_word(W_0524, f);
    // --- WORD 0525 @ 011015 ---
// GENERATED/FROM-LST pchkz.lst:1091 N_GEN 1084 КОМАНДА 0340744015 427463 КОНД
// П’. АЦПУ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0340744015427463
    emit_word(W_0525, f);
    // --- WORD 0526 @ 011016 ---
// GENERATED/FROM-LST pchkz.lst:1092 N_GEN 1085 КОМАНДА 0360741710 431417 КОНД
// П’ ВУ ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360741710431417
    emit_word(W_0526, f);
    // --- WORD 0527 @ 011017 ---
// GENERATED/FROM-LST pchkz.lst:1093 N_GEN 1086 КОМАНДА 0360746214 021017 КОНД
// П’ ТРВ ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360746214021017
    emit_word(W_0527, f);
    // --- WORD 0528 @ 011020 ---
// GENERATED/FROM-LST pchkz.lst:1094 N_GEN 1087 КОМАНДА 0360741713 624017 КОНД
// П’ ПИ ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360741713624017
    emit_word(W_0528, f);
    // --- WORD 0529 @ 011021 ---
// GENERATED/FROM-LST pchkz.lst:1095 N_GEN 1088 КОМАНДА 0360741713 625417 КОНД
// П’ ПЛ ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360741713625417
    emit_word(W_0529, f);
    // --- WORD 0530 @ 011022 ---
// GENERATED/FROM-LST pchkz.lst:1096 N_GEN 1089 КОМАНДА 0363104514 026017 КОНД
// П’ ТЕРМ ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0363104514026017
    emit_word(W_0530, f);
    // --- WORD 0531 @ 011023 ---
// GENERATED/FROM-LST pchkz.lst:1097 N_GEN 1090 КОМАНДА 0360745410 207417 КОНД
// П’ МБ ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360745410207417
    emit_word(W_0531, f);
    // --- WORD 0532 @ 011024 ---
// GENERATED/FROM-LST pchkz.lst:1098 N_GEN 1091 КОМАНДА 0360745411 007417 КОНД
// П’ МД ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360745411007417
    emit_word(W_0532, f);
    // --- WORD 0533 @ 011025 ---
// GENERATED/FROM-LST pchkz.lst:1099 N_GEN 1092 КОМАНДА 0360745412 607417 КОНД
// П’ МЛ ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360745412607417
    emit_word(W_0533, f);
    // === SECTION: ПРМЗ ===
    // --- WORD 0534 @ 011026 ---
// GENERATED/FROM-LST pchkz.lst:1100 N_GEN 1093 КОМАНДА 1363005411 627055 ПРМЗ
// КОНД П’ПРМЗОН’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1363005411627055
    emit_word(W_0534, f);
    // === SECTION: ЗАК ===
    // --- WORD 0535 @ 011027 ---
// GENERATED/FROM-LST pchkz.lst:1101 N_GEN 1094 КОМАНДА 3727542611 620052 ЗАК
// КОНД П’000ЗАК’М40В’175’М32В’173’М24В’26’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3727542611620052
    emit_word(W_0535, f);
    // --- WORD 0536 @ 011030 ---
// GENERATED/FROM-LST pchkz.lst:1102 N_GEN 1095 КОМАНДА 1002344013 227037 КОНД
// П’АЗАНО:’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1002344013227037
    emit_word(W_0536, f);
    // === SECTION: ОРГ1 ===
    // --- WORD 0537 @ 011031 ---
// GENERATED/FROM-LST pchkz.lst:1103 N_GEN 1096 КОМАНДА 3722405713 007440 ОРГ1
// КОНД П’0ИПМ А’М40В’175’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3722405713007440
    emit_word(W_0537, f);
    // --- WORD 0538 @ 011032 ---
// GENERATED/FROM-LST pchkz.lst:1104 N_GEN 1097 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0538, f);
    // === SECTION: ИСП ===
    // --- WORD 0539 @ 011033 ---
// GENERATED/FROM-LST pchkz.lst:1105 N_GEN 1098 КОМАНДА 3661245014 227456 ИСП
// КОНД П’00ИСПО’М40В’173’М32В’25’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3661245014227456
    emit_word(W_0539, f);
    // --- WORD 0540 @ 011034 ---
// GENERATED/FROM-LST pchkz.lst:1106 N_GEN 1099 КОМАНДА 1263541313 227037 КОНД
// П’ЛЬ-НО:’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1263541313227037
    emit_word(W_0540, f);
    // === SECTION: БОБ ===
    // --- WORD 0541 @ 011035 ---
// GENERATED/FROM-LST pchkz.lst:1107 N_GEN 1100 КОМАНДА 3720744113 420437 БОБ
// КОНД П’0 БОБ:’М40В’175’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3720744113420437
    emit_word(W_0541, f);
    // === SECTION: К1 ===
    // --- WORD 0542 @ 011036 ---
// GENERATED/FROM-LST pchkz.lst:1108 N_GEN 1101 КОМАНДА 0360741703 600000 К1
// КОНД П’ 00’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360741703600000
    emit_word(W_0542, f);
    // === SECTION: К2 ===
    // --- WORD 0543 @ 011037 ---
// GENERATED/FROM-LST pchkz.lst:1109 N_GEN 1102 КОМАНДА 0340000003 400000 К2
// КОНД П’.00.00’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0340000003400000
    emit_word(W_0543, f);
    // === SECTION: К3 ===
    // --- WORD 0544 @ 011040 ---
// GENERATED/FROM-LST pchkz.lst:1110 N_GEN 1103 КОМАНДА 0360741700 000000 К3
// КОНД П’ 000’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360741700000000
    emit_word(W_0544, f);
    // === SECTION: К4 ===
    // --- WORD 0545 @ 011041 ---
// GENERATED/FROM-LST pchkz.lst:1111 N_GEN 1104 КОМАНДА 0360000000 000000 К4
// КОНД П’ 00000’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360000000000000
    emit_word(W_0545, f);
    // === SECTION: К5 ===
    // --- WORD 0546 @ 011042 ---
// GENERATED/FROM-LST pchkz.lst:1112 N_GEN 1105 КОМАНДА 0000141700 000417 К5
// КОНД П’03 01 ’ ДЛЯ ДАТЫ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000141700000417
    emit_word(W_0546, f);
    // === SECTION: К6 ===
    // --- WORD 0547 @ 011043 ---
// GENERATED/FROM-LST pchkz.lst:1113 N_GEN 1106 КОМАНДА 0360740000 007417 К6
// КОНД П’ 00 ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360740000007417
    emit_word(W_0547, f);
    // === SECTION: К7 ===
    // --- WORD 0548 @ 011044 ---
// GENERATED/FROM-LST pchkz.lst:1114 N_GEN 1107 КОМАНДА 0000000003 400000 К7
// КОНД П’000.00’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000003400000
    emit_word(W_0548, f);
    // === SECTION: К8 ===
    // --- WORD 0549 @ 011045 ---
// GENERATED/FROM-LST pchkz.lst:1115 N_GEN 1108 КОМАНДА 0360740000 000000 К8
// КОНД П’ 0000’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360740000000000
    emit_word(W_0549, f);
    // === SECTION: ЭВМ ===
    // --- WORD 0550 @ 011046 ---
// GENERATED/FROM-LST pchkz.lst:1116 N_GEN 1109 КОМАНДА 1702105402 600023 ЭВМ
// КОНД П’ЭВМ-0)’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1702105402600023
    emit_word(W_0550, f);
    // === SECTION: D11047 ===
    // --- WORD 0551 @ 011047 ---
// GENERATED/FROM-LST pchkz.lst:1117 N_GEN 1110 КОМАНДА 7777777000 000077 D11047
// КОНД В’7777777000000077’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777777000000077
    emit_word(W_0551, f);
    // --- WORD 0552 @ 011050 ---
// GENERATED/FROM-LST pchkz.lst:1118 N_GEN 1111 КОМАНДА 0007777403 600001 КОНД
// В’0007777403600001’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0007777403600001
    emit_word(W_0552, f);
    // === SECTION: D11051 ===
    // --- WORD 0553 @ 011051 ---
// GENERATED/FROM-LST pchkz.lst:1121 N_GEN 1112 КОМАНДА 0000000000 017700 D11051
// КОНД В’0000000000017700’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000017700
    emit_word(W_0553, f);
    // --- WORD 0554 @ 011052 ---
// GENERATED/FROM-LST pchkz.lst:1122 N_GEN 1113 КОМАНДА 0000000010 004000 КОНД
// П’000А80’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000010004000
    emit_word(W_0554, f);
    // === SECTION: ДВЕРС ===
    // --- WORD 0555 @ 011053 ---
// GENERATED/FROM-LST pchkz.lst:1129 N_GEN 1120 КОМАНДА 0000301600 201016 ДВЕРС
// КОНД П’06.12.’
// COMMENT-SOURCE pchkz.be:1048 *** !АКТУАЛЬНАЯ ВЕРСИЯ ОС. ДАТА,МЕС.,ГОД
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000301600201016
    emit_word(W_0555, f);
    // --- WORD 0556 @ 011054 ---
// GENERATED/FROM-LST pchkz.lst:1130 N_GEN 1121 КОМАНДА 0200401703 607400 КОНД
// П’88 0’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0200401703607400
    emit_word(W_0556, f);
    // === SECTION: ГОД ===
    // --- WORD 0557 @ 011055 ---
// GENERATED/FROM-LST pchkz.lst:1133 N_GEN 1124 КОМАНДА 0340000003 607417 ГОД
// КОНД П’.00 ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0340000003607417
    emit_word(W_0557, f);
    // === SECTION: D11056 ===
    // --- WORD 0558 @ 011056 ---
// GENERATED/FROM-LST pchkz.lst:1135 N_GEN 1128 КОМАНДА 3727542603 607417 D11056
// КОНД М40В’175’М32В’173’М24В’026’М16В’017’М8В’017’В’017’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3727542603607417
    emit_word(W_0558, f);
    // === SECTION: D11057 ===
    // --- WORD 0559 @ 011057 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0559, f);
    // === SECTION: D11060 ===
    // --- WORD 0560 @ 011060 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0560, f);
    // === SECTION: СТП ===
    // --- WORD 0561 @ 011061 ---
// GENERATED/FROM-LST pchkz.lst:1138 N_GEN 1131 КОМАНДА 0360741711 600000 СТП
// КОНД П’ З00’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360741711600000
    emit_word(W_0561, f);
    // === SECTION: НОМВЫД ===
    // --- WORD 0562 @ 011062 ---
// GENERATED/FROM-LST pchkz.lst:1139 N_GEN 1132 КОМАНДА 3720740003 607417 НОМВЫД
// КОНД П’0 0 ’М40В’175’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3720740003607417
    emit_word(W_0562, f);
    // === SECTION: ПОЛУЧ ===
    // --- WORD 0563 @ 011063 ---
// GENERATED/FROM-LST pchkz.lst:1140 N_GEN 1133 КОМАНДА 0360741713 627044 ПОЛУЧ
// КОНД П’ ПОД’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360741713627044
    emit_word(W_0563, f);
    // --- WORD 0564 @ 011064 ---
// GENERATED/FROM-LST pchkz.lst:1141 N_GEN 1134 КОМАНДА 1262244612 031017 КОНД
// П’ЛЕЖИТ ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1262244612031017
    emit_word(W_0564, f);
    // --- WORD 0565 @ 011065 ---
// GENERATED/FROM-LST pchkz.lst:1142 N_GEN 1135 КОМАНДА 1463344514 431417 КОНД
// П’УЧЕТУ ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1463344514431417
    emit_word(W_0565, f);
    // --- WORD 0566 @ 011066 ---
// GENERATED/FROM-LST pchkz.lst:1143 N_GEN 1136 КОМАНДА 0360741736 614431 КОНД
// М24П’ ’Х’7В1919’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360741736614431
    emit_word(W_0566, f);
    // === SECTION: ФИОК ===
    // --- WORD 0567 @ 011067 ---
// GENERATED/FROM-LST pchkz.lst:1144 N_GEN 1137 КОМАНДА 0000000000 000000 ФИОК
// КОНД (2)В’0’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0567, f);
    // --- WORD 0568 @ 011070 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0568, f);
    // --- WORD 0569 @ 011071 ---
// GENERATED/FROM-LST pchkz.lst:1145 N_GEN 1138 КОМАНДА 0620741703 607417 КОНД
// П’* ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0620741703607417
    emit_word(W_0569, f);
    // === SECTION: НЕВВОД ===
    // --- WORD 0570 @ 011072 ---
// GENERATED/FROM-LST pchkz.lst:1146 N_GEN 1139 КОМАНДА 1322241710 421056 НЕВВОД
// КОНД П’НЕ ВВО’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1322241710421056
    emit_word(W_0570, f);
    // --- WORD 0571 @ 011073 ---
// GENERATED/FROM-LST pchkz.lst:1147 N_GEN 1140 КОМАНДА 1102406216 655417 КОНД
// П’ДИТЬ! ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1102406216655417
    emit_word(W_0571, f);
    // === SECTION: СУМВВД ===
    // --- WORD 0572 @ 011074 ---
// GENERATED/FROM-LST pchkz.lst:1148 N_GEN 1141 КОМАНДА 0364402503 600000 СУМВВД
// КОНД П’ S= 00’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0364402503600000
    emit_word(W_0572, f);
    // --- WORD 0573 @ 011075 ---
// GENERATED/FROM-LST pchkz.lst:1149 N_GEN 1142 КОМАНДА 0000001703 607417 КОНД
// П’00 ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000001703607417
    emit_word(W_0573, f);
    // === SECTION: К9 ===
    // --- WORD 0574 @ 011076 ---
// GENERATED/FROM-LST pchkz.lst:1150 N_GEN 1143 КОМАНДА 0360741703 607417 К9
// КОНД П’ ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0574, f);
    // === SECTION: ВРЖИЗ ===
    // --- WORD 0575 @ 011077 ---
// GENERATED/FROM-LST pchkz.lst:1151 N_GEN 1144 КОМАНДА 0000000003 400000 ВРЖИЗ
// КОНД П’000.00’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000003400000
    emit_word(W_0575, f);
    // --- WORD 0576 @ 011100 ---
// GENERATED/FROM-LST pchkz.lst:1152 N_GEN 1145 КОМАНДА 0340000003 607417 КОНД
// П’.00 ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0340000003607417
    emit_word(W_0576, f);
    // === SECTION: ПОРНОМ ===
    // --- WORD 0577 @ 011101 ---
// GENERATED/FROM-LST pchkz.lst:1153 N_GEN 1146 КОМАНДА 0000000000 075017 ПОРНОМ
// КОНД М8В’172’П’ ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000075017
    emit_word(W_0577, f);
    // --- WORD 0578 @ 011102 ---
// GENERATED/FROM-LST pchkz.lst:1154 N_GEN 1147 КОМАНДА 0000000000 007437 КОНД
// П’0000 :’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000007437
    emit_word(W_0578, f);
    // --- WORD 0579 @ 011103 ---
// GENERATED/FROM-LST pchkz.lst:1155 N_GEN 1148 КОМАНДА 0000000000 014437 КОНД
// П’0000*:’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000014437
    emit_word(W_0579, f);
    // --- WORD 0580 @ 011104 ---
// GENERATED/FROM-LST pchkz.lst:1156 N_GEN 1149 КОМАНДА 0360000014 207437 КОНД
// П’ 00С :’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360000014207437
    emit_word(W_0580, f);
    // --- WORD 0581 @ 011105 ---
// GENERATED/FROM-LST pchkz.lst:1157 N_GEN 1150 КОМАНДА 0000002200 000023 КОНД
// П’00(00)’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000002200000023
    emit_word(W_0581, f);
    // === SECTION: КЗ105 ===
    // --- WORD 0582 @ 011106 ---
// GENERATED/FROM-LST pchkz.lst:1158 N_GEN 1151 КОМАНДА 0260000000 000015 КЗ105
// КОНД П’-0000,’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0260000000000015
    emit_word(W_0582, f);
    // === SECTION: D11107 ===
    // --- WORD 0583 @ 011107 ---
// GENERATED/FROM-LST pchkz.lst:1159 N_GEN 1152 КОМАНДА 0240000014 207415 D11107
// КОНД П’+00С ,’ ТЕSТ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0240000014207415
    emit_word(W_0583, f);
    // === SECTION: КЗ106 ===
    // --- WORD 0584 @ 011110 ---
// GENERATED/FROM-LST pchkz.lst:1160 N_GEN 1153 КОМАНДА 0160340001 603400 КЗ106
// КОНД М40В’7’М32В’7’М16В’7’М8В’7’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0160340001603400
    emit_word(W_0584, f);
    // === SECTION: КЗ107 ===
    // --- WORD 0585 @ 011111 ---
// GENERATED/FROM-LST pchkz.lst:1161 N_GEN 1154 КОМАНДА 0000040701 603400 КЗ107
// КОНД М32В’1’М24В’7’М16В’7’М8В’7’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000040701603400
    emit_word(W_0585, f);
    // === SECTION: КЗ108 ===
    // --- WORD 0586 @ 011112 ---
// GENERATED/FROM-LST pchkz.lst:1162 N_GEN 1155 КОМАНДА 0000000000 537440 КЗ108
// КОНД В’537440’ 1 ЧАС С ЧАСТ.ПРЕРЫВ.50
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000537440
    emit_word(W_0586, f);
    // --- WORD 0587 @ 011113 ---
// GENERATED/FROM-LST pchkz.lst:1163 N_GEN 1156 КОМАНДА 0000000000 005670 КОНД
// В’5670’ 1 МИН
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000005670
    emit_word(W_0587, f);
    // --- WORD 0588 @ 011114 ---
// GENERATED/FROM-LST pchkz.lst:1164 N_GEN 1157 КОМАНДА 0000000000 000062 КОНД
// В’62’ 1 СЕК
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000062
    emit_word(W_0588, f);
    // === SECTION: КЗ111 ===
    // --- WORD 0589 @ 011115 ---
// GENERATED/FROM-LST pchkz.lst:1165 N_GEN 1158 КОМАНДА 0017777700 177777 КЗ111
// КОНД Х’ФФФФ00ФФФФ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0017777700177777
    emit_word(W_0589, f);
    // === SECTION: ДЛЯАР ===
    // --- WORD 0590 @ 011116 ---
// GENERATED/FROM-LST pchkz.lst:1166 N_GEN 1159 КОМАНДА 0360743700 000012 ДЛЯАР
// КОНД П’ :00+’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360743700000012
    emit_word(W_0590, f);
    // --- WORD 0591 @ 011117 ---
// GENERATED/FROM-LST pchkz.lst:1167 N_GEN 1160 КОМАНДА 0361443700 000012 КОНД
// П’ *:00+’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0361443700000012
    emit_word(W_0591, f);
    // === SECTION: ДЛЯАР1 ===
    // --- WORD 0592 @ 011120 ---
// GENERATED/FROM-LST pchkz.lst:1168 N_GEN 1161 КОМАНДА 0000000001 603400 ДЛЯАР1
// КОНД М16В’7’М8В’7’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000001603400
    emit_word(W_0592, f);
    // === SECTION: ДЛЯАР2 ===
    // --- WORD 0593 @ 011121 ---
// GENERATED/FROM-LST pchkz.lst:1169 N_GEN 1162 КОМАНДА 0020340701 603407 ДЛЯАР2
// КОНД М40В’1’М32В’7’М24В’7’М16В’7’М8В’7’В’7’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0020340701603407
    emit_word(W_0593, f);
    // === SECTION: В143 ===
    // --- WORD 0594 @ 011122 ---
// GENERATED/FROM-LST pchkz.lst:1170 N_GEN 1163 КОМАНДА 0000000000 000143 В143
// КОНД В’143’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000143
    emit_word(W_0594, f);
    // === SECTION: СОТЧАС ===
    // --- WORD 0595 @ 011123 ---
// GENERATED/FROM-LST pchkz.lst:1171 N_GEN 1164 КОМАНДА 0000000000 000000 СОТЧАС
// КОНД В’0’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0595, f);
    // === SECTION: ВР1 ===
    // --- WORD 0596 @ 011124 ---
// GENERATED/FROM-LST pchkz.lst:1172 N_GEN 1165 КОМАНДА 0000000000 000000 ВР1
// КОНД В’0’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0596, f);
    // === SECTION: МЕТР1 ===
    // --- WORD 0597 @ 011125 ---
// GENERATED/FROM-LST pchkz.lst:1173 N_GEN 1166 КОМАНДА 0000000000 000000 МЕТР1
// КОНД В’0’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0597, f);
    // === SECTION: К144 ===
    // --- WORD 0598 @ 011126 ---
// GENERATED/FROM-LST pchkz.lst:1174 N_GEN 1167 КОМАНДА 4000000000 000144 К144
// КОНД М47В’1’В’144’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000000144
    emit_word(W_0598, f);
    // === SECTION: КУСЛИМ ===
    // --- WORD 0599 @ 011127 ---
// GENERATED/FROM-LST pchkz.lst:1175 N_GEN 1168 КОМАНДА 0000061000 400000 КУСЛИМ
// КОНД М24В’610’М17В’1’ КУС.КТЛИМ.
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000061000400000
    emit_word(W_0599, f);
    // === SECTION: КУСЛМ ===
    // --- WORD 0600 @ 011130 ---
// GENERATED/FROM-LST pchkz.lst:1176 N_GEN 1169 КОМАНДА 0000000000 000000 КУСЛМ
// КОНД В’0’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0600, f);
    // === SECTION: БЮД ===
    // --- WORD 0601 @ 011131 ---
// GENERATED/FROM-LST pchkz.lst:1177 N_GEN 1170 КОМАНДА 12 010 0012 БЮД СЧ
// СТАТ+6(М12)
// GENERATED/FROM-LST pchkz.lst:1178 N_GEN 1171 КОМАНДА 00 036 0043  СДА   64-29
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010001200360043
    emit_word(W_0601, f);
    // --- WORD 0602 @ 011132 ---
// GENERATED/FROM-LST pchkz.lst:1179 N_GEN 1172 КОМАНДА 00 011 0000 И Е46П48
// GENERATED/FROM-LST pchkz.lst:1180 N_GEN 1173 КОМАНДА 05 26 00631 10631 ПО
// ПЧКОН З-ЧА ВНЕ Б.С.
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011022026600631
    emit_word(W_0602, f);
    // --- WORD 0603 @ 011133 ---
// GENERATED/FROM-LST pchkz.lst:1181 N_GEN 1174 КОМАНДА 05 000 1353 11353 ЗП РЯ1
// GENERATED/FROM-LST pchkz.lst:1182 N_GEN 1175 КОМАНДА 12 010 0005 СЧ
// СТАТ+1(М12)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400135350100005
    emit_word(W_0603, f);
    // --- WORD 0604 @ 011134 ---
// GENERATED/FROM-LST pchkz.lst:1183 N_GEN 1176 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST pchkz.lst:1186 N_GEN 1177 КОМАНДА 00 011 0000  И     Е1П25
// GENERATED/FROM-LST/N2 R: +КИТ/Е1П25=072123 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036007301112123
    emit_word(W_0604, f);
    // --- WORD 0605 @ 011135 ---
// GENERATED/FROM-LST pchkz.lst:1187 N_GEN 1178 КОМАНДА 05 000 1354 11354 ЗП РЯ2
// ЗАК.ВР.
// GENERATED/FROM-LST pchkz.lst:1188 N_GEN 1179 КОМАНДА 05 010 1357 11357 СЧ ЦО
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400135424101357
    emit_word(W_0605, f);
    // --- WORD 0606 @ 011136 ---
// GENERATED/FROM-LST pchkz.lst:1189 N_GEN 1180 КОМАНДА 05 017 1126 11126 УМН
// К144
// GENERATED/FROM-LST pchkz.lst:1190 N_GEN 1181 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2417112600310100
    emit_word(W_0606, f);
    // --- WORD 0607 @ 011137 ---
// GENERATED/FROM-LST pchkz.lst:1191 N_GEN 1182 КОМАНДА 05 000 1357 11357 ЗП ЦО
// ЗАК.СМ АЦПУ
// GENERATED/FROM-LST pchkz.lst:1192 N_GEN 1183 КОМАНДА 12 010 0013 СЧ
// СТАТ+7(М12)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400135750100013
    emit_word(W_0607, f);
    // --- WORD 0608 @ 011140 ---
// GENERATED/FROM-LST pchkz.lst:1193 N_GEN 1184 КОМАНДА 00 036 0121  СДА   64+17
// GENERATED/FROM-LST pchkz.lst:1194 N_GEN 1185 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST/N2 R: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036012100110545
    emit_word(W_0608, f);
    // --- WORD 0609 @ 011141 ---
// GENERATED/FROM-LST pchkz.lst:1195 N_GEN 1186 КОМАНДА 05 26 01145 11145 ПО
// БЮДКЗ НОРМ.КЗ
// GENERATED/FROM-LST pchkz.lst:1196 N_GEN 1187 КОМАНДА 05 000 1345 11345 ЗП
// ПРСБО
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660114524001345
    emit_word(W_0609, f);
    // --- WORD 0610 @ 011142 ---
// GENERATED/FROM-LST pchkz.lst:1197 N_GEN 1188 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST pchkz.lst:1198 N_GEN 1189 КОМАНДА 05 23 01345 11345 МОД
// ПРСБО
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010010326301345
    emit_word(W_0610, f);
    // --- WORD 0611 @ 011143 ---
// GENERATED/FROM-LST pchkz.lst:1199 N_GEN 1190 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST pchkz.lst:1200 N_GEN 1191 КОМАНДА 05 011 1344 11344 И
// КСБОЙ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005024111344
    emit_word(W_0611, f);
    // --- WORD 0612 @ 011144 ---
// GENERATED/FROM-LST pchkz.lst:1201 N_GEN 1192 КОМАНДА 05 27 01152 11152 ПЕ
// БЮДЧП
// COMMENT-SOURCE pchkz.be:1130 НОРМ.КЗ И АВОСТЫ ПОЛЬ-ЛЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2670115202200000
    emit_word(W_0612, f);
    // === SECTION: БЮДКЗ ===
    // --- WORD 0613 @ 011145 ---
// GENERATED/FROM-LST pchkz.lst:1204 N_GEN 1194 КОМАНДА 05 010 1354 11354 БЮДКЗ
// СЧ РЯ2
// GENERATED/FROM-LST pchkz.lst:1205 N_GEN 1195 КОМАНДА 05 005 0045 10045 ВЧ ЦВ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410135424050045
    emit_word(W_0613, f);
    // --- WORD 0614 @ 011146 ---
// GENERATED/FROM-LST pchkz.lst:1206 N_GEN 1196 КОМАНДА 05 27 01147 11147 ПЕ
// ОШВР ВОЗВРАТ=0
// GENERATED/FROM-LST pchkz.lst:1207 N_GEN 1197 КОМАНДА 05 000 1124 11124 ЗП ВР1
// ВР.ЗАК.-ВР.ИСП.
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2670114724001124
    emit_word(W_0614, f);
    // --- WORD 0615 @ 011147 ---
// GENERATED/FROM-LST pchkz.lst:1209 N_GEN 1199 КОМАНДА 05 010 1357 11357 СЧ ЦО
// GENERATED/FROM-LST pchkz.lst:1210 N_GEN 1200 КОМАНДА 05 005 0031 10031 ВЧ ЦМ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410135724050031
    emit_word(W_0615, f);
    // --- WORD 0616 @ 011150 ---
// GENERATED/FROM-LST pchkz.lst:1211 N_GEN 1201 КОМАНДА 05 27 01154 11154 ПЕ
// БЮДЖ ВОЗВРАТ=0
// GENERATED/FROM-LST pchkz.lst:1212 N_GEN 1202 КОМАНДА 05 000 1125 11125 ЗП
// МЕТР1 СМ ЗАК.-СМ ИСП.
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2670115424001125
    emit_word(W_0616, f);
    // --- WORD 0617 @ 011151 ---
// GENERATED/FROM-LST pchkz.lst:1213 N_GEN 1203 КОМАНДА 05 30 01154 11154 ПБ
// БЮДЖ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2700115402200000
    emit_word(W_0617, f);
    // === SECTION: БЮДЧП ===
    // --- WORD 0618 @ 011152 ---
// GENERATED/FROM-LST pchkz.lst:1215 N_GEN 1204 КОМАНДА 05 010 1354 11354 БЮДЧП
// СЧ РЯ2
// GENERATED/FROM-LST pchkz.lst:1216 N_GEN 1205 КОМАНДА 05 000 1124 11124 ЗП ВР1
// ВОЗВРАТ=ЗАКАЗ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410135424001124
    emit_word(W_0618, f);
    // === SECTION: БЮДИНК ===
    // --- WORD 0619 @ 011153 ---
// GENERATED/FROM-LST pchkz.lst:1217 N_GEN 1206 КОМАНДА 05 010 1357 11357 БЮДИНК
// СЧ ЦО
// GENERATED/FROM-LST pchkz.lst:1218 N_GEN 1207 КОМАНДА 05 000 1125 11125 ЗП
// МЕТР1 ВОЗВРАТ=ЗАКАЗ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410135724001125
    emit_word(W_0619, f);
    // === SECTION: БЮДЖ ===
    // --- WORD 0620 @ 011154 ---
// GENERATED/FROM-LST pchkz.lst:1219 N_GEN 1208 КОМАНДА 00 010 0000 БЮДЖ СЧ 0
// GENERATED/FROM-LST pchkz.lst:1220 N_GEN 1209 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000067104516
    emit_word(W_0620, f);
    // --- WORD 0621 @ 011155 ---
// GENERATED/FROM-LST pchkz.lst:1221 N_GEN 1210 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST pchkz.lst:1222 N_GEN 1211 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0621, f);
    // --- WORD 0622 @ 011156 ---
// GENERATED/FROM-LST pchkz.lst:1223 N_GEN 1212 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST pchkz.lst:1224 N_GEN 1213 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000400360076
    emit_word(W_0622, f);
    // --- WORD 0623 @ 011157 ---
// GENERATED/FROM-LST pchkz.lst:1225 N_GEN 1214 КОМАНДА 05 015 1127 11127 ИЛИ
// КУСЛИМ
// GENERATED/FROM-LST pchkz.lst:1226 N_GEN 1215 КОМАНДА 00 013 0000 СЛЦ НОММЛ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2415112700130606
    emit_word(W_0623, f);
    // --- WORD 0624 @ 011160 ---
// GENERATED/FROM-LST pchkz.lst:1227 N_GEN 1216 КОМАНДА 05 000 1130 11130 ЗП
// КУСЛМ
// GENERATED/FROM-LST pchkz.lst:1228 N_GEN 1217 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400113073105176
    emit_word(W_0624, f);
    // --- WORD 0625 @ 011161 ---
// GENERATED/FROM-LST pchkz.lst:1229 N_GEN 1218 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST pchkz.lst:1231 N_GEN 1220 КОМАНДА 05 010 1353 11353 СЧ РЯ1
// COMMENT-SOURCE pchkz.be:1156 ОПР.КАТ.ЗАК.(М13) И КАТ.РЕШ.(М10)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000324101353
    emit_word(W_0625, f);
    // --- WORD 0626 @ 011162 ---
// GENERATED/FROM-LST pchkz.lst:1232 N_GEN 1221 КОМАНДА 00 023 0000 НЕД П77777
// GENERATED/FROM-LST pchkz.lst:1233 N_GEN 1222 КОМАНДА 00 040 0010 УИ М10
// КАТ.РЕШ.
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0023016600400010
    emit_word(W_0626, f);
    // --- WORD 0627 @ 011163 ---
// GENERATED/FROM-LST pchkz.lst:1234 N_GEN 1223 КОМАНДА 10 044 0013 УИИ М13(М10)
// GENERATED/FROM-LST pchkz.lst:1235 N_GEN 1224 КОМАНДА 10 010 0103 СЧ Е48(М10)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4044001340100103
    emit_word(W_0627, f);
    // --- WORD 0628 @ 011164 ---
// GENERATED/FROM-LST pchkz.lst:1236 N_GEN 1225 КОМАНДА 05 012 1353 11353 НТЖ
// РЯ1
// GENERATED/FROM-LST pchkz.lst:1237 N_GEN 1226 КОМАНДА 05 26 01171 11171 ПО
// ЗАПИС КАТ.РЕШ.=КАТ.ЗАК.
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2412135326601171
    emit_word(W_0628, f);
    // --- WORD 0629 @ 011165 ---
// GENERATED/FROM-LST pchkz.lst:1238 N_GEN 1227 КОМАНДА 05 000 1353 11353 ЗП РЯ1
// GENERATED/FROM-LST pchkz.lst:1239 N_GEN 1228 КОМАНДА 00 023 0000 НЕД П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400135300230166
    emit_word(W_0629, f);
    // --- WORD 0630 @ 011166 ---
// GENERATED/FROM-LST pchkz.lst:1240 N_GEN 1229 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST pchkz.lst:1241 N_GEN 1230 КОМАНДА 13 010 0103 СЧ Е48(М13)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001354100103
    emit_word(W_0630, f);
    // --- WORD 0631 @ 011167 ---
// GENERATED/FROM-LST pchkz.lst:1242 N_GEN 1231 КОМАНДА 05 012 1353 11353 НТЖ
// РЯ1
// GENERATED/FROM-LST pchkz.lst:1243 N_GEN 1232 КОМАНДА 05 26 01171 11171 ПО
// ЗАПИС
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2412135326601171
    emit_word(W_0631, f);
    // --- WORD 0632 @ 011170 ---
// GENERATED/FROM-LST pchkz.lst:1244 N_GEN 1233 КОМАНДА 13 24 00002 УИА 2(М13)
// КАТ.ЗАК.’ЭКС’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5640000202200000
    emit_word(W_0632, f);
    // === SECTION: ЗАПИС ===
    // --- WORD 0633 @ 011171 ---
// GENERATED/FROM-LST pchkz.lst:1246 N_GEN 1234 КОМАНДА 13 22 00000 ЗАПИС МОДА
// (М13)
// GENERATED/FROM-LST pchkz.lst:1247 N_GEN 1235 КОМАНДА 05 010 1323 11323 СЧ
// ДЕЖУРН ЗАКАЗАНА СООТВ.КАТЕГОР.
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5620000024101323
    emit_word(W_0633, f);
    // --- WORD 0634 @ 011172 ---
// GENERATED/FROM-LST pchkz.lst:1248 N_GEN 1236 КОМАНДА 05 000 0151 10151 ЗП
// КЗ4+65
// GENERATED/FROM-LST pchkz.lst:1251 N_GEN 1237 КОМАНДА 10 22 00000  МОДА  (М10)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400015142200000
    emit_word(W_0634, f);
    // --- WORD 0635 @ 011173 ---
// GENERATED/FROM-LST pchkz.lst:1252 N_GEN 1238 КОМАНДА 05 010 1323 11323 СЧ
// ДЕЖУРН КАТ.РЕШ.ЗАДАЧИ
// GENERATED/FROM-LST pchkz.lst:1253 N_GEN 1239 КОМАНДА 05 000 0163 10163 ЗП
// КЗ4+75
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410132324000163
    emit_word(W_0635, f);
    // --- WORD 0636 @ 011174 ---
// GENERATED/FROM-LST pchkz.lst:1254 N_GEN 1240 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST pchkz.lst:1255 N_GEN 1241 КОМАНДА 05 000 0030 10030 ЗП ЦЭ
// ВРЕМЯ ЭКСПР.
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000024000030
    emit_word(W_0636, f);
    // --- WORD 0637 @ 011175 ---
// GENERATED/FROM-LST pchkz.lst:1256 N_GEN 1242 КОМАНДА 05 000 0027 10027 ЗП ЦЛ
// ВРЕМЯ ЛИМИТНОЕ
// GENERATED/FROM-LST pchkz.lst:1257 N_GEN 1243 КОМАНДА 05 000 1357 11357 ЗП ЦО
// ТАМ БЫЛА БУМАГА
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400002724001357
    emit_word(W_0637, f);
    // --- WORD 0638 @ 011176 ---
// GENERATED/FROM-LST pchkz.lst:1258 N_GEN 1244 КОМАНДА 05 000 0026 10026 ЗП ЦД
// ВРЕМЯ ДЕЖ.
// GENERATED/FROM-LST pchkz.lst:1259 N_GEN 1245 КОМАНДА 05 010 0045 10045 СЧ ЦВ
// ВРЕМЯ СЧЕТА
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400002624100045
    emit_word(W_0638, f);
    // --- WORD 0639 @ 011177 ---
// GENERATED/FROM-LST pchkz.lst:1260 N_GEN 1246 КОМАНДА 10 22 00000 МОДА (М10)
// ПЕРЕНОС ПО СООТВЕТСТВ. КАТЕГ.
// GENERATED/FROM-LST pchkz.lst:1261 N_GEN 1247 КОМАНДА 05 000 0026 10026 ЗП ЦД
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4220000024000026
    emit_word(W_0639, f);
    // --- WORD 0640 @ 011200 ---
// GENERATED/FROM-LST pchkz.lst:1263 N_GEN 1249 КОМАНДА 14 24 77762 УИА -14(М14)
// GENERATED/FROM-LST pchkz.lst:1264 N_GEN 1250 КОМАНДА 00 037 0000  РЖА   0
// COMMENT-SOURCE pchkz.be:1185 *****ПОЛУЧЕНИЕ СТОИМОСТИ ЗАДАЧИ С КОЭФ. И БЕЗ
// НИХ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6247776200370000
    emit_word(W_0640, f);
    // === SECTION: КЦ ===
    // --- WORD 0641 @ 011201 ---
// GENERATED/FROM-LST pchkz.lst:1265 N_GEN 1251 КОМАНДА 14 22 00016 КЦ МОДА
// 14(М14) ВСЕГО 15 КОЭФ.
// GENERATED/FROM-LST pchkz.lst:1266 N_GEN 1252 КОМАНДА 05 010 0024 10024 СЧ
// ЦОЗУ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6220001624100024
    emit_word(W_0641, f);
    // --- WORD 0642 @ 011202 ---
// GENERATED/FROM-LST pchkz.lst:1267 N_GEN 1253 КОМАНДА 05 26 01206 11206 ПО ЦК
// GENERATED/FROM-LST pchkz.lst:1268 N_GEN 1254 КОМАНДА 00 015 0000  ИЛИ   Л64
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЭК9=000203 +extra 50000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660120600150203
    emit_word(W_0642, f);
    // --- WORD 0643 @ 011203 ---
// GENERATED/FROM-LST pchkz.lst:1269 N_GEN 1255 КОМАНДА 00 014 0000 ЗНАК 0
// НОРМАЛИЗАЦИЯ
// GENERATED/FROM-LST pchkz.lst:1270 N_GEN 1256 КОМАНДА 14 22 00016 МОДА 14(М14)
// ** ВСЕГО 15 КОЭФИЦИЕНТОВ**
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0014000062200016
    emit_word(W_0643, f);
    // --- WORD 0644 @ 011204 ---
// GENERATED/FROM-LST pchkz.lst:1271 N_GEN 1257 КОМАНДА 04 017 0656 УМН С1(М4)
// GENERATED/FROM-LST pchkz.lst:1272 N_GEN 1258 КОМАНДА 05 000 0045 10045 ЗП ЦВ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2017065624000045
    emit_word(W_0644, f);
    // --- WORD 0645 @ 011205 ---
// GENERATED/FROM-LST pchkz.lst:1273 N_GEN 1259 КОМАНДА 14 22 00016 МОДА 14(М14)
// НА СООТВЕТСТВУЮЩИЙ КОЭФ.
// GENERATED/FROM-LST pchkz.lst:1274 N_GEN 1260 КОМАНДА 04 017 0706 УМН L1(М4)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6220001620170706
    emit_word(W_0645, f);
    // === SECTION: ЦК ===
    // --- WORD 0646 @ 011206 ---
// GENERATED/FROM-LST pchkz.lst:1275 N_GEN 1261 КОМАНДА 05 004 1357 11357 ЦК СЛ
// ЦО ЗАПИСЬ ЦЕНЫ
// GENERATED/FROM-LST pchkz.lst:1276 N_GEN 1262 КОМАНДА 05 000 1357 11357 ЗП ЦО
// ОБЩАЯ ЦЕНА
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2404135724001357
    emit_word(W_0646, f);
    // --- WORD 0647 @ 011207 ---
// GENERATED/FROM-LST pchkz.lst:1277 N_GEN 1263 КОМАНДА 05 22 01201 11201 МОДА
// КЦ
// GENERATED/FROM-LST pchkz.lst:1278 N_GEN 1264 КОМАНДА 14 37 00000  ЦИКЛ  (М14)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620120163700000
    emit_word(W_0647, f);
    // --- WORD 0648 @ 011210 ---
// GENERATED/FROM-LST pchkz.lst:1279 N_GEN 1265 КОМАНДА 04 017 0700 УМН С19(М4)
// GENERATED/FROM-LST pchkz.lst:1280 N_GEN 1266 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2017070000370003
    emit_word(W_0648, f);
    // --- WORD 0649 @ 011211 ---
// GENERATED/FROM-LST pchkz.lst:1281 N_GEN 1267 КОМАНДА 05 004 1340 11340 СЛ
// Л641 ДЕНОРМАЛИЗАЦИЯ
// GENERATED/FROM-LST pchkz.lst:1282 N_GEN 1268 КОМАНДА 05 011 1332 11332 И
// Е32П1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2404134024111332
    emit_word(W_0649, f);
    // --- WORD 0650 @ 011212 ---
// GENERATED/FROM-LST pchkz.lst:1284 N_GEN 1269 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// ПЕРЕВ В 10 СИСТ.
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104634
    emit_word(W_0650, f);
    // --- WORD 0651 @ 011213 ---
// GENERATED/FROM-LST pchkz.lst:1285 N_GEN 1270 КОМАНДА 05 000 0046 10046 ЗП
// СТОИМ
// GENERATED/FROM-LST pchkz.lst:1286 N_GEN 1271 КОМАНДА 12 010 0004 СЧ СТАТ(М12)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400004650100004
    emit_word(W_0651, f);
    // === SECTION: .М ===
    // --- WORD 0652 @ 011214 ---
// GENERATED/FROM-LST pchkz.lst:1287 N_GEN 1272 КОМАНДА 04 020 0651 СБР
// МАСКО(М4)
// GENERATED/FROM-LST pchkz.lst:1290 N_GEN 1275 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2020065100360150
    emit_word(W_0652, f);
    // === SECTION: .М1 ===
    // --- WORD 0653 @ 011215 ---
// GENERATED/FROM-LST pchkz.lst:1293 N_GEN 1277 КОМАНДА 15 31 0000 ПВ
// ИЗ10В8(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИЗ10В8=004644 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104644
    emit_word(W_0653, f);
    // --- WORD 0654 @ 011216 ---
// GENERATED/FROM-LST pchkz.lst:1294 N_GEN 1278 КОМАНДА 00 036 0076 СДА 64-2
// УМН.НА 4
// GENERATED/FROM-LST pchkz.lst:1295 N_GEN 1279 КОМАНДА 00 040 0013 УИ М13 АДРЕС
// ЯЧЕЕК ОТДЕЛА
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007600400013
    emit_word(W_0654, f);
    // --- WORD 0655 @ 011217 ---
// GENERATED/FROM-LST pchkz.lst:1296 N_GEN 1280 КОМАНДА 04 045 0013 СЛИ М13(М4)
// GENERATED/FROM-LST pchkz.lst:1297 N_GEN 1281 КОМАНДА 13 010 0014 СЧ
// СМНАОТ(М13)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2045001354100014
    emit_word(W_0655, f);
    // --- WORD 0656 @ 011220 ---
// GENERATED/FROM-LST pchkz.lst:1298 N_GEN 1282 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST pchkz.lst:1299 N_GEN 1283 КОМАНДА 05 013 1125 11125 СЛЦ
// МЕТР1
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011265024131125
    emit_word(W_0656, f);
    // --- WORD 0657 @ 011221 ---
// GENERATED/FROM-LST pchkz.lst:1300 N_GEN 1284 КОМАНДА 00 015 0000  ИЛИ   Л64
// GENERATED/FROM-LST pchkz.lst:1301 N_GEN 1285 КОМАНДА 05 016 1334 11334 ДЕЛ
// СТО
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЭК9=000203 +extra 50000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015020324161334
    emit_word(W_0657, f);
    // --- WORD 0658 @ 011222 ---
// GENERATED/FROM-LST pchkz.lst:1302 N_GEN 1286 КОМАНДА 00 004 0000  СЛ    Л64
// GENERATED/FROM-LST pchkz.lst:1303 N_GEN 1287 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЭК9=000203 +extra 40000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0004020300112650
    emit_word(W_0658, f);
    // --- WORD 0659 @ 011223 ---
// GENERATED/FROM-LST pchkz.lst:1305 N_GEN 1288 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// В СИМВОЛЫ УПП
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104634
    emit_word(W_0659, f);
    // --- WORD 0660 @ 011224 ---
// GENERATED/FROM-LST pchkz.lst:1306 N_GEN 1289 КОМАНДА 05 015 1041 11041 ИЛИ К4
// К4: 00000
// GENERATED/FROM-LST pchkz.lst:1307 N_GEN 1290 КОМАНДА 05 000 0121 10121 ЗП
// КЗ4+41 ОСТАТОК БУМАГИ НЕ БОЛЕЕ 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415104124000121
    emit_word(W_0660, f);
    // --- WORD 0661 @ 011225 ---
// GENERATED/FROM-LST pchkz.lst:1308 N_GEN 1291 КОМАНДА 10 22 00000  МОДА  (М10)
// GENERATED/FROM-LST pchkz.lst:1309 N_GEN 1292 КОМАНДА 13 010 0015 СЧ ДЕЖ(М13)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4220000054100015
    emit_word(W_0661, f);
    // --- WORD 0662 @ 011226 ---
// GENERATED/FROM-LST pchkz.lst:1310 N_GEN 1293 КОМАНДА 05 004 1124 11124 СЛ ВР1
// GENERATED/FROM-LST pchkz.lst:1311 N_GEN 1294 КОМАНДА 10 22 00000 МОДА (М10)
// ОТДЕЛУ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2404112442200000
    emit_word(W_0662, f);
    // --- WORD 0663 @ 011227 ---
// GENERATED/FROM-LST pchkz.lst:1312 N_GEN 1295 КОМАНДА 13 000 0015 ЗП ДЕЖ(М13)
// GENERATED/FROM-LST pchkz.lst:1313 N_GEN 1296 КОМАНДА 11 24 77776 УИА -2(М11)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5400001546477776
    emit_word(W_0663, f);
    // --- WORD 0664 @ 011230 ---
// GENERATED/FROM-LST pchkz.lst:1316 N_GEN 1297 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2240000002200000
    emit_word(W_0664, f);
    // === SECTION: ОЛИМО ===
    // --- WORD 0665 @ 011231 ---
// GENERATED/FROM-LST pchkz.lst:1318 N_GEN 1298 КОМАНДА 17 24 00000 ОЛИМО УИА
// (М17) МИНУТ И СЕКУНД
// GENERATED/FROM-LST pchkz.lst:1319 N_GEN 1299 КОМАНДА 11 22 00002 МОДА 2(М11)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7640000046200002
    emit_word(W_0665, f);
    // --- WORD 0666 @ 011232 ---
// GENERATED/FROM-LST pchkz.lst:1320 N_GEN 1300 КОМАНДА 13 010 0015 СЧ ДЕЖ(М13)
// ПО СООТВ.КАТЕГОРИИ
// GENERATED/FROM-LST pchkz.lst:1321 N_GEN 1301 КОМАНДА 05 011 1342 11342 И ШТУБ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5410001524111342
    emit_word(W_0666, f);
    // === SECTION: КЗТ ===
    // --- WORD 0667 @ 011233 ---
// GENERATED/FROM-LST pchkz.lst:1322 N_GEN 1302 КОМАНДА 05 000 1360 11360 КЗТ ЗП
// R2
// GENERATED/FROM-LST pchkz.lst:1323 N_GEN 1303 КОМАНДА 05 005 1112 11112 ВЧ
// КЗ108
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400136024051112
    emit_word(W_0667, f);
    // --- WORD 0668 @ 011234 ---
// GENERATED/FROM-LST pchkz.lst:1324 N_GEN 1304 КОМАНДА 05 27 01236 11236 ПЕ КЗУ
// GENERATED/FROM-LST pchkz.lst:1325 N_GEN 1305 КОМАНДА 17 25 00001 СЛИА 1(М17)
// ДОБАВ.ЕЩЕ ОДИН ЧАС
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2670123676500001
    emit_word(W_0668, f);
    // --- WORD 0669 @ 011235 ---
// GENERATED/FROM-LST pchkz.lst:1326 N_GEN 1306 КОМАНДА 05 30 01233 11233 ПБ КЗТ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2700123302200000
    emit_word(W_0669, f);
    // === SECTION: КЗУ ===
    // --- WORD 0670 @ 011236 ---
// GENERATED/FROM-LST pchkz.lst:1328 N_GEN 1307 КОМАНДА 00 042 0017 КЗУ СЧИ М17
// GENERATED/FROM-LST pchkz.lst:1329 N_GEN 1308 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001767104634
    emit_word(W_0670, f);
    // --- WORD 0671 @ 011237 ---
// GENERATED/FROM-LST pchkz.lst:1330 N_GEN 1309 КОМАНДА 05 015 1041 11041 ИЛИ К4
// К4: 00000
// GENERATED/FROM-LST pchkz.lst:1331 N_GEN 1310 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415104122200000
    emit_word(W_0671, f);
    // --- WORD 0672 @ 011240 ---
// GENERATED/FROM-LST pchkz.lst:1332 N_GEN 1311 КОМАНДА 05 000 0117 10117 ЗП
// КЗ4+39 ЧАСЫ
// GENERATED/FROM-LST pchkz.lst:1333 N_GEN 1312 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400011776400000
    emit_word(W_0672, f);
    // --- WORD 0673 @ 011241 ---
// GENERATED/FROM-LST pchkz.lst:1334 N_GEN 1313 КОМАНДА 14 24 77777 УИА -1(М14)
// GENERATED/FROM-LST pchkz.lst:1335 N_GEN 1314 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6247777700420013
    emit_word(W_0673, f);
    // --- WORD 0674 @ 011242 ---
// GENERATED/FROM-LST pchkz.lst:1336 N_GEN 1315 КОМАНДА 05 000 1353 11353 ЗП РЯ1
// GENERATED/FROM-LST pchkz.lst:1337 N_GEN 1316 КОМАНДА 05 010 1360 11360 СЧ R2
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400135324101360
    emit_word(W_0674, f);
    // --- WORD 0675 @ 011243 ---
// GENERATED/FROM-LST pchkz.lst:1338 N_GEN 1317 КОМАНДА 05 22 00730 10730 МОДА
// КЗ97А ПЕРЕВОД МИН И СЕК
// GENERATED/FROM-LST pchkz.lst:1339 N_GEN 1318 КОМАНДА 13 31 00000  ПВ    (М13)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620073057100000
    emit_word(W_0675, f);
    // --- WORD 0676 @ 011244 ---
// GENERATED/FROM-LST pchkz.lst:1340 N_GEN 1319 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST pchkz.lst:1341 N_GEN 1320 КОМАНДА 05 021 1115 11115 РЗБ
// КЗ111
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006024211115
    emit_word(W_0676, f);
    // --- WORD 0677 @ 011245 ---
// GENERATED/FROM-LST pchkz.lst:1342 N_GEN 1321 КОМАНДА 05 015 1037 11037 ИЛИ К2
// К2: .00.00
// GENERATED/FROM-LST pchkz.lst:1343 N_GEN 1322 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415103722200000
    emit_word(W_0677, f);
    // --- WORD 0678 @ 011246 ---
// GENERATED/FROM-LST pchkz.lst:1344 N_GEN 1323 КОМАНДА 05 000 0120 10120 ЗП
// КЗ4+40 МИН.И СЕК.
// GENERATED/FROM-LST pchkz.lst:1345 N_GEN 1324 КОМАНДА 04 25 77776 СЛИА -2(М4)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400012022577776
    emit_word(W_0678, f);
    // --- WORD 0679 @ 011247 ---
// GENERATED/FROM-LST pchkz.lst:1346 N_GEN 1325 КОМАНДА 05 010 1353 11353 СЧ РЯ1
// GENERATED/FROM-LST pchkz.lst:1347 N_GEN 1326 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410135300400013
    emit_word(W_0679, f);
    // --- WORD 0680 @ 011250 ---
// GENERATED/FROM-LST pchkz.lst:1348 N_GEN 1327 КОМАНДА 05 22 01231 11231 МОДА
// ОЛИМО
// GENERATED/FROM-LST pchkz.lst:1349 N_GEN 1328 КОМАНДА 11 37 00000  ЦИКЛ  (М11)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620123147700000
    emit_word(W_0680, f);
    // --- WORD 0681 @ 011251 ---
// GENERATED/FROM-LST pchkz.lst:1350 N_GEN 1329 КОМАНДА 05 010 1357 11357 СЧ ЦО
// GENERATED/FROM-LST pchkz.lst:1351 N_GEN 1330 КОМАНДА 12 000 0021 ЗП
// СТАТ+13(М12) СТОИМОСТЬ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410135750000021
    emit_word(W_0681, f);
    // --- WORD 0682 @ 011252 ---
// GENERATED/FROM-LST pchkz.lst:1352 N_GEN 1331 КОМАНДА 05 010 1130 11130 СЧ
// КУСЛМ
// GENERATED/FROM-LST pchkz.lst:1353 N_GEN 1332 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2410113067104516
    emit_word(W_0682, f);
    // --- WORD 0683 @ 011253 ---
// GENERATED/FROM-LST pchkz.lst:1354 N_GEN 1333 КОМАНДА 05 30 00631 10631 ПБ
// ПЧКОН ЗДЕСЬ ВЫХОД НА КОНЕЦ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2700063102200000
    emit_word(W_0683, f);
    // === SECTION: ПРОБНМ ===
    // --- WORD 0684 @ 011254 ---
// GENERATED/FROM-LST pchkz.lst:1356 N_GEN 1334 КОМАНДА 01 010 0027 ПРОБНМ СЧ
// 23(М1)
// GENERATED/FROM-LST pchkz.lst:1357 N_GEN 1335 КОМАНДА 00 036 0126  СДА   64+22
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410002700360126
    emit_word(W_0684, f);
    // --- WORD 0685 @ 011255 ---
// GENERATED/FROM-LST pchkz.lst:1358 N_GEN 1336 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST pchkz.lst:1359 N_GEN 1337 КОМАНДА 05 000 0031 10031 ЗП ЦМ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023024000031
    emit_word(W_0685, f);
    // --- WORD 0686 @ 011256 ---
// GENERATED/FROM-LST pchkz.lst:1360 N_GEN 1338 КОМАНДА 05 26 00216 10216 ПО
// ОБНМ
// GENERATED/FROM-LST pchkz.lst:1361 N_GEN 1339 КОМАНДА 01 010 0000 СЧ ШИФРМ(М1)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660021604100077
    emit_word(W_0686, f);
    // --- WORD 0687 @ 011257 ---
// GENERATED/FROM-LST pchkz.lst:1362 N_GEN 1340 КОМАНДА 05 012 1343 11343 НТЖ
// К812
// GENERATED/FROM-LST pchkz.lst:1363 N_GEN 1341 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2412134300110230
    emit_word(W_0687, f);
    // --- WORD 0688 @ 011260 ---
// GENERATED/FROM-LST pchkz.lst:1364 N_GEN 1342 КОМАНДА 05 26 00216 10216 ПО
// ОБНМ
// GENERATED/FROM-LST pchkz.lst:1365 N_GEN 1343 КОМАНДА 01 010 0000 СЧ ЗОНЫ(М1)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗОНЫ=000102 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660021604100102
    emit_word(W_0688, f);
    // --- WORD 0689 @ 011261 ---
// GENERATED/FROM-LST pchkz.lst:1366 N_GEN 1344 КОМАНДА 00 011 0110  И     Е43
// GENERATED/FROM-LST pchkz.lst:1367 N_GEN 1345 КОМАНДА 05 27 00216 10216 ПЕ
// ОБНМ ЕСТЬ БАЦ И БПЛ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011011026700216
    emit_word(W_0689, f);
    // --- WORD 0690 @ 011262 ---
// GENERATED/FROM-LST pchkz.lst:1368 N_GEN 1346 КОМАНДА 12 010 0014 СЧ
// СТАТ+8(М12) ЕСТЬ БАЦ,НЕТ БПЛ
// GENERATED/FROM-LST pchkz.lst:1369 N_GEN 1347 КОМАНДА 00 011 0000 И Е48П17
// GENERATED/FROM-LST/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5010001401112050
    emit_word(W_0690, f);
    // --- WORD 0691 @ 011263 ---
// GENERATED/FROM-LST pchkz.lst:1370 N_GEN 1348 КОМАНДА 05 015 0031 10031 ИЛИ ЦМ
// GENERATED/FROM-LST pchkz.lst:1371 N_GEN 1349 КОМАНДА 12 000 0014 ЗП
// СТАТ+8(М12)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415003150000014
    emit_word(W_0691, f);
    // --- WORD 0692 @ 011264 ---
// GENERATED/FROM-LST pchkz.lst:1372 N_GEN 1350 КОМАНДА 05 30 00221 10221 ПБ
// ОБХОД
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2700022102200000
    emit_word(W_0692, f);
    // === SECTION: НЕТБАЦ ===
    // --- WORD 0693 @ 011265 ---
// GENERATED/FROM-LST pchkz.lst:1374 N_GEN 1351 КОМАНДА 01 010 0027 НЕТБАЦ СЧ
// 23(М1)
// GENERATED/FROM-LST pchkz.lst:1375 N_GEN 1352 КОМАНДА 00 036 0126  СДА   64+22
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410002700360126
    emit_word(W_0693, f);
    // --- WORD 0694 @ 011266 ---
// GENERATED/FROM-LST pchkz.lst:1376 N_GEN 1353 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST pchkz.lst:1377 N_GEN 1354 КОМАНДА 05 000 1354 11354 ЗП РЯ2
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023024001354
    emit_word(W_0694, f);
    // --- WORD 0695 @ 011267 ---
// GENERATED/FROM-LST pchkz.lst:1378 N_GEN 1355 КОМАНДА 05 26 00221 10221 ПО
// ОБХОД
// GENERATED/FROM-LST pchkz.lst:1381 N_GEN 1356 КОМАНДА 01 010 0000 СЧ ШИФРМ(М1)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660022104100077
    emit_word(W_0695, f);
    // --- WORD 0696 @ 011270 ---
// GENERATED/FROM-LST pchkz.lst:1382 N_GEN 1357 КОМАНДА 05 012 1343 11343 НТЖ
// К812
// GENERATED/FROM-LST pchkz.lst:1383 N_GEN 1358 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2412134300110230
    emit_word(W_0696, f);
    // --- WORD 0697 @ 011271 ---
// GENERATED/FROM-LST pchkz.lst:1384 N_GEN 1359 КОМАНДА 05 26 00221 10221 ПО
// ОБХОД
// GENERATED/FROM-LST pchkz.lst:1385 N_GEN 1360 КОМАНДА 01 010 0000 СЧ ЗОНЫ(М1)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗОНЫ=000102 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660022104100102
    emit_word(W_0697, f);
    // --- WORD 0698 @ 011272 ---
// GENERATED/FROM-LST pchkz.lst:1386 N_GEN 1361 КОМАНДА 00 011 0110  И     Е43
// GENERATED/FROM-LST pchkz.lst:1387 N_GEN 1362 КОМАНДА 05 26 00221 10221 ПО
// ОБХОД НЕТ БАЦ,НЕТ БПЛ
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011011026600221
    emit_word(W_0698, f);
    // --- WORD 0699 @ 011273 ---
// GENERATED/FROM-LST pchkz.lst:1388 N_GEN 1363 КОМАНДА 00 037 0003 РЖА 3 НЕТ
// БАЦ,ЕСТЬ БПЛ
// GENERATED/FROM-LST pchkz.lst:1389 N_GEN 1364 КОМАНДА 12 010 0014 СЧ
// СТАТ+8(М12)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037000350100014
    emit_word(W_0699, f);
    // --- WORD 0700 @ 011274 ---
// GENERATED/FROM-LST pchkz.lst:1390 N_GEN 1365 КОМАНДА 00 011 0000 И Е16П1 ИСП
// МЕТРЫ ОБЩИЕ
// GENERATED/FROM-LST pchkz.lst:1391 N_GEN 1366 КОМАНДА 05 005 1354 11354 ВЧ РЯ2
// МЕТРЫ ГП-ПЛ
// GENERATED/FROM-LST/N2 L: +ДИСКИ/Е16П1=073433 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111343324051354
    emit_word(W_0700, f);
    // --- WORD 0701 @ 011275 ---
// GENERATED/FROM-LST pchkz.lst:1392 N_GEN 1367 КОМАНДА 05 000 1353 11353 ЗП РЯ1
// GENERATED/FROM-LST pchkz.lst:1393 N_GEN 1368 КОМАНДА 12 010 0014 СЧ
// СТАТ+8(М12)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400135350100014
    emit_word(W_0701, f);
    // --- WORD 0702 @ 011276 ---
// GENERATED/FROM-LST pchkz.lst:1394 N_GEN 1369 КОМАНДА 00 011 0000 И Е48П17
// ЗАК.МЕТРЫ
// GENERATED/FROM-LST pchkz.lst:1395 N_GEN 1370 КОМАНДА 05 015 1353 11353 ИЛИ
// РЯ1 ИСП.АЦПУ
// GENERATED/FROM-LST/N2 L: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111205024151353
    emit_word(W_0702, f);
    // --- WORD 0703 @ 011277 ---
// GENERATED/FROM-LST pchkz.lst:1396 N_GEN 1371 КОМАНДА 12 000 0014 ЗП
// СТАТ+8(М12)
// GENERATED/FROM-LST pchkz.lst:1397 N_GEN 1372 КОМАНДА 05 30 00221 10221 ПБ
// ОБХОД
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000001427000221
    emit_word(W_0703, f);
    // === SECTION: РАЯ ===
    // --- WORD 0704 @ 011300 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0704, f);
    // === SECTION: РАЯ1 ===
    // --- WORD 0705 @ 011301 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0705, f);
    // === SECTION: П16 ===
    // --- WORD 0706 @ 011302 ---
// GENERATED/FROM-LST pchkz.lst:1400 N_GEN 1375 КОМАНДА 0000000000 000016 П16
// КОНД В’16’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000016
    emit_word(W_0706, f);
    // === SECTION: ПЧОБЛ ===
    // --- WORD 0707 @ 011303 ---
// GENERATED/FROM-LST pchkz.lst:1401 N_GEN 1376 КОМАНДА 00 000 4050 ПЧОБЛ КК
// 0,ПОЛЕПЧ-ПЧКЗ+2048
// GENERATED/FROM-LST pchkz.lst:1402 N_GEN 1377 КОМАНДА 00 000 4050 КК
// 0,ПОЛЕПЧ-ПЧКЗ+2048
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0000405000004050
    emit_word(W_0707, f);
    // --- WORD 0708 @ 011304 ---
// GENERATED/FROM-LST pchkz.lst:1403 N_GEN 1378 КОМАНДА 0000000040 000000 КОНД
// М23В’1’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000040000000
    emit_word(W_0708, f);
    // === SECTION: ЧТСИМВ ===
    // --- WORD 0709 @ 011305 ---
// GENERATED/FROM-LST pchkz.lst:1405 N_GEN 1380 КОМАНДА 12 010 0000 ЧТСИМВ СЧ
// (М12)
// GENERATED/FROM-LST pchkz.lst:1406 N_GEN 1381 КОМАНДА 13 036 0100 СДА 64(М13)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010000054360100
    emit_word(W_0709, f);
    // --- WORD 0710 @ 011306 ---
// GENERATED/FROM-LST pchkz.lst:1407 N_GEN 1382 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST pchkz.lst:1408 N_GEN 1383 КОМАНДА 05 22 01311 11311 МОДА
// ЧТСИМ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054626201311
    emit_word(W_0710, f);
    // --- WORD 0711 @ 011307 ---
// GENERATED/FROM-LST pchkz.lst:1409 N_GEN 1384 КОМАНДА 13 35 00000  ПИНО  (М13)
// GENERATED/FROM-LST pchkz.lst:1410 N_GEN 1385 КОМАНДА 12 25 00001 СЛИА 1(М12)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5750000052500001
    emit_word(W_0711, f);
    // --- WORD 0712 @ 011310 ---
// GENERATED/FROM-LST pchkz.lst:1411 N_GEN 1386 КОМАНДА 13 24 00050 УИА 40(М13)
// GENERATED/FROM-LST pchkz.lst:1412 N_GEN 1387 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5640005073000000
    emit_word(W_0712, f);
    // === SECTION: ЧТСИМ ===
    // --- WORD 0713 @ 011311 ---
// GENERATED/FROM-LST pchkz.lst:1413 N_GEN 1388 КОМАНДА 13 25 77770 ЧТСИМ СЛИА
// -8(М13)
// GENERATED/FROM-LST pchkz.lst:1414 N_GEN 1389 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5657777073000000
    emit_word(W_0713, f);
    // === SECTION: ЗПСИМВ ===
    // --- WORD 0714 @ 011312 ---
// GENERATED/FROM-LST pchkz.lst:1416 N_GEN 1391 КОМАНДА 15 036 0100 ЗПСИМВ СДА
// 64(М15)
// GENERATED/FROM-LST pchkz.lst:1417 N_GEN 1392 КОМАНДА 05 000 1301 11301 ЗП
// РАЯ1
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6436010024001301
    emit_word(W_0714, f);
    // --- WORD 0715 @ 011313 ---
// GENERATED/FROM-LST pchkz.lst:1418 N_GEN 1393 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST pchkz.lst:1419 N_GEN 1394 КОМАНДА 15 036 0100 СДА 64(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 00000
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010054664360100
    emit_word(W_0715, f);
    // --- WORD 0716 @ 011314 ---
// GENERATED/FROM-LST pchkz.lst:1420 N_GEN 1395 КОМАНДА 14 011 0000  И     (М14)
// GENERATED/FROM-LST pchkz.lst:1421 N_GEN 1396 КОМАНДА 14 012 0000  НТЖ   (М14)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6011000060120000
    emit_word(W_0716, f);
    // --- WORD 0717 @ 011315 ---
// GENERATED/FROM-LST pchkz.lst:1422 N_GEN 1397 КОМАНДА 05 015 1301 11301 ИЛИ
// РАЯ1
// GENERATED/FROM-LST pchkz.lst:1423 N_GEN 1398 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415130160000000
    emit_word(W_0717, f);
    // --- WORD 0718 @ 011316 ---
// GENERATED/FROM-LST pchkz.lst:1424 N_GEN 1399 КОМАНДА 05 22 01320 11320 МОДА
// ЗИП
// GENERATED/FROM-LST pchkz.lst:1425 N_GEN 1400 КОМАНДА 15 35 00000  ПИНО  (М15)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620132067500000
    emit_word(W_0718, f);
    // --- WORD 0719 @ 011317 ---
// GENERATED/FROM-LST pchkz.lst:1426 N_GEN 1401 КОМАНДА 14 25 00001 СЛИА 1(М14)
// GENERATED/FROM-LST pchkz.lst:1427 N_GEN 1402 КОМАНДА 15 24 77720 УИА -48(М15)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6250000166477720
    emit_word(W_0719, f);
    // === SECTION: ЗИП ===
    // --- WORD 0720 @ 011320 ---
// GENERATED/FROM-LST pchkz.lst:1428 N_GEN 1403 КОМАНДА 15 25 00010 ЗИП СЛИА
// 8(М15)
// GENERATED/FROM-LST pchkz.lst:1429 N_GEN 1404 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6650001073000000
    emit_word(W_0720, f);
    // === SECTION: НОМЭ ===
    // --- WORD 0721 @ 011321 ---
// GENERATED/FROM-LST pchkz.lst:1430 N_GEN 1405 КОМАНДА 0000000700 000400 НОМЭ
// КОНД М24В’7’М8В’1’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000700000400
    emit_word(W_0721, f);
    // === SECTION: НОМИ ===
    // --- WORD 0722 @ 011322 ---
// GENERATED/FROM-LST pchkz.lst:1431 N_GEN 1406 КОМАНДА 0360740002 600017 НОМИ
// КОНД П’ 0-0 ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360740002600017
    emit_word(W_0722, f);
    // === SECTION: ДЕЖУРН ===
    // --- WORD 0723 @ 011323 ---
// GENERATED/FROM-LST pchkz.lst:1432 N_GEN 1407 КОМАНДА 0362204511 407017 ДЕЖУРН
// КОНД П’ ДЕЖ. ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0362204511407017
    emit_word(W_0723, f);
    // --- WORD 0724 @ 011324 ---
// GENERATED/FROM-LST pchkz.lst:1433 N_GEN 1408 КОМАНДА 0362545013 007017 КОНД
// П’ ЛИМ. ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0362545013007017
    emit_word(W_0724, f);
    // --- WORD 0725 @ 011325 ---
// GENERATED/FROM-LST pchkz.lst:1434 N_GEN 1409 КОМАНДА 0363605214 207017 КОНД
// П’ ЭКС. ’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0363605214207017
    emit_word(W_0725, f);
    // === SECTION: ГРАНЬ ===
    // --- WORD 0726 @ 011326 ---
// GENERATED/FROM-LST pchkz.lst:1435 N_GEN 1410 КОМАНДА 3712525252 434043 ГРАНЬ
// КОНД Е’.16666666’В’1’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3712525252434043
    emit_word(W_0726, f);
    // === SECTION: Е30П25 ===
    // --- WORD 0727 @ 011327 ---
// GENERATED/FROM-LST pchkz.lst:1436 N_GEN 1411 КОМАНДА 0000007700 000000 Е30П25
// КОНД М24В’77’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000007700000000
    emit_word(W_0727, f);
    // === SECTION: Е21П1 ===
    // --- WORD 0728 @ 011330 ---
// GENERATED/FROM-LST pchkz.lst:1437 N_GEN 1412 КОМАНДА 0000000007 777777 Е21П1
// КОНД М21В’-1’В’-1’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000007777777
    emit_word(W_0728, f);
    // === SECTION: Е32Е30 ===
    // --- WORD 0729 @ 011331 ---
// GENERATED/FROM-LST pchkz.lst:1438 N_GEN 1413 КОМАНДА 0000024000 000000 Е32Е30
// КОНД М29В’5’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000024000000000
    emit_word(W_0729, f);
    // === SECTION: Е32П1 ===
    // --- WORD 0730 @ 011332 ---
// GENERATED/FROM-LST pchkz.lst:1439 N_GEN 1414 КОМАНДА 0000037777 777777 Е32П1
// КОНД М32В’-1’В’-1’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000037777777777
    emit_word(W_0730, f);
    // === SECTION: Е48П30 ===
    // --- WORD 0731 @ 011333 ---
// GENERATED/FROM-LST pchkz.lst:1440 N_GEN 1415 КОМАНДА 7777774000 000000 Е48П30
// КОНД М29В’-1’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777774000000000
    emit_word(W_0731, f);
    // === SECTION: СТО ===
    // --- WORD 0732 @ 011334 ---
// GENERATED/FROM-LST pchkz.lst:1441 N_GEN 1416 КОМАНДА 4354400000 000000 СТО
// КОНД Е’100’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4354400000000000
    emit_word(W_0732, f);
    // === SECTION: КЗ101 ===
    // --- WORD 0733 @ 011335 ---
// GENERATED/FROM-LST pchkz.lst:1442 N_GEN 1417 КОМАНДА 4000000000 000360 КЗ101
// КОНД М47В’1’В’360’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000000360
    emit_word(W_0733, f);
    // === SECTION: КЗ102 ===
    // --- WORD 0734 @ 011336 ---
// GENERATED/FROM-LST pchkz.lst:1443 N_GEN 1418 КОМАНДА 4111463146 314632 КЗ102
// КОНД Е’2.4’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4111463146314632
    emit_word(W_0734, f);
    // === SECTION: КУСБК ===
    // --- WORD 0735 @ 011337 ---
// GENERATED/FROM-LST pchkz.lst:1446 N_GEN 1419 КОМАНДА 0000044600 400000 КУСБК
// КОНД М24В’446’М17В’1’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000044600400000
    emit_word(W_0735, f);
    // === SECTION: Л641 ===
    // --- WORD 0736 @ 011340 ---
// GENERATED/FROM-LST pchkz.lst:1447 N_GEN 1420 КОМАНДА 6410000000 000000 Л641
// КОНД М39В’641’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 6410000000000000
    emit_word(W_0736, f);
    // === SECTION: Н36П25 ===
    // --- WORD 0737 @ 011341 ---
// GENERATED/FROM-LST pchkz.lst:1448 N_GEN 1421 КОМАНДА 7777000077 777777 Н36П25
// КОНД М24В’7777’В’-1’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777000077777777
    emit_word(W_0737, f);
    // === SECTION: ШТУБ ===
    // --- WORD 0738 @ 011342 ---
// GENERATED/FROM-LST pchkz.lst:1449 N_GEN 1422 КОМАНДА 0000007777 777777 ШТУБ
// КОНД М30В’-1’В’-1’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000007777777777
    emit_word(W_0738, f);
    // === SECTION: К812 ===
    // --- WORD 0739 @ 011343 ---
// GENERATED/FROM-LST pchkz.lst:1450 N_GEN 1423 КОМАНДА 0000000000 004022 К812
// КОНД Х’812’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000004022
    emit_word(W_0739, f);
    // === SECTION: КСБОЙ ===
    // --- WORD 0740 @ 011344 ---
// GENERATED/FROM-LST pchkz.lst:1451 N_GEN 1424 КОМАНДА 0200200040 000100 КСБОЙ
// КОНД Х’080400800040’ ПРИЧИНЫ СБ.АРХ,ОШ.МЛ,ОШ.МД,СБ.ВС
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0200200040000100
    emit_word(W_0740, f);
    // === SECTION: ПРСБО ===
    // --- WORD 0741 @ 011345 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0741, f);
    // === SECTION: РКТ ===
    // --- WORD 0742 @ 011346 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0742, f);
    // === SECTION: П1770 ===
    // --- WORD 0743 @ 011347 ---
// GENERATED/FROM-LST pchkz.lst:1454 N_GEN 1427 КОМАНДА 0000000000 001770 П1770
// КОНД В’1770’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000001770
    emit_word(W_0743, f);
    // === SECTION: D11350 ===
    // --- WORD 0744 @ 011350 ---
// GENERATED/FROM-LST pchkz.lst:1455 N_GEN 1428 КОМАНДА 0000777000 400000 D11350
// КОНД В’0000777000400000’
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000777000400000
    emit_word(W_0744, f);
    // === SECTION: ЗМ14 ===
    // --- WORD 0745 @ 011351 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0745, f);
    // === SECTION: КУС15З ===
    // --- WORD 0746 @ 011352 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0746, f);
    // === SECTION: РЯ1 ===
    // --- WORD 0747 @ 011353 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0747, f);
    // === SECTION: РЯ2 ===
    // --- WORD 0748 @ 011354 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0748, f);
    // === SECTION: РЯ3 ===
    // --- WORD 0749 @ 011355 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0749, f);
    // === SECTION: СЛОВО6 ===
    // --- WORD 0750 @ 011356 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0750, f);
    // === SECTION: ЦО ===
    // --- WORD 0751 @ 011357 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0751, f);
    // === SECTION: R2 ===
    // --- WORD 0752 @ 011360 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0752, f);
    // === SECTION: ТКОМ ===
    // --- WORD 0753 @ 011361 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0753, f);
    // === SECTION: БУФТРВ ===
    // --- WORD 0754 @ 011362 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0754, f);
    // --- WORD 0755 @ 011363 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0755, f);
    // --- WORD 0756 @ 011364 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0756, f);
    // --- WORD 0757 @ 011365 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0757, f);
    // --- WORD 0758 @ 011366 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0758, f);
    // --- WORD 0759 @ 011367 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0759, f);
    // === SECTION: ЭКВИВ ===
    // --- WORD 0760 @ 011370 ---
// COMMENT-SOURCE pchkz.be:1394 АРФА ВНЕШ СДВЧУР,LЗГЛВВ
// COMMENT-SOURCE pchkz.be:1425 ПЛАН2 ВНЕШ ФИО,ФИО1,ТЕР,СТПМК,ИН
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360000003400000
    emit_word(W_0760, f);
    // --- WORD 0761 @ 011371 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360741720044017
    emit_word(W_0761, f);
    // --- WORD 0762 @ 011372 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0002000301603400
    emit_word(W_0762, f);
    // --- WORD 0763 @ 011373 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360000000000017
    emit_word(W_0763, f);
    // --- WORD 0764 @ 011374 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4314400000000000
    emit_word(W_0764, f);
    // --- WORD 0765 @ 011375 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000003407
    emit_word(W_0765, f);
    // --- WORD 0766 @ 011376 ---
// GENERATED/FROM-LST: no pchkz.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0160340000000000
    emit_word(W_0766, f);
    fclose(f);
    return 0;
}
