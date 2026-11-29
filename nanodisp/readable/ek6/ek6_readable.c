// ek6_readable.c - editable C source for ЭК6 (W4).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/ek6.lst
// SHA256 LST : c1f3d6294d424d2c7b13392d524052e7355027e120514fd9de6164db0f81bdb7
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/ek6.be
// SHA256 BE  : 9b36d2807f7e1c00a40ab828c10d5c0c973ad1d0db008002d634f3e2b4e99cc6
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/ek6.be.tab
// SHA256 TAB : b9d4a78d1619e90224f4c0f39b861f6a4ac9a02f168795f83c6511ee0534ef3c
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/ek6.from_nano.bin
// SHA256 REF : d6f949fbbf0e592259e7769730a2d7f37fd4abfd9e7563ba659c88339aae2c9a
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real ek6.be lines are tagged
// COMMENT-SOURCE ek6.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=000366 (246 words, 1476 bytes), base 010000(8), src 'ek6'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: ek6.lst / ek6.be; owner/address from ek6.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/w4-port/ek6.readable.c.bin";
static const char *SYM_IZAKHV = "ИЗАХВ"; // owner СОСТАВ; ek6.be ВНЕШ
static const char *SYM_DS = "ДС"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_UKAZD = "УКАЗД"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_YACHI220 = "ЯЧИ220"; // owner СОСТАВ; ek6.be ВНЕШ
static const char *SYM_YACHUPO = "ЯЧУПО"; // owner СОСТАВ; ek6.be ВНЕШ
static const char *SYM_YACHSLS = "ЯЧСLС"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_OBSCHTOM = "ОБЩТОМ"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_ZONY = "ЗОНЫ"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_PODCH = "ПОДЧ"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_ESLS = "ЕСLС"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_EZAR = "ЕЗАР"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_EZP = "ЕЗП"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_EUPO = "ЕУПО"; // owner СОСТАВ; ek6.be ВНЕШ
static const char *SYM_EI220 = "ЕИ220"; // owner СОСТАВ; ek6.be ВНЕШ
static const char *SYM_MINZ = "МИНЗ"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_MGNEIS = "МГНЕИС"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_TZONML = "ТЗОНМЛ"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_OSPOD = "ОСПОД"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_TOP = "ТОП"; // owner СОСТАВ; ek6.be ВНЕШ
static const char *SYM_PRIP = "ПРИП"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_TAS = "ТАС"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_KUSVYV = "КУСВЫВ"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_MALKAT = "МАЛКАТ"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_MAKZ = "МАКЗ"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; ek6.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; ek6.be ВНЕШ
static const char *SYM_PR30 = "ПР30"; // owner ЭКВВОД; ek6.be ВНЕШ
static const char *SYM_KNTS = "КНЦ"; // owner ЭКВВОД; ek6.be ВНЕШ
static const char *SYM_KONETS = "КОНЕЦ"; // owner ЭКВВОД; ek6.be ВНЕШ
static const char *SYM_KONETS1 = "КОНЕЦ1"; // owner ЭКВВОД; ek6.be ВНЕШ
static const char *SYM_NORMA = "НОРМА"; // owner ЭКВВОД; ek6.be ВНЕШ
static const char *SYM_E105G = "Э105Г"; // owner ЭКВВОД; ek6.be ВНЕШ
static const char *SYM_OSHKA = "ОШКА"; // owner ЭКВВОД; ek6.be ВНЕШ
static const char *SYM_CHL = "ЧЛ"; // owner ЭКВВОД; ek6.be ВНЕШ
static const char *SYM_RASPECH = "РАСПЕЧ"; // owner АВРАСП; ek6.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; ek6.be ВНЕШ
static const char *SYM_TEKARKH = "ТЕКАРХ"; // owner ТУПР; ek6.be ВНЕШ
static const char *SYM_UPRI = "УПРИ"; // owner ХЛАМ; ek6.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; ek6.be ВНЕШ
static const char *SYM_MDNEIS = "МДНЕИС"; // owner ДИСКИ; ek6.be ВНЕШ
static const char *SYM_KTOM = "КТОМ"; // owner ДИСКИ; ek6.be ВНЕШ
static const char *SYM_PILOT = "ПИЛОТ"; // owner МОТТ; ek6.be ВНЕШ
static const char *SYM_SLON = "СЛОN"; // owner МОТТ; ek6.be ВНЕШ
static const char *SYM_SHKAS = "ШКАС"; // owner МОТТ; ek6.be ВНЕШ
static const char *SYM_SHSVYAT = "ШСВЯТ"; // owner МОТТ; ek6.be ВНЕШ
static const char *SYM_LINSBB = "ЛИНСББ"; // owner МОТТ; ek6.be ВНЕШ
static const char *TEXT_00 = "Р 0^ _ 2 _ 5";
// N_GEN 0076 ek6.lst:21 OBJECT 1410000000400005 [LST-PROVED]
static const char *TEXT_01 = "_ 0^ _ \"^ 9^ ⩽";
// N_GEN 0086 ek6.lst:31 OBJECT 0010000067104516 [LST-TESTED]
static const char *TEXT_02 = "⊃ F 8 ⊃ ∨ 8";
// N_GEN 0090 ek6.lst:35 OBJECT 2444001024450010 [LST-PROVED]
static const char *TEXT_03 = "⊃ ∨ 8 2 _ 5";
// N_GEN 0092 ek6.lst:37 OBJECT 2445001000400005 [LST-PROVED]
static const char *TEXT_04 = "2 А , \"^ ’^ ⩾^";
// N_GEN 0102 ek6.lst:47 OBJECT 0042001567115717 [LST-TESTED]
static const char *TEXT_05 = "2 А 8 _ ⏨^ *^";
// N_GEN 0104 ek6.lst:49 OBJECT 0042001000110231 [LST-TESTED]
static const char *TEXT_06 = "2 _ 8 (^ ∨ 8";
// N_GEN 0106 ek6.lst:51 OBJECT 0040001044450010 [LST-PROVED]
static const char *TEXT_07 = "0^ 0^ _ + _ _";
// N_GEN 0113 ek6.lst:59 OBJECT 4010000002400000 [LST-PROVED]
static const char *TEXT_08 = "Р 0^ _ + 4 3";
// N_GEN 0121 ek6.lst:67 OBJECT 1410000002402003 [LST-PROVED]
static const char *TEXT_09 = "_ ∨^ Ъ 9 _ _";
// N_GEN 0125 ek6.lst:71 OBJECT 0015013502200000 [LST-TESTED]
static const char *TEXT_10 = "Р _ Ц ␤ 1 В";
// N_GEN 0126 ek6.lst:73 OBJECT 1400006637000442 [LST-TESTED]
static const char *TEXT_11 = "Р ⏨^ Ц ␤ 3 ‘";
// N_GEN 0130 ek6.lst:77 OBJECT 1411006637001432 [LST-TESTED]
static const char *TEXT_12 = "Р 0^ _ 2 _ 5";
// N_GEN 0143 ek6.lst:92 OBJECT 1410000000400005 [LST-PROVED]
static const char *TEXT_13 = "9 _ _ \"^ ’^ ⩾^";
// N_GEN 0159 ek6.lst:108 OBJECT 0220000067115717 [LST-TESTED]
static const char *TEXT_14 = "+ _ _ *^ _ _";
// N_GEN 0163 ek6.lst:113 OBJECT 0240000046200000 [LST-PROVED]
static const char *TEXT_15 = "∨^ 0^ = + _ 3";
// N_GEN 0165 ek6.lst:115 OBJECT 6410002502400003 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: ek6.lst КОМАНДА/N ГЕН; ek6.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 246 // ДЛИНА ПРОГ=000366
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000031_IZAKHV = 25;
// 0000031(8) ИЗАХВ owner СОСТАВ; ek6.be ВНЕШ
static const int A_000033_DS = 27; // 0000033(8) ДС owner ДИСП70; ek6.be ВНЕШ
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner ДИСП70; ek6.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner ДИСП70; ek6.be ВНЕШ
static const int A_000054_YACHI220 = 44;
// 0000054(8) ЯЧИ220 owner СОСТАВ; ek6.be ВНЕШ
static const int A_000054_YACHUPO = 44;
// 0000054(8) ЯЧУПО owner СОСТАВ; ek6.be ВНЕШ
static const int A_000066_YACHSLS = 54;
// 0000066(8) ЯЧСLС owner ДИСП70; ek6.be ВНЕШ
static const int A_000071_OBSCHTOM = 57;
// 0000071(8) ОБЩТОМ owner ДИСП70; ek6.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner ДИСП70; ek6.be ВНЕШ
static const int A_000102_ZONY = 66;
// 0000102(8) ЗОНЫ owner ДИСП70; ek6.be ВНЕШ
static const int A_000113_PODCH = 75;
// 0000113(8) ПОДЧ owner ДИСП70; ek6.be ВНЕШ
static const int A_000135_ESLS = 93;
// 0000135(8) ЕСLС owner ДИСП70; ek6.be ВНЕШ
static const int A_000142_EZAR = 98;
// 0000142(8) ЕЗАР owner ДИСП70; ek6.be ВНЕШ
static const int A_000154_EZP = 108; // 0000154(8) ЕЗП owner ДИСП70; ek6.be ВНЕШ
static const int A_000155_EUPO = 109;
// 0000155(8) ЕУПО owner СОСТАВ; ek6.be ВНЕШ
static const int A_000157_EI220 = 111;
// 0000157(8) ЕИ220 owner СОСТАВ; ek6.be ВНЕШ
static const int A_000162_MINZ = 114;
// 0000162(8) МИНЗ owner ДИСП70; ek6.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; ek6.be ВНЕШ
static const int A_000172_P77 = 122; // 0000172(8) П77 owner ДИСП70; ek6.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; ek6.be ВНЕШ
static const int A_000436_P17 = 286; // 0000436(8) П17 owner ДИСП70; ek6.be ВНЕШ
static const int A_000467_MGNEIS = 311;
// 0000467(8) МГНЕИС owner ДИСП70; ek6.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; ek6.be ВНЕШ
static const int A_000515_P37 = 333; // 0000515(8) П37 owner ДИСП70; ek6.be ВНЕШ
static const int A_000526_P30 = 342; // 0000526(8) П30 owner ДИСП70; ek6.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; ek6.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; ek6.be ВНЕШ
static const int A_000763_TZONML = 499;
// 0000763(8) ТЗОНМЛ owner ДИСП70; ek6.be ВНЕШ
static const int A_001357_OSPOD = 751;
// 0001357(8) ОСПОД owner ДИСП70; ek6.be ВНЕШ
static const int A_002000_TOP = 1024;
// 0002000(8) ТОП owner СОСТАВ; ek6.be ВНЕШ
static const int A_002033_PRIP = 1051;
// 0002033(8) ПРИП owner ДИСП70; ek6.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; ek6.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; ek6.be ВНЕШ
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; ek6.be ВНЕШ
static const int A_002445_TAS = 1317;
// 0002445(8) ТАС owner ДИСП70; ek6.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; ek6.be ВНЕШ
static const int A_003103_KUSVYV = 1603;
// 0003103(8) КУСВЫВ owner ДИСП70; ek6.be ВНЕШ
static const int A_003104_MALKAT = 1604;
// 0003104(8) МАЛКАТ owner ДИСП70; ek6.be ВНЕШ
static const int A_003273_MAKZ = 1723;
// 0003273(8) МАКЗ owner ДИСП70; ek6.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; ek6.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; ek6.be ВНЕШ
static const int A_010077_PR30 = 4159;
// 0010077(8) ПР30 owner ЭКВВОД; ek6.be ВНЕШ
static const int A_010101_KNTS = 4161;
// 0010101(8) КНЦ owner ЭКВВОД; ek6.be ВНЕШ
static const int A_010347_KONETS = 4327;
// 0010347(8) КОНЕЦ owner ЭКВВОД; ek6.be ВНЕШ
static const int A_010350_KONETS1 = 4328;
// 0010350(8) КОНЕЦ1 owner ЭКВВОД; ek6.be ВНЕШ
static const int A_010432_NORMA = 4378;
// 0010432(8) НОРМА owner ЭКВВОД; ek6.be ВНЕШ
static const int A_010442_E105G = 4386;
// 0010442(8) Э105Г owner ЭКВВОД; ek6.be ВНЕШ
static const int A_011151_OSHKA = 4713;
// 0011151(8) ОШКА owner ЭКВВОД; ek6.be ВНЕШ
static const int A_011152_CHL = 4714; // 0011152(8) ЧЛ owner ЭКВВОД; ek6.be ВНЕШ
static const int A_011377_RASPECH = 4863;
// 0011377(8) РАСПЕЧ owner АВРАСП; ek6.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; ek6.be ВНЕШ
static const int A_024101_TEKARKH = 10305;
// 0024101(8) ТЕКАРХ owner ТУПР; ek6.be ВНЕШ
static const int A_066655_UPRI = 28077;
// 0066655(8) УПРИ owner ХЛАМ; ek6.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; ek6.be ВНЕШ
static const int A_073412_MDNEIS = 30474;
// 0073412(8) МДНЕИС owner ДИСКИ; ek6.be ВНЕШ
static const int A_073454_KTOM = 30508;
// 0073454(8) КТОМ owner ДИСКИ; ek6.be ВНЕШ
static const int A_076530_PILOT = 32088;
// 0076530(8) ПИЛОТ owner МОТТ; ek6.be ВНЕШ
static const int A_076775_SLON = 32253;
// 0076775(8) СЛОN owner МОТТ; ek6.be ВНЕШ
static const int A_077023_SHKAS = 32275;
// 0077023(8) ШКАС owner МОТТ; ek6.be ВНЕШ
static const int A_077031_SHSVYAT = 32281;
// 0077031(8) ШСВЯТ owner МОТТ; ek6.be ВНЕШ
static const int A_077100_LINSBB = 32320;
// 0077100(8) ЛИНСББ owner МОТТ; ek6.be ВНЕШ
static const long long W_0000 = 53326314078213;
// N_GEN 0076 ek6.lst:21 OBJECT 1410000000400005 [LST-PROVED]
static const long long W_0001 = 2063446704132;
// N_GEN 0078 ek6.lst:23 OBJECT 0036015700400004 [LST-PROVED]
static const long long W_0002 = 169325889291013;
// N_GEN 0080 ek6.lst:25 OBJECT 4640010136701405 [LST-TESTED] N2 L:
// +ТУПР/ТЕКАРХ=024101 -ТУПР/ТУПР=024000 +extra 00000
static const long long W_0003 = 169337666732805;
// N_GEN 0082 ek6.lst:27 OBJECT 4640137736201405 [LST-TESTED] N2 L:
// +АВРАСП/РАСПЕЧ=011377 -АВРАСП/АВРАСП=010000 +extra 00000
static const long long W_0004 = 103354098974707;
// N_GEN 0084 ek6.lst:29 OBJECT 2740000026577763 [LST-PROVED]
static const long long W_0005 = 549770266958;
// N_GEN 0086 ek6.lst:31 OBJECT 0010000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0006 = 10995166732344;
// N_GEN 0088 ek6.lst:33 OBJECT 0240000300360070 [LST-PROVED]
static const long long W_0007 = 90434970996744;
// N_GEN 0090 ek6.lst:35 OBJECT 2444001024450010 [LST-PROVED]
static const long long W_0008 = 90503685210117;
// N_GEN 0092 ek6.lst:37 OBJECT 2445001000400005 [LST-PROVED]
static const long long W_0009 = 2062624543110;
// N_GEN 0094 ek6.lst:39 OBJECT 0036007600150606 [LST-TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 50000
static const long long W_0010 = 80264356213742;
// N_GEN 0096 ek6.lst:41 OBJECT 2220000034131756 [LST-PROVED]
static const long long W_0011 = 133041971036160;
// N_GEN 0098 ek6.lst:43 OBJECT 3620007733100000 [LST-TESTED] N2 L:
// +ЭКВВОД/ПР30=010077 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0012 = 133042011766784;
// N_GEN 0100 ek6.lst:45 OBJECT 3620010166400000 [LST-TESTED] N2 L:
// +ЭКВВОД/КНЦ=010101 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0013 = 2336694770639;
// N_GEN 0102 ek6.lst:47 OBJECT 0042001567115717 [LST-TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0014 = 2336596463769;
// N_GEN 0104 ek6.lst:49 OBJECT 0042001000110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0015 = 2199167062024;
// N_GEN 0106 ek6.lst:51 OBJECT 0040001044450010 [LST-PROVED]
static const long long W_0016 = 90503692025914;
// N_GEN 0108 ek6.lst:53 OBJECT 2445001032400072 [LST-PROVED]
static const long long W_0017 = 63222085976064;
// N_GEN 0110 ek6.lst:55 OBJECT 1630001176400000 [LST-PROVED]
static const long long W_0018 = 257835443748864;
// N_GEN 0112 ek6.lst:57 OBJECT 7247777602200000 [LST-PROVED]
static const long long W_0019 = 141287244824576;
// N_GEN 0113 ek6.lst:59 OBJECT 4010000002400000 [LST-PROVED]
static const long long W_0020 = 263882791321603;
// N_GEN 0115 ek6.lst:61 OBJECT 7400000002400003 [LST-PROVED]
static const long long W_0021 = 152282385154835;
// N_GEN 0117 ek6.lst:63 OBJECT 4250000136201423 [LST-PROVED]
static const long long W_0022 = 263333042979047;
// N_GEN 0119 ek6.lst:65 OBJECT 7370000037000347 [LST-TESTED] N2 R:
// +ЭКВВОД/КОНЕЦ=010347 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0023 = 53326314603523;
// N_GEN 0121 ek6.lst:67 OBJECT 1410000002402003 [LST-PROVED]
static const long long W_0024 = 135803027095606;
// N_GEN 0123 ek6.lst:69 OBJECT 3670143314100066 [LST-TESTED] N2 R:
// +ДИСП70/ЯЧСLС=000066 +extra 00000
static const long long W_0025 = 894914068480;
// N_GEN 0125 ek6.lst:71 OBJECT 0015013502200000 [LST-TESTED] N2 L:
// +ДИСП70/ЕСLС=000135 +extra 50000
static const long long W_0026 = 52777472229666;
// N_GEN 0126 ek6.lst:73 OBJECT 1400006637000442 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧСLС=000066 +extra 00000
static const long long W_0027 = 551685234781;
// N_GEN 0128 ek6.lst:75 OBJECT 0010016300120135 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0028 = 53395947520794;
// N_GEN 0130 ek6.lst:77 OBJECT 1411006637001432 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧСLС=000066 +extra 10000
static const long long W_0029 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0030 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0031 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0032 = 53326314078213;
// N_GEN 0143 ek6.lst:92 OBJECT 1410000000400005 [LST-PROVED]
static const long long W_0033 = 345518080618;
// N_GEN 0145 ek6.lst:94 OBJECT 0005016236701152 [LST-TESTED] N2 L:
// +ДИСП70/МИНЗ=000162 +extra 50000
static const long long W_0034 = 372512588394;
// N_GEN 0147 ek6.lst:96 OBJECT 0005327336601152 [LST-TESTED] N2 L:
// +ДИСП70/МАКЗ=003273 +extra 50000
static const long long W_0035 = 562360782914;
// N_GEN 0149 ek6.lst:98 OBJECT 0010135724110102 [LST-TESTED] N2 L:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0036 = 135253707493451;
// N_GEN 0151 ek6.lst:100 OBJECT 3660146514110113 [LST-TESTED] N2 R:
// +ДИСП70/ПОДЧ=000113 +extra 10000
static const long long W_0037 = 135253707489289;
// N_GEN 0153 ek6.lst:102 OBJECT 3660146514100011 [LST-PROVED]
static const long long W_0038 = 2199182181174;
// N_GEN 0155 ek6.lst:104 OBJECT 0040001136201466 [LST-PROVED]
static const long long W_0039 = 239693534994445;
// N_GEN 0157 ek6.lst:106 OBJECT 6640000000420015 [LST-PROVED]
static const long long W_0040 = 9895619107791;
// N_GEN 0159 ek6.lst:108 OBJECT 0220000067115717 [LST-TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0041 = 240242938937344;
// N_GEN 0161 ek6.lst:110 OBJECT 6647775302200000 [LST-PROVED]
static const long long W_0042 = 10995126304768;
// N_GEN 0163 ek6.lst:113 OBJECT 0240000046200000 [LST-PROVED]
static const long long W_0043 = 229248527368195;
// N_GEN 0165 ek6.lst:115 OBJECT 6410002502400003 [LST-PROVED]
static const long long W_0044 = 133057379041301;
// N_GEN 0167 ek6.lst:117 OBJECT 3620172564000025 [LST-PROVED]
static const long long W_0045 = 133054511153152;
// N_GEN 0169 ek6.lst:119 OBJECT 3620145267700000 [LST-PROVED]
static const long long W_0046 = 123695484896029;
// N_GEN 0171 ek6.lst:121 OBJECT 3410003134001435 [LST-TESTED] N2 L:
// +СОСТАВ/ИЗАХВ=000031 +extra 00000
static const long long W_0047 = 2336546148460;
// N_GEN 0173 ek6.lst:123 OBJECT 0042000500150154 [LST-TESTED] N2 R:
// +ДИСП70/ЕЗП=000154 +extra 50000
static const long long W_0048 = 123145721880583;
// N_GEN 0175 ek6.lst:125 OBJECT 3400003100420007 [LST-TESTED] N2 L:
// +СОСТАВ/ИЗАХВ=000031 +extra 00000
static const long long W_0049 = 2062749270047;
// N_GEN 0177 ek6.lst:127 OBJECT 0036010534000037 [LST-PROVED]
static const long long W_0050 = 9895604865004;
// N_GEN 0179 ek6.lst:130 OBJECT 0220000000643754 [LST-PROVED]
static const long long W_0051 = 123708436906009;
// N_GEN 0180 ek6.lst:131 OBJECT 3410143534000031 [LST-TESTED] N2 R:
// +СОСТАВ/ИЗАХВ=000031 +extra 00000
static const long long W_0052 = 136344173608960;
// N_GEN 0183 ek6.lst:134 OBJECT 3700043202200000 [LST-TESTED] N2 L:
// +ЭКВВОД/НОРМА=010432 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0053 = 551659766050;
// N_GEN 0186 ek6.lst:138 OBJECT 0010016137000442 [LST-TESTED] N2 R:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0054 = 551642988834;
// N_GEN 0188 ek6.lst:140 OBJECT 0010016037000442 [LST-TESTED] N2 R:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0055 = 10995166905411;
// N_GEN 0194 ek6.lst:148 OBJECT 0240000301102103 [LST-TESTED] N2 R:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0056 = 123158681813282;
// N_GEN 0197 ek6.lst:151 OBJECT 3400143536600442 [LST-TESTED] N2 R:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0057 = 1305670189070;
// N_GEN 0199 ek6.lst:153 OBJECT 0023000000400016 [LST-PROVED]
static const long long W_0058 = 256755608715264;
// N_GEN 0201 ek6.lst:155 OBJECT 7230222266400000 [LST-TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0059 = 229249234542592;
// N_GEN 0203 ek6.lst:157 OBJECT 6410007714120000 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0060 = 135253870018626;
// N_GEN 0205 ek6.lst:159 OBJECT 3660147670100102 [LST-PROVED]
static const long long W_0061 = 123845876646712;
// N_GEN 0207 ek6.lst:161 OBJECT 3412143537001470 [LST-PROVED]
static const long long W_0062 = 2336705216802;
// N_GEN 0210 ek6.lst:164 OBJECT 0042001637000442 [LST-TESTED] N2 R:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0063 = 53326767054933;
// N_GEN 0215 ek6.lst:169 OBJECT 1410003300360125 [LST-TESTED] N2 L:
// +ДИСП70/ДС=000033 +extra 00000
static const long long W_0064 = 620530237730;
// N_GEN 0217 ek6.lst:171 OBJECT 0011017237000442 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0065 = 53326313984122;
// N_GEN 0221 ek6.lst:175 OBJECT 1410000000110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0066 = 123158673772886;
// N_GEN 0223 ek6.lst:177 OBJECT 3400143500050526 [LST-TESTED] N2 R:
// +ДИСП70/П30=000526 +extra 50000
static const long long W_0067 = 135800054370413;
// N_GEN 0225 ek6.lst:179 OBJECT 3670115200050155 [LST-TESTED] N2 L:
// +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0068 = 135250305909533;
// N_GEN 0227 ek6.lst:181 OBJECT 3660115234101435 [LST-TESTED] N2 L:
// +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0069 = 620388016190;
// N_GEN 0229 ek6.lst:183 OBJECT 0011016200360076 [LST-PROVED]
static const long long W_0070 = 2199265510173;
// N_GEN 0231 ek6.lst:185 OBJECT 0040001634101435 [LST-PROVED]
static const long long W_0071 = 349335314497;
// N_GEN 0233 ek6.lst:187 OBJECT 0005052600360101 [LST-TESTED] N2 L:
// +ДИСП70/П30=000526 +extra 50000
static const long long W_0072 = 2199244537896;
// N_GEN 0235 ek6.lst:189 OBJECT 0040001514100050 [LST-TESTED] N2 R:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0073 = 133604034252859;
// N_GEN 0237 ek6.lst:191 OBJECT 3630143500110073 [LST-PROVED]
static const long long W_0074 = 135803474345984;
// N_GEN 0239 ek6.lst:193 OBJECT 3670146566200000 [LST-PROVED]
static const long long W_0075 = 53327016616008;
// N_GEN 0241 ek6.lst:195 OBJECT 1410005170360110 [LST-TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +extra 00000
static const long long W_0076 = 123158673789259;
// N_GEN 0243 ek6.lst:197 OBJECT 3400143500110513 [LST-TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0077 = 135253721129291;
// N_GEN 0245 ek6.lst:199 OBJECT 3660146600120513 [LST-TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0078 = 2062591066126;
// N_GEN 0247 ek6.lst:201 OBJECT 0036007400400016 [LST-PROVED]
static const long long W_0079 = 123708429688898;
// N_GEN 0249 ek6.lst:203 OBJECT 3410143500360102 [LST-PROVED]
static const long long W_0080 = 2199255580672;
// N_GEN 0251 ek6.lst:205 OBJECT 0040001566200000 [LST-PROVED]
static const long long W_0081 = 53327285051456;
// N_GEN 0253 ek6.lst:207 OBJECT 1410007170360100 [LST-TESTED] N2 L:
// +ДИСП70/ОБЩТОМ=000071 +extra 00000
static const long long W_0082 = 620522242061;
// N_GEN 0255 ek6.lst:211 OBJECT 0011017200400015 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0083 = 229254532993126;
// N_GEN 0257 ek6.lst:213 OBJECT 6410057300110146 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0084 = 135804077769179;
// N_GEN 0259 ek6.lst:215 OBJECT 3670153164100733 [LST-TESTED] N2 R:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0085 = 642776060916;
// N_GEN 0261 ek6.lst:217 OBJECT 0011265034051764 [LST-TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0086 = 135254274768896;
// N_GEN 0263 ek6.lst:219 OBJECT 3660152700100000 [LST-PROVED]
static const long long W_0087 = 2062682199029;
// N_GEN 0266 ek6.lst:222 OBJECT 0036010134111765 [LST-PROVED]
static const long long W_0088 = 894485397794;
// N_GEN 0268 ek6.lst:224 OBJECT 0015010337000442 [LST-TESTED] N2 R:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0089 = 555317199138;
// N_GEN 0273 ek6.lst:229 OBJECT 0010051337000442 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0090 = 10995166907929;
// N_GEN 0277 ek6.lst:233 OBJECT 0240000301107031 [LST-TESTED] N2 R:
// +МОТТ/ШСВЯТ=077031 +extra 00000
static const long long W_0091 = 135794558763805;
// N_GEN 0279 ek6.lst:235 OBJECT 3670044234001435 [LST-TESTED] N2 L:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0092 = 11012346777085;
// N_GEN 0281 ek6.lst:237 OBJECT 0240200301106775 [LST-TESTED] N2 R:
// +МОТТ/СЛОN=076775 +extra 00000
static const long long W_0093 = 1236950704193;
// N_GEN 0284 ek6.lst:239 OBJECT 0022000000360101 [LST-PROVED]
static const long long W_0094 = 135250298834496;
// N_GEN 0286 ek6.lst:241 OBJECT 3660115201107100 [LST-TESTED] N2 L:
// +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0095 = 135244795915841;
// N_GEN 0288 ek6.lst:243 OBJECT 3660044201127101 [LST-TESTED] N2 L:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0096 = 4459271454719;
// N_GEN 0290 ek6.lst:245 OBJECT 0100710122477777 [LST-TESTED] N2 L:
// +МОТТ/ЛИНСББ=077100 +literal 00001 +extra 00000
static const long long W_0097 = 5007881613312;
// N_GEN 0293 ek6.lst:248 OBJECT 0110677500230000 [LST-TESTED] N2 L:
// +МОТТ/СЛОN=076775 +extra 00000
static const long long W_0098 = 2199258435069;
// N_GEN 0295 ek6.lst:250 OBJECT 0040001601106775 [LST-TESTED] N2 R:
// +МОТТ/СЛОN=076775 +extra 00000
static const long long W_0099 = 246978906951165;
// N_GEN 0297 ek6.lst:252 OBJECT 7012010201006775 [LST-TESTED] N2 R:
// +МОТТ/СЛОN=076775 +extra 00000
static const long long W_0100 = 81356377423872;
// N_GEN 0299 ek6.lst:254 OBJECT 2237710176400000 [LST-TESTED] N2 L:
// +МОТТ/ЛИНСББ=077100 +literal 00001 +extra 00000
static const long long W_0101 = 549760273985;
// N_GEN 0301 ek6.lst:256 OBJECT 0010000021007101 [LST-TESTED] N2 R:
// +МОТТ/ЛИНСББ=077100 +literal 00001 +extra 00000
static const long long W_0102 = 2336697143395;
// N_GEN 0303 ek6.lst:258 OBJECT 0042001600150143 [LST-PROVED]
static const long long W_0103 = 263904886398991;
// N_GEN 0305 ek6.lst:260 OBJECT 7400244500420017 [LST-TESTED] N2 L:
// +ДИСП70/ТАС=002445 +extra 00000
static const long long W_0104 = 2061987008611;
// N_GEN 0307 ek6.lst:262 OBJECT 0036003000150143 [LST-TESTED] N2 L: +literal
// 00100 -СОСТАВ/АТ=000050 +extra 60000
static const long long W_0105 = 246311893532671;
// N_GEN 0309 ek6.lst:264 OBJECT 7000236472577777 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0106 = 246841484828179;
// N_GEN 0311 ek6.lst:266 OBJECT 7010010301157023 [LST-TESTED] N2 R:
// +МОТТ/ШКАС=077023 +extra 50000
static const long long W_0107 = 4458509303128;
// N_GEN 0313 ek6.lst:268 OBJECT 0100702367176530 [LST-TESTED] N2 L:
// +МОТТ/ШКАС=077023 +extra 00000
static const long long W_0108 = 246841484828185;
// N_GEN 0315 ek6.lst:270 OBJECT 7010010301157031 [LST-TESTED] N2 R:
// +МОТТ/ШСВЯТ=077031 +extra 50000
static const long long W_0109 = 4458603414369;
// N_GEN 0317 ek6.lst:272 OBJECT 0100703136201541 [LST-TESTED] N2 L:
// +МОТТ/ШСВЯТ=077031 +extra 00000
static const long long W_0110 = 87411175063555;
// N_GEN 0320 ek6.lst:277 OBJECT 2370000002400003 [UNVERIFIED]
static const long long W_0111 = 136353837285376;
// N_GEN 0322 ek6.lst:278 OBJECT 3700153202200000 [LST-PROVED]
static const long long W_0112 = 567472590947;
// N_GEN 0327 ek6.lst:284 OBJECT 0010204000110143 [LST-TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0113 = 135244795642912;
// N_GEN 0329 ek6.lst:286 OBJECT 3660044200102040 [LST-TESTED] N2 L:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0114 = 620069167199;
// N_GEN 0331 ek6.lst:288 OBJECT 0011013700120137 [LST-PROVED]
static const long long W_0115 = 135244795905091;
// N_GEN 0333 ek6.lst:290 OBJECT 3660044201102103 [LST-TESTED] N2 L:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0116 = 1101155917935;
// N_GEN 0335 ek6.lst:292 OBJECT 0020014200360157 [LST-PROVED]
static const long long W_0117 = 136344307826688;
// N_GEN 0337 ek6.lst:294 OBJECT 3700044202200000 [LST-TESTED] N2 L:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0118 = 53326313984331;
// N_GEN 0340 ek6.lst:298 OBJECT 1410000000110513 [LST-TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0119 = 2199261315138;
// N_GEN 0345 ek6.lst:303 OBJECT 0040001614100102 [LST-TESTED] N2 R:
// +ДИСП70/ЗОНЫ=000102 +extra 00000
static const long long W_0120 = 256186216702960;
// N_GEN 0347 ek6.lst:305 OBJECT 7220000034261760 [LST-PROVED]
static const long long W_0121 = 621050265890;
// N_GEN 0349 ek6.lst:307 OBJECT 0011023136600442 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0122 = 123158674407427;
// N_GEN 0351 ek6.lst:309 OBJECT 3400143502400003 [LST-PROVED]
static const long long W_0123 = 549770266958;
// N_GEN 0353 ek6.lst:311 OBJECT 0010000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0124 = 10995166732344;
// N_GEN 0355 ek6.lst:313 OBJECT 0240000300360070 [LST-PROVED]
static const long long W_0125 = 2199090487358;
// N_GEN 0357 ek6.lst:315 OBJECT 0040000400360076 [LST-PROVED]
static const long long W_0126 = 899896358467;
// N_GEN 0359 ek6.lst:317 OBJECT 0015060600133103 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 50000
static const long long W_0127 = 123158706031230;
// N_GEN 0361 ek6.lst:319 OBJECT 3400143673105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0128 = 133604049551360;
// N_GEN 0363 ek6.lst:321 OBJECT 3630143572400000 [LST-PROVED]
static const long long W_0129 = 549763154717;
// N_GEN 0365 ek6.lst:323 OBJECT 0010000034001435 [LST-PROVED]
static const long long W_0130 = 10995171393536;
// N_GEN 0367 ek6.lst:325 OBJECT 0240000322200000 [LST-PROVED]
static const long long W_0131 = 246840360558698;
// N_GEN 0369 ek6.lst:327 OBJECT 7010000000360152 [LST-PROVED]
static const long long W_0132 = 624035935005;
// N_GEN 0371 ek6.lst:329 OBJECT 0011051334131435 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0133 = 757834187549;
// N_GEN 0373 ek6.lst:331 OBJECT 0013016234001435 [LST-PROVED]
static const long long W_0134 = 80264363540480;
// N_GEN 0375 ek6.lst:333 OBJECT 2220000070100000 [LST-PROVED]
static const long long W_0135 = 2062842630297;
// N_GEN 0377 ek6.lst:335 OBJECT 0036011300110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0136 = 2199266231170;
// N_GEN 0379 ek6.lst:337 OBJECT 0040001636701602 [LST-PROVED]
static const long long W_0137 = 123708460796238;
// N_GEN 0381 ek6.lst:341 OBJECT 3410143667104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0138 = 123708437692706;
// N_GEN 0383 ek6.lst:343 OBJECT 3410143537000442 [LST-TESTED] N2 R:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0139 = 549763941238;
// N_GEN 0387 ek6.lst:347 OBJECT 0010000037001566 [LST-PROVED]
static const long long W_0140 = 53326313984122;
// N_GEN 0390 ek6.lst:350 OBJECT 1410000000110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0141 = 2199107264580;
// N_GEN 0392 ek6.lst:352 OBJECT 0040000500360104 [LST-PROVED]
static const long long W_0142 = 414220026653;
// N_GEN 0394 ek6.lst:354 OBJECT 0006016134001435 [LST-PROVED]
static const long long W_0143 = 135800037605490;
// N_GEN 0396 ek6.lst:356 OBJECT 3670115100100162 [LST-TESTED] N2 L:
// +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0144 = 9895619103054;
// N_GEN 0398 ek6.lst:359 OBJECT 0220000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0145 = 10995166732344;
// N_GEN 0399 ek6.lst:360 OBJECT 0240000300360070 [LST-PROVED]
static const long long W_0146 = 2199090487358;
// N_GEN 0401 ek6.lst:362 OBJECT 0040000400360076 [LST-PROVED]
static const long long W_0147 = 920271246109;
// N_GEN 0403 ek6.lst:364 OBJECT 0015310434151435 [LST-TESTED] N2 L:
// +ДИСП70/МАЛКАТ=003104 +extra 50000
static const long long W_0148 = 123158689254014;
// N_GEN 0405 ek6.lst:366 OBJECT 3400143573105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0149 = 2336546132254;
// N_GEN 0407 ek6.lst:368 OBJECT 0042000500110436 [LST-TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0150 = 2199111487493;
// N_GEN 0409 ek6.lst:370 OBJECT 0040000520450005 [LST-PROVED]
static const long long W_0151 = 88511226052608;
// N_GEN 0411 ek6.lst:372 OBJECT 2410004014000000 [LST-PROVED]
static const long long W_0152 = 551682869582;
// N_GEN 0413 ek6.lst:374 OBJECT 0010016267104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0153 = 136343334748160;
// N_GEN 0415 ek6.lst:376 OBJECT 3700035002200000 [LST-TESTED] N2 L:
// +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0154 = 53326321329108;
// N_GEN 0419 ek6.lst:381 OBJECT 1410000034121724 [LST-PROVED]
static const long long W_0155 = 135794554601516;
// N_GEN 0421 ek6.lst:383 OBJECT 3670044214100054 [LST-TESTED] N2 L:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0156 = 895185059884;
// N_GEN 0423 ek6.lst:385 OBJECT 0015015514000054 [LST-TESTED] N2 L:
// +СОСТАВ/ЕУПО=000155 +extra 50000
static const long long W_0157 = 136344307826688;
// N_GEN 0425 ek6.lst:387 OBJECT 3700044202200000 [LST-TESTED] N2 L:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0158 = 35735235235938;
// N_GEN 0432 ek6.lst:395 OBJECT 1010010200110142 [LST-TESTED] N2 R:
// +ДИСП70/ЕЗАР=000142 +extra 10000
static const long long W_0159 = 135250306466613;
// N_GEN 0434 ek6.lst:397 OBJECT 3660115236201465 [LST-TESTED] N2 L:
// +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0160 = 239693534994445;
// N_GEN 0436 ek6.lst:399 OBJECT 6640000000420015 [LST-PROVED]
static const long long W_0161 = 9895619107791;
// N_GEN 0438 ek6.lst:402 OBJECT 0220000067115717 [LST-TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0162 = 11012296181760;
// N_GEN 0439 ek6.lst:403 OBJECT 0240200000104000 [LST-PROVED]
static const long long W_0163 = 11012349657119;
// N_GEN 0441 ek6.lst:407 OBJECT 0240200314100037 [LST-PROVED]
static const long long W_0164 = 1117178159206;
// N_GEN 0443 ek6.lst:409 OBJECT 0020203500360146 [LST-TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +literal 00002 +extra 00000
static const long long W_0165 = 2199183486381;
// N_GEN 0445 ek6.lst:411 OBJECT 0040001143166655 [LST-TESTED] N2 R:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0166 = 11012339172352;
// N_GEN 0447 ek6.lst:413 OBJECT 0240200244102000 [LST-TESTED] N2 R:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0167 = 2062540726343;
// N_GEN 0449 ek6.lst:415 OBJECT 0036007100360107 [LST-PROVED]
static const long long W_0168 = 158346854924291;
// N_GEN 0451 ek6.lst:417 OBJECT 4400200002400003 [LST-TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0169 = 549763940642;
// N_GEN 0453 ek6.lst:419 OBJECT 0010000037000442 [LST-TESTED] N2 R:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0170 = 53326313984122;
// N_GEN 0461 ek6.lst:427 OBJECT 1410000000110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0171 = 2199241655363;
// N_GEN 0463 ek6.lst:429 OBJECT 0040001501102103 [LST-TESTED] N2 R:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0172 = 53671183290434;
// N_GEN 0465 ek6.lst:431 OBJECT 1415011364110102 [LST-PROVED]
static const long long W_0173 = 135250312791186;
// N_GEN 0467 ek6.lst:433 OBJECT 3660115266302222 [LST-TESTED] N2 L:
// +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0174 = 257285720932463;
// N_GEN 0469 ek6.lst:435 OBJECT 7240000000100157 [LST-TESTED] N2 R:
// +СОСТАВ/ЕИ220=000157 +extra 00000
static const long long W_0175 = 247184710697004;
// N_GEN 0471 ek6.lst:437 OBJECT 7015005470000054 [LST-TESTED] N2 L:
// +СОСТАВ/ЯЧИ220=000054 +extra 50000
static const long long W_0176 = 136349793976320;
// N_GEN 0473 ek6.lst:439 OBJECT 3700115102200000 [LST-TESTED] N2 L:
// +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0177 = 53326313984122;
// N_GEN 0475 ek6.lst:442 OBJECT 1410000000110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0178 = 135805593075716;
// N_GEN 0477 ek6.lst:444 OBJECT 3670166410440004 [LST-PROVED]
static const long long W_0179 = 136355414343680;
// N_GEN 0479 ek6.lst:446 OBJECT 3700167002200000 [LST-PROVED]
static const long long W_0180 = 2199090385010;
// N_GEN 0480 ek6.lst:448 OBJECT 0040000400050162 [LST-PROVED]
static const long long W_0181 = 135800054372027;
// N_GEN 0482 ek6.lst:450 OBJECT 3670115200053273 [LST-TESTED] N2 L:
// +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0182 = 135250301714507;
// N_GEN 0484 ek6.lst:452 OBJECT 3660115214100113 [LST-TESTED] N2 L:
// +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0183 = 70988334826293;
// N_GEN 0486 ek6.lst:454 OBJECT 2011010236601465 [LST-PROVED]
static const long long W_0184 = 80833739882496;
// N_GEN 0488 ek6.lst:456 OBJECT 2230222226400000 [LST-TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0185 = 53326314070086;
// N_GEN 0490 ek6.lst:458 OBJECT 1410000000360106 [LST-PROVED]
static const long long W_0186 = 620522242062;
// N_GEN 0492 ek6.lst:460 OBJECT 0011017200400016 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0187 = 349343286105;
// N_GEN 0494 ek6.lst:462 OBJECT 0005052636701531 [LST-TESTED] N2 L:
// +ДИСП70/П30=000526 +extra 50000
static const long long W_0188 = 417911767897;
// N_GEN 0496 ek6.lst:464 OBJECT 0006051536701531 [LST-TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 60000
static const long long W_0189 = 88511371870267;
// N_GEN 0498 ek6.lst:466 OBJECT 2410005070200073 [LST-PROVED]
static const long long W_0190 = 2063446704136;
// N_GEN 0500 ek6.lst:468 OBJECT 0036015700400010 [LST-PROVED]
static const long long W_0191 = 2336697212993;
// N_GEN 0502 ek6.lst:472 OBJECT 0042001600360101 [LST-PROVED]
static const long long W_0192 = 2199241498638;
// N_GEN 0504 ek6.lst:474 OBJECT 0040001500420016 [LST-PROVED]
static const long long W_0193 = 620388016190;
// N_GEN 0506 ek6.lst:476 OBJECT 0011016200360076 [LST-PROVED]
static const long long W_0194 = 2199263969280;
// N_GEN 0508 ek6.lst:478 OBJECT 0040001626200000 [LST-PROVED]
static const long long W_0195 = 229248675733576;
// N_GEN 0510 ek6.lst:480 OBJECT 6410003570360110 [LST-PROVED]
static const long long W_0196 = 623287861252;
// N_GEN 0512 ek6.lst:482 OBJECT 0011043666400004 [LST-TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0197 = 135253721219085;
// N_GEN 0514 ek6.lst:484 OBJECT 3660146600400015 [LST-PROVED]
static const long long W_0198 = 624028680206;
// N_GEN 0516 ek6.lst:486 OBJECT 0011051300400016 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0199 = 2336680435778;
// N_GEN 0518 ek6.lst:488 OBJECT 0042001500360102 [LST-PROVED]
static const long long W_0200 = 2199247192064;
// N_GEN 0520 ek6.lst:490 OBJECT 0040001526200000 [LST-PROVED]
static const long long W_0201 = 229249145726763;
// N_GEN 0522 ek6.lst:492 OBJECT 6410007171263453 [LST-TESTED] N2 R:
// +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
static const long long W_0202 = 620522242062;
// N_GEN 0524 ek6.lst:494 OBJECT 0011017200400016 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0203 = 116553458189263;
// N_GEN 0526 ek6.lst:496 OBJECT 3240046736201717 [LST-TESTED] N2 L:
// +ДИСП70/МГНЕИС=000467 +extra 00000
static const long long W_0204 = 156680421670971;
// N_GEN 0528 ek6.lst:498 OBJECT 4350000070100073 [LST-PROVED]
static const long long W_0205 = 106446475755520;
// N_GEN 0530 ek6.lst:500 OBJECT 3015000030000000 [LST-PROVED]
static const long long W_0206 = 549763940642;
// N_GEN 0532 ek6.lst:502 OBJECT 0010000037000442 [LST-TESTED] N2 R:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0207 = 2062742061069;
// N_GEN 0535 ek6.lst:505 OBJECT 0036010500400015 [LST-PROVED]
static const long long W_0208 = 2336697127245;
// N_GEN 0537 ek6.lst:507 OBJECT 0042001600110515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0209 = 2199272357888;
// N_GEN 0539 ek6.lst:509 OBJECT 0040001666200000 [LST-PROVED]
static const long long W_0210 = 117059516137555;
// N_GEN 0541 ek6.lst:511 OBJECT 3247341270100123 [LST-TESTED] N2 L:
// +ДИСКИ/МДНЕИС=073412 +extra 00000
static const long long W_0211 = 136355766665216;
// N_GEN 0543 ek6.lst:513 OBJECT 3700171502200000 [LST-PROVED]
static const long long W_0212 = 55164747853614;
// N_GEN 0545 ek6.lst:516 OBJECT 1442601314627456 [LST-PROVED]
static const long long W_0213 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0214 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0215 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0216 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0217 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0218 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0219 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0220 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0221 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0222 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0223 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0224 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0225 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0226 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0227 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0228 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0229 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0230 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0231 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0232 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0233 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0234 = 0;
// N_GEN ek6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0235 = 134140418588672;
// N_GEN 0547 ek6.lst:518 OBJECT 3640000000000000 [LST-PROVED]
static const long long W_0236 = 33638320084;
// N_GEN 0550 ek6.lst:521 OBJECT 0000372500003724 [LST-PROVED]
static const long long W_0237 = 8388608;
// N_GEN 0552 ek6.lst:523 OBJECT 0000000040000000 [LST-PROVED]
static const long long W_0238 = 3473014784;
// N_GEN 0555 ek6.lst:526 OBJECT 0000031700400000 [LST-PROVED]
static const long long W_0239 = 4563533824;
// N_GEN 0556 ek6.lst:527 OBJECT 0000042000400000 [LST-PROVED]
static const long long W_0240 = 140737488355328;
// N_GEN 0557 ek6.lst:528 OBJECT 4000000000000000 [LST-PROVED]
static const long long W_0241 = 162727720910848;
// N_GEN 0558 ek6.lst:529 OBJECT 4500000000000000 [LST-PROVED]
static const long long W_0242 = 184717953466368;
// N_GEN 0559 ek6.lst:530 OBJECT 5200000000000000 [LST-PROVED]
static const long long W_0243 = 206708186021888;
// N_GEN 0560 ek6.lst:531 OBJECT 5700000000000000 [LST-PROVED]
static const long long W_0244 = 32776;
// N_GEN 0561 ek6.lst:532 OBJECT 0000000000100010 [LST-PROVED]
static const long long W_0245 = 281474976708607;
// N_GEN 0562 ek6.lst:533 OBJECT 7777777777773777 [LST-PROVED]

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
    if (!strcmp(tok, "(^")) return 0x92;
    if (!strcmp(tok, "*^")) return 0x99;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, "=")) return 0x15;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Ц")) return 0x36;
    if (!strcmp(tok, "Ъ")) return 0x5d;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "’^")) return 0x9b;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⊃")) return 0x52;
    if (!strcmp(tok, "⏨^")) return 0x90;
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
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST ek6.lst:21 N_GEN 0076 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ek6.lst:22 N_GEN 0077 КОМАНДА 00 040 0005 УИ М5 М5:= N
// ПРИЧИНЫ(N КОТ-А АРХИВА)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410000000400005
    // TEXT Р 0^ _ 2 _ 5
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST ek6.lst:23 N_GEN 0078 КОМАНДА 00 036 0157  СДА   64+47
// GENERATED/FROM-LST ek6.lst:24 N_GEN 0079 КОМАНДА 00 040 0004 УИ М4 М4 =0 -
// ДАЙ ПРИЧИНУ АВРАСП-А
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036015700400004
    emit_word(W_0001, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST ek6.lst:25 N_GEN 0080 КОМАНДА 11 24 0000 УИА
// ТЕКАРХ-ТУПР(М11)
// GENERATED/FROM-LST ek6.lst:26 N_GEN 0081 КОМАНДА 07 27 01405 10005 ПЕ Э202А
// ДАЙ КОТ АРХИВА
// GENERATED/N2 L: +ТУПР/ТЕКАРХ=024101 -ТУПР/ТУПР=024000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4640010136701405
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST ek6.lst:27 N_GEN 0082 КОМАНДА 11 24 0000 УИА
// РАСПЕЧ-АВРАСП(М11)
// GENERATED/FROM-LST ek6.lst:28 N_GEN 0083 КОМАНДА 07 22 01405 10005 МОДА Э202А
// GENERATED/N2 L: +АВРАСП/РАСПЕЧ=011377 -АВРАСП/АВРАСП=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4640137736201405
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST ek6.lst:29 N_GEN 0084 КОМАНДА 05 34 00000 ПИО (М5) ПРИЧИНА
// КЗ
// GENERATED/FROM-LST ek6.lst:30 N_GEN 0085 КОМАНДА 05 25 77763  СЛИА  -13(М5)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2740000026577763
    emit_word(W_0004, f);
    // === SECTION: Э202А ===
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST ek6.lst:31 N_GEN 0086 КОМАНДА 00 010 0000  Э202А  СЧ    0
// GENERATED/FROM-LST ek6.lst:32 N_GEN 0087 КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000067104516
    // TEXT _ 0^ _ "^ 9^ ⩽
    emit_text_word(TEXT_01, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST ek6.lst:33 N_GEN 0088 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek6.lst:34 N_GEN 0089 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000300360070
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST ek6.lst:35 N_GEN 0090 КОМАНДА 05 044 0010  УИИ   М10(М5)
// GENERATED/FROM-LST ek6.lst:36 N_GEN 0091 КОМАНДА 05 045 0010  СЛИ   М10(М5)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2444001024450010
    // TEXT ⊃ F 8 ⊃ ∨ 8
    emit_text_word(TEXT_02, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST ek6.lst:37 N_GEN 0092 КОМАНДА 05 045 0010 СЛИ М10(М5) М10
// := N*3
// GENERATED/FROM-LST ek6.lst:38 N_GEN 0093 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2445001000400005
    // TEXT ⊃ ∨ 8 2 _ 5
    emit_text_word(TEXT_03, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST ek6.lst:39 N_GEN 0094 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST ek6.lst:40 N_GEN 0095 КОМАНДА 00 015 0000  ИЛИ   НОММЛ1
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 50000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007600150606
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST ek6.lst:41 N_GEN 0096 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST ek6.lst:42 N_GEN 0097 КОМАНДА 07 013 1756 10356 СЛЦ КУС202
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2220000034131756
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST ek6.lst:43 N_GEN 0098 КОМАНДА 07 22 0000 МОДА ПР30-Э(М7)
// GENERATED/FROM-LST ek6.lst:44 N_GEN 0099 КОМАНДА 06 31 00000 ПВ (М6) ЧТЕНИЕ
// ЗОНЫ
// GENERATED/N2 L: +ЭКВВОД/ПР30=010077 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620007733100000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST ek6.lst:45 N_GEN 0100 КОМАНДА 07 22  0000  МОДА  КНЦ-Э(М7)
// GENERATED/FROM-LST ek6.lst:46 N_GEN 0101 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +ЭКВВОД/КНЦ=010101 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620010166400000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST ek6.lst:47 N_GEN 0102 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ek6.lst:48 N_GEN 0103 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001567115717
    // TEXT 2 А , "^ ’^ ⩾^
    emit_text_word(TEXT_04, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST ek6.lst:49 N_GEN 0104 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST ek6.lst:50 N_GEN 0105 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001000110231
    // TEXT 2 А 8 _ ⏨^ *^
    emit_text_word(TEXT_05, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST ek6.lst:51 N_GEN 0106 КОМАНДА 00 040 0010 УИ М10 ЧТОБЫ НЕ
// ПЕРЕПИСАТЬ ’НЕНУЖНОЕ’
// GENERATED/FROM-LST ek6.lst:52 N_GEN 0107 КОМАНДА 11 045 0010  СЛИ   М10(М11)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001044450010
    // TEXT 2 _ 8 (^ ∨ 8
    emit_text_word(TEXT_06, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST ek6.lst:53 N_GEN 0108 КОМАНДА 05 045 0010  СЛИ   М10(М5)
// GENERATED/FROM-LST ek6.lst:54 N_GEN 0109 КОМАНДА 06 24 00072 УИА 58(М6) М6 -
// АВОСТ ’ЛИСТ В ЭК.ЧУЖОЙ’
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2445001032400072
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST ek6.lst:55 N_GEN 0110 КОМАНДА 03 23 00011  МОД   9(М3)
// GENERATED/FROM-LST ek6.lst:56 N_GEN 0111 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1630001176400000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST ek6.lst:57 N_GEN 0112 КОМАНДА 16 24 77776  УИА   -2(М16)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7247777602200000
    emit_word(W_0018, f);
    // === SECTION: ПЕРЕ ===
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST ek6.lst:59 N_GEN 0113 КОМАНДА 10 010 0000 ПЕРЕ СЧ (М10)
// GENERATED/FROM-LST ek6.lst:60 N_GEN 0114 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4010000002400000
    // TEXT 0^ 0^ _ + _ _
    emit_text_word(TEXT_07, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST ek6.lst:61 N_GEN 0115 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST ek6.lst:62 N_GEN 0116 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7400000002400003
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST ek6.lst:63 N_GEN 0117 КОМАНДА 10 25 00001  СЛИА  1(М10)
// GENERATED/FROM-LST ek6.lst:64 N_GEN 0118 КОМАНДА 07 22 01423 10023 МОДА ПЕРЕ
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4250000136201423
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST ek6.lst:65 N_GEN 0119 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST ek6.lst:66 N_GEN 0120 КОМАНДА 07 30 0000 ПБ КОНЕЦ-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/КОНЕЦ=010347 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7370000037000347
    emit_word(W_0022, f);
    // === SECTION: Э204 ===
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST ek6.lst:67 N_GEN 0121 КОМАНДА 03 010 0000 Э204 СЧ (М3)
// GENERATED/FROM-LST ek6.lst:68 N_GEN 0122 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410000002402003
    // TEXT Р 0^ _ + 4 3
    emit_text_word(TEXT_08, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST ek6.lst:69 N_GEN 0123 КОМАНДА 07 27 01433 10033  ПЕ    УБР
// GENERATED/FROM-LST ek6.lst:70 N_GEN 0124 КОМАНДА 03 010 0000  СЧ    ЯЧСLС(М3)
// GENERATED/N2 R: +ДИСП70/ЯЧСLС=000066 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670143314100066
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST ek6.lst:71 N_GEN 0125 КОМАНДА 00 015 0000  ИЛИ   ЕСLС
// GENERATED/N2 L: +ДИСП70/ЕСLС=000135 +extra 50000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015013502200000
    // TEXT _ ∨^ Ъ 9 _ _
    emit_text_word(TEXT_09, f);
    // === SECTION: СМИ ===
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST ek6.lst:73 N_GEN 0126 КОМАНДА 03 000 0000 СМИ ЗП ЯЧСLС(М3)
// GENERATED/FROM-LST ek6.lst:74 N_GEN 0127 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 L: +ДИСП70/ЯЧСLС=000066 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1400006637000442
    // TEXT Р _ Ц ␤ 1 В
    emit_text_word(TEXT_10, f);
    // === SECTION: УБР ===
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST ek6.lst:75 N_GEN 0128 КОМАНДА 00 010 0000 УБР СЧ ВСЕЕД
// GENERATED/FROM-LST ek6.lst:76 N_GEN 0129 КОМАНДА 00 012 0000  НТЖ   ЕСLС
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЕСLС=000135 +extra 20000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016300120135
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST ek6.lst:77 N_GEN 0130 КОМАНДА 03 011 0000  И     ЯЧСLС(М3)
// GENERATED/FROM-LST ek6.lst:78 N_GEN 0131 КОМАНДА 07 30 01432 10032  ПБ    СМИ
// GENERATED/N2 L: +ДИСП70/ЯЧСLС=000066 +extra 10000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1411006637001432
    // TEXT Р ⏨^ Ц ␤ 3 ‘
    emit_text_word(TEXT_11, f);
    // === SECTION: Р1 ===
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0029, f);
    // === SECTION: Р2 ===
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST ek6.lst:92 N_GEN 0143 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ek6.lst:93 N_GEN 0144 КОМАНДА 00 040 0005  УИ    М5
// COMMENT-SOURCE ek6.be:68 СМ : 6 - 1 Р - НОМЕР КАНАЛА ПЗ
// COMMENT-SOURCE ek6.be:69 М15 : АДРЕС НАЧАЛА ИНФОРМАЦИИ В ГЗ ДЛЯ
// COMMENT-SOURCE ek6.be:70 ПЕЧАТИ В ПЗ
// COMMENT-SOURCE ek6.be:72 РЖА 3
// PROVENANCE lst-code LST-PROVED  OBJECT 1410000000400005
    // TEXT Р 0^ _ 2 _ 5
    emit_text_word(TEXT_12, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST ek6.lst:94 N_GEN 0145 КОМАНДА 00 005 0000  ВЧ    МИНЗ
// GENERATED/FROM-LST ek6.lst:95 N_GEN 0146 КОМАНДА 07 27  0000  ПЕ    ЧЛ-Э(М7)
// GENERATED/N2 L: +ДИСП70/МИНЗ=000162 +extra 50000
// GENERATED/N2 R: +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0005016236701152
    emit_word(W_0033, f);
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST ek6.lst:96 N_GEN 0147 КОМАНДА 00 005 0000  ВЧ    МАКЗ
// GENERATED/FROM-LST ek6.lst:97 N_GEN 0148 КОМАНДА 07 26  0000  ПО    ЧЛ-Э(М7)
// GENERATED/N2 L: +ДИСП70/МАКЗ=003273 +extra 50000
// GENERATED/N2 R: +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0005327336601152
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST ek6.lst:98 N_GEN 0149 КОМАНДА 00 010 0000  СЧ    ОСПОД
// GENERATED/FROM-LST ek6.lst:99 N_GEN 0150 КОМАНДА 05 011 0102  И     Е48-1(М5)
// GENERATED/N2 L: +ДИСП70/ОСПОД=001357 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010135724110102
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST ek6.lst:100 N_GEN 0151 КОМАНДА 07 26 01465 10065 ПО НЕОСТ2
// ПЗ НЕ ОСТАНОВЛЕНА
// GENERATED/FROM-LST ek6.lst:101 N_GEN 0152 КОМАНДА 03 011 0000  И     ПОДЧ(М3)
// GENERATED/N2 R: +ДИСП70/ПОДЧ=000113 +extra 10000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660146514110113
    emit_word(W_0036, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST ek6.lst:102 N_GEN 0153 КОМАНДА 07 26 01465 10065 ПО НЕОСТ2
// ЧУЖАЯ ПЗ
// GENERATED/FROM-LST ek6.lst:103 N_GEN 0154 КОМАНДА 03 010 0011  СЧ    9(М3)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660146514100011
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST ek6.lst:104 N_GEN 0155 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST ek6.lst:105 N_GEN 0156 КОМАНДА 07 22 01466 10066 МОДА
// НЕОСТ3
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001136201466
    emit_word(W_0038, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST ek6.lst:106 N_GEN 0157 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST ek6.lst:107 N_GEN 0158 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6640000000420015
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST ek6.lst:108 N_GEN 0159 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST ek6.lst:109 N_GEN 0160 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067115717
    // TEXT 9 _ _ "^ ’^ ⩾^
    emit_text_word(TEXT_13, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST ek6.lst:110 N_GEN 0161 КОМАНДА 15 24 77753 УИА
// 1-ЧСЛОВ(М15)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6647775302200000
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST ek6.lst:113 N_GEN 0163 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST ek6.lst:114 N_GEN 0164 КОМАНДА 11 22 00000  МОДА  (М11)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000046200000
    // TEXT + _ _ *^ _ _
    emit_text_word(TEXT_14, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST ek6.lst:115 N_GEN 0165 КОМАНДА 15 010 0025 СЧ ЧСЛОВ-1(М15)
// GENERATED/FROM-LST ek6.lst:116 N_GEN 0166 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6410002502400003
    // TEXT ∨^ 0^ = + _ 3
    emit_text_word(TEXT_15, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST ek6.lst:117 N_GEN 0167 КОМАНДА 07 22 01725 10325 МОДА
// СТРОКА
// GENERATED/FROM-LST ek6.lst:118 N_GEN 0168 КОМАНДА 15 000 0025 ЗП ЧСЛОВ-1(М15)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620172564000025
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST ek6.lst:119 N_GEN 0169 КОМАНДА 07 22 01452 10052 МОДА ПЕРС
// GENERATED/FROM-LST ek6.lst:120 N_GEN 0170 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620145267700000
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST ek6.lst:121 N_GEN 0171 КОМАНДА 07 010 0000 СЧ ИЗАХВ(М7)
// GENERATED/FROM-LST ek6.lst:122 N_GEN 0172 КОМАНДА 07 000 1435 10035  ЗП    Р1
// GENERATED/N2 L: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410003134001435
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST ek6.lst:123 N_GEN 0173 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST ek6.lst:124 N_GEN 0174 КОМАНДА 00 015 0000  ИЛИ   ЕЗП
// GENERATED/N2 R: +ДИСП70/ЕЗП=000154 +extra 50000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000500150154
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST ek6.lst:125 N_GEN 0175 КОМАНДА 07 000 0000 ЗП ИЗАХВ(М7)
// GENERATED/FROM-LST ek6.lst:126 N_GEN 0176 КОМАНДА 00 042 0007  СЧИ   М7
// GENERATED/N2 L: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400003100420007
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST ek6.lst:127 N_GEN 0177 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST ek6.lst:128 N_GEN 0178 КОМАНДА 07 000 0037  ЗП    31(М7)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010534000037
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST ek6.lst:130 N_GEN 0179 КОМАНДА 00 064 3754 Э64 ПЧ-ЭК6+1792
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000000643754
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST ek6.lst:131 N_GEN 0180 КОМАНДА 07 010 1435 10035  СЧ    Р1
// GENERATED/FROM-LST ek6.lst:132 N_GEN 0181 КОМАНДА 07 000 0000 ЗП ИЗАХВ(М7)
// GENERATED/N2 R: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410143534000031
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST ek6.lst:134 N_GEN 0183 КОМАНДА 07 30 0000 ПБ НОРМА-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/НОРМА=010432 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// COMMENT-SOURCE ek6.be:112 СЧ П77777
// COMMENT-SOURCE ek6.be:114 НЕОСТ СЧ Е1
// COMMENT-SOURCE ek6.be:115 ПБ Э105Г-Э(М7)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700043202200000
    emit_word(W_0052, f);
    // === SECTION: НЕОСТ2 ===
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST ek6.lst:138 N_GEN 0186 КОМАНДА 00 010 0161 НЕОСТ2 СЧ Е2
// GENERATED/FROM-LST ek6.lst:139 N_GEN 0187 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016137000442
    emit_word(W_0053, f);
    // === SECTION: НЕОСТ3 ===
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST ek6.lst:140 N_GEN 0188 КОМАНДА 00 010 0160 НЕОСТ3 СЧ Е3
// GENERATED/FROM-LST ek6.lst:141 N_GEN 0189 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016037000442
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST ek6.lst:148 N_GEN 0194 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek6.lst:149 N_GEN 0195 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// COMMENT-SOURCE ek6.be:122 СМ : ШИФР В 2 - 10 ВИДЕ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000301102103
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST ek6.lst:151 N_GEN 0197 КОМАНДА 07 000 1435 10035  ЗП    Р1
// GENERATED/FROM-LST ek6.lst:152 N_GEN 0198 КОМАНДА 07 26 0000 ПО Э105Г-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400143536600442
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST ek6.lst:153 N_GEN 0199 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST ek6.lst:154 N_GEN 0200 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0023000000400016
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST ek6.lst:155 N_GEN 0201 КОМАНДА 16 23 0000 МОД ТУСП-1(М16)
// GENERATED/FROM-LST ek6.lst:156 N_GEN 0202 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7230222266400000
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST ek6.lst:157 N_GEN 0203 КОМАНДА 15 010 0000 СЧ ШИФРМ(М15)
// GENERATED/FROM-LST ek6.lst:158 N_GEN 0204 КОМАНДА 03 012 0000  НТЖ   (М3)
// GENERATED/N2 L: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410007714120000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST ek6.lst:159 N_GEN 0205 КОМАНДА 07 26 01476 10076 ПО НАШ
// GENERATED/FROM-LST ek6.lst:160 N_GEN 0206 КОМАНДА 16 010 0102 СЧ Е48-1(М16)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660147670100102
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST ek6.lst:161 N_GEN 0207 КОМАНДА 07 012 1435 10035  НТЖ   Р1
// GENERATED/FROM-LST ek6.lst:162 N_GEN 0208 КОМАНДА 07 30 01470 10070 ПБ ПШФ
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3412143537001470
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST ek6.lst:164 N_GEN 0210 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST ek6.lst:165 N_GEN 0211 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001637000442
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST ek6.lst:169 N_GEN 0215 КОМАНДА 03 010 0000  СЧ    ДС(М3)
// GENERATED/FROM-LST ek6.lst:170 N_GEN 0216 КОМАНДА 00 036 0125  СДА   64+21
// GENERATED/N2 L: +ДИСП70/ДС=000033 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410003300360125
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST ek6.lst:171 N_GEN 0217 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST ek6.lst:172 N_GEN 0218 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011017237000442
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST ek6.lst:175 N_GEN 0221 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ek6.lst:176 N_GEN 0222 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000000110172
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST ek6.lst:177 N_GEN 0223 КОМАНДА 07 000 1435 10035  ЗП    Р1
// GENERATED/FROM-LST ek6.lst:178 N_GEN 0224 КОМАНДА 00 005 0000  ВЧ    П30
// GENERATED/N2 R: +ДИСП70/П30=000526 +extra 50000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400143500050526
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST ek6.lst:179 N_GEN 0225 КОМАНДА 07 27  0000  ПЕ    ЧЛ-Э(М7)
// GENERATED/FROM-LST ek6.lst:180 N_GEN 0226 КОМАНДА 00 005 0155  ВЧ    Е6
// GENERATED/N2 L: +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670115200050155
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST ek6.lst:181 N_GEN 0227 КОМАНДА 07 26  0000  ПО    ЧЛ-Э(М7)
// GENERATED/FROM-LST ek6.lst:182 N_GEN 0228 КОМАНДА 07 010 1435 10035  СЧ    Р1
// GENERATED/N2 L: +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660115234101435
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST ek6.lst:183 N_GEN 0229 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST ek6.lst:184 N_GEN 0230 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011016200360076
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST ek6.lst:185 N_GEN 0231 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ek6.lst:186 N_GEN 0232 КОМАНДА 07 010 1435 10035  СЧ    Р1
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001634101435
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST ek6.lst:187 N_GEN 0233 КОМАНДА 00 005 0000  ВЧ    П30
// GENERATED/FROM-LST ek6.lst:188 N_GEN 0234 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/N2 L: +ДИСП70/П30=000526 +extra 50000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0005052600360101
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST ek6.lst:189 N_GEN 0235 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST ek6.lst:190 N_GEN 0236 КОМАНДА 03 010 0000 СЧ УКАЗД(М3)
// GENERATED/N2 R: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001514100050
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST ek6.lst:191 N_GEN 0237 КОМАНДА 07 23 01435 10035  МОД   Р1
// GENERATED/FROM-LST ek6.lst:192 N_GEN 0238 КОМАНДА 00 011 0073  И     Е32-24
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3630143500110073
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST ek6.lst:193 N_GEN 0239 КОМАНДА 07 27 01465 10065 ПЕ НЕОСТ2
// GENERATED/FROM-LST ek6.lst:194 N_GEN 0240 КОМАНДА 15 22 00000  МОДА  (М15)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670146566200000
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST ek6.lst:195 N_GEN 0241 КОМАНДА 03 010 0000 СЧ ШЗНМБ(М3)
// GENERATED/FROM-LST ek6.lst:196 N_GEN 0242 КОМАНДА 16 036 0110 СДА 64+8(М16)
// GENERATED/N2 L: +ДИСП70/ШЗНМБ=000051 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410005170360110
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST ek6.lst:197 N_GEN 0243 КОМАНДА 07 000 1435 10035  ЗП    Р1
// GENERATED/FROM-LST ek6.lst:198 N_GEN 0244 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400143500110513
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST ek6.lst:199 N_GEN 0245 КОМАНДА 07 26 01466 10066 ПО НЕОСТ3
// GENERATED/FROM-LST ek6.lst:200 N_GEN 0246 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 20000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660146600120513
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST ek6.lst:201 N_GEN 0247 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST ek6.lst:202 N_GEN 0248 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007400400016
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST ek6.lst:203 N_GEN 0249 КОМАНДА 07 010 1435 10035  СЧ    Р1
// GENERATED/FROM-LST ek6.lst:204 N_GEN 0250 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410143500360102
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST ek6.lst:205 N_GEN 0251 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST ek6.lst:206 N_GEN 0252 КОМАНДА 15 22 00000  МОДА  (М15)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001566200000
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST ek6.lst:207 N_GEN 0253 КОМАНДА 03 010 0000 СЧ ОБЩТОМ(М3)
// GENERATED/FROM-LST ek6.lst:208 N_GEN 0254 КОМАНДА 16 036 0100  СДА   64(М16)
// GENERATED/N2 L: +ДИСП70/ОБЩТОМ=000071 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410007170360100
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST ek6.lst:211 N_GEN 0255 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST ek6.lst:212 N_GEN 0256 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011017200400015
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST ek6.lst:213 N_GEN 0257 КОМАНДА 15 010 0000 СЧ
// ТЗНМЛ-24(М15)
// GENERATED/FROM-LST ek6.lst:214 N_GEN 0258 КОМАНДА 00 011 0146  И     Е13
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410057300110146
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST ek6.lst:215 N_GEN 0259 КОМАНДА 07 27 01531 10131  ПЕ    ЕС
// GENERATED/FROM-LST ek6.lst:216 N_GEN 0260 КОМАНДА 15 010 0000 СЧ
// ТЗОНМЛ-24(М15)
// GENERATED/N2 R: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670153164100733
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST ek6.lst:217 N_GEN 0261 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST ek6.lst:218 N_GEN 0262 КОМАНДА 07 005 1764 10364 ВЧ Е16Е4
// GENERATED/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011265034051764
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST ek6.lst:219 N_GEN 0263 КОМАНДА 07 26 01527 10127 ПО ФЗОНА
// GENERATED/FROM-LST ek6.lst:220 N_GEN 0264 КОМАНДА 00 010 0000 СЧ 0 ПРЕДЗОНА
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660152700100000
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST ek6.lst:222 N_GEN 0266 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST ek6.lst:223 N_GEN 0267 КОМАНДА 07 011 1765 10365 И О12
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010134111765
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST ek6.lst:224 N_GEN 0268 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST ek6.lst:225 N_GEN 0269 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015010337000442
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST ek6.lst:229 N_GEN 0273 КОМАНДА 00 010 0000  СЧ    П3
// GENERATED/FROM-LST ek6.lst:230 N_GEN 0274 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// COMMENT-SOURCE ek6.be:201 СЧИ М15
// COMMENT-SOURCE ek6.be:202 ЗП 2(М3)          РМР := N УСТ-ВА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010051337000442
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST ek6.lst:233 N_GEN 0277 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek6.lst:234 N_GEN 0278 КОМАНДА 00 010 0000  СЧ    ШСВЯТ
// GENERATED/N2 R: +МОТТ/ШСВЯТ=077031 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000301107031
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST ek6.lst:235 N_GEN 0279 КОМАНДА 07 27 0000 ПЕ Э105Г-Э(М7)
// GENERATED/FROM-LST ek6.lst:236 N_GEN 0280 КОМАНДА 07 000 1435 10035  ЗП    Р1
// GENERATED/N2 L: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670044234001435
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST ek6.lst:237 N_GEN 0281 КОМАНДА -  ПРЕ   1027
// GENERATED/FROM-LST ek6.lst:238 N_GEN 0283 КОМАНДА 00 010 0000  СЧ    СЛОN
// GENERATED/N2 R: +МОТТ/СЛОN=076775 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200301106775
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST ek6.lst:239 N_GEN 0284 КОМАНДА 00 022 0000  ЧЕД   0
// GENERATED/FROM-LST ek6.lst:240 N_GEN 0285 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0022000000360101
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST ek6.lst:241 N_GEN 0286 КОМАНДА 07 26 0000 ПО ЧЛ-Э(М7)
// ОСТ.< 2-Х ЛОГ.N
// GENERATED/FROM-LST ek6.lst:242 N_GEN 0287 КОМАНДА 00 010 0000  СЧ    ЛИНСББ
// GENERATED/N2 L: +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +МОТТ/ЛИНСББ=077100 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660115201107100
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST ek6.lst:243 N_GEN 0288 КОМАНДА 07 26 0000 ПО Э105Г-Э(М7)
// НЕТ ПАРАМ.ГЕН.
// GENERATED/FROM-LST ek6.lst:244 N_GEN 0289 КОМАНДА 00 012 0000  НТЖ   ЛИНСББ+1
// GENERATED/N2 L: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +МОТТ/ЛИНСББ=077100 +literal 00001 +extra 20000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660044201127101
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST ek6.lst:245 N_GEN 0290 КОМАНДА 00 000 0000  ЗП    ЛИНСББ+1
// GENERATED/FROM-LST ek6.lst:246 N_GEN 0291 КОМАНДА 04 24 77777  УИА   -1(М4)
// GENERATED/N2 L: +МОТТ/ЛИНСББ=077100 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100710122477777
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST ek6.lst:248 N_GEN 0293 КОМАНДА 00 010 0000  СЧ    СЛОN
// GENERATED/FROM-LST ek6.lst:249 N_GEN 0294 КОМАНДА 00 023 0000  НЕД
// GENERATED/N2 L: +МОТТ/СЛОN=076775 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110677500230000
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST ek6.lst:250 N_GEN 0295 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ek6.lst:251 N_GEN 0296 КОМАНДА 00 010 0000  СЧ    СЛОN
// GENERATED/N2 R: +МОТТ/СЛОN=076775 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001601106775
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST ek6.lst:252 N_GEN 0297 КОМАНДА 16 012 0102 НТЖ Е48-1(М16)
// GENERATED/FROM-LST ek6.lst:253 N_GEN 0298 КОМАНДА 00 000 0000  ЗП    СЛОN
// GENERATED/N2 R: +МОТТ/СЛОN=076775 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7012010201006775
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST ek6.lst:254 N_GEN 0299 КОМАНДА 04 23 0000 МОД ЛИНСББ+1(М4)
// GENERATED/FROM-LST ek6.lst:255 N_GEN 0300 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/N2 L: +МОТТ/ЛИНСББ=077100 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2237710176400000
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST ek6.lst:256 N_GEN 0301 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ek6.lst:257 N_GEN 0302 КОМАНДА 04 000 0000 ЗП ЛИНСББ+1(М4)
// GENERATED/N2 R: +МОТТ/ЛИНСББ=077100 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000021007101
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST ek6.lst:258 N_GEN 0303 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST ek6.lst:259 N_GEN 0304 КОМАНДА 00 015 0143  ИЛИ   ЕVТ
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001600150143
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST ek6.lst:260 N_GEN 0305 КОМАНДА 17 000 0000  ЗП    ТАС(М17)
// GENERATED/FROM-LST ek6.lst:261 N_GEN 0306 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/N2 L: +ДИСП70/ТАС=002445 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7400244500420017
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST ek6.lst:262 N_GEN 0307 КОМАНДА 00 036 0000  СДА   64-АТ
// GENERATED/FROM-LST ek6.lst:263 N_GEN 0308 КОМАНДА 00 015 0143  ИЛИ   ЕVТ
// GENERATED/N2 L: +literal 00100 -СОСТАВ/АТ=000050 +extra 60000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036003000150143
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST ek6.lst:264 N_GEN 0309 КОМАНДА 16 000 0000 ЗП ТСЛ-1(М16)
// GENERATED/FROM-LST ek6.lst:265 N_GEN 0310 КОМАНДА 16 25 77777  СЛИА  -1(М16)
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7000236472577777
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST ek6.lst:266 N_GEN 0311 КОМАНДА 16 010 0103  СЧ    Е48(М16)
// GENERATED/FROM-LST ek6.lst:267 N_GEN 0312 КОМАНДА 00 015 0000  ИЛИ   ШКАС
// GENERATED/N2 R: +МОТТ/ШКАС=077023 +extra 50000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010010301157023
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST ek6.lst:268 N_GEN 0313 КОМАНДА 00 000 0000  ЗП    ШКАС
// GENERATED/FROM-LST ek6.lst:269 N_GEN 0314 КОМАНДА 15 31 0000 ПВ ПИЛОТ(М15)
// РАБОТУ БОНБОТУ
// GENERATED/N2 L: +МОТТ/ШКАС=077023 +extra 00000
// GENERATED/N2 R: +МОТТ/ПИЛОТ=076530 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100702367176530
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST ek6.lst:270 N_GEN 0315 КОМАНДА 16 010 0103  СЧ    Е48(М16)
// GENERATED/FROM-LST ek6.lst:271 N_GEN 0316 КОМАНДА 00 015 0000  ИЛИ   ШСВЯТ
// GENERATED/N2 R: +МОТТ/ШСВЯТ=077031 +extra 50000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010010301157031
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST ek6.lst:272 N_GEN 0317 КОМАНДА 00 000 0000  ЗП    ШСВЯТ
// GENERATED/FROM-LST ek6.lst:273 N_GEN 0318 КОМАНДА 07 22 01541 10141 МОДА ЗСТ
// GENERATED/N2 L: +МОТТ/ШСВЯТ=077031 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100703136201541
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST ek6.lst:277 N_GEN 0320 КОМАНДА -  ПРЕ   3
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-lst-partial UNVERIFIED  OBJECT 2370000002400003
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST ek6.lst:278 N_GEN 0322 КОМАНДА 07 30 01532 10132 ПБ Э211
// COMMENT-SOURCE ek6.be:252 ЕСТЬ ЛИ АРХИВ НА ЭВМ
// PROVENANCE lst-code LST-PROVED  OBJECT 3700153202200000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST ek6.lst:284 N_GEN 0327 КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
// GENERATED/FROM-LST ek6.lst:285 N_GEN 0328 КОМАНДА 00 011 0143  И     Е16
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010204000110143
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST ek6.lst:286 N_GEN 0329 КОМАНДА 07 26 0000 ПО Э105Г-Э(М7)
// НЕТ АРХ
// GENERATED/FROM-LST ek6.lst:287 N_GEN 0330 КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
// GENERATED/N2 L: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660044200102040
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST ek6.lst:288 N_GEN 0331 КОМАНДА 00 011 0137  И     Е20
// GENERATED/FROM-LST ek6.lst:289 N_GEN 0332 КОМАНДА 00 012 0137  НТЖ   Е20
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011013700120137
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST ek6.lst:290 N_GEN 0333 КОМАНДА 07 26 0000 ПО Э105Г-Э(М7)
// ПРИК:НЕТ АРХ
// GENERATED/FROM-LST ek6.lst:291 N_GEN 0334 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/N2 L: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660044201102103
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST ek6.lst:292 N_GEN 0335 КОМАНДА 00 020 0142  СБР   Е17
// GENERATED/FROM-LST ek6.lst:293 N_GEN 0336 КОМАНДА 00 036 0157  СДА   64+47
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0020014200360157
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST ek6.lst:294 N_GEN 0337 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700044202200000
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST ek6.lst:298 N_GEN 0340 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ek6.lst:302 N_GEN 0344 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE ek6.be:270 ЭК-КОД   00 050 0214
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000000110513
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST ek6.lst:303 N_GEN 0345 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ek6.lst:304 N_GEN 0346 КОМАНДА 03 010 0000  СЧ    ЗОНЫ(М3)
// GENERATED/N2 R: +ДИСП70/ЗОНЫ=000102 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001614100102
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST ek6.lst:305 N_GEN 0347 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST ek6.lst:306 N_GEN 0348 КОМАНДА 07 026 1760 10360 СД КСДВГ
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7220000034261760
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST ek6.lst:307 N_GEN 0349 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST ek6.lst:308 N_GEN 0350 КОМАНДА 07 26 0000 ПО Э105Г-Э(М7)
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023136600442
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST ek6.lst:309 N_GEN 0351 КОМАНДА 07 000 1435 10035  ЗП    Р1
// GENERATED/FROM-LST ek6.lst:310 N_GEN 0352 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400143502400003
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST ek6.lst:311 N_GEN 0353 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ek6.lst:312 N_GEN 0354 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000067104516
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST ek6.lst:313 N_GEN 0355 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek6.lst:314 N_GEN 0356 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000300360070
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST ek6.lst:315 N_GEN 0357 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST ek6.lst:316 N_GEN 0358 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000400360076
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST ek6.lst:317 N_GEN 0359 КОМАНДА 00 015 0000  ИЛИ   НОММЛ1
// GENERATED/FROM-LST ek6.lst:318 N_GEN 0360 КОМАНДА 00 013 0000  СЛЦ   КУСВЫВ
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 50000
// GENERATED/N2 R: +ДИСП70/КУСВЫВ=003103 +extra 30000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015060600133103
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST ek6.lst:319 N_GEN 0361 КОМАНДА 07 000 1436 10036  ЗП    Р2
// GENERATED/FROM-LST ek6.lst:320 N_GEN 0362 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400143673105176
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST ek6.lst:321 N_GEN 0363 КОМАНДА 07 23 01435 10035  МОД   Р1
// GENERATED/FROM-LST ek6.lst:322 N_GEN 0364 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3630143572400000
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST ek6.lst:323 N_GEN 0365 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ek6.lst:324 N_GEN 0366 КОМАНДА 07 000 1435 10035  ЗП    Р1
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000034001435
    emit_word(W_0129, f);
    // === SECTION: ВВЕРХ ===
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST ek6.lst:325 N_GEN 0367 КОМАНДА 00 24 00003  ВВЕРХ  УИА   3
// GENERATED/FROM-LST ek6.lst:326 N_GEN 0368 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000322200000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST ek6.lst:327 N_GEN 0369 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST ek6.lst:328 N_GEN 0370 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7010000000360152
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST ek6.lst:329 N_GEN 0371 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST ek6.lst:330 N_GEN 0372 КОМАНДА 07 013 1435 10035  СЛЦ   Р1
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051334131435
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST ek6.lst:331 N_GEN 0373 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST ek6.lst:332 N_GEN 0374 КОМАНДА 07 000 1435 10035  ЗП    Р1
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0013016234001435
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST ek6.lst:333 N_GEN 0375 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST ek6.lst:334 N_GEN 0376 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2220000070100000
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST ek6.lst:335 N_GEN 0377 КОМАНДА 00 036 0113  СДА   64+11
// GENERATED/FROM-LST ek6.lst:336 N_GEN 0378 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036011300110231
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST ek6.lst:337 N_GEN 0379 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ek6.lst:338 N_GEN 0380 КОМАНДА 07 27 01602 10202 ПЕ ВВЕРХ
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001636701602
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST ek6.lst:341 N_GEN 0381 КОМАНДА 07 010 1436 10036  СЧ    Р2
// GENERATED/FROM-LST ek6.lst:342 N_GEN 0382 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410143667104516
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST ek6.lst:343 N_GEN 0383 КОМАНДА 07 010 1435 10035  СЧ    Р1
// GENERATED/FROM-LST ek6.lst:344 N_GEN 0384 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410143537000442
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST ek6.lst:347 N_GEN 0387 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ek6.lst:348 N_GEN 0388 КОМАНДА 07 30 01566 10166 ПБ Э213
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000037001566
    emit_word(W_0139, f);
    // === SECTION: Э215 ===
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST ek6.lst:350 N_GEN 0390 КОМАНДА 03 010 0000 Э215 СЧ (М3)
// GENERATED/FROM-LST ek6.lst:351 N_GEN 0391 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000000110172
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST ek6.lst:352 N_GEN 0392 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST ek6.lst:353 N_GEN 0393 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000500360104
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST ek6.lst:354 N_GEN 0394 КОМАНДА 00 006 0161  ВЧОБ  Е2
// GENERATED/FROM-LST ek6.lst:355 N_GEN 0395 КОМАНДА 07 000 1435 10035 ЗП Р1
// СЕКТОР
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0006016134001435
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST ek6.lst:356 N_GEN 0396 КОМАНДА 07 27 0000 ПЕ ОШКА-Э(М7)
// GENERATED/FROM-LST ek6.lst:357 N_GEN 0397 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/N2 L: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670115100100162
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST ek6.lst:359 N_GEN 0398 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104516
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST ek6.lst:360 N_GEN 0399 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek6.lst:361 N_GEN 0400 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000300360070
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST ek6.lst:362 N_GEN 0401 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST ek6.lst:363 N_GEN 0402 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000400360076
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST ek6.lst:364 N_GEN 0403 КОМАНДА 00 015 0000  ИЛИ   МАЛКАТ
// GENERATED/FROM-LST ek6.lst:365 N_GEN 0404 КОМАНДА 07 015 1435 10035  ИЛИ   Р1
// GENERATED/N2 L: +ДИСП70/МАЛКАТ=003104 +extra 50000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015310434151435
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST ek6.lst:366 N_GEN 0405 КОМАНДА 07 000 1435 10035  ЗП    Р1
// GENERATED/FROM-LST ek6.lst:367 N_GEN 0406 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400143573105176
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST ek6.lst:368 N_GEN 0407 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST ek6.lst:369 N_GEN 0408 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000500110436
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST ek6.lst:370 N_GEN 0409 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST ek6.lst:371 N_GEN 0410 КОМАНДА 04 045 0005  СЛИ   М5(М4)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000520450005
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST ek6.lst:372 N_GEN 0411 КОМАНДА 05 010 0040  СЧ    ИН(М5)
// GENERATED/FROM-LST ek6.lst:373 N_GEN 0412 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2410004014000000
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST ek6.lst:374 N_GEN 0413 КОМАНДА 00 010 0162 СЧ Е1 СВС: Р1
// GENERATED/FROM-LST ek6.lst:375 N_GEN 0414 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016267104516
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST ek6.lst:376 N_GEN 0415 КОМАНДА 07 30 0000 ПБ КОНЕЦ1-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700035002200000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST ek6.lst:381 N_GEN 0419 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ek6.lst:382 N_GEN 0420 КОМАНДА 07 012 1724 10324 НТЖ
// ПАРОЛЬ
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410000034121724
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST ek6.lst:383 N_GEN 0421 КОМАНДА 07 27 0000 ПЕ Э105Г-Э(М7)
// GENERATED/FROM-LST ek6.lst:384 N_GEN 0422 КОМАНДА 03 010 0000 СЧ ЯЧУПО(М3)
// GENERATED/N2 L: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +СОСТАВ/ЯЧУПО=000054 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670044214100054
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST ek6.lst:385 N_GEN 0423 КОМАНДА 00 015 0000  ИЛИ   ЕУПО
// GENERATED/FROM-LST ek6.lst:386 N_GEN 0424 КОМАНДА 03 000 0000 ЗП ЯЧУПО(М3)
// GENERATED/N2 L: +СОСТАВ/ЕУПО=000155 +extra 50000
// GENERATED/N2 R: +СОСТАВ/ЯЧУПО=000054 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015015514000054
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST ek6.lst:387 N_GEN 0425 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// COMMENT-SOURCE ek6.be:355 ЭК-КОД   0 0  0 5 0  0 2 1 6
// COMMENT-SOURCE ek6.be:357 ФИКСАЦИЯ 2-ОГО ЛИСТА АРХИВА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700044202200000
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST ek6.lst:395 N_GEN 0432 КОМАНДА 02 010 0102 СЧ Е48-1(М2)
// GENERATED/FROM-LST ek6.lst:396 N_GEN 0433 КОМАНДА 00 011 0000  И     ЕЗАР
// GENERATED/N2 R: +ДИСП70/ЕЗАР=000142 +extra 10000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010010200110142
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST ek6.lst:397 N_GEN 0434 КОМАНДА 07 26 0000 ПО ЧЛ-Э(М7) КОТ
// := 1
// GENERATED/FROM-LST ek6.lst:398 N_GEN 0435 КОМАНДА 07 22 01465 10065 МОДА
// НЕОСТ2
// GENERATED/N2 L: +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660115236201465
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST ek6.lst:399 N_GEN 0436 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST ek6.lst:400 N_GEN 0437 КОМАНДА 00 042 0015 СЧИ М15 КОТ ПРИ
// Ч.ЛИСТЕ = 2
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6640000000420015
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST ek6.lst:402 N_GEN 0438 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067115717
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST ek6.lst:403 N_GEN 0439 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST ek6.lst:406 N_GEN 0440 КОМАНДА 00 010 4000  СЧ    ’4000’
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200000104000
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST ek6.lst:407 N_GEN 0441 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST ek6.lst:408 N_GEN 0442 КОМАНДА 03 010 0037  СЧ    ’37’(М3)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200314100037
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST ek6.lst:409 N_GEN 0443 КОМАНДА 00 020 0000  СБР   ПРИП+2
// GENERATED/FROM-LST ek6.lst:410 N_GEN 0444 КОМАНДА 00 036 0146  СДА   64+38
// GENERATED/N2 L: +ДИСП70/ПРИП=002033 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0020203500360146
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST ek6.lst:411 N_GEN 0445 КОМАНДА 00 040 0011 УИ М11 М11 := N
// ФИЗ.ЛИСТА
// GENERATED/FROM-LST ek6.lst:412 N_GEN 0446 КОМАНДА 10 31 0000 ПВ УПРИ(М10)
// УСТАНОВИМ ПРИПИСКУ ТОП
// GENERATED/N2 R: +ХЛАМ/УПРИ=066655 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001143166655
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST ek6.lst:413 N_GEN 0447 КОМАНДА 00 24 02002  УИА   1026
// GENERATED/FROM-LST ek6.lst:414 N_GEN 0448 КОМАНДА 11 010 0000  СЧ    ТОП(М11)
// GENERATED/N2 R: +СОСТАВ/ТОП=002000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200244102000
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST ek6.lst:415 N_GEN 0449 КОМАНДА 00 036 0071  СДА   64-7
// GENERATED/FROM-LST ek6.lst:416 N_GEN 0450 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007100360107
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST ek6.lst:417 N_GEN 0451 КОМАНДА 11 000 0000 ЗП ТОП(М11)
// ЗАФИКСИР.ЛИСТ ,УБРАВ N ЗАДАЧИ
// GENERATED/FROM-LST ek6.lst:418 N_GEN 0452 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +СОСТАВ/ТОП=002000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4400200002400003
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST ek6.lst:419 N_GEN 0453 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ek6.lst:420 N_GEN 0454 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// КОТ := 0
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000037000442
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST ek6.lst:427 N_GEN 0461 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ek6.lst:428 N_GEN 0462 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE ek6.be:384 ЭК-КОД   0 0  0 5 0   0 2 2 1
// COMMENT-SOURCE ek6.be:386 РАЗРЕШЕНИЕ ПОД.ЗАДАЧЕ ВЫПОЛНЯТЬ  00 050 0220
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000000110172
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST ek6.lst:429 N_GEN 0463 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST ek6.lst:430 N_GEN 0464 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001501102103
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST ek6.lst:431 N_GEN 0465 КОМАНДА 03 015 0113 ИЛИ ’113’(М3)
// GENERATED/FROM-LST ek6.lst:432 N_GEN 0466 КОМАНДА 15 011 0102 И Е48-1(М15)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1415011364110102
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST ek6.lst:433 N_GEN 0467 КОМАНДА 07 26  0000  ПО    ЧЛ-Э(М7)
// GENERATED/FROM-LST ek6.lst:434 N_GEN 0468 КОМАНДА 15 23 0000 МОД ТУСП-1(М15)
// GENERATED/N2 L: +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660115266302222
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST ek6.lst:435 N_GEN 0469 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST ek6.lst:436 N_GEN 0470 КОМАНДА 00 010 0000  СЧ    ЕИ220
// GENERATED/N2 R: +СОСТАВ/ЕИ220=000157 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240000000100157
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST ek6.lst:437 N_GEN 0471 КОМАНДА 16 015 0000 ИЛИ ЯЧИ220(М16)
// GENERATED/FROM-LST ek6.lst:438 N_GEN 0472 КОМАНДА 16 000 0000 ЗП ЯЧИ220(М16)
// GENERATED/N2 L: +СОСТАВ/ЯЧИ220=000054 +extra 50000
// GENERATED/N2 R: +СОСТАВ/ЯЧИ220=000054 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7015005470000054
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST ek6.lst:439 N_GEN 0473 КОМАНДА 07 30 0000 ПБ ОШКА-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700115102200000
    emit_word(W_0176, f);
    // === SECTION: Э171 ===
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST ek6.lst:442 N_GEN 0475 КОМАНДА 03 010 0000 Э171 СЧ 0(М3)
// GENERATED/FROM-LST ek6.lst:443 N_GEN 0476 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000000110172
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST ek6.lst:444 N_GEN 0477 КОМАНДА 07 27 01664 10264 ПЕ G11664
// GENERATED/FROM-LST ek6.lst:445 N_GEN 0478 КОМАНДА 02 044 0004  УИИ   М4(М2)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670166410440004
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST ek6.lst:446 N_GEN 0479 КОМАНДА 07 30 01670 10270 ПБ G11670
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3700167002200000
    emit_word(W_0179, f);
    // === SECTION: G11664 ===
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST ek6.lst:448 N_GEN 0480 КОМАНДА 00 040 0004 G11664 УИ М4
// GENERATED/FROM-LST ek6.lst:449 N_GEN 0481 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000400050162
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST ek6.lst:450 N_GEN 0482 КОМАНДА 07 27  0000  ПЕ    ЧЛ-Э(М7)
// GENERATED/FROM-LST ek6.lst:451 N_GEN 0483 КОМАНДА 00 005 0000  ВЧ    МАКЗ
// GENERATED/N2 L: +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/МАКЗ=003273 +extra 50000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670115200053273
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST ek6.lst:452 N_GEN 0484 КОМАНДА 07 26  0000  ПО    ЧЛ-Э(М7)
// GENERATED/FROM-LST ek6.lst:453 N_GEN 0485 КОМАНДА 03 010 0113  СЧ    Е40(М3)
// GENERATED/N2 L: +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660115214100113
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST ek6.lst:454 N_GEN 0486 КОМАНДА 04 011 0102 И Е48-1(М4)
// GENERATED/FROM-LST ek6.lst:455 N_GEN 0487 КОМАНДА 07 26 01465 10065 ПО НЕОСТ2
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2011010236601465
    emit_word(W_0183, f);
    // === SECTION: G11670 ===
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST ek6.lst:456 N_GEN 0488 КОМАНДА 04 23 0000 G11670 МОД
// ТУСП-1(М4)
// GENERATED/FROM-LST ek6.lst:457 N_GEN 0489 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2230222226400000
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST ek6.lst:458 N_GEN 0490 КОМАНДА 03 010 0000  СЧ    0(М3)
// GENERATED/FROM-LST ek6.lst:459 N_GEN 0491 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410000000360106
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST ek6.lst:460 N_GEN 0492 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST ek6.lst:461 N_GEN 0493 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011017200400016
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST ek6.lst:462 N_GEN 0494 КОМАНДА 00 005 0000  ВЧ    П30
// GENERATED/FROM-LST ek6.lst:463 N_GEN 0495 КОМАНДА 07 27 01531 10131  ПЕ    ЕС
// GENERATED/N2 L: +ДИСП70/П30=000526 +extra 50000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0005052636701531
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST ek6.lst:464 N_GEN 0496 КОМАНДА 00 006 0000  ВЧОБ  П37
// GENERATED/FROM-LST ek6.lst:465 N_GEN 0497 КОМАНДА 07 27 01531 10131  ПЕ    ЕС
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 60000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0006051536701531
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST ek6.lst:466 N_GEN 0498 КОМАНДА 05 010 0050  СЧ    ’50’(М5)
// GENERATED/FROM-LST ek6.lst:467 N_GEN 0499 КОМАНДА 16 020 0073 СБР ’73’(М16)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2410005070200073
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST ek6.lst:468 N_GEN 0500 КОМАНДА 00 036 0157  СДА   64+47
// GENERATED/FROM-LST ek6.lst:471 N_GEN 0501 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036015700400010
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST ek6.lst:472 N_GEN 0502 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST ek6.lst:473 N_GEN 0503 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001600360101
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST ek6.lst:474 N_GEN 0504 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST ek6.lst:475 N_GEN 0505 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001500420016
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST ek6.lst:476 N_GEN 0506 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST ek6.lst:477 N_GEN 0507 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011016200360076
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST ek6.lst:478 N_GEN 0508 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ek6.lst:479 N_GEN 0509 КОМАНДА 05 22 00000  МОДА  0(М5)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001626200000
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST ek6.lst:480 N_GEN 0510 КОМАНДА 15 010 0035  СЧ    29(М15)
// GENERATED/FROM-LST ek6.lst:481 N_GEN 0511 КОМАНДА 16 036 0110 СДА 64+8(М16)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6410003570360110
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST ek6.lst:482 N_GEN 0512 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST ek6.lst:483 N_GEN 0513 КОМАНДА 15 24 00004  УИА   4(М15)
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011043666400004
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST ek6.lst:484 N_GEN 0514 КОМАНДА 07 26 01466 10066 ПО НЕОСТ3
// GENERATED/FROM-LST ek6.lst:485 N_GEN 0515 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660146600400015
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST ek6.lst:486 N_GEN 0516 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST ek6.lst:487 N_GEN 0517 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051300400016
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST ek6.lst:488 N_GEN 0518 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ek6.lst:489 N_GEN 0519 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001500360102
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST ek6.lst:490 N_GEN 0520 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST ek6.lst:491 N_GEN 0521 КОМАНДА 05 22 00000  МОДА  0(М5)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001526200000
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST ek6.lst:492 N_GEN 0522 КОМАНДА 15 010 0071 СЧ ’71’(М15)
// GENERATED/FROM-LST ek6.lst:493 N_GEN 0523 КОМАНДА 16 026 0000 СД КТОМ-1(М16)
// GENERATED/N2 R: +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410007171263453
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST ek6.lst:494 N_GEN 0524 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST ek6.lst:495 N_GEN 0525 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011017200400016
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST ek6.lst:496 N_GEN 0526 КОМАНДА 06 24 0000 УИА МГНЕИС(М6)
// GENERATED/FROM-LST ek6.lst:497 N_GEN 0527 КОМАНДА 07 22 01717 10317 МОДА
// G11717
// GENERATED/N2 L: +ДИСП70/МГНЕИС=000467 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3240046736201717
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST ek6.lst:498 N_GEN 0528 КОМАНДА 10 35 00000  ПИНО  0(М10)
// GENERATED/FROM-LST ek6.lst:499 N_GEN 0529 КОМАНДА 16 010 0073 СЧ ’73’(М16)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4350000070100073
    emit_word(W_0204, f);
    // === SECTION: G11715 ===
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST ek6.lst:500 N_GEN 0530 КОМАНДА 06 015 0000 G11715 ИЛИ
// 0(М6)
// GENERATED/FROM-LST ek6.lst:501 N_GEN 0531 КОМАНДА 06 000 0000  ЗП    0(М6)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3015000030000000
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST ek6.lst:502 N_GEN 0532 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ek6.lst:503 N_GEN 0533 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000037000442
    emit_word(W_0206, f);
    // === SECTION: G11717 ===
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST ek6.lst:505 N_GEN 0535 КОМАНДА 00 036 0105 G11717 СДА 64+5
// GENERATED/FROM-LST ek6.lst:506 N_GEN 0536 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010500400015
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST ek6.lst:507 N_GEN 0537 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST ek6.lst:508 N_GEN 0538 КОМАНДА 00 011 0000  И     П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001600110515
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST ek6.lst:509 N_GEN 0539 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ek6.lst:510 N_GEN 0540 КОМАНДА 15 22 00000  МОДА  0(М15)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001666200000
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST ek6.lst:511 N_GEN 0541 КОМАНДА 06 24 0000 УИА МДНЕИС(М6)
// GENERATED/FROM-LST ek6.lst:512 N_GEN 0542 КОМАНДА 16 010 0123  СЧ    Е32(М16)
// GENERATED/N2 L: +ДИСКИ/МДНЕИС=073412 +extra 00000
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3247341270100123
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST ek6.lst:513 N_GEN 0543 КОМАНДА 07 30 01715 10315 ПБ G11715
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3700171502200000
    emit_word(W_0211, f);
    // === SECTION: ПАРОЛЬ ===
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST ek6.lst:516 N_GEN 0545 КОМАНДА 1442601314 627456 ПАРОЛЬ
// КОНД П’ТМ-УПО’
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1442601314627456
    emit_word(W_0212, f);
    // === SECTION: СТРОКА ===
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST ek6.lst:518 N_GEN 0547 КОМАНДА 3640000000 000000 КОНД
// М40В’172’ ОТ СТРОКА НЕ ОТДЕЛЯТЬ
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3640000000000000
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST ek6.lst:521 N_GEN 0550 КОМАНДА 00 00 03725 ДК
// 0,СТРОКА-ЭК6+1792
// GENERATED/FROM-LST ek6.lst:522 N_GEN 0551 КОМАНДА 00 00 03724 ДК
// 0,СТРОКА-ЭК6+1791
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0000372500003724
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST ek6.lst:523 N_GEN 0552 КОМАНДА 00 000 0000  КК    0,0
// GENERATED/FROM-LST ek6.lst:524 N_GEN 0553 КОМАНДА 10 000 0000  КК    0,(М10)
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0000000040000000
    emit_word(W_0237, f);
    // === SECTION: КУС202 ===
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST ek6.lst:526 N_GEN 0555 КОМАНДА 0000031700 400000 КУС202
// КОНД М24В’317’М17В’1’ КУС АВРАСП-А
// COMMENT-SOURCE ek6.be:482 КОНСТАНТЫ
// PROVENANCE lst-data LST-PROVED  OBJECT 0000031700400000
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST ek6.lst:527 N_GEN 0556 КОМАНДА 0000042000 400000 КОНД
// М24В’420’М17В’1’ КУС ТУПР-А
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000042000400000
    emit_word(W_0239, f);
    // === SECTION: КСДВГ ===
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST ek6.lst:528 N_GEN 0557 КОМАНДА 4000000000 000000 КСДВГ
// КОНД М41Ф’64’ ТАБЛ.СДВ.
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 4000000000000000
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST ek6.lst:529 N_GEN 0558 КОМАНДА 4500000000 000000 КОНД
// М41Ф’74’
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 4500000000000000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST ek6.lst:530 N_GEN 0559 КОМАНДА 5200000000 000000 КОНД
// М41Ф’84’
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 5200000000000000
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST ek6.lst:531 N_GEN 0560 КОМАНДА 5700000000 000000 КОНД
// М41Ф’94’
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 5700000000000000
    emit_word(W_0243, f);
    // === SECTION: Е16Е4 ===
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST ek6.lst:532 N_GEN 0561 КОМАНДА 0000000000 100010 Е16Е4
// КОНД М12В’10’В’10’
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000100010
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST ek6.lst:533 N_GEN 0562 КОМАНДА 7777777777 773777 О12 КОНД
// М11В’1’В’-1’
// GENERATED/FROM-LST: no ek6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777773777
    emit_word(W_0245, f);
    fclose(f);
    return 0;
}
