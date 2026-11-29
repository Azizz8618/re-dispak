// ek2_readable.c - editable C source for ЭК2 (W4).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/ek2.lst
// SHA256 LST : 40ec73b9eefab2256e03a44e99454f3c46d6dfa207e858fddbd41033af3b5b6d
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/ek2.be
// SHA256 BE  : 347b903cdc10be85856fd81906fa35cdfaa2e6a888bafe8afb8453f2e6af4e24
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/ek2.be.tab
// SHA256 TAB : 05b87b21a4a8649502c632faf593faaa5aab62d6e0fc9ee74f088a1541c6975a
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/ek2.from_nano.bin
// SHA256 REF : a16e1bdb7a0dec9fefc68ab6b00a67181624d7d0aa4cf1e468548b14138d4cc9
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real ek2.be lines are tagged
// COMMENT-SOURCE ek2.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=000401 (257 words, 1542 bytes), base 010000(8), src 'ek2'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: ek2.lst / ek2.be; owner/address from ek2.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/w4-port/ek2.readable.c.bin";
static const char *SYM_UKAZD = "УКАЗД"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_ARKHML = "АРХМЛ"; // owner БОЭК1; ek2.be ВНЕШ
static const char *SYM_OBSCHTOM = "ОБЩТОМ"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_MDR = "МДР"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_AKH = "АХ"; // owner СОСТАВ; ek2.be ВНЕШ
static const char *SYM_EZAR = "ЕЗАР"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_E48P37 = "Е48П37"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_E36P25 = "Е36П25"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_NAPRMG = "НАПРМГ"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_P6 = "П6"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_E26E25 = "Е26Е25"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_P40 = "П40"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_I20 = "И20"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_MD29M = "МД29М"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; ek2.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; ek2.be ВНЕШ
static const char *SYM_FIZICH = "ФИЗИЧ"; // owner ВЗУ; ek2.be ВНЕШ
static const char *SYM_RA = "РА"; // owner ЭКВВОД; ek2.be ВНЕШ
static const char *SYM_R1 = "R1"; // owner ЭКВВОД; ek2.be ВНЕШ
static const char *SYM_PR3 = "ПР3"; // owner ЭКВВОД; ek2.be ВНЕШ
static const char *SYM_PR30 = "ПР30"; // owner ЭКВВОД; ek2.be ВНЕШ
static const char *SYM_AVOS1 = "АВОС1"; // owner ЭКВВОД; ek2.be ВНЕШ
static const char *SYM_AVOS = "АВОС"; // owner ЭКВВОД; ek2.be ВНЕШ
static const char *SYM_KONETS = "КОНЕЦ"; // owner ЭКВВОД; ek2.be ВНЕШ
static const char *SYM_KONETS1 = "КОНЕЦ1"; // owner ЭКВВОД; ek2.be ВНЕШ
static const char *SYM_NORMA = "НОРМА"; // owner ЭКВВОД; ek2.be ВНЕШ
static const char *SYM_E105G = "Э105Г"; // owner ЭКВВОД; ek2.be ВНЕШ
static const char *SYM_VE131 = "ВЭ131"; // owner ЭКВВОД; ek2.be ВНЕШ
static const char *SYM_OSHKA = "ОШКА"; // owner ЭКВВОД; ek2.be ВНЕШ
static const char *SYM_CHL = "ЧЛ"; // owner ЭКВВОД; ek2.be ВНЕШ
static const char *SYM_PRVN = "ПРВН"; // owner ЭКВВОД; ek2.be ВНЕШ
static const char *SYM_NM = "НМ"; // owner ЭКВВОД; ek2.be ВНЕШ
static const char *SYM_KAT = "КАТ"; // owner ЭКВВОД; ek2.be ВНЕШ
static const char *SYM_KUSBK = "КУСБК"; // owner ЭКВВОД; ek2.be ВНЕШ
static const char *SYM_R = "R"; // owner ЭКВВОД; ek2.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; ek2.be ВНЕШ
static const char *SYM_ESM1 = "ЕСМ1"; // owner ЕСМЛ; ek2.be ВНЕШ
static const char *SYM_MASPR7 = "МАСПР7"; // owner КОНФУС; ek2.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; ek2.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; ek2.be ВНЕШ
static const char *SYM_ES5017 = "ЕС5017"; // owner КИТ; ek2.be ВНЕШ
static const char *SYM_KONZON = "КОНЗОН"; // owner ДИСКИ; ek2.be ВНЕШ
static const char *SYM_KTOM = "КТОМ"; // owner ДИСКИ; ek2.be ВНЕШ
static const char *TEXT_00 = "␤ 1 В 9 _ _";
// N_GEN 0084 ek2.lst:25 OBJECT 3700044202200000 [LST-TESTED]
static const char *TEXT_01 = "V _ 2 Р 0^ _";
// N_GEN 0087 ek2.lst:29 OBJECT 2240000214100000 [LST-PROVED]
static const char *TEXT_02 = "2 А , \"^ ’^ ⩾^";
// N_GEN 0093 ek2.lst:35 OBJECT 0042001567115717 [LST-TESTED]
static const char *TEXT_03 = "0^ 0^ 1 0^ 0^ _";
// N_GEN 0097 ek2.lst:39 OBJECT 4010000140100000 [LST-PROVED]
static const char *TEXT_04 = "_ 0^ _ \"^ 9^ ⩽";
// N_GEN 0103 ek2.lst:45 OBJECT 0010000067104516 [LST-TESTED]
static const char *TEXT_05 = "_ 0^ _ + 4 _";
// N_GEN 0125 ek2.lst:67 OBJECT 0010000002402000 [LST-PROVED]
static const char *TEXT_06 = "0^ _ _ 0^ _ 1";
// N_GEN 0127 ek2.lst:69 OBJECT 4000000040000001 [LST-PROVED]
static const char *TEXT_07 = "2 А , \"^ ’^ ⩾^";
// N_GEN 0167 ek2.lst:111 OBJECT 0042001567115717 [LST-TESTED]
static const char *TEXT_08 = "_ 0^ _ \"^ 9^ ⩽";
// N_GEN 0169 ek2.lst:113 OBJECT 0010000067104516 [LST-TESTED]
static const char *TEXT_09 = "+ _ 3 В^ F /";
// N_GEN 0181 ek2.lst:125 OBJECT 0240000350440014 [LST-PROVED]
static const char *TEXT_10 = "␤ 1 В 9 _ _";
// N_GEN 0205 ek2.lst:151 OBJECT 3700044202200000 [LST-TESTED]
static const char *TEXT_11 = "2 _ 4 F 0^ Л";
// N_GEN 0234 ek2.lst:182 OBJECT 0040000420100053 [LST-PROVED]
static const char *TEXT_12 = "_ ↑^ ‾ 2 _ ,";
// N_GEN 0240 ek2.lst:188 OBJECT 0011051500400015 [LST-TESTED]
static const char *TEXT_13 = "Щ _ _ ∨^ 0^ <";
// N_GEN 0242 ek2.lst:190 OBJECT 1620000064100035 [LST-PROVED]
static const char *TEXT_14 = "_ ↑^ W 2 _ .";
// N_GEN 0248 ek2.lst:196 OBJECT 0011051300400016 [LST-TESTED]
static const char *TEXT_15 = "2 _ , Т ∨ ,";
// N_GEN 0252 ek2.lst:200 OBJECT 0040001514450015 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: ek2.lst КОМАНДА/N ГЕН; ek2.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 257 // ДЛИНА ПРОГ=000401
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner ДИСП70; ek2.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner ДИСП70; ek2.be ВНЕШ
static const int A_000065_ARKHML = 53;
// 0000065(8) АРХМЛ owner БОЭК1; ek2.be ВНЕШ
static const int A_000071_OBSCHTOM = 57;
// 0000071(8) ОБЩТОМ owner ДИСП70; ek2.be ВНЕШ
static const int A_000101_MDR = 65; // 0000101(8) МДР owner ДИСП70; ek2.be ВНЕШ
static const int A_000104_AKH = 68; // 0000104(8) АХ owner СОСТАВ; ek2.be ВНЕШ
static const int A_000142_EZAR = 98;
// 0000142(8) ЕЗАР owner ДИСП70; ek2.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; ek2.be ВНЕШ
static const int A_000172_P77 = 122; // 0000172(8) П77 owner ДИСП70; ek2.be ВНЕШ
static const int A_000225_E48P37 = 149;
// 0000225(8) Е48П37 owner ДИСП70; ek2.be ВНЕШ
static const int A_000226_E36P25 = 150;
// 0000226(8) Е36П25 owner ДИСП70; ek2.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; ek2.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; ek2.be ВНЕШ
static const int A_000234_NAPRMG = 156;
// 0000234(8) НАПРМГ owner ДИСП70; ek2.be ВНЕШ
static const int A_000373_P6 = 251; // 0000373(8) П6 owner ДИСП70; ek2.be ВНЕШ
static const int A_000436_P17 = 286; // 0000436(8) П17 owner ДИСП70; ek2.be ВНЕШ
static const int A_000511_E26E25 = 329;
// 0000511(8) Е26Е25 owner ДИСП70; ek2.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; ek2.be ВНЕШ
static const int A_000515_P37 = 333; // 0000515(8) П37 owner ДИСП70; ek2.be ВНЕШ
static const int A_000527_P40 = 343; // 0000527(8) П40 owner ДИСП70; ek2.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; ek2.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; ek2.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; ek2.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; ek2.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; ek2.be ВНЕШ
static const int A_002221_I20 = 1169;
// 0002221(8) И20 owner ДИСП70; ek2.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; ek2.be ВНЕШ
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; ek2.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; ek2.be ВНЕШ
static const int A_003060_MD29M = 1584;
// 0003060(8) МД29М owner ДИСП70; ek2.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; ek2.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; ek2.be ВНЕШ
static const int A_005177_FIZICH = 2687;
// 0005177(8) ФИЗИЧ owner ВЗУ; ek2.be ВНЕШ
static const int A_010036_RA = 4126; // 0010036(8) РА owner ЭКВВОД; ek2.be ВНЕШ
static const int A_010046_R1 = 4134; // 0010046(8) R1 owner ЭКВВОД; ek2.be ВНЕШ
static const int A_010075_PR3 = 4157;
// 0010075(8) ПР3 owner ЭКВВОД; ek2.be ВНЕШ
static const int A_010077_PR30 = 4159;
// 0010077(8) ПР30 owner ЭКВВОД; ek2.be ВНЕШ
static const int A_010102_AVOS1 = 4162;
// 0010102(8) АВОС1 owner ЭКВВОД; ek2.be ВНЕШ
static const int A_010105_AVOS = 4165;
// 0010105(8) АВОС owner ЭКВВОД; ek2.be ВНЕШ
static const int A_010347_KONETS = 4327;
// 0010347(8) КОНЕЦ owner ЭКВВОД; ek2.be ВНЕШ
static const int A_010350_KONETS1 = 4328;
// 0010350(8) КОНЕЦ1 owner ЭКВВОД; ek2.be ВНЕШ
static const int A_010432_NORMA = 4378;
// 0010432(8) НОРМА owner ЭКВВОД; ek2.be ВНЕШ
static const int A_010442_E105G = 4386;
// 0010442(8) Э105Г owner ЭКВВОД; ek2.be ВНЕШ
static const int A_010722_VE131 = 4562;
// 0010722(8) ВЭ131 owner ЭКВВОД; ek2.be ВНЕШ
static const int A_011151_OSHKA = 4713;
// 0011151(8) ОШКА owner ЭКВВОД; ek2.be ВНЕШ
static const int A_011152_CHL = 4714; // 0011152(8) ЧЛ owner ЭКВВОД; ek2.be ВНЕШ
static const int A_011153_PRVN = 4715;
// 0011153(8) ПРВН owner ЭКВВОД; ek2.be ВНЕШ
static const int A_011260_NM = 4784; // 0011260(8) НМ owner ЭКВВОД; ek2.be ВНЕШ
static const int A_011306_KAT = 4806;
// 0011306(8) КАТ owner ЭКВВОД; ek2.be ВНЕШ
static const int A_011307_KUSBK = 4807;
// 0011307(8) КУСБК owner ЭКВВОД; ek2.be ВНЕШ
static const int A_011311_R = 4809; // 0011311(8) R owner ЭКВВОД; ek2.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; ek2.be ВНЕШ
static const int A_063463_ESM1 = 26419;
// 0063463(8) ЕСМ1 owner ЕСМЛ; ek2.be ВНЕШ
static const int A_071665_MASPR7 = 29621;
// 0071665(8) МАСПР7 owner КОНФУС; ek2.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; ek2.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; ek2.be ВНЕШ
static const int A_072316_ES5017 = 29902;
// 0072316(8) ЕС5017 owner КИТ; ek2.be ВНЕШ
static const int A_073452_KONZON = 30506;
// 0073452(8) КОНЗОН owner ДИСКИ; ek2.be ВНЕШ
static const int A_073454_KTOM = 30508;
// 0073454(8) КТОМ owner ДИСКИ; ek2.be ВНЕШ
static const long long W_0000 = 53326313984122;
// N_GEN 0080 ek2.lst:21 OBJECT 1410000000110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0001 = 2199272850676;
// N_GEN 0082 ek2.lst:23 OBJECT 0040001670102364 [LST-TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0002 = 136344307826688;
// N_GEN 0084 ek2.lst:25 OBJECT 3700044202200000 [LST-TESTED] N2 L:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0003 = 556306268848;
// N_GEN 0085 ek2.lst:27 OBJECT 0010060634001260 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0004 = 81363897188352;
// N_GEN 0087 ek2.lst:29 OBJECT 2240000214100000 [LST-PROVED]
static const long long W_0005 = 620455133192;
// N_GEN 0089 ek2.lst:31 OBJECT 0011016600400010 [LST-TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0006 = 239694649643021;
// N_GEN 0091 ek2.lst:33 OBJECT 6640010234450015 [LST-TESTED] N2 L:
// +ЭКВВОД/АВОС1=010102 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0007 = 2336694770639;
// N_GEN 0093 ek2.lst:35 OBJECT 0042001567115717 [LST-TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0008 = 116549206279168;
// N_GEN 0095 ek2.lst:37 OBJECT 3240007202402000 [LST-PROVED]
static const long long W_0009 = 141287269367808;
// N_GEN 0097 ek2.lst:39 OBJECT 4010000140100000 [LST-PROVED]
static const long long W_0010 = 10995166732320;
// N_GEN 0099 ek2.lst:41 OBJECT 0240000300360040 [LST-PROVED]
static const long long W_0011 = 123145945776125;
// N_GEN 0101 ek2.lst:43 OBJECT 3400004626477775 [LST-TESTED] N2 L:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0012 = 549770266958;
// N_GEN 0103 ek2.lst:45 OBJECT 0010000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0013 = 2062523957257;
// N_GEN 0105 ek2.lst:47 OBJECT 0036007000400011 [LST-PROVED]
static const long long W_0014 = 133041937481728;
// N_GEN 0107 ek2.lst:49 OBJECT 3620007533100000 [LST-TESTED] N2 L:
// +ЭКВВОД/ПР3=010075 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0015 = 99505830264321;
// N_GEN 0109 ek2.lst:51 OBJECT 2650000152477001 [LST-PROVED]
static const long long W_0016 = 239693561221133;
// N_GEN 0111 ek2.lst:53 OBJECT 6640000144450015 [LST-PROVED]
static const long long W_0017 = 229248181772326;
// N_GEN 0113 ek2.lst:55 OBJECT 6410000034120046 [LST-TESTED] N2 R:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 20000
static const long long W_0018 = 2063202976538;
// N_GEN 0115 ek2.lst:57 OBJECT 0036014036601432 [LST-PROVED]
static const long long W_0019 = 240243332154129;
// N_GEN 0117 ek2.lst:59 OBJECT 6650000236201421 [LST-PROVED]
static const long long W_0020 = 192964298605335;
// N_GEN 0119 ek2.lst:61 OBJECT 5370000036201427 [LST-PROVED]
static const long long W_0021 = 103354093043802;
// N_GEN 0121 ek2.lst:63 OBJECT 2740000000100132 [LST-PROVED]
static const long long W_0022 = 123913136504895;
// N_GEN 0123 ek2.lst:65 OBJECT 3413130637000077 [LST-TESTED] N2 L:
// +ЭКВВОД/КАТ=011306 -ЭКВВОД/ЭКВВОД=010000 +extra 30000
static const long long W_0023 = 549756470272;
// N_GEN 0125 ek2.lst:67 OBJECT 0010000002402000 [LST-PROVED]
static const long long W_0024 = 140737496743937;
// N_GEN 0127 ek2.lst:69 OBJECT 4000000040000001 [LST-PROVED]
static const long long W_0025 = 10995174736103;
// N_GEN 0129 ek2.lst:71 OBJECT 0240000337000347 [LST-TESTED] N2 R:
// +ЭКВВОД/КОНЕЦ=010347 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0026 = 233714923724828;
// N_GEN 0131 ek2.lst:73 OBJECT 6510777700360034 [LST-PROVED]
static const long long W_0027 = 123145953509376;
// N_GEN 0133 ek2.lst:75 OBJECT 3400004664100000 [LST-TESTED] N2 L:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0028 = 2062255513676;
// N_GEN 0135 ek2.lst:77 OBJECT 0036005000360114 [LST-PROVED]
static const long long W_0029 = 124039306674176;
// N_GEN 0137 ek2.lst:81 OBJECT 3415004664000000 [LST-TESTED] N2 L:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 50000
static const long long W_0030 = 143211656544255;
// N_GEN 0139 ek2.lst:83 OBJECT 4044001772477777 [LST-PROVED]
static const long long W_0031 = 238594037940224;
// N_GEN 0141 ek2.lst:85 OBJECT 6620000070100000 [LST-PROVED]
static const long long W_0032 = 124330636784636;
// N_GEN 0143 ek2.lst:87 OBJECT 3421177334131774 [LST-PROVED]
static const long long W_0033 = 11012311875584;
// N_GEN 0145 ek2.lst:89 OBJECT 0240200074000000 [LST-PROVED]
static const long long W_0034 = 10995174540063;
// N_GEN 0147 ek2.lst:91 OBJECT 0240000336201437 [LST-PROVED]
static const long long W_0035 = 263333042979047;
// N_GEN 0149 ek2.lst:93 OBJECT 7370000037000347 [LST-TESTED] N2 R:
// +ЭКВВОД/КОНЕЦ=010347 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0036 = 53326314070048;
// N_GEN 0151 ek2.lst:95 OBJECT 1410000000360040 [LST-PROVED]
static const long long W_0037 = 98956053840894;
// N_GEN 0153 ek2.lst:97 OBJECT 2640000034001776 [LST-PROVED]
static const long long W_0038 = 81909346173738;
// N_GEN 0155 ek2.lst:99 OBJECT 2247740136701452 [LST-PROVED]
static const long long W_0039 = 99505671274505;
// N_GEN 0157 ek2.lst:101 OBJECT 2647777014100011 [LST-PROVED]
static const long long W_0040 = 624062226493;
// N_GEN 0159 ek2.lst:103 OBJECT 0011051500360075 [LST-TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0041 = 2199095279361;
// N_GEN 0161 ek2.lst:105 OBJECT 0040000422577401 [LST-PROVED]
static const long long W_0042 = 133054997331968;
// N_GEN 0163 ek2.lst:107 OBJECT 3620150766400000 [LST-PROVED]
static const long long W_0043 = 551671562240;
// N_GEN 0165 ek2.lst:109 OBJECT 0010016214000000 [LST-PROVED]
static const long long W_0044 = 2336694770639;
// N_GEN 0167 ek2.lst:111 OBJECT 0042001567115717 [LST-TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0045 = 549770266958;
// N_GEN 0169 ek2.lst:113 OBJECT 0010000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0046 = 10995166732344;
// N_GEN 0171 ek2.lst:115 OBJECT 0240000300360070 [LST-PROVED]
static const long long W_0047 = 2199191150654;
// N_GEN 0173 ek2.lst:117 OBJECT 0040001200360076 [LST-PROVED]
static const long long W_0048 = 899903697607;
// N_GEN 0175 ek2.lst:119 OBJECT 0015060634131307 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 50000
static const long long W_0049 = 123145821129342;
// N_GEN 0177 ek2.lst:121 OBJECT 3400003673105176 [LST-TESTED] N2 L:
// +ЭКВВОД/РА=010036 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0050 = 63222052421632;
// N_GEN 0179 ek2.lst:123 OBJECT 1630000776400000 [LST-PROVED]
static const long long W_0051 = 10995177242636;
// N_GEN 0181 ek2.lst:125 OBJECT 0240000350440014 [LST-PROVED]
static const long long W_0052 = 2336529363301;
// N_GEN 0183 ek2.lst:127 OBJECT 0042000400130545 [LST-TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 30000
static const long long W_0053 = 620455125063;
// N_GEN 0185 ek2.lst:129 OBJECT 0011016600360107 [LST-TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0054 = 135803506950272;
// N_GEN 0187 ek2.lst:131 OBJECT 3670146762500200 [LST-PROVED]
static const long long W_0055 = 221001841410303;
// N_GEN 0189 ek2.lst:133 OBJECT 6220000020100377 [LST-PROVED]
static const long long W_0056 = 123162432152501;
// N_GEN 0191 ek2.lst:135 OBJECT 3400177501121665 [LST-TESTED] N2 R:
// +КОНФУС/МАСПР7=071665 +extra 20000
static const long long W_0057 = 2062397670214;
// N_GEN 0193 ek2.lst:137 OBJECT 0036006036601506 [LST-PROVED]
static const long long W_0058 = 123712195044350;
// N_GEN 0195 ek2.lst:139 OBJECT 3410177534121776 [LST-PROVED]
static const long long W_0059 = 2063202976576;
// N_GEN 0197 ek2.lst:141 OBJECT 0036014036601500 [LST-PROVED]
static const long long W_0060 = 133054888574976;
// N_GEN 0199 ek2.lst:143 OBJECT 3620150127500000 [LST-PROVED]
static const long long W_0061 = 123712212534086;
// N_GEN 0201 ek2.lst:147 OBJECT 3410177636701506 [LST-PROVED]
static const long long W_0062 = 123695575894350;
// N_GEN 0203 ek2.lst:149 OBJECT 3410003667104516 [LST-TESTED] N2 L:
// +ЭКВВОД/РА=010036 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0063 = 136344307826688;
// N_GEN 0205 ek2.lst:151 OBJECT 3700044202200000 [LST-TESTED] N2 L:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0064 = 123712212501318;
// N_GEN 0206 ek2.lst:153 OBJECT 3410177636601506 [LST-PROVED]
static const long long W_0065 = 133054905417728;
// N_GEN 0208 ek2.lst:155 OBJECT 3620150227700000 [LST-PROVED]
static const long long W_0066 = 123712188317696;
// N_GEN 0210 ek2.lst:157 OBJECT 3410177502400000 [LST-PROVED]
static const long long W_0067 = 263882795548927;
// N_GEN 0212 ek2.lst:159 OBJECT 7400000022500377 [LST-PROVED]
static const long long W_0068 = 2336545046528;
// N_GEN 0214 ek2.lst:161 OBJECT 0042000474000000 [LST-PROVED]
static const long long W_0069 = 82459094548483;
// N_GEN 0216 ek2.lst:163 OBJECT 2257740102400003 [LST-PROVED]
static const long long W_0070 = 133054652710912;
// N_GEN 0220 ek2.lst:167 OBJECT 3620146323700000 [LST-PROVED]
static const long long W_0071 = 123695575894350;
// N_GEN 0222 ek2.lst:169 OBJECT 3410003667104516 [LST-TESTED] N2 L:
// +ЭКВВОД/РА=010036 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0072 = 136349810753536;
// N_GEN 0225 ek2.lst:172 OBJECT 3700115202200000 [LST-TESTED] N2 L:
// +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0073 = 133051307556864;
// N_GEN 0226 ek2.lst:174 OBJECT 3620115373100000 [LST-TESTED] N2 L:
// +ЭКВВОД/ПРВН=011153 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0074 = 135800040751104;
// N_GEN 0228 ek2.lst:176 OBJECT 3670115114100000 [LST-TESTED] N2 L:
// +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0075 = 620186689610;
// N_GEN 0230 ek2.lst:178 OBJECT 0011014600360112 [LST-PROVED]
static const long long W_0076 = 2199265510397;
// N_GEN 0232 ek2.lst:180 OBJECT 0040001634101775 [LST-PROVED]
static const long long W_0077 = 2199094591531;
// N_GEN 0234 ek2.lst:182 OBJECT 0040000420100053 [LST-PROVED]
static const long long W_0078 = 53395930710633;
// N_GEN 0236 ek2.lst:184 OBJECT 1411006536701151 [LST-TESTED] N2 R:
// +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0079 = 53326314070093;
// N_GEN 0238 ek2.lst:186 OBJECT 1410000000360115 [LST-PROVED]
static const long long W_0080 = 624062234637;
// N_GEN 0240 ek2.lst:188 OBJECT 0011051500400015 [LST-TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0081 = 62672176447517;
// N_GEN 0242 ek2.lst:190 OBJECT 1620000064100035 [LST-PROVED]
static const long long W_0082 = 248353396920606;
// N_GEN 0244 ek2.lst:192 OBJECT 7036011000110436 [LST-TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0083 = 135244668731430;
// N_GEN 0246 ek2.lst:194 OBJECT 3660043234000046 [LST-TESTED] N2 L:
// +ЭКВВОД/НОРМА=010432 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0084 = 624028680206;
// N_GEN 0248 ek2.lst:196 OBJECT 0011051300400016 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0085 = 123695695781954;
// N_GEN 0250 ek2.lst:198 OBJECT 3410004600360102 [LST-TESTED] N2 L:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0086 = 2199244656653;
// N_GEN 0252 ek2.lst:200 OBJECT 0040001514450015 [LST-PROVED]
static const long long W_0087 = 229249145726763;
// N_GEN 0254 ek2.lst:202 OBJECT 6410007171263453 [LST-TESTED] N2 R:
// +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
static const long long W_0088 = 123145939882106;
// N_GEN 0256 ek2.lst:204 OBJECT 3400004600110172 [LST-TESTED] N2 L:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0089 = 2199258173773;
// N_GEN 0258 ek2.lst:206 OBJECT 0040001600110515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0090 = 2199244537921;
// N_GEN 0260 ek2.lst:208 OBJECT 0040001514100101 [LST-TESTED] N2 R:
// +ДИСП70/МДР=000101 +extra 00000
static const long long W_0091 = 70988217418607;
// N_GEN 0262 ek2.lst:212 OBJECT 2011007336701557 [LST-PROVED]
static const long long W_0092 = 53326989267003;
// N_GEN 0264 ek2.lst:214 OBJECT 1410005020110073 [LST-TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0093 = 135804335718400;
// N_GEN 0266 ek2.lst:216 OBJECT 3670155114100000 [LST-PROVED]
static const long long W_0094 = 620010078498;
// N_GEN 0269 ek2.lst:219 OBJECT 0011013336600442 [LST-TESTED] N2 R:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0095 = 555513544704;
// N_GEN 0271 ek2.lst:221 OBJECT 0010052714000000 [LST-TESTED] N2 L:
// +ДИСП70/П40=000527 +extra 00000
static const long long W_0096 = 2336697212995;
// N_GEN 0273 ek2.lst:223 OBJECT 0042001600360103 [LST-PROVED]
static const long long W_0097 = 5105885348072;
// N_GEN 0275 ek2.lst:225 OBJECT 0112231636700350 [LST-TESTED] N2 L:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0098 = 567472590942;
// N_GEN 0277 ek2.lst:227 OBJECT 0010204000110136 [LST-TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0099 = 2062996733960;
// N_GEN 0279 ek2.lst:229 OBJECT 0036012414000010 [LST-PROVED]
static const long long W_0100 = 2336697127539;
// N_GEN 0281 ek2.lst:231 OBJECT 0042001600111163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0101 = 697714894643;
// N_GEN 0283 ek2.lst:233 OBJECT 0012116303063463 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0102 = 246846719037542;
// N_GEN 0285 ek2.lst:235 OBJECT 7010057300110146 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0103 = 2062862561280;
// N_GEN 0287 ek2.lst:237 OBJECT 0036011414130000 [LST-PROVED]
static const long long W_0104 = 757834973474;
// N_GEN 0289 ek2.lst:239 OBJECT 0013016237000442 [LST-TESTED] N2 R:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0105 = 2336697212997;
// N_GEN 0293 ek2.lst:243 OBJECT 0042001600360105 [LST-PROVED]
static const long long W_0106 = 2199094593072;
// N_GEN 0295 ek2.lst:245 OBJECT 0040000420103060 [LST-TESTED] N2 R:
// +ДИСП70/МД29М=003060 +extra 00000
static const long long W_0107 = 229799322837103;
// N_GEN 0297 ek2.lst:247 OBJECT 6420012300360157 [LST-PROVED]
static const long long W_0108 = 52776558264334;
// N_GEN 0299 ek2.lst:249 OBJECT 1400000000400016 [LST-PROVED]
static const long long W_0109 = 251269179506690;
// N_GEN 0301 ek2.lst:251 OBJECT 7110345214000002 [LST-TESTED] N2 L:
// +ДИСКИ/КОНЗОН=073452 +extra 00000
static const long long W_0110 = 136343334748160;
// N_GEN 0303 ek2.lst:253 OBJECT 3700035002200000 [LST-TESTED] N2 L:
// +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0111 = 123695695781964;
// N_GEN 0304 ek2.lst:255 OBJECT 3410004600360114 [LST-TESTED] N2 L:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0112 = 623273697338;
// N_GEN 0306 ek2.lst:257 OBJECT 0011043600360072 [LST-TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0113 = 136344307826688;
// N_GEN 0308 ek2.lst:259 OBJECT 3700044202200000 [LST-TESTED] N2 L:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0114 = 550883655680;
// N_GEN 0309 ek2.lst:261 OBJECT 0010010316300000 [LST-PROVED]
static const long long W_0115 = 257285735702591;
// N_GEN 0311 ek2.lst:263 OBJECT 7240000070360077 [LST-PROVED]
static const long long W_0116 = 5034833805602;
// N_GEN 0313 ek2.lst:265 OBJECT 0111210336600442 [LST-TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 10000
static const long long W_0117 = 256755594461252;
// N_GEN 0315 ek2.lst:267 OBJECT 7230222200100104 [LST-TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0118 = 136344307826688;
// N_GEN 0317 ek2.lst:269 OBJECT 3700044202200000 [LST-TESTED] N2 L:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0119 = 133051307556864;
// N_GEN 0318 ek2.lst:271 OBJECT 3620115373100000 [LST-TESTED] N2 L:
// +ЭКВВОД/ПРВН=011153 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0120 = 135800040751104;
// N_GEN 0320 ek2.lst:273 OBJECT 3670115114100000 [LST-TESTED] N2 L:
// +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0121 = 2062960070778;
// N_GEN 0322 ek2.lst:277 OBJECT 0036012200110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0122 = 123162465042431;
// N_GEN 0324 ek2.lst:279 OBJECT 3400177676477777 [LST-PROVED]
static const long long W_0123 = 123712187699314;
// N_GEN 0327 ek2.lst:282 OBJECT 3410177500110162 [LST-PROVED]
static const long long W_0124 = 2062624620558;
// N_GEN 0329 ek2.lst:284 OBJECT 0036007600400016 [LST-PROVED]
static const long long W_0125 = 123712187793420;
// N_GEN 0331 ek2.lst:286 OBJECT 3410177500400014 [LST-PROVED]
static const long long W_0126 = 2062674952205;
// N_GEN 0333 ek2.lst:288 OBJECT 0036010100400015 [LST-PROVED]
static const long long W_0127 = 133056006324224;
// N_GEN 0335 ek2.lst:290 OBJECT 3620160377400000 [LST-PROVED]
static const long long W_0128 = 53326997655611;
// N_GEN 0337 ek2.lst:292 OBJECT 1410005060110073 [LST-TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0129 = 135250284937269;
// N_GEN 0339 ek2.lst:294 OBJECT 3660115114100065 [LST-TESTED] N2 L:
// +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0130 = 211725437338217;
// N_GEN 0341 ek2.lst:296 OBJECT 6011005336701151 [LST-TESTED] N2 R:
// +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0131 = 62672176447517;
// N_GEN 0343 ek2.lst:298 OBJECT 1620000064100035 [LST-TESTED] N2 R:
// +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 00000
static const long long W_0132 = 248353396920606;
// N_GEN 0345 ek2.lst:300 OBJECT 7036011000110436 [LST-TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0133 = 135250289099773;
// N_GEN 0347 ek2.lst:302 OBJECT 3660115134001775 [LST-TESTED] N2 L:
// +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0134 = 624028680206;
// N_GEN 0349 ek2.lst:304 OBJECT 0011051300400016 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0135 = 123712187785282;
// N_GEN 0351 ek2.lst:306 OBJECT 3410177500360102 [LST-PROVED]
static const long long W_0136 = 2199244656653;
// N_GEN 0353 ek2.lst:308 OBJECT 0040001514450015 [LST-PROVED]
static const long long W_0137 = 229249145726763;
// N_GEN 0355 ek2.lst:310 OBJECT 6410007171263453 [LST-TESTED] N2 L:
// +ДИСП70/ОБЩТОМ=000071 +extra 00000
static const long long W_0138 = 133052884844545;
// N_GEN 0357 ek2.lst:312 OBJECT 3620131174000001 [LST-TESTED] N2 L:
// +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0139 = 620522242061;
// N_GEN 0359 ek2.lst:314 OBJECT 0011017200400015 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0140 = 624062234638;
// N_GEN 0361 ek2.lst:316 OBJECT 0011051500400016 [LST-TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0141 = 2336680435781;
// N_GEN 0363 ek2.lst:318 OBJECT 0042001500360105 [LST-PROVED]
static const long long W_0142 = 2199255025200;
// N_GEN 0365 ek2.lst:320 OBJECT 0040001564103060 [LST-TESTED] N2 R:
// +ДИСП70/МД29М=003060 +extra 00000
static const long long W_0143 = 246910488739841;
// N_GEN 0367 ek2.lst:322 OBJECT 7011012376200001 [LST-PROVED]
static const long long W_0144 = 123162472776702;
// N_GEN 0369 ek2.lst:324 OBJECT 3400177734101776 [LST-PROVED]
static const long long W_0145 = 135255322264573;
// N_GEN 0371 ek2.lst:326 OBJECT 3660162534001775 [LST-PROVED]
static const long long W_0146 = 133055872204800;
// N_GEN 0373 ek2.lst:328 OBJECT 3620157377700000 [LST-PROVED]
static const long long W_0147 = 53326997655611;
// N_GEN 0375 ek2.lst:330 OBJECT 1410005060110073 [LST-TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0148 = 135805078078464;
// N_GEN 0377 ek2.lst:332 OBJECT 3670162534002000 [LST-PROVED]
static const long long W_0149 = 123707020402710;
// N_GEN 0379 ek2.lst:334 OBJECT 3410131100360026 [LST-TESTED] N2 L:
// +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0150 = 1170855691262;
// N_GEN 0381 ek2.lst:336 OBJECT 0021023434001776 [LST-TESTED] N2 L:
// +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0151 = 239693542228991;
// N_GEN 0383 ek2.lst:338 OBJECT 6640000034101777 [LST-PROVED]
static const long long W_0152 = 135255396351995;
// N_GEN 0385 ek2.lst:342 OBJECT 3660163166477773 [LST-PROVED]
static const long long W_0153 = 2336680349810;
// N_GEN 0388 ek2.lst:345 OBJECT 0042001500110162 [LST-PROVED]
static const long long W_0154 = 2199244537856;
// N_GEN 0390 ek2.lst:347 OBJECT 0040001514100000 [LST-PROVED]
static const long long W_0155 = 621025550376;
// N_GEN 0392 ek2.lst:349 OBJECT 0011023000360050 [LST-TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0156 = 123918370210814;
// N_GEN 0394 ek2.lst:351 OBJECT 3413177634001776 [LST-PROVED]
static const long long W_0157 = 621005788970;
// N_GEN 0396 ek2.lst:353 OBJECT 0011022665053452 [LST-TESTED] N2 L:
// +ДИСП70/Е36П25=000226 +extra 10000
static const long long W_0158 = 135250282414083;
// N_GEN 0398 ek2.lst:355 OBJECT 3660115102400003 [LST-TESTED] N2 L:
// +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0159 = 549770266958;
// N_GEN 0400 ek2.lst:357 OBJECT 0010000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0160 = 2062523957260;
// N_GEN 0402 ek2.lst:359 OBJECT 0036007000400014 [LST-PROVED]
static const long long W_0161 = 2062631883774;
// N_GEN 0404 ek2.lst:361 OBJECT 0036007634151776 [LST-PROVED]
static const long long W_0162 = 757398033409;
// N_GEN 0406 ek2.lst:363 OBJECT 0013013034152001 [LST-PROVED]
static const long long W_0163 = 123162449282051;
// N_GEN 0408 ek2.lst:365 OBJECT 3400177602402003 [LST-PROVED]
static const long long W_0164 = 549755815057;
// N_GEN 0410 ek2.lst:367 OBJECT 0010000000002221 [LST-TESTED] N2 R:
// +ДИСП70/И20=002221 +extra 00000
static const long long W_0165 = 123712219941503;
// N_GEN 0412 ek2.lst:369 OBJECT 3410177673105177 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗИЧ=005177 +extra 00000
static const long long W_0166 = 10995179225088;
// N_GEN 0414 ek2.lst:371 OBJECT 0240000360100000 [LST-PROVED]
static const long long W_0167 = 689694872616;
// N_GEN 0416 ek2.lst:373 OBJECT 0012022501112050 [LST-TESTED] N2 L:
// +ДИСП70/Е48П37=000225 +extra 20000
static const long long W_0168 = 135805773938689;
// N_GEN 0418 ek2.lst:375 OBJECT 3670167672400001 [LST-PROVED]
static const long long W_0169 = 240234747023374;
// N_GEN 0420 ek2.lst:377 OBJECT 6647700260450016 [LST-PROVED]
static const long long W_0170 = 246840363622400;
// N_GEN 0422 ek2.lst:379 OBJECT 7010000014120000 [LST-PROVED]
static const long long W_0171 = 642759984047;
// N_GEN 0424 ek2.lst:381 OBJECT 0011264736601657 [LST-TESTED] N2 L:
// +ДИСП70/Е48П25=002647 +extra 10000
static const long long W_0172 = 257835518198698;
// N_GEN 0426 ek2.lst:383 OBJECT 7250000236201652 [LST-PROVED]
static const long long W_0173 = 245740856738409;
// N_GEN 0428 ek2.lst:385 OBJECT 6770000036201151 [LST-TESTED] N2 R:
// +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0174 = 239693542982591;
// N_GEN 0430 ek2.lst:387 OBJECT 6640000037001677 [LST-PROVED]
static const long long W_0175 = 239693538033664;
// N_GEN 0432 ek2.lst:389 OBJECT 6640000014100000 [LST-PROVED]
static const long long W_0176 = 2062960070778;
// N_GEN 0434 ek2.lst:391 OBJECT 0036012200110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0177 = 135256043717632;
// N_GEN 0436 ek2.lst:393 OBJECT 3660170034102000 [LST-PROVED]
static const long long W_0178 = 135255832526853;
// N_GEN 0438 ek2.lst:395 OBJECT 3660166366400005 [LST-PROVED]
static const long long W_0179 = 246840377249945;
// N_GEN 0440 ek2.lst:397 OBJECT 7010000100110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0180 = 230761083962365;
// N_GEN 0442 ek2.lst:399 OBJECT 6436010034001775 [LST-PROVED]
static const long long W_0181 = 53326314070098;
// N_GEN 0444 ek2.lst:401 OBJECT 1410000000360122 [LST-PROVED]
static const long long W_0182 = 2062464111613;
// N_GEN 0446 ek2.lst:403 OBJECT 0036006434151775 [LST-PROVED]
static const long long W_0183 = 52776570748928;
// N_GEN 0448 ek2.lst:407 OBJECT 1400000060100000 [LST-PROVED]
static const long long W_0184 = 620395955134;
// N_GEN 0450 ek2.lst:409 OBJECT 0011016236601676 [LST-PROVED]
static const long long W_0185 = 246840360480882;
// N_GEN 0452 ek2.lst:411 OBJECT 7010000000130162 [LST-PROVED]
static const long long W_0186 = 246290604654592;
// N_GEN 0454 ek2.lst:413 OBJECT 7000000000100000 [LST-PROVED]
static const long long W_0187 = 11012346479761;
// N_GEN 0456 ek2.lst:415 OBJECT 0240200300002221 [LST-TESTED] N2 R:
// +ДИСП70/И20=002221 +extra 00000
static const long long W_0188 = 123712204480609;
// N_GEN 0458 ek2.lst:417 OBJECT 3410177600120141 [LST-PROVED]
static const long long W_0189 = 9895620151935;
// N_GEN 0460 ek2.lst:420 OBJECT 0220000073105177 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗИЧ=005177 +extra 00000
static const long long W_0190 = 133044813561856;
// N_GEN 0461 ek2.lst:421 OBJECT 3620035066400000 [LST-TESTED] N2 L:
// +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0191 = 123712205228366;
// N_GEN 0463 ek2.lst:423 OBJECT 3410177603004516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0192 = 246840385340343;
// N_GEN 0465 ek2.lst:425 OBJECT 7010000137001667 [LST-PROVED]
static const long long W_0193 = 133051307556864;
// N_GEN 0467 ek2.lst:427 OBJECT 3620115373100000 [LST-TESTED] N2 L:
// +ЭКВВОД/ПРВН=011153 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0194 = 135800062313469;
// N_GEN 0469 ek2.lst:429 OBJECT 3670115236301775 [LST-TESTED] N2 L:
// +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0195 = 550480416821;
// N_GEN 0471 ek2.lst:431 OBJECT 0010005314110065 [LST-PROVED]
static const long long W_0196 = 135800045503443;
// N_GEN 0473 ek2.lst:433 OBJECT 3670115136201723 [LST-TESTED] N2 L:
// +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0197 = 9895620149248;
// N_GEN 0475 ek2.lst:436 OBJECT 0220000073100000 [LST-PROVED]
static const long long W_0198 = 135250298667022;
// N_GEN 0476 ek2.lst:437 OBJECT 3660115200400016 [LST-TESTED] N2 L:
// +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0199 = 2336654140369;
// N_GEN 0478 ek2.lst:439 OBJECT 0042001334121721 [LST-PROVED]
static const long long W_0200 = 135256237809678;
// N_GEN 0480 ek2.lst:441 OBJECT 3660171400420016 [LST-PROVED]
static const long long W_0201 = 2062708679886;
// N_GEN 0482 ek2.lst:443 OBJECT 0036010301122316 [LST-TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0202 = 135800052285819;
// N_GEN 0484 ek2.lst:445 OBJECT 3670115170100573 [LST-TESTED] N2 L:
// +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0203 = 620194693410;
// N_GEN 0486 ek2.lst:447 OBJECT 0011014637000442 [LST-TESTED] N2 R:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0204 = 2336697212995;
// N_GEN 0488 ek2.lst:449 OBJECT 0042001600360103 [LST-PROVED]
static const long long W_0205 = 5105885348130;
// N_GEN 0490 ek2.lst:451 OBJECT 0112231636700442 [LST-TESTED] N2 L:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0206 = 551467746307;
// N_GEN 0492 ek2.lst:453 OBJECT 0010014602402003 [LST-PROVED]
static const long long W_0207 = 247190331064699;
// N_GEN 0494 ek2.lst:455 OBJECT 7015057370000573 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 50000
static const long long W_0208 = 136349793976320;
// N_GEN 0496 ek2.lst:457 OBJECT 3700115102200000 [LST-TESTED] N2 L:
// +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0209 = 51;
// N_GEN 0497 ek2.lst:459 OBJECT 0000000000000063 [LST-PROVED]
static const long long W_0210 = 0;
// N_GEN ek2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0211 = 53326314070093;
// N_GEN 0501 ek2.lst:463 OBJECT 1410000000360115 [LST-PROVED]
static const long long W_0212 = 624062234628;
// N_GEN 0503 ek2.lst:465 OBJECT 0011051500400004 [LST-TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0213 = 53326313984102;
// N_GEN 0505 ek2.lst:467 OBJECT 1410000000110146 [LST-PROVED]
static const long long W_0214 = 2062825947138;
// N_GEN 0507 ek2.lst:471 OBJECT 0036011200400002 [LST-PROVED]
static const long long W_0215 = 62672167010333;
// N_GEN 0509 ek2.lst:473 OBJECT 1620000020100035 [LST-TESTED] N2 R:
// +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 00000
static const long long W_0216 = 37247164387614;
// N_GEN 0511 ek2.lst:475 OBJECT 1036011000110436 [LST-TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0217 = 258385239868370;
// N_GEN 0513 ek2.lst:477 OBJECT 7260000034001722 [LST-PROVED]
static const long long W_0218 = 624028680194;
// N_GEN 0515 ek2.lst:479 OBJECT 0011051300400002 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0219 = 123711466364994;
// N_GEN 0517 ek2.lst:481 OBJECT 3410172200360102 [LST-PROVED]
static const long long W_0220 = 2199093661700;
// N_GEN 0519 ek2.lst:483 OBJECT 0040000414450004 [LST-PROVED]
static const long long W_0221 = 70919458744107;
// N_GEN 0521 ek2.lst:485 OBJECT 2010007111263453 [LST-TESTED] N2 L:
// +ДИСП70/ОБЩТОМ=000071 +extra 00000
static const long long W_0222 = 620537577472;
// N_GEN 0523 ek2.lst:487 OBJECT 0011017273000000 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0223 = 35735235240034;
// N_GEN 0527 ek2.lst:491 OBJECT 1010010200120142 [LST-TESTED] N2 R:
// +ДИСП70/ЕЗАР=000142 +extra 20000
static const long long W_0224 = 135790846836736;
// N_GEN 0529 ek2.lst:493 OBJECT 3670010514100000 [LST-TESTED] N2 L:
// +ЭКВВОД/АВОС=010105 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0225 = 2063370027721;
// N_GEN 0531 ek2.lst:495 OBJECT 0036015234001311 [LST-TESTED] N2 R:
// +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0226 = 53326565736456;
// N_GEN 0533 ek2.lst:497 OBJECT 1410001700400010 [LST-PROVED]
static const long long W_0227 = 11012355490962;
// N_GEN 0535 ek2.lst:499 OBJECT 0240200342302222 [LST-TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0228 = 81363860488260;
// N_GEN 0537 ek2.lst:501 OBJECT 2240000000100104 [LST-TESTED] N2 R:
// +СОСТАВ/АХ=000104 +extra 00000
static const long long W_0229 = 71262789435433;
// N_GEN 0540 ek2.lst:504 OBJECT 2015005120000051 [LST-TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +extra 50000
static const long long W_0230 = 53326313984152;
// N_GEN 0545 ek2.lst:508 OBJECT 1410000000110230 [LST-TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0231 = 135806739055305;
// N_GEN 0547 ek2.lst:510 OBJECT 3670177034101311 [LST-TESTED] N2 R:
// +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0232 = 2062674952206;
// N_GEN 0549 ek2.lst:512 OBJECT 0036010100400016 [LST-PROVED]
static const long long W_0233 = 123707020316786;
// N_GEN 0551 ek2.lst:514 OBJECT 3410131100110162 [LST-TESTED] N2 L:
// +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0234 = 2062624620557;
// N_GEN 0553 ek2.lst:516 OBJECT 0036007600400015 [LST-PROVED]
static const long long W_0235 = 256186213498909;
// N_GEN 0555 ek2.lst:518 OBJECT 7220000020100035 [LST-TESTED] N2 R:
// +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 00000
static const long long W_0236 = 230761210876190;
// N_GEN 0557 ek2.lst:520 OBJECT 6436011000110436 [LST-TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0237 = 135256932877309;
// N_GEN 0559 ek2.lst:522 OBJECT 3660176534001775 [LST-PROVED]
static const long long W_0238 = 624028680204;
// N_GEN 0561 ek2.lst:524 OBJECT 0011051300400014 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0239 = 123712187785281;
// N_GEN 0563 ek2.lst:526 OBJECT 3410177500360101 [LST-PROVED]
static const long long W_0240 = 622686413051;
// N_GEN 0565 ek2.lst:528 OBJECT 0011037300120373 [LST-TESTED] N2 L:
// +ДИСП70/П6=000373 +extra 10000
static const long long W_0241 = 2199244537856;
// N_GEN 0567 ek2.lst:530 OBJECT 0040001514100000 [LST-PROVED]
static const long long W_0242 = 624008749118;
// N_GEN 0569 ek2.lst:532 OBJECT 0011051164360076 [LST-TESTED] N2 L:
// +ДИСП70/Е26Е25=000511 +extra 10000
static const long long W_0243 = 221001841430555;
// N_GEN 0571 ek2.lst:536 OBJECT 6220000020150033 [LST-PROVED]
static const long long W_0244 = 221001841377307;
// N_GEN 0573 ek2.lst:538 OBJECT 6220000020000033 [LST-PROVED]
static const long long W_0245 = 133602624962603;
// N_GEN 0576 ek2.lst:541 OBJECT 3630131100100053 [LST-TESTED] N2 L:
// +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0246 = 71056832331829;
// N_GEN 0578 ek2.lst:543 OBJECT 2012006520000065 [LST-TESTED] N2 L:
// +БОЭК1/АРХМЛ=000065 +extra 20000
static const long long W_0247 = 136344307826688;
// N_GEN 0580 ek2.lst:545 OBJECT 3700044202200000 [LST-TESTED] N2 L:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0248 = 143211426250752;
// N_GEN 0581 ek2.lst:547 OBJECT 4044000214100000 [LST-PROVED]
static const long long W_0249 = 70368748519427;
// N_GEN 0583 ek2.lst:549 OBJECT 2000000020440003 [LST-PROVED]
static const long long W_0250 = 151732612760018;
// N_GEN 0585 ek2.lst:551 OBJECT 4240000037000722 [LST-TESTED] N2 R:
// +ЭКВВОД/ВЭ131=010722 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0251 = 69540876599103;
// N_GEN 0587 ek2.lst:553 OBJECT 1763747717637477 [LST-PROVED]
static const long long W_0252 = 14349704695053;
// N_GEN 0588 ek2.lst:554 OBJECT 0320641503206415 [LST-PROVED]
static const long long W_0253 = 0;
// N_GEN ek2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0254 = 0;
// N_GEN ek2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0255 = 0;
// N_GEN ek2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0256 = 0;
// N_GEN ek2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "\"^")) return 0xdc;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, "<")) return 0x1d;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "V")) return 0x4a;
    if (!strcmp(tok, "W")) return 0x4b;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "В^")) return 0xa2;
    if (!strcmp(tok, "Л")) return 0x2b;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "Щ")) return 0x39;
    if (!strcmp(tok, "’^")) return 0x9b;
    if (!strcmp(tok, "‾")) return 0x4d;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "␤")) return 0x7c;
    if (!strcmp(tok, "⩽")) return 0x4e;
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
    // === SECTION: Э153 ===
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST ek2.lst:21 N_GEN 0080 КОМАНДА 03 010 0000 Э153 СЧ (М3)
// GENERATED/FROM-LST ek2.lst:22 N_GEN 0081 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000000110172
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST ek2.lst:23 N_GEN 0082 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ek2.lst:24 N_GEN 0083 КОМАНДА 16 010 0000 СЧ ТСЛ-1(М16)
// GENERATED/N2 R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001670102364
    emit_word(W_0001, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST ek2.lst:25 N_GEN 0084 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700044202200000
    // TEXT ␤ 1 В 9 _ _
    emit_text_word(TEXT_00, f);
    // === SECTION: Э104 ===
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST ek2.lst:27 N_GEN 0085 КОМАНДА 00 010 0000 Э104 СЧ НОММЛ1
// GENERATED/FROM-LST ek2.lst:28 N_GEN 0086 КОМАНДА 07 000 0000  ЗП    НМ-Э(М7)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/НМ=011260 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060634001260
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST ek2.lst:29 N_GEN 0087 КОМАНДА 04 24 00002  УИА   2(М4)
// GENERATED/FROM-LST ek2.lst:30 N_GEN 0088 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2240000214100000
    // TEXT V _ 2 Р 0^ _
    emit_text_word(TEXT_01, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST ek2.lst:31 N_GEN 0089 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST ek2.lst:32 N_GEN 0090 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011016600400010
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST ek2.lst:33 N_GEN 0091 КОМАНДА 15 24 0000 УИА АВОС1-Э(М15)
// GENERATED/FROM-LST ek2.lst:34 N_GEN 0092 КОМАНДА 07 045 0015  СЛИ   М15(М7)
// GENERATED/N2 L: +ЭКВВОД/АВОС1=010102 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640010234450015
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST ek2.lst:35 N_GEN 0093 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ek2.lst:36 N_GEN 0094 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001567115717
    // TEXT 2 А , "^ ’^ ⩾^
    emit_text_word(TEXT_02, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST ek2.lst:37 N_GEN 0095 КОМАНДА 06 24 00072  УИА   58(М6)
// GENERATED/FROM-LST ek2.lst:38 N_GEN 0096 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3240007202402000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST ek2.lst:39 N_GEN 0097 КОМАНДА 10 010 0001  СЧ    1(М10)
// GENERATED/FROM-LST ek2.lst:40 N_GEN 0098 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4010000140100000
    // TEXT 0^ 0^ 1 0^ 0^ _
    emit_text_word(TEXT_03, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST ek2.lst:41 N_GEN 0099 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek2.lst:42 N_GEN 0100 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000300360040
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST ek2.lst:43 N_GEN 0101 КОМАНДА 07 000 0000 ЗП R1-Э(М7) ОГЧЕ
// В СТ Р
// GENERATED/FROM-LST ek2.lst:44 N_GEN 0102 КОМАНДА 05 24 77775  УИА   -3(М5)
// GENERATED/N2 L: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004626477775
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST ek2.lst:45 N_GEN 0103 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ek2.lst:46 N_GEN 0104 КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000067104516
    // TEXT _ 0^ _ "^ 9^ ⩽
    emit_text_word(TEXT_04, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST ek2.lst:47 N_GEN 0105 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST ek2.lst:48 N_GEN 0106 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007000400011
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST ek2.lst:49 N_GEN 0107 КОМАНДА 07 22  0000  МОДА  ПР3-Э(М7)
// GENERATED/FROM-LST ek2.lst:50 N_GEN 0108 КОМАНДА 06 31 00000  ПВ    (М6)
// GENERATED/N2 L: +ЭКВВОД/ПР3=010075 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620007533100000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST ek2.lst:51 N_GEN 0109 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST ek2.lst:52 N_GEN 0110 КОМАНДА 12 24 77001  УИА   -511(М12)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2650000152477001
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST ek2.lst:53 N_GEN 0111 КОМАНДА 15 24 00001  УИА   1(М15)
// GENERATED/FROM-LST ek2.lst:54 N_GEN 0112 КОМАНДА 11 045 0015  СЛИ   М15(М11)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6640000144450015
    emit_word(W_0016, f);
    // === SECTION: ГДЕ ===
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST ek2.lst:55 N_GEN 0113 КОМАНДА 15 010 0000 ГДЕ СЧ (М15)
// GENERATED/FROM-LST ek2.lst:56 N_GEN 0114 КОМАНДА 07 012 0000  НТЖ   R1-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 20000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410000034120046
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST ek2.lst:57 N_GEN 0115 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST ek2.lst:58 N_GEN 0116 КОМАНДА 07 26 01432 10032 ПО ЕС
// НАШЛИ ФИО
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036014036601432
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST ek2.lst:59 N_GEN 0117 КОМАНДА 15 25 00002  СЛИА  2(М15)
// GENERATED/FROM-LST ek2.lst:60 N_GEN 0118 КОМАНДА 07 22 01421 10021  МОДА  ГДЕ
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6650000236201421
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST ek2.lst:61 N_GEN 0119 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST ek2.lst:62 N_GEN 0120 КОМАНДА 07 22 01427 10027 МОДА ГДЕ1
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5370000036201427
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST ek2.lst:63 N_GEN 0121 КОМАНДА 05 34 00000  ПИО   (М5)
// GENERATED/FROM-LST ek2.lst:64 N_GEN 0122 КОМАНДА 00 010 0132  СЧ    Е25
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2740000000100132
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST ek2.lst:65 N_GEN 0123 КОМАНДА 07 013 0000  СЛЦ   КАТ-Э(М7)
// GENERATED/FROM-LST ek2.lst:66 N_GEN 0124 КОМАНДА 07 30 0000 ПБ ПР30-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/КАТ=011306 -ЭКВВОД/ЭКВВОД=010000 +extra 30000
// GENERATED/N2 R: +ЭКВВОД/ПР30=010077 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3413130637000077
    emit_word(W_0022, f);
    // === SECTION: ГДЕ1 ===
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST ek2.lst:67 N_GEN 0125 КОМАНДА 00 010 0000  ГДЕ1   СЧ    0
// GENERATED/FROM-LST ek2.lst:68 N_GEN 0126 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000002402000
    // TEXT _ 0^ _ + 4 _
    emit_text_word(TEXT_05, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST ek2.lst:69 N_GEN 0127 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST ek2.lst:70 N_GEN 0128 КОМАНДА 10 000 0001  ЗП    1(М10)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4000000040000001
    // TEXT 0^ _ _ 0^ _ 1
    emit_text_word(TEXT_06, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST ek2.lst:71 N_GEN 0129 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek2.lst:72 N_GEN 0130 КОМАНДА 07 30 0000 ПБ КОНЕЦ-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/КОНЕЦ=010347 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000337000347
    emit_word(W_0025, f);
    // === SECTION: ЕС ===
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST ek2.lst:73 N_GEN 0131 КОМАНДА 15 110 7777 ЕС СЧ -1(М15)
// GENERATED/FROM-LST ek2.lst:74 N_GEN 0132 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6510777700360034
    emit_word(W_0026, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST ek2.lst:75 N_GEN 0133 КОМАНДА 07 000 0000  ЗП    R1-Э(М7)
// GENERATED/FROM-LST ek2.lst:76 N_GEN 0134 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/N2 L: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004664100000
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST ek2.lst:77 N_GEN 0135 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST ek2.lst:78 N_GEN 0136 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036005000360114
    emit_word(W_0028, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST ek2.lst:81 N_GEN 0137 КОМАНДА 07 015 0000  ИЛИ   R1-Э(М7)
// GENERATED/FROM-LST ek2.lst:82 N_GEN 0138 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/N2 L: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 50000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415004664000000
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST ek2.lst:83 N_GEN 0139 КОМАНДА 10 044 0017  УИИ   М17(М10)
// GENERATED/FROM-LST ek2.lst:84 N_GEN 0140 КОМАНДА 16 24 77777  УИА   -1(М16)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4044001772477777
    emit_word(W_0030, f);
    // === SECTION: Э104А ===
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST ek2.lst:85 N_GEN 0141 КОМАНДА 15 22 00000 Э104А МОДА (М15)
// GENERATED/FROM-LST ek2.lst:86 N_GEN 0142 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6620000070100000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST ek2.lst:87 N_GEN 0143 КОМАНДА 07 021 1773 10373 РЗБ МАСК
// GENERATED/FROM-LST ek2.lst:88 N_GEN 0144 КОМАНДА 07 013 1774 10374  СЛЦ   ЗП
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3421177334131774
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST ek2.lst:89 N_GEN 0145 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST ek2.lst:90 N_GEN 0146 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200074000000
    emit_word(W_0033, f);
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST ek2.lst:91 N_GEN 0147 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek2.lst:92 N_GEN 0148 КОМАНДА 07 22 01437 10037 МОДА Э104А
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000336201437
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST ek2.lst:93 N_GEN 0149 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST ek2.lst:94 N_GEN 0150 КОМАНДА 07 30 0000 ПБ КОНЕЦ-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/КОНЕЦ=010347 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7370000037000347
    emit_word(W_0035, f);
    // === SECTION: Э155 ===
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST ek2.lst:95 N_GEN 0151 КОМАНДА 03 010 0000 Э155 СЧ (М3)
// GENERATED/FROM-LST ek2.lst:96 N_GEN 0152 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410000000360040
    emit_word(W_0036, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST ek2.lst:97 N_GEN 0153 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST ek2.lst:98 N_GEN 0154 КОМАНДА 07 000 1776 10376  ЗП    РР
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2640000034001776
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST ek2.lst:99 N_GEN 0155 КОМАНДА 04 24 77401  УИА   -255(М4)
// GENERATED/FROM-LST ek2.lst:100 N_GEN 0156 КОМАНДА 07 27 01452 10052  ПЕ    ОГ
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2247740136701452
    emit_word(W_0038, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST ek2.lst:101 N_GEN 0157 КОМАНДА 05 24 77770  УИА   -8(М5)
// GENERATED/FROM-LST ek2.lst:102 N_GEN 0158 КОМАНДА 03 010 0011  СЧ    9(М3)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2647777014100011
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST ek2.lst:103 N_GEN 0159 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST ek2.lst:104 N_GEN 0160 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051500360075
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST ek2.lst:105 N_GEN 0161 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST ek2.lst:106 N_GEN 0162 КОМАНДА 04 25 77401  СЛИА  -255(М4)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000422577401
    emit_word(W_0041, f);
    // === SECTION: ОГ ===
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST ek2.lst:107 N_GEN 0163 КОМАНДА 07 22 01507 10107 ОГ МОДА
// ЧЛИСТ
// GENERATED/FROM-LST ek2.lst:108 N_GEN 0164 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620150766400000
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST ek2.lst:109 N_GEN 0165 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST ek2.lst:110 N_GEN 0166 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010016214000000
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST ek2.lst:111 N_GEN 0167 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ek2.lst:112 N_GEN 0168 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001567115717
    // TEXT 2 А , "^ ’^ ⩾^
    emit_text_word(TEXT_07, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST ek2.lst:113 N_GEN 0169 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST ek2.lst:114 N_GEN 0170 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000067104516
    // TEXT _ 0^ _ "^ 9^ ⩽
    emit_text_word(TEXT_08, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST ek2.lst:115 N_GEN 0171 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek2.lst:116 N_GEN 0172 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000300360070
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST ek2.lst:117 N_GEN 0173 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST ek2.lst:118 N_GEN 0174 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001200360076
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST ek2.lst:119 N_GEN 0175 КОМАНДА 00 015 0000  ИЛИ   НОММЛ1
// GENERATED/FROM-LST ek2.lst:120 N_GEN 0176 КОМАНДА 07 013 0000 СЛЦ КУСБК-Э(М7)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 50000
// GENERATED/N2 R: +ЭКВВОД/КУСБК=011307 -ЭКВВОД/ЭКВВОД=010000 +extra 30000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015060634131307
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST ek2.lst:121 N_GEN 0177 КОМАНДА 07 000 0000  ЗП    РА-Э(М7)
// GENERATED/FROM-LST ek2.lst:122 N_GEN 0178 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 L: +ЭКВВОД/РА=010036 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400003673105176
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST ek2.lst:123 N_GEN 0179 КОМАНДА 03 23 00007  МОД   7(М3)
// GENERATED/FROM-LST ek2.lst:124 N_GEN 0180 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1630000776400000
    emit_word(W_0050, f);
    // === SECTION: ЗНА ===
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST ek2.lst:125 N_GEN 0181 КОМАНДА 00 24 00003  ЗНА    УИА   3
// GENERATED/FROM-LST ek2.lst:126 N_GEN 0182 КОМАНДА 12 044 0014  УИИ   М14(М12)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000350440014
    // TEXT + _ 3 В^ F /
    emit_text_word(TEXT_09, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST ek2.lst:127 N_GEN 0183 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST ek2.lst:128 N_GEN 0184 КОМАНДА 00 013 0000  СЛЦ   П177
// GENERATED/N2 R: +ДИСП70/П177=000545 +extra 30000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000400130545
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST ek2.lst:129 N_GEN 0185 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST ek2.lst:130 N_GEN 0186 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011016600360107
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST ek2.lst:131 N_GEN 0187 КОМАНДА 07 27 01467 10067  ПЕ    ШП
// GENERATED/FROM-LST ek2.lst:132 N_GEN 0188 КОМАНДА 14 25 00200  СЛИА  128(М14)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670146762500200
    emit_word(W_0054, f);
    // === SECTION: ШП ===
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST ek2.lst:133 N_GEN 0189 КОМАНДА 14 22 00000 ШП МОДА (М14)
// GENERATED/FROM-LST ek2.lst:134 N_GEN 0190 КОМАНДА 04 010 0377  СЧ    255(М4)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6220000020100377
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST ek2.lst:135 N_GEN 0191 КОМАНДА 07 000 1775 ЗП ’1775’(М7)
// GENERATED/FROM-LST ek2.lst:136 N_GEN 0192 КОМАНДА 00 012 0000  НТЖ   МАСПР7
// GENERATED/N2 R: +КОНФУС/МАСПР7=071665 +extra 20000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400177501121665
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST ek2.lst:137 N_GEN 0193 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST ek2.lst:138 N_GEN 0194 КОМАНДА 07 26 01506 ПО ’1506’(М7)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036006036601506
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST ek2.lst:139 N_GEN 0195 КОМАНДА 07 010 1775 СЧ ’1775’(М7)
// GENERATED/FROM-LST ek2.lst:140 N_GEN 0196 КОМАНДА 07 012 1776 НТЖ ’1776’(М7)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410177534121776
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST ek2.lst:141 N_GEN 0197 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST ek2.lst:142 N_GEN 0198 КОМАНДА 07 26 01500 10100  ПО    ЕЕ
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036014036601500
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST ek2.lst:143 N_GEN 0199 КОМАНДА 07 22 01501 10101  МОДА  ЕН
// GENERATED/FROM-LST ek2.lst:146 N_GEN 0200 КОМАНДА 05 35 00000  ПИНО  (М5)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620150127500000
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST ek2.lst:147 N_GEN 0201 КОМАНДА 07 010 1776 10376  СЧ    РР
// GENERATED/FROM-LST ek2.lst:148 N_GEN 0202 КОМАНДА 07 27 01506 10106  ПЕ    УФ
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410177636701506
    emit_word(W_0061, f);
    // === SECTION: ЕЕ1 ===
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST ek2.lst:149 N_GEN 0203 КОМАНДА 07 010 0000 ЕЕ1 СЧ РА-Э(М7)
// GENERATED/FROM-LST ek2.lst:150 N_GEN 0204 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 L: +ЭКВВОД/РА=010036 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410003667104516
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST ek2.lst:151 N_GEN 0205 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700044202200000
    // TEXT ␤ 1 В 9 _ _
    emit_text_word(TEXT_10, f);
    // === SECTION: ЕЕ ===
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST ek2.lst:153 N_GEN 0206 КОМАНДА 07 010 1776 10376 ЕЕ СЧ РР
// GENERATED/FROM-LST ek2.lst:154 N_GEN 0207 КОМАНДА 07 26 01506 10106  ПО    УФ
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410177636601506
    emit_word(W_0064, f);
    // === SECTION: ЕН ===
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST ek2.lst:155 N_GEN 0208 КОМАНДА 07 22 01502 10102 ЕН МОДА
// ПГ
// GENERATED/FROM-LST ek2.lst:156 N_GEN 0209 КОМАНДА 05 37 00000  ЦИКЛ  (М5)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620150227700000
    emit_word(W_0065, f);
    // === SECTION: ПГ ===
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST ek2.lst:157 N_GEN 0210 КОМАНДА 07 010 1775 10375 ПГ СЧ Р
// GENERATED/FROM-LST ek2.lst:158 N_GEN 0211 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410177502400000
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST ek2.lst:159 N_GEN 0212 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST ek2.lst:160 N_GEN 0213 КОМАНДА 04 25 00377  СЛИА  255(М4)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7400000022500377
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST ek2.lst:161 N_GEN 0214 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST ek2.lst:162 N_GEN 0215 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000474000000
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST ek2.lst:163 N_GEN 0216 КОМАНДА 04 25 77401  СЛИА  -255(М4)
// GENERATED/FROM-LST ek2.lst:164 N_GEN 0217 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2257740102400003
    emit_word(W_0069, f);
    // === SECTION: УФ ===
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST ek2.lst:167 N_GEN 0220 КОМАНДА 07 22 01463 10063 УФ МОДА
// ЗНА
// GENERATED/FROM-LST ek2.lst:168 N_GEN 0221 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// COMMENT-SOURCE ek2.be:144 СЧ 0
// COMMENT-SOURCE ek2.be:145 ЗП (М3)
// PROVENANCE lst-code LST-PROVED  OBJECT 3620146323700000
    emit_word(W_0070, f);
    // === SECTION: ЧЛИСТ ===
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST ek2.lst:169 N_GEN 0222 КОМАНДА 07 010 0000 ЧЛИСТ СЧ
// РА-Э(М7)
// GENERATED/FROM-LST ek2.lst:170 N_GEN 0223 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 L: +ЭКВВОД/РА=010036 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410003667104516
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST ek2.lst:172 N_GEN 0225 КОМАНДА 07 30  0000  ПБ    ЧЛ-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// COMMENT-SOURCE ek2.be:150 СЧ Е1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700115202200000
    emit_word(W_0072, f);
    // === SECTION: Э156 ===
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST ek2.lst:174 N_GEN 0226 КОМАНДА 07 22 0000 Э156 МОДА
// ПРВН-Э(М7)
// GENERATED/FROM-LST ek2.lst:175 N_GEN 0227 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/N2 L: +ЭКВВОД/ПРВН=011153 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620115373100000
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST ek2.lst:176 N_GEN 0228 КОМАНДА 07 27 0000 ПЕ ОШКА-Э(М7)
// GENERATED/FROM-LST ek2.lst:177 N_GEN 0229 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/N2 L: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670115114100000
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST ek2.lst:178 N_GEN 0230 КОМАНДА 00 011 0146  И     Е13
// GENERATED/FROM-LST ek2.lst:179 N_GEN 0231 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011014600360112
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST ek2.lst:180 N_GEN 0232 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ek2.lst:181 N_GEN 0233 КОМАНДА 07 010 1775 10375  СЧ    Р
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001634101775
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST ek2.lst:182 N_GEN 0234 КОМАНДА 00 040 0004 УИ М4 М14 := В
// Н
// GENERATED/FROM-LST ek2.lst:183 N_GEN 0235 КОМАНДА 04 010 0053  СЧ    ’53’(М4)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000420100053
    // TEXT 2 _ 4 F 0^ Л
    emit_text_word(TEXT_11, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST ek2.lst:184 N_GEN 0236 КОМАНДА 03 011 0065  И     ’65’(М3)
// GENERATED/FROM-LST ek2.lst:185 N_GEN 0237 КОМАНДА 07 27 0000 ПЕ ОШКА-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1411006536701151
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST ek2.lst:186 N_GEN 0238 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ek2.lst:187 N_GEN 0239 КОМАНДА 00 036 0115  СДА   64+13
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410000000360115
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST ek2.lst:188 N_GEN 0240 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST ek2.lst:189 N_GEN 0241 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051500400015
    // TEXT _ ↑^ ‾ 2 _ ,
    emit_text_word(TEXT_12, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST ek2.lst:190 N_GEN 0242 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST ek2.lst:191 N_GEN 0243 КОМАНДА 15 010 0035  СЧ    29(М15)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1620000064100035
    // TEXT Щ _ _ ∨^ 0^ <
    emit_text_word(TEXT_13, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST ek2.lst:192 N_GEN 0244 КОМАНДА 16 036 0110 СДА 64+8(М16)
// GENERATED/FROM-LST ek2.lst:193 N_GEN 0245 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7036011000110436
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST ek2.lst:194 N_GEN 0246 КОМАНДА 07 26 0000 ПО НОРМА-Э(М7)
// GENERATED/FROM-LST ek2.lst:195 N_GEN 0247 КОМАНДА 07 000 0000  ЗП    R1-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/НОРМА=010432 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660043234000046
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST ek2.lst:196 N_GEN 0248 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST ek2.lst:197 N_GEN 0249 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051300400016
    // TEXT _ ↑^ W 2 _ .
    emit_text_word(TEXT_14, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST ek2.lst:198 N_GEN 0250 КОМАНДА 07 010 0000  СЧ    R1-Э(М7)
// GENERATED/FROM-LST ek2.lst:199 N_GEN 0251 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/N2 L: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004600360102
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST ek2.lst:200 N_GEN 0252 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST ek2.lst:201 N_GEN 0253 КОМАНДА 03 045 0015  СЛИ   М15(М3)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001514450015
    // TEXT 2 _ , Т ∨ ,
    emit_text_word(TEXT_15, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST ek2.lst:202 N_GEN 0254 КОМАНДА 15 010 0071 СЧ ’71’(М15)
// GENERATED/FROM-LST ek2.lst:203 N_GEN 0255 КОМАНДА 16 026 0000 СД КТОМ-1(М16)
// GENERATED/N2 R: +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410007171263453
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST ek2.lst:204 N_GEN 0256 КОМАНДА 07 000 0000  ЗП    R1-Э(М7)
// GENERATED/FROM-LST ek2.lst:205 N_GEN 0257 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 L: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004600110172
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST ek2.lst:206 N_GEN 0258 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ek2.lst:207 N_GEN 0259 КОМАНДА 00 011 0000  И     П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001600110515
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST ek2.lst:208 N_GEN 0260 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST ek2.lst:211 N_GEN 0261 КОМАНДА 03 010 0000  СЧ    МДР(М3)
// GENERATED/N2 R: +ДИСП70/МДР=000101 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001514100101
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST ek2.lst:212 N_GEN 0262 КОМАНДА 04 011 0073 И Е32-24(М4)
// GENERATED/FROM-LST ek2.lst:213 N_GEN 0263 КОМАНДА 07 27 01557 10157 ПЕ СЕГМЕН
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2011007336701557
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST ek2.lst:214 N_GEN 0264 КОМАНДА 03 010 0000 СЧ УКАЗД(М3)
// GENERATED/FROM-LST ek2.lst:215 N_GEN 0265 КОМАНДА 04 011 0073 И Е32-24(М4)
// GENERATED/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410005020110073
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST ek2.lst:216 N_GEN 0266 КОМАНДА 07 27 01551 10151 ПЕ ЭТОМД
// GENERATED/FROM-LST ek2.lst:218 N_GEN 0268 КОМАНДА 03 010 0000  СЧ    (М3)
// COMMENT-SOURCE ek2.be:193 ЭТО МЛ
// PROVENANCE lst-code LST-PROVED  OBJECT 3670155114100000
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST ek2.lst:219 N_GEN 0269 КОМАНДА 00 011 0133  И     Е24
// GENERATED/FROM-LST ek2.lst:220 N_GEN 0270 КОМАНДА 07 26 0000 ПО Э105Г-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011013336600442
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST ek2.lst:221 N_GEN 0271 КОМАНДА 00 010 0000  СЧ    П40
// GENERATED/FROM-LST ek2.lst:222 N_GEN 0272 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/N2 L: +ДИСП70/П40=000527 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010052714000000
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST ek2.lst:223 N_GEN 0273 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST ek2.lst:224 N_GEN 0274 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001600360103
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST ek2.lst:225 N_GEN 0275 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/FROM-LST ek2.lst:226 N_GEN 0276 КОМАНДА 07 27 0000 ПЕ КОНЕЦ1-Э(М7)
// GENERATED/N2 L: +КИТ/ЕС5017=072316 +extra 20000
// GENERATED/N2 R: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0112231636700350
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST ek2.lst:227 N_GEN 0277 КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
// GENERATED/FROM-LST ek2.lst:228 N_GEN 0278 КОМАНДА 00 011 0136  И     Е21
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010204000110136
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST ek2.lst:229 N_GEN 0279 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST ek2.lst:230 N_GEN 0280 КОМАНДА 03 000 0010 ЗП 8(М3) М16 =
// 1 - ПЕР.ДЛИНА
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036012414000010
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST ek2.lst:231 N_GEN 0281 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST ek2.lst:232 N_GEN 0282 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001600111163
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST ek2.lst:233 N_GEN 0283 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST ek2.lst:234 N_GEN 0284 КОМАНДА 00 30  0000  ПБ    ЕСМ1
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 20000
// GENERATED/N2 R: +ЕСМЛ/ЕСМ1=063463 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012116303063463
    emit_word(W_0101, f);
    // === SECTION: G10146 ===
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST ek2.lst:235 N_GEN 0285 КОМАНДА 16 010 0000 G10146 СЧ
// ТЗНМЛ-24(М16)
// GENERATED/FROM-LST ek2.lst:236 N_GEN 0286 КОМАНДА 00 011 0146  И     Е13
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010057300110146
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST ek2.lst:237 N_GEN 0287 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST ek2.lst:238 N_GEN 0288 КОМАНДА 03 013 0000  СЛЦ   (М3)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036011414130000
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST ek2.lst:239 N_GEN 0289 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST ek2.lst:240 N_GEN 0290 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013016237000442
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST ek2.lst:243 N_GEN 0293 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST ek2.lst:244 N_GEN 0294 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001600360105
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST ek2.lst:245 N_GEN 0295 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST ek2.lst:246 N_GEN 0296 КОМАНДА 04 010 0000 СЧ МД29М(М4)
// GENERATED/N2 R: +ДИСП70/МД29М=003060 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000420103060
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST ek2.lst:247 N_GEN 0297 КОМАНДА 15 020 0123  СБР   Е32(М15)
// GENERATED/FROM-LST ek2.lst:248 N_GEN 0298 КОМАНДА 00 036 0157  СДА   64+47
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6420012300360157
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST ek2.lst:249 N_GEN 0299 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST ek2.lst:250 N_GEN 0300 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1400000000400016
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST ek2.lst:251 N_GEN 0301 КОМАНДА 16 010 0000 СЧ КОНЗОН(М16)
// GENERATED/FROM-LST ek2.lst:252 N_GEN 0302 КОМАНДА 03 000 0002 ЗП 2(М3) РМР :=
// СИСТЕМ. НУ
// GENERATED/N2 L: +ДИСКИ/КОНЗОН=073452 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7110345214000002
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST ek2.lst:253 N_GEN 0303 КОМАНДА 07 30 0000 ПБ КОНЕЦ1-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700035002200000
    emit_word(W_0110, f);
    // === SECTION: СЕГМЕН ===
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST ek2.lst:255 N_GEN 0304 КОМАНДА 07 010 0000 СЕГМЕН СЧ
// R1-Э(М7)
// GENERATED/FROM-LST ek2.lst:256 N_GEN 0305 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/N2 L: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004600360114
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST ek2.lst:257 N_GEN 0306 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST ek2.lst:258 N_GEN 0307 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011043600360072
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST ek2.lst:259 N_GEN 0308 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700044202200000
    emit_word(W_0113, f);
    // === SECTION: Э161 ===
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST ek2.lst:261 N_GEN 0309 КОМАНДА 00 010 0103 Э161 СЧ Е48
// GENERATED/FROM-LST ek2.lst:262 N_GEN 0310 КОМАНДА 03 23 00000  МОД   (М3)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010010316300000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST ek2.lst:263 N_GEN 0311 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST ek2.lst:264 N_GEN 0312 КОМАНДА 16 036 0077 СДА 64-1(М16)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7240000070360077
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST ek2.lst:265 N_GEN 0313 КОМАНДА 00 011 0000  И     ШКРЗ
// GENERATED/FROM-LST ek2.lst:266 N_GEN 0314 КОМАНДА 07 26 0000 ПО Э105Г-Э(М7)
// GENERATED/N2 L: +КАЧКА/ШКРЗ=072103 +extra 10000
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0111210336600442
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST ek2.lst:267 N_GEN 0315 КОМАНДА 16 23 0000 МОД ТУСП-1(М16)
// GENERATED/FROM-LST ek2.lst:268 N_GEN 0316 КОМАНДА 00 010 0104  СЧ    Е47
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7230222200100104
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST ek2.lst:269 N_GEN 0317 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700044202200000
    emit_word(W_0118, f);
    // === SECTION: Э164 ===
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST ek2.lst:271 N_GEN 0318 КОМАНДА 07 22 0000 Э164 МОДА
// ПРВН-Э(М7)
// GENERATED/FROM-LST ek2.lst:272 N_GEN 0319 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/N2 L: +ЭКВВОД/ПРВН=011153 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620115373100000
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST ek2.lst:273 N_GEN 0320 КОМАНДА 07 27 0000 ПЕ ОШКА-Э(М7)
// GENERATED/FROM-LST ek2.lst:276 N_GEN 0321 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/N2 L: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670115114100000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST ek2.lst:277 N_GEN 0322 КОМАНДА 00 036 0122  СДА   64+18
// GENERATED/FROM-LST ek2.lst:278 N_GEN 0323 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036012200110172
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST ek2.lst:279 N_GEN 0324 КОМАНДА 07 000 1776 10376  ЗП    РР
// GENERATED/FROM-LST ek2.lst:280 N_GEN 0325 КОМАНДА 17 24 77777  УИА   -1(М17)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400177676477777
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST ek2.lst:282 N_GEN 0327 КОМАНДА 07 010 1775 10375  СЧ    Р
// GENERATED/FROM-LST ek2.lst:283 N_GEN 0328 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410177500110162
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST ek2.lst:284 N_GEN 0329 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST ek2.lst:285 N_GEN 0330 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007600400016
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST ek2.lst:286 N_GEN 0331 КОМАНДА 07 010 1775 10375  СЧ    Р
// GENERATED/FROM-LST ek2.lst:287 N_GEN 0332 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410177500400014
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST ek2.lst:288 N_GEN 0333 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST ek2.lst:289 N_GEN 0334 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010100400015
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST ek2.lst:290 N_GEN 0335 КОМАНДА 07 22 01603 10203 МОДА ДЕШ
// GENERATED/FROM-LST ek2.lst:291 N_GEN 0336 КОМАНДА 17 34 00000  ПИО   (М17)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620160377400000
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST ek2.lst:292 N_GEN 0337 КОМАНДА 03 010 0000 СЧ УКАЗД(М3)
// GENERATED/FROM-LST ek2.lst:293 N_GEN 0338 КОМАНДА 14 011 0073 И Е48-8(М14)
// GENERATED/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410005060110073
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST ek2.lst:294 N_GEN 0339 КОМАНДА 07 26 0000 ПО ОШКА-Э(М7)
// GENERATED/FROM-LST ek2.lst:295 N_GEN 0340 КОМАНДА 03 010 0065  СЧ    ’65’(М3)
// GENERATED/N2 L: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660115114100065
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST ek2.lst:296 N_GEN 0341 КОМАНДА 14 011 0053 И Е48-24(М14)
// GENERATED/FROM-LST ek2.lst:297 N_GEN 0342 КОМАНДА 07 27 0000 ПЕ ОШКА-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6011005336701151
    emit_word(W_0130, f);
    // === SECTION: ДЕШ ===
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST ek2.lst:298 N_GEN 0343 КОМАНДА 03 22 00000 ДЕШ МОДА (М3)
// GENERATED/FROM-LST ek2.lst:299 N_GEN 0344 КОМАНДА 15 010 0000 СЧ
// ШЗНМБ-12(М15)
// GENERATED/N2 R: +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1620000064100035
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST ek2.lst:300 N_GEN 0345 КОМАНДА 16 036 0110 СДА 64+8(М16)
// GENERATED/FROM-LST ek2.lst:301 N_GEN 0346 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7036011000110436
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST ek2.lst:302 N_GEN 0347 КОМАНДА 07 26 0000 ПО ОШКА-Э(М7)
// GENERATED/FROM-LST ek2.lst:303 N_GEN 0348 КОМАНДА 07 000 1775 10375  ЗП    Р
// GENERATED/N2 L: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660115134001775
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST ek2.lst:304 N_GEN 0349 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST ek2.lst:305 N_GEN 0350 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051300400016
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST ek2.lst:306 N_GEN 0351 КОМАНДА 07 010 1775 10375  СЧ    Р
// GENERATED/FROM-LST ek2.lst:307 N_GEN 0352 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410177500360102
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST ek2.lst:308 N_GEN 0353 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST ek2.lst:309 N_GEN 0354 КОМАНДА 03 045 0015  СЛИ   М15(М3)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001514450015
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST ek2.lst:310 N_GEN 0355 КОМАНДА 15 010 0000 СЧ ОБЩТОМ(М15)
// GENERATED/FROM-LST ek2.lst:311 N_GEN 0356 КОМАНДА 16 026 0000 СД КТОМ-1(М16)
// GENERATED/N2 L: +ДИСП70/ОБЩТОМ=000071 +extra 00000
// GENERATED/N2 R: +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410007171263453
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST ek2.lst:312 N_GEN 0357 КОМАНДА 07 22  0000  МОДА  R-Э(М7)
// GENERATED/FROM-LST ek2.lst:313 N_GEN 0358 КОМАНДА 17 000 0001  ЗП    1(М17)
// GENERATED/N2 L: +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620131174000001
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST ek2.lst:314 N_GEN 0359 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST ek2.lst:315 N_GEN 0360 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011017200400015
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST ek2.lst:316 N_GEN 0361 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST ek2.lst:317 N_GEN 0362 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051500400016
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST ek2.lst:318 N_GEN 0363 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ek2.lst:319 N_GEN 0364 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001500360105
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST ek2.lst:320 N_GEN 0365 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST ek2.lst:321 N_GEN 0366 КОМАНДА 15 010 0000 СЧ МД29М(М15)
// GENERATED/N2 R: +ДИСП70/МД29М=003060 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001564103060
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST ek2.lst:322 N_GEN 0367 КОМАНДА 16 011 0123  И     Е32(М16)
// GENERATED/FROM-LST ek2.lst:323 N_GEN 0368 КОМАНДА 17 22 00001  МОДА  1(М17)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7011012376200001
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST ek2.lst:324 N_GEN 0369 КОМАНДА 07 000 1777 10377  ЗП    М
// GENERATED/FROM-LST ek2.lst:325 N_GEN 0370 КОМАНДА 07 010 1776 10376  СЧ    РР
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400177734101776
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST ek2.lst:326 N_GEN 0371 КОМАНДА 07 26 01625 10225  ПО    ОБ
// GENERATED/FROM-LST ek2.lst:327 N_GEN 0372 КОМАНДА 07 000 1775 10375  ЗП    Р
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660162534001775
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST ek2.lst:328 N_GEN 0373 КОМАНДА 07 22 01573 10173 МОДА ДЕ2
// GENERATED/FROM-LST ek2.lst:329 N_GEN 0374 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620157377700000
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST ek2.lst:330 N_GEN 0375 КОМАНДА 03 010 0000 СЧ УКАЗД(М3)
// GENERATED/FROM-LST ek2.lst:331 N_GEN 0376 КОМАНДА 14 011 0073 И Е48-8(М14)
// GENERATED/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410005060110073
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST ek2.lst:332 N_GEN 0377 КОМАНДА 07 27 01625 10225  ПЕ    ОБ
// GENERATED/FROM-LST ek2.lst:333 N_GEN 0378 КОМАНДА 07 000 2000 10400 ЗП М+1
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670162534002000
    emit_word(W_0148, f);
    // === SECTION: ОБ ===
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST ek2.lst:334 N_GEN 0379 КОМАНДА 07 010 0000 ОБ СЧ R-Э(М7)
// GENERATED/FROM-LST ek2.lst:335 N_GEN 0380 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/N2 L: +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410131100360026
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST ek2.lst:336 N_GEN 0381 КОМАНДА 00 021 0000  РЗБ   НАПРМГ
// GENERATED/FROM-LST ek2.lst:337 N_GEN 0382 КОМАНДА 07 000 1776 10376  ЗП    РР
// GENERATED/N2 L: +ДИСП70/НАПРМГ=000234 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0021023434001776
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST ek2.lst:338 N_GEN 0383 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST ek2.lst:341 N_GEN 0384 КОМАНДА 07 010 1777 10377  СЧ    М
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6640000034101777
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST ek2.lst:342 N_GEN 0385 КОМАНДА 07 26 01631 10231 ПО ДЕ3
// GENERATED/FROM-LST ek2.lst:343 N_GEN 0386 КОМАНДА 15 24 77773  УИА   -5(М15)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660163166477773
    emit_word(W_0152, f);
    // === SECTION: ДЕ3 ===
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST ek2.lst:345 N_GEN 0388 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ek2.lst:346 N_GEN 0389 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001500110162
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST ek2.lst:347 N_GEN 0390 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST ek2.lst:348 N_GEN 0391 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001514100000
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST ek2.lst:349 N_GEN 0392 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST ek2.lst:350 N_GEN 0393 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023000360050
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST ek2.lst:351 N_GEN 0394 КОМАНДА 07 013 1776 10376  СЛЦ   РР
// GENERATED/FROM-LST ek2.lst:352 N_GEN 0395 КОМАНДА 07 000 1776 10376  ЗП    РР
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3413177634001776
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST ek2.lst:353 N_GEN 0396 КОМАНДА 00 011 0000  И     Е36П25
// GENERATED/FROM-LST ek2.lst:354 N_GEN 0397 КОМАНДА 15 005 0000 ВЧ КОНЗОН(М15)
// GENERATED/N2 L: +ДИСП70/Е36П25=000226 +extra 10000
// GENERATED/N2 R: +ДИСКИ/КОНЗОН=073452 +extra 50000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011022665053452
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST ek2.lst:355 N_GEN 0398 КОМАНДА 07 26 0000 ПО ОШКА-Э(М7)
// GENERATED/FROM-LST ek2.lst:356 N_GEN 0399 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660115102400003
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST ek2.lst:357 N_GEN 0400 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ek2.lst:358 N_GEN 0401 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000067104516
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST ek2.lst:359 N_GEN 0402 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST ek2.lst:360 N_GEN 0403 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007000400014
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST ek2.lst:361 N_GEN 0404 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST ek2.lst:362 N_GEN 0405 КОМАНДА 07 015 1776 10376  ИЛИ   РР
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007634151776
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST ek2.lst:363 N_GEN 0406 КОМАНДА 00 013 0130  СЛЦ   Е27
// GENERATED/FROM-LST ek2.lst:364 N_GEN 0407 КОМАНДА 07 015 2001 ИЛИ ’2001’(М7)
// ХОЧЕТ ПРИ, ЗА ПРЕДЕЛОМ СЕГМЕНТА
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0013013034152001
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST ek2.lst:365 N_GEN 0408 КОМАНДА 07 000 1776 10376  ЗП    РР
// GENERATED/FROM-LST ek2.lst:366 N_GEN 0409 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE ek2.be:333 за пределом сегмента
// PROVENANCE lst-code LST-PROVED  OBJECT 3400177602402003
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST ek2.lst:367 N_GEN 0410 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ek2.lst:368 N_GEN 0411 КОМАНДА 00 000 0000  ЗП    И20
// GENERATED/N2 R: +ДИСП70/И20=002221 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000000002221
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST ek2.lst:369 N_GEN 0412 КОМАНДА 07 010 1776 10376  СЧ    РР
// GENERATED/FROM-LST ek2.lst:370 N_GEN 0413 КОМАНДА 16 31 0000 ПВ ФИЗИЧ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗИЧ=005177 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410177673105177
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST ek2.lst:371 N_GEN 0414 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek2.lst:372 N_GEN 0415 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000360100000
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST ek2.lst:373 N_GEN 0416 КОМАНДА 00 012 0000  НТЖ   Е48П37
// GENERATED/FROM-LST ek2.lst:374 N_GEN 0417 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/N2 L: +ДИСП70/Е48П37=000225 +extra 20000
// GENERATED/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012022501112050
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST ek2.lst:375 N_GEN 0418 КОМАНДА 07 27 01676 10276 ПЕ ДЕЛА
// GENERATED/FROM-LST ek2.lst:376 N_GEN 0419 КОМАНДА 16 24 00001  УИА   1(М16)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670167672400001
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST ek2.lst:377 N_GEN 0420 КОМАНДА 15 24 77002 УИА -510(М15)
// GENERATED/FROM-LST ek2.lst:378 N_GEN 0421 КОМАНДА 14 045 0016  СЛИ   М16(М14)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6647700260450016
    emit_word(W_0169, f);
    // === SECTION: ДЕ5 ===
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST ek2.lst:379 N_GEN 0422 КОМАНДА 16 010 0000 ДЕ5 СЧ (М16)
// GENERATED/FROM-LST ek2.lst:380 N_GEN 0423 КОМАНДА 03 012 0000  НТЖ   (М3)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7010000014120000
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST ek2.lst:381 N_GEN 0424 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST ek2.lst:382 N_GEN 0425 КОМАНДА 07 26 01657 10257 ПО ДЕЕ
// GENERATED/N2 L: +ДИСП70/Е48П25=002647 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011264736601657
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST ek2.lst:383 N_GEN 0426 КОМАНДА 16 25 00002  СЛИА  2(М16)
// GENERATED/FROM-LST ek2.lst:384 N_GEN 0427 КОМАНДА 07 22 01652 10252 МОДА ДЕ5
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7250000236201652
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST ek2.lst:385 N_GEN 0428 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST ek2.lst:386 N_GEN 0429 КОМАНДА 07 22 0000 МОДА ОШКА-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6770000036201151
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST ek2.lst:387 N_GEN 0430 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST ek2.lst:388 N_GEN 0431 КОМАНДА 07 30 01677 10277 ПБ ДЕ7
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6640000037001677
    emit_word(W_0174, f);
    // === SECTION: ДЕЕ ===
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST ek2.lst:389 N_GEN 0432 КОМАНДА 15 24 00000 ДЕЕ УИА (М15)
// GENERATED/FROM-LST ek2.lst:390 N_GEN 0433 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6640000014100000
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST ek2.lst:391 N_GEN 0434 КОМАНДА 00 036 0122  СДА   64+18
// GENERATED/FROM-LST ek2.lst:392 N_GEN 0435 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036012200110172
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST ek2.lst:393 N_GEN 0436 КОМАНДА 07 26 01700 10300 ПО ВЫД
// GENERATED/FROM-LST ek2.lst:394 N_GEN 0437 КОМАНДА 07 010 2000 10400 СЧ М+1
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660170034102000
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST ek2.lst:395 N_GEN 0438 КОМАНДА 07 26 01663 10263 ПО ДЕ6
// GENERATED/FROM-LST ek2.lst:396 N_GEN 0439 КОМАНДА 15 24 00005  УИА   5(М15)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660166366400005
    emit_word(W_0178, f);
    // === SECTION: ДЕ6 ===
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST ek2.lst:397 N_GEN 0440 КОМАНДА 16 010 0001 ДЕ6 СЧ 1(М16)
// GENERATED/FROM-LST ek2.lst:398 N_GEN 0441 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010000100110231
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST ek2.lst:399 N_GEN 0442 КОМАНДА 15 036 0100  СДА   64(М15)
// GENERATED/FROM-LST ek2.lst:400 N_GEN 0443 КОМАНДА 07 000 1775 10375  ЗП    Р
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6436010034001775
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST ek2.lst:401 N_GEN 0444 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ek2.lst:402 N_GEN 0445 КОМАНДА 00 036 0122  СДА   64+18
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410000000360122
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST ek2.lst:403 N_GEN 0446 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST ek2.lst:406 N_GEN 0447 КОМАНДА 07 015 1775 10375  ИЛИ   Р
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036006434151775
    emit_word(W_0182, f);
    // === SECTION: СБС ===
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST ek2.lst:407 N_GEN 0448 КОМАНДА 03 000 0000 СБС ЗП (М3)
// GENERATED/FROM-LST ek2.lst:408 N_GEN 0449 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1400000060100000
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST ek2.lst:409 N_GEN 0450 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST ek2.lst:410 N_GEN 0451 КОМАНДА 07 26 01676 10276 ПО ДЕЛА
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011016236601676
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST ek2.lst:411 N_GEN 0452 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST ek2.lst:412 N_GEN 0453 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7010000000130162
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST ek2.lst:413 N_GEN 0454 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST ek2.lst:414 N_GEN 0455 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7000000000100000
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST ek2.lst:415 N_GEN 0456 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST ek2.lst:416 N_GEN 0457 КОМАНДА 00 000 0000  ЗП    И20
// GENERATED/N2 R: +ДИСП70/И20=002221 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300002221
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST ek2.lst:417 N_GEN 0458 КОМАНДА 07 010 1776 10376  СЧ    РР
// GENERATED/FROM-LST ek2.lst:418 N_GEN 0459 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410177600120141
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST ek2.lst:420 N_GEN 0460 КОМАНДА 16 31 0000 ПВ ФИЗИЧ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗИЧ=005177 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073105177
    emit_word(W_0189, f);
    // === SECTION: ДЕЛА ===
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST ek2.lst:421 N_GEN 0461 КОМАНДА 07 22 0000 ДЕЛА МОДА
// КОНЕЦ1-Э(М7)
// GENERATED/FROM-LST ek2.lst:422 N_GEN 0462 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620035066400000
    emit_word(W_0190, f);
    // === SECTION: ДЕ7 ===
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST ek2.lst:423 N_GEN 0463 КОМАНДА 07 010 1776 10376 ДЕ7 СЧ РР
// GENERATED/FROM-LST ek2.lst:424 N_GEN 0464 КОМАНДА 00 30  0000  ПБ    ТБУФ
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410177603004516
    emit_word(W_0191, f);
    // === SECTION: ВЫД ===
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST ek2.lst:425 N_GEN 0465 КОМАНДА 16 010 0001 ВЫД СЧ 1(М16)
// GENERATED/FROM-LST ek2.lst:426 N_GEN 0466 КОМАНДА 07 30 01667 10267 ПБ СБС
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7010000137001667
    emit_word(W_0192, f);
    // === SECTION: Э162 ===
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST ek2.lst:427 N_GEN 0467 КОМАНДА 07 22 0000 Э162 МОДА
// ПРВН-Э(М7)
// GENERATED/FROM-LST ek2.lst:428 N_GEN 0468 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/N2 L: +ЭКВВОД/ПРВН=011153 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620115373100000
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST ek2.lst:429 N_GEN 0469 КОМАНДА 07 27  0000  ПЕ    ЧЛ-Э(М7)
// GENERATED/FROM-LST ek2.lst:430 N_GEN 0470 КОМАНДА 07 23 01775 10375  МОД   Р
// GENERATED/N2 L: +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670115236301775
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST ek2.lst:431 N_GEN 0471 КОМАНДА 00 010 0053  СЧ    ’53’
// GENERATED/FROM-LST ek2.lst:432 N_GEN 0472 КОМАНДА 03 011 0065  И     ’65’(М3)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010005314110065
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST ek2.lst:433 N_GEN 0473 КОМАНДА 07 27 0000 ПЕ ОШКА-Э(М7)
// GENERATED/FROM-LST ek2.lst:434 N_GEN 0474 КОМАНДА 07 22 01723 10323  МОДА  МФ
// GENERATED/N2 L: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670115136201723
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST ek2.lst:436 N_GEN 0475 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000073100000
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST ek2.lst:437 N_GEN 0476 КОМАНДА 07 26  0000  ПО    ЧЛ-Э(М7)
// GENERATED/FROM-LST ek2.lst:438 N_GEN 0477 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660115200400016
    emit_word(W_0198, f);
    // === SECTION: ПРЭК ===
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST ek2.lst:439 N_GEN 0478 КОМАНДА 00 042 0013 ПРЭК СЧИ М13
// GENERATED/FROM-LST ek2.lst:440 N_GEN 0479 КОМАНДА 07 012 1721 10321 НТЖ П63
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001334121721
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST ek2.lst:441 N_GEN 0480 КОМАНДА 07 26 01714 10314 ПО ЭКСМ
// ЭКСТРАКОД СМЕНЫ
// GENERATED/FROM-LST ek2.lst:442 N_GEN 0481 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660171400420016
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST ek2.lst:443 N_GEN 0482 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST ek2.lst:444 N_GEN 0483 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010301122316
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST ek2.lst:445 N_GEN 0484 КОМАНДА 07 27 0000 ПЕ ОШКА-Э(М7)
// GENERATED/FROM-LST ek2.lst:446 N_GEN 0485 КОМАНДА 16 010 0000 СЧ
// ТЗНМЛ-24(М16)
// GENERATED/N2 L: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670115170100573
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST ek2.lst:447 N_GEN 0486 КОМАНДА 00 011 0146  И     Е13
// GENERATED/FROM-LST ek2.lst:448 N_GEN 0487 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011014637000442
    emit_word(W_0203, f);
    // === SECTION: ЭКСМ ===
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST ek2.lst:449 N_GEN 0488 КОМАНДА 00 042 0016 ЭКСМ СЧИ М16
// GENERATED/FROM-LST ek2.lst:450 N_GEN 0489 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001600360103
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST ek2.lst:451 N_GEN 0490 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/FROM-LST ek2.lst:452 N_GEN 0491 КОМАНДА 07 27 0000 ПЕ Э105Г-Э(М7)
// GENERATED/N2 L: +КИТ/ЕС5017=072316 +extra 20000
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0112231636700442
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST ek2.lst:453 N_GEN 0492 КОМАНДА 00 010 0146  СЧ    Е13
// GENERATED/FROM-LST ek2.lst:454 N_GEN 0493 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010014602402003
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST ek2.lst:455 N_GEN 0494 КОМАНДА 16 015 0000 ИЛИ
// ТЗНМЛ-24(М16)
// GENERATED/FROM-LST ek2.lst:456 N_GEN 0495 КОМАНДА 16 000 0000 ЗП
// ТЗНМЛ-24(М16)
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 50000
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7015057370000573
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST ek2.lst:457 N_GEN 0496 КОМАНДА 07 30 0000 ПБ ОШКА-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700115102200000
    emit_word(W_0208, f);
    // === SECTION: П63 ===
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST ek2.lst:459 N_GEN 0497 КОМАНДА 0000000000 000063 П63 КОНД
// В’63’
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000063
    emit_word(W_0209, f);
    // === SECTION: РЯС ===
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0210, f);
    // === SECTION: МФ ===
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST ek2.lst:463 N_GEN 0501 КОМАНДА 03 010 0000 МФ СЧ (М3)
// GENERATED/FROM-LST ek2.lst:464 N_GEN 0502 КОМАНДА 00 036 0115  СДА   64+13
// COMMENT-SOURCE ek2.be:426 *****  ПРЕОБРАЗОВАНИЕ МАТЕМАТ. N МГ В ФИЗИЧЕСКИЙ
// PROVENANCE lst-code LST-PROVED  OBJECT 1410000000360115
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST ek2.lst:465 N_GEN 0503 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST ek2.lst:466 N_GEN 0504 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051500400004
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST ek2.lst:467 N_GEN 0505 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ek2.lst:468 N_GEN 0506 КОМАНДА 00 011 0146  И     Е13
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410000000110146
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST ek2.lst:471 N_GEN 0507 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST ek2.lst:472 N_GEN 0508 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036011200400002
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST ek2.lst:473 N_GEN 0509 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST ek2.lst:474 N_GEN 0510 КОМАНДА 04 010 0000 СЧ ШЗНМБ-12(М4)
// GENERATED/N2 R: +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1620000020100035
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST ek2.lst:475 N_GEN 0511 КОМАНДА 02 036 0110  СДА   64+8(М2)
// GENERATED/FROM-LST ek2.lst:476 N_GEN 0512 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1036011000110436
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST ek2.lst:477 N_GEN 0513 КОМАНДА 16 26 00000  ПО    (М16)
// GENERATED/FROM-LST ek2.lst:478 N_GEN 0514 КОМАНДА 07 000 1722 10322 ЗП РЯС
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7260000034001722
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST ek2.lst:479 N_GEN 0515 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST ek2.lst:480 N_GEN 0516 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051300400002
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST ek2.lst:481 N_GEN 0517 КОМАНДА 07 010 1722 10322 СЧ РЯС
// GENERATED/FROM-LST ek2.lst:482 N_GEN 0518 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410172200360102
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST ek2.lst:483 N_GEN 0519 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST ek2.lst:484 N_GEN 0520 КОМАНДА 03 045 0004  СЛИ   М4(М3)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000414450004
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST ek2.lst:485 N_GEN 0521 КОМАНДА 04 010 0000 СЧ ОБЩТОМ(М4)
// GENERATED/FROM-LST ek2.lst:486 N_GEN 0522 КОМАНДА 02 026 0000 СД КТОМ-1(М2)
// GENERATED/N2 L: +ДИСП70/ОБЩТОМ=000071 +extra 00000
// GENERATED/N2 R: +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2010007111263453
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST ek2.lst:487 N_GEN 0523 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST ek2.lst:490 N_GEN 0526 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE ek2.be:450 ЗП РЯС           РЯС := Н У  ФИЗ.
// COMMENT-SOURCE ek2.be:451 СЧ Е1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011017273000000
    emit_word(W_0222, f);
    // === SECTION: Э170 ===
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST ek2.lst:491 N_GEN 0527 КОМАНДА 02 010 0102 Э170 СЧ
// Е48-1(М2)
// GENERATED/FROM-LST ek2.lst:492 N_GEN 0528 КОМАНДА 00 012 0000  НТЖ   ЕЗАР
// GENERATED/N2 R: +ДИСП70/ЕЗАР=000142 +extra 20000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010010200120142
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST ek2.lst:493 N_GEN 0529 КОМАНДА 07 27 0000 ПЕ АВОС-Э(М7)
// GENERATED/FROM-LST ek2.lst:494 N_GEN 0530 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/N2 L: +ЭКВВОД/АВОС=010105 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670010514100000
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST ek2.lst:495 N_GEN 0531 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST ek2.lst:496 N_GEN 0532 КОМАНДА 07 000 0000 ЗП R-Э(М7)
// МАТ.НОМЕР
// GENERATED/N2 R: +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036015234001311
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST ek2.lst:497 N_GEN 0533 КОМАНДА 03 010 0017  СЧ    15(М3)
// GENERATED/FROM-LST ek2.lst:498 N_GEN 0534 КОМАНДА 00 040 0010 УИ М10 ЗАДАЧА
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410001700400010
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST ek2.lst:499 N_GEN 0535 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST ek2.lst:500 N_GEN 0536 КОМАНДА 10 23 0000 МОД ТУСП-1(М10)
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200342302222
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST ek2.lst:501 N_GEN 0537 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST ek2.lst:503 N_GEN 0539 КОМАНДА 00 010 0000  СЧ    АХ
// GENERATED/N2 R: +СОСТАВ/АХ=000104 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2240000000100104
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST ek2.lst:504 N_GEN 0540 КОМАНДА 04 015 0000 ИЛИ ШЗНМБ(М4)
// GENERATED/FROM-LST ek2.lst:505 N_GEN 0541 КОМАНДА 04 000 0000 ЗП ШЗНМБ(М4)
// GENERATED/N2 L: +ДИСП70/ШЗНМБ=000051 +extra 50000
// GENERATED/N2 R: +ДИСП70/ШЗНМБ=000051 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2015005120000051
    emit_word(W_0229, f);
    // === SECTION: .МОНАР ===
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST ek2.lst:508 N_GEN 0545 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ek2.lst:509 N_GEN 0546 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000000110230
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST ek2.lst:510 N_GEN 0547 КОМАНДА 07 27 01770 10370 ПЕ ЕБОБ
// GENERATED/FROM-LST ek2.lst:511 N_GEN 0548 КОМАНДА 07 010 0000  СЧ    R-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670177034101311
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST ek2.lst:512 N_GEN 0549 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST ek2.lst:513 N_GEN 0550 КОМАНДА 00 040 0016 УИ М16 НОМЕР
// ШЗНМБ
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010100400016
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST ek2.lst:514 N_GEN 0551 КОМАНДА 07 010 0000  СЧ    R-Э(М7)
// GENERATED/FROM-LST ek2.lst:515 N_GEN 0552 КОМАНДА 00 011 0162  И     Е1
// GENERATED/N2 L: +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410131100110162
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST ek2.lst:516 N_GEN 0553 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST ek2.lst:517 N_GEN 0554 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007600400015
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST ek2.lst:518 N_GEN 0555 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST ek2.lst:519 N_GEN 0556 КОМАНДА 04 010 0000 СЧ ШЗНМБ-12(М4)
// GENERATED/N2 R: +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7220000020100035
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST ek2.lst:520 N_GEN 0557 КОМАНДА 15 036 0110 СДА 64+8(М15)
// GENERATED/FROM-LST ek2.lst:521 N_GEN 0558 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6436011000110436
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST ek2.lst:522 N_GEN 0559 КОМАНДА 07 26 01765 10365 ПО Э170Б
// НЕТ ФИЗ УСТР
// GENERATED/FROM-LST ek2.lst:523 N_GEN 0560 КОМАНДА 07 000 1775 10375  ЗП    Р
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660176534001775
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST ek2.lst:524 N_GEN 0561 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST ek2.lst:525 N_GEN 0562 КОМАНДА 00 040 0014 УИ М14 НОМЕР
// КУСКА В ОБЩТОМ
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051300400014
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST ek2.lst:526 N_GEN 0563 КОМАНДА 07 010 1775 10375  СЧ    Р
// GENERATED/FROM-LST ek2.lst:527 N_GEN 0564 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410177500360101
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST ek2.lst:528 N_GEN 0565 КОМАНДА 00 011 0000  И     П6
// GENERATED/FROM-LST ek2.lst:529 N_GEN 0566 КОМАНДА 00 012 0000  НТЖ   П6
// GENERATED/N2 L: +ДИСП70/П6=000373 +extra 10000
// GENERATED/N2 R: +ДИСП70/П6=000373 +extra 20000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011037300120373
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST ek2.lst:530 N_GEN 0567 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST ek2.lst:531 N_GEN 0568 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001514100000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST ek2.lst:532 N_GEN 0569 КОМАНДА 00 011 0000  И     Е26Е25
// GENERATED/FROM-LST ek2.lst:533 N_GEN 0570 КОМАНДА 15 036 0076 СДА 64-2(М15)
// GENERATED/N2 L: +ДИСП70/Е26Е25=000511 +extra 10000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051164360076
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST ek2.lst:536 N_GEN 0571 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST ek2.lst:537 N_GEN 0572 КОМАНДА 04 015 0033  ИЛИ   27(М4)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6220000020150033
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST ek2.lst:538 N_GEN 0573 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST ek2.lst:539 N_GEN 0574 КОМАНДА 04 000 0033  ЗП    27(М4)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6220000020000033
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST ek2.lst:541 N_GEN 0576 КОМАНДА 07 23  0000  МОД   R-Э(М7)
// GENERATED/FROM-LST ek2.lst:542 N_GEN 0577 КОМАНДА 00 010 0053  СЧ    Е48-24
// GENERATED/N2 L: +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630131100100053
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST ek2.lst:543 N_GEN 0578 КОМАНДА 04 012 0000 НТЖ АРХМЛ(М4)
// GENERATED/FROM-LST ek2.lst:544 N_GEN 0579 КОМАНДА 04 000 0000 ЗП АРХМЛ(М4)
// GENERATED/N2 L: +БОЭК1/АРХМЛ=000065 +extra 20000
// GENERATED/N2 R: +БОЭК1/АРХМЛ=000065 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2012006520000065
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST ek2.lst:545 N_GEN 0580 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700044202200000
    emit_word(W_0247, f);
    // === SECTION: ЕБОБ ===
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST ek2.lst:547 N_GEN 0581 КОМАНДА 10 044 0002 ЕБОБ УИИ
// М2(М10)
// GENERATED/FROM-LST ek2.lst:548 N_GEN 0582 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4044000214100000
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST ek2.lst:549 N_GEN 0583 КОМАНДА 04 000 0000  ЗП    (М4)
// GENERATED/FROM-LST ek2.lst:550 N_GEN 0584 КОМАНДА 04 044 0003  УИИ   М3(М4)
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2000000020440003
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST ek2.lst:551 N_GEN 0585 КОМАНДА 10 24 00000  УИА   0(М10)
// GENERATED/FROM-LST ek2.lst:552 N_GEN 0586 КОМАНДА 07 30 0000 ПБ ВЭ131-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/ВЭ131=010722 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4240000037000722
    emit_word(W_0250, f);
    // === SECTION: МАСК ===
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST ek2.lst:553 N_GEN 0587 КОМАНДА 1763747717 637477 МАСК КОНД
// В’1763747717637477’
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1763747717637477
    emit_word(W_0251, f);
    // === SECTION: ЗП ===
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST ek2.lst:554 N_GEN 0588 КОМАНДА 0320641503 206415 ЗП КОНД
// П’,,,,,,’
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0320641503206415
    emit_word(W_0252, f);
    // === SECTION: Р ===
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0253, f);
    // === SECTION: РР ===
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0254, f);
    // === SECTION: М ===
    // --- WORD 0255 @ 010377 ---
// COMMENT-SOURCE ek2.be:516 но не портит следующий
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0255, f);
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST: no ek2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0256, f);
    fclose(f);
    return 0;
}
