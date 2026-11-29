// avml_readable.c - editable C source for АВМЛ (Batch E).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/avml.lst
// SHA256 LST : 8fb9d23952c493c328db8d0fc6bd31083c8b4c2d8b4c614f837fc21952d8ba81
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/avml.be
// SHA256 BE  : fce78dcab2aeadcf5cd92e5056b1982820cff1f57a4f842979c96c2479176d5f
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/avml.be.tab
// SHA256 TAB : aeaf92f40b5d9919d4261f1fb4945b0006221049c40835d129e6a962f8843a5b
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/avml.from_nano.bin
// SHA256 REF : 3a700507f19c28cbda0e4f3c4a3f290f240bea5a0ab8c1ef95ae6f0d865b7e66
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/avml.etalon.bin
// SHA256 ETALON:
// 3a700507f19c28cbda0e4f3c4a3f290f240bea5a0ab8c1ef95ae6f0d865b7e66
// ЗОНА зонгп 430725 (0725, cache G0725-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real avml.be lines are tagged
// COMMENT-SOURCE avml.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=001040 (544 words, 3264 bytes), base 010000(8), src 'avml'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: avml.lst / avml.be; owner/address from avml.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchE-port/avml.readable.c.bin";
static const char *SYM_INFAV = "ИНФАВ"; // owner СОСТАВ; avml.be ВНЕШ
static const char *SYM_D = "Д"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_EF = "ЕФ"; // owner ВЗУ; avml.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_P3777 = "П3777"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_E10P3 = "Е10П3"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_E48P37 = "Е48П37"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_E21E18 = "Е21Е18"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_SHKSVM = "ШКСВМ"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_E18E11 = "Е18Е11"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_R = "R"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_RML1 = "РМЛ1"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_UKHO = "УХО"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_SHKSVN = "ШКСВН"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_E16E17 = "Е16Е17"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_GUS = "ГУС"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_E26E25 = "Е26Е25"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_P777 = "П777"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_P12 = "П12"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_TZONML = "ТЗОНМЛ"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_VREMYAR = "ВРЕМЯР"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_OCHKUS = "ОЧКУС"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_OCHKSUM = "ОЧКСУМ"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_SHOCHNAP = "ШОЧНАП"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_SHOCHMG = "ШОЧМГ"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_ZOCH2 = "ЗОЧ2"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_SHKZZP = "ШКЗЗП"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_RYAO5 = "РЯО5"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_OSHML = "ОШМЛ"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_NOMMB2 = "НОММБ2"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_ZONATR = "ЗОНАТР"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_ZONAML = "ЗОНАМЛ"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_SOL = "СОЛ"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_BOB = "БОБ"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_STMG = "СТМГ"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_SUMMA = "СУММА"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_TABLO = "ТАБЛО"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_IPZML = "ИПЗМЛ"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_CH01D = "Ч01Д"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_MINUTA = "МИНУТА"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_KROME = "КРОМЕ"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_SMESCH = "СМЕЩ"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_KUS2 = "КУС2"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_RMR = "РМР"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_ISLOBM = "ИСЛОБМ"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_OCHLIS = "ОЧЛИС"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_IV25 = "ИВ25"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_SHKOLP = "ШКОЛП"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_ZANPRP = "ЗАНПРП"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; avml.be ВНЕШ
static const char *SYM_FIZUR = "ФИЗУР"; // owner ВЗУ; avml.be ВНЕШ
static const char *SYM_PRIP1S = "ПРИП1С"; // owner ВЗУ; avml.be ВНЕШ
static const char *SYM_ANVO8A = "АНВО8А"; // owner ВЗУ; avml.be ВНЕШ
static const char *SYM_DSL = "ДСЛ"; // owner ВЗУ; avml.be ВНЕШ
static const char *SYM_PODOSH = "ПОДОШ"; // owner ВЗУ; avml.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; avml.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; avml.be ВНЕШ
static const char *SYM_PROSH1 = "ПРОШ1"; // owner ЕСМЛ; avml.be ВНЕШ
static const char *SYM_VYKH0 = "ВЫХ0"; // owner ДМЛМБ; avml.be ВНЕШ
static const char *SYM_ZKML4 = "ЗКМЛ4"; // owner ДМЛМБ; avml.be ВНЕШ
static const char *SYM_ZKML1A = "ЗКМЛ1А"; // owner ДМЛМБ; avml.be ВНЕШ
static const char *SYM_NORMA = "НОРМА"; // owner ДМЛМБ; avml.be ВНЕШ
static const char *SYM_OBKHOD = "ОБХОД"; // owner ДМЛМБ; avml.be ВНЕШ
static const char *SYM_ZN = "ЗН"; // owner ДМЛМБ; avml.be ВНЕШ
static const char *SYM_PRLSCHA = "ПРЛСЧА"; // owner ДМЛМБ; avml.be ВНЕШ
static const char *SYM_PRP = "ПРП"; // owner ДМЛМБ; avml.be ВНЕШ
static const char *SYM_PRP2 = "ПРП2"; // owner ДМЛМБ; avml.be ВНЕШ
static const char *SYM_PRLSCHM = "ПРЛСЧМ"; // owner ДМЛМБ; avml.be ВНЕШ
static const char *SYM_VYBMG = "ВЫБМГ"; // owner ДМЛМБ; avml.be ВНЕШ
static const char *SYM_OCH3I6 = "ОЧ3И6"; // owner ДМЛМБ; avml.be ВНЕШ
static const char *SYM_PRLVOS = "ПРЛВОС"; // owner ДМЛМБ; avml.be ВНЕШ
static const char *SYM_ES5017 = "ЕС5017"; // owner КИТ; avml.be ВНЕШ
static const char *TEXT_00 = "2 А 5 _ Б^ ‾";
// N_GEN 0025 avml.lst:36 OBJECT 0042000500120515 [TESTED]
static const char *TEXT_01 = "2 _ , ∨^ 0^ ÷";
// N_GEN 0027 avml.lst:38 OBJECT 0040001564100124 [PROVED]
static const char *TEXT_02 = "1 Р _ 2 _ 8";
// N_GEN 0039 avml.lst:50 OBJECT 0023000000400010 [PROVED]
static const char *TEXT_03 = "0^ 6^ | _ Р^ ′";
// N_GEN 0041 avml.lst:52 OBJECT 4010313000130137 [TESTED]
static const char *TEXT_04 = "0^ 6 | _ 0^ 3";
// N_GEN 0043 avml.lst:54 OBJECT 4000313000100003 [TESTED]
static const char *TEXT_05 = "0^ 6^ | _ ⏨^ ―";
// N_GEN 0047 avml.lst:58 OBJECT 4010313000110131 [TESTED]
static const char *TEXT_06 = "0^ 6^ | _ ⏨^ ≡";
// N_GEN 0052 avml.lst:63 OBJECT 4010313000110125 [TESTED]
static const char *TEXT_07 = "0^ Ж^ | 0^ 6 |";
// N_GEN 0056 avml.lst:68 OBJECT 4012313040003130 [TESTED]
static const char *TEXT_08 = "2^ F / _ 0^ 3";
// N_GEN 0058 avml.lst:70 OBJECT 4044001400100003 [PROVED]
static const char *TEXT_09 = "␤ _ Д^ 9 _ _";
// N_GEN 0082 avml.lst:96 OBJECT 3700024402200000 [PROVED]
static const char *TEXT_10 = "_ 0^ _ ␤ _ ◇";
// N_GEN 0103 avml.lst:118 OBJECT 0010000037000127 [PROVED]
static const char *TEXT_11 = "_ 0^ _ ␤ 1 Н^";
// N_GEN 0105 avml.lst:120 OBJECT 0010000037000655 [PROVED]
static const char *TEXT_12 = "_ _ _ ␤ _ Д^";
// N_GEN 0115 avml.lst:130 OBJECT 0000000037000244 [PROVED]
static const char *TEXT_13 = "+^ _ ! 9 _ _";
// N_GEN 0135 avml.lst:152 OBJECT 4240013302200000 [PROVED]
static const char *TEXT_14 = "2 _ 5 ― 4^ (^";
// N_GEN 0151 avml.lst:169 OBJECT 0040000526302222 [TESTED]
static const char *TEXT_15 = "+^ _ _ V _ _";
// N_GEN 0153 avml.lst:171 OBJECT 4240000022400000 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: avml.lst КОМАНДА/N ГЕН; avml.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 544 // ДЛИНА ПРОГ=001040
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000120_INFAV = 80;
// 0000120(8) ИНФАВ owner СОСТАВ; avml.be ВНЕШ
static const int A_000140_D = 96; // 0000140(8) Д owner ДИСП70; avml.be ВНЕШ
static const int A_000142_EF = 98; // 0000142(8) ЕФ owner ВЗУ; avml.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; avml.be ВНЕШ
static const int A_000164_P3777 = 116;
// 0000164(8) П3777 owner ДИСП70; avml.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; avml.be ВНЕШ
static const int A_000176_E10P3 = 126;
// 0000176(8) Е10П3 owner ДИСП70; avml.be ВНЕШ
static const int A_000225_E48P37 = 149;
// 0000225(8) Е48П37 owner ДИСП70; avml.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; avml.be ВНЕШ
static const int A_000235_E21E18 = 157;
// 0000235(8) Е21Е18 owner ДИСП70; avml.be ВНЕШ
static const int A_000324_SHKSVM = 212;
// 0000324(8) ШКСВМ owner ДИСП70; avml.be ВНЕШ
static const int A_000325_E18E11 = 213;
// 0000325(8) Е18Е11 owner ДИСП70; avml.be ВНЕШ
static const int A_000327_R = 215; // 0000327(8) R owner ДИСП70; avml.be ВНЕШ
static const int A_000334_RML1 = 220;
// 0000334(8) РМЛ1 owner ДИСП70; avml.be ВНЕШ
static const int A_000367_UKHO = 247;
// 0000367(8) УХО owner ДИСП70; avml.be ВНЕШ
static const int A_000375_P5 = 253; // 0000375(8) П5 owner ДИСП70; avml.be ВНЕШ
static const int A_000446_SHKSVN = 294;
// 0000446(8) ШКСВН owner ДИСП70; avml.be ВНЕШ
static const int A_000462_E16E17 = 306;
// 0000462(8) Е16Е17 owner ДИСП70; avml.be ВНЕШ
static const int A_000474_GUS = 316;
// 0000474(8) ГУС owner ДИСП70; avml.be ВНЕШ
static const int A_000511_E26E25 = 329;
// 0000511(8) Е26Е25 owner ДИСП70; avml.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; avml.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; avml.be ВНЕШ
static const int A_000516_P777 = 334;
// 0000516(8) П777 owner ДИСП70; avml.be ВНЕШ
static const int A_000547_P12 = 359;
// 0000547(8) П12 owner ДИСП70; avml.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; avml.be ВНЕШ
static const int A_000763_TZONML = 499;
// 0000763(8) ТЗОНМЛ owner ДИСП70; avml.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; avml.be ВНЕШ
static const int A_001176_VREMYAR = 638;
// 0001176(8) ВРЕМЯР owner ДИСП70; avml.be ВНЕШ
static const int A_001177_OCHKUS = 639;
// 0001177(8) ОЧКУС owner ДИСП70; avml.be ВНЕШ
static const int A_001217_OCHKSUM = 655;
// 0001217(8) ОЧКСУМ owner ДИСП70; avml.be ВНЕШ
static const int A_001260_SHOCHNAP = 688;
// 0001260(8) ШОЧНАП owner ДИСП70; avml.be ВНЕШ
static const int A_001264_SHOCHMG = 692;
// 0001264(8) ШОЧМГ owner ДИСП70; avml.be ВНЕШ
static const int A_001324_ZOCH2 = 724;
// 0001324(8) ЗОЧ2 owner ДИСП70; avml.be ВНЕШ
static const int A_001326_SHKZZP = 726;
// 0001326(8) ШКЗЗП owner ДИСП70; avml.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; avml.be ВНЕШ
static const int A_001351_RYAO5 = 745;
// 0001351(8) РЯО5 owner ДИСП70; avml.be ВНЕШ
static const int A_001352_OSHML = 746;
// 0001352(8) ОШМЛ owner ДИСП70; avml.be ВНЕШ
static const int A_001435_NOMMB2 = 797;
// 0001435(8) НОММБ2 owner ДИСП70; avml.be ВНЕШ
static const int A_001443_ZONATR = 803;
// 0001443(8) ЗОНАТР owner ДИСП70; avml.be ВНЕШ
static const int A_001444_ZONAML = 804;
// 0001444(8) ЗОНАМЛ owner ДИСП70; avml.be ВНЕШ
static const int A_001445_SOL = 805;
// 0001445(8) СОЛ owner ДИСП70; avml.be ВНЕШ
static const int A_001453_BOB = 811;
// 0001453(8) БОБ owner ДИСП70; avml.be ВНЕШ
static const int A_001531_STMG = 857;
// 0001531(8) СТМГ owner ДИСП70; avml.be ВНЕШ
static const int A_001775_SUMMA = 1021;
// 0001775(8) СУММА owner ДИСП70; avml.be ВНЕШ
static const int A_002002_TABLO = 1026;
// 0002002(8) ТАБЛО owner ДИСП70; avml.be ВНЕШ
static const int A_002003_IPZML = 1027;
// 0002003(8) ИПЗМЛ owner ДИСП70; avml.be ВНЕШ
static const int A_002050_CH01D = 1064;
// 0002050(8) Ч01Д owner ДИСП70; avml.be ВНЕШ
static const int A_002051_MINUTA = 1065;
// 0002051(8) МИНУТА owner ДИСП70; avml.be ВНЕШ
static const int A_002054_KROME = 1068;
// 0002054(8) КРОМЕ owner ДИСП70; avml.be ВНЕШ
static const int A_002066_SMESCH = 1078;
// 0002066(8) СМЕЩ owner ДИСП70; avml.be ВНЕШ
static const int A_002111_KUS2 = 1097;
// 0002111(8) КУС2 owner ДИСП70; avml.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; avml.be ВНЕШ
static const int A_002215_RMR = 1165;
// 0002215(8) РМР owner ДИСП70; avml.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; avml.be ВНЕШ
static const int A_002344_ISLOBM = 1252;
// 0002344(8) ИСЛОБМ owner ДИСП70; avml.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; avml.be ВНЕШ
static const int A_003131_OCHLIS = 1625;
// 0003131(8) ОЧЛИС owner ДИСП70; avml.be ВНЕШ
static const int A_003267_IV25 = 1719;
// 0003267(8) ИВ25 owner ДИСП70; avml.be ВНЕШ
static const int A_003407_SHKOLP = 1799;
// 0003407(8) ШКОЛП owner ДИСП70; avml.be ВНЕШ
static const int A_004324_ZANPRP = 2260;
// 0004324(8) ЗАНПРП owner ДИСП70; avml.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; avml.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; avml.be ВНЕШ
static const int A_005203_FIZUR = 2691;
// 0005203(8) ФИЗУР owner ВЗУ; avml.be ВНЕШ
static const int A_006347_PRIP1S = 3303;
// 0006347(8) ПРИП1С owner ВЗУ; avml.be ВНЕШ
static const int A_007102_ANVO8A = 3650;
// 0007102(8) АНВО8А owner ВЗУ; avml.be ВНЕШ
static const int A_007106_DSL = 3654; // 0007106(8) ДСЛ owner ВЗУ; avml.be ВНЕШ
static const int A_007206_PODOSH = 3718;
// 0007206(8) ПОДОШ owner ВЗУ; avml.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; avml.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; avml.be ВНЕШ
static const int A_063203_PROSH1 = 26243;
// 0063203(8) ПРОШ1 owner ЕСМЛ; avml.be ВНЕШ
static const int A_065063_VYKH0 = 27187;
// 0065063(8) ВЫХ0 owner ДМЛМБ; avml.be ВНЕШ
static const int A_065151_ZKML4 = 27241;
// 0065151(8) ЗКМЛ4 owner ДМЛМБ; avml.be ВНЕШ
static const int A_065157_ZKML1A = 27247;
// 0065157(8) ЗКМЛ1А owner ДМЛМБ; avml.be ВНЕШ
static const int A_065324_NORMA = 27348;
// 0065324(8) НОРМА owner ДМЛМБ; avml.be ВНЕШ
static const int A_065357_OBKHOD = 27375;
// 0065357(8) ОБХОД owner ДМЛМБ; avml.be ВНЕШ
static const int A_065360_ZN = 27376; // 0065360(8) ЗН owner ДМЛМБ; avml.be ВНЕШ
static const int A_065432_PRLSCHA = 27418;
// 0065432(8) ПРЛСЧА owner ДМЛМБ; avml.be ВНЕШ
static const int A_065515_PRP = 27469;
// 0065515(8) ПРП owner ДМЛМБ; avml.be ВНЕШ
static const int A_065530_PRP2 = 27480;
// 0065530(8) ПРП2 owner ДМЛМБ; avml.be ВНЕШ
static const int A_065562_PRLSCHM = 27506;
// 0065562(8) ПРЛСЧМ owner ДМЛМБ; avml.be ВНЕШ
static const int A_065572_VYBMG = 27514;
// 0065572(8) ВЫБМГ owner ДМЛМБ; avml.be ВНЕШ
static const int A_065602_OCH3I6 = 27522;
// 0065602(8) ОЧ3И6 owner ДМЛМБ; avml.be ВНЕШ
static const int A_065607_PRLVOS = 27527;
// 0065607(8) ПРЛВОС owner ДМЛМБ; avml.be ВНЕШ
static const int A_072316_ES5017 = 29902;
// 0072316(8) ЕС5017 owner КИТ; avml.be ВНЕШ
static const long long W_0000 = 2336546136397;
// N_GEN 0025 avml.lst:36 OBJECT 0042000500120515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0001 = 2199255023700;
// N_GEN 0027 avml.lst:38 OBJECT 0040001564100124 [PROVED]
static const long long W_0002 = 123154420875277;
// N_GEN 0029 avml.lst:40 OBJECT 3400103740440015 [PROVED]
static const long long W_0003 = 108027252449285;
// N_GEN 0031 avml.lst:42 OBJECT 3044001600420005 [PROVED]
static const long long W_0004 = 689014767667;
// N_GEN 0033 avml.lst:44 OBJECT 0012015436600063 [PROVED]
static const long long W_0005 = 2336553472491;
// N_GEN 0035 avml.lst:46 OBJECT 0042000534110753 [PROVED]
static const long long W_0006 = 123153557783196;
// N_GEN 0037 avml.lst:48 OBJECT 3400075404101234 [TESTED] N2 R:
// +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
static const long long W_0007 = 1305670189064;
// N_GEN 0039 avml.lst:50 OBJECT 0023000000400010 [PROVED]
static const long long W_0008 = 141314490413151;
// N_GEN 0041 avml.lst:52 OBJECT 4010313000130137 [TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0009 = 140764734586883;
// N_GEN 0043 avml.lst:54 OBJECT 4000313000100003 [TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0010 = 620328845325;
// N_GEN 0045 avml.lst:56 OBJECT 0011015636600015 [PROVED]
static const long long W_0011 = 141314490404953;
// N_GEN 0047 avml.lst:58 OBJECT 4010313000110131 [TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0012 = 135789945815069;
// N_GEN 0049 avml.lst:60 OBJECT 3670001737000035 [PROVED]
static const long long W_0013 = 141314490404949;
// N_GEN 0052 avml.lst:63 OBJECT 4010313000110125 [TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0014 = 135240417345536;
// N_GEN 0054 avml.lst:65 OBJECT 3660003502200000 [PROVED]
static const long long W_0015 = 141451937711704;
// N_GEN 0056 avml.lst:68 OBJECT 4012313040003130 [TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 20000
static const long long W_0016 = 143211590877187;
// N_GEN 0058 avml.lst:70 OBJECT 4044001400100003 [PROVED]
static const long long W_0017 = 620328845476;
// N_GEN 0060 avml.lst:72 OBJECT 0011015636600244 [PROVED]
static const long long W_0018 = 18148300476491;
// N_GEN 0062 avml.lst:74 OBJECT 0410057300150113 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0019 = 17598551982527;
// N_GEN 0064 avml.lst:76 OBJECT 0400057334100677 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0020 = 2062523867251;
// N_GEN 0066 avml.lst:78 OBJECT 0036007000120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0021 = 123771955446247;
// N_GEN 0068 avml.lst:82 OBJECT 3411074734000747 [PROVED]
static const long long W_0022 = 2336479109142;
// N_GEN 0070 avml.lst:84 OBJECT 0042000100360026 [PROVED]
static const long long W_0023 = 124321032953912;
// N_GEN 0072 avml.lst:86 OBJECT 3421067700360070 [PROVED]
static const long long W_0024 = 124046833353191;
// N_GEN 0074 avml.lst:88 OBJECT 3415074734000747 [PROVED]
static const long long W_0025 = 133049076023296;
// N_GEN 0076 avml.lst:90 OBJECT 3620074672400000 [PROVED]
static const long long W_0026 = 133042409177088;
// N_GEN 0078 avml.lst:92 OBJECT 3620013142400000 [PROVED]
static const long long W_0027 = 143211833852261;
// N_GEN 0080 avml.lst:94 OBJECT 4044003237000545 [PROVED]
static const long long W_0028 = 136342193897472;
// N_GEN 0082 avml.lst:96 OBJECT 3700024402200000 [PROVED]
static const long long W_0029 = 133041416306688;
// N_GEN 0083 avml.lst:98 OBJECT 3620003627000000 [PROVED]
static const long long W_0030 = 123702498558000;
// N_GEN 0093 avml.lst:108 OBJECT 3410067337000060 [PROVED]
static const long long W_0031 = 123702498558000;
// N_GEN 0095 avml.lst:110 OBJECT 3410067337000060 [PROVED]
static const long long W_0032 = 18148308549712;
// N_GEN 0097 avml.lst:112 OBJECT 0410057337000120 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0033 = 123702498558000;
// N_GEN 0099 avml.lst:114 OBJECT 3410067337000060 [PROVED]
static const long long W_0034 = 123702515335218;
// N_GEN 0101 avml.lst:116 OBJECT 3410067437000062 [PROVED]
static const long long W_0035 = 549763940439;
// N_GEN 0103 avml.lst:118 OBJECT 0010000037000127 [PROVED]
static const long long W_0036 = 549763940781;
// N_GEN 0105 avml.lst:120 OBJECT 0010000037000655 [PROVED]
static const long long W_0037 = 123702481780815;
// N_GEN 0107 avml.lst:122 OBJECT 3410067237000117 [PROVED]
static const long long W_0038 = 123702515335218;
// N_GEN 0109 avml.lst:124 OBJECT 3410067437000062 [PROVED]
static const long long W_0039 = 141314498494822;
// N_GEN 0111 avml.lst:126 OBJECT 4010313037000546 [TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0040 = 123702481780863;
// N_GEN 0113 avml.lst:128 OBJECT 3410067237000177 [PROVED]
static const long long W_0041 = 8126628;
// N_GEN 0115 avml.lst:130 OBJECT 0000000037000244 [PROVED]
static const long long W_0042 = 8126572;
// N_GEN 0117 avml.lst:132 OBJECT 0000000037000154 [PROVED]
static const long long W_0043 = 8126583;
// N_GEN 0119 avml.lst:134 OBJECT 0000000037000167 [PROVED]
static const long long W_0044 = 123702498558077;
// N_GEN 0121 avml.lst:136 OBJECT 3410067337000175 [PROVED]
static const long long W_0045 = 123702515335293;
// N_GEN 0123 avml.lst:138 OBJECT 3410067437000175 [PROVED]
static const long long W_0046 = 549763940477;
// N_GEN 0125 avml.lst:140 OBJECT 0010000037000175 [PROVED]
static const long long W_0047 = 123702481780861;
// N_GEN 0127 avml.lst:142 OBJECT 3410067237000175 [PROVED]
static const long long W_0048 = 151734131949568;
// N_GEN 0135 avml.lst:152 OBJECT 4240013302200000 [PROVED]
static const long long W_0049 = 125688065294572;
// N_GEN 0136 avml.lst:154 OBJECT 3445001037000354 [PROVED]
static const long long W_0050 = 151734609248305;
// N_GEN 0138 avml.lst:156 OBJECT 4240016737000061 [PROVED]
static const long long W_0051 = 35752515854442;
// N_GEN 0149 avml.lst:167 OBJECT 1010211000360152 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0052 = 2199113008274;
// N_GEN 0151 avml.lst:169 OBJECT 0040000526302222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0053 = 151732609482752;
// N_GEN 0153 avml.lst:171 OBJECT 4240000022400000 [PROVED]
static const long long W_0054 = 35752515768431;
// N_GEN 0155 avml.lst:173 OBJECT 1010211000110157 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0055 = 135790634090500;
// N_GEN 0157 avml.lst:175 OBJECT 3670007040440004 [PROVED]
static const long long W_0056 = 141287789469718;
// N_GEN 0160 avml.lst:178 OBJECT 4010004040120026 [PROVED]
static const long long W_0057 = 620127551556;
// N_GEN 0162 avml.lst:180 OBJECT 0011014236700104 [PROVED]
static const long long W_0058 = 248764611837967;
// N_GEN 0164 avml.lst:182 OBJECT 7044000624440017 [PROVED]
static const long long W_0059 = 231172468410580;
// N_GEN 0166 avml.lst:184 OBJECT 6444001067104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0060 = 133042062098432;
// N_GEN 0168 avml.lst:186 OBJECT 3620010466400000 [PROVED]
static const long long W_0061 = 2336694770639;
// N_GEN 0170 avml.lst:188 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0062 = 108027260846093;
// N_GEN 0172 avml.lst:190 OBJECT 3044001640440015 [PROVED]
static const long long W_0063 = 151732739440640;
// N_GEN 0174 avml.lst:192 OBJECT 4240001002200000 [PROVED]
static const long long W_0064 = 152832105573146;
// N_GEN 0175 avml.lst:194 OBJECT 4257777727165432 [TESTED] N2 R:
// +ДМЛМБ/ПРЛСЧА=065432 +extra 00000
static const long long W_0065 = 11012304535560;
// N_GEN 0177 avml.lst:196 OBJECT 0240200040000010 [PROVED]
static const long long W_0066 = 10995174539328;
// N_GEN 0179 avml.lst:198 OBJECT 0240000336200100 [PROVED]
static const long long W_0067 = 156680407547904;
// N_GEN 0181 avml.lst:200 OBJECT 4350000002200000 [PROVED]
static const long long W_0068 = 152282276167680;
// N_GEN 0182 avml.lst:202 OBJECT 4247777276400000 [PROVED]
static const long long W_0069 = 24707141;
// N_GEN 0184 avml.lst:204 OBJECT 0000000136200105 [PROVED]
static const long long W_0070 = 157779918618940;
// N_GEN 0186 avml.lst:206 OBJECT 4370000000100474 [TESTED] N2 R:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0071 = 636393357628;
// N_GEN 0188 avml.lst:208 OBJECT 0011205400000474 [TESTED] N2 L:
// +ДИСП70/КРОМЕ=002054 +extra 10000
static const long long W_0072 = 211683243756775;
// N_GEN 0190 avml.lst:212 OBJECT 6010313043106347 [TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0073 = 35752530558982;
// N_GEN 0192 avml.lst:214 OBJECT 1010211070440006 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0074 = 620060409934;
// N_GEN 0194 avml.lst:216 OBJECT 0011013636600116 [PROVED]
static const long long W_0075 = 562254878120;
// N_GEN 0196 avml.lst:218 OBJECT 0010135100112650 [TESTED] N2 L:
// +ДИСП70/РЯО5=001351 +extra 00000
static const long long W_0076 = 757827895771;
// N_GEN 0198 avml.lst:220 OBJECT 0013016204000733 [TESTED] N2 R:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0077 = 99417092522384;
// N_GEN 0201 avml.lst:223 OBJECT 2646553037000620 [TESTED] N2 L:
// +ДМЛМБ/ПРП2=065530 +extra 00000
static const long long W_0078 = 99416907973008;
// N_GEN 0203 avml.lst:225 OBJECT 2646551537000620 [TESTED] N2 L:
// +ДМЛМБ/ПРП=065515 +extra 00000
static const long long W_0079 = 151738652557361;
// N_GEN 0211 avml.lst:233 OBJECT 4240055037000061 [PROVED]
static const long long W_0080 = 757425242491;
// N_GEN 0219 avml.lst:241 OBJECT 0013013204000573 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0081 = 211683241923101;
// N_GEN 0221 avml.lst:243 OBJECT 6010313034111035 [TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0082 = 211133478871040;
// N_GEN 0223 avml.lst:245 OBJECT 6000313000420000 [TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0083 = 133044875591680;
// N_GEN 0225 avml.lst:247 OBJECT 3620035443100000 [PROVED]
static const long long W_0084 = 562254876788;
// N_GEN 0227 avml.lst:249 OBJECT 0010135100110164 [TESTED] N2 L:
// +ДИСП70/РЯО5=001351 +extra 00000
static const long long W_0085 = 757826847524;
// N_GEN 0229 avml.lst:251 OBJECT 0013016200001444 [TESTED] N2 R:
// +ДИСП70/ЗОНАМЛ=001444 +extra 00000
static const long long W_0086 = 136345784221696;
// N_GEN 0231 avml.lst:253 OBJECT 3700057202200000 [PROVED]
static const long long W_0087 = 143211598774508;
// N_GEN 0238 avml.lst:261 OBJECT 4044001436200354 [PROVED]
static const long long W_0088 = 9895613857792;
// N_GEN 0240 avml.lst:264 OBJECT 0220000043100000 [PROVED]
static const long long W_0089 = 211683234599218;
// N_GEN 0242 avml.lst:266 OBJECT 6010313000150462 [TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0090 = 692341179992;
// N_GEN 0244 avml.lst:268 OBJECT 0012046260003130 [TESTED] N2 L:
// +ДИСП70/Е16Е17=000462 +extra 20000
static const long long W_0091 = 35746190798848;
// N_GEN 0246 avml.lst:270 OBJECT 1010131700230000 [TESTED] N2 L:
// +ДИСП70/ЗОЧ2=001324 -literal 00005 +extra 00000
static const long long W_0092 = 2199226713160;
// N_GEN 0248 avml.lst:272 OBJECT 0040001410102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0093 = 620328878187;
// N_GEN 0250 avml.lst:276 OBJECT 0011015636700153 [PROVED]
static const long long W_0094 = 35752515768414;
// N_GEN 0252 avml.lst:278 OBJECT 1010211000110136 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0095 = 135791382660168;
// N_GEN 0254 avml.lst:280 OBJECT 3670014510102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0096 = 894898799688;
// N_GEN 0256 avml.lst:282 OBJECT 0015013410002110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0097 = 18149911072835;
// N_GEN 0258 avml.lst:284 OBJECT 0410073300110103 [TESTED] N2 L:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0098 = 135795794018779;
// N_GEN 0260 avml.lst:286 OBJECT 3670055404100733 [TESTED] N2 R:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0099 = 894478320091;
// N_GEN 0262 avml.lst:288 OBJECT 0015010304000733 [TESTED] N2 R:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0100 = 152189741564303;
// N_GEN 0264 avml.lst:290 OBJECT 4246515737000617 [TESTED] N2 L:
// +ДМЛМБ/ЗКМЛ1А=065157 +extra 00000
static const long long W_0101 = 35752515768424;
// N_GEN 0266 avml.lst:292 OBJECT 1010211000110150 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0102 = 135795872663128;
// N_GEN 0268 avml.lst:294 OBJECT 3670056060103130 [TESTED] N2 R:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0103 = 688834741848;
// N_GEN 0270 avml.lst:296 OBJECT 0012014160003130 [TESTED] N2 R:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0104 = 620110774670;
// N_GEN 0272 avml.lst:298 OBJECT 0011014136700616 [PROVED]
static const long long W_0105 = 18148300468314;
// N_GEN 0274 avml.lst:300 OBJECT 0410057300130132 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0106 = 17598552736112;
// N_GEN 0276 avml.lst:302 OBJECT 0400057337000560 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0107 = 549755814699;
// N_GEN 0278 avml.lst:304 OBJECT 0010000000001453 [TESTED] N2 R:
// +ДИСП70/БОБ=001453 +extra 00000
static const long long W_0108 = 35752515854442;
// N_GEN 0280 avml.lst:306 OBJECT 1010211000360152 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0109 = 2199157506859;
// N_GEN 0282 avml.lst:308 OBJECT 0040001000101453 [TESTED] N2 R:
// +ДИСП70/БОБ=001453 +extra 00000
static const long long W_0110 = 621033521265;
// N_GEN 0284 avml.lst:310 OBJECT 0011023036700161 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0111 = 563362259038;
// N_GEN 0286 avml.lst:312 OBJECT 0010145300360136 [TESTED] N2 L:
// +ДИСП70/БОБ=001453 +extra 00000
static const long long W_0112 = 621033521265;
// N_GEN 0288 avml.lst:314 OBJECT 0011023036700161 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0113 = 151201404420096;
// N_GEN 0291 avml.lst:317 OBJECT 4230212200000000 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0114 = 13607404188;
// N_GEN 0293 avml.lst:319 OBJECT 0000145304101234 [TESTED] N2 L:
// +ДИСП70/БОБ=001453 +extra 00000
static const long long W_0115 = 1236950704193;
// N_GEN 0295 avml.lst:321 OBJECT 0022000000360101 [PROVED]
static const long long W_0116 = 135791732884201;
// N_GEN 0297 avml.lst:323 OBJECT 3670017200101351 [TESTED] N2 R:
// +ДИСП70/РЯО5=001351 +extra 00000
static const long long W_0117 = 642768744562;
// N_GEN 0299 avml.lst:325 OBJECT 0011265000130162 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0118 = 17600163348633;
// N_GEN 0301 avml.lst:327 OBJECT 0400073337000231 [TESTED] N2 L:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0119 = 562279678075;
// N_GEN 0303 avml.lst:329 OBJECT 0010135236600173 [TESTED] N2 L:
// +ДИСП70/ОШМЛ=001352 +extra 00000
static const long long W_0120 = 35752515784796;
// N_GEN 0305 avml.lst:331 OBJECT 1010211000150134 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0121 = 35202768044129;
// N_GEN 0307 avml.lst:333 OBJECT 1000211037000141 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0122 = 549763940470;
// N_GEN 0309 avml.lst:335 OBJECT 0010000037000166 [PROVED]
static const long long W_0123 = 551685234780;
// N_GEN 0311 avml.lst:337 OBJECT 0010016300120134 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0124 = 35821243334777;
// N_GEN 0313 avml.lst:341 OBJECT 1011211037000171 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 10000
static const long long W_0125 = 133044875591680;
// N_GEN 0320 avml.lst:348 OBJECT 3620035443100000 [PROVED]
static const long long W_0126 = 99396339106192;
// N_GEN 0322 avml.lst:350 OBJECT 2646320337000620 [TESTED] N2 L:
// +ЕСМЛ/ПРОШ1=063203 +extra 00000
static const long long W_0127 = 211666692264149;
// N_GEN 0330 avml.lst:358 OBJECT 6010117600150325 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0128 = 894930296926;
// N_GEN 0332 avml.lst:360 OBJECT 0015013600120136 [PROVED]
static const long long W_0129 = 894926062206;
// N_GEN 0334 avml.lst:362 OBJECT 0015013560001176 [TESTED] N2 R:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0130 = 211666962744312;
// N_GEN 0336 avml.lst:364 OBJECT 6010121610001770 [TESTED] N2 L:
// +ДИСП70/ОЧКСУМ=001217 -literal 00001 +extra 00000
static const long long W_0131 = 211666692247649;
// N_GEN 0338 avml.lst:366 OBJECT 6010117600110141 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0132 = 688822211357;
// N_GEN 0340 avml.lst:368 OBJECT 0012014100151435 [TESTED] N2 R:
// +ДИСП70/НОММБ2=001435 +extra 50000
static const long long W_0133 = 894971150831;
// N_GEN 0342 avml.lst:370 OBJECT 0015014034000757 [PROVED]
static const long long W_0134 = 11012359095896;
// N_GEN 0344 avml.lst:372 OBJECT 0240200360103130 [TESTED] N2 R:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0135 = 19545595906;
// N_GEN 0346 avml.lst:374 OBJECT 0000221500420002 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0136 = 624028594290;
// N_GEN 0348 avml.lst:376 OBJECT 0011051300130162 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0137 = 2062631875055;
// N_GEN 0350 avml.lst:378 OBJECT 0036007634130757 [PROVED]
static const long long W_0138 = 9895620151939;
// N_GEN 0352 avml.lst:381 OBJECT 0220000073105203 [TESTED] N2 R:
// +ВЗУ/ФИЗУР=005203 +extra 00000
static const long long W_0139 = 123153607688195;
// N_GEN 0353 avml.lst:382 OBJECT 3400075702400003 [PROVED]
static const long long W_0140 = 553901924414;
// N_GEN 0355 avml.lst:384 OBJECT 0010036710120076 [TESTED] N2 L:
// +ДИСП70/УХО=000367 +extra 00000
static const long long W_0141 = 4146106430;
// N_GEN 0357 avml.lst:386 OBJECT 0000036710110076 [TESTED] N2 L:
// +ДИСП70/УХО=000367 +extra 00000
static const long long W_0142 = 135793530110673;
// N_GEN 0359 avml.lst:388 OBJECT 3670034510001321 [TESTED] N2 R:
// +ДИСП70/ШКЗЗП=001326 -literal 00005 +extra 00000
static const long long W_0143 = 123703370940645;
// N_GEN 0361 avml.lst:390 OBJECT 3410075736700345 [PROVED]
static const long long W_0144 = 98956222202204;
// N_GEN 0363 avml.lst:392 OBJECT 2640001236200534 [PROVED]
static const long long W_0145 = 9895613857792;
// N_GEN 0365 avml.lst:395 OBJECT 0220000043100000 [PROVED]
static const long long W_0146 = 35752515854442;
// N_GEN 0366 avml.lst:396 OBJECT 1010211000360152 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0147 = 135242614702095;
// N_GEN 0368 avml.lst:398 OBJECT 3660024000400017 [PROVED]
static const long long W_0148 = 264452175953928;
// N_GEN 0370 avml.lst:400 OBJECT 7410222200400010 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0149 = 35752515768418;
// N_GEN 0372 avml.lst:402 OBJECT 1010211000110142 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0150 = 135242529670226;
// N_GEN 0374 avml.lst:406 OBJECT 3660023274102122 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0151 = 2199157506048;
// N_GEN 0376 avml.lst:408 OBJECT 0040001000100000 [PROVED]
static const long long W_0152 = 140737488945152;
// N_GEN 0378 avml.lst:410 OBJECT 4000000002200000 [PROVED]
static const long long W_0153 = 99417528730000;
// N_GEN 0379 avml.lst:412 OBJECT 2646556237000620 [TESTED] N2 L:
// +ДМЛМБ/ПРЛСЧМ=065562 +extra 00000
static const long long W_0154 = 274939143921679;
// N_GEN 0381 avml.lst:414 OBJECT 7640710200420017 [TESTED] N2 L:
// +ВЗУ/АНВО8А=007102 +extra 00000
static const long long W_0155 = 140737547108357;
// N_GEN 0383 avml.lst:416 OBJECT 4000000340100005 [PROVED]
static const long long W_0156 = 620069181111;
// N_GEN 0385 avml.lst:418 OBJECT 0011013700153267 [TESTED] N2 R:
// +ДИСП70/ИВ25=003267 +extra 50000
static const long long W_0157 = 688813768709;
// N_GEN 0387 avml.lst:420 OBJECT 0012014040000005 [PROVED]
static const long long W_0158 = 274879131820047;
// N_GEN 0389 avml.lst:422 OBJECT 7640011100420017 [PROVED]
static const long long W_0159 = 140737630699673;
// N_GEN 0391 avml.lst:424 OBJECT 4000001037000231 [PROVED]
static const long long W_0160 = 99417521192960;
// N_GEN 0393 avml.lst:426 OBJECT 2646556202200000 [TESTED] N2 L:
// +ДМЛМБ/ПРЛСЧМ=065562 +extra 00000
static const long long W_0161 = 211666692264047;
// N_GEN 0394 avml.lst:428 OBJECT 6010117600150157 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0162 = 211116950175747;
// N_GEN 0396 avml.lst:430 OBJECT 6000117664440003 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0163 = 240152836047270;
// N_GEN 0398 avml.lst:432 OBJECT 6646536037000646 [TESTED] N2 L:
// +ДМЛМБ/ЗН=065360 +extra 00000
static const long long W_0164 = 211666692333674;
// N_GEN 0410 avml.lst:444 OBJECT 6010117600360152 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0165 = 135243587780616;
// N_GEN 0412 avml.lst:446 OBJECT 3660033200400010 [PROVED]
static const long long W_0166 = 211666692247650;
// N_GEN 0414 avml.lst:448 OBJECT 6010117600110142 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0167 = 135793641293400;
// N_GEN 0416 avml.lst:450 OBJECT 3670035360103130 [TESTED] N2 R:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0168 = 894963851360;
// N_GEN 0418 avml.lst:452 OBJECT 0015014000120140 [PROVED]
static const long long W_0169 = 211133482565627;
// N_GEN 0420 avml.lst:454 OBJECT 6000313016477773 [TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0170 = 18148308353324;
// N_GEN 0422 avml.lst:456 OBJECT 0410057336200454 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0171 = 9895609663488;
// N_GEN 0424 avml.lst:459 OBJECT 0220000023100000 [PROVED]
static const long long W_0172 = 2062531219922;
// N_GEN 0425 avml.lst:460 OBJECT 0036007034150722 [PROVED]
static const long long W_0173 = 123154370430098;
// N_GEN 0427 avml.lst:462 OBJECT 3400103440102222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0174 = 2199086203518;
// N_GEN 0429 avml.lst:464 OBJECT 0040000360101176 [TESTED] N2 R:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0175 = 628994646269;
// N_GEN 0431 avml.lst:466 OBJECT 0011116300120375 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0176 = 135243096949374;
// N_GEN 0433 avml.lst:468 OBJECT 3660027460101176 [TESTED] N2 R:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0177 = 620362432692;
// N_GEN 0435 avml.lst:472 OBJECT 0011016036700264 [PROVED]
static const long long W_0178 = 211666692247885;
// N_GEN 0437 avml.lst:474 OBJECT 6010117600110515 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0179 = 135793629265920;
// N_GEN 0439 avml.lst:476 OBJECT 3670035302200000 [PROVED]
static const long long W_0180 = 274877908025723;
// N_GEN 0440 avml.lst:478 OBJECT 7640000004100573 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0181 = 620194660540;
// N_GEN 0442 avml.lst:480 OBJECT 0011014636700274 [PROVED]
static const long long W_0182 = 108027264927320;
// N_GEN 0444 avml.lst:482 OBJECT 3044001660103130 [TESTED] N2 R:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0183 = 9895613861095;
// N_GEN 0446 avml.lst:485 OBJECT 0220000043106347 [TESTED] N2 R:
// +ВЗУ/ПРИП1С=006347 +extra 00000
static const long long W_0184 = 248764615523329;
// N_GEN 0447 avml.lst:486 OBJECT 7044000642476001 [PROVED]
static const long long W_0185 = 549756403712;
// N_GEN 0449 avml.lst:488 OBJECT 0010000002200000 [PROVED]
static const long long W_0186 = 10995124668415;
// N_GEN 0450 avml.lst:490 OBJECT 0240000040003777 [PROVED]
static const long long W_0187 = 133044036927488;
// N_GEN 0452 avml.lst:492 OBJECT 3620027243700000 [PROVED]
static const long long W_0188 = 10995179225726;
// N_GEN 0454 avml.lst:494 OBJECT 0240000360101176 [TESTED] N2 R:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0189 = 2063060734104;
// N_GEN 0456 avml.lst:496 OBJECT 0036013000110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0190 = 52777912926846;
// N_GEN 0458 avml.lst:498 OBJECT 1400012060101176 [TESTED] N2 L:
// +СОСТАВ/ИНФАВ=000120 +extra 00000
static const long long W_0191 = 620102803524;
// N_GEN 0460 avml.lst:500 OBJECT 0011014100360104 [PROVED]
static const long long W_0192 = 53671256653904;
// N_GEN 0462 avml.lst:502 OBJECT 1415012014000120 [TESTED] N2 L:
// +СОСТАВ/ИНФАВ=000120 +extra 50000
static const long long W_0193 = 758028214376;
// N_GEN 0464 avml.lst:504 OBJECT 0013017600120150 [TESTED] N2 L:
// +ДИСП70/Е10П3=000176 +extra 30000
static const long long W_0194 = 52777907683868;
// N_GEN 0466 avml.lst:506 OBJECT 1400012034101034 [TESTED] N2 L:
// +СОСТАВ/ИНФАВ=000120 +extra 00000
static const long long W_0195 = 2062792384556;
// N_GEN 0468 avml.lst:508 OBJECT 0036011000360054 [PROVED]
static const long long W_0196 = 53671256653904;
// N_GEN 0470 avml.lst:510 OBJECT 1415012014000120 [TESTED] N2 L:
// +СОСТАВ/ИНФАВ=000120 +extra 50000
static const long long W_0197 = 99417654960133;
// N_GEN 0472 avml.lst:512 OBJECT 2646557200420005 [TESTED] N2 L:
// +ДМЛМБ/ВЫБМГ=065572 +extra 00000
static const long long W_0198 = 52776611643397;
// N_GEN 0474 avml.lst:514 OBJECT 1400000314100005 [PROVED]
static const long long W_0199 = 620069181111;
// N_GEN 0476 avml.lst:516 OBJECT 0011013700153267 [TESTED] N2 R:
// +ДИСП70/ИВ25=003267 +extra 50000
static const long long W_0200 = 688808525829;
// N_GEN 0478 avml.lst:518 OBJECT 0012014014000005 [PROVED]
static const long long W_0201 = 211666692333674;
// N_GEN 0480 avml.lst:520 OBJECT 6010117600360152 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0202 = 2199107798019;
// N_GEN 0482 avml.lst:522 OBJECT 0040000502402003 [PROVED]
static const long long W_0203 = 579943305282;
// N_GEN 0484 avml.lst:524 OBJECT 0010340724110102 [TESTED] N2 L:
// +ДИСП70/ШКОЛП=003407 +extra 00000
static const long long W_0204 = 135243419920135;
// N_GEN 0486 avml.lst:526 OBJECT 3660032000123407 [TESTED] N2 R:
// +ДИСП70/ШКОЛП=003407 +extra 20000
static const long long W_0205 = 30195990531;
// N_GEN 0488 avml.lst:528 OBJECT 0000340764440003 [TESTED] N2 L:
// +ДИСП70/ШКОЛП=003407 +extra 00000
static const long long W_0206 = 88511807791090;
// N_GEN 0490 avml.lst:530 OBJECT 2410010267117762 [TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0207 = 55250677989376;
// N_GEN 0492 avml.lst:532 OBJECT 1444001502200000 [PROVED]
static const long long W_0208 = 10995174539479;
// N_GEN 0493 avml.lst:536 OBJECT 0240000336200327 [PROVED]
static const long long W_0209 = 98956047089664;
// N_GEN 0495 avml.lst:538 OBJECT 2640000002200000 [PROVED]
static const long long W_0210 = 211666692247656;
// N_GEN 0496 avml.lst:540 OBJECT 6010117600110150 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0211 = 100055558160499;
// N_GEN 0498 avml.lst:542 OBJECT 2660000000100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0212 = 35872607080695;
// N_GEN 0500 avml.lst:544 OBJECT 1012007600110367 [TESTED] N2 R:
// +ДИСП70/УХО=000367 +extra 10000
static const long long W_0213 = 4144005120;
// N_GEN 0502 avml.lst:546 OBJECT 0000036700100000 [TESTED] N2 L:
// +ДИСП70/УХО=000367 +extra 00000
static const long long W_0214 = 35196474490880;
// N_GEN 0504 avml.lst:548 OBJECT 1000132127000000 [TESTED] N2 L:
// +ДИСП70/ШКЗЗП=001326 -literal 00005 +extra 00000
static const long long W_0215 = 106116341076067;
// N_GEN 0506 avml.lst:550 OBJECT 3010144264110143 [TESTED] N2 L:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0216 = 135242503463714;
// N_GEN 0508 avml.lst:552 OBJECT 3660023130121442 [TESTED] N2 R:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 20000
static const long long W_0217 = 105566579720426;
// N_GEN 0510 avml.lst:554 OBJECT 3000144237000352 [TESTED] N2 L:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0218 = 133044436238336;
// N_GEN 0519 avml.lst:563 OBJECT 3620032227100000 [PROVED]
static const long long W_0219 = 10995179226712;
// N_GEN 0521 avml.lst:565 OBJECT 0240000360103130 [TESTED] N2 R:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0220 = 620975218778;
// N_GEN 0523 avml.lst:567 OBJECT 0011022500360132 [TESTED] N2 L:
// +ДИСП70/Е48П37=000225 +extra 10000
static const long long W_0221 = 2199110974465;
// N_GEN 0525 avml.lst:569 OBJECT 0040000516476001 [PROVED]
static const long long W_0222 = 549756403712;
// N_GEN 0527 avml.lst:571 OBJECT 0010000002200000 [PROVED]
static const long long W_0223 = 97856538018815;
// N_GEN 0528 avml.lst:573 OBJECT 2620000014001777 [PROVED]
static const long long W_0224 = 133044652441600;
// N_GEN 0530 avml.lst:575 OBJECT 3620033717700000 [PROVED]
static const long long W_0225 = 106116341076067;
// N_GEN 0532 avml.lst:577 OBJECT 3010144264110143 [TESTED] N2 L:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0226 = 135242620904226;
// N_GEN 0534 avml.lst:579 OBJECT 3660024030121442 [TESTED] N2 R:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 20000
static const long long W_0227 = 105566577519343;
// N_GEN 0536 avml.lst:581 OBJECT 3000144226465357 [TESTED] N2 L:
// +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
static const long long W_0228 = 136342143565824;
// N_GEN 0538 avml.lst:583 OBJECT 3700024102200000 [PROVED]
static const long long W_0229 = 549757912136;
// N_GEN 0545 avml.lst:591 OBJECT 0010000010002110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0230 = 2336563176654;
// N_GEN 0547 avml.lst:593 OBJECT 0042000601122316 [TESTED] N2 R:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0231 = 135243841438381;
// N_GEN 0549 avml.lst:595 OBJECT 3660035110101255 [TESTED] N2 R:
// +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
static const long long W_0232 = 211794536694445;
// N_GEN 0551 avml.lst:597 OBJECT 6012010210001255 [TESTED] N2 R:
// +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
static const long long W_0233 = 151794990449039;
// N_GEN 0555 avml.lst:602 OBJECT 4240720637000617 [TESTED] N2 L:
// +ВЗУ/ПОДОШ=007206 +extra 00000
static const long long W_0234 = 99415330914704;
// N_GEN 0558 avml.lst:605 OBJECT 2646535737000620 [TESTED] N2 L:
// +ДМЛМБ/ОБХОД=065357 +extra 00000
static const long long W_0235 = 99414877929872;
// N_GEN 0561 avml.lst:608 OBJECT 2646532437000620 [TESTED] N2 L:
// +ДМЛМБ/НОРМА=065324 +extra 00000
static const long long W_0236 = 123153590288480;
// N_GEN 0573 avml.lst:620 OBJECT 3400075600100140 [PROVED]
static const long long W_0237 = 910566622210;
// N_GEN 0575 avml.lst:622 OBJECT 0015200200002002 [TESTED] N2 L:
// +ДИСП70/ТАБЛО=002002 +extra 50000
static const long long W_0238 = 1857155006843;
// N_GEN 0577 avml.lst:624 OBJECT 0033014704100573 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0239 = 621034536960;
// N_GEN 0579 avml.lst:626 OBJECT 0011023042600000 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0240 = 123153614406126;
// N_GEN 0581 avml.lst:628 OBJECT 3400075734100756 [PROVED]
static const long long W_0241 = 135244769436090;
// N_GEN 0583 avml.lst:630 OBJECT 3660044034120672 [PROVED]
static const long long W_0242 = 135244762193925;
// N_GEN 0585 avml.lst:632 OBJECT 3660044000420005 [PROVED]
static const long long W_0243 = 628994646643;
// N_GEN 0587 avml.lst:634 OBJECT 0011116300121163 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0244 = 2199076765803;
// N_GEN 0589 avml.lst:636 OBJECT 0040000314100153 [PROVED]
static const long long W_0245 = 123771301855482;
// N_GEN 0591 avml.lst:638 OBJECT 3411070036600372 [PROVED]
static const long long W_0246 = 553462071296;
// N_GEN 0593 avml.lst:640 OBJECT 0010033472200000 [TESTED] N2 L:
// +ДИСП70/РМЛ1=000334 +extra 00000
static const long long W_0247 = 124664663823588;
// N_GEN 0595 avml.lst:642 OBJECT 3426070100152344 [TESTED] N2 R:
// +ДИСП70/ИСЛОБМ=002344 +extra 50000
static const long long W_0248 = 229318696370674;
// N_GEN 0597 avml.lst:644 OBJECT 6411015334000762 [PROVED]
static const long long W_0249 = 135794518458368;
// N_GEN 0599 avml.lst:646 OBJECT 3670044002200000 [PROVED]
static const long long W_0250 = 53328116486593;
// N_GEN 0600 avml.lst:648 OBJECT 1410015334110701 [PROVED]
static const long long W_0251 = 135244210537544;
// N_GEN 0602 avml.lst:650 OBJECT 3660037710102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0252 = 620328124914;
// N_GEN 0604 avml.lst:652 OBJECT 0011015634000762 [PROVED]
static const long long W_0253 = 135794518950363;
// N_GEN 0606 avml.lst:654 OBJECT 3670044004100733 [TESTED] N2 R:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0254 = 619607425312;
// N_GEN 0608 avml.lst:656 OBJECT 0011010336600440 [PROVED]
static const long long W_0255 = 18148307804594;
// N_GEN 0611 avml.lst:659 OBJECT 0410057334120662 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0256 = 620429508896;
// N_GEN 0613 avml.lst:661 OBJECT 0011016436600440 [TESTED] N2 L:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0257 = 133045743648768;
// N_GEN 0616 avml.lst:666 OBJECT 3620044022400000 [PROVED]
static const long long W_0258 = 563228041286;
// N_GEN 0626 avml.lst:676 OBJECT 0010144300360106 [TESTED] N2 L:
// +ДИСП70/ЗОНАТР=001443 +extra 00000
static const long long W_0259 = 2062464111087;
// N_GEN 0628 avml.lst:678 OBJECT 0036006434150757 [PROVED]
static const long long W_0260 = 2062564721135;
// N_GEN 0630 avml.lst:680 OBJECT 0036007234000757 [PROVED]
static const long long W_0261 = 2336486380015;
// N_GEN 0632 avml.lst:682 OBJECT 0042000134150757 [PROVED]
static const long long W_0262 = 894518165999;
// N_GEN 0634 avml.lst:684 OBJECT 0015010534000757 [PROVED]
static const long long W_0263 = 123703353446845;
// N_GEN 0636 avml.lst:686 OBJECT 3410075634110675 [PROVED]
static const long long W_0264 = 124046967570927;
// N_GEN 0638 avml.lst:688 OBJECT 3415075734000757 [PROVED]
static const long long W_0265 = 18149911072835;
// N_GEN 0640 avml.lst:690 OBJECT 0410073300110103 [TESTED] N2 L:
// +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
static const long long W_0266 = 2062674866244;
// N_GEN 0642 avml.lst:692 OBJECT 0036010100130104 [PROVED]
static const long long W_0267 = 133598917484528;
// N_GEN 0644 avml.lst:694 OBJECT 3630075401157760 [PROVED]
static const long long W_0268 = 123153530524142;
// N_GEN 0646 avml.lst:696 OBJECT 3400075234110756 [PROVED]
static const long long W_0269 = 123840793084177;
// N_GEN 0648 avml.lst:698 OBJECT 3412075636600421 [PROVED]
static const long long W_0270 = 123703353446845;
// N_GEN 0650 avml.lst:700 OBJECT 3410075634110675 [PROVED]
static const long long W_0271 = 123909445353964;
// N_GEN 0652 avml.lst:702 OBJECT 3413075236300754 [PROVED]
static const long long W_0272 = 4466498142208;
// N_GEN 0654 avml.lst:704 OBJECT 0100776002200000 [PROVED]
static const long long W_0273 = 18155917402194;
// N_GEN 0656 avml.lst:707 OBJECT 0410150100360122 [TESTED] N2 L:
// +ДИСП70/СТМГ=001531 -literal 00030 +extra 00000
static const long long W_0274 = 620530204953;
// N_GEN 0658 avml.lst:709 OBJECT 0011017236700431 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0275 = 18155924656665;
// N_GEN 0660 avml.lst:711 OBJECT 0410150134111031 [TESTED] N2 L:
// +ДИСП70/СТМГ=001531 -literal 00030 +extra 00000
static const long long W_0276 = 17606168838639;
// N_GEN 0662 avml.lst:713 OBJECT 0400150134100757 [TESTED] N2 L:
// +ДИСП70/СТМГ=001531 -literal 00030 +extra 00000
static const long long W_0277 = 9895608618566;
// N_GEN 0664 avml.lst:716 OBJECT 0220000017107106 [TESTED] N2 R:
// +ВЗУ/ДСЛ=007106 +extra 00000
static const long long W_0278 = 82463372206126;
// N_GEN 0665 avml.lst:717 OBJECT 2260000000360056 [PROVED]
static const long long W_0279 = 18499515712321;
// N_GEN 0667 avml.lst:719 OBJECT 0415150104001501 [TESTED] N2 L:
// +ДИСП70/СТМГ=001531 -literal 00030 +extra 50000
static const long long W_0280 = 569301860352;
// N_GEN 0669 avml.lst:721 OBJECT 0010221502200000 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0281 = 10995166740483;
// N_GEN 0670 avml.lst:723 OBJECT 0240000300400003 [PROVED]
static const long long W_0282 = 53342293234158;
// N_GEN 0672 avml.lst:725 OBJECT 1410167034110756 [TESTED] N2 L:
// +ДИСП70/СТМГ=001531 +ДИСП70/Д=000140 +extra 00000
static const long long W_0283 = 123840793084179;
// N_GEN 0674 avml.lst:727 OBJECT 3412075636600423 [PROVED]
static const long long W_0284 = 123703353446845;
// N_GEN 0676 avml.lst:731 OBJECT 3410075634110675 [PROVED]
static const long long W_0285 = 53548447433656;
// N_GEN 0678 avml.lst:733 OBJECT 1413167014001670 [TESTED] N2 L:
// +ДИСП70/СТМГ=001531 +ДИСП70/Д=000140 +extra 30000
static const long long W_0286 = 83562884300800;
// N_GEN 0680 avml.lst:735 OBJECT 2300000002200000 [PROVED]
static const long long W_0287 = 99505769349120;
// N_GEN 0689 avml.lst:745 OBJECT 2647777602200000 [PROVED]
static const long long W_0288 = 549806182506;
// N_GEN 0690 avml.lst:747 OBJECT 0010000300110152 [PROVED]
static const long long W_0289 = 135244819759646;
// N_GEN 0692 avml.lst:749 OBJECT 3660044334101036 [PROVED]
static const long long W_0290 = 123772895723813;
// N_GEN 0694 avml.lst:751 OBJECT 3411103736700445 [PROVED]
static const long long W_0291 = 560459703013;
// N_GEN 0696 avml.lst:753 OBJECT 0010117600061345 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯР=001176 +extra 00000
static const long long W_0292 = 498912133415;
// N_GEN 0698 avml.lst:755 OBJECT 0007205136600447 [TESTED] N2 L:
// +ДИСП70/МИНУТА=002051 +extra 70000
static const long long W_0293 = 549763154418;
// N_GEN 0700 avml.lst:757 OBJECT 0010000034000762 [PROVED]
static const long long W_0294 = 153931628478464;
// N_GEN 0702 avml.lst:759 OBJECT 4300000002200000 [PROVED]
static const long long W_0295 = 2336546136423;
// N_GEN 0712 avml.lst:770 OBJECT 0042000500120547 [TESTED] N2 R:
// +ДИСП70/П12=000547 +extra 20000
static const long long W_0296 = 135245776060914;
// N_GEN 0714 avml.lst:772 OBJECT 3660053434100762 [PROVED]
static const long long W_0297 = 135794605588475;
// N_GEN 0716 avml.lst:774 OBJECT 3670044516477773 [PROVED]
static const long long W_0298 = 18148308353332;
// N_GEN 0718 avml.lst:776 OBJECT 0410057336200464 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0299 = 81363861045248;
// N_GEN 0720 avml.lst:778 OBJECT 2240000002200000 [PROVED]
static const long long W_0300 = 621032767982;
// N_GEN 0721 avml.lst:780 OBJECT 0011023034000756 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0301 = 2062799602159;
// N_GEN 0723 avml.lst:782 OBJECT 0036011034000757 [PROVED]
static const long long W_0302 = 123703346132008;
// N_GEN 0725 avml.lst:784 OBJECT 3410075600172050 [TESTED] N2 R:
// +ДИСП70/Ч01Д=002050 +extra 70000
static const long long W_0303 = 123153590358080;
// N_GEN 0727 avml.lst:786 OBJECT 3400075600310100 [PROVED]
static const long long W_0304 = 1034399375384;
// N_GEN 0729 avml.lst:788 OBJECT 0017032700360030 [TESTED] N2 L:
// +ДИСП70/R=000327 +extra 70000
static const long long W_0305 = 124046968160557;
// N_GEN 0731 avml.lst:790 OBJECT 3415075736200455 [PROVED]
static const long long W_0306 = 69818995704303;
// N_GEN 0733 avml.lst:792 OBJECT 1770000034000757 [PROVED]
static const long long W_0307 = 83562884300800;
// N_GEN 0735 avml.lst:796 OBJECT 2300000002200000 [PROVED]
static const long long W_0308 = 2063068791095;
// N_GEN 0736 avml.lst:798 OBJECT 0036013036700467 [PROVED]
static const long long W_0309 = 123703362969656;
// N_GEN 0738 avml.lst:800 OBJECT 3410075700360070 [PROVED]
static const long long W_0310 = 124046364377400;
// N_GEN 0740 avml.lst:802 OBJECT 3415071337000470 [PROVED]
static const long long W_0311 = 123703370240456;
// N_GEN 0742 avml.lst:804 OBJECT 3410075734150710 [PROVED]
static const long long W_0312 = 123154218942932;
// N_GEN 0744 avml.lst:806 OBJECT 3400102336200724 [PROVED]
static const long long W_0313 = 88510693376532;
// N_GEN 0746 avml.lst:808 OBJECT 2410000034001024 [PROVED]
static const long long W_0314 = 2336479109142;
// N_GEN 0748 avml.lst:810 OBJECT 0042000100360026 [PROVED]
static const long long W_0315 = 124321040224713;
// N_GEN 0750 avml.lst:812 OBJECT 3421067734150711 [PROVED]
static const long long W_0316 = 123154246698056;
// N_GEN 0752 avml.lst:814 OBJECT 3400102510102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0317 = 2063060742270;
// N_GEN 0754 avml.lst:816 OBJECT 0036013000130176 [TESTED] N2 R:
// +ДИСП70/Е10П3=000176 +extra 30000
static const long long W_0318 = 624079003673;
// N_GEN 0756 avml.lst:818 OBJECT 0011051600360031 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0319 = 124321023447498;
// N_GEN 0758 avml.lst:820 OBJECT 3421067634150712 [PROVED]
static const long long W_0320 = 123154268717523;
// N_GEN 0760 avml.lst:822 OBJECT 3400102634100723 [PROVED]
static const long long W_0321 = 123154286051739;
// N_GEN 0762 avml.lst:824 OBJECT 3400102736200633 [PROVED]
static const long long W_0322 = 9895609663488;
// N_GEN 0764 avml.lst:827 OBJECT 0220000023100000 [PROVED]
static const long long W_0323 = 123154297029704;
// N_GEN 0765 avml.lst:828 OBJECT 3400103010102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0324 = 620228215116;
// N_GEN 0767 avml.lst:830 OBJECT 0011015036700514 [PROVED]
static const long long W_0325 = 2336546136177;
// N_GEN 0769 avml.lst:832 OBJECT 0042000500120161 [PROVED]
static const long long W_0326 = 135245449962099;
// N_GEN 0771 avml.lst:834 OBJECT 3660051100121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0327 = 135245651288178;
// N_GEN 0773 avml.lst:836 OBJECT 3660052500120162 [PROVED]
static const long long W_0328 = 135245525156192;
// N_GEN 0775 avml.lst:838 OBJECT 3660051537000540 [PROVED]
static const long long W_0329 = 562254962776;
// N_GEN 0777 avml.lst:840 OBJECT 0010135100360130 [TESTED] N2 L:
// +ДИСП70/РЯО5=001351 +extra 00000
static const long long W_0330 = 2062111805978;
// N_GEN 0779 avml.lst:842 OBJECT 0036003734211032 [PROVED]
static const long long W_0331 = 124046397931864;
// N_GEN 0781 avml.lst:844 OBJECT 3415071537000530 [PROVED]
static const long long W_0332 = 123702867657048;
// N_GEN 0783 avml.lst:846 OBJECT 3410072137000530 [PROVED]
static const long long W_0333 = 2062674866302;
// N_GEN 0786 avml.lst:849 OBJECT 0036010100130176 [TESTED] N2 R:
// +ДИСП70/Е10П3=000176 +extra 30000
static const long long W_0334 = 624079003673;
// N_GEN 0788 avml.lst:851 OBJECT 0011051600360031 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0335 = 124322583675415;
// N_GEN 0790 avml.lst:853 OBJECT 3421103334001027 [PROVED]
static const long long W_0336 = 562254876786;
// N_GEN 0792 avml.lst:855 OBJECT 0010135100110162 [TESTED] N2 L:
// +ДИСП70/РЯО5=001351 +extra 00000
static const long long W_0337 = 135795380879822;
// N_GEN 0794 avml.lst:857 OBJECT 3670052334100716 [PROVED]
static const long long W_0338 = 136345146687488;
// N_GEN 0796 avml.lst:861 OBJECT 3700052402200000 [PROVED]
static const long long W_0339 = 123702826565632;
// N_GEN 0797 avml.lst:863 OBJECT 3410071702200000 [PROVED]
static const long long W_0340 = 124047639445848;
// N_GEN 0798 avml.lst:865 OBJECT 3415102737000530 [PROVED]
static const long long W_0341 = 563365969915;
// N_GEN 0800 avml.lst:867 OBJECT 0010145316477773 [TESTED] N2 L:
// +ДИСП70/БОБ=001453 +extra 00000
static const long long W_0342 = 133045945139200;
// N_GEN 0802 avml.lst:869 OBJECT 3620045423100000 [PROVED]
static const long long W_0343 = 2062531219920;
// N_GEN 0804 avml.lst:871 OBJECT 0036007034150720 [PROVED]
static const long long W_0344 = 123154278711296;
// N_GEN 0806 avml.lst:873 OBJECT 3400102702200000 [PROVED]
static const long long W_0345 = 123704017281096;
// N_GEN 0807 avml.lst:875 OBJECT 3410102600360110 [PROVED]
static const long long W_0346 = 2062531219916;
// N_GEN 0809 avml.lst:877 OBJECT 0036007034150714 [PROVED]
static const long long W_0347 = 123154269471072;
// N_GEN 0811 avml.lst:879 OBJECT 3400102637000540 [PROVED]
static const long long W_0348 = 123703252746771;
// N_GEN 0818 avml.lst:886 OBJECT 3410075034001023 [PROVED]
static const long long W_0349 = 2336495800433;
// N_GEN 0820 avml.lst:888 OBJECT 0042000200110161 [PROVED]
static const long long W_0350 = 2062547997161;
// N_GEN 0822 avml.lst:890 OBJECT 0036007134150751 [PROVED]
static const long long W_0351 = 123154228379648;
// N_GEN 0824 avml.lst:892 OBJECT 3400102402200000 [PROVED]
static const long long W_0352 = 554688352348;
// N_GEN 0825 avml.lst:894 OBJECT 0010044600110134 [TESTED] N2 L:
// +ДИСП70/ШКСВН=000446 +extra 00000
static const long long W_0353 = 152832116293844;
// N_GEN 0827 avml.lst:896 OBJECT 4260000000100324 [TESTED] N2 R:
// +ДИСП70/ШКСВМ=000324 +extra 00000
static const long long W_0354 = 152832116294373;
// N_GEN 0829 avml.lst:898 OBJECT 4260000000101345 [TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0355 = 10711794195;
// N_GEN 0831 avml.lst:900 OBJECT 0000117636201023 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯР=001176 +extra 00000
static const long long W_0356 = 257285729435674;
// N_GEN 0833 avml.lst:902 OBJECT 7240000040440032 [PROVED]
static const long long W_0357 = 551300106530;
// N_GEN 0835 avml.lst:904 OBJECT 0010013403004442 [TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0358 = 894971187741;
// N_GEN 0845 avml.lst:914 OBJECT 0015014034111035 [PROVED]
static const long long W_0359 = 140764742680944;
// N_GEN 0847 avml.lst:916 OBJECT 4000313037000560 [TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0360 = 35735923175449;
// N_GEN 0858 avml.lst:929 OBJECT 1010015300330031 [PROVED]
static const long long W_0361 = 35752515768424;
// N_GEN 0860 avml.lst:931 OBJECT 1010211000110150 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0362 = 135795862176840;
// N_GEN 0862 avml.lst:933 OBJECT 3670056010102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0363 = 620328878478;
// N_GEN 0864 avml.lst:935 OBJECT 0011015636700616 [PROVED]
static const long long W_0364 = 35752515768417;
// N_GEN 0866 avml.lst:937 OBJECT 1010211000110141 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0365 = 135246096690050;
// N_GEN 0868 avml.lst:939 OBJECT 3660055743165602 [TESTED] N2 R:
// +ДМЛМБ/ОЧ3И6=065602 +extra 00000
static const long long W_0366 = 136345616449536;
// N_GEN 0870 avml.lst:941 OBJECT 3700056002200000 [PROVED]
static const long long W_0367 = 9895613885319;
// N_GEN 0871 avml.lst:944 OBJECT 0220000043165607 [TESTED] N2 R:
// +ДМЛМБ/ПРЛВОС=065607 +extra 00000
static const long long W_0368 = 35746190798848;
// N_GEN 0872 avml.lst:945 OBJECT 1010131700230000 [TESTED] N2 L:
// +ДИСП70/ЗОЧ2=001324 -literal 00005 +extra 00000
static const long long W_0369 = 2199226713160;
// N_GEN 0874 avml.lst:947 OBJECT 0040001410102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0370 = 620228182393;
// N_GEN 0876 avml.lst:949 OBJECT 0011015036600571 [PROVED]
static const long long W_0371 = 551685234845;
// N_GEN 0878 avml.lst:951 OBJECT 0010016300120235 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0372 = 688941732936;
// N_GEN 0880 avml.lst:953 OBJECT 0012015010112110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 10000
static const long long W_0373 = 35202759954525;
// N_GEN 0882 avml.lst:955 OBJECT 1000211000110135 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0374 = 135246255280220;
// N_GEN 0884 avml.lst:957 OBJECT 3660057100150134 [PROVED]
static const long long W_0375 = 689126282312;
// N_GEN 0886 avml.lst:959 OBJECT 0012016310112110 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0376 = 211116944523395;
// N_GEN 0888 avml.lst:961 OBJECT 6000117637000203 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0377 = 35752528315006;
// N_GEN 0890 avml.lst:963 OBJECT 1010211060001176 [TESTED] N2 L:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0378 = 18148300460361;
// N_GEN 0892 avml.lst:965 OBJECT 0410057300110511 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0379 = 692722565349;
// N_GEN 0894 avml.lst:967 OBJECT 0012051136700345 [TESTED] N2 L:
// +ДИСП70/Е26Е25=000511 +extra 20000
static const long long W_0380 = 211666692264028;
// N_GEN 0896 avml.lst:969 OBJECT 6010117600150134 [TESTED] N2 L:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0381 = 688750854782;
// N_GEN 0898 avml.lst:971 OBJECT 0012013460001176 [TESTED] N2 R:
// +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
static const long long W_0382 = 211683234599218;
// N_GEN 0900 avml.lst:973 OBJECT 6010313000150462 [TESTED] N2 L:
// +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
static const long long W_0383 = 692341179992;
// N_GEN 0902 avml.lst:975 OBJECT 0012046260003130 [TESTED] N2 L:
// +ДИСП70/Е16Е17=000462 +extra 20000
static const long long W_0384 = 18148300464457;
// N_GEN 0904 avml.lst:977 OBJECT 0410057300120511 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0385 = 17598544646232;
// N_GEN 0906 avml.lst:979 OBJECT 0400057300110130 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0386 = 135796421067194;
// N_GEN 0908 avml.lst:981 OBJECT 3670062134100672 [PROVED]
static const long long W_0387 = 123153591337339;
// N_GEN 0910 avml.lst:983 OBJECT 3400075604100573 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0388 = 894830641531;
// N_GEN 0912 avml.lst:985 OBJECT 0015013004000573 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0389 = 620428788207;
// N_GEN 0914 avml.lst:987 OBJECT 0011016434000757 [TESTED] N2 L:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0390 = 123839786451336;
// N_GEN 0916 avml.lst:991 OBJECT 3412066236600610 [PROVED]
static const long long W_0391 = 133045240496128;
// N_GEN 0918 avml.lst:993 OBJECT 3620040223100000 [PROVED]
static const long long W_0392 = 567842754603;
// N_GEN 0920 avml.lst:995 OBJECT 0010206604150053 [TESTED] N2 L:
// +ДИСП70/СМЕЩ=002066 +extra 00000
static const long long W_0393 = 18085912576;
// N_GEN 0922 avml.lst:997 OBJECT 0000206600220000 [TESTED] N2 L:
// +ДИСП70/СМЕЩ=002066 +extra 00000
static const long long W_0394 = 689115463909;
// N_GEN 0924 avml.lst:999 OBJECT 0012016236700345 [PROVED]
static const long long W_0395 = 551433589762;
// N_GEN 0926 avml.lst:1001 OBJECT 0010014400152002 [TESTED] N2 R:
// +ДИСП70/ТАБЛО=002002 +extra 50000
static const long long W_0396 = 17213534311;
// N_GEN 0928 avml.lst:1003 OBJECT 0000200200330147 [TESTED] N2 L:
// +ДИСП70/ТАБЛО=002002 +extra 00000
static const long long W_0397 = 136343284416512;
// N_GEN 0930 avml.lst:1005 OBJECT 3700034502200000 [PROVED]
static const long long W_0398 = 152189633363968;
// N_GEN 0931 avml.lst:1007 OBJECT 4246515102200000 [TESTED] N2 L:
// +ДМЛМБ/ЗКМЛ4=065151 +extra 00000
static const long long W_0399 = 99412169261056;
// N_GEN 0932 avml.lst:1009 OBJECT 2646506302200000 [TESTED] N2 L:
// +ДМЛМБ/ВЫХ0=065063 +extra 00000
static const long long W_0400 = 231172378198179;
// N_GEN 0933 avml.lst:1011 OBJECT 6444000337000243 [PROVED]
static const long long W_0401 = 18148300464216;
// N_GEN 0940 avml.lst:1018 OBJECT 0410057300120130 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0402 = 133044757987328;
// N_GEN 0942 avml.lst:1020 OBJECT 3620034542400000 [PROVED]
static const long long W_0403 = 560275251240;
// N_GEN 0944 avml.lst:1022 OBJECT 0010116300360050 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 00000
static const long long W_0404 = 689125233019;
// N_GEN 0946 avml.lst:1024 OBJECT 0012016304110573 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0405 = 17598544643126;
// N_GEN 0948 avml.lst:1026 OBJECT 0400057300102066 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0406 = 18486261751851;
// N_GEN 0950 avml.lst:1028 OBJECT 0415005304120053 [PROVED]
static const long long W_0407 = 18094981120;
// N_GEN 0952 avml.lst:1030 OBJECT 0000206642700000 [TESTED] N2 L:
// +ДИСП70/СМЕЩ=002066 +extra 00000
static const long long W_0408 = 566969290852;
// N_GEN 0954 avml.lst:1032 OBJECT 0010200200150144 [TESTED] N2 L:
// +ДИСП70/ТАБЛО=002002 +extra 00000
static const long long W_0409 = 688872489986;
// N_GEN 0956 avml.lst:1034 OBJECT 0012014400002002 [TESTED] N2 R:
// +ДИСП70/ТАБЛО=002002 +extra 00000
static const long long W_0410 = 1857163100160;
// N_GEN 0958 avml.lst:1036 OBJECT 0033014743000000 [PROVED]
static const long long W_0411 = 562195071470;
// N_GEN 0967 avml.lst:1045 OBJECT 0010134534000756 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0412 = 549759647741;
// N_GEN 0969 avml.lst:1047 OBJECT 0010000016477775 [PROVED]
static const long long W_0413 = 123153574068224;
// N_GEN 0971 avml.lst:1049 OBJECT 3400075502200000 [PROVED]
static const long long W_0414 = 123703349805056;
// N_GEN 0972 avml.lst:1051 OBJECT 3410075616200000 [PROVED]
static const long long W_0415 = 123633695162786;
// N_GEN 0974 avml.lst:1053 OBJECT 3407066636700642 [PROVED]
static const long long W_0416 = 123153597628909;
// N_GEN 0976 avml.lst:1057 OBJECT 3400075634100755 [PROVED]
static const long long W_0417 = 757365211549;
// N_GEN 0978 avml.lst:1059 OBJECT 0013012637000635 [PROVED]
static const long long W_0418 = 123703329415228;
// N_GEN 0980 avml.lst:1061 OBJECT 3410075500360074 [PROVED]
static const long long W_0419 = 123153581408670;
// N_GEN 0982 avml.lst:1063 OBJECT 3400075536200636 [PROVED]
static const long long W_0420 = 69818995773879;
// N_GEN 0984 avml.lst:1065 OBJECT 1770000034210667 [PROVED]
static const long long W_0421 = 124046042464256;
// N_GEN 0986 avml.lst:1067 OBJECT 3415067023000000 [PROVED]
static const long long W_0422 = 567513448879;
// N_GEN 0999 avml.lst:1080 OBJECT 0010204234000657 [TESTED] N2 L:
// +ДИСП70/ИПЗМЛ=002003 +literal 00037 +extra 00000
static const long long W_0423 = 2336687653296;
// N_GEN 1001 avml.lst:1082 OBJECT 0042001534000660 [PROVED]
static const long long W_0424 = 2336579772478;
// N_GEN 1003 avml.lst:1084 OBJECT 0042000700360076 [PROVED]
static const long long W_0425 = 124045934496078;
// N_GEN 1005 avml.lst:1086 OBJECT 3415066167104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0426 = 123702289105954;
// N_GEN 1007 avml.lst:1088 OBJECT 3410065700002042 [TESTED] N2 R:
// +ДИСП70/ИПЗМЛ=002003 +literal 00037 +extra 00000
static const long long W_0427 = 137707520000;
// N_GEN 1009 avml.lst:1090 OBJECT 0002002000400000 [PROVED]
static const long long W_0428 = 133597911318528;
// N_GEN 1011 avml.lst:1092 OBJECT 3630066003000000 [PROVED]
static const long long W_0429 = 18148300460134;
// N_GEN 1019 avml.lst:1100 OBJECT 0410057300110146 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0430 = 135241263743101;
// N_GEN 1021 avml.lst:1102 OBJECT 3660011737000175 [PROVED]
static const long long W_0431 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0432 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0433 = 211106232795136;
// N_GEN 1026 avml.lst:1107 OBJECT 6000000001000000 [PROVED]
static const long long W_0434 = 999;
// N_GEN 1027 avml.lst:1108 OBJECT 0000000000001747 [PROVED]
static const long long W_0435 = 1800000;
// N_GEN 1028 avml.lst:1109 OBJECT 0000000006673500 [PROVED]
static const long long W_0436 = 180000;
// N_GEN 1029 avml.lst:1110 OBJECT 0000000000537440 [PROVED]
static const long long W_0437 = 30000;
// N_GEN 1030 avml.lst:1111 OBJECT 0000000000072460 [PROVED]
static const long long W_0438 = 3000;
// N_GEN 1031 avml.lst:1112 OBJECT 0000000000005670 [PROVED]
static const long long W_0439 = 16557099912960;
// N_GEN 1032 avml.lst:1113 OBJECT 0360740003607400 [PROVED]
static const long long W_0440 = 234881041;
// N_GEN 1033 avml.lst:1114 OBJECT 0000001600000021 [PROVED]
static const long long W_0441 = 0;
// N_GEN 1034 avml.lst:1115 OBJECT 0000000000000000 [PROVED]
static const long long W_0442 = 1065353216;
// N_GEN 1035 avml.lst:1116 OBJECT 0000007740000000 [PROVED]
static const long long W_0443 = 136365211648;
// N_GEN 1036 avml.lst:1117 OBJECT 0001770000000000 [PROVED]
static const long long W_0444 = 17454747090944;
// N_GEN 1037 avml.lst:1118 OBJECT 0376000000000000 [PROVED]
static const long long W_0445 = 138521083904;
// N_GEN 1038 avml.lst:1121 OBJECT 0002010040000000 [PROVED]
static const long long W_0446 = 117901056;
// N_GEN 1039 avml.lst:1122 OBJECT 0000000701603400 [PROVED]
static const long long W_0447 = 1799;
// N_GEN 1040 avml.lst:1123 OBJECT 0000000000003407 [PROVED]
static const long long W_0448 = 135;
// N_GEN 1041 avml.lst:1124 OBJECT 0000000000000207 [PROVED]
static const long long W_0449 = 11;
// N_GEN 1042 avml.lst:1125 OBJECT 0000000000000013 [PROVED]
static const long long W_0450 = 3221225472;
// N_GEN 1043 avml.lst:1126 OBJECT 0000030000000000 [PROVED]
static const long long W_0451 = 117440512;
// N_GEN 1044 avml.lst:1127 OBJECT 0000000700000000 [PROVED]
static const long long W_0452 = 193514046488576;
// N_GEN 1045 avml.lst:1128 OBJECT 5400000000000000 [PROVED]
static const long long W_0453 = 175921860444160;
// N_GEN 1046 avml.lst:1129 OBJECT 5000000000000000 [PROVED]
static const long long W_0454 = 158329674399744;
// N_GEN 1047 avml.lst:1130 OBJECT 4400000000000000 [PROVED]
static const long long W_0455 = 140737488355328;
// N_GEN 1048 avml.lst:1131 OBJECT 4000000000000000 [PROVED]
static const long long W_0456 = 5639292059648;
// N_GEN 1049 avml.lst:1132 OBJECT 0122040000000000 [PROVED]
static const long long W_0457 = 16682241163264;
// N_GEN 1050 avml.lst:1133 OBJECT 0362604303600000 [PROVED]
static const long long W_0458 = 16557098926095;
// N_GEN 1051 avml.lst:1134 OBJECT 0360740000000017 [PROVED]
static const long long W_0459 = 5639292059663;
// N_GEN 1052 avml.lst:1135 OBJECT 0122040000000017 [PROVED]
static const long long W_0460 = 12;
// N_GEN 1053 avml.lst:1136 OBJECT 0000000000000014 [PROVED]
static const long long W_0461 = 15;
// N_GEN 1054 avml.lst:1137 OBJECT 0000000000000017 [PROVED]
static const long long W_0462 = 732687;
// N_GEN 1055 avml.lst:1138 OBJECT 0000000002627017 [PROVED]
static const long long W_0463 = 730127;
// N_GEN 1056 avml.lst:1139 OBJECT 0000000002622017 [PROVED]
static const long long W_0464 = 36283883716623;
// N_GEN 1057 avml.lst:1140 OBJECT 1020000000000017 [PROVED]
static const long long W_0465 = 50818290495247;
// N_GEN 1058 avml.lst:1141 OBJECT 1343401611627417 [PROVED]
static const long long W_0466 = 16492674416655;
// N_GEN 1059 avml.lst:1142 OBJECT 0360000000000017 [PROVED]
static const long long W_0467 = 37590177431055;
// N_GEN 1060 avml.lst:1143 OBJECT 1043004513037017 [PROVED]
static const long long W_0468 = 49538860268855;
// N_GEN 1061 avml.lst:1144 OBJECT 1320705212636467 [PROVED]
static const long long W_0469 = 50818290495021;
// N_GEN 1062 avml.lst:1145 OBJECT 1343401611627055 [PROVED]
static const long long W_0470 = 55181977267757;
// N_GEN 1063 avml.lst:1146 OBJECT 1443001611627055 [PROVED]
static const long long W_0471 = 39788814085665;
// N_GEN 1064 avml.lst:1147 OBJECT 1103001610227041 [PROVED]
static const long long W_0472 = 46377812767020;
// N_GEN 1065 avml.lst:1148 OBJECT 1242705503430454 [PROVED]
static const long long W_0473 = 37564509402920;
// N_GEN 1066 avml.lst:1149 OBJECT 1042505317233450 [PROVED]
static const long long W_0474 = 37564506384175;
// N_GEN 1067 avml.lst:1150 OBJECT 1042505303623457 [PROVED]
static const long long W_0475 = 46377814860076;
// N_GEN 1068 avml.lst:1151 OBJECT 1242705513420454 [PROVED]
static const long long W_0476 = 50818290819343;
// N_GEN 1069 avml.lst:1152 OBJECT 1343401613020417 [PROVED]
static const long long W_0477 = 0;
// N_GEN 1070 avml.lst:1153 OBJECT 0000000000000000 [PROVED]
static const long long W_0478 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0479 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0480 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0481 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0482 = 60533824825650;
// N_GEN 1071 avml.lst:1154 OBJECT 1560704110024462 [PROVED]
static const long long W_0483 = 50818291477041;
// N_GEN 1072 avml.lst:1155 OBJECT 1343401615425061 [PROVED]
static const long long W_0484 = 54018041130767;
// N_GEN 1073 avml.lst:1156 OBJECT 1422041611627417 [PROVED]
static const long long W_0485 = 50818291541290;
// N_GEN 1074 avml.lst:1157 OBJECT 1343401615622452 [PROVED]
static const long long W_0486 = 5708752170280;
// N_GEN 1075 avml.lst:1158 OBJECT 0123045411226450 [PROVED]
static const long long W_0487 = 16682240180241;
// N_GEN avml.lst:0 OBJECT 0362604300000021 [PROVED]
static const long long W_0488 = 5696067087393;
// N_GEN 1076 avml.lst:1160 OBJECT 0122707003426041 [PROVED]
static const long long W_0489 = 16712609955857;
// N_GEN avml.lst:0 OBJECT 0363146513400021 [PROVED]
static const long long W_0490 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0491 = 15;
// N_GEN 1078 avml.lst:1163 OBJECT 0000000000000017 [PROVED]
static const long long W_0492 = 281474976710655;
// N_GEN 1079 avml.lst:1164 OBJECT 7777777777777777 [PROVED]
static const long long W_0493 = 0;
// N_GEN 1080 avml.lst:1165 OBJECT 0000000000000000 [PROVED]
static const long long W_0494 = 0;
// N_GEN 1081 avml.lst:1166 OBJECT 0000000000000000 [PROVED]
static const long long W_0495 = 0;
// N_GEN 1082 avml.lst:1167 OBJECT 0000000000000000 [PROVED]
static const long long W_0496 = 0;
// N_GEN 1083 avml.lst:1168 OBJECT 0000000000000000 [PROVED]
static const long long W_0497 = 0;
// N_GEN 1084 avml.lst:1169 OBJECT 0000000000000000 [PROVED]
static const long long W_0498 = 0;
// N_GEN 1085 avml.lst:1170 OBJECT 0000000000000000 [PROVED]
static const long long W_0499 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0500 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0501 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0502 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0503 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0504 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0505 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0506 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0507 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0508 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0509 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0510 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0511 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0512 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0513 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0514 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0515 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0516 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0517 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0518 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0519 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0520 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0521 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0522 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0523 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0524 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0525 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0526 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0527 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0528 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0529 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0530 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0531 = 0;
// N_GEN 1087 avml.lst:1172 OBJECT 0000000000000000 [PROVED]
static const long long W_0532 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0533 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0534 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0535 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0536 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0537 = 281474960195583;
// N_GEN 1088 avml.lst:1173 OBJECT 7777777700777777 [PROVED]
static const long long W_0538 = 7726764066560;
// N_GEN 1089 avml.lst:1174 OBJECT 0160340701603400 [PROVED]
static const long long W_0539 = 7726763606016;
// N_GEN 1090 avml.lst:1175 OBJECT 0160340700000000 [PROVED]
static const long long W_0540 = 0;
// N_GEN 1091 avml.lst:1176 OBJECT 0000000000000000 [PROVED]
static const long long W_0541 = 281474976579583;
// N_GEN 1092 avml.lst:1177 OBJECT 7777777777377777 [PROVED]
static const long long W_0542 = 16384;
// N_GEN 1093 avml.lst:1178 OBJECT 0000000000040000 [PROVED]
static const long long W_0543 = 0;
// N_GEN avml.lst:0 OBJECT 0000000000000000 [ASSUMED]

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
    if (!strcmp(tok, "(^")) return 0x92;
    if (!strcmp(tok, "+^")) return 0x8a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "V")) return 0x4a;
    if (!strcmp(tok, "|")) return 0x58;
    if (!strcmp(tok, "÷")) return 0x54;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Б^")) return 0xa1;
    if (!strcmp(tok, "Д^")) return 0xa4;
    if (!strcmp(tok, "Ж^")) return 0xa6;
    if (!strcmp(tok, "Н^")) return 0xad;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "―")) return 0x59;
    if (!strcmp(tok, "′")) return 0x5f;
    if (!strcmp(tok, "‾")) return 0x4d;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "≡")) return 0x55;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤")) return 0x7c;
    if (!strcmp(tok, "◇")) return 0x57;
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
// GENERATED/FROM-LST avml.lst:36 N_GEN 0025 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST avml.lst:37 N_GEN 0026 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 20000
// COMMENT-SOURCE avml.be:2 МОДУЛЬ АВМЛ – АВАРИЙНОЕ ЗАВЕРШЕНИЕ ОБМЕНА С МЛ
// COMMENT-SOURCE avml.be:3 И ФОРМИРОВАНИЕ РАСПЕЧАТКИ ОШИБОК МЛ.
// COMMENT-SOURCE avml.be:4 ВХОД: ВЫЗЫВАЕТСЯ ИЗ ДМЛМБ ПРИ ОБНАРУЖЕНИИ
// COMMENT-SOURCE avml.be:5 ОШИБКИ ОБМЕНА (ТОЧКА ВХОДА ЧЕРЕЗ МЕТКУ АВ,
// COMMENT-SOURCE avml.be:6 ЛИБО ЧЕРЕЗ ВХОДНУЮ ТОЧКУ ПРОЦЕДУРЫ ПРОШ1).
// COMMENT-SOURCE avml.be:8 начало модуля АВМЛ (адрес 10000₈)
// COMMENT-SOURCE avml.be:9 секция констант (пусто)
// COMMENT-SOURCE avml.be:10 рабочий регистр модуля – М7
// COMMENT-SOURCE avml.be:13 НАЧАЛЬНАЯ ПРОЦЕДУРА АНАЛИЗА ОШИБКИ МЛ.
// COMMENT-SOURCE avml.be:14 ВХОД: М1 – НОМЕР МГ (ФИЗИЧЕСКИЙ),
// COMMENT-SOURCE avml.be:15 М2 – ИНДЕКС НАПРАВЛЕНИЯ,
// COMMENT-SOURCE avml.be:16 М5 – КОД ОШИБКИ (1–17),
// COMMENT-SOURCE avml.be:17 М6 – НОМЕР НАПРАВЛЕНИЯ (СОХРАНЯЕТСЯ),
// COMMENT-SOURCE avml.be:18 М10 – АДРЕС ВОЗВРАТА (ДЛЯ СТРАСП),
// COMMENT-SOURCE avml.be:19 М14 – НОМЕР ЗАКАЗА (ЕСЛИ ЕСТЬ).
// COMMENT-SOURCE avml.be:21 загрузить код ошибки из М5
// PROVENANCE lst-reloc TESTED  OBJECT 0042000500120515
    // TEXT 2 А 5 _ Б^ ‾
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST avml.lst:38 N_GEN 0027 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST avml.lst:39 N_GEN 0028 КОМАНДА 15 010 0124  СЧ    Е31(М15)
// COMMENT-SOURCE avml.be:22 инвертировать биты (для сдвига)
// COMMENT-SOURCE avml.be:23 М15 := сдвиг для маски ошибки
// PROVENANCE lst-code PROVED  OBJECT 0040001564100124
    // TEXT 2 _ , ∨^ 0^ ÷
    emit_text_word(TEXT_01, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST avml.lst:40 N_GEN 0029 КОМАНДА 07 000 1037 11037 ЗП РОБ
// GENERATED/FROM-LST avml.lst:41 N_GEN 0030 КОМАНДА 10 044 0015  УИИ   М15(М10)
// COMMENT-SOURCE avml.be:24 загрузить маску ошибки (Е31<<М15)
// COMMENT-SOURCE avml.be:25 сохранить в РОБ (шкала ошибок)
// PROVENANCE lst-code PROVED  OBJECT 3400103740440015
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST avml.lst:42 N_GEN 0031 КОМАНДА 06 044 0016  УИИ   М16(М6)
// GENERATED/FROM-LST avml.lst:43 N_GEN 0032 КОМАНДА 00 042 0005  СЧИ   М5
// COMMENT-SOURCE avml.be:26 сохранить М10 в М15 (адрес возврата)
// COMMENT-SOURCE avml.be:27 сохранить М6 в М16 (номер напр.)
// PROVENANCE lst-code PROVED  OBJECT 3044001600420005
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST avml.lst:44 N_GEN 0033 КОМАНДА 00 012 0154  НТЖ   Е7
// GENERATED/FROM-LST avml.lst:45 N_GEN 0034 КОМАНДА 07 26 00063 10063 ПО СИНЕН
// COMMENT-SOURCE avml.be:28 проверить код ошибки
// COMMENT-SOURCE avml.be:29 сравнить с 7 (НЕ ОКОНЧЕН ОБМЕН)
// PROVENANCE lst-code PROVED  OBJECT 0012015436600063
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST avml.lst:46 N_GEN 0035 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST avml.lst:47 N_GEN 0036 КОМАНДА 07 011 0753 10753 И D56753
// COMMENT-SOURCE avml.be:30 если ошибка 7 – переход к СИНЕН
// COMMENT-SOURCE avml.be:31 иначе: загрузить код ошибки
// PROVENANCE lst-code PROVED  OBJECT 0042000534110753
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST avml.lst:48 N_GEN 0037 КОМАНДА 07 000 0754 10754 ЗП D56754
// GENERATED/FROM-LST avml.lst:49 N_GEN 0038 КОМАНДА 01 010 0000 СЧ ШОЧМГ-24(М1)
// GENERATED/N2 R: +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:32 выделить биты по маске D56753
// COMMENT-SOURCE avml.be:33 сохранить в D56754 (для диагностики)
// PROVENANCE lst-reloc TESTED  OBJECT 3400075404101234
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST avml.lst:50 N_GEN 0039 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST avml.lst:51 N_GEN 0040 КОМАНДА 00 040 0010  УИ    М10
// COMMENT-SOURCE avml.be:34 загрузить шкалу очереди к МГ
// COMMENT-SOURCE avml.be:35 найти старший бит (номер заказа)
// PROVENANCE lst-code PROVED  OBJECT 0023000000400010
    // TEXT 1 Р _ 2 _ 8
    emit_text_word(TEXT_02, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST avml.lst:52 N_GEN 0041 КОМАНДА 10 010 0000 СЧ ОЧЛИС-1(М10)
// GENERATED/FROM-LST avml.lst:53 N_GEN 0042 КОМАНДА 00 013 0137  СЛЦ   Е20
// GENERATED/N2 L: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:36 М10 := номер заказа
// COMMENT-SOURCE avml.be:37 загрузить адресную информацию заказа
// PROVENANCE lst-reloc TESTED  OBJECT 4010313000130137
    // TEXT 0^ 6^ | _ Р^ ′
    emit_text_word(TEXT_03, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST avml.lst:54 N_GEN 0043 КОМАНДА 10 000 0000 ЗП ОЧЛИС-1(М10)
// GENERATED/FROM-LST avml.lst:55 N_GEN 0044 КОМАНДА 00 010 0003  СЧ    3
// GENERATED/N2 L: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:38 добавить бит 20 (счётчик ошибок?)
// COMMENT-SOURCE avml.be:39 обновить адресную информацию
// PROVENANCE lst-reloc TESTED  OBJECT 4000313000100003
    // TEXT 0^ 6 | _ 0^ 3
    emit_text_word(TEXT_04, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST avml.lst:56 N_GEN 0045 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST avml.lst:57 N_GEN 0046 КОМАНДА 07 26 00015 10015 ПО G56015
// COMMENT-SOURCE avml.be:40 проверить 3-е слово (режим?)
// COMMENT-SOURCE avml.be:41 бит 5 (ПР5?)
// PROVENANCE lst-code PROVED  OBJECT 0011015636600015
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST avml.lst:58 N_GEN 0047 КОМАНДА 10 010 0000 СЧ ОЧЛИС-1(М10)
// GENERATED/FROM-LST avml.lst:59 N_GEN 0048 КОМАНДА 00 011 0131  И     Е26
// GENERATED/N2 L: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:42 если 0 – к G56015
// COMMENT-SOURCE avml.be:43 загрузить адресную информацию
// PROVENANCE lst-reloc TESTED  OBJECT 4010313000110131
    // TEXT 0^ 6^ | _ ⏨^ ―
    emit_text_word(TEXT_05, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST avml.lst:60 N_GEN 0049 КОМАНДА 07 27 00017 10017 ПЕ G56017
// GENERATED/FROM-LST avml.lst:61 N_GEN 0050 КОМАНДА 07 30 00035 10035 ПБ СОШ
// COMMENT-SOURCE avml.be:44 проверить бит 26 (второй сбой?)
// COMMENT-SOURCE avml.be:45 если установлен – к G56017
// PROVENANCE lst-code PROVED  OBJECT 3670001737000035
    emit_word(W_0012, f);
    // === SECTION: G56015 ===
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST avml.lst:63 N_GEN 0052 КОМАНДА 10 010 0000 СЧ ОЧЛИС-1(М10)
// GENERATED/FROM-LST avml.lst:64 N_GEN 0053 КОМАНДА 00 011 0125  И     Е30
// GENERATED/N2 L: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:46 иначе к СОШ (снятие заказа)
// COMMENT-SOURCE avml.be:47 метка-заглушка
// COMMENT-SOURCE avml.be:48 загрузить адресную информацию
// PROVENANCE lst-reloc TESTED  OBJECT 4010313000110125
    // TEXT 0^ 6^ | _ ⏨^ ≡
    emit_text_word(TEXT_06, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST avml.lst:65 N_GEN 0054 КОМАНДА 07 26 00035 10035 ПО СОШ
// COMMENT-SOURCE avml.be:49 проверить бит 30 (флаг сбоя?)
// COMMENT-SOURCE avml.be:50 если нет – к СОШ
// PROVENANCE lst-code PROVED  OBJECT 3660003502200000
    emit_word(W_0014, f);
    // === SECTION: G56017 ===
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST avml.lst:68 N_GEN 0056 КОМАНДА 10 012 0000 НТЖ
// ОЧЛИС-1(М10)
// GENERATED/FROM-LST avml.lst:69 N_GEN 0057 КОМАНДА 10 000 0000 ЗП ОЧЛИС-1(М10)
// GENERATED/N2 L: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 20000
// GENERATED/N2 R: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:51 метка-заглушка
// COMMENT-SOURCE avml.be:52 сбросить бит 30 (или 26)
// PROVENANCE lst-reloc TESTED  OBJECT 4012313040003130
    // TEXT 0^ Ж^ | 0^ 6 |
    emit_text_word(TEXT_07, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST avml.lst:70 N_GEN 0058 КОМАНДА 10 044 0014  УИИ   М14(М10)
// GENERATED/FROM-LST avml.lst:71 N_GEN 0059 КОМАНДА 00 010 0003  СЧ    3
// COMMENT-SOURCE avml.be:53 обновить
// COMMENT-SOURCE avml.be:54 М14 := номер заказа
// PROVENANCE lst-code PROVED  OBJECT 4044001400100003
    // TEXT 2^ F / _ 0^ 3
    emit_text_word(TEXT_08, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST avml.lst:72 N_GEN 0060 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST avml.lst:73 N_GEN 0061 КОМАНДА 07 26 00244 10244 ПО ПР5
// COMMENT-SOURCE avml.be:55 снова проверить 3-е слово
// COMMENT-SOURCE avml.be:56 бит 5
// PROVENANCE lst-code PROVED  OBJECT 0011015636600244
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST avml.lst:74 N_GEN 0062 КОМАНДА 01 010 0000 СЧ ТЗНМЛ-24(М1)
// GENERATED/FROM-LST avml.lst:75 N_GEN 0063 КОМАНДА 00 015 0113  ИЛИ   Е40
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:57 если 0 – к ПР5 (снятие заказа по 5-му приказу)
// COMMENT-SOURCE avml.be:58 загрузить таблицу зон МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0410057300150113
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST avml.lst:76 N_GEN 0064 КОМАНДА 01 000 0000 ЗП ТЗНМЛ-24(М1)
// GENERATED/FROM-LST avml.lst:77 N_GEN 0065 КОМАНДА 07 010 0677 10677 СЧ КР1
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:59 установить бит 40 (смена бобины?)
// COMMENT-SOURCE avml.be:60 обновить
// PROVENANCE lst-reloc TESTED  OBJECT 0400057334100677
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST avml.lst:78 N_GEN 0066 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST avml.lst:81 N_GEN 0067 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE avml.be:61 загрузить маску КР1
// COMMENT-SOURCE avml.be:62 сдвинуть влево на 8
// PROVENANCE lst-reloc TESTED  OBJECT 0036007000120163
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST avml.lst:82 N_GEN 0068 КОМАНДА 07 011 0747 10747 И ТСММГ+1
// GENERATED/FROM-LST avml.lst:83 N_GEN 0069 КОМАНДА 07 000 0747 10747 ЗП
// ТСММГ+1
// COMMENT-SOURCE avml.be:63 инвертировать
// COMMENT-SOURCE avml.be:64 очистить поле в ТСММГ+1
// PROVENANCE lst-code PROVED  OBJECT 3411074734000747
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST avml.lst:84 N_GEN 0070 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST avml.lst:85 N_GEN 0071 КОМАНДА 00 036 0026  СДА   64-42
// COMMENT-SOURCE avml.be:66 загрузить номер МГ
// PROVENANCE lst-code PROVED  OBJECT 0042000100360026
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST avml.lst:86 N_GEN 0072 КОМАНДА 07 021 0677 10677 РЗБ КР1
// GENERATED/FROM-LST avml.lst:87 N_GEN 0073 КОМАНДА 00 036 0070  СДА   64-8
// COMMENT-SOURCE avml.be:67 сдвинуть в поле номера МГ
// COMMENT-SOURCE avml.be:68 разобрать по маске КР1
// PROVENANCE lst-code PROVED  OBJECT 3421067700360070
    emit_word(W_0023, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST avml.lst:88 N_GEN 0074 КОМАНДА 07 015 0747 10747 ИЛИ
// ТСММГ+1
// GENERATED/FROM-LST avml.lst:89 N_GEN 0075 КОМАНДА 07 000 0747 10747 ЗП
// ТСММГ+1
// COMMENT-SOURCE avml.be:69 сдвинуть
// COMMENT-SOURCE avml.be:70 добавить к ТСММГ+1
// PROVENANCE lst-code PROVED  OBJECT 3415074734000747
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST avml.lst:90 N_GEN 0076 КОМАНДА 07 22 00746 10746 МОДА
// ТСММГ
// GENERATED/FROM-LST avml.lst:91 N_GEN 0077 КОМАНДА 16 24 00000  УИА   (М16)
// COMMENT-SOURCE avml.be:71 обновить слово сообщения "СМЕНИ МГ"
// COMMENT-SOURCE avml.be:72 адрес текста "СМЕНИ МГ"
// PROVENANCE lst-code PROVED  OBJECT 3620074672400000
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST avml.lst:92 N_GEN 0078 КОМАНДА 07 22 00131 10131 МОДА
// СМЕНИМ
// GENERATED/FROM-LST avml.lst:93 N_GEN 0079 КОМАНДА 10 24 00000  УИА   (М10)
// COMMENT-SOURCE avml.be:73 М16 := адрес сообщения
// COMMENT-SOURCE avml.be:74 адрес процедуры СМЕНИМ
// PROVENANCE lst-code PROVED  OBJECT 3620013142400000
    emit_word(W_0026, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST avml.lst:94 N_GEN 0080 КОМАНДА 10 044 0032  УИИ   М32(М10)
// GENERATED/FROM-LST avml.lst:95 N_GEN 0081 КОМАНДА 07 30 00545 10545 ПБ НАТ
// COMMENT-SOURCE avml.be:75 М10 := адрес СМЕНИМ
// COMMENT-SOURCE avml.be:76 сохранить адрес СМЕНИМ в М32
// PROVENANCE lst-code PROVED  OBJECT 4044003237000545
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST avml.lst:96 N_GEN 0082 КОМАНДА 07 30 00244 10244 ПБ ПР5
// COMMENT-SOURCE avml.be:77 переход к НАТ (вывод сообщения)
// COMMENT-SOURCE avml.be:78 запасной переход
// PROVENANCE lst-code PROVED  OBJECT 3700024402200000
    // TEXT ␤ _ Д^ 9 _ _
    emit_text_word(TEXT_09, f);
    // === SECTION: СОШ ===
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST avml.lst:98 N_GEN 0083 КОМАНДА 07 22 00036 10036 СОШ МОДА
// ВХОД1
// GENERATED/FROM-LST avml.lst:99 N_GEN 0084 КОМАНДА 05 30 00000  ПБ    (М5)
// COMMENT-SOURCE avml.be:79 таблица переходов по коду ошибки
// PROVENANCE lst-code PROVED  OBJECT 3620003627000000
    emit_word(W_0029, f);
    // === SECTION: ВХОД1 ===
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST avml.lst:108 N_GEN 0093 КОМАНДА 07 010 0673 10673 ВХОД1 СЧ
// СС
// GENERATED/FROM-LST avml.lst:109 N_GEN 0094 КОМАНДА 07 30 00060 10060 ПБ НКЛЮЧ
// COMMENT-SOURCE avml.be:80 переход по адресу ВХОД1+М5
// COMMENT-SOURCE avml.be:82 ВХОД1 – ТАБЛИЦА РЕАКЦИЙ НА КОД ОШИБКИ (0–17).
// COMMENT-SOURCE avml.be:83 КАЖДАЯ СТРОКА: ЗАГРУЗКА ДАННЫХ И ПЕРЕХОД К
// COMMENT-SOURCE avml.be:84 ОБРАБОТЧИКУ. ИСПОЛЬЗУЕТ: М5 – КОД ОШИБКИ,
// COMMENT-SOURCE avml.be:85 М10 – АДРЕС ТЕКУЩЕЙ ПРОЦЕДУРЫ (ОБЫЧНО М10 = М14).
// COMMENT-SOURCE avml.be:86 ПЕРЕХОДЫ: НКЛЮЧ, ТРЗОН, КОНСМ, ВЫКЛМГ, МЕС,
// COMMENT-SOURCE avml.be:87 ВЫКЛЗП, ОПРБОБ, ПРЕДЗО, ОШЗП, ПР5, АВЧТ, ОШЕС.
// COMMENT-SOURCE avml.be:89 0: НЕ ПОДХОДИТ КЛЮЧ
// PROVENANCE lst-code PROVED  OBJECT 3410067337000060
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST avml.lst:110 N_GEN 0095 КОМАНДА 07 010 0673 10673 СЧ СС
// GENERATED/FROM-LST avml.lst:111 N_GEN 0096 КОМАНДА 07 30 00060 10060 ПБ НКЛЮЧ
// COMMENT-SOURCE avml.be:90 ПЕРЕХОД К ОБРАБОТКЕ НЕВЕРНОГО КЛЮЧА
// COMMENT-SOURCE avml.be:91 1: ОШИБКА ЗОНЫ
// PROVENANCE lst-code PROVED  OBJECT 3410067337000060
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST avml.lst:112 N_GEN 0097 КОМАНДА 01 010 0000 СЧ
// ТЗНМЛ-24(М1)
// GENERATED/FROM-LST avml.lst:113 N_GEN 0098 КОМАНДА 07 30 00120 10120 ПБ ТРЗОН
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:92 ТАКЖЕ НА НКЛЮЧ
// COMMENT-SOURCE avml.be:93 2: ДРУГАЯ ЗОНА
// PROVENANCE lst-reloc TESTED  OBJECT 0410057337000120
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST avml.lst:114 N_GEN 0099 КОМАНДА 07 010 0673 10673 СЧ СС
// GENERATED/FROM-LST avml.lst:115 N_GEN 0100 КОМАНДА 07 30 00060 10060 ПБ НКЛЮЧ
// COMMENT-SOURCE avml.be:94 ПЕРЕХОД К ПРОЦЕДУРЕ ТРЗОН
// COMMENT-SOURCE avml.be:95 3: ДРУГАЯ БОБИНА
// PROVENANCE lst-code PROVED  OBJECT 3410067337000060
    emit_word(W_0033, f);
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST avml.lst:116 N_GEN 0101 КОМАНДА 07 010 0674 10674 СЧ КС
// GENERATED/FROM-LST avml.lst:117 N_GEN 0102 КОМАНДА 07 30 00062 10062 ПБ КОНСМ
// COMMENT-SOURCE avml.be:96 НА НКЛЮЧ
// COMMENT-SOURCE avml.be:97 4: НЕТ СОВПАДЕНИЯ КОНТР.СУММЫ
// PROVENANCE lst-code PROVED  OBJECT 3410067437000062
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST avml.lst:118 N_GEN 0103 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST avml.lst:119 N_GEN 0104 КОМАНДА 07 30 00127 10127 ПБ
// ВЫКЛМГ
// COMMENT-SOURCE avml.be:98 ПЕРЕХОД К КОНСМ
// COMMENT-SOURCE avml.be:99 5: ВЫКЛЮЧЕН МГ
// PROVENANCE lst-code PROVED  OBJECT 0010000037000127
    // TEXT _ 0^ _ ␤ _ ◇
    emit_text_word(TEXT_10, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST avml.lst:120 N_GEN 0105 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST avml.lst:121 N_GEN 0106 КОМАНДА 07 30 00655 10655 ПБ МЕС
// COMMENT-SOURCE avml.be:100 ПЕРЕХОД К ВЫКЛМГ
// COMMENT-SOURCE avml.be:101 6: ВЫКЛЮЧЕНА ЗАПИСЬ
// PROVENANCE lst-code PROVED  OBJECT 0010000037000655
    // TEXT _ 0^ _ ␤ 1 Н^
    emit_text_word(TEXT_11, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST avml.lst:122 N_GEN 0107 КОМАНДА 07 010 0672 10672 СЧ НОБМ
// GENERATED/FROM-LST avml.lst:123 N_GEN 0108 КОМАНДА 07 30 00117 10117 ПБ
// ВЫКЛЗП
// COMMENT-SOURCE avml.be:102 ПЕРЕХОД К МЕС
// COMMENT-SOURCE avml.be:103 7: НЕ ОКОНЧЕН ОБМЕН ПРИ ЗАПИСИ
// PROVENANCE lst-code PROVED  OBJECT 3410067237000117
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST avml.lst:124 N_GEN 0109 КОМАНДА 07 010 0674 10674 СЧ КС
// GENERATED/FROM-LST avml.lst:125 N_GEN 0110 КОМАНДА 07 30 00062 10062 ПБ КОНСМ
// COMMENT-SOURCE avml.be:104 ПЕРЕХОД К ВЫКЛЗП
// COMMENT-SOURCE avml.be:105 8: ОШИБКА КОНТР.ЧТ. НА ЗАПИСЬ
// PROVENANCE lst-code PROVED  OBJECT 3410067437000062
    emit_word(W_0038, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST avml.lst:126 N_GEN 0111 КОМАНДА 10 010 0000 СЧ
// ОЧЛИС-1(М10)
// GENERATED/FROM-LST avml.lst:127 N_GEN 0112 КОМАНДА 07 30 00546 10546 ПБ
// ПРЕДЗО
// GENERATED/N2 L: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:106 К КОНСМ
// COMMENT-SOURCE avml.be:107 9: ОШИБКИ ПРИ ЧТ.СС ПРЕДЗОНЫ
// PROVENANCE lst-reloc TESTED  OBJECT 4010313037000546
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST avml.lst:128 N_GEN 0113 КОМАНДА 07 010 0672 10672 СЧ НОБМ
// GENERATED/FROM-LST avml.lst:129 N_GEN 0114 КОМАНДА 07 30 00177 10177 ПБ ОШЗП
// COMMENT-SOURCE avml.be:108 ПЕРЕХОД К ПРЕДЗО
// COMMENT-SOURCE avml.be:109 10: НЕ ПРОХОДИТ ЗАПИСЬ
// PROVENANCE lst-code PROVED  OBJECT 3410067237000177
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST avml.lst:130 N_GEN 0115 КОМАНДА 00 000 0000  ЗП    0
// GENERATED/FROM-LST avml.lst:131 N_GEN 0116 КОМАНДА 07 30 00244 10244 ПБ ПР5
// COMMENT-SOURCE avml.be:110 ПЕРЕХОД К ОШЗП
// COMMENT-SOURCE avml.be:111 11: СНЯТЬ ЗАДАЧУ ПО 5-МУ ПРИКАЗУ
// PROVENANCE lst-code PROVED  OBJECT 0000000037000244
    // TEXT _ _ _ ␤ _ Д^
    emit_text_word(TEXT_12, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST avml.lst:132 N_GEN 0117 КОМАНДА 00 000 0000  ЗП    0
// GENERATED/FROM-LST avml.lst:133 N_GEN 0118 КОМАНДА 07 30 00154 10154 ПБ
// ОПРБОБ
// COMMENT-SOURCE avml.be:112 ПЕРЕХОД К ПР5
// COMMENT-SOURCE avml.be:113 12: БЫЛ ОПРОС БОБИНЫ (НОМБОБ)
// PROVENANCE lst-code PROVED  OBJECT 0000000037000154
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST avml.lst:134 N_GEN 0119 КОМАНДА 00 000 0000  ЗП    0
// GENERATED/FROM-LST avml.lst:135 N_GEN 0120 КОМАНДА 07 30 00167 10167 ПБ АВЧТ
// COMMENT-SOURCE avml.be:114 ПЕРЕХОД К ОПРБОБ
// COMMENT-SOURCE avml.be:115 13: ОШМ ИЛИ ОШВУ
// PROVENANCE lst-code PROVED  OBJECT 0000000037000167
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST avml.lst:136 N_GEN 0121 КОМАНДА 07 010 0673 10673 СЧ СС
// GENERATED/FROM-LST avml.lst:137 N_GEN 0122 КОМАНДА 07 30 00175 10175 ПБ ОШЕС
// COMMENT-SOURCE avml.be:116 ПЕРЕХОД К АВЧТ
// COMMENT-SOURCE avml.be:117 14: ОШИБКА ЧЕТНОСТИ БАЙТА ЕС
// PROVENANCE lst-code PROVED  OBJECT 3410067337000175
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST avml.lst:138 N_GEN 0123 КОМАНДА 07 010 0674 10674 СЧ НКС
// GENERATED/FROM-LST avml.lst:139 N_GEN 0124 КОМАНДА 07 30 00175 10175 ПБ ОШЕС
// COMMENT-SOURCE avml.be:118 ПЕРЕХОД К ОШЕС
// COMMENT-SOURCE avml.be:119 15: ОШИБКА ЦКС ЕС
// PROVENANCE lst-code PROVED  OBJECT 3410067437000175
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST avml.lst:140 N_GEN 0125 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST avml.lst:141 N_GEN 0126 КОМАНДА 07 30 00175 10175 ПБ ОШЕС
// COMMENT-SOURCE avml.be:120 К ОШЕС
// COMMENT-SOURCE avml.be:121 16: СБОЙ ЗАПИСИ ЕС
// PROVENANCE lst-code PROVED  OBJECT 0010000037000175
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST avml.lst:142 N_GEN 0127 КОМАНДА 07 010 0672 10672 СЧ ОБМН
// GENERATED/FROM-LST avml.lst:143 N_GEN 0128 КОМАНДА 07 30 00175 10175 ПБ ОШЕС
// COMMENT-SOURCE avml.be:122 К ОШЕС
// COMMENT-SOURCE avml.be:123 17: ОШИБКА ПРОДОЛЬНОГО ЧЕКА ЕС
// PROVENANCE lst-code PROVED  OBJECT 3410067237000175
    emit_word(W_0047, f);
    // === SECTION: НКЛЮЧ ===
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST avml.lst:152 N_GEN 0135 КОМАНДА 10 24 00133 НКЛЮЧ УИА
// АВСС-АВМЛ(М10) , М10 := СМЕЩЕНИЕ ПРОЦЕДУРЫ АВСС
// COMMENT-SOURCE avml.be:124 К ОШЕС
// COMMENT-SOURCE avml.be:127 НКЛЮЧ – ФОРМИРОВАНИЕ ПЕРЕХОДА К СТРАСП
// COMMENT-SOURCE avml.be:128 (РАСПЕЧАТКА СООБЩЕНИЯ "СМЕНИ МГ"). ИСПОЛЬЗУЕТ М10.
// COMMENT-SOURCE avml.be:129 АДРЕС СМЕЩЕНИЯ АВСС-АВМЛ ПРИБАВЛЯЕТСЯ К БАЗЕ М7.
// COMMENT-SOURCE avml.be:131 М10 := смещение процедуры АВСС
// PROVENANCE lst-code PROVED  OBJECT 4240013302200000
    // TEXT +^ _ ! 9 _ _
    emit_text_word(TEXT_13, f);
    // === SECTION: РАС ===
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST avml.lst:154 N_GEN 0136 КОМАНДА 07 045 0010 РАС СЛИ
// М10(М7)
// GENERATED/FROM-LST avml.lst:155 N_GEN 0137 КОМАНДА 07 30 00354 10354 ПБ
// СТРАСП
// COMMENT-SOURCE avml.be:132 прибавить базу модуля АВМЛ (М7)
// PROVENANCE lst-code PROVED  OBJECT 3445001037000354
    emit_word(W_0049, f);
    // === SECTION: КОНСМ ===
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST avml.lst:156 N_GEN 0138 КОМАНДА 10 24 00167 КОНСМ УИА
// АВЧТ-АВМЛ(М10) , М10 := СМЕЩЕНИЕ ПРОЦЕДУРЫ АВЧТ
// GENERATED/FROM-LST avml.lst:157 N_GEN 0139 КОМАНДА 07 30 00061 10061 ПБ РАС
// COMMENT-SOURCE avml.be:133 переход к СТРАСП (распечатка ошибки)
// COMMENT-SOURCE avml.be:134 М10 := смещение процедуры АВЧТ
// PROVENANCE lst-code PROVED  OBJECT 4240016737000061
    emit_word(W_0050, f);
    // === SECTION: СИНЕН ===
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST avml.lst:167 N_GEN 0149 КОМАНДА 02 010 0000 СИНЕН СЧ
// КУС2-1(М2)
// GENERATED/FROM-LST avml.lst:168 N_GEN 0150 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:135 переход к РАС (прибавить базу и к СТРАСП)
// COMMENT-SOURCE avml.be:138 СИНЕН – ОБРАБОТКА ОШИБКИ 7 (НЕ ОКОНЧЕН ОБМЕН)
// COMMENT-SOURCE avml.be:139 ИЛИ ДРУГОГО КОДА, ТРЕБУЮЩЕГО ВОССТАНОВЛЕНИЯ
// КОНТЕКСТА.
// COMMENT-SOURCE avml.be:140 ВХОД: М2 – ИНДЕКС НАПРАВЛЕНИЯ,
// COMMENT-SOURCE avml.be:141 М1 – НОМЕР МГ, М16 – НАПРАВЛЕНИЕ (СОХРАНЯЕТСЯ).
// COMMENT-SOURCE avml.be:142 ПРОВЕРЯЕТ ЛИСТ НА ЗАНЯТОСТЬ В ОБМЕНЕ,
// УСТАНАВЛИВАЕТ
// COMMENT-SOURCE avml.be:143 ПРИПИСКУ, И ВЫПОЛНЯЕТ ПОВТОРНОЕ ЧТЕНИЕ СЛУЖЕБНЫХ
// СЛОВ.
// COMMENT-SOURCE avml.be:145 загрузить КУС направления
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000360152
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST avml.lst:169 N_GEN 0151 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST avml.lst:170 N_GEN 0152 КОМАНДА 05 23 0000 МОД ТУСП-1(М5)
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:146 выделить номер задачи (43-48рр)
// COMMENT-SOURCE avml.be:147 М5 := номер задачи
// PROVENANCE lst-reloc TESTED  OBJECT 0040000526302222
    // TEXT 2 _ 5 ― 4^ (^
    emit_text_word(TEXT_14, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST avml.lst:171 N_GEN 0153 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST avml.lst:172 N_GEN 0154 КОМАНДА 04 24 00000  УИА   (М4)
// COMMENT-SOURCE avml.be:148 адрес ИПЗ задачи
// COMMENT-SOURCE avml.be:149 М10 := адрес ИПЗ
// PROVENANCE lst-code PROVED  OBJECT 4240000022400000
    // TEXT +^ _ _ V _ _
    emit_text_word(TEXT_15, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST avml.lst:173 N_GEN 0155 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/FROM-LST avml.lst:174 N_GEN 0156 КОМАНДА 00 011 0157  И     Е4
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:150 М4 := 0 (сброс)
// COMMENT-SOURCE avml.be:151 проверить бит 4 (разметка?)
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110157
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST avml.lst:175 N_GEN 0157 КОМАНДА 07 27 00070 10070 ПЕ СИН
// GENERATED/FROM-LST avml.lst:176 N_GEN 0158 КОМАНДА 10 044 0004  УИИ   М4(М10)
// COMMENT-SOURCE avml.be:153 если установлен – к СИН
// PROVENANCE lst-code PROVED  OBJECT 3670007040440004
    emit_word(W_0055, f);
    // === SECTION: СИН ===
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST avml.lst:178 N_GEN 0160 КОМАНДА 10 010 0040  СЧ    32(М10)
// GENERATED/FROM-LST avml.lst:179 N_GEN 0161 КОМАНДА 10 012 0026  НТЖ   22(М10)
// COMMENT-SOURCE avml.be:154 иначе М4 := адрес ИПЗ (сохранение)
// COMMENT-SOURCE avml.be:155 метка
// COMMENT-SOURCE avml.be:156 загрузить 32-е слово ИПЗ (защита)
// PROVENANCE lst-code PROVED  OBJECT 4010004040120026
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST avml.lst:180 N_GEN 0162 КОМАНДА 00 011 0142  И     Е17
// GENERATED/FROM-LST avml.lst:181 N_GEN 0163 КОМАНДА 07 27 00104 10104 ПЕ НЕТЛИ
// COMMENT-SOURCE avml.be:157 сравнить с 22-м словом (М34+РЗ)
// COMMENT-SOURCE avml.be:158 выделить бит 17 (лист в обмене?)
// PROVENANCE lst-code PROVED  OBJECT 0011014236700104
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST avml.lst:182 N_GEN 0164 КОМАНДА 16 044 0006  УИИ   М6(М16)
// GENERATED/FROM-LST avml.lst:183 N_GEN 0165 КОМАНДА 05 044 0017  УИИ   М17(М5)
// COMMENT-SOURCE avml.be:159 если лист в обмене – к НЕТЛИ
// COMMENT-SOURCE avml.be:160 сохранить М16 в М6
// PROVENANCE lst-code PROVED  OBJECT 7044000624440017
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST avml.lst:184 N_GEN 0166 КОМАНДА 15 044 0010 УИИ М10(М15)
// GENERATED/FROM-LST avml.lst:185 N_GEN 0167 КОМАНДА 15 31 0000 ПВ ЗАНПРП(М15)
// GENERATED/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// COMMENT-SOURCE avml.be:161 сохранить М5 в М17
// COMMENT-SOURCE avml.be:162 сохранить М15 в М10
// PROVENANCE lst-reloc TESTED  OBJECT 6444001067104324
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST avml.lst:186 N_GEN 0168 КОМАНДА 07 22 00104 10104 МОДА
// НЕТЛИ
// GENERATED/FROM-LST avml.lst:187 N_GEN 0169 КОМАНДА 15 24 00000  УИА   (М15)
// COMMENT-SOURCE avml.be:163 установка приписки и защиты (ЗАНПРП)
// COMMENT-SOURCE avml.be:164 адрес возврата = НЕТЛИ
// PROVENANCE lst-code PROVED  OBJECT 3620010466400000
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST avml.lst:188 N_GEN 0170 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST avml.lst:189 N_GEN 0171 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// COMMENT-SOURCE avml.be:165 М15 := адрес НЕТЛИ
// PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST avml.lst:190 N_GEN 0172 КОМАНДА 06 044 0016  УИИ   М16(М6)
// GENERATED/FROM-LST avml.lst:191 N_GEN 0173 КОМАНДА 10 044 0015 УИИ М15(М10)
// COMMENT-SOURCE avml.be:167 запрос на захват страницы (ЗАПВЫХ)
// COMMENT-SOURCE avml.be:168 восстановить М16
// PROVENANCE lst-code PROVED  OBJECT 3044001640440015
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST avml.lst:192 N_GEN 0174 КОМАНДА 10 24 00010  УИА   8(М10)
// COMMENT-SOURCE avml.be:169 восстановить М15
// COMMENT-SOURCE avml.be:170 М10 := 8 (счётчик для чтения 8 СС)
// PROVENANCE lst-code PROVED  OBJECT 4240001002200000
    emit_word(W_0063, f);
    // === SECTION: БОРЯ ===
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST avml.lst:194 N_GEN 0175 КОМАНДА 10 25 77777 БОРЯ СЛИА
// -1(М10)
// GENERATED/FROM-LST avml.lst:195 N_GEN 0176 КОМАНДА 05 31 0000 ПВ ПРЛСЧА(М5)
// GENERATED/N2 R: +ДМЛМБ/ПРЛСЧА=065432 +extra 00000
// COMMENT-SOURCE avml.be:171 уменьшить счётчик
// PROVENANCE lst-reloc TESTED  OBJECT 4257777727165432
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST avml.lst:196 N_GEN 0177 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST avml.lst:197 N_GEN 0178 КОМАНДА 10 000 0010  ЗП    8(М10)
// COMMENT-SOURCE avml.be:172 чтение служебного слова (ПРЛСЧА)
// COMMENT-SOURCE avml.be:173 режим без приписки
// PROVENANCE lst-code PROVED  OBJECT 0240200040000010
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST avml.lst:198 N_GEN 0179 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST avml.lst:199 N_GEN 0180 КОМАНДА 07 22 00100 10100 МОДА
// БОРЯ
// COMMENT-SOURCE avml.be:174 записать в область 8-15? (для СС)
// COMMENT-SOURCE avml.be:175 восстановить режим
// PROVENANCE lst-code PROVED  OBJECT 0240000336200100
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST avml.lst:200 N_GEN 0181 КОМАНДА 10 35 00000  ПИНО  (М10)
// COMMENT-SOURCE avml.be:177 пока не прочитаны 8 слов
// PROVENANCE lst-code PROVED  OBJECT 4350000002200000
    emit_word(W_0067, f);
    // === SECTION: НЕТЛИ ===
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST avml.lst:202 N_GEN 0182 КОМАНДА 10 24 77772 НЕТЛИ УИА
// -6(М10)
// GENERATED/FROM-LST avml.lst:203 N_GEN 0183 КОМАНДА 17 24 00000  УИА   (М17)
// COMMENT-SOURCE avml.be:178 М10 := -6 (очистка 7 слов)
// PROVENANCE lst-code PROVED  OBJECT 4247777276400000
    emit_word(W_0068, f);
    // === SECTION: РР ===
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST avml.lst:204 N_GEN 0184 КОМАНДА 00 000 0001 РР ЗП 1
// GENERATED/FROM-LST avml.lst:205 N_GEN 0185 КОМАНДА 07 22 00105 10105 МОДА РР
// COMMENT-SOURCE avml.be:179 М17 := 0 (сброс)
// COMMENT-SOURCE avml.be:180 запись 0 в слова 1..? (очистка)
// PROVENANCE lst-code PROVED  OBJECT 0000000136200105
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST avml.lst:206 N_GEN 0186 КОМАНДА 10 37 00000  ЦИКЛ  (М10)
// GENERATED/FROM-LST avml.lst:207 N_GEN 0187 КОМАНДА 00 010 0000  СЧ    ГУС
// GENERATED/N2 R: +ДИСП70/ГУС=000474 +extra 00000
// COMMENT-SOURCE avml.be:182 цикл по 7 словам
// PROVENANCE lst-reloc TESTED  OBJECT 4370000000100474
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST avml.lst:208 N_GEN 0188 КОМАНДА 00 011 0000  И     КРОМЕ
// GENERATED/FROM-LST avml.lst:211 N_GEN 0189 КОМАНДА 00 000 0000  ЗП    ГУС
// GENERATED/N2 L: +ДИСП70/КРОМЕ=002054 +extra 10000
// GENERATED/N2 R: +ДИСП70/ГУС=000474 +extra 00000
// COMMENT-SOURCE avml.be:183 загрузить ГУС
// COMMENT-SOURCE avml.be:184 очистить биты по маске КРОМЕ
// PROVENANCE lst-reloc TESTED  OBJECT 0011205400000474
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST avml.lst:212 N_GEN 0190 КОМАНДА 14 010 0000 СЧ
// ОЧЛИС-1(М14)
// GENERATED/FROM-LST avml.lst:213 N_GEN 0191 КОМАНДА 10 31 0000 ПВ ПРИП1С(М10)
// GENERATED/N2 L: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// GENERATED/N2 R: +ВЗУ/ПРИП1С=006347 +extra 00000
// COMMENT-SOURCE avml.be:185 обновить ГУС
// COMMENT-SOURCE avml.be:186 загрузить адресную информацию заказа
// PROVENANCE lst-reloc TESTED  OBJECT 6010313043106347
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST avml.lst:214 N_GEN 0192 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/FROM-LST avml.lst:215 N_GEN 0193 КОМАНДА 16 044 0006  УИИ   М6(М16)
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:187 установка приписки для 1-й страницы
// COMMENT-SOURCE avml.be:188 проверить бит 21 (чтение СС?)
// PROVENANCE lst-reloc TESTED  OBJECT 1010211070440006
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST avml.lst:216 N_GEN 0194 КОМАНДА 00 011 0136  И     Е21
// GENERATED/FROM-LST avml.lst:217 N_GEN 0195 КОМАНДА 07 26 00116 10116 ПО ПР
// COMMENT-SOURCE avml.be:189 сохранить М16
// PROVENANCE lst-code PROVED  OBJECT 0011013636600116
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST avml.lst:218 N_GEN 0196 КОМАНДА 00 010 0000  СЧ    РЯО5
// GENERATED/FROM-LST avml.lst:219 N_GEN 0197 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +ДИСП70/РЯО5=001351 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// COMMENT-SOURCE avml.be:191 если нет – к ПР (обычный обмен)
// COMMENT-SOURCE avml.be:192 иначе: загрузить результат (из ПРЛСЧ)
// PROVENANCE lst-reloc TESTED  OBJECT 0010135100112650
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST avml.lst:220 N_GEN 0198 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST avml.lst:221 N_GEN 0199 КОМАНДА 01 000 0000 ЗП
// ТЗОНМЛ-24(М1)
// GENERATED/N2 R: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:193 выделить номер зоны (младшие 24 бита)
// COMMENT-SOURCE avml.be:194 добавить 1 (коррекция номера зоны)
// PROVENANCE lst-reloc TESTED  OBJECT 0013016204000733
    emit_word(W_0076, f);
    // === SECTION: ПР2 ===
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST avml.lst:223 N_GEN 0201 КОМАНДА 05 24 0000 ПР2 УИА
// ПРП2(М5)
// GENERATED/FROM-LST avml.lst:224 N_GEN 0202 КОМАНДА 07 30 00620 10620 ПБ ВЫХОД
// GENERATED/N2 L: +ДМЛМБ/ПРП2=065530 +extra 00000
// COMMENT-SOURCE avml.be:195 сохранить скорректированный номер зоны
// COMMENT-SOURCE avml.be:196 , (при подводе с чтением СС)
// COMMENT-SOURCE avml.be:197 адрес процедуры ПРП2 (из ДМЛМБ)
// PROVENANCE lst-reloc TESTED  OBJECT 2646553037000620
    emit_word(W_0077, f);
    // === SECTION: ПР ===
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST avml.lst:225 N_GEN 0203 КОМАНДА 05 24 0000 ПР УИА ПРП(М5)
// GENERATED/FROM-LST avml.lst:226 N_GEN 0204 КОМАНДА 07 30 00620 10620 ПБ ВЫХОД
// GENERATED/N2 L: +ДМЛМБ/ПРП=065515 +extra 00000
// COMMENT-SOURCE avml.be:198 переход к ВЫХОД (завершение)
// COMMENT-SOURCE avml.be:199 адрес процедуры ПРП
// PROVENANCE lst-reloc TESTED  OBJECT 2646551537000620
    emit_word(W_0078, f);
    // === SECTION: ВЫКЛЗП ===
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST avml.lst:233 N_GEN 0211 КОМАНДА 10 24 00550 ВЫКЛЗП УИА
// АВМГ-АВМЛ(М10) , М10 := СМЕЩЕНИЕ ПРОЦЕДУРЫ АВМГ
// GENERATED/FROM-LST avml.lst:234 N_GEN 0212 КОМАНДА 07 30 00061 10061 ПБ РАС
// COMMENT-SOURCE avml.be:200 переход к ВЫХОД
// COMMENT-SOURCE avml.be:203 ВЫКЛЗП – ОБРАБОТКА ОШИБКИ "ВЫКЛЮЧЕНА ЗАПИСЬ" (6)
// COMMENT-SOURCE avml.be:204 ИЛИ ДРУГИХ, ТРЕБУЮЩИХ ВЫВОДА "СМЕНИ МГ".
// COMMENT-SOURCE avml.be:205 ФОРМИРУЕТ АДРЕС АВМГ И ПЕРЕХОДИТ К СТРАСП.
// COMMENT-SOURCE avml.be:207 М10 := смещение процедуры АВМГ
// PROVENANCE lst-code PROVED  OBJECT 4240055037000061
    emit_word(W_0079, f);
    // === SECTION: ТРЗОН ===
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST avml.lst:241 N_GEN 0219 КОМАНДА 00 013 0132 ТРЗОН СЛЦ Е25
// GENERATED/FROM-LST avml.lst:242 N_GEN 0220 КОМАНДА 01 000 0000 ЗП
// ТЗНМЛ-24(М1)
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:208 к РАС (прибавить базу и к СТРАСП)
// COMMENT-SOURCE avml.be:211 ТРЗОН – ОБРАБОТКА ОШИБКИ "ДРУГАЯ ЗОНА" (2).
// COMMENT-SOURCE avml.be:212 УВЕЛИЧИВАЕТ СЧЁТЧИК ОБМЕНОВ С НАЛОЖЕНИЕМ,
// СБРАСЫВАЕТ
// COMMENT-SOURCE avml.be:213 ФЛАГ О18 И КОРРЕКТИРУЕТ ТЕКУЩУЮ ЗОНУ ДЛЯ РЕВЕРСА.
// COMMENT-SOURCE avml.be:215 добавить 1 к счётчику обменов (Е25)
// PROVENANCE lst-reloc TESTED  OBJECT 0013013204000573
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST avml.lst:243 N_GEN 0221 КОМАНДА 14 010 0000 СЧ
// ОЧЛИС-1(М14)
// GENERATED/FROM-LST avml.lst:244 N_GEN 0222 КОМАНДА 07 011 1035 11035 И О18
// GENERATED/N2 L: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:216 обновить ТЗНМЛ
// COMMENT-SOURCE avml.be:217 загрузить адресную информацию
// PROVENANCE lst-reloc TESTED  OBJECT 6010313034111035
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST avml.lst:245 N_GEN 0223 КОМАНДА 14 000 0000 ЗП
// ОЧЛИС-1(М14)
// GENERATED/FROM-LST avml.lst:246 N_GEN 0224 КОМАНДА 00 042 0000  СЧИ
// GENERATED/N2 L: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:218 сбросить флаги по маске О18
// COMMENT-SOURCE avml.be:219 обновить
// PROVENANCE lst-reloc TESTED  OBJECT 6000313000420000
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST avml.lst:247 N_GEN 0225 КОМАНДА 07 22 00354 10354 МОДА
// СТРАСП
// GENERATED/FROM-LST avml.lst:248 N_GEN 0226 КОМАНДА 10 31 00000  ПВ    (М10)
// COMMENT-SOURCE avml.be:220 очистить СМ (в СВС: СЧ СС)
// COMMENT-SOURCE avml.be:221 адрес процедуры СТРАСП
// PROVENANCE lst-code PROVED  OBJECT 3620035443100000
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST avml.lst:249 N_GEN 0227 КОМАНДА 00 010 0000  СЧ    РЯО5
// GENERATED/FROM-LST avml.lst:250 N_GEN 0228 КОМАНДА 00 011 0000  И     Е11П1
// GENERATED/N2 L: +ДИСП70/РЯО5=001351 +extra 00000
// GENERATED/N2 R: +ДИСП70/П3777=000164 +extra 10000
// COMMENT-SOURCE avml.be:222 вызвать СТРАСП (распечатка)
// COMMENT-SOURCE avml.be:223 загрузить результат (номер зоны)
// PROVENANCE lst-reloc TESTED  OBJECT 0010135100110164
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST avml.lst:251 N_GEN 0229 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST avml.lst:252 N_GEN 0230 КОМАНДА 00 000 0000  ЗП    ЗОНАМЛ
// GENERATED/N2 R: +ДИСП70/ЗОНАМЛ=001444 +extra 00000
// COMMENT-SOURCE avml.be:224 выделить младшие 11 бит
// COMMENT-SOURCE avml.be:225 добавить 1 (коррекция)
// PROVENANCE lst-reloc TESTED  OBJECT 0013016200001444
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST avml.lst:253 N_GEN 0231 КОМАНДА 07 30 00572 10572 ПБ АВМГ4
// COMMENT-SOURCE avml.be:226 сохранить как текущую зону (для реверса)
// COMMENT-SOURCE avml.be:227 переход к АВМГ4 (продолжение АВМГ)
// COMMENT-SOURCE avml.be:230 ВЫКЛМГ – ОБРАБОТКА ОШИБКИ "ВЫКЛЮЧЕН МГ" (5).
// COMMENT-SOURCE avml.be:231 СОХРАНЯЕТ М14, ВЫЗЫВАЕТ СТРАСП, ЗАТЕМ ПЕРЕХОДИТ
// COMMENT-SOURCE avml.be:232 К СМЕНИМ (СБРОС ПРИЗНАКОВ ПОДВОДА).
// PROVENANCE lst-code PROVED  OBJECT 3700057202200000
    emit_word(W_0086, f);
    // === SECTION: ВЫКЛМГ ===
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST avml.lst:261 N_GEN 0238 КОМАНДА 10 044 0014 ВЫКЛМГ УИИ
// М14(М10)
// GENERATED/FROM-LST avml.lst:262 N_GEN 0239 КОМАНДА 07 22 00354 10354 МОДА
// СТРАСП
// COMMENT-SOURCE avml.be:234 сохранить номер заказа (М14) в М10
// PROVENANCE lst-code PROVED  OBJECT 4044001436200354
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST avml.lst:264 N_GEN 0240 КОМАНДА 10 31 00000  ПВ    (М10)
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000043100000
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST avml.lst:266 N_GEN 0242 КОМАНДА 14 010 0000 СЧ
// ОЧЛИС-1(М14)
// GENERATED/FROM-LST avml.lst:267 N_GEN 0243 КОМАНДА 00 015 0000  ИЛИ   Е16Е17
// GENERATED/N2 L: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е16Е17=000462 +extra 50000
// COMMENT-SOURCE avml.be:235 адрес СТРАСП
// COMMENT-SOURCE avml.be:236 вызвать СТРАСП
// COMMENT-SOURCE avml.be:238 загрузить адресную информацию
// PROVENANCE lst-reloc TESTED  OBJECT 6010313000150462
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST avml.lst:268 N_GEN 0244 КОМАНДА 00 012 0000  НТЖ   Е16Е17
// GENERATED/FROM-LST avml.lst:269 N_GEN 0245 КОМАНДА 14 000 0000 ЗП
// ОЧЛИС-1(М14)
// GENERATED/N2 L: +ДИСП70/Е16Е17=000462 +extra 20000
// GENERATED/N2 R: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:239 установить биты 16-17 (сброс счётчика)
// COMMENT-SOURCE avml.be:240 сбросить их
// PROVENANCE lst-reloc TESTED  OBJECT 0012046260003130
    emit_word(W_0090, f);
    // === SECTION: АВСС ===
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST avml.lst:270 N_GEN 0246 КОМАНДА 02 010 0000 АВСС СЧ
// ЗОЧ2-5(М2)
// GENERATED/FROM-LST avml.lst:271 N_GEN 0247 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/N2 L: +ДИСП70/ЗОЧ2=001324 -literal 00005 +extra 00000
// COMMENT-SOURCE avml.be:241 обновить
// COMMENT-SOURCE avml.be:242 загрузить 2-й заказ очереди напр.
// PROVENANCE lst-reloc TESTED  OBJECT 1010131700230000
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST avml.lst:272 N_GEN 0248 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST avml.lst:273 N_GEN 0249 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:243 найти старший бит (номер заказа)
// COMMENT-SOURCE avml.be:244 М14 := номер заказа
// PROVENANCE lst-reloc TESTED  OBJECT 0040001410102110
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST avml.lst:276 N_GEN 0250 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST avml.lst:277 N_GEN 0251 КОМАНДА 07 27 00153 10153 ПЕ АВСС3
// COMMENT-SOURCE avml.be:245 загрузить КУС направления
// COMMENT-SOURCE avml.be:246 проверить бит 5 (заказ НОМБОБа?)
// PROVENANCE lst-code PROVED  OBJECT 0011015636700153
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST avml.lst:278 N_GEN 0252 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/FROM-LST avml.lst:279 N_GEN 0253 КОМАНДА 00 011 0136  И     Е21
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:247 если да – к АВСС3
// COMMENT-SOURCE avml.be:248 проверить бит 21 (чтение СС?)
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110136
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST avml.lst:280 N_GEN 0254 КОМАНДА 07 27 00145 10145 ПЕ АВСС1
// GENERATED/FROM-LST avml.lst:281 N_GEN 0255 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:250 если да – к АВСС1
// PROVENANCE lst-reloc TESTED  OBJECT 3670014510102110
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST avml.lst:282 N_GEN 0256 КОМАНДА 00 015 0134  ИЛИ   Е23
// GENERATED/FROM-LST avml.lst:283 N_GEN 0257 КОМАНДА 02 000 0000 ЗП КУС2-1(М2)
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:251 иначе: установить бит 23 (наложение)
// PROVENANCE lst-reloc TESTED  OBJECT 0015013410002110
    emit_word(W_0096, f);
    // === SECTION: АВСЧ ===
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST avml.lst:284 N_GEN 0258 КОМАНДА 01 010 0000 АВСЧ СЧ
// ТЗОНМЛ-24(М1)
// GENERATED/FROM-LST avml.lst:285 N_GEN 0259 КОМАНДА 00 011 0103  И     Е48
// GENERATED/N2 L: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:253 обновить
// COMMENT-SOURCE avml.be:254 проверить признак дубль-зоны (Е48)
// PROVENANCE lst-reloc TESTED  OBJECT 0410073300110103
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST avml.lst:286 N_GEN 0260 КОМАНДА 07 27 00554 10554 ПЕ
// АВМГ1А
// GENERATED/FROM-LST avml.lst:287 N_GEN 0261 КОМАНДА 01 010 0000 СЧ
// ТЗОНМЛ-24(М1)
// GENERATED/N2 R: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:256 если был обмен с дубль-зоной – к АВМГ1А
// PROVENANCE lst-reloc TESTED  OBJECT 3670055404100733
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST avml.lst:288 N_GEN 0262 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST avml.lst:289 N_GEN 0263 КОМАНДА 01 000 0000 ЗП
// ТЗОНМЛ-24(М1)
// GENERATED/N2 R: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:257 иначе: установить признак дубль-зоны
// PROVENANCE lst-reloc TESTED  OBJECT 0015010304000733
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST avml.lst:290 N_GEN 0264 КОМАНДА 10 24 0000 УИА ЗКМЛ1А(М10)
// GENERATED/FROM-LST avml.lst:291 N_GEN 0265 КОМАНДА 07 30 00617 10617 ПБ АВЛ
// GENERATED/N2 L: +ДМЛМБ/ЗКМЛ1А=065157 +extra 00000
// COMMENT-SOURCE avml.be:260 адрес ЗКМЛ1А (запись дубль-зоны)
// PROVENANCE lst-reloc TESTED  OBJECT 4246515737000617
    emit_word(W_0100, f);
    // === SECTION: АВСС1 ===
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST avml.lst:292 N_GEN 0266 КОМАНДА 02 010 0000 АВСС1 СЧ
// КУС2-1(М2)
// GENERATED/FROM-LST avml.lst:293 N_GEN 0267 КОМАНДА 00 011 0150  И     Е11
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:261 переход к АВЛ (вызов через ВЫХОД)
// COMMENT-SOURCE avml.be:262 проверка бита 11 (контрольное чтение?)
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110150
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST avml.lst:294 N_GEN 0268 КОМАНДА 07 27 00560 10560 ПЕ АВМГ2
// GENERATED/FROM-LST avml.lst:295 N_GEN 0269 КОМАНДА 14 010 0000 СЧ
// ОЧЛИС-1(М14)
// GENERATED/N2 R: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:264 если да – к АВМГ2
// PROVENANCE lst-reloc TESTED  OBJECT 3670056060103130
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST avml.lst:296 N_GEN 0270 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/FROM-LST avml.lst:297 N_GEN 0271 КОМАНДА 14 000 0000 ЗП
// ОЧЛИС-1(М14)
// GENERATED/N2 R: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:265 загрузить адресную информацию
// COMMENT-SOURCE avml.be:266 инвертировать бит 18
// PROVENANCE lst-reloc TESTED  OBJECT 0012014160003130
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST avml.lst:298 N_GEN 0272 КОМАНДА 00 011 0141  И     Е18
// GENERATED/FROM-LST avml.lst:299 N_GEN 0273 КОМАНДА 07 27 00616 10616 ПЕ АВМГ6
// COMMENT-SOURCE avml.be:267 обновить
// COMMENT-SOURCE avml.be:268 проверить бит 18
// PROVENANCE lst-code PROVED  OBJECT 0011014136700616
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST avml.lst:300 N_GEN 0274 КОМАНДА 01 010 0000 СЧ
// ТЗНМЛ-24(М1)
// GENERATED/FROM-LST avml.lst:301 N_GEN 0275 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:269 если установлен – признак ошибки при чт.СС
// COMMENT-SOURCE avml.be:270 иначе: увеличить счётчик обменов с наложением
// PROVENANCE lst-reloc TESTED  OBJECT 0410057300130132
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST avml.lst:302 N_GEN 0276 КОМАНДА 01 000 0000 ЗП
// ТЗНМЛ-24(М1)
// GENERATED/FROM-LST avml.lst:303 N_GEN 0277 КОМАНДА 07 30 00560 10560 ПБ АВМГ2
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400057337000560
    emit_word(W_0106, f);
    // === SECTION: АВСС3 ===
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST avml.lst:304 N_GEN 0278 КОМАНДА 00 010 0000 АВСС3 СЧ 0
// GENERATED/FROM-LST avml.lst:305 N_GEN 0279 КОМАНДА 00 000 0000  ЗП    БОБ
// GENERATED/N2 R: +ДИСП70/БОБ=001453 +extra 00000
// COMMENT-SOURCE avml.be:273 к АВМГ2
// COMMENT-SOURCE avml.be:274 для НОМБОБа: очистить
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000001453
    emit_word(W_0107, f);
    // === SECTION: ОПРБОБ ===
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST avml.lst:306 N_GEN 0280 КОМАНДА 02 010 0000 ОПРБОБ СЧ
// КУС2-1(М2)
// GENERATED/FROM-LST avml.lst:307 N_GEN 0281 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:275 Е48->БОБ
// COMMENT-SOURCE avml.be:276 загрузить КУС
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000360152
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST avml.lst:308 N_GEN 0282 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST avml.lst:309 N_GEN 0283 КОМАНДА 00 010 0000  СЧ    БОБ
// GENERATED/N2 R: +ДИСП70/БОБ=001453 +extra 00000
// COMMENT-SOURCE avml.be:277 выделить номер задачи
// COMMENT-SOURCE avml.be:278 М10 := номер задачи
// PROVENANCE lst-reloc TESTED  OBJECT 0040001000101453
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST avml.lst:310 N_GEN 0284 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/FROM-LST avml.lst:311 N_GEN 0285 КОМАНДА 07 27 00161 10161 ПЕ БОБИ
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE avml.be:279 загрузить номер бобины
// COMMENT-SOURCE avml.be:280 выделить младшие 12 бит
// PROVENANCE lst-reloc TESTED  OBJECT 0011023036700161
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST avml.lst:312 N_GEN 0286 КОМАНДА 00 010 0000  СЧ    БОБ
// GENERATED/FROM-LST avml.lst:313 N_GEN 0287 КОМАНДА 00 036 0136  СДА   64+30
// GENERATED/N2 L: +ДИСП70/БОБ=001453 +extra 00000
// COMMENT-SOURCE avml.be:281 если не 0 – к БОБИ
// COMMENT-SOURCE avml.be:282 иначе: загрузить полный номер бобины
// PROVENANCE lst-reloc TESTED  OBJECT 0010145300360136
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST avml.lst:314 N_GEN 0288 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/FROM-LST avml.lst:315 N_GEN 0289 КОМАНДА 07 27 00161 10161 ПЕ БОБИ
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE avml.be:283 сдвинуть
// COMMENT-SOURCE avml.be:284 выделить старшие 12 бит
// PROVENANCE lst-reloc TESTED  OBJECT 0011023036700161
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST avml.lst:317 N_GEN 0291 КОМАНДА 10 23 0000 МОД ТУС-1(М10)
// GENERATED/FROM-LST avml.lst:318 N_GEN 0292 КОМАНДА 00 000 0000  ЗП    0
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:285 если и они не 0 – к БОБИ
// COMMENT-SOURCE avml.be:286 подозрительно! АВМЛ-100 метка "АВСС5"
// COMMENT-SOURCE avml.be:287 адрес ИПЗ задачи
// PROVENANCE lst-reloc TESTED  OBJECT 4230212200000000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST avml.lst:319 N_GEN 0293 КОМАНДА 00 000 0000  ЗП    БОБ
// GENERATED/FROM-LST avml.lst:320 N_GEN 0294 КОМАНДА 01 010 0000 СЧ
// ШОЧМГ-24(М1)
// GENERATED/N2 L: +ДИСП70/БОБ=001453 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:288 НОМЕР БОБИНЫ -> СМ НОМБОБА (поле СМ)
// COMMENT-SOURCE avml.be:289 и сбросить БОБ
// PROVENANCE lst-reloc TESTED  OBJECT 0000145304101234
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST avml.lst:321 N_GEN 0295 КОМАНДА 00 022 0000  ЧЕД   0
// GENERATED/FROM-LST avml.lst:322 N_GEN 0296 КОМАНДА 00 036 0101  СДА   64+1
// COMMENT-SOURCE avml.be:290 загрузить шкалу очереди к МГ
// COMMENT-SOURCE avml.be:291 подсчитать число заказов
// PROVENANCE lst-code PROVED  OBJECT 0022000000360101
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST avml.lst:323 N_GEN 0297 КОМАНДА 07 27 00172 10172  ПЕ    Н
// GENERATED/FROM-LST avml.lst:324 N_GEN 0298 КОМАНДА 00 010 0000  СЧ    РЯО5
// GENERATED/N2 R: +ДИСП70/РЯО5=001351 +extra 00000
// COMMENT-SOURCE avml.be:292 сдвинуть
// COMMENT-SOURCE avml.be:293 если больше одного – к Н
// PROVENANCE lst-reloc TESTED  OBJECT 3670017200101351
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST avml.lst:325 N_GEN 0299 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST avml.lst:326 N_GEN 0300 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// COMMENT-SOURCE avml.be:294 иначе: загрузить результат
// COMMENT-SOURCE avml.be:295 выделить номер зоны
// PROVENANCE lst-reloc TESTED  OBJECT 0011265000130162
    emit_word(W_0117, f);
    // === SECTION: О ===
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST avml.lst:327 N_GEN 0301 КОМАНДА 01 000 0000 О ЗП
// ТЗОНМЛ-24(М1)
// GENERATED/FROM-LST avml.lst:328 N_GEN 0302 КОМАНДА 07 30 00231 10231 ПБ ВЫХСН
// GENERATED/N2 L: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:296 добавить 1
// COMMENT-SOURCE avml.be:297 сохранить как текущую зону
// PROVENANCE lst-reloc TESTED  OBJECT 0400073337000231
    emit_word(W_0118, f);
    // === SECTION: АВЧТ ===
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST avml.lst:329 N_GEN 0303 КОМАНДА 00 010 0000 АВЧТ СЧ ОШМЛ
// GENERATED/FROM-LST avml.lst:330 N_GEN 0304 КОМАНДА 07 26 00173 10173 ПО АВЧТ1
// GENERATED/N2 L: +ДИСП70/ОШМЛ=001352 +extra 00000
// COMMENT-SOURCE avml.be:298 переход к ВЫХСН (возврат с очисткой)
// COMMENT-SOURCE avml.be:299 загрузить код ошибки МЛ (если зафиксирован)
// PROVENANCE lst-reloc TESTED  OBJECT 0010135236600173
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST avml.lst:331 N_GEN 0305 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/FROM-LST avml.lst:332 N_GEN 0306 КОМАНДА 00 015 0134  ИЛИ   Е23
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:300 если 0 – к АВЧТ1
// COMMENT-SOURCE avml.be:301 иначе: установить бит 23 (наложение)
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000150134
    emit_word(W_0120, f);
    // === SECTION: АВЧТ2 ===
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST avml.lst:333 N_GEN 0307 КОМАНДА 02 000 0000 АВЧТ2 ЗП
// КУС2-1(М2)
// GENERATED/FROM-LST avml.lst:334 N_GEN 0308 КОМАНДА 07 30 00141 10141 ПБ АВСЧ
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:303 обновить КУС
// PROVENANCE lst-reloc TESTED  OBJECT 1000211037000141
    emit_word(W_0121, f);
    // === SECTION: Н ===
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST avml.lst:335 N_GEN 0309 КОМАНДА 00 010 0000 Н СЧ 0
// GENERATED/FROM-LST avml.lst:336 N_GEN 0310 КОМАНДА 07 30 00166 10166  ПБ    О
// COMMENT-SOURCE avml.be:304 к АВСЧ (продолжение обработки)
// COMMENT-SOURCE avml.be:305 сбросить СМ
// PROVENANCE lst-code PROVED  OBJECT 0010000037000166
    emit_word(W_0122, f);
    // === SECTION: АВЧТ1 ===
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST avml.lst:337 N_GEN 0311 КОМАНДА 00 010 0000 АВЧТ1 СЧ ВСЕЕД
// GENERATED/FROM-LST avml.lst:338 N_GEN 0312 КОМАНДА 00 012 0134  НТЖ   Е23
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE avml.be:306 к О (сохранить зону без добавления 1)
// COMMENT-SOURCE avml.be:307 если ошибки не зафиксировано: сбросить бит 23
// PROVENANCE lst-reloc TESTED  OBJECT 0010016300120134
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST avml.lst:341 N_GEN 0313 КОМАНДА 02 011 0000 И КУС2-1(М2)
// GENERATED/FROM-LST avml.lst:342 N_GEN 0314 КОМАНДА 07 30 00171 10171 ПБ АВЧТ2
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1011211037000171
    emit_word(W_0124, f);
    // === SECTION: ОШЕС ===
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST avml.lst:348 N_GEN 0320 КОМАНДА 07 22 00354 10354 ОШЕС
// МОДА СТРАСП
// GENERATED/FROM-LST avml.lst:349 N_GEN 0321 КОМАНДА 10 31 00000  ПВ    (М10)
// COMMENT-SOURCE avml.be:310 к АВЧТ2
// COMMENT-SOURCE avml.be:313 ОШЕС – ОБРАБОТКА ОШИБОК ЕС (14-17). ФОРМИРУЕТ
// COMMENT-SOURCE avml.be:314 ПЕРЕХОД К СТРАСП (ВЫВОД СООБЩЕНИЯ ОБ ОШИБКЕ ЕС).
// COMMENT-SOURCE avml.be:316 адрес СТРАСП
// PROVENANCE lst-code PROVED  OBJECT 3620035443100000
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST avml.lst:350 N_GEN 0322 КОМАНДА 05 24 0000 УИА ПРОШ1(М5)
// GENERATED/FROM-LST avml.lst:351 N_GEN 0323 КОМАНДА 07 30 00620 10620 ПБ ВЫХОД
// GENERATED/N2 L: +ЕСМЛ/ПРОШ1=063203 +extra 00000
// COMMENT-SOURCE avml.be:317 вызвать СТРАСП
// COMMENT-SOURCE avml.be:318 адрес процедуры ПРОШ1 (в ЕСМЛ)
// PROVENANCE lst-reloc TESTED  OBJECT 2646320337000620
    emit_word(W_0126, f);
    // === SECTION: ОШЗП ===
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST avml.lst:358 N_GEN 0330 КОМАНДА 14 010 0000 ОШЗП СЧ
// ОЧКУС-1(М14)
// GENERATED/FROM-LST avml.lst:359 N_GEN 0331 КОМАНДА 00 015 0000  ИЛИ   Е18Е11
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е18Е11=000325 +extra 50000
// COMMENT-SOURCE avml.be:319 переход к ВЫХОД
// COMMENT-SOURCE avml.be:322 ОШЗП – ОБРАБОТКА ОШИБКИ "НЕ ПРОХОДИТ ЗАПИСЬ" (10).
// COMMENT-SOURCE avml.be:323 УСТАНАВЛИВАЕТ ПРИЗНАКИ КОНТРОЛЬНОГО ЧТЕНИЯ И
// COMMENT-SOURCE avml.be:324 ЗАПУСКАЕТ КОНТРОЛЬНОЕ ЧТЕНИЕ ЗОНЫ ЧЕРЕЗ МБ.
// COMMENT-SOURCE avml.be:326 загрузить КУС заказа
// PROVENANCE lst-reloc TESTED  OBJECT 6010117600150325
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST avml.lst:360 N_GEN 0332 КОМАНДА 00 015 0136  ИЛИ   Е21
// GENERATED/FROM-LST avml.lst:361 N_GEN 0333 КОМАНДА 00 012 0136  НТЖ   Е21
// COMMENT-SOURCE avml.be:327 установить биты 18 и 11 (чтение КС)
// COMMENT-SOURCE avml.be:328 установить бит 21 (чтение СС)
// PROVENANCE lst-code PROVED  OBJECT 0015013600120136
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST avml.lst:362 N_GEN 0334 КОМАНДА 00 015 0135  ИЛИ   Е22
// GENERATED/FROM-LST avml.lst:363 N_GEN 0335 КОМАНДА 14 000 0000 ЗП
// ОЧКУС-1(М14)
// GENERATED/N2 R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:329 сбросить его (сначала)
// COMMENT-SOURCE avml.be:330 установить бит 22 (контрольное чтение зоны)
// PROVENANCE lst-reloc TESTED  OBJECT 0015013560001176
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST avml.lst:364 N_GEN 0336 КОМАНДА 14 010 0000 СЧ
// ОЧКСУМ-1(М14)
// GENERATED/FROM-LST avml.lst:365 N_GEN 0337 КОМАНДА 02 000 0000 ЗП СУММА-5(М2)
// GENERATED/N2 L: +ДИСП70/ОЧКСУМ=001217 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/СУММА=001775 -literal 00005 +extra 00000
// COMMENT-SOURCE avml.be:331 обновить КУС заказа
// COMMENT-SOURCE avml.be:332 загрузить контрольную сумму заказа
// PROVENANCE lst-reloc TESTED  OBJECT 6010121610001770
    emit_word(W_0130, f);
    // === SECTION: ЗПСЧМБ ===
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST avml.lst:366 N_GEN 0338 КОМАНДА 14 010 0000 ЗПСЧМБ СЧ
// ОЧКУС-1(М14)
// GENERATED/FROM-LST avml.lst:367 N_GEN 0339 КОМАНДА 00 011 0141  И     Е18
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:333 сохранить в СУММА-5 (для сравнения)
// COMMENT-SOURCE avml.be:334 загрузить КУС
// PROVENANCE lst-reloc TESTED  OBJECT 6010117600110141
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST avml.lst:368 N_GEN 0340 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/FROM-LST avml.lst:369 N_GEN 0341 КОМАНДА 00 015 0000  ИЛИ   НОММБ2
// GENERATED/N2 R: +ДИСП70/НОММБ2=001435 +extra 50000
// COMMENT-SOURCE avml.be:335 проверить бит 18
// COMMENT-SOURCE avml.be:336 сбросить
// PROVENANCE lst-reloc TESTED  OBJECT 0012014100151435
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST avml.lst:370 N_GEN 0342 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST avml.lst:371 N_GEN 0343 КОМАНДА 07 000 0757 10757 ЗП РЯ2
// COMMENT-SOURCE avml.be:337 добавить номер МБ (НОММБ2)
// COMMENT-SOURCE avml.be:338 установить бит 19 (листовой обмен?)
// PROVENANCE lst-code PROVED  OBJECT 0015014034000757
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST avml.lst:372 N_GEN 0344 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST avml.lst:373 N_GEN 0345 КОМАНДА 14 010 0000 СЧ
// ОЧЛИС-1(М14)
// GENERATED/N2 R: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:339 сохранить в РЯ2 (для ФИЗУР)
// COMMENT-SOURCE avml.be:340 блокировка прерываний
// PROVENANCE lst-reloc TESTED  OBJECT 0240200360103130
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST avml.lst:374 N_GEN 0346 КОМАНДА 00 000 0000  ЗП    РМР
// GENERATED/FROM-LST avml.lst:375 N_GEN 0347 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/N2 L: +ДИСП70/РМР=002215 +extra 00000
// COMMENT-SOURCE avml.be:341 загрузить адресную информацию
// COMMENT-SOURCE avml.be:342 сохранить в РМР
// PROVENANCE lst-reloc TESTED  OBJECT 0000221500420002
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST avml.lst:376 N_GEN 0348 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST avml.lst:377 N_GEN 0349 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE avml.be:343 загрузить индекс напр.
// COMMENT-SOURCE avml.be:344 выделить младшие 2 бита
// PROVENANCE lst-reloc TESTED  OBJECT 0011051300130162
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST avml.lst:378 N_GEN 0350 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST avml.lst:379 N_GEN 0351 КОМАНДА 07 013 0757 10757 СЛЦ РЯ2
// COMMENT-SOURCE avml.be:345 добавить 1
// COMMENT-SOURCE avml.be:346 сдвинуть для индексации
// PROVENANCE lst-code PROVED  OBJECT 0036007634130757
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST avml.lst:381 N_GEN 0352 КОМАНДА 16 31 0000 ПВ ФИЗУР(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗУР=005203 +extra 00000
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073105203
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST avml.lst:382 N_GEN 0353 КОМАНДА 07 000 0757 10757 ЗП РЯ2
// GENERATED/FROM-LST avml.lst:383 N_GEN 0354 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE avml.be:347 добавить к РЯ2
// COMMENT-SOURCE avml.be:348 вызвать ФИЗУР (запрос физического обмена)
// COMMENT-SOURCE avml.be:349 сохранить результат в РЯ2
// PROVENANCE lst-code PROVED  OBJECT 3400075702400003
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST avml.lst:384 N_GEN 0355 КОМАНДА 00 010 0000  СЧ    УХО
// GENERATED/FROM-LST avml.lst:385 N_GEN 0356 КОМАНДА 02 012 0076 НТЖ Е48-5(М2)
// GENERATED/N2 L: +ДИСП70/УХО=000367 +extra 00000
// COMMENT-SOURCE avml.be:350 разрешить прерывания
// COMMENT-SOURCE avml.be:351 загрузить усилитель хранения ошибок
// PROVENANCE lst-reloc TESTED  OBJECT 0010036710120076
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST avml.lst:386 N_GEN 0357 КОМАНДА 00 000 0000  ЗП    УХО
// GENERATED/FROM-LST avml.lst:387 N_GEN 0358 КОМАНДА 02 011 0076 И Е48-5(М2)
// GENERATED/N2 L: +ДИСП70/УХО=000367 +extra 00000
// COMMENT-SOURCE avml.be:352 сбросить бит запр. ЗП для напр.
// PROVENANCE lst-reloc TESTED  OBJECT 0000036710110076
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST avml.lst:388 N_GEN 0359 КОМАНДА 07 27 00345 10345 ПЕ
// ВЫХПОВ
// GENERATED/FROM-LST avml.lst:389 N_GEN 0360 КОМАНДА 02 000 0000 ЗП ШКЗЗП-5(М2)
// GENERATED/N2 R: +ДИСП70/ШКЗЗП=001326 -literal 00005 +extra 00000
// COMMENT-SOURCE avml.be:354 был ли он установлен
// COMMENT-SOURCE avml.be:355 если запрет был – к ВЫХПОВ
// PROVENANCE lst-reloc TESTED  OBJECT 3670034510001321
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST avml.lst:390 N_GEN 0361 КОМАНДА 07 010 0757 10757 СЧ РЯ2
// GENERATED/FROM-LST avml.lst:391 N_GEN 0362 КОМАНДА 07 27 00345 10345 ПЕ
// ВЫХПОВ
// COMMENT-SOURCE avml.be:356 сбросить шкалу запрета ЗП
// COMMENT-SOURCE avml.be:357 загрузить результат ФИЗУР
// PROVENANCE lst-code PROVED  OBJECT 3410075736700345
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST avml.lst:392 N_GEN 0363 КОМАНДА 05 24 00012  УИА   10(М5)
// GENERATED/FROM-LST avml.lst:393 N_GEN 0364 КОМАНДА 07 22 00534 10534 МОДА
// ОШМБ
// COMMENT-SOURCE avml.be:358 если обмен с МБ окончен нормально – к ВЫХПОВ
// COMMENT-SOURCE avml.be:359 иначе код ошибки 10
// PROVENANCE lst-code PROVED  OBJECT 2640001236200534
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST avml.lst:395 N_GEN 0365 КОМАНДА 10 31 00000  ПВ    (М10)
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000043100000
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST avml.lst:396 N_GEN 0366 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/FROM-LST avml.lst:397 N_GEN 0367 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:360 адрес процедуры ОШМБ
// COMMENT-SOURCE avml.be:361 вызов ОШМБ (печать ошибки МБ)
// COMMENT-SOURCE avml.be:362 загрузить КУС направления
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000360152
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST avml.lst:398 N_GEN 0368 КОМАНДА 07 26 00240 10240 ПО ОБЩЛ
// GENERATED/FROM-LST avml.lst:399 N_GEN 0369 КОМАНДА 00 040 0017  УИ    М17
// COMMENT-SOURCE avml.be:363 выделить номер задачи
// COMMENT-SOURCE avml.be:364 если 0 (служебная) – к ОБЩЛ
// PROVENANCE lst-code PROVED  OBJECT 3660024000400017
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST avml.lst:400 N_GEN 0370 КОМАНДА 17 010 0000 СЧ ТУСП-1(М17)
// GENERATED/FROM-LST avml.lst:401 N_GEN 0371 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:365 иначе: номер задачи в М17
// COMMENT-SOURCE avml.be:366 адрес ИПЗ задачи
// PROVENANCE lst-reloc TESTED  OBJECT 7410222200400010
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST avml.lst:402 N_GEN 0372 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/FROM-LST avml.lst:403 N_GEN 0373 КОМАНДА 00 011 0000  И     ЕФ
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// GENERATED/N2 R: +ВЗУ/ЕФ=000142 +extra 10000
// COMMENT-SOURCE avml.be:367 М10 := адрес ИПЗ
// COMMENT-SOURCE avml.be:368 проверить флаг ЕФ
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110142
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST avml.lst:406 N_GEN 0374 КОМАНДА 07 26 00232 10232 ПО ОШЗП2
// GENERATED/FROM-LST avml.lst:407 N_GEN 0375 КОМАНДА 17 010 0000 СЧ ТУС-1(М17)
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:370 если пользовательская – снятие задачи (ОШЗП2)
// PROVENANCE lst-reloc TESTED  OBJECT 3660023274102122
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST avml.lst:408 N_GEN 0376 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST avml.lst:409 N_GEN 0377 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE avml.be:371 иначе: адрес ТУС
// PROVENANCE lst-code PROVED  OBJECT 0040001000100000
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST avml.lst:410 N_GEN 0378 КОМАНДА 10 000 0000  ЗП    (М10)
// COMMENT-SOURCE avml.be:373 очистить
// COMMENT-SOURCE avml.be:374 ответ задаче: 0 (обмен не удался)
// PROVENANCE lst-code PROVED  OBJECT 4000000002200000
    emit_word(W_0152, f);
    // === SECTION: ВЫХСН ===
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST avml.lst:412 N_GEN 0379 КОМАНДА 05 24 0000 ВЫХСН УИА
// ПРЛСЧМ(М5)
// GENERATED/FROM-LST avml.lst:413 N_GEN 0380 КОМАНДА 07 30 00620 10620 ПБ ВЫХОД
// GENERATED/N2 L: +ДМЛМБ/ПРЛСЧМ=065562 +extra 00000
// COMMENT-SOURCE avml.be:375 адрес ПРЛСЧМ (из ДМЛМБ)
// PROVENANCE lst-reloc TESTED  OBJECT 2646556237000620
    emit_word(W_0153, f);
    // === SECTION: ОШЗП2 ===
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST avml.lst:414 N_GEN 0381 КОМАНДА 17 24 0000 ОШЗП2 УИА
// АНВО8А(М17)
// GENERATED/FROM-LST avml.lst:415 N_GEN 0382 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/N2 L: +ВЗУ/АНВО8А=007102 +extra 00000
// COMMENT-SOURCE avml.be:376 переход к ВЫХОД
// COMMENT-SOURCE avml.be:377 адрес АНВО8А (в ВЗУ)
// PROVENANCE lst-reloc TESTED  OBJECT 7640710200420017
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST avml.lst:416 N_GEN 0383 КОМАНДА 10 000 0003  ЗП    3(М10)
// GENERATED/FROM-LST avml.lst:417 N_GEN 0384 КОМАНДА 10 010 0005  СЧ    5(М10)
// COMMENT-SOURCE avml.be:379 АНВО8А -> в поле М33
// PROVENANCE lst-code PROVED  OBJECT 4000000340100005
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST avml.lst:418 N_GEN 0385 КОМАНДА 00 011 0137  И     Е20
// GENERATED/FROM-LST avml.lst:419 N_GEN 0386 КОМАНДА 00 015 0000  ИЛИ   ИВ25
// GENERATED/N2 R: +ДИСП70/ИВ25=003267 +extra 50000
// COMMENT-SOURCE avml.be:380 загрузить 5-е слово ИПЗ (М27)
// COMMENT-SOURCE avml.be:381 выделить бит 20
// PROVENANCE lst-reloc TESTED  OBJECT 0011013700153267
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST avml.lst:420 N_GEN 0387 КОМАНДА 00 012 0140  НТЖ   Е19
// GENERATED/FROM-LST avml.lst:421 N_GEN 0388 КОМАНДА 10 000 0005  ЗП    5(М10)
// COMMENT-SOURCE avml.be:382 добавить конфигурацию прерывания
// COMMENT-SOURCE avml.be:383 сбросить бит 19 (коррекция М27)
// PROVENANCE lst-code PROVED  OBJECT 0012014040000005
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST avml.lst:422 N_GEN 0389 КОМАНДА 17 24 00111  УИА   73(М17)
// GENERATED/FROM-LST avml.lst:423 N_GEN 0390 КОМАНДА 00 042 0017  СЧИ   М17
// COMMENT-SOURCE avml.be:384 сохранить
// COMMENT-SOURCE avml.be:385 код 73
// PROVENANCE lst-code PROVED  OBJECT 7640011100420017
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST avml.lst:424 N_GEN 0391 КОМАНДА 10 000 0010  ЗП    8(М10)
// GENERATED/FROM-LST avml.lst:425 N_GEN 0392 КОМАНДА 07 30 00231 10231 ПБ ВЫХСН
// COMMENT-SOURCE avml.be:387 сохранить в 8-е слово (причина снятия)
// PROVENANCE lst-code PROVED  OBJECT 4000001037000231
    emit_word(W_0159, f);
    // === SECTION: ОБЩЛ ===
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST avml.lst:426 N_GEN 0393 КОМАНДА 05 24 0000 ОБЩЛ УИА
// ПРЛСЧМ(М5)
// GENERATED/N2 L: +ДМЛМБ/ПРЛСЧМ=065562 +extra 00000
// COMMENT-SOURCE avml.be:388 к ВЫХСН
// COMMENT-SOURCE avml.be:389 для служебной задачи
// PROVENANCE lst-reloc TESTED  OBJECT 2646556202200000
    emit_word(W_0160, f);
    // === SECTION: ОБЩ1 ===
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST avml.lst:428 N_GEN 0394 КОМАНДА 14 010 0000 ОБЩ1 СЧ
// ОЧКУС-1(М14)
// GENERATED/FROM-LST avml.lst:429 N_GEN 0395 КОМАНДА 00 015 0157  ИЛИ   Е4
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:390 загрузить КУС заказа
// PROVENANCE lst-reloc TESTED  OBJECT 6010117600150157
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST avml.lst:430 N_GEN 0396 КОМАНДА 14 000 0000 ЗП
// ОЧКУС-1(М14)
// GENERATED/FROM-LST avml.lst:431 N_GEN 0397 КОМАНДА 15 044 0003  УИИ   М3(М15)
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:391 установить бит 4 (запрет снятия?)
// COMMENT-SOURCE avml.be:392 обновить
// PROVENANCE lst-reloc TESTED  OBJECT 6000117664440003
    emit_word(W_0162, f);
    // === SECTION: ВЫХ1 ===
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST avml.lst:432 N_GEN 0398 КОМАНДА 15 24 0000 ВЫХ1 УИА
// ЗН(М15)
// GENERATED/FROM-LST avml.lst:433 N_GEN 0399 КОМАНДА 07 30 00646 10646 ПБ Б77
// GENERATED/N2 L: +ДМЛМБ/ЗН=065360 +extra 00000
// COMMENT-SOURCE avml.be:393 сохранить М15 в М3
// COMMENT-SOURCE avml.be:394 адрес ЗН (в ДМЛМБ)
// PROVENANCE lst-reloc TESTED  OBJECT 6646536037000646
    emit_word(W_0163, f);
    // === SECTION: ПР5 ===
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST avml.lst:444 N_GEN 0410 КОМАНДА 14 010 0000 ПР5 СЧ
// ОЧКУС-1(М14)
// GENERATED/FROM-LST avml.lst:445 N_GEN 0411 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:395 переход к Б77 (освобождение и возврат)
// COMMENT-SOURCE avml.be:397 ПР5 – СНЯТИЕ ЗАДАЧИ ПО 5-МУ ПРИКАЗУ (ОШИБКА 11).
// COMMENT-SOURCE avml.be:398 ВХОД: М14 – НОМЕР ЗАКАЗА В ОЧЕРЕДЯХ,
// COMMENT-SOURCE avml.be:399 М1 – НОМЕР МГ,
// COMMENT-SOURCE avml.be:400 М2 – ИНДЕКС НАПРАВЛЕНИЯ,
// COMMENT-SOURCE avml.be:401 М4 – АДРЕС ПОДПРОГРАММЫ ДАЙБ (ДЛЯ НОМЕРА БОБИНЫ),
// COMMENT-SOURCE avml.be:402 М5 – КОД ОШИБКИ (В НАЧАЛЕ) ИЛИ АДРЕС ВОЗВРАТА
// (ДАЛЕЕ).
// COMMENT-SOURCE avml.be:403 ВЫХОД: ЗАДАЧА СНЯТА, СФОРМИРОВАН ОТВЕТ В ИПЗ,
// COMMENT-SOURCE avml.be:404 ОЧИЩЕНА СТРАНИЦА ОБМЕНА, ВОССТАНОВЛЕН УХО.
// COMMENT-SOURCE avml.be:406 загрузить КУС заказа
// PROVENANCE lst-reloc TESTED  OBJECT 6010117600360152
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST avml.lst:446 N_GEN 0412 КОМАНДА 07 26 00332 10332 ПО ОБЛ
// GENERATED/FROM-LST avml.lst:447 N_GEN 0413 КОМАНДА 00 040 0010  УИ    М10
// COMMENT-SOURCE avml.be:407 выделить номер задачи (43-48рр)
// COMMENT-SOURCE avml.be:408 если задача системная (0) → ОБЛ
// PROVENANCE lst-code PROVED  OBJECT 3660033200400010
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST avml.lst:448 N_GEN 0414 КОМАНДА 14 010 0000 СЧ
// ОЧКУС-1(М14)
// GENERATED/FROM-LST avml.lst:449 N_GEN 0415 КОМАНДА 00 011 0000  И     ЕФ
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// GENERATED/N2 R: +ВЗУ/ЕФ=000142 +extra 10000
// COMMENT-SOURCE avml.be:409 М10 := номер задачи
// COMMENT-SOURCE avml.be:410 проверить флаг ЕФ (физический обмен?)
// PROVENANCE lst-reloc TESTED  OBJECT 6010117600110142
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST avml.lst:450 N_GEN 0416 КОМАНДА 07 27 00353 10353 ПЕ
// ВЫХПРО
// GENERATED/FROM-LST avml.lst:451 N_GEN 0417 КОМАНДА 14 010 0000 СЧ
// ОЧЛИС-1(М14)
// GENERATED/N2 R: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:412 если служебная → ВЫХПРО (выход без снятия)
// PROVENANCE lst-reloc TESTED  OBJECT 3670035360103130
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST avml.lst:452 N_GEN 0418 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST avml.lst:453 N_GEN 0419 КОМАНДА 00 012 0140  НТЖ   Е19
// COMMENT-SOURCE avml.be:413 загрузить адресную информацию
// COMMENT-SOURCE avml.be:414 установить бит 19
// PROVENANCE lst-code PROVED  OBJECT 0015014000120140
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST avml.lst:454 N_GEN 0420 КОМАНДА 14 000 0000 ЗП
// ОЧЛИС-1(М14)
// GENERATED/FROM-LST avml.lst:455 N_GEN 0421 КОМАНДА 03 24 77773  УИА   -5(М3)
// GENERATED/N2 L: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:415 сбросить его (очистить флаг)
// COMMENT-SOURCE avml.be:416 обновить
// PROVENANCE lst-reloc TESTED  OBJECT 6000313016477773
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST avml.lst:456 N_GEN 0422 КОМАНДА 01 010 0000 СЧ
// ТЗНМЛ-24(М1)
// GENERATED/FROM-LST avml.lst:457 N_GEN 0423 КОМАНДА 07 22 00454 10454 МОДА
// ДАЙБ
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:417 М3 = -5 (счётчик для перевода номера бобины)
// COMMENT-SOURCE avml.be:418 загрузить таблицу зон МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0410057336200454
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST avml.lst:459 N_GEN 0424 КОМАНДА 04 31 00000  ПВ    (М4)
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000023100000
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST avml.lst:460 N_GEN 0425 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST avml.lst:461 N_GEN 0426 КОМАНДА 07 015 0722 10722 ИЛИ
// ВЫВТТ+10
// COMMENT-SOURCE avml.be:419 вызов ДАЙБ: преобразование номера бобины
// COMMENT-SOURCE avml.be:420 (в десятичный формат)
// COMMENT-SOURCE avml.be:421 сдвинуть
// PROVENANCE lst-code PROVED  OBJECT 0036007034150722
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST avml.lst:462 N_GEN 0427 КОМАНДА 07 000 1034 11034 ЗП БОБПЧ
// GENERATED/FROM-LST avml.lst:463 N_GEN 0428 КОМАНДА 10 010 0000 СЧ ТУСП-1(М10)
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:422 добавить код "0000" (префикс)
// COMMENT-SOURCE avml.be:423 сохранить номер бобины для распечатки
// PROVENANCE lst-reloc TESTED  OBJECT 3400103440102222
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST avml.lst:464 N_GEN 0429 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST avml.lst:465 N_GEN 0430 КОМАНДА 14 010 0000 СЧ
// ОЧКУС-1(М14)
// GENERATED/N2 R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:424 адрес ИПЗ задачи
// COMMENT-SOURCE avml.be:425 М3 := адрес ИПЗ задачи
// PROVENANCE lst-reloc TESTED  OBJECT 0040000360101176
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST avml.lst:466 N_GEN 0431 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST avml.lst:467 N_GEN 0432 КОМАНДА 00 012 0000  НТЖ   П5
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/N2 R: +ДИСП70/П5=000375 +extra 20000
// COMMENT-SOURCE avml.be:426 загрузить КУС заказа
// COMMENT-SOURCE avml.be:427 выделить младшие 3 бита (режим подвода?)
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300120375
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST avml.lst:468 N_GEN 0433 КОМАНДА 07 26 00274 10274 ПО ПР5Е
// GENERATED/FROM-LST avml.lst:471 N_GEN 0434 КОМАНДА 14 010 0000 СЧ
// ОЧКУС-1(М14)
// GENERATED/N2 R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:428 сравнить с 5
// COMMENT-SOURCE avml.be:429 если равно 5 → ПР5Е (без очистки страницы)
// PROVENANCE lst-reloc TESTED  OBJECT 3660027460101176
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST avml.lst:472 N_GEN 0435 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST avml.lst:473 N_GEN 0436 КОМАНДА 07 27 00264 10264 ПЕ ПРТЕ
// COMMENT-SOURCE avml.be:430 проверить бит 3 (тестовый режим?)
// PROVENANCE lst-code PROVED  OBJECT 0011016036700264
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST avml.lst:474 N_GEN 0437 КОМАНДА 14 010 0000 СЧ
// ОЧКУС-1(М14)
// GENERATED/FROM-LST avml.lst:475 N_GEN 0438 КОМАНДА 00 011 0000  И     П37
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE avml.be:432 если тестовый → ПРТЕ (переход к очистке)
// COMMENT-SOURCE avml.be:433 загрузить КУС
// PROVENANCE lst-reloc TESTED  OBJECT 6010117600110515
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST avml.lst:476 N_GEN 0439 КОМАНДА 07 27 00353 10353 ПЕ
// ВЫХПРО
// COMMENT-SOURCE avml.be:434 выделить младшие 5 бит (номер листа/тракта?)
// COMMENT-SOURCE avml.be:435 если не 0 → ВЫХПРО (особый случай)
// PROVENANCE lst-code PROVED  OBJECT 3670035302200000
    emit_word(W_0179, f);
    // === SECTION: ПРТЕ ===
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST avml.lst:478 N_GEN 0440 КОМАНДА 17 24 00000 ПРТЕ УИА (М17)
// GENERATED/FROM-LST avml.lst:479 N_GEN 0441 КОМАНДА 01 010 0000 СЧ
// ТЗНМЛ-24(М1)
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:436 М17 = 0
// PROVENANCE lst-reloc TESTED  OBJECT 7640000004100573
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST avml.lst:480 N_GEN 0442 КОМАНДА 00 011 0146  И     Е13
// GENERATED/FROM-LST avml.lst:481 N_GEN 0443 КОМАНДА 07 27 00274 10274 ПЕ ПР5Е
// COMMENT-SOURCE avml.be:437 проверить бит 13 (лента ЕС?)
// PROVENANCE lst-code PROVED  OBJECT 0011014636700274
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST avml.lst:482 N_GEN 0444 КОМАНДА 06 044 0016  УИИ   М16(М6)
// GENERATED/FROM-LST avml.lst:483 N_GEN 0445 КОМАНДА 14 010 0000 СЧ
// ОЧЛИС-1(М14)
// GENERATED/N2 R: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:439 если ЕС → не очищать (ЕС-лента)
// COMMENT-SOURCE avml.be:440 сохранить М6 в М16
// PROVENANCE lst-reloc TESTED  OBJECT 3044001660103130
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST avml.lst:485 N_GEN 0446 КОМАНДА 10 31 0000 ПВ ПРИП1С(М10)
// GENERATED/N2 R: +ВЗУ/ПРИП1С=006347 +extra 00000
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000043106347
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST avml.lst:486 N_GEN 0447 КОМАНДА 16 044 0006  УИИ   М6(М16)
// GENERATED/FROM-LST avml.lst:487 N_GEN 0448 КОМАНДА 10 24 76001 УИА -1023(М10)
// COMMENT-SOURCE avml.be:441 загрузить адресную информацию
// COMMENT-SOURCE avml.be:442 установить приписку для 1-й страницы
// COMMENT-SOURCE avml.be:443 восстановить М6
// PROVENANCE lst-code PROVED  OBJECT 7044000642476001
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST avml.lst:488 N_GEN 0449 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE avml.be:444 М10 = -1023 (счётчик для 1024 слов)
// COMMENT-SOURCE avml.be:445 очистить сумматор
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0185, f);
    // === SECTION: ПР5А ===
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST avml.lst:490 N_GEN 0450 КОМАНДА 00 24 00000 ПР5А УИА 0
// GENERATED/FROM-LST avml.lst:491 N_GEN 0451 КОМАНДА 10 000 3777 ЗП 2047(М10)
// COMMENT-SOURCE avml.be:446 сброс индекса
// PROVENANCE lst-code PROVED  OBJECT 0240000040003777
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST avml.lst:492 N_GEN 0452 КОМАНДА 07 22 00272 10272 МОДА
// ПР5А
// GENERATED/FROM-LST avml.lst:493 N_GEN 0453 КОМАНДА 10 37 00000  ЦИКЛ  (М10)
// COMMENT-SOURCE avml.be:447 записать 0 в страницу обмена (2047+М10)
// COMMENT-SOURCE avml.be:448 цикл
// PROVENANCE lst-code PROVED  OBJECT 3620027243700000
    emit_word(W_0187, f);
    // === SECTION: ПР5Е ===
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST avml.lst:494 N_GEN 0454 КОМАНДА 00 24 00003 ПР5Е УИА 3
// GENERATED/FROM-LST avml.lst:495 N_GEN 0455 КОМАНДА 14 010 0000 СЧ
// ОЧКУС-1(М14)
// GENERATED/N2 R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:449 повторить для всех 1024 слов
// COMMENT-SOURCE avml.be:450 разрешить прерывания
// PROVENANCE lst-reloc TESTED  OBJECT 0240000360101176
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST avml.lst:496 N_GEN 0456 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST avml.lst:497 N_GEN 0457 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE avml.be:451 загрузить КУС
// COMMENT-SOURCE avml.be:452 выделить номер зоны (25-36рр)
// PROVENANCE lst-reloc TESTED  OBJECT 0036013000110230
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST avml.lst:498 N_GEN 0458 КОМАНДА 03 000 0000 ЗП ИНФАВ(М3)
// GENERATED/FROM-LST avml.lst:499 N_GEN 0459 КОМАНДА 14 010 0000 СЧ
// ОЧКУС-1(М14)
// GENERATED/N2 L: +СОСТАВ/ИНФАВ=000120 +extra 00000
// GENERATED/N2 R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:453 оставить 12 бит
// COMMENT-SOURCE avml.be:454 сохранить в ИНФАВ (слово ответа)
// PROVENANCE lst-reloc TESTED  OBJECT 1400012060101176
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST avml.lst:500 N_GEN 0460 КОМАНДА 00 011 0141  И     Е18
// GENERATED/FROM-LST avml.lst:501 N_GEN 0461 КОМАНДА 00 036 0104  СДА   64+4
// COMMENT-SOURCE avml.be:455 загрузить КУС снова
// COMMENT-SOURCE avml.be:456 выделить бит 18 (признак чтения)
// PROVENANCE lst-code PROVED  OBJECT 0011014100360104
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST avml.lst:502 N_GEN 0462 КОМАНДА 03 015 0000 ИЛИ ИНФАВ(М3)
// GENERATED/FROM-LST avml.lst:503 N_GEN 0463 КОМАНДА 03 000 0000 ЗП ИНФАВ(М3)
// GENERATED/N2 L: +СОСТАВ/ИНФАВ=000120 +extra 50000
// GENERATED/N2 R: +СОСТАВ/ИНФАВ=000120 +extra 00000
// COMMENT-SOURCE avml.be:457 сдвинуть в позицию 35-31 (номер страницы)
// COMMENT-SOURCE avml.be:458 добавить к ранее сохранённому
// PROVENANCE lst-reloc TESTED  OBJECT 1415012014000120
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST avml.lst:504 N_GEN 0464 КОМАНДА 00 013 0000  СЛЦ   Е10П3
// GENERATED/FROM-LST avml.lst:505 N_GEN 0465 КОМАНДА 00 012 0150  НТЖ   Е11
// GENERATED/N2 L: +ДИСП70/Е10П3=000176 +extra 30000
// COMMENT-SOURCE avml.be:459 35-31 – стр.)
// COMMENT-SOURCE avml.be:460 добавить смещение
// PROVENANCE lst-reloc TESTED  OBJECT 0013017600120150
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST avml.lst:506 N_GEN 0466 КОМАНДА 03 000 0000 ЗП ИНФАВ(М3)
// GENERATED/FROM-LST avml.lst:507 N_GEN 0467 КОМАНДА 07 010 1034 11034 СЧ БОБПЧ
// GENERATED/N2 L: +СОСТАВ/ИНФАВ=000120 +extra 00000
// COMMENT-SOURCE avml.be:461 сбросить бит 11
// COMMENT-SOURCE avml.be:462 ИНФ. СЛОВО -> в поле СМ ИПЗ пользователя
// PROVENANCE lst-reloc TESTED  OBJECT 1400012034101034
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST avml.lst:508 N_GEN 0468 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST avml.lst:509 N_GEN 0469 КОМАНДА 00 036 0054  СДА   64-20
// COMMENT-SOURCE avml.be:463 загрузить номер бобины
// COMMENT-SOURCE avml.be:464 сдвинуть вправо
// PROVENANCE lst-code PROVED  OBJECT 0036011000360054
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST avml.lst:510 N_GEN 0470 КОМАНДА 03 015 0000 ИЛИ ИНФАВ(М3)
// GENERATED/FROM-LST avml.lst:511 N_GEN 0471 КОМАНДА 03 000 0000 ЗП ИНФАВ(М3)
// GENERATED/N2 L: +СОСТАВ/ИНФАВ=000120 +extra 50000
// GENERATED/N2 R: +СОСТАВ/ИНФАВ=000120 +extra 00000
// COMMENT-SOURCE avml.be:465 сдвинуть влево (в позицию 41-48?)
// COMMENT-SOURCE avml.be:466 добавить к ответу
// PROVENANCE lst-reloc TESTED  OBJECT 1415012014000120
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST avml.lst:512 N_GEN 0472 КОМАНДА 05 24 0000 УИА ВЫБМГ(М5)
// GENERATED/FROM-LST avml.lst:513 N_GEN 0473 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/N2 L: +ДМЛМБ/ВЫБМГ=065572 +extra 00000
// COMMENT-SOURCE avml.be:467 НОМЕР БОБИНЫ ДЛЯ АВОСТНОЙ РАСП.
// COMMENT-SOURCE avml.be:468 адрес ВЫБМГ (обработчик выключения МГ)
// PROVENANCE lst-reloc TESTED  OBJECT 2646557200420005
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST avml.lst:514 N_GEN 0474 КОМАНДА 03 000 0003  ЗП    3(М3)
// GENERATED/FROM-LST avml.lst:515 N_GEN 0475 КОМАНДА 03 010 0005  СЧ    5(М3)
// COMMENT-SOURCE avml.be:470 сохранить как адрес возврата в ИПЗ (М33)
// PROVENANCE lst-code PROVED  OBJECT 1400000314100005
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST avml.lst:516 N_GEN 0476 КОМАНДА 00 011 0137  И     Е20
// GENERATED/FROM-LST avml.lst:517 N_GEN 0477 КОМАНДА 00 015 0000  ИЛИ   ИВ25
// GENERATED/N2 R: +ДИСП70/ИВ25=003267 +extra 50000
// COMMENT-SOURCE avml.be:471 загрузить 5-е слово ИПЗ (М27)
// COMMENT-SOURCE avml.be:472 выделить бит 20
// PROVENANCE lst-reloc TESTED  OBJECT 0011013700153267
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST avml.lst:518 N_GEN 0478 КОМАНДА 00 012 0140  НТЖ   Е19
// GENERATED/FROM-LST avml.lst:519 N_GEN 0479 КОМАНДА 03 000 0005  ЗП    5(М3)
// COMMENT-SOURCE avml.be:473 добавить конфигурацию прерывания
// COMMENT-SOURCE avml.be:474 сбросить бит 19 (коррекция)
// PROVENANCE lst-code PROVED  OBJECT 0012014014000005
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST avml.lst:520 N_GEN 0480 КОМАНДА 14 010 0000 СЧ
// ОЧКУС-1(М14)
// GENERATED/FROM-LST avml.lst:521 N_GEN 0481 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:475 сохранить ИПЗ (М27)
// COMMENT-SOURCE avml.be:476 выделить номер задачи
// PROVENANCE lst-reloc TESTED  OBJECT 6010117600360152
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST avml.lst:522 N_GEN 0482 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST avml.lst:523 N_GEN 0483 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE avml.be:478 М5 := номер задачи
// PROVENANCE lst-code PROVED  OBJECT 0040000502402003
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST avml.lst:524 N_GEN 0484 КОМАНДА 00 010 0000  СЧ    ШКОЛП
// GENERATED/FROM-LST avml.lst:525 N_GEN 0485 КОМАНДА 05 011 0102 И Е48-1(М5)
// GENERATED/N2 L: +ДИСП70/ШКОЛП=003407 +extra 00000
// COMMENT-SOURCE avml.be:479 блокировка прерываний
// COMMENT-SOURCE avml.be:480 загрузить шкалу ожидания обмена
// PROVENANCE lst-reloc TESTED  OBJECT 0010340724110102
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST avml.lst:526 N_GEN 0486 КОМАНДА 07 26 00320 10320 ПО ВНО
// GENERATED/FROM-LST avml.lst:527 N_GEN 0487 КОМАНДА 00 012 0000  НТЖ   ШКОЛП
// GENERATED/N2 R: +ДИСП70/ШКОЛП=003407 +extra 20000
// COMMENT-SOURCE avml.be:481 проверить бит задачи
// COMMENT-SOURCE avml.be:482 если не установлен – к ВНО
// PROVENANCE lst-reloc TESTED  OBJECT 3660032000123407
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST avml.lst:528 N_GEN 0488 КОМАНДА 00 000 0000  ЗП    ШКОЛП
// GENERATED/FROM-LST avml.lst:529 N_GEN 0489 КОМАНДА 15 044 0003  УИИ   М3(М15)
// GENERATED/N2 L: +ДИСП70/ШКОЛП=003407 +extra 00000
// COMMENT-SOURCE avml.be:483 сбросить бит задачи (снять ожидание)
// PROVENANCE lst-reloc TESTED  OBJECT 0000340764440003
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST avml.lst:530 N_GEN 0490 КОМАНДА 05 010 0102 СЧ Е48-1(М5)
// GENERATED/FROM-LST avml.lst:531 N_GEN 0491 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// COMMENT-SOURCE avml.be:485 сохранить М15 в М3
// COMMENT-SOURCE avml.be:486 маска задачи
// PROVENANCE lst-reloc TESTED  OBJECT 2410010267117762
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST avml.lst:532 N_GEN 0492 КОМАНДА 03 044 0015  УИИ   М15(М3)
// COMMENT-SOURCE avml.be:487 вернуть задачу в готовность (ВШГП)
// COMMENT-SOURCE avml.be:488 восстановить М15
// PROVENANCE lst-code PROVED  OBJECT 1444001502200000
    emit_word(W_0207, f);
    // === SECTION: ВНО ===
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST avml.lst:536 N_GEN 0493 КОМАНДА 00 24 00003 ВНО УИА 3
// GENERATED/FROM-LST avml.lst:537 N_GEN 0494 КОМАНДА 07 22 00327 10327 МОДА
// ПР5Б
// COMMENT-SOURCE avml.be:489 разрешить прерывания
// PROVENANCE lst-code PROVED  OBJECT 0240000336200327
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST avml.lst:538 N_GEN 0495 КОМАНДА 05 24 00000  УИА   (М5)
// COMMENT-SOURCE avml.be:490 адрес возврата = ПР5Б
// COMMENT-SOURCE avml.be:491 М5 := адрес ПР5Б (для последующих вызовов)
// PROVENANCE lst-code PROVED  OBJECT 2640000002200000
    emit_word(W_0209, f);
    // === SECTION: ПР5С ===
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST avml.lst:540 N_GEN 0496 КОМАНДА 14 010 0000 ПР5С СЧ
// ОЧКУС-1(М14)
// GENERATED/FROM-LST avml.lst:541 N_GEN 0497 КОМАНДА 00 011 0150  И     Е11
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:492 загрузить КУС заказа
// PROVENANCE lst-reloc TESTED  OBJECT 6010117600110150
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST avml.lst:542 N_GEN 0498 КОМАНДА 05 26 00000  ПО    (М5)
// GENERATED/FROM-LST avml.lst:543 N_GEN 0499 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE avml.be:493 проверить бит 11 (контрольное чтение?)
// COMMENT-SOURCE avml.be:494 если не установлен – возврат (УХО не обнулять)
// PROVENANCE lst-reloc TESTED  OBJECT 2660000000100163
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST avml.lst:544 N_GEN 0500 КОМАНДА 02 012 0076 НТЖ Е48-5(М2)
// GENERATED/FROM-LST avml.lst:545 N_GEN 0501 КОМАНДА 00 011 0000  И     УХО
// GENERATED/N2 R: +ДИСП70/УХО=000367 +extra 10000
// COMMENT-SOURCE avml.be:495 иначе: сбросить бит запрета ЗП в УХО
// PROVENANCE lst-reloc TESTED  OBJECT 1012007600110367
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST avml.lst:546 N_GEN 0502 КОМАНДА 00 000 0000  ЗП    УХО
// GENERATED/FROM-LST avml.lst:547 N_GEN 0503 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/N2 L: +ДИСП70/УХО=000367 +extra 00000
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000036700100000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST avml.lst:548 N_GEN 0504 КОМАНДА 02 000 0000 ЗП ШКЗЗП-5(М2)
// GENERATED/FROM-LST avml.lst:549 N_GEN 0505 КОМАНДА 05 30 00000  ПБ    (М5)
// GENERATED/N2 L: +ДИСП70/ШКЗЗП=001326 -literal 00005 +extra 00000
// COMMENT-SOURCE avml.be:499 очистить
// COMMENT-SOURCE avml.be:500 сбросить шкалу запрета ЗП
// PROVENANCE lst-reloc TESTED  OBJECT 1000132127000000
    emit_word(W_0214, f);
    // === SECTION: ПР5Б ===
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST avml.lst:550 N_GEN 0506 КОМАНДА 06 010 0000 ПР5Б СЧ
// СОЛ-3(М6)
// GENERATED/FROM-LST avml.lst:551 N_GEN 0507 КОМАНДА 15 011 0143 И Е16(М15)
// GENERATED/N2 L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// COMMENT-SOURCE avml.be:501 возврат по адресу в М5 (ПР5Б)
// COMMENT-SOURCE avml.be:502 загрузить слово состояния МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 3010144264110143
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST avml.lst:552 N_GEN 0508 КОМАНДА 07 26 00231 10231 ПО ВЫХСН
// GENERATED/FROM-LST avml.lst:553 N_GEN 0509 КОМАНДА 06 012 0000 НТЖ СОЛ-3(М6)
// GENERATED/N2 R: +ДИСП70/СОЛ=001445 -literal 00003 +extra 20000
// COMMENT-SOURCE avml.be:503 проверить бит подвода (М15 – номер МГ)
// COMMENT-SOURCE avml.be:504 если обмен был – к ВЫХСН
// PROVENANCE lst-reloc TESTED  OBJECT 3660023130121442
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST avml.lst:554 N_GEN 0510 КОМАНДА 06 000 0000 ЗП СОЛ-3(М6)
// GENERATED/FROM-LST avml.lst:555 N_GEN 0511 КОМАНДА 07 30 00352 10352 ПБ
// ВЫХСН1
// GENERATED/N2 L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// COMMENT-SOURCE avml.be:505 сбросить признак подвода
// COMMENT-SOURCE avml.be:506 обновить СОЛ
// PROVENANCE lst-reloc TESTED  OBJECT 3000144237000352
    emit_word(W_0217, f);
    // === SECTION: ОБЛ ===
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST avml.lst:563 N_GEN 0519 КОМАНДА 07 22 00322 10322 ОБЛ МОДА
// ПР5С
// GENERATED/FROM-LST avml.lst:564 N_GEN 0520 КОМАНДА 05 31 00000  ПВ    (М5)
// COMMENT-SOURCE avml.be:507 переход к ВЫХСН1
// COMMENT-SOURCE avml.be:510 ОБЛ – ЗАПРЕТ СНЯТИЯ ЗАДАЧИ (СЛУЖЕБНОЙ) ПРИ ОШИБКЕ.
// COMMENT-SOURCE avml.be:511 ВЫЗЫВАЕТ ПР5С, ЗАТЕМ ОЧИЩАЕТ СТРАНИЦУ И ПРОВЕРЯЕТ
// COMMENT-SOURCE avml.be:512 НАЛИЧИЕ ПОДВОДА. ЕСЛИ ПОДВОД ЕСТЬ – ГАСИТ ЕГО.
// COMMENT-SOURCE avml.be:513 ИНАЧЕ ПЕРЕХОДИТ К ОБЩЛ (ЗАВЕРШЕНИЕ ДЛЯ СЛУЖЕБНОЙ).
// COMMENT-SOURCE avml.be:515 адрес ПР5С для вызова
// PROVENANCE lst-code PROVED  OBJECT 3620032227100000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST avml.lst:565 N_GEN 0521 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST avml.lst:566 N_GEN 0522 КОМАНДА 14 010 0000 СЧ
// ОЧЛИС-1(М14)
// GENERATED/N2 R: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:516 если нужно)
// COMMENT-SOURCE avml.be:517 разрешить прерывания
// PROVENANCE lst-reloc TESTED  OBJECT 0240000360103130
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST avml.lst:567 N_GEN 0523 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/FROM-LST avml.lst:568 N_GEN 0524 КОМАНДА 00 036 0132  СДА   64+26
// GENERATED/N2 L: +ДИСП70/Е48П37=000225 +extra 10000
// COMMENT-SOURCE avml.be:518 загрузить адресную информацию
// COMMENT-SOURCE avml.be:519 выделить старшие биты (номер страницы)
// PROVENANCE lst-reloc TESTED  OBJECT 0011022500360132
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST avml.lst:569 N_GEN 0525 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST avml.lst:570 N_GEN 0526 КОМАНДА 03 24 76001 УИА -1023(М3)
// COMMENT-SOURCE avml.be:520 сдвинуть
// COMMENT-SOURCE avml.be:521 М5 := номер страницы (для очистки)
// PROVENANCE lst-code PROVED  OBJECT 0040000516476001
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST avml.lst:571 N_GEN 0527 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE avml.be:522 М3 = -1023 (счётчик)
// COMMENT-SOURCE avml.be:523 очистить сумматор
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0222, f);
    // === SECTION: РЛО ===
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST avml.lst:573 N_GEN 0528 КОМАНДА 05 22 00000 РЛО МОДА (М5)
// GENERATED/FROM-LST avml.lst:574 N_GEN 0529 КОМАНДА 03 000 1777 ЗП 1023(М3)
// COMMENT-SOURCE avml.be:524 модификация по номеру страницы
// PROVENANCE lst-code PROVED  OBJECT 2620000014001777
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST avml.lst:575 N_GEN 0530 КОМАНДА 07 22 00337 10337 МОДА РЛО
// GENERATED/FROM-LST avml.lst:576 N_GEN 0531 КОМАНДА 03 37 00000  ЦИКЛ  (М3)
// COMMENT-SOURCE avml.be:525 записать 0 в страницу (цикл очистки)
// PROVENANCE lst-code PROVED  OBJECT 3620033717700000
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST avml.lst:577 N_GEN 0532 КОМАНДА 06 010 0000 СЧ СОЛ-3(М6)
// GENERATED/FROM-LST avml.lst:578 N_GEN 0533 КОМАНДА 15 011 0143 И Е16(М15)
// GENERATED/N2 L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// COMMENT-SOURCE avml.be:527 повторить 1024 раза
// COMMENT-SOURCE avml.be:528 загрузить слово состояния
// PROVENANCE lst-reloc TESTED  OBJECT 3010144264110143
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST avml.lst:579 N_GEN 0534 КОМАНДА 07 26 00240 10240 ПО ОБЩЛ
// GENERATED/FROM-LST avml.lst:580 N_GEN 0535 КОМАНДА 06 012 0000 НТЖ СОЛ-3(М6)
// GENERATED/N2 R: +ДИСП70/СОЛ=001445 -literal 00003 +extra 20000
// COMMENT-SOURCE avml.be:529 проверить бит подвода
// COMMENT-SOURCE avml.be:530 если подвода нет – к ОБЩЛ
// PROVENANCE lst-reloc TESTED  OBJECT 3660024030121442
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST avml.lst:581 N_GEN 0536 КОМАНДА 06 000 0000 ЗП СОЛ-3(М6)
// GENERATED/FROM-LST avml.lst:582 N_GEN 0537 КОМАНДА 05 24 0000 УИА ОБХОД(М5)
// GENERATED/N2 L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
// GENERATED/N2 R: +ДМЛМБ/ОБХОД=065357 +extra 00000
// COMMENT-SOURCE avml.be:531 сбросить признак подвода
// PROVENANCE lst-reloc TESTED  OBJECT 3000144226465357
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST avml.lst:583 N_GEN 0538 КОМАНДА 07 30 00241 10241 ПБ ОБЩ1
// COMMENT-SOURCE avml.be:533 адрес ОБХОД (в ДМЛМБ)
// COMMENT-SOURCE avml.be:534 переход к ОБЩ1
// COMMENT-SOURCE avml.be:537 ВЫХПОВ – ОСВОБОЖДЕНИЕ НАПРАВЛЕНИЯ ПРИ ОШИБКЕ
// ЗАПИСИ.
// COMMENT-SOURCE avml.be:538 СБРАСЫВАЕТ КУС НАПРАВЛЕНИЯ И ГАСИТ ЗАКАЗ В ШКАЛЕ
// COMMENT-SOURCE avml.be:539 ГОТОВЫХ ЗАКАЗОВ К НАПРАВЛЕНИЮ (ЕСЛИ НЕ ЕС-5017).
// PROVENANCE lst-code PROVED  OBJECT 3700024102200000
    emit_word(W_0228, f);
    // === SECTION: ВЫХПОВ ===
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST avml.lst:591 N_GEN 0545 КОМАНДА 00 010 0000 ВЫХПОВ СЧ 0
// GENERATED/FROM-LST avml.lst:592 N_GEN 0546 КОМАНДА 02 000 0000 ЗП КУС2-1(М2)
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:541 очистить
// PROVENANCE lst-reloc TESTED  OBJECT 0010000010002110
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST avml.lst:593 N_GEN 0547 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST avml.lst:594 N_GEN 0548 КОМАНДА 00 012 0000  НТЖ   ЕС5017
// GENERATED/N2 R: +КИТ/ЕС5017=072316 +extra 20000
// COMMENT-SOURCE avml.be:542 освободить направление (сброс КУС)
// COMMENT-SOURCE avml.be:543 ЕС5017?
// PROVENANCE lst-reloc TESTED  OBJECT 0042000601122316
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST avml.lst:595 N_GEN 0549 КОМАНДА 07 26 00351 10351 ПО
// БЕЗГАШ
// GENERATED/FROM-LST avml.lst:596 N_GEN 0550 КОМАНДА 02 010 0000 СЧ
// ШОЧНАП-3(М2)
// GENERATED/N2 R: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
// COMMENT-SOURCE avml.be:545 если да – не гасить шкалу
// PROVENANCE lst-reloc TESTED  OBJECT 3660035110101255
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST avml.lst:597 N_GEN 0551 КОМАНДА 14 012 0102 НТЖ Е48-1(М14)
// GENERATED/FROM-LST avml.lst:598 N_GEN 0552 КОМАНДА 02 000 0000 ЗП
// ШОЧНАП-3(М2)
// GENERATED/N2 R: +ДИСП70/ШОЧНАП=001260 -literal 00003 +extra 00000
// COMMENT-SOURCE avml.be:546 загрузить шкалу готовых заказов напр.
// COMMENT-SOURCE avml.be:547 погасить бит заказа
// PROVENANCE lst-reloc TESTED  OBJECT 6012010210001255
    emit_word(W_0232, f);
    // === SECTION: БЕЗГАШ ===
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST avml.lst:602 N_GEN 0555 КОМАНДА 10 24 0000 БЕЗГАШ УИА
// ПОДОШ(М10)
// GENERATED/FROM-LST avml.lst:603 N_GEN 0556 КОМАНДА 07 30 00617 10617 ПБ АВЛ
// GENERATED/N2 L: +ВЗУ/ПОДОШ=007206 +extra 00000
// COMMENT-SOURCE avml.be:548 обновить шкалу
// COMMENT-SOURCE avml.be:550 адрес ПОДОШ (проверка подвода в ДМЛМБ)
// PROVENANCE lst-reloc TESTED  OBJECT 4240720637000617
    emit_word(W_0233, f);
    // === SECTION: ВЫХСН1 ===
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST avml.lst:605 N_GEN 0558 КОМАНДА 05 24 0000 ВЫХСН1 УИА
// ОБХОД(М5)
// GENERATED/FROM-LST avml.lst:606 N_GEN 0559 КОМАНДА 07 30 00620 10620 ПБ ВЫХОД
// GENERATED/N2 L: +ДМЛМБ/ОБХОД=065357 +extra 00000
// COMMENT-SOURCE avml.be:551 переход к АВЛ (вызов через ВЫХОД)
// COMMENT-SOURCE avml.be:553 адрес ОБХОД
// PROVENANCE lst-reloc TESTED  OBJECT 2646535737000620
    emit_word(W_0234, f);
    // === SECTION: ВЫХПРО ===
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST avml.lst:608 N_GEN 0561 КОМАНДА 05 24 0000 ВЫХПРО УИА
// НОРМА(М5)
// GENERATED/FROM-LST avml.lst:609 N_GEN 0562 КОМАНДА 07 30 00620 10620 ПБ ВЫХОД
// GENERATED/N2 L: +ДМЛМБ/НОРМА=065324 +extra 00000
// COMMENT-SOURCE avml.be:554 переход к ВЫХОД (завершение)
// COMMENT-SOURCE avml.be:556 адрес НОРМА (продолжение в ДМЛМБ)
// PROVENANCE lst-reloc TESTED  OBJECT 2646532437000620
    emit_word(W_0235, f);
    // === SECTION: СТРАСП ===
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST avml.lst:620 N_GEN 0573 КОМАНДА 07 000 0756 10756 СТРАСП
// ЗП РЯ1
// GENERATED/FROM-LST avml.lst:621 N_GEN 0574 КОМАНДА 00 010 0140  СЧ    Е19
// COMMENT-SOURCE avml.be:557 переход к ВЫХОД
// COMMENT-SOURCE avml.be:559 СТРАСП – ФОРМИРОВАНИЕ И ВЫВОД РАСПЕЧАТКИ
// COMMENT-SOURCE avml.be:560 ОШИБКИ МЛ. ВХОД: М1 – НОМЕР МГ,
// COMMENT-SOURCE avml.be:561 М2 – ИНДЕКС НАПРАВЛЕНИЯ,
// COMMENT-SOURCE avml.be:562 М5 – КОД ОШИБКИ (1–17),
// COMMENT-SOURCE avml.be:563 М6 – НОМЕР НАПРАВЛЕНИЯ (ФИЗ.),
// COMMENT-SOURCE avml.be:564 М10 – АДРЕС ВОЗВРАТА (ДЛЯ ПЕЧАТИ И ВЫХОДА).
// COMMENT-SOURCE avml.be:565 ВЫХОД: ЕСЛИ НЕРЕЗИДЕНТ ЗАНЯТ ИЛИ НЕТ МЕСТА,
// COMMENT-SOURCE avml.be:566 ВОЗВРАТ ПО (М10); ИНАЧЕ ПЕЧАТЬ И ВЫХОД ПО М10.
// COMMENT-SOURCE avml.be:568 сохранить код ошибки (М5) в РЯ1
// PROVENANCE lst-code PROVED  OBJECT 3400075600100140
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST avml.lst:622 N_GEN 0575 КОМАНДА 00 015 0000  ИЛИ   ТАБЛО
// GENERATED/FROM-LST avml.lst:623 N_GEN 0576 КОМАНДА 00 000 0000  ЗП    ТАБЛО
// GENERATED/N2 L: +ДИСП70/ТАБЛО=002002 +extra 50000
// GENERATED/N2 R: +ДИСП70/ТАБЛО=002002 +extra 00000
// COMMENT-SOURCE avml.be:569 загрузить бит 19 (вывести на табло)
// COMMENT-SOURCE avml.be:570 добавить к слову табло
// PROVENANCE lst-reloc TESTED  OBJECT 0015200200002002
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST avml.lst:624 N_GEN 0577 КОМАНДА 00 033 0147  УВВ   ’147’
// GENERATED/FROM-LST avml.lst:625 N_GEN 0578 КОМАНДА 01 010 0000 СЧ
// ТЗНМЛ-24(М1)
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:571 обновить табло (сообщение: циклится МЛ)
// COMMENT-SOURCE avml.be:572 команда на табло: циклится МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0033014704100573
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST avml.lst:626 N_GEN 0579 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/FROM-LST avml.lst:627 N_GEN 0580 КОМАНДА 10 26 00000  ПО    (М10)
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE avml.be:573 загрузить таблицу зон МЛ
// COMMENT-SOURCE avml.be:574 выделить номер бобины (12 бит)
// PROVENANCE lst-reloc TESTED  OBJECT 0011023042600000
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST avml.lst:628 N_GEN 0581 КОМАНДА 07 000 0757 10757 ЗП РЯ2
// GENERATED/FROM-LST avml.lst:629 N_GEN 0582 КОМАНДА 07 010 0756 10756 СЧ РЯ1
// COMMENT-SOURCE avml.be:575 если бобина не определена → возврат
// COMMENT-SOURCE avml.be:576 сохранить номер бобины в РЯ2
// PROVENANCE lst-code PROVED  OBJECT 3400075734100756
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST avml.lst:630 N_GEN 0583 КОМАНДА 07 26 00440 10440 ПО СТ6
// GENERATED/FROM-LST avml.lst:631 N_GEN 0584 КОМАНДА 07 012 0672 10672 НТЖ НОБМ
// COMMENT-SOURCE avml.be:577 загрузить код ошибки
// COMMENT-SOURCE avml.be:578 если 0 (ВЫКЛ.МГ/ВЫКЛ.КН.ЗП) → СТ6
// PROVENANCE lst-code PROVED  OBJECT 3660044034120672
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST avml.lst:632 N_GEN 0585 КОМАНДА 07 26 00440 10440 ПО СТ6
// GENERATED/FROM-LST avml.lst:633 N_GEN 0586 КОМАНДА 00 042 0005  СЧИ   М5
// COMMENT-SOURCE avml.be:579 сравнить с кодом "не окончен обмен" (7)
// COMMENT-SOURCE avml.be:580 если 7 → СТ6 (не распечатывать)
// PROVENANCE lst-code PROVED  OBJECT 3660044000420005
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST avml.lst:634 N_GEN 0587 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST avml.lst:635 N_GEN 0588 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE avml.be:581 загрузить код ошибки
// COMMENT-SOURCE avml.be:582 выделить младшие 3 бита
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300121163
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST avml.lst:636 N_GEN 0589 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST avml.lst:637 N_GEN 0590 КОМАНДА 03 010 0153  СЧ    Е8(М3)
// COMMENT-SOURCE avml.be:583 инвертировать (получить отрицательный сдвиг)
// COMMENT-SOURCE avml.be:584 М3 := сдвиг для проверки ошибки
// PROVENANCE lst-code PROVED  OBJECT 0040000314100153
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST avml.lst:638 N_GEN 0591 КОМАНДА 07 011 0700 10700  И     К
// GENERATED/FROM-LST avml.lst:639 N_GEN 0592 КОМАНДА 07 26 00372 10372 ПО СТ
// COMMENT-SOURCE avml.be:585 загрузить маску ошибки (по сдвигу)
// COMMENT-SOURCE avml.be:586 сравнить с кодом 207₈ (КОНСТАНТА К)
// PROVENANCE lst-code PROVED  OBJECT 3411070036600372
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST avml.lst:640 N_GEN 0593 КОМАНДА 00 010 0000  СЧ    РМЛ1
// GENERATED/FROM-LST avml.lst:641 N_GEN 0594 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/N2 L: +ДИСП70/РМЛ1=000334 +extra 00000
// COMMENT-SOURCE avml.be:587 если совпадает → СТ (тип ошибки определён)
// COMMENT-SOURCE avml.be:588 иначе: загрузить режим МЛ 1
// PROVENANCE lst-reloc TESTED  OBJECT 0010033472200000
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST avml.lst:642 N_GEN 0595 КОМАНДА 07 026 0701 10701 СД
// КСД8-3
// GENERATED/FROM-LST avml.lst:643 N_GEN 0596 КОМАНДА 00 015 0000  ИЛИ   ИСЛОБМ
// GENERATED/N2 R: +ДИСП70/ИСЛОБМ=002344 +extra 50000
// COMMENT-SOURCE avml.be:589 модифицировать по напр. (М16)
// COMMENT-SOURCE avml.be:590 сдвинуть по таблице КСД8
// PROVENANCE lst-reloc TESTED  OBJECT 3426070100152344
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST avml.lst:644 N_GEN 0597 КОМАНДА 15 011 0153  И     Е8(М15)
// GENERATED/FROM-LST avml.lst:645 N_GEN 0598 КОМАНДА 07 000 0762 10762 ЗП
// БЛРАСП
// COMMENT-SOURCE avml.be:591 добавить информационное слово обмена
// COMMENT-SOURCE avml.be:592 выделить бит для МГ (М15)
// PROVENANCE lst-code PROVED  OBJECT 6411015334000762
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST avml.lst:646 N_GEN 0599 КОМАНДА 07 27 00440 10440 ПЕ СТ6
// COMMENT-SOURCE avml.be:593 сохранить в БЛРАСП
// COMMENT-SOURCE avml.be:594 если уже распечатывали → СТ6
// PROVENANCE lst-code PROVED  OBJECT 3670044002200000
    emit_word(W_0249, f);
    // === SECTION: СТ ===
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST avml.lst:648 N_GEN 0600 КОМАНДА 03 010 0153 СТ СЧ Е8(М3)
// GENERATED/FROM-LST avml.lst:649 N_GEN 0601 КОМАНДА 07 011 0701 10701 И КА
// COMMENT-SOURCE avml.be:595 загрузить маску ошибки
// PROVENANCE lst-code PROVED  OBJECT 1410015334110701
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST avml.lst:650 N_GEN 0602 КОМАНДА 07 26 00377 10377 ПО СТБ
// GENERATED/FROM-LST avml.lst:651 N_GEN 0603 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:596 сравнить с кодом 13₈ (КОНСТАНТА КА)
// COMMENT-SOURCE avml.be:597 если совпадает → СТБ
// PROVENANCE lst-reloc TESTED  OBJECT 3660037710102110
    emit_word(W_0251, f);
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST avml.lst:652 N_GEN 0604 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST avml.lst:653 N_GEN 0605 КОМАНДА 07 000 0762 10762 ЗП
// БЛРАСП
// COMMENT-SOURCE avml.be:598 загрузить КУС направления
// COMMENT-SOURCE avml.be:599 проверить бит 5 (заказ НОМБОБа?)
// PROVENANCE lst-code PROVED  OBJECT 0011015634000762
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST avml.lst:654 N_GEN 0606 КОМАНДА 07 27 00440 10440 ПЕ СТ6
// GENERATED/FROM-LST avml.lst:655 N_GEN 0607 КОМАНДА 01 010 0000 СЧ
// ТЗОНМЛ-24(М1)
// GENERATED/N2 R: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:600 сохранить в БЛРАСП
// COMMENT-SOURCE avml.be:601 если заказ НОМБОБа → СТ6
// PROVENANCE lst-reloc TESTED  OBJECT 3670044004100733
    emit_word(W_0253, f);
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST avml.lst:656 N_GEN 0608 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST avml.lst:657 N_GEN 0609 КОМАНДА 07 26 00440 10440 ПО СТ6
// COMMENT-SOURCE avml.be:602 загрузить таблицу зон МЛ
// COMMENT-SOURCE avml.be:603 проверить признак дубль-зоны
// PROVENANCE lst-code PROVED  OBJECT 0011010336600440
    emit_word(W_0254, f);
    // === SECTION: СТБ ===
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST avml.lst:659 N_GEN 0611 КОМАНДА 01 010 0000 СТБ СЧ
// ТЗНМЛ-24(М1)
// GENERATED/FROM-LST avml.lst:660 N_GEN 0612 КОМАНДА 07 012 0662 10662 НТЖ
// БОБПРП
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:604 если не дубль-зона → СТ6
// COMMENT-SOURCE avml.be:605 , (Н.КЛЮЧ,ОШЗОНЕ,ДРБОБ В О/ЗОНЕ НЕ РАСП.)
// COMMENT-SOURCE avml.be:606 загрузить информацию о МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0410057334120662
    emit_word(W_0255, f);
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST avml.lst:661 N_GEN 0613 КОМАНДА 00 011 0000  И     Е11П1
// GENERATED/FROM-LST avml.lst:662 N_GEN 0614 КОМАНДА 07 26 00440 10440 ПО СТ6
// GENERATED/N2 L: +ДИСП70/П3777=000164 +extra 10000
// COMMENT-SOURCE avml.be:607 сравнить с контрольной суммой бобины
// COMMENT-SOURCE avml.be:608 выделить младшие 11 бит
// PROVENANCE lst-reloc TESTED  OBJECT 0011016436600440
    emit_word(W_0256, f);
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST avml.lst:666 N_GEN 0616 КОМАНДА 07 22 00440 10440 МОДА СТ6
// GENERATED/FROM-LST avml.lst:667 N_GEN 0617 КОМАНДА 04 24 00000  УИА   (М4)
// COMMENT-SOURCE avml.be:609 если сбои программной переписи уже занесены
// COMMENT-SOURCE avml.be:610 , в статистику → не заносить повторно
// COMMENT-SOURCE avml.be:611 адрес возврата = СТ6
// PROVENANCE lst-code PROVED  OBJECT 3620044022400000
    emit_word(W_0257, f);
    // === SECTION: СТАТ ===
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST avml.lst:676 N_GEN 0626 КОМАНДА 00 010 0000 СТАТ СЧ ЗОНАТР
// GENERATED/FROM-LST avml.lst:677 N_GEN 0627 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/N2 L: +ДИСП70/ЗОНАТР=001443 +extra 00000
// COMMENT-SOURCE avml.be:612 М4 := адрес СТ6 (для возврата из СТАТ)
// COMMENT-SOURCE avml.be:615 СТАТ – ФОРМИРОВАНИЕ СТАТИСТИЧЕСКОГО СЛОВА
// COMMENT-SOURCE avml.be:616 ОБ ОШИБКЕ И ЗАПИСЬ В МАССИВ СТМГ.
// COMMENT-SOURCE avml.be:617 ВХОД: РЯ2 – НОМЕР БОБИНЫ, РЯ1 – КОД ОШИБКИ,
// COMMENT-SOURCE avml.be:618 М1 – НОМЕР МГ, М4 – АДРЕС ВОЗВРАТА.
// COMMENT-SOURCE avml.be:619 ВЫХОД: СТАТИСТИКА ОБНОВЛЕНА, ВОЗВРАТ ПО (М4).
// COMMENT-SOURCE avml.be:621 загрузить требуемую зону
// PROVENANCE lst-reloc TESTED  OBJECT 0010144300360106
    emit_word(W_0258, f);
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST avml.lst:678 N_GEN 0628 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST avml.lst:679 N_GEN 0629 КОМАНДА 07 015 0757 10757 ИЛИ РЯ2
// COMMENT-SOURCE avml.be:622 сдвинуть вправо на 6 (выделить старшие)
// COMMENT-SOURCE avml.be:623 сдвинуть влево на 12 (в позицию 40Р)
// PROVENANCE lst-code PROVED  OBJECT 0036006434150757
    emit_word(W_0259, f);
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST avml.lst:680 N_GEN 0630 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST avml.lst:681 N_GEN 0631 КОМАНДА 07 000 0757 10757 ЗП РЯ2
// COMMENT-SOURCE avml.be:624 добавить: 40Р – +1 к счётчику ошибок в СС
// COMMENT-SOURCE avml.be:625 сдвинуть влево на 6 (33Р)
// PROVENANCE lst-code PROVED  OBJECT 0036007234000757
    emit_word(W_0260, f);
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST avml.lst:682 N_GEN 0632 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST avml.lst:683 N_GEN 0633 КОМАНДА 07 015 0757 10757 ИЛИ РЯ2
// COMMENT-SOURCE avml.be:626 сохранить: 33Р – +1 к счётчику ошибок в КС
// COMMENT-SOURCE avml.be:627 загрузить номер МГ
// PROVENANCE lst-code PROVED  OBJECT 0042000134150757
    emit_word(W_0261, f);
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST avml.lst:684 N_GEN 0634 КОМАНДА 00 015 0105  ИЛИ   Е46
// GENERATED/FROM-LST avml.lst:685 N_GEN 0635 КОМАНДА 07 000 0757 10757 ЗП РЯ2
// COMMENT-SOURCE avml.be:628 добавить: 21÷18РР – номер куска
// COMMENT-SOURCE avml.be:629 добавить: 26Р – +1 к счётчику "обмен не окончен"
// PROVENANCE lst-code PROVED  OBJECT 0015010534000757
    emit_word(W_0262, f);
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST avml.lst:686 N_GEN 0636 КОМАНДА 07 010 0756 10756 СЧ РЯ1
// GENERATED/FROM-LST avml.lst:687 N_GEN 0637 КОМАНДА 07 011 0675 10675 И КВТ
// COMMENT-SOURCE avml.be:630 сохранить промежуточное слово
// COMMENT-SOURCE avml.be:631 загрузить код ошибки
// PROVENANCE lst-code PROVED  OBJECT 3410075634110675
    emit_word(W_0263, f);
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST avml.lst:688 N_GEN 0638 КОМАНДА 07 015 0757 10757 ИЛИ РЯ2
// GENERATED/FROM-LST avml.lst:689 N_GEN 0639 КОМАНДА 07 000 0757 10757 ЗП РЯ2
// COMMENT-SOURCE avml.be:632 выделить значимые биты (37,30,23)
// COMMENT-SOURCE avml.be:633 объединить с предыдущим
// PROVENANCE lst-code PROVED  OBJECT 3415075734000757
    emit_word(W_0264, f);
    // --- WORD 0265 @ 010411 ---
// GENERATED/FROM-LST avml.lst:690 N_GEN 0640 КОМАНДА 01 010 0000 СЧ
// ТЗОНМЛ-24(М1)
// GENERATED/FROM-LST avml.lst:691 N_GEN 0641 КОМАНДА 00 011 0103  И     Е48
// GENERATED/N2 L: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:634 сохранить итоговое слово ошибки
// COMMENT-SOURCE avml.be:635 загрузить таблицу зон МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0410073300110103
    emit_word(W_0265, f);
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST avml.lst:692 N_GEN 0642 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST avml.lst:693 N_GEN 0643 КОМАНДА 00 013 0104  СЛЦ   Е47
// COMMENT-SOURCE avml.be:636 проверить признак дубль-зоны
// COMMENT-SOURCE avml.be:637 сдвинуть вправо на 1
// PROVENANCE lst-code PROVED  OBJECT 0036010100130104
    emit_word(W_0266, f);
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST avml.lst:694 N_GEN 0644 КОМАНДА 07 23 00754 10754 МОД
// D56754
// GENERATED/FROM-LST avml.lst:695 N_GEN 0645 КОМАНДА 00 115 7760  ИЛИ   -16
// COMMENT-SOURCE avml.be:638 добавить бит 47 (для смещения)
// COMMENT-SOURCE avml.be:639 модифицировать по D56754 (индекс в массиве)
// PROVENANCE lst-code PROVED  OBJECT 3630075401157760
    emit_word(W_0267, f);
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST avml.lst:696 N_GEN 0646 КОМАНДА 07 000 0752 10752 ЗП
// D56752
// GENERATED/FROM-LST avml.lst:697 N_GEN 0647 КОМАНДА 07 011 0756 10756 И РЯ1
// COMMENT-SOURCE avml.be:640 добавить -16 (корректировка адреса)
// COMMENT-SOURCE avml.be:641 сохранить адрес для записи в статистику
// PROVENANCE lst-code PROVED  OBJECT 3400075234110756
    emit_word(W_0268, f);
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST avml.lst:698 N_GEN 0648 КОМАНДА 07 012 0756 10756 НТЖ РЯ1
// GENERATED/FROM-LST avml.lst:699 N_GEN 0649 КОМАНДА 07 26 00421 10421 ПО
// G56421
// COMMENT-SOURCE avml.be:642 выделить биты ошибки из РЯ1
// COMMENT-SOURCE avml.be:643 сравнить с исходным кодом ошибки
// PROVENANCE lst-code PROVED  OBJECT 3412075636600421
    emit_word(W_0269, f);
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST avml.lst:700 N_GEN 0650 КОМАНДА 07 010 0756 10756 СЧ РЯ1
// GENERATED/FROM-LST avml.lst:701 N_GEN 0651 КОМАНДА 07 011 0675 10675 И КВТ
// COMMENT-SOURCE avml.be:644 если все биты уже были в слове → G56421
// COMMENT-SOURCE avml.be:645 иначе: загрузить код ошибки
// PROVENANCE lst-code PROVED  OBJECT 3410075634110675
    emit_word(W_0270, f);
    // --- WORD 0271 @ 010417 ---
// GENERATED/FROM-LST avml.lst:702 N_GEN 0652 КОМАНДА 07 013 0752 10752 СЛЦ
// D56752
// GENERATED/FROM-LST avml.lst:703 N_GEN 0653 КОМАНДА 07 23 00754 10754 МОД
// D56754
// COMMENT-SOURCE avml.be:646 выделить значимые биты
// COMMENT-SOURCE avml.be:647 добавить адрес
// PROVENANCE lst-code PROVED  OBJECT 3413075236300754
    emit_word(W_0271, f);
    // --- WORD 0272 @ 010420 ---
// GENERATED/FROM-LST avml.lst:704 N_GEN 0654 КОМАНДА 00 100 7760  ЗП    -16
// COMMENT-SOURCE avml.be:648 модифицировать
// COMMENT-SOURCE avml.be:649 записать в статистику (по адресу -16)
// PROVENANCE lst-code PROVED  OBJECT 0100776002200000
    emit_word(W_0272, f);
    // --- WORD 0273 @ 010421 ---
// GENERATED/FROM-LST avml.lst:707 N_GEN 0656 КОМАНДА 01 010 0000 СЧ СТМГ-24(М1)
// GENERATED/FROM-LST avml.lst:708 N_GEN 0657 КОМАНДА 00 036 0122  СДА   64+18
// GENERATED/N2 L: +ДИСП70/СТМГ=001531 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:651 загрузить слово статистики МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0410150100360122
    emit_word(W_0273, f);
    // --- WORD 0274 @ 010422 ---
// GENERATED/FROM-LST avml.lst:709 N_GEN 0658 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST avml.lst:710 N_GEN 0659 КОМАНДА 07 27 00431 10431 ПЕ ОПРМ
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE avml.be:652 сдвинуть вправо на 18
// COMMENT-SOURCE avml.be:653 выделить младшие 6 бит (номер группы?)
// PROVENANCE lst-reloc TESTED  OBJECT 0011017236700431
    emit_word(W_0274, f);
    // === SECTION: ДСВ ===
    // --- WORD 0275 @ 010423 ---
// GENERATED/FROM-LST avml.lst:711 N_GEN 0660 КОМАНДА 01 010 0000 ДСВ СЧ
// СТМГ-24(М1)
// GENERATED/FROM-LST avml.lst:712 N_GEN 0661 КОМАНДА 07 011 1031 11031 И Н19П24
// GENERATED/N2 L: +ДИСП70/СТМГ=001531 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:654 если не 0 → в массиве уже есть записи
// COMMENT-SOURCE avml.be:655 загрузить статистику
// PROVENANCE lst-reloc TESTED  OBJECT 0410150134111031
    emit_word(W_0275, f);
    // --- WORD 0276 @ 010424 ---
// GENERATED/FROM-LST avml.lst:713 N_GEN 0662 КОМАНДА 01 000 0000 ЗП СТМГ-24(М1)
// GENERATED/FROM-LST avml.lst:714 N_GEN 0663 КОМАНДА 07 010 0757 10757 СЧ РЯ2
// GENERATED/N2 L: +ДИСП70/СТМГ=001531 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:656 очистить биты 19-24 (маска Н19П24)
// COMMENT-SOURCE avml.be:657 обновить
// PROVENANCE lst-reloc TESTED  OBJECT 0400150134100757
    emit_word(W_0276, f);
    // --- WORD 0277 @ 010425 ---
// GENERATED/FROM-LST avml.lst:716 N_GEN 0664 КОМАНДА 03 31  0000  ПВ    ДСЛ(М3)
// GENERATED/N2 R: +ВЗУ/ДСЛ=007106 +extra 00000
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000017107106
    emit_word(W_0277, f);
    // --- WORD 0278 @ 010426 ---
// GENERATED/FROM-LST avml.lst:717 N_GEN 0665 КОМАНДА 04 26 00000  ПО    (М4)
// GENERATED/FROM-LST avml.lst:718 N_GEN 0666 КОМАНДА 00 036 0056  СДА   64-18
// COMMENT-SOURCE avml.be:658 загрузить подготовленное слово ошибки
// COMMENT-SOURCE avml.be:659 вызов ДСЛ (запись в массив статистики)
// COMMENT-SOURCE avml.be:660 если массив заполнен → возврат
// PROVENANCE lst-code PROVED  OBJECT 2260000000360056
    emit_word(W_0278, f);
    // --- WORD 0279 @ 010427 ---
// GENERATED/FROM-LST avml.lst:719 N_GEN 0667 КОМАНДА 01 015 0000 ИЛИ
// СТМГ-24(М1)
// GENERATED/FROM-LST avml.lst:720 N_GEN 0668 КОМАНДА 01 000 0000 ЗП СТМГ-24(М1)
// GENERATED/N2 L: +ДИСП70/СТМГ=001531 -literal 00030 +extra 50000
// GENERATED/N2 R: +ДИСП70/СТМГ=001531 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:661 сдвинуть влево на 18
// COMMENT-SOURCE avml.be:662 добавить к статистике
// PROVENANCE lst-reloc TESTED  OBJECT 0415150104001501
    emit_word(W_0279, f);
    // --- WORD 0280 @ 010430 ---
// GENERATED/FROM-LST avml.lst:721 N_GEN 0669 КОМАНДА 00 010 0000  СЧ    РМР
// GENERATED/N2 L: +ДИСП70/РМР=002215 +extra 00000
// COMMENT-SOURCE avml.be:663 сохранить
// COMMENT-SOURCE avml.be:664 загрузить остаток (из ДСЛ)
// PROVENANCE lst-reloc TESTED  OBJECT 0010221502200000
    emit_word(W_0280, f);
    // === SECTION: ОПРМ ===
    // --- WORD 0281 @ 010431 ---
// GENERATED/FROM-LST avml.lst:723 N_GEN 0670 КОМАНДА 00 24 00003 ОПРМ УИА 3
// GENERATED/FROM-LST avml.lst:724 N_GEN 0671 КОМАНДА 00 040 0003  УИ    М3
// COMMENT-SOURCE avml.be:665 разрешить прерывания
// PROVENANCE lst-code PROVED  OBJECT 0240000300400003
    emit_word(W_0281, f);
    // --- WORD 0282 @ 010432 ---
// GENERATED/FROM-LST avml.lst:725 N_GEN 0672 КОМАНДА 03-01000001 СЧ
// СТМГ+Д-1(М3)
// GENERATED/FROM-LST avml.lst:726 N_GEN 0673 КОМАНДА 07 011 0756 10756 И РЯ1
// GENERATED/N2 L: +ДИСП70/СТМГ=001531 +ДИСП70/Д=000140 +extra 00000
// COMMENT-SOURCE avml.be:666 М3 := 3 (индекс для поиска)
// COMMENT-SOURCE avml.be:667 загрузить слово статистики (Д – смещение)
// PROVENANCE lst-reloc TESTED  OBJECT 1410167034110756
    emit_word(W_0282, f);
    // --- WORD 0283 @ 010433 ---
// GENERATED/FROM-LST avml.lst:727 N_GEN 0674 КОМАНДА 07 012 0756 10756 НТЖ РЯ1
// GENERATED/FROM-LST avml.lst:728 N_GEN 0675 КОМАНДА 07 26 00423 10423 ПО ДСВ
// COMMENT-SOURCE avml.be:668 выделить биты ошибки
// COMMENT-SOURCE avml.be:669 сравнить с исходным кодом
// PROVENANCE lst-code PROVED  OBJECT 3412075636600423
    emit_word(W_0283, f);
    // --- WORD 0284 @ 010434 ---
// GENERATED/FROM-LST avml.lst:731 N_GEN 0676 КОМАНДА 07 010 0756 10756 СЧ РЯ1
// GENERATED/FROM-LST avml.lst:732 N_GEN 0677 КОМАНДА 07 011 0675 10675 И КВТ
// COMMENT-SOURCE avml.be:670 если ошибка уже зафиксирована → ДСВ
// COMMENT-SOURCE avml.be:671 загрузить код ошибки
// PROVENANCE lst-code PROVED  OBJECT 3410075634110675
    emit_word(W_0284, f);
    // --- WORD 0285 @ 010435 ---
// GENERATED/FROM-LST avml.lst:733 N_GEN 0678 КОМАНДА 03-01300001 СЛЦ
// СТМГ+Д-1(М3)
// GENERATED/FROM-LST avml.lst:734 N_GEN 0679 КОМАНДА 03-00000001 ЗП
// СТМГ+Д-1(М3)
// GENERATED/N2 L: +ДИСП70/СТМГ=001531 +ДИСП70/Д=000140 +extra 30000
// GENERATED/N2 R: +ДИСП70/СТМГ=001531 +ДИСП70/Д=000140 +extra 00000
// COMMENT-SOURCE avml.be:672 выделить значимые биты
// COMMENT-SOURCE avml.be:673 добавить к статистике
// PROVENANCE lst-reloc TESTED  OBJECT 1413167014001670
    emit_word(W_0285, f);
    // --- WORD 0286 @ 010436 ---
// GENERATED/FROM-LST avml.lst:735 N_GEN 0680 КОМАНДА 04 30 00000  ПБ    (М4)
// COMMENT-SOURCE avml.be:674 обновить слово статистики
// COMMENT-SOURCE avml.be:675 возврат
// COMMENT-SOURCE avml.be:678 СТ9А/СТ6 – ФИЛЬТР ПОВТОРНЫХ РАСПЕЧАТОК.
// COMMENT-SOURCE avml.be:679 ЕСЛИ ОШИБКА УЖЕ БЫЛА ВЫВЕДЕНА МИНУТУ НАЗАД,
// COMMENT-SOURCE avml.be:680 ПЕЧАТЬ ПОДАВЛЯЕТСЯ (БЛРАСП СБРАСЫВАЕТСЯ).
// COMMENT-SOURCE avml.be:681 ВХОД: М5 – КОД ОШИБКИ, М16 – НАПРАВЛЕНИЕ,
// COMMENT-SOURCE avml.be:682 М10 – АДРЕС ВОЗВРАТА (ДЛЯ ПРОДОЛЖЕНИЯ).
// PROVENANCE lst-code PROVED  OBJECT 2300000002200000
    emit_word(W_0286, f);
    // === SECTION: СТ8 ===
    // --- WORD 0287 @ 010437 ---
// GENERATED/FROM-LST avml.lst:745 N_GEN 0689 КОМАНДА 05 24 77776 СТ8 УИА -2(М5)
// COMMENT-SOURCE avml.be:684 М5 := -2 (счётчик попыток?)
// PROVENANCE lst-code PROVED  OBJECT 2647777602200000
    emit_word(W_0287, f);
    // === SECTION: СТ9А ===
    // --- WORD 0288 @ 010440 ---
// GENERATED/FROM-LST avml.lst:747 N_GEN 0690 КОМАНДА 00 010 0003 СТ9А СЧ 3
// GENERATED/FROM-LST avml.lst:748 N_GEN 0691 КОМАНДА 00 011 0152  И     Е9
// COMMENT-SOURCE avml.be:685 загрузить 3-е слово (режим?)
// PROVENANCE lst-code PROVED  OBJECT 0010000300110152
    emit_word(W_0288, f);
    // --- WORD 0289 @ 010441 ---
// GENERATED/FROM-LST avml.lst:749 N_GEN 0692 КОМАНДА 07 26 00443 10443 ПО ОБХ
// GENERATED/FROM-LST avml.lst:750 N_GEN 0693 КОМАНДА 07 010 1036 11036 СЧ ШКАЛА
// COMMENT-SOURCE avml.be:686 проверить бит 9 (запрет печати?)
// COMMENT-SOURCE avml.be:687 если не запрещено → ОБХ
// PROVENANCE lst-code PROVED  OBJECT 3660044334101036
    emit_word(W_0289, f);
    // --- WORD 0290 @ 010442 ---
// GENERATED/FROM-LST avml.lst:751 N_GEN 0694 КОМАНДА 07 011 1037 11037 И РОБ
// GENERATED/FROM-LST avml.lst:752 N_GEN 0695 КОМАНДА 07 27 00445 10445 ПЕ БЛ
// COMMENT-SOURCE avml.be:688 загрузить шкалу ошибок (ЦКС и т.п.)
// COMMENT-SOURCE avml.be:689 выделить биты для данной ошибки
// PROVENANCE lst-code PROVED  OBJECT 3411103736700445
    emit_word(W_0290, f);
    // === SECTION: ОБХ ===
    // --- WORD 0291 @ 010443 ---
// GENERATED/FROM-LST avml.lst:753 N_GEN 0696 КОМАНДА 00 010 0000 ОБХ СЧ ВРЕМЯР
// GENERATED/FROM-LST avml.lst:754 N_GEN 0697 КОМАНДА 00 006 0000  ВЧОБ  ВРЕМЯ
// GENERATED/N2 L: +ДИСП70/ВРЕМЯР=001176 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 60000
// COMMENT-SOURCE avml.be:690 если уже зафиксировано → БЛ (подавить)
// COMMENT-SOURCE avml.be:691 загрузить время последней распечатки
// PROVENANCE lst-reloc TESTED  OBJECT 0010117600061345
    emit_word(W_0291, f);
    // --- WORD 0292 @ 010444 ---
// GENERATED/FROM-LST avml.lst:755 N_GEN 0698 КОМАНДА 00 007 0000  ВЧАБ  МИНУТА
// GENERATED/FROM-LST avml.lst:756 N_GEN 0699 КОМАНДА 07 26 00447 10447 ПО РЛ
// GENERATED/N2 L: +ДИСП70/МИНУТА=002051 +extra 70000
// COMMENT-SOURCE avml.be:692 вычесть текущее время (обратно)
// COMMENT-SOURCE avml.be:693 вычесть минуту (сравнить с интервалом)
// PROVENANCE lst-reloc TESTED  OBJECT 0007205136600447
    emit_word(W_0292, f);
    // === SECTION: БЛ ===
    // --- WORD 0293 @ 010445 ---
// GENERATED/FROM-LST avml.lst:757 N_GEN 0700 КОМАНДА 00 010 0000 БЛ СЧ 0
// GENERATED/FROM-LST avml.lst:758 N_GEN 0701 КОМАНДА 07 000 0762 10762 ЗП
// БЛРАСП
// COMMENT-SOURCE avml.be:694 если прошло больше минуты → разрешить печать
// COMMENT-SOURCE avml.be:695 иначе: подавить печать
// PROVENANCE lst-code PROVED  OBJECT 0010000034000762
    emit_word(W_0293, f);
    // --- WORD 0294 @ 010446 ---
// GENERATED/FROM-LST avml.lst:759 N_GEN 0702 КОМАНДА 10 30 00000  ПБ    (М10)
// COMMENT-SOURCE avml.be:696 сбросить флаг
// COMMENT-SOURCE avml.be:697 возврат
// COMMENT-SOURCE avml.be:698 синоним для СТ9А
// COMMENT-SOURCE avml.be:699 ещё один синоним
// COMMENT-SOURCE avml.be:702 РЛ – ПЕЧАТЬ СООБЩЕНИЯ ОБ ОШИБКЕ МЛ.
// COMMENT-SOURCE avml.be:703 ФОРМИРУЕТ БУФЕР БУФМЛ И ВЫЗЫВАЕТ НЕРЕЗИДЕНТ
// COMMENT-SOURCE avml.be:704 ЧЕРЕЗ ТВ40. ВХОД: М5 – КОД ОШИБКИ, М1 – МГ,
// COMMENT-SOURCE avml.be:705 М2 – ИНДЕКС НАПР., М16 – НАПРАВЛЕНИЕ.
// PROVENANCE lst-code PROVED  OBJECT 4300000002200000
    emit_word(W_0294, f);
    // === SECTION: РЛ ===
    // --- WORD 0295 @ 010447 ---
// GENERATED/FROM-LST avml.lst:770 N_GEN 0712 КОМАНДА 00 042 0005 РЛ СЧИ М5
// GENERATED/FROM-LST avml.lst:771 N_GEN 0713 КОМАНДА 00 012 0000  НТЖ   П12
// GENERATED/N2 R: +ДИСП70/П12=000547 +extra 20000
// COMMENT-SOURCE avml.be:707 загрузить код ошибки
// PROVENANCE lst-reloc TESTED  OBJECT 0042000500120547
    emit_word(W_0295, f);
    // --- WORD 0296 @ 010450 ---
// GENERATED/FROM-LST avml.lst:772 N_GEN 0714 КОМАНДА 07 26 00534 10534 ПО ОШМБ
// GENERATED/FROM-LST avml.lst:773 N_GEN 0715 КОМАНДА 07 010 0762 10762 СЧ
// БЛРАСП
// COMMENT-SOURCE avml.be:708 сравнить с 12 (сбой при чтении с МБ?)
// COMMENT-SOURCE avml.be:709 если да → особая печать "ОШ.МБ УХО"
// PROVENANCE lst-code PROVED  OBJECT 3660053434100762
    emit_word(W_0296, f);
    // --- WORD 0297 @ 010451 ---
// GENERATED/FROM-LST avml.lst:774 N_GEN 0716 КОМАНДА 07 27 00445 10445 ПЕ БЛ
// GENERATED/FROM-LST avml.lst:775 N_GEN 0717 КОМАНДА 03 24 77773  УИА   -5(М3)
// COMMENT-SOURCE avml.be:710 проверить флаг подавления
// COMMENT-SOURCE avml.be:711 если установлен → не печатать
// PROVENANCE lst-code PROVED  OBJECT 3670044516477773
    emit_word(W_0297, f);
    // --- WORD 0298 @ 010452 ---
// GENERATED/FROM-LST avml.lst:776 N_GEN 0718 КОМАНДА 01 010 0000 СЧ
// ТЗНМЛ-24(М1)
// GENERATED/FROM-LST avml.lst:777 N_GEN 0719 КОМАНДА 07 22 00464 10464 МОДА
// Р1ЛА
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:712 М3 := -5 (счётчик для перевода номера бобины)
// COMMENT-SOURCE avml.be:713 загрузить информацию о МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0410057336200464
    emit_word(W_0298, f);
    // --- WORD 0299 @ 010453 ---
// GENERATED/FROM-LST avml.lst:778 N_GEN 0720 КОМАНДА 04 24 00000  УИА   (М4)
// COMMENT-SOURCE avml.be:714 адрес процедуры перевода
// COMMENT-SOURCE avml.be:715 М4 := адрес Р1ЛА
// PROVENANCE lst-code PROVED  OBJECT 2240000002200000
    emit_word(W_0299, f);
    // === SECTION: ДАЙБ ===
    // --- WORD 0300 @ 010454 ---
// GENERATED/FROM-LST avml.lst:780 N_GEN 0721 КОМАНДА 00 011 0000 ДАЙБ И Е12П1
// GENERATED/FROM-LST avml.lst:781 N_GEN 0722 КОМАНДА 07 000 0756 10756 ЗП РЯ1
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE avml.be:716 выделить номер бобины (12 бит)
// PROVENANCE lst-reloc TESTED  OBJECT 0011023034000756
    emit_word(W_0300, f);
    // === SECTION: Р1Л ===
    // --- WORD 0301 @ 010455 ---
// GENERATED/FROM-LST avml.lst:782 N_GEN 0723 КОМАНДА 00 036 0110 Р1Л СДА 64+8
// GENERATED/FROM-LST avml.lst:783 N_GEN 0724 КОМАНДА 07 000 0757 10757 ЗП РЯ2
// COMMENT-SOURCE avml.be:717 сохранить в РЯ1
// COMMENT-SOURCE avml.be:718 сдвинуть вправо на 8
// PROVENANCE lst-code PROVED  OBJECT 0036011034000757
    emit_word(W_0301, f);
    // --- WORD 0302 @ 010456 ---
// GENERATED/FROM-LST avml.lst:784 N_GEN 0725 КОМАНДА 07 010 0756 10756 СЧ РЯ1
// GENERATED/FROM-LST avml.lst:785 N_GEN 0726 КОМАНДА 00 017 0000  УМН   Ч01Д
// GENERATED/N2 R: +ДИСП70/Ч01Д=002050 +extra 70000
// COMMENT-SOURCE avml.be:719 сохранить в РЯ2 (для печати)
// COMMENT-SOURCE avml.be:720 загрузить номер бобины
// PROVENANCE lst-reloc TESTED  OBJECT 3410075600172050
    emit_word(W_0302, f);
    // --- WORD 0303 @ 010457 ---
// GENERATED/FROM-LST avml.lst:786 N_GEN 0727 КОМАНДА 07 000 0756 10756 ЗП РЯ1
// GENERATED/FROM-LST avml.lst:787 N_GEN 0728 КОМАНДА 00 031 0100  СЧМР  64
// COMMENT-SOURCE avml.be:721 умножить на 0.1 (выделение младшей цифры)
// COMMENT-SOURCE avml.be:722 сохранить
// PROVENANCE lst-code PROVED  OBJECT 3400075600310100
    emit_word(W_0303, f);
    // --- WORD 0304 @ 010460 ---
// GENERATED/FROM-LST avml.lst:788 N_GEN 0729 КОМАНДА 00 017 0000  УМН   R
// GENERATED/FROM-LST avml.lst:789 N_GEN 0730 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/N2 L: +ДИСП70/R=000327 +extra 70000
// COMMENT-SOURCE avml.be:723 извлечь целую часть (очередная цифра)
// COMMENT-SOURCE avml.be:724 умножить на 10 (перевод в код символа)
// PROVENANCE lst-reloc TESTED  OBJECT 0017032700360030
    emit_word(W_0304, f);
    // --- WORD 0305 @ 010461 ---
// GENERATED/FROM-LST avml.lst:790 N_GEN 0731 КОМАНДА 07 015 0757 10757 ИЛИ РЯ2
// GENERATED/FROM-LST avml.lst:791 N_GEN 0732 КОМАНДА 07 22 00455 10455 МОДА Р1Л
// COMMENT-SOURCE avml.be:725 сдвинуть в позицию байта
// COMMENT-SOURCE avml.be:726 добавить к предыдущим цифрам
// PROVENANCE lst-code PROVED  OBJECT 3415075736200455
    emit_word(W_0305, f);
    // --- WORD 0306 @ 010462 ---
// GENERATED/FROM-LST avml.lst:792 N_GEN 0733 КОМАНДА 03 37 00000  ЦИКЛ  (М3)
// GENERATED/FROM-LST avml.lst:793 N_GEN 0734 КОМАНДА 07 000 0757 10757 ЗП РЯ2
// COMMENT-SOURCE avml.be:727 цикл
// COMMENT-SOURCE avml.be:728 повторить 6 раз (5 цифр номера бобины)
// PROVENANCE lst-code PROVED  OBJECT 1770000034000757
    emit_word(W_0306, f);
    // --- WORD 0307 @ 010463 ---
// GENERATED/FROM-LST avml.lst:796 N_GEN 0735 КОМАНДА 04 30 00000  ПБ    (М4)
// COMMENT-SOURCE avml.be:729 сохранить сформированный номер бобины
// COMMENT-SOURCE avml.be:730 возврат
// PROVENANCE lst-code PROVED  OBJECT 2300000002200000
    emit_word(W_0307, f);
    // === SECTION: Р1ЛА ===
    // --- WORD 0308 @ 010464 ---
// GENERATED/FROM-LST avml.lst:798 N_GEN 0736 КОМАНДА 00 036 0130 Р1ЛА СДА 64+24
// GENERATED/FROM-LST avml.lst:799 N_GEN 0737 КОМАНДА 07 27 00467 10467 ПЕ Р2Л
// COMMENT-SOURCE avml.be:731 сдвинуть вправо на 24 (проверить старшие)
// PROVENANCE lst-code PROVED  OBJECT 0036013036700467
    emit_word(W_0308, f);
    // --- WORD 0309 @ 010465 ---
// GENERATED/FROM-LST avml.lst:800 N_GEN 0738 КОМАНДА 07 010 0757 10757 СЧ РЯ2
// GENERATED/FROM-LST avml.lst:801 N_GEN 0739 КОМАНДА 00 036 0070  СДА   64-8
// COMMENT-SOURCE avml.be:732 если номер бобины ≥ 1000 → Р2Л
// COMMENT-SOURCE avml.be:733 иначе: загрузить номер бобины
// PROVENANCE lst-code PROVED  OBJECT 3410075700360070
    emit_word(W_0309, f);
    // --- WORD 0310 @ 010466 ---
// GENERATED/FROM-LST avml.lst:802 N_GEN 0740 КОМАНДА 07 015 0713 10713 ИЛИ
// ВЫВТТ+3
// GENERATED/FROM-LST avml.lst:803 N_GEN 0741 КОМАНДА 07 30 00470 10470 ПБ Р3Л
// COMMENT-SOURCE avml.be:734 сдвинуть влево на 8
// COMMENT-SOURCE avml.be:735 добавить код " 000" (префикс)
// PROVENANCE lst-code PROVED  OBJECT 3415071337000470
    emit_word(W_0310, f);
    // === SECTION: Р2Л ===
    // --- WORD 0311 @ 010467 ---
// GENERATED/FROM-LST avml.lst:804 N_GEN 0742 КОМАНДА 07 010 0757 10757 Р2Л СЧ
// РЯ2
// GENERATED/FROM-LST avml.lst:805 N_GEN 0743 КОМАНДА 07 015 0710 10710 ИЛИ
// ВЫВТТ
// COMMENT-SOURCE avml.be:736 переход к Р3Л
// COMMENT-SOURCE avml.be:737 загрузить номер бобины
// PROVENANCE lst-code PROVED  OBJECT 3410075734150710
    emit_word(W_0311, f);
    // === SECTION: Р3Л ===
    // --- WORD 0312 @ 010470 ---
// GENERATED/FROM-LST avml.lst:806 N_GEN 0744 КОМАНДА 07 000 1023 11023 Р3Л ЗП
// БУФМЛ
// GENERATED/FROM-LST avml.lst:807 N_GEN 0745 КОМАНДА 07 22 00724 10724 МОДА
// ТИПРАС
// COMMENT-SOURCE avml.be:738 добавить код "5Б0000" (префикс)
// COMMENT-SOURCE avml.be:739 0-е слово: номер бобины
// PROVENANCE lst-code PROVED  OBJECT 3400102336200724
    emit_word(W_0312, f);
    // --- WORD 0313 @ 010471 ---
// GENERATED/FROM-LST avml.lst:808 N_GEN 0746 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST avml.lst:809 N_GEN 0747 КОМАНДА 07 000 1024 11024 ЗП
// БУФМЛ+1
// COMMENT-SOURCE avml.be:740 адрес таблицы типов ошибок
// COMMENT-SOURCE avml.be:741 загрузить текст типа ошибки
// PROVENANCE lst-code PROVED  OBJECT 2410000034001024
    emit_word(W_0313, f);
    // --- WORD 0314 @ 010472 ---
// GENERATED/FROM-LST avml.lst:810 N_GEN 0748 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST avml.lst:811 N_GEN 0749 КОМАНДА 00 036 0026  СДА   64-42
// COMMENT-SOURCE avml.be:742 1-е слово: тип ошибки
// COMMENT-SOURCE avml.be:743 загрузить номер МГ
// PROVENANCE lst-code PROVED  OBJECT 0042000100360026
    emit_word(W_0314, f);
    // --- WORD 0315 @ 010473 ---
// GENERATED/FROM-LST avml.lst:812 N_GEN 0750 КОМАНДА 07 021 0677 10677 РЗБ КР1
// GENERATED/FROM-LST avml.lst:813 N_GEN 0751 КОМАНДА 07 015 0711 10711 ИЛИ
// ВЫВТТ+1
// COMMENT-SOURCE avml.be:744 сдвинуть в позицию 43-48
// COMMENT-SOURCE avml.be:745 разобрать по маске КР1
// PROVENANCE lst-code PROVED  OBJECT 3421067734150711
    emit_word(W_0315, f);
    // --- WORD 0316 @ 010474 ---
// GENERATED/FROM-LST avml.lst:814 N_GEN 0752 КОМАНДА 07 000 1025 11025 ЗП
// БУФМЛ+2
// GENERATED/FROM-LST avml.lst:815 N_GEN 0753 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:746 добавить код " МГ 00"
// COMMENT-SOURCE avml.be:747 2-е слово: номер напр. и устройства
// PROVENANCE lst-reloc TESTED  OBJECT 3400102510102110
    emit_word(W_0316, f);
    // --- WORD 0317 @ 010475 ---
// GENERATED/FROM-LST avml.lst:816 N_GEN 0754 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST avml.lst:817 N_GEN 0755 КОМАНДА 00 013 0000  СЛЦ   Е10П3
// GENERATED/N2 R: +ДИСП70/Е10П3=000176 +extra 30000
// COMMENT-SOURCE avml.be:748 загрузить КУС направления
// COMMENT-SOURCE avml.be:749 выделить номер зоны (25-36)
// PROVENANCE lst-reloc TESTED  OBJECT 0036013000130176
    emit_word(W_0317, f);
    // --- WORD 0318 @ 010476 ---
// GENERATED/FROM-LST avml.lst:818 N_GEN 0756 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST avml.lst:819 N_GEN 0757 КОМАНДА 00 036 0031  СДА   64-39
// GENERATED/N2 L: +ДИСП70/П777=000516 +extra 10000
// COMMENT-SOURCE avml.be:750 добавить смещение
// COMMENT-SOURCE avml.be:751 оставить 9 бит
// PROVENANCE lst-reloc TESTED  OBJECT 0011051600360031
    emit_word(W_0318, f);
    // --- WORD 0319 @ 010477 ---
// GENERATED/FROM-LST avml.lst:820 N_GEN 0758 КОМАНДА 07 021 0676 10676 РЗБ КР
// GENERATED/FROM-LST avml.lst:821 N_GEN 0759 КОМАНДА 07 015 0712 10712 ИЛИ
// ВЫВТТ+2
// COMMENT-SOURCE avml.be:752 сдвинуть в позицию 40-48
// COMMENT-SOURCE avml.be:753 разобрать по маске КР
// PROVENANCE lst-code PROVED  OBJECT 3421067634150712
    emit_word(W_0319, f);
    // --- WORD 0320 @ 010500 ---
// GENERATED/FROM-LST avml.lst:822 N_GEN 0760 КОМАНДА 07 000 1026 11026 ЗП
// БУФМЛ+3
// GENERATED/FROM-LST avml.lst:823 N_GEN 0761 КОМАНДА 07 010 0723 10723 СЧ
// ВЫВТТ+11
// COMMENT-SOURCE avml.be:754 добавить код "  000 "
// COMMENT-SOURCE avml.be:755 3-е слово: номер зоны
// PROVENANCE lst-code PROVED  OBJECT 3400102634100723
    emit_word(W_0320, f);
    // --- WORD 0321 @ 010501 ---
// GENERATED/FROM-LST avml.lst:824 N_GEN 0762 КОМАНДА 07 000 1027 11027 ЗП
// БУФМЛ+4
// GENERATED/FROM-LST avml.lst:825 N_GEN 0763 КОМАНДА 07 22 00633 10633 МОДА ВР
// COMMENT-SOURCE avml.be:756 загрузить код "ВРЕМЯ"
// COMMENT-SOURCE avml.be:757 4-е слово: "ВРЕМЯ"
// PROVENANCE lst-code PROVED  OBJECT 3400102736200633
    emit_word(W_0321, f);
    // --- WORD 0322 @ 010502 ---
// GENERATED/FROM-LST avml.lst:827 N_GEN 0764 КОМАНДА 04 31 00000  ПВ    (М4)
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000023100000
    emit_word(W_0322, f);
    // --- WORD 0323 @ 010503 ---
// GENERATED/FROM-LST avml.lst:828 N_GEN 0765 КОМАНДА 07 000 1030 11030 ЗП
// БУФМЛ+5
// GENERATED/FROM-LST avml.lst:829 N_GEN 0766 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:758 адрес процедуры ВР
// COMMENT-SOURCE avml.be:759 вызвать ВР (формирование времени)
// COMMENT-SOURCE avml.be:760 5-е слово: время распечатки
// PROVENANCE lst-reloc TESTED  OBJECT 3400103010102110
    emit_word(W_0323, f);
    // --- WORD 0324 @ 010504 ---
// GENERATED/FROM-LST avml.lst:830 N_GEN 0767 КОМАНДА 00 011 0150  И     Е11
// GENERATED/FROM-LST avml.lst:831 N_GEN 0768 КОМАНДА 07 27 00514 10514 ПЕ Р5Л1
// COMMENT-SOURCE avml.be:761 проверить бит 11 (ошибка КСМ при контроле ЗП)
// PROVENANCE lst-code PROVED  OBJECT 0011015036700514
    emit_word(W_0324, f);
    // === SECTION: Р3Л1 ===
    // --- WORD 0325 @ 010505 ---
// GENERATED/FROM-LST avml.lst:832 N_GEN 0769 КОМАНДА 00 042 0005 Р3Л1 СЧИ М5
// GENERATED/FROM-LST avml.lst:833 N_GEN 0770 КОМАНДА 00 012 0161  НТЖ   Е2
// COMMENT-SOURCE avml.be:763 если да → Р5Л1 (печать "ОШ.ЗП")
// COMMENT-SOURCE avml.be:764 загрузить код ошибки
// PROVENANCE lst-code PROVED  OBJECT 0042000500120161
    emit_word(W_0325, f);
    // --- WORD 0326 @ 010506 ---
// GENERATED/FROM-LST avml.lst:834 N_GEN 0771 КОМАНДА 07 26 00511 10511 ПО Р5Л
// GENERATED/FROM-LST avml.lst:835 N_GEN 0772 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE avml.be:765 сравнить с 2 (нет совп. ключа)
// COMMENT-SOURCE avml.be:766 если да → Р5Л
// PROVENANCE lst-reloc TESTED  OBJECT 3660051100121163
    emit_word(W_0326, f);
    // --- WORD 0327 @ 010507 ---
// GENERATED/FROM-LST avml.lst:836 N_GEN 0773 КОМАНДА 07 26 00525 10525 ПО Р9Л
// GENERATED/FROM-LST avml.lst:837 N_GEN 0774 КОМАНДА 00 012 0162  НТЖ   Е1
// COMMENT-SOURCE avml.be:767 сравнить с 7 (не окончен обмен)
// COMMENT-SOURCE avml.be:768 если да → Р9Л (другая бобина)
// PROVENANCE lst-code PROVED  OBJECT 3660052500120162
    emit_word(W_0327, f);
    // --- WORD 0328 @ 010510 ---
// GENERATED/FROM-LST avml.lst:838 N_GEN 0775 КОМАНДА 07 26 00515 10515 ПО Р6Л
// GENERATED/FROM-LST avml.lst:839 N_GEN 0776 КОМАНДА 07 30 00540 10540 ПБ ВХТТ
// COMMENT-SOURCE avml.be:769 сравнить с 1 (другая зона)
// COMMENT-SOURCE avml.be:770 если да → Р6Л
// PROVENANCE lst-code PROVED  OBJECT 3660051537000540
    emit_word(W_0328, f);
    // === SECTION: Р5Л ===
    // --- WORD 0329 @ 010511 ---
// GENERATED/FROM-LST avml.lst:840 N_GEN 0777 КОМАНДА 00 010 0000 Р5Л СЧ РЯО5
// GENERATED/FROM-LST avml.lst:841 N_GEN 0778 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +ДИСП70/РЯО5=001351 +extra 00000
// COMMENT-SOURCE avml.be:771 иначе → ВХТТ (завершение печати)
// COMMENT-SOURCE avml.be:772 загрузить результат (номер зоны)
// PROVENANCE lst-reloc TESTED  OBJECT 0010135100360130
    emit_word(W_0329, f);
    // --- WORD 0330 @ 010512 ---
// GENERATED/FROM-LST avml.lst:842 N_GEN 0779 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/FROM-LST avml.lst:843 N_GEN 0780 КОМАНДА 07 021 1032 11032 РЗБ
// КРЗБ6
// COMMENT-SOURCE avml.be:773 выделить старшие биты
// COMMENT-SOURCE avml.be:774 сдвинуть в позицию
// PROVENANCE lst-code PROVED  OBJECT 0036003734211032
    emit_word(W_0330, f);
    // --- WORD 0331 @ 010513 ---
// GENERATED/FROM-LST avml.lst:844 N_GEN 0781 КОМАНДА 07 015 0715 10715 ИЛИ
// ВЫВТТ+5
// GENERATED/FROM-LST avml.lst:845 N_GEN 0782 КОМАНДА 07 30 00530 10530  ПБ    Р
// COMMENT-SOURCE avml.be:775 разобрать маской
// COMMENT-SOURCE avml.be:776 добавить код "00000 "
// PROVENANCE lst-code PROVED  OBJECT 3415071537000530
    emit_word(W_0331, f);
    // === SECTION: Р5Л1 ===
    // --- WORD 0332 @ 010514 ---
// GENERATED/FROM-LST avml.lst:846 N_GEN 0783 КОМАНДА 07 010 0721 10721 Р5Л1 СЧ
// ВЫВТТ+9
// GENERATED/FROM-LST avml.lst:847 N_GEN 0784 КОМАНДА 07 30 00530 10530  ПБ    Р
// COMMENT-SOURCE avml.be:777 переход к Р (запись в БУФМЛ+4)
// COMMENT-SOURCE avml.be:778 загрузить код "ОШ.ЗП"
// PROVENANCE lst-code PROVED  OBJECT 3410072137000530
    emit_word(W_0332, f);
    // --- WORD 0333 @ 010515 ---
// GENERATED/FROM-LST avml.lst:849 N_GEN 0786 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST avml.lst:850 N_GEN 0787 КОМАНДА 00 013 0000  СЛЦ   Е10П3
// GENERATED/N2 R: +ДИСП70/Е10П3=000176 +extra 30000
// COMMENT-SOURCE avml.be:779 переход к Р
// COMMENT-SOURCE avml.be:781 сдвинуть вправо на 1
// PROVENANCE lst-reloc TESTED  OBJECT 0036010100130176
    emit_word(W_0333, f);
    // --- WORD 0334 @ 010516 ---
// GENERATED/FROM-LST avml.lst:851 N_GEN 0788 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST avml.lst:852 N_GEN 0789 КОМАНДА 00 036 0031  СДА   64-39
// GENERATED/N2 L: +ДИСП70/П777=000516 +extra 10000
// COMMENT-SOURCE avml.be:782 добавить смещение
// COMMENT-SOURCE avml.be:783 оставить 9 бит
// PROVENANCE lst-reloc TESTED  OBJECT 0011051600360031
    emit_word(W_0334, f);
    // --- WORD 0335 @ 010517 ---
// GENERATED/FROM-LST avml.lst:853 N_GEN 0790 КОМАНДА 07 021 1033 11033 РЗБ
// КРЗБ7
// GENERATED/FROM-LST avml.lst:854 N_GEN 0791 КОМАНДА 07 000 1027 11027 ЗП
// БУФМЛ+4
// COMMENT-SOURCE avml.be:784 сдвинуть в позицию
// COMMENT-SOURCE avml.be:785 разобрать маской
// PROVENANCE lst-code PROVED  OBJECT 3421103334001027
    emit_word(W_0335, f);
    // --- WORD 0336 @ 010520 ---
// GENERATED/FROM-LST avml.lst:855 N_GEN 0792 КОМАНДА 00 010 0000  СЧ    РЯО5
// GENERATED/FROM-LST avml.lst:856 N_GEN 0793 КОМАНДА 00 011 0162  И     Е1
// GENERATED/N2 L: +ДИСП70/РЯО5=001351 +extra 00000
// COMMENT-SOURCE avml.be:786 4-е слово: номер зоны (для ошибки зоны)
// COMMENT-SOURCE avml.be:787 загрузить результат
// PROVENANCE lst-reloc TESTED  OBJECT 0010135100110162
    emit_word(W_0336, f);
    // --- WORD 0337 @ 010521 ---
// GENERATED/FROM-LST avml.lst:857 N_GEN 0794 КОМАНДА 07 27 00523 10523 ПЕ Р7Л
// GENERATED/FROM-LST avml.lst:858 N_GEN 0795 КОМАНДА 07 010 0716 10716 СЧ
// ВЫВТТ+6
// COMMENT-SOURCE avml.be:788 проверить младший бит (чётность?)
// COMMENT-SOURCE avml.be:789 если 1 → Р7Л
// PROVENANCE lst-code PROVED  OBJECT 3670052334100716
    emit_word(W_0337, f);
    // --- WORD 0338 @ 010522 ---
// GENERATED/FROM-LST avml.lst:861 N_GEN 0796 КОМАНДА 07 30 00524 10524 ПБ Р8Л
// COMMENT-SOURCE avml.be:790 загрузить код "000-О"
// COMMENT-SOURCE avml.be:791 переход к Р8Л
// PROVENANCE lst-code PROVED  OBJECT 3700052402200000
    emit_word(W_0338, f);
    // === SECTION: Р7Л ===
    // --- WORD 0339 @ 010523 ---
// GENERATED/FROM-LST avml.lst:863 N_GEN 0797 КОМАНДА 07 010 0717 10717 Р7Л СЧ
// ВЫВТТ+7
// COMMENT-SOURCE avml.be:792 загрузить код "000-Д"
// PROVENANCE lst-code PROVED  OBJECT 3410071702200000
    emit_word(W_0339, f);
    // === SECTION: Р8Л ===
    // --- WORD 0340 @ 010524 ---
// GENERATED/FROM-LST avml.lst:865 N_GEN 0798 КОМАНДА 07 015 1027 11027 Р8Л ИЛИ
// БУФМЛ+4
// GENERATED/FROM-LST avml.lst:866 N_GEN 0799 КОМАНДА 07 30 00530 10530  ПБ    Р
// COMMENT-SOURCE avml.be:793 добавить к 4-му слову
// PROVENANCE lst-code PROVED  OBJECT 3415102737000530
    emit_word(W_0340, f);
    // === SECTION: Р9Л ===
    // --- WORD 0341 @ 010525 ---
// GENERATED/FROM-LST avml.lst:867 N_GEN 0800 КОМАНДА 00 010 0000 Р9Л СЧ БОБ
// GENERATED/FROM-LST avml.lst:868 N_GEN 0801 КОМАНДА 03 24 77773  УИА   -5(М3)
// GENERATED/N2 L: +ДИСП70/БОБ=001453 +extra 00000
// COMMENT-SOURCE avml.be:794 переход к Р
// COMMENT-SOURCE avml.be:795 загрузить номер бобины (из БОБ)
// PROVENANCE lst-reloc TESTED  OBJECT 0010145316477773
    emit_word(W_0341, f);
    // --- WORD 0342 @ 010526 ---
// GENERATED/FROM-LST avml.lst:869 N_GEN 0802 КОМАНДА 07 22 00454 10454 МОДА
// ДАЙБ
// GENERATED/FROM-LST avml.lst:870 N_GEN 0803 КОМАНДА 04 31 00000  ПВ    (М4)
// COMMENT-SOURCE avml.be:796 М3 := -5
// COMMENT-SOURCE avml.be:797 вызов ДАЙБ (перевод номера бобины)
// PROVENANCE lst-code PROVED  OBJECT 3620045423100000
    emit_word(W_0342, f);
    // --- WORD 0343 @ 010527 ---
// GENERATED/FROM-LST avml.lst:871 N_GEN 0804 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST avml.lst:872 N_GEN 0805 КОМАНДА 07 015 0720 10720 ИЛИ
// ВЫВТТ+8
// COMMENT-SOURCE avml.be:799 сдвинуть влево на 8
// PROVENANCE lst-code PROVED  OBJECT 0036007034150720
    emit_word(W_0343, f);
    // === SECTION: Р ===
    // --- WORD 0344 @ 010530 ---
// GENERATED/FROM-LST avml.lst:873 N_GEN 0806 КОМАНДА 07 000 1027 11027 Р ЗП
// БУФМЛ+4
// COMMENT-SOURCE avml.be:800 добавить код "Б0000"
// COMMENT-SOURCE avml.be:801 4-е слово: информация о бобине
// PROVENANCE lst-code PROVED  OBJECT 3400102702200000
    emit_word(W_0344, f);
    // === SECTION: Р10Л ===
    // --- WORD 0345 @ 010531 ---
// GENERATED/FROM-LST avml.lst:875 N_GEN 0807 КОМАНДА 07 010 1026 11026 Р10Л СЧ
// БУФМЛ+3
// GENERATED/FROM-LST avml.lst:876 N_GEN 0808 КОМАНДА 00 036 0110  СДА   64+8
// COMMENT-SOURCE avml.be:802 загрузить 3-е слово (номер зоны)
// PROVENANCE lst-code PROVED  OBJECT 3410102600360110
    emit_word(W_0345, f);
    // --- WORD 0346 @ 010532 ---
// GENERATED/FROM-LST avml.lst:877 N_GEN 0809 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST avml.lst:878 N_GEN 0810 КОМАНДА 07 015 0714 10714 ИЛИ
// ВЫВТТ+4
// COMMENT-SOURCE avml.be:803 сдвинуть вправо на 8
// COMMENT-SOURCE avml.be:804 сдвинуть влево на 8 (очистить лишнее)
// PROVENANCE lst-code PROVED  OBJECT 0036007034150714
    emit_word(W_0346, f);
    // --- WORD 0347 @ 010533 ---
// GENERATED/FROM-LST avml.lst:879 N_GEN 0811 КОМАНДА 07 000 1026 11026 ЗП
// БУФМЛ+3
// GENERATED/FROM-LST avml.lst:880 N_GEN 0812 КОМАНДА 07 30 00540 10540 ПБ ВХТТ
// COMMENT-SOURCE avml.be:805 добавить код "00000/"
// COMMENT-SOURCE avml.be:806 3-е слово: скорректированный номер зоны
// PROVENANCE lst-code PROVED  OBJECT 3400102637000540
    emit_word(W_0347, f);
    // === SECTION: ОШМБ ===
    // --- WORD 0348 @ 010534 ---
// GENERATED/FROM-LST avml.lst:886 N_GEN 0818 КОМАНДА 07 010 0750 10750 ОШМБ СЧ
// ТОШМБ
// GENERATED/FROM-LST avml.lst:887 N_GEN 0819 КОМАНДА 07 000 1023 11023 ЗП БУФМЛ
// COMMENT-SOURCE avml.be:807 переход к печати
// COMMENT-SOURCE avml.be:810 ОШМБ – ПЕЧАТЬ СПЕЦИАЛЬНОГО СООБЩЕНИЯ "ОШ.МБ УХО".
// COMMENT-SOURCE avml.be:811 ФОРМИРУЕТ БУФЕР И ПЕРЕХОДИТ К ВХТТ.
// COMMENT-SOURCE avml.be:813 загрузить текст "ОШ.МБ УХО"
// PROVENANCE lst-code PROVED  OBJECT 3410075034001023
    emit_word(W_0348, f);
    // --- WORD 0349 @ 010535 ---
// GENERATED/FROM-LST avml.lst:888 N_GEN 0820 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST avml.lst:889 N_GEN 0821 КОМАНДА 00 011 0161  И     Е2
// COMMENT-SOURCE avml.be:814 0-е слово
// COMMENT-SOURCE avml.be:815 загрузить индекс направления
// PROVENANCE lst-code PROVED  OBJECT 0042000200110161
    emit_word(W_0349, f);
    // --- WORD 0350 @ 010536 ---
// GENERATED/FROM-LST avml.lst:890 N_GEN 0822 КОМАНДА 00 036 0071  СДА   64-7
// GENERATED/FROM-LST avml.lst:891 N_GEN 0823 КОМАНДА 07 015 0751 10751 ИЛИ
// ТОШМБ+1
// COMMENT-SOURCE avml.be:816 выделить бит 2 (чётность)
// COMMENT-SOURCE avml.be:817 сдвинуть влево на 7
// PROVENANCE lst-code PROVED  OBJECT 0036007134150751
    emit_word(W_0350, f);
    // --- WORD 0351 @ 010537 ---
// GENERATED/FROM-LST avml.lst:892 N_GEN 0824 КОМАНДА 07 000 1024 11024 ЗП
// БУФМЛ+1
// COMMENT-SOURCE avml.be:818 добавить к следующему слову текста
// COMMENT-SOURCE avml.be:819 1-е слово: сформированное сообщение
// PROVENANCE lst-code PROVED  OBJECT 3400102402200000
    emit_word(W_0351, f);
    // === SECTION: ВХТТ ===
    // --- WORD 0352 @ 010540 ---
// GENERATED/FROM-LST avml.lst:894 N_GEN 0825 КОМАНДА 00 010 0000 ВХТТ СЧ ШКСВН
// GENERATED/FROM-LST avml.lst:895 N_GEN 0826 КОМАНДА 00 011 0134  И     Е23
// GENERATED/N2 L: +ДИСП70/ШКСВН=000446 +extra 00000
// COMMENT-SOURCE avml.be:820 загрузить шкалу занятости нерезидентов
// PROVENANCE lst-reloc TESTED  OBJECT 0010044600110134
    emit_word(W_0352, f);
    // --- WORD 0353 @ 010541 ---
// GENERATED/FROM-LST avml.lst:896 N_GEN 0827 КОМАНДА 10 26 00000  ПО    (М10)
// GENERATED/FROM-LST avml.lst:897 N_GEN 0828 КОМАНДА 00 010 0000  СЧ    ШКСВМ
// GENERATED/N2 R: +ДИСП70/ШКСВМ=000324 +extra 00000
// COMMENT-SOURCE avml.be:821 проверить бит 23 (нерезидент занят?)
// COMMENT-SOURCE avml.be:822 если занят → возврат
// PROVENANCE lst-reloc TESTED  OBJECT 4260000000100324
    emit_word(W_0353, f);
    // --- WORD 0354 @ 010542 ---
// GENERATED/FROM-LST avml.lst:898 N_GEN 0829 КОМАНДА 10 26 00000  ПО    (М10)
// GENERATED/FROM-LST avml.lst:899 N_GEN 0830 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// COMMENT-SOURCE avml.be:823 загрузить шкалу наличия нерезидентов в ОЗУ
// COMMENT-SOURCE avml.be:824 если нет места в ОП → возврат
// PROVENANCE lst-reloc TESTED  OBJECT 4260000000101345
    emit_word(W_0354, f);
    // --- WORD 0355 @ 010543 ---
// GENERATED/FROM-LST avml.lst:900 N_GEN 0831 КОМАНДА 00 000 0000  ЗП    ВРЕМЯР
// GENERATED/FROM-LST avml.lst:901 N_GEN 0832 КОМАНДА 07 22 01023 11023 МОДА
// БУФМЛ
// GENERATED/N2 L: +ДИСП70/ВРЕМЯР=001176 +extra 00000
// COMMENT-SOURCE avml.be:825 загрузить текущее время
// COMMENT-SOURCE avml.be:826 сохранить как время распечатки
// PROVENANCE lst-reloc TESTED  OBJECT 0000117636201023
    emit_word(W_0355, f);
    // --- WORD 0356 @ 010544 ---
// GENERATED/FROM-LST avml.lst:902 N_GEN 0833 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST avml.lst:903 N_GEN 0834 КОМАНДА 10 044 0032 УИИ ’32’(М10)
// COMMENT-SOURCE avml.be:827 адрес буфера сообщения
// COMMENT-SOURCE avml.be:828 М16 := адрес буфера
// PROVENANCE lst-code PROVED  OBJECT 7240000040440032
    emit_word(W_0356, f);
    // === SECTION: НАТ ===
    // --- WORD 0357 @ 010545 ---
// GENERATED/FROM-LST avml.lst:904 N_GEN 0835 КОМАНДА 00 010 0134 НАТ СЧ Е23
// GENERATED/FROM-LST avml.lst:905 N_GEN 0836 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// COMMENT-SOURCE avml.be:829 М10 := код 32 (для вызова нерезидента?)
// COMMENT-SOURCE avml.be:830 загрузить бит 23 (код для ТВ40)
// PROVENANCE lst-reloc TESTED  OBJECT 0010013403004442
    emit_word(W_0357, f);
    // === SECTION: ПРЕДЗО ===
    // --- WORD 0358 @ 010546 ---
// GENERATED/FROM-LST avml.lst:914 N_GEN 0845 КОМАНДА 00 015 0140 ПРЕДЗО ИЛИ Е19
// GENERATED/FROM-LST avml.lst:915 N_GEN 0846 КОМАНДА 07 011 1035 11035 И О18
// COMMENT-SOURCE avml.be:831 вызвать нерезидент (выдать распечатку)
// COMMENT-SOURCE avml.be:832 , выход по адресу в М10
// COMMENT-SOURCE avml.be:834 ПРЕДЗО – ОБРАБОТКА ОШИБКИ ПРИ ЧТЕНИИ СЛУЖЕБНЫХ
// COMMENT-SOURCE avml.be:835 СЛОВ ПРЕДЗОНЫ (КОД 9). УСТАНАВЛИВАЕТ БИТ 19,
// COMMENT-SOURCE avml.be:836 СБРАСЫВАЕТ ФЛАГ О18 И ПЕРЕХОДИТ К АВМГ2.
// COMMENT-SOURCE avml.be:837 ВХОД: М10 – НОМЕР ЗАКАЗА (ИЗ ТАБЛИЦЫ ВХОД1),
// COMMENT-SOURCE avml.be:838 ОЧЛИС-1(М10) – АДРЕСНАЯ ИНФОРМАЦИЯ.
// COMMENT-SOURCE avml.be:840 установить бит 19
// PROVENANCE lst-code PROVED  OBJECT 0015014034111035
    emit_word(W_0358, f);
    // --- WORD 0359 @ 010547 ---
// GENERATED/FROM-LST avml.lst:916 N_GEN 0847 КОМАНДА 10 000 0000 ЗП
// ОЧЛИС-1(М10)
// GENERATED/FROM-LST avml.lst:917 N_GEN 0848 КОМАНДА 07 30 00560 10560 ПБ АВМГ2
// GENERATED/N2 L: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:841 сбросить биты по маске О18
// COMMENT-SOURCE avml.be:842 обновить адресную информацию
// PROVENANCE lst-reloc TESTED  OBJECT 4000313037000560
    emit_word(W_0359, f);
    // === SECTION: АВМГ ===
    // --- WORD 0360 @ 010550 ---
// GENERATED/FROM-LST avml.lst:929 N_GEN 0858 КОМАНДА 02 010 0153 АВМГ СЧ Е8(М2)
// GENERATED/FROM-LST avml.lst:930 N_GEN 0859 КОМАНДА 00 033 0031  УВВ   ’31’
// COMMENT-SOURCE avml.be:843 переход к АВМГ2
// COMMENT-SOURCE avml.be:846 АВМГ – ОБРАБОТКА ВЫКЛЮЧЕННОГО МГ ИЛИ ЗАВЕРШЕНИЯ
// COMMENT-SOURCE avml.be:847 РАЗМЕТКИ. ИМИТИРУЕТ ОКОНЧАНИЕ ОБМЕНА, ОЧИЩАЕТ
// COMMENT-SOURCE avml.be:848 СЛУЖЕБНЫЕ СЛОВА И ВОССТАНАВЛИВАЕТ ОЧЕРЕДЬ.
// COMMENT-SOURCE avml.be:849 ВХОД: М1 – НОМЕР МГ, М2 – ИНДЕКС НАПР.,
// COMMENT-SOURCE avml.be:850 М10 – АДРЕС ВОЗВРАТА (ДЛЯ ПРЛВОС И ОЧ3И6),
// COMMENT-SOURCE avml.be:851 М14 – НОМЕР ЗАКАЗА.
// COMMENT-SOURCE avml.be:853 загрузить маску E8 (имитация конца обмена)
// PROVENANCE lst-code PROVED  OBJECT 1010015300330031
    emit_word(W_0360, f);
    // --- WORD 0361 @ 010551 ---
// GENERATED/FROM-LST avml.lst:931 N_GEN 0860 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/FROM-LST avml.lst:932 N_GEN 0861 КОМАНДА 00 011 0150  И     Е11
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:854 имитация окончания обмена с МЛ
// COMMENT-SOURCE avml.be:855 проверить бит 11 (контрольное чтение?)
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110150
    emit_word(W_0361, f);
    // --- WORD 0362 @ 010552 ---
// GENERATED/FROM-LST avml.lst:933 N_GEN 0862 КОМАНДА 07 27 00560 10560 ПЕ АВМГ2
// GENERATED/FROM-LST avml.lst:934 N_GEN 0863 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:857 к АВМГ2
// PROVENANCE lst-reloc TESTED  OBJECT 3670056010102110
    emit_word(W_0362, f);
    // --- WORD 0363 @ 010553 ---
// GENERATED/FROM-LST avml.lst:935 N_GEN 0864 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST avml.lst:936 N_GEN 0865 КОМАНДА 07 27 00616 10616 ПЕ АВМГ6
// COMMENT-SOURCE avml.be:858 проверить бит 5 (заказ НОМБОБа?)
// PROVENANCE lst-code PROVED  OBJECT 0011015636700616
    emit_word(W_0363, f);
    // === SECTION: АВМГ1А ===
    // --- WORD 0364 @ 010554 ---
// GENERATED/FROM-LST avml.lst:937 N_GEN 0866 КОМАНДА 02 010 0000 АВМГ1А СЧ
// КУС2-1(М2)
// GENERATED/FROM-LST avml.lst:938 N_GEN 0867 КОМАНДА 00 011 0141  И     Е18
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:860 если да – к АВМГ6 (особый случай)
// COMMENT-SOURCE avml.be:861 проверить бит 18 (тип операции)
// PROVENANCE lst-reloc TESTED  OBJECT 1010211000110141
    emit_word(W_0364, f);
    // --- WORD 0365 @ 010555 ---
// GENERATED/FROM-LST avml.lst:939 N_GEN 0868 КОМАНДА 07 26 00557 10557 ПО АВМГ1
// GENERATED/FROM-LST avml.lst:940 N_GEN 0869 КОМАНДА 10 31 0000 ПВ ОЧ3И6(М10)
// GENERATED/N2 R: +ДМЛМБ/ОЧ3И6=065602 +extra 00000
// COMMENT-SOURCE avml.be:863 если запись – к АВМГ1
// PROVENANCE lst-reloc TESTED  OBJECT 3660055743165602
    emit_word(W_0365, f);
    // --- WORD 0366 @ 010556 ---
// GENERATED/FROM-LST avml.lst:941 N_GEN 0870 КОМАНДА 07 30 00560 10560 ПБ АВМГ2
// COMMENT-SOURCE avml.be:864 иначе (чтение): очистить 3-е и 6-е СС
// PROVENANCE lst-code PROVED  OBJECT 3700056002200000
    emit_word(W_0366, f);
    // --- WORD 0367 @ 010557 ---
// GENERATED/FROM-LST avml.lst:944 N_GEN 0871 КОМАНДА 10 31 0000 АВМГ1 ПВ
// ПРЛВОС(М10)
// GENERATED/N2 R: +ДМЛМБ/ПРЛВОС=065607 +extra 00000
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000043165607
    emit_word(W_0367, f);
    // === SECTION: АВМГ2 ===
    // --- WORD 0368 @ 010560 ---
// GENERATED/FROM-LST avml.lst:945 N_GEN 0872 КОМАНДА 02 010 0000 АВМГ2 СЧ
// ЗОЧ2-5(М2)
// GENERATED/FROM-LST avml.lst:946 N_GEN 0873 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/N2 L: +ДИСП70/ЗОЧ2=001324 -literal 00005 +extra 00000
// COMMENT-SOURCE avml.be:866 для записи: восстановить последнее слово
// COMMENT-SOURCE avml.be:867 загрузить второй заказ очереди напр.
// PROVENANCE lst-reloc TESTED  OBJECT 1010131700230000
    emit_word(W_0368, f);
    // --- WORD 0369 @ 010561 ---
// GENERATED/FROM-LST avml.lst:947 N_GEN 0874 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST avml.lst:948 N_GEN 0875 КОМАНДА 02 010 0000 СЧ КУС2-1(М2)
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:868 найти старший бит (номер заказа)
// COMMENT-SOURCE avml.be:869 М14 := номер заказа
// PROVENANCE lst-reloc TESTED  OBJECT 0040001410102110
    emit_word(W_0369, f);
    // --- WORD 0370 @ 010562 ---
// GENERATED/FROM-LST avml.lst:949 N_GEN 0876 КОМАНДА 00 011 0150  И     Е11
// GENERATED/FROM-LST avml.lst:950 N_GEN 0877 КОМАНДА 07 26 00571 10571 ПО АВМГ3
// COMMENT-SOURCE avml.be:870 проверить бит 11 (контрольное чтение?)
// PROVENANCE lst-code PROVED  OBJECT 0011015036600571
    emit_word(W_0370, f);
    // --- WORD 0371 @ 010563 ---
// GENERATED/FROM-LST avml.lst:951 N_GEN 0878 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST avml.lst:952 N_GEN 0879 КОМАНДА 00 012 0000  НТЖ   Е21Е18
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е21Е18=000235 +extra 20000
// COMMENT-SOURCE avml.be:872 если нет – к АВМГ3
// COMMENT-SOURCE avml.be:873 иначе: погасить признаки КЧ СС
// PROVENANCE lst-reloc TESTED  OBJECT 0010016300120235
    emit_word(W_0371, f);
    // --- WORD 0372 @ 010564 ---
// GENERATED/FROM-LST avml.lst:953 N_GEN 0880 КОМАНДА 00 012 0150  НТЖ   Е11
// GENERATED/FROM-LST avml.lst:954 N_GEN 0881 КОМАНДА 02 011 0000 И КУС2-1(М2)
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012015010112110
    emit_word(W_0372, f);
    // --- WORD 0373 @ 010565 ---
// GENERATED/FROM-LST avml.lst:955 N_GEN 0882 КОМАНДА 02 000 0000 ЗП КУС2-1(М2)
// GENERATED/FROM-LST avml.lst:956 N_GEN 0883 КОМАНДА 00 011 0135  И     Е22
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:877 обновить КУС
// PROVENANCE lst-reloc TESTED  OBJECT 1000211000110135
    emit_word(W_0373, f);
    // --- WORD 0374 @ 010566 ---
// GENERATED/FROM-LST avml.lst:957 N_GEN 0884 КОМАНДА 07 26 00571 10571 ПО АВМГ3
// GENERATED/FROM-LST avml.lst:958 N_GEN 0885 КОМАНДА 00 015 0134  ИЛИ   Е23
// COMMENT-SOURCE avml.be:878 проверить бит 22 (контр. чтение зоны?)
// COMMENT-SOURCE avml.be:879 если нет – к АВМГ3
// PROVENANCE lst-code PROVED  OBJECT 3660057100150134
    emit_word(W_0374, f);
    // --- WORD 0375 @ 010567 ---
// GENERATED/FROM-LST avml.lst:959 N_GEN 0886 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST avml.lst:960 N_GEN 0887 КОМАНДА 02 011 0000 И КУС2-1(М2)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012016310112110
    emit_word(W_0375, f);
    // --- WORD 0376 @ 010570 ---
// GENERATED/FROM-LST avml.lst:961 N_GEN 0888 КОМАНДА 14 000 0000 ЗП
// ОЧКУС-1(М14)
// GENERATED/FROM-LST avml.lst:962 N_GEN 0889 КОМАНДА 07 30 00203 10203 ПБ
// ЗПСЧМБ
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:883 восстановить ОЧКУС
// PROVENANCE lst-reloc TESTED  OBJECT 6000117637000203
    emit_word(W_0376, f);
    // === SECTION: АВМГ3 ===
    // --- WORD 0377 @ 010571 ---
// GENERATED/FROM-LST avml.lst:963 N_GEN 0890 КОМАНДА 02 010 0000 АВМГ3 СЧ
// КУС2-1(М2)
// GENERATED/FROM-LST avml.lst:964 N_GEN 0891 КОМАНДА 14 000 0000 ЗП
// ОЧКУС-1(М14)
// GENERATED/N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:884 переход к ЗПСЧМБ (контрольное чтение)
// COMMENT-SOURCE avml.be:885 загрузить КУС направления
// PROVENANCE lst-reloc TESTED  OBJECT 1010211060001176
    emit_word(W_0377, f);
    // === SECTION: АВМГ4 ===
    // --- WORD 0378 @ 010572 ---
// GENERATED/FROM-LST avml.lst:965 N_GEN 0892 КОМАНДА 01 010 0000 АВМГ4 СЧ
// ТЗНМЛ-24(М1)
// GENERATED/FROM-LST avml.lst:966 N_GEN 0893 КОМАНДА 00 011 0000  И     Е26Е25
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е26Е25=000511 +extra 10000
// COMMENT-SOURCE avml.be:886 сохранить в очереди заказов
// COMMENT-SOURCE avml.be:887 проверить цикл обменов (биты 26-25)
// PROVENANCE lst-reloc TESTED  OBJECT 0410057300110511
    emit_word(W_0378, f);
    // --- WORD 0379 @ 010573 ---
// GENERATED/FROM-LST avml.lst:967 N_GEN 0894 КОМАНДА 00 012 0000  НТЖ   Е26Е25
// GENERATED/FROM-LST avml.lst:968 N_GEN 0895 КОМАНДА 07 27 00345 10345 ПЕ
// ВЫХПОВ
// GENERATED/N2 L: +ДИСП70/Е26Е25=000511 +extra 20000
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012051136700345
    emit_word(W_0379, f);
    // --- WORD 0380 @ 010574 ---
// GENERATED/FROM-LST avml.lst:969 N_GEN 0896 КОМАНДА 14 010 0000 СЧ
// ОЧКУС-1(М14)
// GENERATED/FROM-LST avml.lst:970 N_GEN 0897 КОМАНДА 00 015 0134  ИЛИ   Е23
// GENERATED/N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// COMMENT-SOURCE avml.be:890 если цикл не закончен – к ВЫХПОВ
// COMMENT-SOURCE avml.be:891 иначе: сбросить признак наложения
// PROVENANCE lst-reloc TESTED  OBJECT 6010117600150134
    emit_word(W_0380, f);
    // --- WORD 0381 @ 010575 ---
// GENERATED/FROM-LST avml.lst:971 N_GEN 0898 КОМАНДА 00 012 0134  НТЖ   Е23
// GENERATED/FROM-LST avml.lst:972 N_GEN 0899 КОМАНДА 14 000 0000 ЗП
// ОЧКУС-1(М14)
// GENERATED/N2 R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012013460001176
    emit_word(W_0381, f);
    // --- WORD 0382 @ 010576 ---
// GENERATED/FROM-LST avml.lst:973 N_GEN 0900 КОМАНДА 14 010 0000 СЧ
// ОЧЛИС-1(М14)
// GENERATED/FROM-LST avml.lst:974 N_GEN 0901 КОМАНДА 00 015 0000  ИЛИ   Е16Е17
// GENERATED/N2 L: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е16Е17=000462 +extra 50000
// COMMENT-SOURCE avml.be:895 сбросить счётчик наложений в адресной инф.
// PROVENANCE lst-reloc TESTED  OBJECT 6010313000150462
    emit_word(W_0382, f);
    // --- WORD 0383 @ 010577 ---
// GENERATED/FROM-LST avml.lst:975 N_GEN 0902 КОМАНДА 00 012 0000  НТЖ   Е16Е17
// GENERATED/FROM-LST avml.lst:976 N_GEN 0903 КОМАНДА 14 000 0000 ЗП
// ОЧЛИС-1(М14)
// GENERATED/N2 L: +ДИСП70/Е16Е17=000462 +extra 20000
// GENERATED/N2 R: +ДИСП70/ОЧЛИС=003131 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012046260003130
    emit_word(W_0383, f);
    // --- WORD 0384 @ 010600 ---
// GENERATED/FROM-LST avml.lst:977 N_GEN 0904 КОМАНДА 01 010 0000 СЧ
// ТЗНМЛ-24(М1)
// GENERATED/FROM-LST avml.lst:978 N_GEN 0905 КОМАНДА 00 012 0000  НТЖ   Е26Е25
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е26Е25=000511 +extra 20000
// COMMENT-SOURCE avml.be:899 сбросить биты цикла обменов (26-25)
// PROVENANCE lst-reloc TESTED  OBJECT 0410057300120511
    emit_word(W_0384, f);
    // --- WORD 0385 @ 010601 ---
// GENERATED/FROM-LST avml.lst:979 N_GEN 0906 КОМАНДА 01 000 0000 ЗП
// ТЗНМЛ-24(М1)
// GENERATED/FROM-LST avml.lst:980 N_GEN 0907 КОМАНДА 00 011 0130  И     Е27
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400057300110130
    emit_word(W_0385, f);
    // --- WORD 0386 @ 010602 ---
// GENERATED/FROM-LST avml.lst:981 N_GEN 0908 КОМАНДА 07 27 00621 10621 ПЕ ГАШС
// GENERATED/FROM-LST avml.lst:982 N_GEN 0909 КОМАНДА 07 010 0672 10672 СЧ НОБМ
// COMMENT-SOURCE avml.be:902 проверить признак качающегося смещения
// COMMENT-SOURCE avml.be:903 если установлен – к ГАШС
// PROVENANCE lst-code PROVED  OBJECT 3670062134100672
    emit_word(W_0386, f);
    // --- WORD 0387 @ 010603 ---
// GENERATED/FROM-LST avml.lst:983 N_GEN 0910 КОМАНДА 07 000 0756 10756 ЗП РЯ1
// GENERATED/FROM-LST avml.lst:984 N_GEN 0911 КОМАНДА 01 010 0000 СЧ
// ТЗНМЛ-24(М1)
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:904 загрузить признак "обмен не окончен"
// COMMENT-SOURCE avml.be:905 сохранить в РЯ1
// PROVENANCE lst-reloc TESTED  OBJECT 3400075604100573
    emit_word(W_0387, f);
    // --- WORD 0388 @ 010604 ---
// GENERATED/FROM-LST avml.lst:985 N_GEN 0912 КОМАНДА 00 015 0130  ИЛИ   Е27
// GENERATED/FROM-LST avml.lst:986 N_GEN 0913 КОМАНДА 01 000 0000 ЗП
// ТЗНМЛ-24(М1)
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:906 установить бит 27 (признак качания)
// PROVENANCE lst-reloc TESTED  OBJECT 0015013004000573
    emit_word(W_0388, f);
    // --- WORD 0389 @ 010605 ---
// GENERATED/FROM-LST avml.lst:987 N_GEN 0914 КОМАНДА 00 011 0000  И     Е11П1
// GENERATED/FROM-LST avml.lst:988 N_GEN 0915 КОМАНДА 07 000 0757 10757 ЗП РЯ2
// GENERATED/N2 L: +ДИСП70/П3777=000164 +extra 10000
// COMMENT-SOURCE avml.be:909 выделить младшие 11 бит
// PROVENANCE lst-reloc TESTED  OBJECT 0011016434000757
    emit_word(W_0389, f);
    // --- WORD 0390 @ 010606 ---
// GENERATED/FROM-LST avml.lst:991 N_GEN 0916 КОМАНДА 07 012 0662 10662 НТЖ
// БОБПРП
// GENERATED/FROM-LST avml.lst:992 N_GEN 0917 КОМАНДА 07 26 00610 10610 ПО АВМГ5
// COMMENT-SOURCE avml.be:910 сохранить в РЯ2 (для сравнения)
// COMMENT-SOURCE avml.be:911 сравнить с контрольной суммой бобины
// PROVENANCE lst-code PROVED  OBJECT 3412066236600610
    emit_word(W_0390, f);
    // --- WORD 0391 @ 010607 ---
// GENERATED/FROM-LST avml.lst:993 N_GEN 0918 КОМАНДА 07 22 00402 10402 МОДА
// СТАТ
// GENERATED/FROM-LST avml.lst:994 N_GEN 0919 КОМАНДА 04 31 00000  ПВ    (М4)
// COMMENT-SOURCE avml.be:912 если совпадает – к АВМГ5
// COMMENT-SOURCE avml.be:913 адрес СТАТ для записи статистики
// PROVENANCE lst-code PROVED  OBJECT 3620040223100000
    emit_word(W_0391, f);
    // === SECTION: АВМГ5 ===
    // --- WORD 0392 @ 010610 ---
// GENERATED/FROM-LST avml.lst:995 N_GEN 0920 КОМАНДА 00 010 0000 АВМГ5 СЧ СМЕЩ
// GENERATED/FROM-LST avml.lst:996 N_GEN 0921 КОМАНДА 01 015 0053 ИЛИ Е48-24(М1)
// GENERATED/N2 L: +ДИСП70/СМЕЩ=002066 +extra 00000
// COMMENT-SOURCE avml.be:914 вызвать СТАТ
// COMMENT-SOURCE avml.be:915 загрузить качающееся смещение
// PROVENANCE lst-reloc TESTED  OBJECT 0010206604150053
    emit_word(W_0392, f);
    // --- WORD 0393 @ 010611 ---
// GENERATED/FROM-LST avml.lst:997 N_GEN 0922 КОМАНДА 00 000 0000  ЗП    СМЕЩ
// GENERATED/FROM-LST avml.lst:998 N_GEN 0923 КОМАНДА 00 022 0000  ЧЕД   0
// GENERATED/N2 L: +ДИСП70/СМЕЩ=002066 +extra 00000
// COMMENT-SOURCE avml.be:916 установить биты для данного МГ
// COMMENT-SOURCE avml.be:917 обновить
// PROVENANCE lst-reloc TESTED  OBJECT 0000206600220000
    emit_word(W_0393, f);
    // --- WORD 0394 @ 010612 ---
// GENERATED/FROM-LST avml.lst:999 N_GEN 0924 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST avml.lst:1000 N_GEN 0925 КОМАНДА 07 27 00345 10345 ПЕ
// ВЫХПОВ
// COMMENT-SOURCE avml.be:918 подсчитать число установленных битов
// COMMENT-SOURCE avml.be:919 чётное ли
// PROVENANCE lst-code PROVED  OBJECT 0012016236700345
    emit_word(W_0394, f);
    // --- WORD 0395 @ 010613 ---
// GENERATED/FROM-LST avml.lst:1001 N_GEN 0926 КОМАНДА 00 010 0144  СЧ    Е15
// GENERATED/FROM-LST avml.lst:1002 N_GEN 0927 КОМАНДА 00 015 0000  ИЛИ   ТАБЛО
// GENERATED/N2 R: +ДИСП70/ТАБЛО=002002 +extra 50000
// COMMENT-SOURCE avml.be:920 если нечётное – к ВЫХПОВ
// COMMENT-SOURCE avml.be:921 загрузить бит 15 (команда качания)
// PROVENANCE lst-reloc TESTED  OBJECT 0010014400152002
    emit_word(W_0395, f);
    // --- WORD 0396 @ 010614 ---
// GENERATED/FROM-LST avml.lst:1003 N_GEN 0928 КОМАНДА 00 000 0000  ЗП    ТАБЛО
// GENERATED/FROM-LST avml.lst:1004 N_GEN 0929 КОМАНДА 00 033 0147  УВВ   ’147’
// GENERATED/N2 L: +ДИСП70/ТАБЛО=002002 +extra 00000
// COMMENT-SOURCE avml.be:922 добавить к табло
// PROVENANCE lst-reloc TESTED  OBJECT 0000200200330147
    emit_word(W_0396, f);
    // --- WORD 0397 @ 010615 ---
// GENERATED/FROM-LST avml.lst:1005 N_GEN 0930 КОМАНДА 07 30 00345 10345 ПБ
// ВЫХПОВ
// COMMENT-SOURCE avml.be:924 качание смещения в сторону меньше
// PROVENANCE lst-code PROVED  OBJECT 3700034502200000
    emit_word(W_0397, f);
    // === SECTION: АВМГ6 ===
    // --- WORD 0398 @ 010616 ---
// GENERATED/FROM-LST avml.lst:1007 N_GEN 0931 КОМАНДА 10 24 0000 АВМГ6 УИА
// ЗКМЛ4(М10)
// GENERATED/N2 L: +ДМЛМБ/ЗКМЛ4=065151 +extra 00000
// COMMENT-SOURCE avml.be:926 адрес ЗКМЛ4 (повторная выдача)
// PROVENANCE lst-reloc TESTED  OBJECT 4246515102200000
    emit_word(W_0398, f);
    // === SECTION: АВЛ ===
    // --- WORD 0399 @ 010617 ---
// GENERATED/FROM-LST avml.lst:1009 N_GEN 0932 КОМАНДА 05 24 0000 АВЛ УИА
// ВЫХ0(М5)
// GENERATED/N2 L: +ДМЛМБ/ВЫХ0=065063 +extra 00000
// COMMENT-SOURCE avml.be:927 адрес ВЫХ0 (возврат из ДМЛМБ)
// PROVENANCE lst-reloc TESTED  OBJECT 2646506302200000
    emit_word(W_0399, f);
    // === SECTION: ВЫХОД ===
    // --- WORD 0400 @ 010620 ---
// GENERATED/FROM-LST avml.lst:1011 N_GEN 0933 КОМАНДА 15 044 0003 ВЫХОД УИИ
// М3(М15)
// GENERATED/FROM-LST avml.lst:1012 N_GEN 0934 КОМАНДА 07 30 00243 10243 ПБ ВЫХ1
// COMMENT-SOURCE avml.be:928 сохранить М15 в М3
// PROVENANCE lst-code PROVED  OBJECT 6444000337000243
    emit_word(W_0400, f);
    // === SECTION: ГАШС ===
    // --- WORD 0401 @ 010621 ---
// GENERATED/FROM-LST avml.lst:1018 N_GEN 0940 КОМАНДА 01 010 0000 ГАШС СЧ
// ТЗНМЛ-24(М1)
// GENERATED/FROM-LST avml.lst:1019 N_GEN 0941 КОМАНДА 00 012 0130  НТЖ   Е27
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:929 переход к ВЫХ1 (освобождение)
// COMMENT-SOURCE avml.be:932 ГАШС – ГАШЕНИЕ БИТА КАЧАНИЯ СМЕЩЕНИЯ (E27) И
// COMMENT-SOURCE avml.be:933 ПЕРЕХОД К ГАШСЧК. ВХОД: М1 – НОМЕР МГ.
// COMMENT-SOURCE avml.be:935 загрузить таблицу зон МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0410057300120130
    emit_word(W_0401, f);
    // --- WORD 0402 @ 010622 ---
// GENERATED/FROM-LST avml.lst:1020 N_GEN 0942 КОМАНДА 07 22 00345 10345 МОДА
// ВЫХПОВ
// GENERATED/FROM-LST avml.lst:1021 N_GEN 0943 КОМАНДА 10 24 00000  УИА   (М10)
// COMMENT-SOURCE avml.be:936 сбросить бит 27 (качание)
// COMMENT-SOURCE avml.be:937 адрес возврата = ВЫХПОВ
// PROVENANCE lst-code PROVED  OBJECT 3620034542400000
    emit_word(W_0402, f);
    // === SECTION: ГАШСЧК ===
    // --- WORD 0403 @ 010623 ---
// GENERATED/FROM-LST avml.lst:1022 N_GEN 0944 КОМАНДА 00 010 0000 ГАШСЧК СЧ П7
// GENERATED/FROM-LST avml.lst:1023 N_GEN 0945 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 00000
// COMMENT-SOURCE avml.be:938 М10 := адрес ВЫХПОВ
// COMMENT-SOURCE avml.be:939 загрузить 7 (маска 3 бит)
// PROVENANCE lst-reloc TESTED  OBJECT 0010116300360050
    emit_word(W_0403, f);
    // --- WORD 0404 @ 010624 ---
// GENERATED/FROM-LST avml.lst:1024 N_GEN 0946 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST avml.lst:1025 N_GEN 0947 КОМАНДА 01 011 0000 И
// ТЗНМЛ-24(М1)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 10000
// COMMENT-SOURCE avml.be:940 сдвинуть влево на 24
// COMMENT-SOURCE avml.be:941 инвертировать
// PROVENANCE lst-reloc TESTED  OBJECT 0012016304110573
    emit_word(W_0404, f);
    // --- WORD 0405 @ 010625 ---
// GENERATED/FROM-LST avml.lst:1026 N_GEN 0948 КОМАНДА 01 000 0000 ЗП
// ТЗНМЛ-24(М1)
// GENERATED/FROM-LST avml.lst:1027 N_GEN 0949 КОМАНДА 00 010 0000  СЧ    СМЕЩ
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/N2 R: +ДИСП70/СМЕЩ=002066 +extra 00000
// COMMENT-SOURCE avml.be:942 сбросить счётчик
// COMMENT-SOURCE avml.be:943 обновить
// PROVENANCE lst-reloc TESTED  OBJECT 0400057300102066
    emit_word(W_0405, f);
    // --- WORD 0406 @ 010626 ---
// GENERATED/FROM-LST avml.lst:1028 N_GEN 0950 КОМАНДА 01 015 0053 ИЛИ
// Е48-24(М1)
// GENERATED/FROM-LST avml.lst:1029 N_GEN 0951 КОМАНДА 01 012 0053 НТЖ
// Е48-24(М1)
// COMMENT-SOURCE avml.be:944 сбросить биты качания для МГ
// PROVENANCE lst-code PROVED  OBJECT 0415005304120053
    emit_word(W_0406, f);
    // --- WORD 0407 @ 010627 ---
// GENERATED/FROM-LST avml.lst:1030 N_GEN 0952 КОМАНДА 00 000 0000  ЗП    СМЕЩ
// GENERATED/FROM-LST avml.lst:1031 N_GEN 0953 КОМАНДА 10 27 00000  ПЕ    (М10)
// GENERATED/N2 L: +ДИСП70/СМЕЩ=002066 +extra 00000
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000206642700000
    emit_word(W_0407, f);
    // --- WORD 0408 @ 010630 ---
// GENERATED/FROM-LST avml.lst:1032 N_GEN 0954 КОМАНДА 00 010 0000  СЧ    ТАБЛО
// GENERATED/FROM-LST avml.lst:1033 N_GEN 0955 КОМАНДА 00 015 0144  ИЛИ   Е15
// GENERATED/N2 L: +ДИСП70/ТАБЛО=002002 +extra 00000
// COMMENT-SOURCE avml.be:948 если остались качания – возврат
// COMMENT-SOURCE avml.be:949 иначе: сбросить качание на табло
// PROVENANCE lst-reloc TESTED  OBJECT 0010200200150144
    emit_word(W_0408, f);
    // --- WORD 0409 @ 010631 ---
// GENERATED/FROM-LST avml.lst:1034 N_GEN 0956 КОМАНДА 00 012 0144  НТЖ   Е15
// GENERATED/FROM-LST avml.lst:1035 N_GEN 0957 КОМАНДА 00 000 0000  ЗП    ТАБЛО
// GENERATED/N2 R: +ДИСП70/ТАБЛО=002002 +extra 00000
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014400002002
    emit_word(W_0409, f);
    // --- WORD 0410 @ 010632 ---
// GENERATED/FROM-LST avml.lst:1036 N_GEN 0958 КОМАНДА 00 033 0147  УВВ   ’147’
// GENERATED/FROM-LST avml.lst:1037 N_GEN 0959 КОМАНДА 10 30 00000  ПБ    (М10)
// COMMENT-SOURCE avml.be:953 вывести на табло
// PROVENANCE lst-code PROVED  OBJECT 0033014743000000
    emit_word(W_0410, f);
    // === SECTION: ВР ===
    // --- WORD 0411 @ 010633 ---
// GENERATED/FROM-LST avml.lst:1045 N_GEN 0967 КОМАНДА 00 010 0000 ВР СЧ ВРЕМЯ
// GENERATED/FROM-LST avml.lst:1046 N_GEN 0968 КОМАНДА 07 000 0756 10756 ЗП РЯ1
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// COMMENT-SOURCE avml.be:954 возврат
// COMMENT-SOURCE avml.be:957 ВР – ПРЕОБРАЗОВАНИЕ ВРЕМЕНИ В ФОРМАТ ДЛЯ ПЕЧАТИ.
// COMMENT-SOURCE avml.be:958 ВХОД: ВРЕМЯ – ТЕКУЩЕЕ СИСТЕМНОЕ ВРЕМЯ,
// COMMENT-SOURCE avml.be:959 М4 – АДРЕС ВОЗВРАТА.
// COMMENT-SOURCE avml.be:960 ВЫХОД: СФОРМИРОВАННАЯ СТРОКА ВРЕМЕНИ В СМ.
// COMMENT-SOURCE avml.be:962 загрузить системное время
// PROVENANCE lst-reloc TESTED  OBJECT 0010134534000756
    emit_word(W_0411, f);
    // --- WORD 0412 @ 010634 ---
// GENERATED/FROM-LST avml.lst:1047 N_GEN 0969 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST avml.lst:1048 N_GEN 0970 КОМАНДА 03 24 77775  УИА   -3(М3)
// COMMENT-SOURCE avml.be:963 сохранить в РЯ1
// COMMENT-SOURCE avml.be:964 очистить
// PROVENANCE lst-code PROVED  OBJECT 0010000016477775
    emit_word(W_0412, f);
    // === SECTION: ВРС ===
    // --- WORD 0413 @ 010635 ---
// GENERATED/FROM-LST avml.lst:1049 N_GEN 0971 КОМАНДА 07 000 0755 10755 ВРС ЗП
// РЯ
// COMMENT-SOURCE avml.be:965 М3 := -3 (счётчик для 4 разрядов)
// COMMENT-SOURCE avml.be:966 сохранить текущее значение в РЯ
// PROVENANCE lst-code PROVED  OBJECT 3400075502200000
    emit_word(W_0413, f);
    // === SECTION: ВР1 ===
    // --- WORD 0414 @ 010636 ---
// GENERATED/FROM-LST avml.lst:1051 N_GEN 0972 КОМАНДА 07 010 0756 10756 ВР1 СЧ
// РЯ1
// GENERATED/FROM-LST avml.lst:1052 N_GEN 0973 КОМАНДА 03 22 00000  МОДА  (М3)
// COMMENT-SOURCE avml.be:967 загрузить оставшееся время
// PROVENANCE lst-code PROVED  OBJECT 3410075616200000
    emit_word(W_0414, f);
    // --- WORD 0415 @ 010637 ---
// GENERATED/FROM-LST avml.lst:1053 N_GEN 0974 КОМАНДА 07 007 0666 10666 ВЧАБ
// КВР+3
// GENERATED/FROM-LST avml.lst:1056 N_GEN 0975 КОМАНДА 07 27 00642 10642 ПЕ ВР2
// COMMENT-SOURCE avml.be:968 модификация по М3
// COMMENT-SOURCE avml.be:969 вычесть константу (КВР+3 = 3000₈)
// PROVENANCE lst-code PROVED  OBJECT 3407066636700642
    emit_word(W_0415, f);
    // --- WORD 0416 @ 010640 ---
// GENERATED/FROM-LST avml.lst:1057 N_GEN 0976 КОМАНДА 07 000 0756 10756 ЗП РЯ1
// GENERATED/FROM-LST avml.lst:1058 N_GEN 0977 КОМАНДА 07 010 0755 10755 СЧ РЯ
// COMMENT-SOURCE avml.be:970 если не помещается – к ВР2
// COMMENT-SOURCE avml.be:971 иначе сохранить остаток
// PROVENANCE lst-code PROVED  OBJECT 3400075634100755
    emit_word(W_0416, f);
    // --- WORD 0417 @ 010641 ---
// GENERATED/FROM-LST avml.lst:1059 N_GEN 0978 КОМАНДА 00 013 0126  СЛЦ   Е29
// GENERATED/FROM-LST avml.lst:1060 N_GEN 0979 КОМАНДА 07 30 00635 10635 ПБ ВРС
// COMMENT-SOURCE avml.be:972 загрузить накопленное значение
// COMMENT-SOURCE avml.be:973 добавить 29 (инкремент разряда)
// PROVENANCE lst-code PROVED  OBJECT 0013012637000635
    emit_word(W_0417, f);
    // === SECTION: ВР2 ===
    // --- WORD 0418 @ 010642 ---
// GENERATED/FROM-LST avml.lst:1061 N_GEN 0980 КОМАНДА 07 010 0755 10755 ВР2 СЧ
// РЯ
// GENERATED/FROM-LST avml.lst:1062 N_GEN 0981 КОМАНДА 00 036 0074  СДА   64-4
// COMMENT-SOURCE avml.be:974 повторить
// COMMENT-SOURCE avml.be:975 загрузить сформированный разряд
// PROVENANCE lst-code PROVED  OBJECT 3410075500360074
    emit_word(W_0418, f);
    // --- WORD 0419 @ 010643 ---
// GENERATED/FROM-LST avml.lst:1063 N_GEN 0982 КОМАНДА 07 000 0755 10755 ЗП РЯ
// GENERATED/FROM-LST avml.lst:1064 N_GEN 0983 КОМАНДА 07 22 00636 10636 МОДА
// ВР1
// COMMENT-SOURCE avml.be:976 сдвинуть влево на 4
// COMMENT-SOURCE avml.be:977 обновить
// PROVENANCE lst-code PROVED  OBJECT 3400075536200636
    emit_word(W_0419, f);
    // --- WORD 0420 @ 010644 ---
// GENERATED/FROM-LST avml.lst:1065 N_GEN 0984 КОМАНДА 03 37 00000  ЦИКЛ  (М3)
// GENERATED/FROM-LST avml.lst:1066 N_GEN 0985 КОМАНДА 07 021 0667 10667 РЗБ
// КВР1
// COMMENT-SOURCE avml.be:978 цикл
// COMMENT-SOURCE avml.be:979 по всем разрядам
// PROVENANCE lst-code PROVED  OBJECT 1770000034210667
    emit_word(W_0420, f);
    // --- WORD 0421 @ 010645 ---
// GENERATED/FROM-LST avml.lst:1067 N_GEN 0986 КОМАНДА 07 015 0670 10670 ИЛИ
// КВР2
// GENERATED/FROM-LST avml.lst:1068 N_GEN 0987 КОМАНДА 04 30 00000  ПБ    (М4)
// COMMENT-SOURCE avml.be:980 разобрать по маске КВР1
// COMMENT-SOURCE avml.be:981 добавить код "00.00↑"
// PROVENANCE lst-code PROVED  OBJECT 3415067023000000
    emit_word(W_0421, f);
    // --- WORD 0422 @ 010646 ---
// GENERATED/FROM-LST avml.lst:1080 N_GEN 0999 КОМАНДА 00 010 0000 СЧ ИПЗМЛ+31
// GENERATED/FROM-LST avml.lst:1081 N_GEN 1000 КОМАНДА 07 000 0657 10657 ЗП
// СОХПР
// GENERATED/N2 L: +ДИСП70/ИПЗМЛ=002003 +literal 00037 +extra 00000
// COMMENT-SOURCE avml.be:982 возврат
// COMMENT-SOURCE avml.be:985 Б77 – ВСПОМОГАТЕЛЬНАЯ ПРОЦЕДУРА ДЛЯ ОСВОБОЖДЕНИЯ
// COMMENT-SOURCE avml.be:986 И ЗАПРОСА БУФЕРА ПРИ ПЕЧАТИ РАСПЕЧАТКИ ОШИБКИ.
// COMMENT-SOURCE avml.be:987 ВХОД: М15 – АДРЕС ВОЗВРАТА (ПЕРЕДАЁТСЯ В СОХПР+1),
// COMMENT-SOURCE avml.be:988 М7 – БАЗА МОДУЛЯ АВМЛ,
// COMMENT-SOURCE avml.be:989 СМ – КОД (ИЗ ВЫЗЫВАЮЩЕЙ ПРОЦЕДУРЫ).
// COMMENT-SOURCE avml.be:990 ВЫХОД: ЗАПРАШИВАЕТ БУФЕР ЧЕРЕЗ ТБУФ, ВОЗВРАЩАЕТ
// COMMENT-SOURCE avml.be:991 УПРАВЛЕНИЕ ПО АДРЕСУ ИЗ СОХПР+1.
// COMMENT-SOURCE avml.be:994 загрузить ячейку сохранения признака
// PROVENANCE lst-reloc TESTED  OBJECT 0010204234000657
    emit_word(W_0422, f);
    // --- WORD 0423 @ 010647 ---
// GENERATED/FROM-LST avml.lst:1082 N_GEN 1001 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST avml.lst:1083 N_GEN 1002 КОМАНДА 07 000 0660 10660 ЗП
// СОХПР+1
// COMMENT-SOURCE avml.be:995 сохранить в СОХПР
// COMMENT-SOURCE avml.be:996 загрузить адрес возврата (М15)
// PROVENANCE lst-code PROVED  OBJECT 0042001534000660
    emit_word(W_0423, f);
    // --- WORD 0424 @ 010650 ---
// GENERATED/FROM-LST avml.lst:1084 N_GEN 1003 КОМАНДА 00 042 0007  СЧИ   М7
// GENERATED/FROM-LST avml.lst:1085 N_GEN 1004 КОМАНДА 00 036 0076  СДА   64-2
// COMMENT-SOURCE avml.be:997 сохранить в СОХПР+1
// COMMENT-SOURCE avml.be:998 загрузить базу модуля
// PROVENANCE lst-code PROVED  OBJECT 0042000700360076
    emit_word(W_0424, f);
    // --- WORD 0425 @ 010651 ---
// GENERATED/FROM-LST avml.lst:1086 N_GEN 1005 КОМАНДА 07 015 0661 10661 ИЛИ
// КВОЗВ
// GENERATED/FROM-LST avml.lst:1087 N_GEN 1006 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE avml.be:999 сдвинуть влево на 2 (для КВОЗВ)
// COMMENT-SOURCE avml.be:1000 добавить маску КВОЗВ
// PROVENANCE lst-reloc TESTED  OBJECT 3415066167104516
    emit_word(W_0425, f);
    // --- WORD 0426 @ 010652 ---
// GENERATED/FROM-LST avml.lst:1088 N_GEN 1007 КОМАНДА 07 010 0657 10657 СЧ
// СОХПР
// GENERATED/FROM-LST avml.lst:1089 N_GEN 1008 КОМАНДА 00 000 0000 ЗП ИПЗМЛ+31
// GENERATED/N2 R: +ДИСП70/ИПЗМЛ=002003 +literal 00037 +extra 00000
// COMMENT-SOURCE avml.be:1001 запросить буфер (ТБУФ)
// COMMENT-SOURCE avml.be:1002 восстановить признак
// PROVENANCE lst-reloc TESTED  OBJECT 3410065700002042
    emit_word(W_0426, f);
    // --- WORD 0427 @ 010653 ---
// GENERATED/FROM-LST avml.lst:1090 N_GEN 1009 КОМАНДА 00 002 0020  РЕГ   ’20’
// GENERATED/FROM-LST avml.lst:1091 N_GEN 1010 КОМАНДА 00 040 0000  УИ    0
// COMMENT-SOURCE avml.be:1004 установка приписки 0
// PROVENANCE lst-code PROVED  OBJECT 0002002000400000
    emit_word(W_0427, f);
    // --- WORD 0428 @ 010654 ---
// GENERATED/FROM-LST avml.lst:1092 N_GEN 1011 КОМАНДА 07 23 00660 10660 МОД
// СОХПР+1
// GENERATED/FROM-LST avml.lst:1093 N_GEN 1012 КОМАНДА 00 30 00000  ПБ    0
// COMMENT-SOURCE avml.be:1005 сброс индекса
// COMMENT-SOURCE avml.be:1006 переход по сохранённому адресу
// PROVENANCE lst-code PROVED  OBJECT 3630066003000000
    emit_word(W_0428, f);
    // === SECTION: МЕС ===
    // --- WORD 0429 @ 010655 ---
// GENERATED/FROM-LST avml.lst:1100 N_GEN 1019 КОМАНДА 01 010 0000 МЕС СЧ
// ТЗНМЛ-24(М1)
// GENERATED/FROM-LST avml.lst:1101 N_GEN 1020 КОМАНДА 00 011 0146  И     Е13
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE avml.be:1007 возврат
// COMMENT-SOURCE avml.be:1010 МЕС – ОБРАБОТКА ОШИБКИ "ВЫКЛЮЧЕНА ЗАПИСЬ" ДЛЯ
// COMMENT-SOURCE avml.be:1011 ЕС-5017. ЕСЛИ ЛЕНТА ЕС, ПЕРЕХОДИТ К ОШЕС, ИНАЧЕ
// COMMENT-SOURCE avml.be:1012 К ВЫКЛЗП. ВХОД: М1 – НОМЕР МГ.
// COMMENT-SOURCE avml.be:1014 загрузить таблицу зон МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0410057300110146
    emit_word(W_0429, f);
    // --- WORD 0430 @ 010656 ---
// GENERATED/FROM-LST avml.lst:1102 N_GEN 1021 КОМАНДА 07 26 00117 10117 ПО
// ВЫКЛЗП
// GENERATED/FROM-LST avml.lst:1103 N_GEN 1022 КОМАНДА 07 30 00175 10175 ПБ ОШЕС
// COMMENT-SOURCE avml.be:1015 проверить бит 13 (лента ЕС)
// COMMENT-SOURCE avml.be:1016 если не ЕС – к ВЫКЛЗП
// PROVENANCE lst-code PROVED  OBJECT 3660011737000175
    emit_word(W_0430, f);
    // === SECTION: СОХПР ===
    // --- WORD 0431 @ 010657 ---
// COMMENT-SOURCE avml.be:1017 иначе к ОШЕС
// COMMENT-SOURCE avml.be:1019 ДАННЫЕ И КОНСТАНТЫ МОДУЛЯ АВМЛ
// COMMENT-SOURCE avml.be:1020 сохранение признака и адреса возврата
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0431, f);
    // --- WORD 0432 @ 010660 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0432, f);
    // === SECTION: КВОЗВ ===
    // --- WORD 0433 @ 010661 ---
// GENERATED/FROM-LST avml.lst:1107 N_GEN 1026 КОМАНДА 6000000001 000000 КВОЗВ
// КОНД М42В’60’М18В’1’ , МАСКА ДЛЯ ЗАПРОСА БУФЕРА
// COMMENT-SOURCE avml.be:1021 маска для запроса буфера
// PROVENANCE lst-data PROVED  OBJECT 6000000001000000
    emit_word(W_0433, f);
    // === SECTION: БОБПРП ===
    // --- WORD 0434 @ 010662 ---
// GENERATED/FROM-LST avml.lst:1108 N_GEN 1027 КОМАНДА 0000000000 001747 БОБПРП
// КОНД В’1747’
// COMMENT-SOURCE avml.be:1022 контрольная сумма бобины
// PROVENANCE lst-data PROVED  OBJECT 0000000000001747
    emit_word(W_0434, f);
    // === SECTION: КВР ===
    // --- WORD 0435 @ 010663 ---
// GENERATED/FROM-LST avml.lst:1109 N_GEN 1028 КОМАНДА 0000000006 673500 КВР
// КОНД Ф’1800000’
// COMMENT-SOURCE avml.be:1023 константа 1800000 (для выделения старш.)
// PROVENANCE lst-data PROVED  OBJECT 0000000006673500
    emit_word(W_0435, f);
    // --- WORD 0436 @ 010664 ---
// GENERATED/FROM-LST avml.lst:1110 N_GEN 1029 КОМАНДА 0000000000 537440 КОНД
// Ф’180000’
// COMMENT-SOURCE avml.be:1024 константа 180000
// PROVENANCE lst-data PROVED  OBJECT 0000000000537440
    emit_word(W_0436, f);
    // --- WORD 0437 @ 010665 ---
// GENERATED/FROM-LST avml.lst:1111 N_GEN 1030 КОМАНДА 0000000000 072460 КОНД
// Ф’30000’
// COMMENT-SOURCE avml.be:1025 константа 30000
// PROVENANCE lst-data PROVED  OBJECT 0000000000072460
    emit_word(W_0437, f);
    // --- WORD 0438 @ 010666 ---
// GENERATED/FROM-LST avml.lst:1112 N_GEN 1031 КОМАНДА 0000000000 005670 КОНД
// Ф’3000’
// COMMENT-SOURCE avml.be:1026 константа 3000
// PROVENANCE lst-data PROVED  OBJECT 0000000000005670
    emit_word(W_0438, f);
    // === SECTION: КВР1 ===
    // --- WORD 0439 @ 010667 ---
// GENERATED/FROM-LST avml.lst:1113 N_GEN 1032 КОМАНДА 0360740003 607400 КВР1
// КОНД П’ 0 0’
// COMMENT-SOURCE avml.be:1027 маска для разборки времени
// PROVENANCE lst-data PROVED  OBJECT 0360740003607400
    emit_word(W_0439, f);
    // === SECTION: КВР2 ===
    // --- WORD 0440 @ 010670 ---
// GENERATED/FROM-LST avml.lst:1114 N_GEN 1033 КОМАНДА 0000001600 000021 КВР2
// КОНД П’00.00↑’
// COMMENT-SOURCE avml.be:1028 суффикс для печати времени
// PROVENANCE lst-data PROVED  OBJECT 0000001600000021
    emit_word(W_0440, f);
    // === SECTION: СН ===
    // --- WORD 0441 @ 010671 ---
// GENERATED/FROM-LST avml.lst:1115 N_GEN 1034 КОМАНДА 0000000000 000000 СН КОНД
// В’0’
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0441, f);
    // === SECTION: ОБМН ===
    // --- WORD 0442 @ 010672 ---
// GENERATED/FROM-LST avml.lst:1116 N_GEN 1035 КОМАНДА 0000007740 000000 ОБМН
// КОНД М23В’177’
// COMMENT-SOURCE avml.be:1030 маска для "не окончен обмен"
// PROVENANCE lst-data PROVED  OBJECT 0000007740000000
    emit_word(W_0442, f);
    // === SECTION: НСС ===
    // --- WORD 0443 @ 010673 ---
// GENERATED/FROM-LST avml.lst:1117 N_GEN 1036 КОМАНДА 0001770000 000000 НСС
// КОНД М30В’177’
// COMMENT-SOURCE avml.be:1031 маска для "нет совп. КС"
// PROVENANCE lst-data PROVED  OBJECT 0001770000000000
    emit_word(W_0443, f);
    // === SECTION: НКС ===
    // --- WORD 0444 @ 010674 ---
// GENERATED/FROM-LST avml.lst:1118 N_GEN 1037 КОМАНДА 0376000000 000000 НКС
// КОНД М37В’177’
// COMMENT-SOURCE avml.be:1032 маска для "ошибка ЦКС"
// PROVENANCE lst-data PROVED  OBJECT 0376000000000000
    emit_word(W_0444, f);
    // === SECTION: КВТ ===
    // --- WORD 0445 @ 010675 ---
// GENERATED/FROM-LST avml.lst:1121 N_GEN 1038 КОМАНДА 0002010040 000000 КВТ
// КОНД М37В’1’М30В’1’М23В’1’ , МАСКА ЗНАЧИМЫХ БИТОВ ОШ И
// COMMENT-SOURCE avml.be:1033 маска значимых битов ошибки
// PROVENANCE lst-data PROVED  OBJECT 0002010040000000
    emit_word(W_0445, f);
    // === SECTION: КР ===
    // --- WORD 0446 @ 010676 ---
// GENERATED/FROM-LST avml.lst:1122 N_GEN 1039 КОМАНДА 0000000701 603400 КР КОНД
// П’007770’
// COMMENT-SOURCE avml.be:1034 маска разбора номера зоны
// PROVENANCE lst-data PROVED  OBJECT 0000000701603400
    emit_word(W_0446, f);
    // === SECTION: КР1 ===
    // --- WORD 0447 @ 010677 ---
// GENERATED/FROM-LST avml.lst:1123 N_GEN 1040 КОМАНДА 0000000000 003407 КР1
// КОНД П’000077’
// COMMENT-SOURCE avml.be:1035 маска разбора номера МГ
// PROVENANCE lst-data PROVED  OBJECT 0000000000003407
    emit_word(W_0447, f);
    // === SECTION: К ===
    // --- WORD 0448 @ 010700 ---
// GENERATED/FROM-LST avml.lst:1124 N_GEN 1041 КОМАНДА 0000000000 000207 К КОНД
// В’207’
// COMMENT-SOURCE avml.be:1036 константа 207₈ (код ошибки ЦКС)
// PROVENANCE lst-data PROVED  OBJECT 0000000000000207
    emit_word(W_0448, f);
    // === SECTION: КА ===
    // --- WORD 0449 @ 010701 ---
// GENERATED/FROM-LST avml.lst:1125 N_GEN 1042 КОМАНДА 0000000000 000013 КА КОНД
// В’13’
// COMMENT-SOURCE avml.be:1037 константа 13₈ (код ошибки прод. чека)
// PROVENANCE lst-data PROVED  OBJECT 0000000000000013
    emit_word(W_0449, f);
    // === SECTION: Е32Е31 ===
    // --- WORD 0450 @ 010702 ---
// GENERATED/FROM-LST avml.lst:1126 N_GEN 1043 КОМАНДА 0000030000 000000 Е32Е31
// КОНД М30В’3’
// COMMENT-SOURCE avml.be:1038 маска битов 31-32
// PROVENANCE lst-data PROVED  OBJECT 0000030000000000
    emit_word(W_0450, f);
    // === SECTION: Е27П25 ===
    // --- WORD 0451 @ 010703 ---
// GENERATED/FROM-LST avml.lst:1127 N_GEN 1044 КОМАНДА 0000000700 000000 Е27П25
// КОНД М24В’7’
// COMMENT-SOURCE avml.be:1039 маска битов 25-27
// PROVENANCE lst-data PROVED  OBJECT 0000000700000000
    emit_word(W_0451, f);
    // === SECTION: КСД8 ===
    // --- WORD 0452 @ 010704 ---
// GENERATED/FROM-LST avml.lst:1128 N_GEN 1045 КОМАНДА 5400000000 000000 КСД8
// КОНД М41В’130’
// COMMENT-SOURCE avml.be:1040 таблица сдвигов для выбора УХО
// PROVENANCE lst-data PROVED  OBJECT 5400000000000000
    emit_word(W_0452, f);
    // --- WORD 0453 @ 010705 ---
// GENERATED/FROM-LST avml.lst:1129 N_GEN 1046 КОМАНДА 5000000000 000000 КОНД
// М41В’120’
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5000000000000000
    emit_word(W_0453, f);
    // --- WORD 0454 @ 010706 ---
// GENERATED/FROM-LST avml.lst:1130 N_GEN 1047 КОМАНДА 4400000000 000000 КОНД
// М41В’110’
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4400000000000000
    emit_word(W_0454, f);
    // --- WORD 0455 @ 010707 ---
// GENERATED/FROM-LST avml.lst:1131 N_GEN 1048 КОМАНДА 4000000000 000000 КОНД
// М41В’100’
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    emit_word(W_0455, f);
    // === SECTION: ВЫВТТ ===
    // --- WORD 0456 @ 010710 ---
// GENERATED/FROM-LST avml.lst:1132 N_GEN 1049 КОМАНДА 0122040000 000000 ВЫВТТ
// КОНД П’5Б0000’
// COMMENT-SOURCE avml.be:1044 0-е слово: префикс номера бобины
// PROVENANCE lst-data PROVED  OBJECT 0122040000000000
    emit_word(W_0456, f);
    // --- WORD 0457 @ 010711 ---
// GENERATED/FROM-LST avml.lst:1133 N_GEN 1050 КОМАНДА 0362604303 600000 КОНД П’
// МГ 00’
// COMMENT-SOURCE avml.be:1045 1-е: номер МГ
// PROVENANCE lst-data PROVED  OBJECT 0362604303600000
    emit_word(W_0457, f);
    // --- WORD 0458 @ 010712 ---
// GENERATED/FROM-LST avml.lst:1134 N_GEN 1051 КОМАНДА 0360740000 000017 КОНД П’
// 000 ’
// COMMENT-SOURCE avml.be:1046 2-е: префикс номера зоны
// PROVENANCE lst-data PROVED  OBJECT 0360740000000017
    emit_word(W_0458, f);
    // --- WORD 0459 @ 010713 ---
// GENERATED/FROM-LST avml.lst:1135 N_GEN 1052 КОМАНДА 0122040000 000017 КОНД
// П’5Б000 ’
// COMMENT-SOURCE avml.be:1047 3-е: префикс номера бобины (2)
// PROVENANCE lst-data PROVED  OBJECT 0122040000000017
    emit_word(W_0459, f);
    // --- WORD 0460 @ 010714 ---
// GENERATED/FROM-LST avml.lst:1136 N_GEN 1053 КОМАНДА 0000000000 000014 КОНД
// П’00000/’
// COMMENT-SOURCE avml.be:1048 4-е: разделитель зоны
// PROVENANCE lst-data PROVED  OBJECT 0000000000000014
    emit_word(W_0460, f);
    // --- WORD 0461 @ 010715 ---
// GENERATED/FROM-LST avml.lst:1137 N_GEN 1054 КОМАНДА 0000000000 000017 КОНД
// П’00000 ’
// COMMENT-SOURCE avml.be:1049 5-е: тип ошибки (пусто)
// PROVENANCE lst-data PROVED  OBJECT 0000000000000017
    emit_word(W_0461, f);
    // --- WORD 0462 @ 010716 ---
// GENERATED/FROM-LST avml.lst:1138 N_GEN 1055 КОМАНДА 0000000002 627017 КОНД
// П’000-О ’
// COMMENT-SOURCE avml.be:1050 6-е: "основная зона"
// PROVENANCE lst-data PROVED  OBJECT 0000000002627017
    emit_word(W_0462, f);
    // --- WORD 0463 @ 010717 ---
// GENERATED/FROM-LST avml.lst:1139 N_GEN 1056 КОМАНДА 0000000002 622017 КОНД
// П’000-Д ’
// COMMENT-SOURCE avml.be:1051 7-е: "дубль-зона"
// PROVENANCE lst-data PROVED  OBJECT 0000000002622017
    emit_word(W_0463, f);
    // --- WORD 0464 @ 010720 ---
// GENERATED/FROM-LST avml.lst:1140 N_GEN 1057 КОМАНДА 1020000000 000017 КОНД
// П’Б0000 ’
// COMMENT-SOURCE avml.be:1052 8-е: префикс номера бобины
// PROVENANCE lst-data PROVED  OBJECT 1020000000000017
    emit_word(W_0464, f);
    // --- WORD 0465 @ 010721 ---
// GENERATED/FROM-LST avml.lst:1141 N_GEN 1058 КОМАНДА 1343401611 627417 КОНД
// П’ОШ.ЗП ’
// COMMENT-SOURCE avml.be:1053 9-е: "ошибка записи"
// PROVENANCE lst-data PROVED  OBJECT 1343401611627417
    emit_word(W_0465, f);
    // --- WORD 0466 @ 010722 ---
// GENERATED/FROM-LST avml.lst:1142 N_GEN 1059 КОМАНДА 0360000000 000017 КОНД П’
// 0000 ’
// COMMENT-SOURCE avml.be:1054 10-е: время (пусто)
// PROVENANCE lst-data PROVED  OBJECT 0360000000000017
    emit_word(W_0466, f);
    // --- WORD 0467 @ 010723 ---
// GENERATED/FROM-LST avml.lst:1143 N_GEN 1060 КОМАНДА 1043004513 037017 КОНД
// П’ВРЕМЯ ’
// COMMENT-SOURCE avml.be:1055 11-е: слово "ВРЕМЯ"
// PROVENANCE lst-data PROVED  OBJECT 1043004513037017
    emit_word(W_0467, f);
    // === SECTION: ТИПРАС ===
    // --- WORD 0468 @ 010724 ---
// GENERATED/FROM-LST avml.lst:1144 N_GEN 1061 КОМАНДА 1320705212 636467 ТИПРАС
// КОНД П’Н.КЛЮЧ’
// COMMENT-SOURCE avml.be:1056 1: тип ошибки
// PROVENANCE lst-data PROVED  OBJECT 1320705212636467
    emit_word(W_0468, f);
    // --- WORD 0469 @ 010725 ---
// GENERATED/FROM-LST avml.lst:1145 N_GEN 1062 КОМАНДА 1343401611 627055 КОНД
// П’ОШ.ЗОН’
// COMMENT-SOURCE avml.be:1057 2
// PROVENANCE lst-data PROVED  OBJECT 1343401611627055
    emit_word(W_0469, f);
    // --- WORD 0470 @ 010726 ---
// GENERATED/FROM-LST avml.lst:1146 N_GEN 1063 КОМАНДА 1443001611 627055 КОНД
// П’ТР.ЗОН’
// COMMENT-SOURCE avml.be:1058 3
// PROVENANCE lst-data PROVED  OBJECT 1443001611627055
    emit_word(W_0470, f);
    // --- WORD 0471 @ 010727 ---
// GENERATED/FROM-LST avml.lst:1147 N_GEN 1064 КОМАНДА 1103001610 227041 КОНД
// П’ДР.БОБ’
// COMMENT-SOURCE avml.be:1059 4
// PROVENANCE lst-data PROVED  OBJECT 1103001610227041
    emit_word(W_0471, f);
    // --- WORD 0472 @ 010730 ---
// GENERATED/FROM-LST avml.lst:1148 N_GEN 1065 КОМАНДА 1242705503 430454 КОНД
// П’КОН.СМ’
// COMMENT-SOURCE avml.be:1060 5
// PROVENANCE lst-data PROVED  OBJECT 1242705503430454
    emit_word(W_0472, f);
    // --- WORD 0473 @ 010731 ---
// GENERATED/FROM-LST avml.lst:1149 N_GEN 1066 КОМАНДА 1042505317 233450 КОНД
// П’ВКЛЮЧИ’
// COMMENT-SOURCE avml.be:1061 6
// PROVENANCE lst-data PROVED  OBJECT 1042505317233450
    emit_word(W_0473, f);
    // --- WORD 0474 @ 010732 ---
// GENERATED/FROM-LST avml.lst:1150 N_GEN 1067 КОМАНДА 1042505303 623457 КОНД
// П’ВКЛ ЗП’
// COMMENT-SOURCE avml.be:1062 7
// PROVENANCE lst-data PROVED  OBJECT 1042505303623457
    emit_word(W_0474, f);
    // --- WORD 0475 @ 010733 ---
// GENERATED/FROM-LST avml.lst:1151 N_GEN 1068 КОМАНДА 1242705513 420454 КОНД
// П’КОНОБМ’
// COMMENT-SOURCE avml.be:1063 8
// PROVENANCE lst-data PROVED  OBJECT 1242705513420454
    emit_word(W_0475, f);
    // --- WORD 0476 @ 010734 ---
// GENERATED/FROM-LST avml.lst:1152 N_GEN 1069 КОМАНДА 1343401613 020417 КОНД
// П’ОШ.МБ ’
// COMMENT-SOURCE avml.be:1064 9
// PROVENANCE lst-data PROVED  OBJECT 1343401613020417
    emit_word(W_0476, f);
    // --- WORD 0477 @ 010735 ---
// GENERATED/FROM-LST avml.lst:1153 N_GEN 1070 КОМАНДА 0000000000 000000 КОНД
// (5)В’0’
// COMMENT-SOURCE avml.be:1065 10-14: резерв
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0477, f);
    // --- WORD 0478 @ 010736 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0478, f);
    // --- WORD 0479 @ 010737 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0479, f);
    // --- WORD 0480 @ 010740 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0480, f);
    // --- WORD 0481 @ 010741 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0481, f);
    // --- WORD 0482 @ 010742 ---
// GENERATED/FROM-LST avml.lst:1154 N_GEN 1071 КОМАНДА 1560704110 024462 КОНД
// П’Ч.БАЙТ’
// COMMENT-SOURCE avml.be:1066 15
// PROVENANCE lst-data PROVED  OBJECT 1560704110024462
    emit_word(W_0482, f);
    // --- WORD 0483 @ 010743 ---
// GENERATED/FROM-LST avml.lst:1155 N_GEN 1072 КОМАНДА 1343401615 425061 КОНД
// П’ОШ.ЦКС’
// COMMENT-SOURCE avml.be:1067 16
// PROVENANCE lst-data PROVED  OBJECT 1343401615425061
    emit_word(W_0483, f);
    // --- WORD 0484 @ 010744 ---
// GENERATED/FROM-LST avml.lst:1156 N_GEN 1073 КОМАНДА 1422041611 627417 КОНД
// П’СБ.ЗП ’
// COMMENT-SOURCE avml.be:1068 17
// PROVENANCE lst-data PROVED  OBJECT 1422041611627417
    emit_word(W_0484, f);
    // --- WORD 0485 @ 010745 ---
// GENERATED/FROM-LST avml.lst:1157 N_GEN 1074 КОМАНДА 1343401615 622452 КОНД
// П’ОШ.ЧЕК’
// COMMENT-SOURCE avml.be:1069 18
// PROVENANCE lst-data PROVED  OBJECT 1343401615622452
    emit_word(W_0485, f);
    // === SECTION: ТСММГ ===
    // --- WORD 0486 @ 010746 ---
// GENERATED/FROM-LST avml.lst:1158 N_GEN 1075 КОМАНДА 0123045411 226450 ТСММГ
// ТЕКСТ П’5СМЕНИ МГ00↑’ , СООБЩЕНИЕ "СМЕНИ МГ"
// COMMENT-SOURCE avml.be:1070 сообщение "СМЕНИ МГ"
// PROVENANCE lst-data PROVED  OBJECT 0123045411226450
    emit_word(W_0486, f);
    // --- WORD 0487 @ 010747 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362604300000021
    emit_word(W_0487, f);
    // === SECTION: ТОШМБ ===
    // --- WORD 0488 @ 010750 ---
// GENERATED/FROM-LST avml.lst:1160 N_GEN 1076 КОМАНДА 0122707003 426041 ТОШМБ
// ТЕКСТ П’5ОШ.МБ УХО0↑’ , СООБЩЕНИЕ "ОШ.МБ УХО"
// COMMENT-SOURCE avml.be:1071 сообщение "ОШ.МБ УХО"
// PROVENANCE lst-data PROVED  OBJECT 0122707003426041
    emit_word(W_0488, f);
    // --- WORD 0489 @ 010751 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363146513400021
    emit_word(W_0489, f);
    // === SECTION: D56752 ===
    // --- WORD 0490 @ 010752 ---
// COMMENT-SOURCE avml.be:1072 рабочая ячейка (адрес для статистики)
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0490, f);
    // === SECTION: D56753 ===
    // --- WORD 0491 @ 010753 ---
// GENERATED/FROM-LST avml.lst:1163 N_GEN 1078 КОМАНДА 0000000000 000017 D56753
// КОНД П’ ’
// COMMENT-SOURCE avml.be:1073 пробел (маска)
// PROVENANCE lst-data PROVED  OBJECT 0000000000000017
    emit_word(W_0491, f);
    // === SECTION: D56754 ===
    // --- WORD 0492 @ 010754 ---
// GENERATED/FROM-LST avml.lst:1164 N_GEN 1079 КОМАНДА 7777777777 777777 D56754
// КОНД В’-1’
// COMMENT-SOURCE avml.be:1074 -1 (индекс по умолчанию)
// PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_0492, f);
    // === SECTION: РЯ ===
    // --- WORD 0493 @ 010755 ---
// GENERATED/FROM-LST avml.lst:1165 N_GEN 1080 КОМАНДА 0000000000 000000 РЯ КОНД
// В’0’
// COMMENT-SOURCE avml.be:1075 рабочая ячейка
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0493, f);
    // === SECTION: РЯ1 ===
    // --- WORD 0494 @ 010756 ---
// GENERATED/FROM-LST avml.lst:1166 N_GEN 1081 КОМАНДА 0000000000 000000 РЯ1
// КОНД В’0’
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0494, f);
    // === SECTION: РЯ2 ===
    // --- WORD 0495 @ 010757 ---
// GENERATED/FROM-LST avml.lst:1167 N_GEN 1082 КОМАНДА 0000000000 000000 РЯ2
// КОНД В’0’
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0495, f);
    // === SECTION: РЯ3 ===
    // --- WORD 0496 @ 010760 ---
// GENERATED/FROM-LST avml.lst:1168 N_GEN 1083 КОМАНДА 0000000000 000000 РЯ3
// КОНД В’0’
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0496, f);
    // === SECTION: РЯ4 ===
    // --- WORD 0497 @ 010761 ---
// GENERATED/FROM-LST avml.lst:1169 N_GEN 1084 КОМАНДА 0000000000 000000 РЯ4
// КОНД В’0’
// COMMENT-SOURCE avml.be:1079 Не использ.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0497, f);
    // === SECTION: БЛРАСП ===
    // --- WORD 0498 @ 010762 ---
// GENERATED/FROM-LST avml.lst:1170 N_GEN 1085 КОМАНДА 0000000000 000000 БЛРАСП
// КОНД В’0’
// COMMENT-SOURCE avml.be:1080 флаг запрета распечатки
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0498, f);
    // === SECTION: ПРАСП ===
    // --- WORD 0499 @ 010763 ---
// COMMENT-SOURCE avml.be:1081 массив распечаток?
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0499, f);
    // --- WORD 0500 @ 010764 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0500, f);
    // --- WORD 0501 @ 010765 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0501, f);
    // --- WORD 0502 @ 010766 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0502, f);
    // --- WORD 0503 @ 010767 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0503, f);
    // --- WORD 0504 @ 010770 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0504, f);
    // --- WORD 0505 @ 010771 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0505, f);
    // --- WORD 0506 @ 010772 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0506, f);
    // --- WORD 0507 @ 010773 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0507, f);
    // --- WORD 0508 @ 010774 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0508, f);
    // --- WORD 0509 @ 010775 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0509, f);
    // --- WORD 0510 @ 010776 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0510, f);
    // --- WORD 0511 @ 010777 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0511, f);
    // --- WORD 0512 @ 011000 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0512, f);
    // --- WORD 0513 @ 011001 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0513, f);
    // --- WORD 0514 @ 011002 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0514, f);
    // --- WORD 0515 @ 011003 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0515, f);
    // --- WORD 0516 @ 011004 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0516, f);
    // --- WORD 0517 @ 011005 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0517, f);
    // --- WORD 0518 @ 011006 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0518, f);
    // --- WORD 0519 @ 011007 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0519, f);
    // --- WORD 0520 @ 011010 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0520, f);
    // --- WORD 0521 @ 011011 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0521, f);
    // --- WORD 0522 @ 011012 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0522, f);
    // --- WORD 0523 @ 011013 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0523, f);
    // --- WORD 0524 @ 011014 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0524, f);
    // --- WORD 0525 @ 011015 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0525, f);
    // --- WORD 0526 @ 011016 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0526, f);
    // --- WORD 0527 @ 011017 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0527, f);
    // --- WORD 0528 @ 011020 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0528, f);
    // --- WORD 0529 @ 011021 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0529, f);
    // --- WORD 0530 @ 011022 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0530, f);
    // === SECTION: БУФМЛ ===
    // --- WORD 0531 @ 011023 ---
// GENERATED/FROM-LST avml.lst:1172 N_GEN 1087 КОМАНДА 0000000000 000000 БУФМЛ
// КОНД (6)В’0’
// COMMENT-SOURCE avml.be:1082 буфер для сообщения (6 слов)
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0531, f);
    // --- WORD 0532 @ 011024 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0532, f);
    // --- WORD 0533 @ 011025 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0533, f);
    // --- WORD 0534 @ 011026 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0534, f);
    // --- WORD 0535 @ 011027 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0535, f);
    // --- WORD 0536 @ 011030 ---
// GENERATED/FROM-LST: no avml.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0536, f);
    // === SECTION: Н19П24 ===
    // --- WORD 0537 @ 011031 ---
// GENERATED/FROM-LST avml.lst:1173 N_GEN 1088 КОМАНДА 7777777700 777777 Н19П24
// КОНД В’-1’М18В’77’
// COMMENT-SOURCE avml.be:1083 маска очистки битов 19-24
// PROVENANCE lst-data PROVED  OBJECT 7777777700777777
    emit_word(W_0537, f);
    // === SECTION: КРЗБ6 ===
    // --- WORD 0538 @ 011032 ---
// GENERATED/FROM-LST avml.lst:1174 N_GEN 1089 КОМАНДА 0160340701 603400 КРЗБ6
// КОНД П’777770’
// COMMENT-SOURCE avml.be:1084 маска разбора для ошибки ключа
// PROVENANCE lst-data PROVED  OBJECT 0160340701603400
    emit_word(W_0538, f);
    // === SECTION: КРЗБ7 ===
    // --- WORD 0539 @ 011033 ---
// GENERATED/FROM-LST avml.lst:1175 N_GEN 1090 КОМАНДА 0160340700 000000 КРЗБ7
// КОНД П’777000’
// COMMENT-SOURCE avml.be:1085 маска разбора для ошибки зоны
// PROVENANCE lst-data PROVED  OBJECT 0160340700000000
    emit_word(W_0539, f);
    // === SECTION: БОБПЧ ===
    // --- WORD 0540 @ 011034 ---
// GENERATED/FROM-LST avml.lst:1176 N_GEN 1091 КОМАНДА 0000000000 000000 БОБПЧ
// КОНД В’0’
// COMMENT-SOURCE avml.be:1086 номер бобины для печати
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0540, f);
    // === SECTION: О18 ===
    // --- WORD 0541 @ 011035 ---
// GENERATED/FROM-LST avml.lst:1177 N_GEN 1092 КОМАНДА 7777777777 377777 О18
// КОНД В’-1’М17В’1’
// COMMENT-SOURCE avml.be:1087 маска очистки бита 18
// PROVENANCE lst-data PROVED  OBJECT 7777777777377777
    emit_word(W_0541, f);
    // === SECTION: ШКАЛА ===
    // --- WORD 0542 @ 011036 ---
// GENERATED/FROM-LST avml.lst:1178 N_GEN 1093 КОМАНДА 0000000000 040000 ШКАЛА
// КОНД М14В’1’
// COMMENT-SOURCE avml.be:1088 ЦКС (шкала ошибок)
// PROVENANCE lst-data PROVED  OBJECT 0000000000040000
    emit_word(W_0542, f);
    // === SECTION: РОБ ===
    // --- WORD 0543 @ 011037 ---
// COMMENT-SOURCE avml.be:1089 шкала ошибок для текущей ошибки
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0543, f);
    fclose(f);
    return 0;
}
