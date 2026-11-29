// bop_readable.c - editable C source for БОП (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/bop.lst
// SHA256 LST : 9544fb9f56769b0f630545451c08e2f782b89140ca961f7ad86c01e447bace4c
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/bop.be
// SHA256 BE  : 27fc8168729a4580527cafaaddcdda911fe1344f7f99905cfa49213b10fd4619
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/bop.be.tab
// SHA256 TAB : 723cb3a65638d4bc4630b2534067f1f5d87e76f5b155fd4e1deac7fc2833965e
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/bop.from_nano.bin
// SHA256 REF : c4174d188b70e50ed0aec47c6b0bf87b286932449ea16130ace31e6e682fbba8
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/bop.etalon.bin
// SHA256 ETALON:
// c4174d188b70e50ed0aec47c6b0bf87b286932449ea16130ace31e6e682fbba8
// ЗОНА зонгп 430572 (0572, cache G0572-L1, offset 0o1000).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: GENERATED/FROM-LST only;
// bop.be has no real author comments.
// ДЛИНА ПРОГ=000377 (255 words, 1530 bytes), base 010000(8), src 'bop'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: bop.lst / bop.be; owner/address from bop.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchA-port/bop.readable.c.bin";
static const char *SYM_TRV = "ТРВ"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_L = "Л"; // owner БОЭК1; bop.be ВНЕШ
static const char *SYM_KLMK = "КЛМК"; // owner КИТ; bop.be ВНЕШ
static const char *SYM_SHKANU = "ШКАНУ"; // owner В3В4; bop.be ВНЕШ
static const char *SYM_KLM0 = "КЛМ0"; // owner В3В4; bop.be ВНЕШ
static const char *SYM_STPM0 = "СТПМ0"; // owner В3В4; bop.be ВНЕШ
static const char *SYM_UPRM0 = "УПРМ0"; // owner В3В4; bop.be ВНЕШ
static const char *SYM_UKAZD = "УКАЗД"; // owner СОСТАВ; bop.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner СОСТАВ; bop.be ВНЕШ
static const char *SYM_YACHTR = "ЯЧТР"; // owner СОСТАВ; bop.be ВНЕШ
static const char *SYM_CHPT = "ЧПТ"; // owner СОСТАВ; bop.be ВНЕШ
static const char *SYM_YACHSLUZH = "ЯЧСЛУЖ"; // owner СОСТАВ; bop.be ВНЕШ
static const char *SYM_YACHCHTR = "ЯЧЧТР"; // owner СОСТАВ; bop.be ВНЕШ
static const char *SYM_OBSCHTOM = "ОБЩТОМ"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_TEREZA = "ТЕРЕЗА"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_MDR = "МДР"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_YACHLIS = "ЯЧЛИС"; // owner СОСТАВ; bop.be ВНЕШ
static const char *SYM_LISOST = "ЛИСОСТ"; // owner СОСТАВ; bop.be ВНЕШ
static const char *SYM_ESLUZH = "ЕСЛУЖ"; // owner СОСТАВ; bop.be ВНЕШ
static const char *SYM_EAR = "ЕАР"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_EZ = "ЕЗ"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_EZAR = "ЕЗАР"; // owner СОСТАВ; bop.be ВНЕШ
static const char *SYM_ECH = "ЕЧ"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_EN = "ЕН"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_GRIF = "ГРИФ"; // owner КИТ; bop.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_SHIFR = "ШИФР"; // owner КИТ; bop.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_E15P11 = "Е15П11"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_P777 = "П777"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_LISTUP = "ЛИСТУП"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_NOMMB1 = "НОММБ1"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_NOMML2 = "НОММЛ2"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_E47P1 = "Е47П1"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_UCHETRV = "УЧЕТРВ"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_MALKAT = "МАЛКАТ"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_ETUPR = "ЭТУПР"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_NBL = "NБЛ"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_SHKVOS = "ШКВОС"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_RABE16 = "РАБЕ16"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_BLISKN = "БЛИСКН"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; bop.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; bop.be ВНЕШ
static const char *SYM_FIZZP = "ФИЗЗП"; // owner ВЗУ; bop.be ВНЕШ
static const char *SYM_NSKV = "NСКВ"; // owner ДНЕПР; bop.be ВНЕШ
static const char *SYM_NEVMUP = "NЭВМУП"; // owner ДНЕПР; bop.be ВНЕШ
static const char *SYM_VBOP1 = "ВБОП1"; // owner БОП1; bop.be ВНЕШ
static const char *SYM_SCHETRV = "СЧЕТРВ"; // owner БОЭК1; bop.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; bop.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; bop.be ВНЕШ
static const char *SYM_SHKOR = "ШКОР"; // owner КИТ; bop.be ВНЕШ
static const char *SYM_SHKVMK = "ШКВМК"; // owner КИТ; bop.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner ДИСКИ; bop.be ВНЕШ
static const char *SYM_KTOM = "КТОМ"; // owner ДИСКИ; bop.be ВНЕШ
static const char *SYM_KTOML = "КТОМЛ"; // owner ДИСКИ; bop.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner ДИСКИ; bop.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; bop.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0081 bop.lst:22 OBJECT 0140000000000000 [PROVED]
static const char *TEXT_01 = "0^ _ _ _ _ _";
// N_GEN 0083 bop.lst:24 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_02 = "_ 1 ‘ 2 _ _";
// N_GEN 0086 bop.lst:27 OBJECT 0000043200400000 [PROVED]
static const char *TEXT_03 = "_ _ _ 2 _ Ф";
// N_GEN 0088 bop.lst:29 OBJECT 0000000000400064 [PROVED]
static const char *TEXT_04 = "_ _ _ 3 ]^ Д^";
// N_GEN 0090 bop.lst:31 OBJECT 0000000000714244 [PROVED]
static const char *TEXT_05 = "_ _ _ _ 0^ _";
// N_GEN 0092 bop.lst:33 OBJECT 0000000000100000 [PROVED]
static const char *TEXT_06 = "0^ _ _ _ _ _";
// N_GEN 0093 bop.lst:34 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_07 = "1 Р _ 2 _ 1";
// N_GEN 0102 bop.lst:43 OBJECT 0023000000400001 [PROVED]
static const char *TEXT_08 = "2 А 1 _ ↑^ >";
// N_GEN 0118 bop.lst:59 OBJECT 0042000100110436 [TESTED]
static const char *TEXT_09 = "2 _ + В ∨ +";
// N_GEN 0120 bop.lst:61 OBJECT 0040001210450012 [PROVED]
static const char *TEXT_10 = "_ ⏨^ *^ 2 _ -";
// N_GEN 0124 bop.lst:65 OBJECT 0011023100400013 [TESTED]
static const char *TEXT_11 = "⏨ 4^ (^ 2 _ 3";
// N_GEN 0126 bop.lst:67 OBJECT 0410222200400003 [TESTED]
static const char *TEXT_12 = "А^ _ А 4 4^ %^";
// N_GEN 0132 bop.lst:73 OBJECT 5000004001102326 [TESTED]
static const char *TEXT_13 = "⏨ А^ I 4 4 %^";
// N_GEN 0134 bop.lst:75 OBJECT 0412010201002326 [TESTED]
static const char *TEXT_14 = "Р _ К ∨^ 0^ I";
// N_GEN 0144 bop.lst:87 OBJECT 1400005264100102 [TESTED]
static const char *TEXT_15 = "Р _ Ю 4 4^ |^";
// N_GEN 0146 bop.lst:89 OBJECT 1400007501102330 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: bop.lst КОМАНДА/N ГЕН; bop.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 255 // ДЛИНА ПРОГ=000377
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000010_TRV = 8; // 0000010(8) ТРВ owner ДИСП70; bop.be ВНЕШ
static const int A_000012_L = 10; // 0000012(8) Л owner БОЭК1; bop.be ВНЕШ
static const int A_000020_KLMK = 16; // 0000020(8) КЛМК owner КИТ; bop.be ВНЕШ
static const int A_000033_SHKANU = 27;
// 0000033(8) ШКАНУ owner В3В4; bop.be ВНЕШ
static const int A_000034_KLM0 = 28; // 0000034(8) КЛМ0 owner В3В4; bop.be ВНЕШ
static const int A_000035_STPM0 = 29;
// 0000035(8) СТПМ0 owner В3В4; bop.be ВНЕШ
static const int A_000036_UPRM0 = 30;
// 0000036(8) УПРМ0 owner В3В4; bop.be ВНЕШ
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner СОСТАВ; bop.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner СОСТАВ; bop.be ВНЕШ
static const int A_000051_YACHTR = 41;
// 0000051(8) ЯЧТР owner СОСТАВ; bop.be ВНЕШ
static const int A_000052_CHPT = 42; // 0000052(8) ЧПТ owner СОСТАВ; bop.be ВНЕШ
static const int A_000052_YACHSLUZH = 42;
// 0000052(8) ЯЧСЛУЖ owner СОСТАВ; bop.be ВНЕШ
static const int A_000052_YACHCHTR = 42;
// 0000052(8) ЯЧЧТР owner СОСТАВ; bop.be ВНЕШ
static const int A_000071_OBSCHTOM = 57;
// 0000071(8) ОБЩТОМ owner ДИСП70; bop.be ВНЕШ
static const int A_000075_TEREZA = 61;
// 0000075(8) ТЕРЕЗА owner ДИСП70; bop.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner ДИСП70; bop.be ВНЕШ
static const int A_000101_MDR = 65; // 0000101(8) МДР owner ДИСП70; bop.be ВНЕШ
static const int A_000106_YACHLIS = 70;
// 0000106(8) ЯЧЛИС owner СОСТАВ; bop.be ВНЕШ
static const int A_000112_LISOST = 74;
// 0000112(8) ЛИСОСТ owner СОСТАВ; bop.be ВНЕШ
static const int A_000115_ESLUZH = 77;
// 0000115(8) ЕСЛУЖ owner СОСТАВ; bop.be ВНЕШ
static const int A_000141_EAR = 97; // 0000141(8) ЕАР owner ДИСП70; bop.be ВНЕШ
static const int A_000142_EZ = 98; // 0000142(8) ЕЗ owner ДИСП70; bop.be ВНЕШ
static const int A_000142_EZAR = 98;
// 0000142(8) ЕЗАР owner СОСТАВ; bop.be ВНЕШ
static const int A_000143_ECH = 99; // 0000143(8) ЕЧ owner ДИСП70; bop.be ВНЕШ
static const int A_000144_EN = 100; // 0000144(8) ЕН owner ДИСП70; bop.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; bop.be ВНЕШ
static const int A_000172_P77 = 122; // 0000172(8) П77 owner ДИСП70; bop.be ВНЕШ
static const int A_000220_GRIF = 144; // 0000220(8) ГРИФ owner КИТ; bop.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; bop.be ВНЕШ
static const int A_000221_GOD = 145; // 0000221(8) ГОД owner ДИСП70; bop.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; bop.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; bop.be ВНЕШ
static const int A_000260_SHIFR = 176; // 0000260(8) ШИФР owner КИТ; bop.be ВНЕШ
static const int A_000436_P17 = 286; // 0000436(8) П17 owner ДИСП70; bop.be ВНЕШ
static const int A_000464_E15P11 = 308;
// 0000464(8) Е15П11 owner ДИСП70; bop.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; bop.be ВНЕШ
static const int A_000515_P37 = 333; // 0000515(8) П37 owner ДИСП70; bop.be ВНЕШ
static const int A_000516_P777 = 334;
// 0000516(8) П777 owner ДИСП70; bop.be ВНЕШ
static const int A_000530_LISTUP = 344;
// 0000530(8) ЛИСТУП owner ДИСП70; bop.be ВНЕШ
static const int A_000604_NOMMB1 = 388;
// 0000604(8) НОММБ1 owner ДИСП70; bop.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; bop.be ВНЕШ
static const int A_000607_NOMML2 = 391;
// 0000607(8) НОММЛ2 owner ДИСП70; bop.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; bop.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; bop.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; bop.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; bop.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; bop.be ВНЕШ
static const int A_003053_E47P1 = 1579;
// 0003053(8) Е47П1 owner ДИСП70; bop.be ВНЕШ
static const int A_003075_UCHETRV = 1597;
// 0003075(8) УЧЕТРВ owner ДИСП70; bop.be ВНЕШ
static const int A_003104_MALKAT = 1604;
// 0003104(8) МАЛКАТ owner ДИСП70; bop.be ВНЕШ
static const int A_003320_ETUPR = 1744;
// 0003320(8) ЭТУПР owner ДИСП70; bop.be ВНЕШ
static const int A_003357_NBL = 1775;
// 0003357(8) NБЛ owner ДИСП70; bop.be ВНЕШ
static const int A_003443_SHKVOS = 1827;
// 0003443(8) ШКВОС owner ДИСП70; bop.be ВНЕШ
static const int A_003444_RABE16 = 1828;
// 0003444(8) РАБЕ16 owner ДИСП70; bop.be ВНЕШ
static const int A_004510_BLISKN = 2376;
// 0004510(8) БЛИСКН owner ДИСП70; bop.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; bop.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; bop.be ВНЕШ
static const int A_005224_FIZZP = 2708;
// 0005224(8) ФИЗЗП owner ВЗУ; bop.be ВНЕШ
static const int A_010032_NSKV = 4122;
// 0010032(8) NСКВ owner ДНЕПР; bop.be ВНЕШ
static const int A_010033_NEVMUP = 4123;
// 0010033(8) NЭВМУП owner ДНЕПР; bop.be ВНЕШ
static const int A_010117_VBOP1 = 4175;
// 0010117(8) ВБОП1 owner БОП1; bop.be ВНЕШ
static const int A_016722_SCHETRV = 7634;
// 0016722(8) СЧЕТРВ owner БОЭК1; bop.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; bop.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; bop.be ВНЕШ
static const int A_072326_SHKOR = 29910;
// 0072326(8) ШКОР owner КИТ; bop.be ВНЕШ
static const int A_072330_SHKVMK = 29912;
// 0072330(8) ШКВМК owner КИТ; bop.be ВНЕШ
static const int A_073433_E16P1 = 30491;
// 0073433(8) Е16П1 owner ДИСКИ; bop.be ВНЕШ
static const int A_073454_KTOM = 30508;
// 0073454(8) КТОМ owner ДИСКИ; bop.be ВНЕШ
static const int A_073457_KTOML = 30511;
// 0073457(8) КТОМЛ owner ДИСКИ; bop.be ВНЕШ
static const int A_075105_ENQ = 31301;
// 0075105(8) ЕNQ owner ДИСКИ; bop.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; bop.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0080 bop.lst:21 OBJECT 0000000000000000 [PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0081 bop.lst:22 OBJECT 0140000000000000 [PROVED]
static const long long W_0002 = 0;
// N_GEN 0082 bop.lst:23 OBJECT 0000000000000000 [PROVED]
static const long long W_0003 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0006 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0020 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0021 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0022 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0023 = 140737488355328;
// N_GEN 0083 bop.lst:24 OBJECT 4000000000000000 [PROVED]
static const long long W_0024 = 0;
// N_GEN 0084 bop.lst:25 OBJECT 0000000000000000 [PROVED]
static const long long W_0025 = 0;
// N_GEN 0085 bop.lst:26 OBJECT 0000000000000000 [PROVED]
static const long long W_0026 = 4731305984;
// N_GEN 0086 bop.lst:27 OBJECT 0000043200400000 [PROVED]
static const long long W_0027 = 0;
// N_GEN 0087 bop.lst:28 OBJECT 0000000000000000 [PROVED]
static const long long W_0028 = 131124;
// N_GEN 0088 bop.lst:29 OBJECT 0000000000400064 [PROVED]
static const long long W_0029 = 68585390080;
// N_GEN 0089 bop.lst:30 OBJECT 0000777000400000 [PROVED]
static const long long W_0030 = 235684;
// N_GEN 0090 bop.lst:31 OBJECT 0000000000714244 [PROVED]
static const long long W_0031 = 0;
// N_GEN 0091 bop.lst:32 OBJECT 0000000000000000 [PROVED]
static const long long W_0032 = 32768;
// N_GEN 0092 bop.lst:33 OBJECT 0000000000100000 [PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0093 bop.lst:34 OBJECT 4000000000000000 [PROVED]
static const long long W_0034 = 0;
// N_GEN 0094 bop.lst:35 OBJECT 0000000000000000 [PROVED]
static const long long W_0035 = 0;
// N_GEN 0095 bop.lst:36 OBJECT 0000000000000000 [PROVED]
static const long long W_0036 = 0;
// N_GEN 0096 bop.lst:37 OBJECT 0000000000000000 [PROVED]
static const long long W_0037 = 0;
// N_GEN 0097 bop.lst:38 OBJECT 0000000000000000 [PROVED]
static const long long W_0038 = 0;
// N_GEN 0098 bop.lst:39 OBJECT 0000000000000000 [PROVED]
static const long long W_0039 = 0;
// N_GEN 0099 bop.lst:40 OBJECT 0000000000000000 [PROVED]
static const long long W_0040 = 4968580579567;
// N_GEN 0100 bop.lst:41 OBJECT 0110232636600357 [TESTED] N2 L: +КИТ/ШКОР=072326
// +extra 00000
static const long long W_0041 = 1305670189057;
// N_GEN 0102 bop.lst:43 OBJECT 0023000000400001 [PROVED]
static const long long W_0042 = 123145721864260;
// N_GEN 0104 bop.lst:45 OBJECT 3400003100360104 [PROVED]
static const long long W_0043 = 414220025892;
// N_GEN 0106 bop.lst:47 OBJECT 0006016134000044 [PROVED]
static const long long W_0044 = 551682869582;
// N_GEN 0108 bop.lst:49 OBJECT 0010016267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0045 = 10995166732344;
// N_GEN 0110 bop.lst:51 OBJECT 0240000300360070 [PROVED]
static const long long W_0046 = 2199056932926;
// N_GEN 0112 bop.lst:53 OBJECT 0040000200360076 [PROVED]
static const long long W_0047 = 920271245348;
// N_GEN 0114 bop.lst:55 OBJECT 0015310434150044 [TESTED] N2 L:
// +ДИСП70/МАЛКАТ=003104 +extra 50000
static const long long W_0048 = 123145921792638;
// N_GEN 0116 bop.lst:57 OBJECT 3400004473105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0049 = 2336479023390;
// N_GEN 0118 bop.lst:59 OBJECT 0042000100110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0050 = 2199193276426;
// N_GEN 0120 bop.lst:61 OBJECT 0040001210450012 [PROVED]
static const long long W_0051 = 176472160469238;
// N_GEN 0122 bop.lst:63 OBJECT 5010004034000366 [PROVED]
static const long long W_0052 = 621042335755;
// N_GEN 0124 bop.lst:65 OBJECT 0011023100400013 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0053 = 18161571332099;
// N_GEN 0126 bop.lst:67 OBJECT 0410222200400003 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0054 = 562187853898;
// N_GEN 0128 bop.lst:69 OBJECT 0010134500360112 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0055 = 2062249152544;
// N_GEN 0130 bop.lst:71 OBJECT 0036004750150040 [PROVED]
static const long long W_0056 = 175922397611222;
// N_GEN 0132 bop.lst:73 OBJECT 5000004001102326 [TESTED] N2 R: +КИТ/ШКОР=072326
// +extra 00000
static const long long W_0057 = 18280488371414;
// N_GEN 0134 bop.lst:75 OBJECT 0412010201002326 [TESTED] N2 R: +КИТ/ШКОР=072326
// +extra 00000
static const long long W_0058 = 176474307952679;
// N_GEN 0136 bop.lst:77 OBJECT 5010024034000047 [PROVED]
static const long long W_0059 = 2063228506234;
// N_GEN 0138 bop.lst:81 OBJECT 0036014200110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0060 = 2199249420351;
// N_GEN 0140 bop.lst:83 OBJECT 0040001536600077 [PROVED]
static const long long W_0061 = 53327018643570;
// N_GEN 0142 bop.lst:85 OBJECT 1410005200150162 [TESTED] N2 L:
// +СОСТАВ/ЧПТ=000052 +extra 00000
static const long long W_0062 = 52777276440642;
// N_GEN 0144 bop.lst:87 OBJECT 1400005264100102 [TESTED] N2 L:
// +СОСТАВ/ЧПТ=000052 +extra 00000
static const long long W_0063 = 52777581839576;
// N_GEN 0146 bop.lst:89 OBJECT 1400007501102330 [TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0064 = 18211775971366;
// N_GEN 0148 bop.lst:91 OBJECT 0411010234000046 [PROVED]
static const long long W_0065 = 5106045289688;
// N_GEN 0150 bop.lst:93 OBJECT 0112233001002330 [TESTED] N2 L:
// +КИТ/ШКВМК=072330 +extra 20000
static const long long W_0066 = 549770266958;
// N_GEN 0152 bop.lst:95 OBJECT 0010000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0067 = 10995166732344;
// N_GEN 0154 bop.lst:97 OBJECT 0240000300360070 [PROVED]
static const long long W_0068 = 2199064150047;
// N_GEN 0156 bop.lst:99 OBJECT 0040000234000037 [PROVED]
static const long long W_0069 = 133044946894848;
// N_GEN 0158 bop.lst:101 OBJECT 3620036063100000 [PROVED]
static const long long W_0070 = 10995168739343;
// N_GEN 0160 bop.lst:103 OBJECT 0240000310100017 [PROVED]
static const long long W_0071 = 175923473186832;
// N_GEN 0162 bop.lst:105 OBJECT 5000014010100020 [PROVED]
static const long long W_0072 = 175923741622273;
// N_GEN 0164 bop.lst:107 OBJECT 5000016010100001 [PROVED]
static const long long W_0073 = 175924816379967;
// N_GEN 0166 bop.lst:109 OBJECT 5000026014000077 [TESTED] N2 L:
// +КИТ/ШИФР=000260 +extra 00000
static const long long W_0074 = 35734473932944;
// N_GEN 0168 bop.lst:111 OBJECT 1010002450000220 [TESTED] N2 R:
// +КИТ/ГРИФ=000220 +extra 00000
static const long long W_0075 = 35734624927744;
// N_GEN 0170 bop.lst:113 OBJECT 1010003550000000 [TESTED] N2 L:
// +В3В4/СТПМ0=000035 +extra 00000
static const long long W_0076 = 35734608150544;
// N_GEN 0172 bop.lst:115 OBJECT 1010003450000020 [TESTED] N2 L:
// +В3В4/КЛМ0=000034 +extra 00000
static const long long W_0077 = 123695677606548;
// N_GEN 0174 bop.lst:117 OBJECT 3410004473105224 [TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0078 = 123695676557646;
// N_GEN 0176 bop.lst:119 OBJECT 3410004467104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0079 = 133045081997312;
// N_GEN 0178 bop.lst:121 OBJECT 3620037066400000 [PROVED]
static const long long W_0080 = 9895620156882;
// N_GEN 0180 bop.lst:124 OBJECT 0220000073116722 [TESTED] N2 R:
// +БОЭК1/СЧЕТРВ=016722 +extra 00000
static const long long W_0081 = 11012346774595;
// N_GEN 0181 bop.lst:125 OBJECT 0240200301102103 [TESTED] N2 R:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0082 = 18486646801475;
// N_GEN 0183 bop.lst:127 OBJECT 0415010201002103 [TESTED] N2 R:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0083 = 576549150768;
// N_GEN 0185 bop.lst:129 OBJECT 0010307500360060 [TESTED] N2 L:
// +ДИСП70/УЧЕТРВ=003075 +extra 00000
static const long long W_0084 = 644969701426;
// N_GEN 0187 bop.lst:131 OBJECT 0011305314120062 [TESTED] N2 L:
// +ДИСП70/Е47П1=003053 +extra 10000
static const long long W_0085 = 5034375946290;
// N_GEN 0189 bop.lst:133 OBJECT 0111205014120062 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0086 = 52777397649411;
// N_GEN 0191 bop.lst:135 OBJECT 1400006202400003 [TESTED] N2 L:
// +СОСТАВ/ШЗНМБ=000051 +ДИСП70/ТРВ=000010 +extra 00000
static const long long W_0087 = 35734580924518;
// N_GEN 0193 bop.lst:137 OBJECT 1010003300110146 [TESTED] N2 L:
// +В3В4/ШКАНУ=000033 +extra 00000
static const long long W_0088 = 2062241812522;
// N_GEN 0195 bop.lst:139 OBJECT 0036004714150052 [TESTED] N2 L: +literal 00100
// +СОСТАВ/ЕСЛУЖ=000115 +extra 60000
static const long long W_0089 = 52777264906242;
// N_GEN 0197 bop.lst:141 OBJECT 1400005210100002 [TESTED] N2 L:
// +СОСТАВ/ЯЧСЛУЖ=000052 +extra 00000
static const long long W_0090 = 2062993625422;
// N_GEN 0199 bop.lst:143 OBJECT 0036012400110516 [TESTED] N2 R:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0091 = 123145906413601;
// N_GEN 0201 bop.lst:147 OBJECT 3400004400360041 [TESTED] N2 R: +literal 00100
// -СОСТАВ/СДТ=000037 +extra 60000
static const long long W_0092 = 11012349677609;
// N_GEN 0203 bop.lst:149 OBJECT 0240200314150051 [TESTED] N2 R:
// +СОСТАВ/ЯЧТР=000051 +extra 50000
static const long long W_0093 = 52777253371940;
// N_GEN 0205 bop.lst:151 OBJECT 1400005134100044 [TESTED] N2 L:
// +СОСТАВ/ЯЧТР=000051 +extra 00000
static const long long W_0094 = 414078591009;
// N_GEN 0207 bop.lst:153 OBJECT 0006015100360041 [TESTED] N2 R: +literal 00100
// -СОСТАВ/СДТ=000037 +extra 60000
static const long long W_0095 = 53670619119658;
// N_GEN 0209 bop.lst:155 OBJECT 1415005214000052 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧТР=000052 +extra 50000
static const long long W_0096 = 35734262157464;
// N_GEN 0211 bop.lst:157 OBJECT 1010001000110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0097 = 757834186786;
// N_GEN 0213 bop.lst:159 OBJECT 0013016234000042 [PROVED]
static const long long W_0098 = 53671088881734;
// N_GEN 0215 bop.lst:161 OBJECT 1415010614000106 [TESTED] N2 L:
// +СОСТАВ/ЯЧЛИС=000106 +extra 50000
static const long long W_0099 = 123695628574822;
// N_GEN 0217 bop.lst:163 OBJECT 3410004200060146 [PROVED]
static const long long W_0100 = 53671155990602;
// N_GEN 0219 bop.lst:165 OBJECT 1415011214000112 [TESTED] N2 L:
// +СОСТАВ/ЛИСОСТ=000112 +extra 50000
static const long long W_0101 = 35734346043536;
// N_GEN 0221 bop.lst:167 OBJECT 1010001500110220 [TESTED] N2 R:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0102 = 1305670180900;
// N_GEN 0223 bop.lst:169 OBJECT 0023000000360044 [PROVED]
static const long long W_0103 = 123145875914803;
// N_GEN 0225 bop.lst:171 OBJECT 3400004214100063 [TESTED] N2 R:
// +СОСТАВ/ШЗНМБ=000051 +БОЭК1/Л=000012 +extra 00000
static const long long W_0104 = 5047046950946;
// N_GEN 0227 bop.lst:173 OBJECT 0111343334150042 [TESTED] N2 L:
// +ДИСКИ/Е16П1=073433 +extra 10000
static const long long W_0105 = 52777415540735;
// N_GEN 0229 bop.lst:175 OBJECT 1400006306577777 [TESTED] N2 L:
// +СОСТАВ/ШЗНМБ=000051 +БОЭК1/Л=000012 +extra 00000
static const long long W_0106 = 549763153947;
// N_GEN 0231 bop.lst:177 OBJECT 0010000034000033 [PROVED]
static const long long W_0107 = 186916977311744;
// N_GEN 0233 bop.lst:179 OBJECT 5240000002200000 [PROVED]
static const long long W_0108 = 152282353762304;
// N_GEN 0234 bop.lst:181 OBJECT 4247777746400000 [PROVED]
static const long long W_0109 = 150633095135243;
// N_GEN 0236 bop.lst:183 OBJECT 4220000010100013 [PROVED]
static const long long W_0110 = 10995174670540;
// N_GEN 0238 bop.lst:185 OBJECT 0240000336600314 [PROVED]
static const long long W_0111 = 2062532804608;
// N_GEN 0240 bop.lst:187 OBJECT 0036007042200000 [PROVED]
static const long long W_0112 = 35184556740608;
// N_GEN 0242 bop.lst:189 OBJECT 1000001300310000 [PROVED]
static const long long W_0113 = 123145872773242;
// N_GEN 0244 bop.lst:191 OBJECT 3400004200110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0114 = 2199098425453;
// N_GEN 0246 bop.lst:193 OBJECT 0040000436600155 [PROVED]
static const long long W_0115 = 2062674952197;
// N_GEN 0248 bop.lst:195 OBJECT 0036010100400005 [PROVED]
static const long long W_0116 = 1717987041389;
// N_GEN 0250 bop.lst:197 OBJECT 0031000000360155 [PROVED]
static const long long W_0117 = 689073946630;
// N_GEN 0252 bop.lst:199 OBJECT 0012016000400006 [PROVED]
static const long long W_0118 = 169874566565893;
// N_GEN 0254 bop.lst:201 OBJECT 4650000114450005 [PROVED]
static const long long W_0119 = 123695628587115;
// N_GEN 0256 bop.lst:203 OBJECT 3410004200110153 [PROVED]
static const long long W_0120 = 135793056809459;
// N_GEN 0258 bop.lst:205 OBJECT 3670031072400763 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 +literal 00140 +extra 00000
static const long long W_0121 = 2336704430327;
// N_GEN 0260 bop.lst:207 OBJECT 0042001634000367 [PROVED]
static const long long W_0122 = 257292493193216;
// N_GEN 0262 bop.lst:211 OBJECT 7240062352200000 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0123 = 35734188025643;
// N_GEN 0264 bop.lst:213 OBJECT 1010000345263453 [TESTED] N2 R:
// +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
static const long long W_0124 = 123145872773223;
// N_GEN 0266 bop.lst:215 OBJECT 3400004200110147 [PROVED]
static const long long W_0125 = 135242085072930;
// N_GEN 0268 bop.lst:217 OBJECT 3660020034100042 [PROVED]
static const long long W_0126 = 621025449711;
// N_GEN 0270 bop.lst:219 OBJECT 0011023000053357 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0127 = 135791833546752;
// N_GEN 0272 bop.lst:221 OBJECT 3670020000100000 [PROVED]
static const long long W_0128 = 123145931161740;
// N_GEN 0274 bop.lst:223 OBJECT 3400004536700214 [PROVED]
static const long long W_0129 = 552188547216;
// N_GEN 0276 bop.lst:225 OBJECT 0010022100110220 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0130 = 135242279149672;
// N_GEN 0278 bop.lst:227 OBJECT 3660021400360150 [PROVED]
static const long long W_0131 = 123149453656088;
// N_GEN 0280 bop.lst:229 OBJECT 3400036734100030 [PROVED]
static const long long W_0132 = 135791998961998;
// N_GEN 0282 bop.lst:231 OBJECT 3670021167104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0133 = 10995166732342;
// N_GEN 0284 bop.lst:233 OBJECT 0240000300360066 [PROVED]
static const long long W_0134 = 124039142093190;
// N_GEN 0286 bop.lst:235 OBJECT 3415003500130606 [TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0135 = 123145719446085;
// N_GEN 0288 bop.lst:237 OBJECT 3400003067175105 [TESTED] N2 R:
// +ДИСКИ/ЕNQ=075105 +extra 00000
static const long long W_0136 = 123695476279934;
// N_GEN 0290 bop.lst:239 OBJECT 3410003073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0137 = 10995166732354;
// N_GEN 0292 bop.lst:241 OBJECT 0240000300360102 [PROVED]
static const long long W_0138 = 623642804238;
// N_GEN 0294 bop.lst:243 OBJECT 0011046400400016 [TESTED] N2 L:
// +ДИСП70/Е15П11=000464 +extra 10000
static const long long W_0139 = 123905367867639;
// N_GEN 0296 bop.lst:245 OBJECT 3413036734000367 [PROVED]
static const long long W_0140 = 123695643271168;
// N_GEN 0298 bop.lst:247 OBJECT 3410004270120000 [PROVED]
static const long long W_0141 = 621033521346;
// N_GEN 0300 bop.lst:249 OBJECT 0011023036700302 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0142 = 248764721823744;
// N_GEN 0302 bop.lst:251 OBJECT 7044001470100000 [PROVED]
static const long long W_0143 = 620161073297;
// N_GEN 0304 bop.lst:253 OBJECT 0011014436600221 [TESTED] N2 L:
// +ДИСП70/ЕН=000144 +extra 10000
static const long long W_0144 = 551675756571;
// N_GEN 0306 bop.lst:255 OBJECT 0010016234000033 [PROVED]
static const long long W_0145 = 223194113933312;
// N_GEN 0309 bop.lst:258 OBJECT 6257715570100000 [TESTED] N2 L:
// -ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0146 = 619724898454;
// N_GEN 0311 bop.lst:260 OBJECT 0011011236700226 [PROVED]
static const long long W_0147 = 246840360472720;
// N_GEN 0313 bop.lst:262 OBJECT 7010000000110220 [TESTED] N2 R:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0148 = 135792955523072;
// N_GEN 0315 bop.lst:264 OBJECT 3670030270100000 [PROVED]
static const long long W_0149 = 894491951104;
// N_GEN 0317 bop.lst:266 OBJECT 0015010370000000 [PROVED]
static const long long W_0150 = 2336562995266;
// N_GEN 0319 bop.lst:268 OBJECT 0042000600360102 [PROVED]
static const long long W_0151 = 2199282286626;
// N_GEN 0321 bop.lst:270 OBJECT 0040001734100042 [PROVED]
static const long long W_0152 = 620152086600;
// N_GEN 0323 bop.lst:272 OBJECT 0011014374360110 [PROVED]
static const long long W_0153 = 11012351774749;
// N_GEN 0325 bop.lst:276 OBJECT 0240200324150035 [TESTED] N2 R:
// +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 50000
static const long long W_0154 = 87961416900618;
// N_GEN 0327 bop.lst:278 OBJECT 2400003500420012 [TESTED] N2 L:
// +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
static const long long W_0155 = 2062624620557;
// N_GEN 0329 bop.lst:280 OBJECT 0036007600400015 [PROVED]
static const long long W_0156 = 160872520515621;
// N_GEN 0331 bop.lst:282 OBJECT 4445001534100045 [PROVED]
static const long long W_0157 = 135792991174801;
// N_GEN 0333 bop.lst:284 OBJECT 3670030500100221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0158 = 620899270828;
// N_GEN 0335 bop.lst:286 OBJECT 0011022036600254 [TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0159 = 246840360489028;
// N_GEN 0337 bop.lst:288 OBJECT 7010000000150104 [PROVED]
static const long long W_0160 = 688903946240;
// N_GEN 0339 bop.lst:290 OBJECT 0012014570000000 [PROVED]
static const long long W_0161 = 2336697212997;
// N_GEN 0341 bop.lst:292 OBJECT 0042001600360105 [PROVED]
static const long long W_0162 = 628994650226;
// N_GEN 0343 bop.lst:294 OBJECT 0011116300130162 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0163 = 123149446422542;
// N_GEN 0345 bop.lst:296 OBJECT 3400036700420016 [PROVED]
static const long long W_0164 = 624062234636;
// N_GEN 0347 bop.lst:298 OBJECT 0011051500400014 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0165 = 123699202138257;
// N_GEN 0349 bop.lst:300 OBJECT 3410036700120221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 20000
static const long long W_0166 = 629002666182;
// N_GEN 0351 bop.lst:302 OBJECT 0011116336600306 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0167 = 2336680366147;
// N_GEN 0353 bop.lst:304 OBJECT 0042001500150103 [PROVED]
static const long long W_0168 = 1036345512000;
// N_GEN 0355 bop.lst:306 OBJECT 0017051300310100 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 70000
static const long long W_0169 = 2199282286839;
// N_GEN 0357 bop.lst:308 OBJECT 0040001734100367 [PROVED]
static const long long W_0170 = 2061918920768;
// N_GEN 0359 bop.lst:310 OBJECT 0036002374360100 [PROVED]
static const long long W_0171 = 53671189545036;
// N_GEN 0361 bop.lst:312 OBJECT 1415011414000114 [PROVED]
static const long long W_0172 = 222651507417100;
// N_GEN 0363 bop.lst:314 OBJECT 6250003000420014 [PROVED]
static const long long W_0173 = 164270396997632;
// N_GEN 0365 bop.lst:316 OBJECT 4526345652200000 [TESTED] N2 L:
// +ДИСКИ/КТОМЛ=073457 -literal 00001 +extra 60000
static const long long W_0174 = 53670878707712;
// N_GEN 0367 bop.lst:318 OBJECT 1415007152200000 [TESTED] N2 L:
// +ДИСП70/ОБЩТОМ=000071 +extra 50000
static const long long W_0175 = 52777521807398;
// N_GEN 0369 bop.lst:320 OBJECT 1400007134100046 [TESTED] N2 L:
// +ДИСП70/ОБЩТОМ=000071 +extra 00000
static const long long W_0176 = 135792858005571;
// N_GEN 0371 bop.lst:322 OBJECT 3670027504100103 [PROVED]
static const long long W_0177 = 688846995638;
// N_GEN 0373 bop.lst:324 OBJECT 0012014236600266 [TESTED] N2 L:
// +СОСТАВ/ЕЗАР=000142 +extra 20000
static const long long W_0178 = 35734585118763;
// N_GEN 0375 bop.lst:326 OBJECT 1010003320110053 [TESTED] N2 L:
// +В3В4/ШКАНУ=000033 +extra 00000
static const long long W_0179 = 135792754196480;
// N_GEN 0377 bop.lst:328 OBJECT 3670026670100000 [PROVED]
static const long long W_0180 = 620110741687;
// N_GEN 0379 bop.lst:330 OBJECT 0011014136600267 [TESTED] N2 L:
// +ДИСП70/ЕАР=000141 +extra 10000
static const long long W_0181 = 551675756571;
// N_GEN 0381 bop.lst:332 OBJECT 0010016234000033 [PROVED]
static const long long W_0182 = 257287650869248;
// N_GEN 0383 bop.lst:334 OBJECT 7240016302200000 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0183 = 2336630104127;
// N_GEN 0384 bop.lst:336 OBJECT 0042001200360077 [PROVED]
static const long long W_0184 = 689124278276;
// N_GEN 0386 bop.lst:338 OBJECT 0012016300400004 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0185 = 551400034403;
// N_GEN 0388 bop.lst:342 OBJECT 0010014200150143 [TESTED] N2 L:
// +ДИСП70/ЕЗ=000142 +extra 00000
static const long long W_0186 = 246909084229692;
// N_GEN 0390 bop.lst:344 OBJECT 7011000020360074 [TESTED] N2 R: +literal 00100
// -ДИСП70/СДВПР=000005 +extra 60000
static const long long W_0187 = 62672172273691;
// N_GEN 0392 bop.lst:346 OBJECT 1620000044150033 [PROVED]
static const long long W_0188 = 62672172220443;
// N_GEN 0394 bop.lst:348 OBJECT 1620000044000033 [PROVED]
static const long long W_0189 = 2336686727220;
// N_GEN 0396 bop.lst:350 OBJECT 0042001530360064 [PROVED]
static const long long W_0190 = 88854775201821;
// N_GEN 0398 bop.lst:352 OBJECT 2415003524000035 [TESTED] N2 L:
// +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 50000
static const long long W_0191 = 2336613245259;
// N_GEN 0400 bop.lst:354 OBJECT 0042001100120513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0192 = 135791524839424;
// N_GEN 0402 bop.lst:356 OBJECT 3670015546400000 [PROVED]
static const long long W_0193 = 187466757439597;
// N_GEN 0404 bop.lst:358 OBJECT 5250000137000155 [PROVED]
static const long long W_0194 = 257835493629966;
// N_GEN 0407 bop.lst:361 OBJECT 7250000100420016 [PROVED]
static const long long W_0195 = 123836649144460;
// N_GEN 0409 bop.lst:363 OBJECT 3412036736700214 [PROVED]
static const long long W_0196 = 136342646882304;
// N_GEN 0411 bop.lst:365 OBJECT 3700027702200000 [PROVED]
static const long long W_0197 = 223199929041068;
// N_GEN 0412 bop.lst:367 OBJECT 6257771037000254 [PROVED]
static const long long W_0198 = 211662749618243;
// N_GEN 0414 bop.lst:369 OBJECT 6010062300150103 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0199 = 211113001877676;
// N_GEN 0416 bop.lst:371 OBJECT 6000062337000254 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0200 = 70919493046337;
// N_GEN 0418 bop.lst:373 OBJECT 2010007314150101 [TESTED] N2 R:
// +ДИСП70/МДР=000101 +extra 50000
static const long long W_0201 = 52777648791562;
// N_GEN 0420 bop.lst:375 OBJECT 1400010100420012 [TESTED] N2 L:
// +ДИСП70/МДР=000101 +extra 00000
static const long long W_0202 = 2062624620557;
// N_GEN 0422 bop.lst:377 OBJECT 0036007600400015 [PROVED]
static const long long W_0203 = 160872521269437;
// N_GEN 0424 bop.lst:379 OBJECT 4445001537000275 [PROVED]
static const long long W_0204 = 133042745081856;
// N_GEN 0426 bop.lst:381 OBJECT 3620015543700000 [PROVED]
static const long long W_0205 = 123695468839122;
// N_GEN 0428 bop.lst:383 OBJECT 3410003036600322 [PROVED]
static const long long W_0206 = 123695476279956;
// N_GEN 0430 bop.lst:385 OBJECT 3410003073105224 [TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0207 = 123695475260008;
// N_GEN 0432 bop.lst:387 OBJECT 3410003067175150 [TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0208 = 123695475231054;
// N_GEN 0434 bop.lst:389 OBJECT 3410003067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0209 = 10995166642176;
// N_GEN 0436 bop.lst:391 OBJECT 0240000300100000 [PROVED]
static const long long W_0210 = 123145707094033;
// N_GEN 0438 bop.lst:393 OBJECT 3400003010100021 [PROVED]
static const long long W_0211 = 53670585565224;
// N_GEN 0440 bop.lst:395 OBJECT 1415005014000050 [TESTED] N2 L:
// +СОСТАВ/УКАЗД=000050 +extra 50000
static const long long W_0212 = 123695703752922;
// N_GEN 0442 bop.lst:397 OBJECT 3410004636700332 [PROVED]
static const long long W_0213 = 551682869582;
// N_GEN 0444 bop.lst:399 OBJECT 0010016267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0214 = 2062523957253;
// N_GEN 0446 bop.lst:401 OBJECT 0036007000400005 [PROVED]
static const long long W_0215 = 2062624543108;
// N_GEN 0448 bop.lst:403 OBJECT 0036007600150604 [TESTED] N2 R:
// +ДИСП70/НОММБ1=000604 +extra 50000
static const long long W_0216 = 124039130660878;
// N_GEN 0450 bop.lst:407 OBJECT 3415003424440016 [PROVED]
static const long long W_0217 = 257836802902654;
// N_GEN 0452 bop.lst:409 OBJECT 7250011703005176 [TESTED] N2 L:
// +БОП1/ВБОП1=010117 -БОП1/БОП1=010000 +extra 00000
static const long long W_0218 = 35734638559266;
// N_GEN 0455 bop.lst:412 OBJECT 1010003634000042 [TESTED] N2 L:
// +В3В4/УПРМ0=000036 +extra 00000
static const long long W_0219 = 2336495886398;
// N_GEN 0457 bop.lst:414 OBJECT 0042000200360076 [PROVED]
static const long long W_0220 = 894978263374;
// N_GEN 0459 bop.lst:416 OBJECT 0015014067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0221 = 29137075052545;
// N_GEN 0461 bop.lst:418 OBJECT 0650000100420001 [PROVED]
static const long long W_0222 = 2062557434200;
// N_GEN 0463 bop.lst:420 OBJECT 0036007200150530 [TESTED] N2 R:
// +ДИСП70/ЛИСТУП=000530 +extra 50000
static const long long W_0223 = 9895619103054;
// N_GEN 0465 bop.lst:423 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0224 = 2062523957250;
// N_GEN 0466 bop.lst:424 OBJECT 0036007000400002 [PROVED]
static const long long W_0225 = 2062631882778;
// N_GEN 0468 bop.lst:426 OBJECT 0036007634150032 [PROVED]
static const long long W_0226 = 762464698622;
// N_GEN 0470 bop.lst:428 OBJECT 0013060634000376 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0227 = 9895620151934;
// N_GEN 0472 bop.lst:431 OBJECT 0220000073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0228 = 123699187417114;
// N_GEN 0473 bop.lst:432 OBJECT 3410036610000032 [TESTED] N2 R:
// +ДНЕПР/NСКВ=010032 -ДНЕПР/ДНЕПР=010000 +extra 00000
static const long long W_0229 = 123695630647323;
// N_GEN 0475 bop.lst:434 OBJECT 3410004210000033 [TESTED] N2 R:
// +ДНЕПР/NЭВМУП=010033 -ДНЕПР/ДНЕПР=010000 +extra 00000
static const long long W_0230 = 2336479109142;
// N_GEN 0477 bop.lst:436 OBJECT 0042000100360026 [PROVED]
static const long long W_0231 = 124042931374414;
// N_GEN 0479 bop.lst:438 OBJECT 3415037667104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0232 = 580415180838;
// N_GEN 0481 bop.lst:440 OBJECT 0010344334150046 [TESTED] N2 L:
// +ДИСП70/ШКВОС=003443 +extra 00000
static const long long W_0233 = 30652008228;
// N_GEN 0483 bop.lst:442 OBJECT 0000344300103444 [TESTED] N2 L:
// +ДИСП70/ШКВОС=003443 +extra 00000
static const long long W_0234 = 135793679040624;
// N_GEN 0485 bop.lst:444 OBJECT 3670035600100160 [PROVED]
static const long long W_0235 = 29259498559;
// N_GEN 0487 bop.lst:446 OBJECT 0000332000102077 [TESTED] N2 L:
// +ДИСП70/ЭТУПР=003320 +extra 00000
static const long long W_0236 = 895014143039;
// N_GEN 0489 bop.lst:448 OBJECT 0015014300002077 [TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0237 = 30669406211;
// N_GEN 0491 bop.lst:450 OBJECT 0000344402400003 [TESTED] N2 L:
// +ДИСП70/РАБЕ16=003444 +extra 00000
static const long long W_0238 = 4968580612136;
// N_GEN 0493 bop.lst:452 OBJECT 0110232636700050 [TESTED] N2 L:
// +КИТ/ШКОР=072326 +extra 00000
static const long long W_0239 = 551082002760;
// N_GEN 0495 bop.lst:454 OBJECT 0010011703004510 [TESTED] N2 R:
// +ДИСП70/БЛИСКН=004510 +extra 00000
static const long long W_0240 = 2336646881320;
// N_GEN 0497 bop.lst:456 OBJECT 0042001300360050 [PROVED]
static const long long W_0241 = 762474188897;
// N_GEN 0499 bop.lst:458 OBJECT 0013060700150141 [TESTED] N2 L:
// +ДИСП70/НОММЛ2=000607 +extra 30000
static const long long W_0242 = 123145872875522;
// N_GEN 0501 bop.lst:460 OBJECT 3400004200420002 [PROVED]
static const long long W_0243 = 2062631882786;
// N_GEN 0503 bop.lst:462 OBJECT 0036007634150042 [PROVED]
static const long long W_0244 = 123145905015422;
// N_GEN 0505 bop.lst:464 OBJECT 3400004373105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0245 = 37658504724480;
// N_GEN 0507 bop.lst:466 OBJECT 1044001563000000 [PROVED]
static const long long W_0246 = 0;
// N_GEN 0509 bop.lst:468 OBJECT 0000000000000000 [PROVED]
static const long long W_0247 = 0;
// N_GEN 0510 bop.lst:471 OBJECT 0000000000000000 [PROVED]
static const long long W_0248 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0249 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0250 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0251 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0252 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0253 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0254 = 0;
// N_GEN bop.lst:0 OBJECT 0000000000000000 [ASSUMED]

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
    if (!strcmp(tok, "(^")) return 0x92;
    if (!strcmp(tok, "*^")) return 0x99;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, ">")) return 0x1e;
    if (!strcmp(tok, "]^")) return 0x98;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "|^")) return 0xd8;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Д^")) return 0xa4;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Ф")) return 0x34;
    if (!strcmp(tok, "Ю")) return 0x3d;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "∨^")) return 0xd0;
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
    // GENERATED/FROM-LST/N2 tags are metadata; REF is the byte gate.
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST bop.lst:21 N_GEN 0080 КОМАНДА 0000000000 000000 КОНД В’0’
// ИПЗ ОБРАБОТКИ ПАСПОРТА СМ
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST bop.lst:22 N_GEN 0081 КОМАНДА 0140000000 000000 КОНД
// М41В’3’ РК=БЛН.И БЛОКР.
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST bop.lst:23 N_GEN 0082 КОМАНДА 0000000000 000000 КОНД
// (21)В’0’
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST bop.lst:24 N_GEN 0083 КОМАНДА 4000000000 000000 КОНД
// М47В’1’ КОМ.СВЕРТКА
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_01, f);
    // === SECTION: D10030 ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST bop.lst:25 N_GEN 0084 КОМАНДА 0000000000 000000 D10030
// КОНД В’0’
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0024, f);
    // === SECTION: NЗАД ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST bop.lst:26 N_GEN 0085 КОМАНДА 0000000000 000000 NЗАД КОНД
// В’0’ НОМЕР ЗАДАЧИ ДЛЯ Э64
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // === SECTION: КУСДП ===
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST bop.lst:27 N_GEN 0086 КОМАНДА 0000043200 400000 КУСДП КОНД
// М17В’1’М24В’432’ КУС ДНЕПРА
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000043200400000
    // TEXT _ 1 ‘ 2 _ _
    emit_text_word(TEXT_02, f);
    // === SECTION: СЧОНМЛ ===
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST bop.lst:28 N_GEN 0087 КОМАНДА 0000000000 000000 СЧОНМЛ
// КОНД В’0’
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0027, f);
    // === SECTION: БУФ2 ===
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST bop.lst:29 N_GEN 0088 КОМАНДА 0000000000 400064 БУФ2 КОНД
// М17В’1’В’64’
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000400064
    // TEXT _ _ _ 2 _ Ф
    emit_text_word(TEXT_03, f);
    // === SECTION: ЗОН1 ===
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST bop.lst:30 N_GEN 0089 КОМАНДА 0000777000 400000 ЗОН1 КОНД
// М24В’7770’М17В’1’
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000777000400000
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST bop.lst:31 N_GEN 0090 КОМАНДА 0000000000 714244 КОНД
// В’714244’ ПРИПИСКА ДЛЯ Э64
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000714244
    // TEXT _ _ _ 3 ]^ Д^
    emit_text_word(TEXT_04, f);
    // === SECTION: ПРИП2Л ===
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST bop.lst:32 N_GEN 0091 КОМАНДА 0000000000 000000 ПРИП2Л
// КОНД В’0’ ДЛЯ Э64
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST bop.lst:33 N_GEN 0092 КОМАНДА 0000000000 100000 КОНД
// М15В’1’ ДЛЯ Э64
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000100000
    // TEXT _ _ _ _ 0^ _
    emit_text_word(TEXT_05, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST bop.lst:34 N_GEN 0093 КОМАНДА 4000000000 000000 КОНД
// М47В’1’ ВРЕМЯ СЧЕТА
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_06, f);
    // === SECTION: РЯ ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST bop.lst:35 N_GEN 0094 КОМАНДА 0000000000 000000 РЯ КОНД
// В’0’
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // === SECTION: РЯ1 ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST bop.lst:36 N_GEN 0095 КОМАНДА 0000000000 000000 РЯ1 КОНД
// В’0’
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // === SECTION: РЯ2 ===
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST bop.lst:37 N_GEN 0096 КОМАНДА 0000000000 000000 РЯ2 КОНД
// В’0’
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: ПРМД ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST bop.lst:38 N_GEN 0097 КОМАНДА 0000000000 000000 ПРМД КОНД
// В’0’
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // === SECTION: РЯ4 ===
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST bop.lst:39 N_GEN 0098 КОМАНДА 0000000000 000000 РЯ4 КОНД
// В’0’
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // === SECTION: РР ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST bop.lst:40 N_GEN 0099 КОМАНДА 0000000000 000000 РР КОНД
// В’0’
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // === SECTION: БОП1 ===
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST bop.lst:41 N_GEN 0100 КОМАНДА 00 010 0000 БОП1 СЧ ШКОР
// GENERATED/FROM-LST bop.lst:42 N_GEN 0101 КОМАНДА 07 26 00357 10357 ПО БОП18Б
// GENERATED/N2 L: +КИТ/ШКОР=072326 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110232636600357
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST bop.lst:43 N_GEN 0102 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST bop.lst:44 N_GEN 0103 КОМАНДА 00 040 0001 УИ М1 НОМЕР
// КАНАЛА
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000400001
    // TEXT 1 Р _ 2 _ 1
    emit_text_word(TEXT_07, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST bop.lst:45 N_GEN 0104 КОМАНДА 07 000 0031 10031 ЗП NЗАД
// GENERATED/FROM-LST bop.lst:46 N_GEN 0105 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400003100360104
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST bop.lst:47 N_GEN 0106 КОМАНДА 00 006 0161  ВЧОБ  Е2
// GENERATED/FROM-LST bop.lst:48 N_GEN 0107 КОМАНДА 07 000 0044 10044 ЗП РЯ2
// СЕКТ
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006016134000044
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST bop.lst:49 N_GEN 0108 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST bop.lst:50 N_GEN 0109 КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016267104516
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST bop.lst:51 N_GEN 0110 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST bop.lst:52 N_GEN 0111 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST bop.lst:53 N_GEN 0112 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST bop.lst:54 N_GEN 0113 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000200360076
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST bop.lst:55 N_GEN 0114 КОМАНДА 00 015 0000  ИЛИ   ИНФСЛ
// GENERATED/FROM-LST bop.lst:56 N_GEN 0115 КОМАНДА 07 015 0044 10044  ИЛИ   РЯ2
// GENERATED/N2 L: +ДИСП70/МАЛКАТ=003104 +extra 50000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015310434150044
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST bop.lst:57 N_GEN 0116 КОМАНДА 07 000 0044 10044  ЗП    РЯ2
// GENERATED/FROM-LST bop.lst:58 N_GEN 0117 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16) ЧТ
// МАЛ КАТ
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004473105176
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST bop.lst:59 N_GEN 0118 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST bop.lst:60 N_GEN 0119 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100110436
    // TEXT 2 А 1 _ ↑^ >
    emit_text_word(TEXT_08, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST bop.lst:61 N_GEN 0120 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST bop.lst:62 N_GEN 0121 КОМАНДА 02 045 0012  СЛИ   М12(М2)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001210450012
    // TEXT 2 _ + В ∨ +
    emit_text_word(TEXT_09, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST bop.lst:63 N_GEN 0122 КОМАНДА 12 010 0040  СЧ    ИН(М12)
// GENERATED/FROM-LST bop.lst:64 N_GEN 0123 КОМАНДА 07 000 0366 10366 ЗП РБ
// НОМЕР З.
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010004034000366
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST bop.lst:65 N_GEN 0124 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST bop.lst:66 N_GEN 0125 КОМАНДА 00 040 0013 УИ М13 А СЛОВА С
// НОМЕРАМИ ЗОН МЛ ВВОДА
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023100400013
    // TEXT _ ⏨^ *^ 2 _ -
    emit_text_word(TEXT_10, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST bop.lst:67 N_GEN 0126 КОМАНДА 01 010 0000 СЧ ТУСП-1(М1)
// GENERATED/FROM-LST bop.lst:68 N_GEN 0127 КОМАНДА 00 040 0003 УИ М3 А ИПЗ
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410222200400003
    // TEXT ⏨ 4^ (^ 2 _ 3
    emit_text_word(TEXT_11, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST bop.lst:69 N_GEN 0128 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST bop.lst:70 N_GEN 0129 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010134500360112
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST bop.lst:71 N_GEN 0130 КОМАНДА 00 036 0047  СДА   64-25
// GENERATED/FROM-LST bop.lst:72 N_GEN 0131 КОМАНДА 12 015 0040  ИЛИ   ИН(М12)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036004750150040
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST bop.lst:73 N_GEN 0132 КОМАНДА 12 000 0040  ЗП    ИН(М12)
// GENERATED/FROM-LST bop.lst:74 N_GEN 0133 КОМАНДА 00 010 0000  СЧ    ШКОР
// GENERATED/N2 R: +КИТ/ШКОР=072326 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5000004001102326
    // TEXT А^ _ А 4 4^ %^
    emit_text_word(TEXT_12, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST bop.lst:75 N_GEN 0134 КОМАНДА 01 012 0102  НТЖ   Е48-1(М1)
// GENERATED/FROM-LST bop.lst:76 N_GEN 0135 КОМАНДА 00 000 0000  ЗП    ШКОР
// GENERATED/N2 R: +КИТ/ШКОР=072326 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0412010201002326
    // TEXT ⏨ А^ I 4 4 %^
    emit_text_word(TEXT_13, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST bop.lst:77 N_GEN 0136 КОМАНДА 12 010 0240  СЧ    ТЕР(М12)
// GENERATED/FROM-LST bop.lst:78 N_GEN 0137 КОМАНДА 07 000 0047 10047  ЗП    РР
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010024034000047
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST bop.lst:81 N_GEN 0138 КОМАНДА 00 036 0142  СДА   64+34
// GENERATED/FROM-LST bop.lst:82 N_GEN 0139 КОМАНДА 00 011 0000 И П77 ВЫД. НОМ
// ТЕРМ.
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036014200110172
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST bop.lst:83 N_GEN 0140 КОМАНДА 00 040 0015 УИ М15 НОМЕР
// ТЕРМИНАЛА
// GENERATED/FROM-LST bop.lst:84 N_GEN 0141 КОМАНДА 07 26 00077 10077 ПО ДЛ НЕТ
// ТЕРМИНАЛОВ
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001536600077
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST bop.lst:85 N_GEN 0142 КОМАНДА 03 010 0000  СЧ    ЧПТ(М3)
// GENERATED/FROM-LST bop.lst:86 N_GEN 0143 КОМАНДА 00 015 0162  ИЛИ   Е1
// GENERATED/N2 L: +СОСТАВ/ЧПТ=000052 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410005200150162
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST bop.lst:87 N_GEN 0144 КОМАНДА 03 000 0000  ЗП    ЧПТ(М3)
// GENERATED/FROM-LST bop.lst:88 N_GEN 0145 КОМАНДА 15 010 0102 СЧ Е48-1(М15)
// GENERATED/N2 L: +СОСТАВ/ЧПТ=000052 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400005264100102
    // TEXT Р _ К ∨^ 0^ I
    emit_text_word(TEXT_14, f);
    // === SECTION: ДЛ ===
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST bop.lst:89 N_GEN 0146 КОМАНДА 03 000 0000 ДЛ ЗП ТЕРЕЗА(М3)
// GENERATED/FROM-LST bop.lst:90 N_GEN 0147 КОМАНДА 00 010 0000  СЧ    ШКВМК
// GENERATED/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/N2 R: +КИТ/ШКВМК=072330 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400007501102330
    // TEXT Р _ Ю 4 4^ |^
    emit_text_word(TEXT_15, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST bop.lst:91 N_GEN 0148 КОМАНДА 01 011 0102  И     Е48-1(М1)
// GENERATED/FROM-LST bop.lst:92 N_GEN 0149 КОМАНДА 07 000 0046 10046  ЗП    РЯ4
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0411010234000046
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST bop.lst:93 N_GEN 0150 КОМАНДА 00 012 0000  НТЖ   ШКВМК
// GENERATED/FROM-LST bop.lst:94 N_GEN 0151 КОМАНДА 00 000 0000  ЗП    ШКВМК
// GENERATED/N2 L: +КИТ/ШКВМК=072330 +extra 20000
// GENERATED/N2 R: +КИТ/ШКВМК=072330 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112233001002330
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST bop.lst:95 N_GEN 0152 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST bop.lst:96 N_GEN 0153 КОМАНДА 15 31 0000 ПВ ТБУФ(М15) ДАЙ
// ЛИСТ
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000067104516
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST bop.lst:97 N_GEN 0154 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST bop.lst:98 N_GEN 0155 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST bop.lst:99 N_GEN 0156 КОМАНДА 00 040 0002 УИ М2 А БУФЕРА
// GENERATED/FROM-LST bop.lst:100 N_GEN 0157 КОМАНДА 07 000 0037 10037 ЗП ПРИП2Л
// ДЛЯ Э64 БОП2
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000234000037
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST bop.lst:101 N_GEN 0158 КОМАНДА 07 22 00360 10360 МОДА
// ЧТЗОН2
// GENERATED/FROM-LST bop.lst:102 N_GEN 0159 КОМАНДА 14 31 00000 ПВ (М14)
// ЧТ.ЗОНЫ С ИНФОРМ.
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620036063100000
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST bop.lst:103 N_GEN 0160 КОМАНДА 00 24 00003 УИА 3
// ФИО,ШИФР,ГРИФ В МАЛЫЙ КАТАЛОГ
// GENERATED/FROM-LST bop.lst:104 N_GEN 0161 КОМАНДА 02 010 0017  СЧ    15(М2)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000310100017
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST bop.lst:105 N_GEN 0162 КОМАНДА 12 000 0140  ЗП    ФИО(М12)
// GENERATED/FROM-LST bop.lst:106 N_GEN 0163 КОМАНДА 02 010 0020  СЧ    16(М2)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000014010100020
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST bop.lst:107 N_GEN 0164 КОМАНДА 12 000 0160 ЗП ФИО1(М12)
// GENERATED/FROM-LST bop.lst:108 N_GEN 0165 КОМАНДА 02 010 0001  СЧ    1(М2)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000016010100001
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST bop.lst:109 N_GEN 0166 КОМАНДА 12 000 0000 ЗП ШИФР(М12)
// GENERATED/FROM-LST bop.lst:110 N_GEN 0167 КОМАНДА 03 000 0000 ЗП ШИФРМ(М3)
// GENERATED/N2 L: +КИТ/ШИФР=000260 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5000026014000077
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST bop.lst:111 N_GEN 0168 КОМАНДА 02 010 0024  СЧ    20(М2)
// GENERATED/FROM-LST bop.lst:112 N_GEN 0169 КОМАНДА 12 000 0000 ЗП ГРИФ(М12)
// GENERATED/N2 R: +КИТ/ГРИФ=000220 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010002450000220
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST bop.lst:113 N_GEN 0170 КОМАНДА 02 010 0000 СЧ СТПМ0(М2)
// GENERATED/FROM-LST bop.lst:114 N_GEN 0171 КОМАНДА 12 000 0000 ЗП СТПМК(М12)
// GENERATED/N2 L: +В3В4/СТПМ0=000035 +extra 00000
// GENERATED/N2 R: NO ADDRESS for КИТ/СТПМК
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010003550000000
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST bop.lst:115 N_GEN 0172 КОМАНДА 02 010 0000  СЧ    КЛМ0(М2)
// GENERATED/FROM-LST bop.lst:116 N_GEN 0173 КОМАНДА 12 000 0000 ЗП КЛМК(М12)
// GENERATED/N2 L: +В3В4/КЛМ0=000034 +extra 00000
// GENERATED/N2 R: +КИТ/КЛМК=000020 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010003450000020
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST bop.lst:117 N_GEN 0174 КОМАНДА 07 010 0044 10044 СЧ РЯ2
// GENERATED/FROM-LST bop.lst:118 N_GEN 0175 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// ЗАПИСЬ М.К.
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004473105224
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST bop.lst:119 N_GEN 0176 КОМАНДА 07 010 0044 10044 СЧ РЯ2
// GENERATED/FROM-LST bop.lst:120 N_GEN 0177 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ВОЗЬМИ АБЗАЦ
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004467104516
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST bop.lst:121 N_GEN 0178 КОМАНДА 07 22 00370 10370 МОДА
// БУФТРВ
// GENERATED/FROM-LST bop.lst:122 N_GEN 0179 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620037066400000
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST bop.lst:124 N_GEN 0180 КОМАНДА 16 31 0000 ПВ СЧЕТРВ(М16)
// РАСЧЕТ С КОНК.
// GENERATED/N2 R: +БОЭК1/СЧЕТРВ=016722 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073116722
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST bop.lst:125 N_GEN 0181 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST bop.lst:126 N_GEN 0182 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200301102103
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST bop.lst:127 N_GEN 0183 КОМАНДА 01 015 0102 ИЛИ Е48-1(М1)
// GENERATED/FROM-LST bop.lst:128 N_GEN 0184 КОМАНДА 00 000 0000  ЗП    ШКРЗ
// GENERATED/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0415010201002103
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST bop.lst:129 N_GEN 0185 КОМАНДА 00 010 0000  СЧ    УЧЕТРВ
// GENERATED/FROM-LST bop.lst:130 N_GEN 0186 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/N2 L: +ДИСП70/УЧЕТРВ=003075 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010307500360060
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST bop.lst:131 N_GEN 0187 КОМАНДА 00 011 0000  И     Е47П1
// GENERATED/FROM-LST bop.lst:132 N_GEN 0188 КОМАНДА 03+01200001 НТЖ
// ШЗНМБ+ТРВ+1(М3)
// GENERATED/N2 L: +ДИСП70/Е47П1=003053 +extra 10000
// GENERATED/N2 R: +СОСТАВ/ШЗНМБ=000051 +ДИСП70/ТРВ=000010 +extra 20000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011305314120062
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST bop.lst:133 N_GEN 0189 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/FROM-LST bop.lst:134 N_GEN 0190 КОМАНДА 03+01200001 НТЖ
// ШЗНМБ+ТРВ+1(М3) НАЧ РЕШ. ПО Ж.ОС
// GENERATED/N2 L: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/N2 R: +СОСТАВ/ШЗНМБ=000051 +ДИСП70/ТРВ=000010 +extra 20000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111205014120062
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST bop.lst:135 N_GEN 0191 КОМАНДА 03+00000001 ЗП
// ШЗНМБ+ТРВ+1(М3) НАЧ РЕШ ПО Ж ОС
// GENERATED/FROM-LST bop.lst:136 N_GEN 0192 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +СОСТАВ/ШЗНМБ=000051 +ДИСП70/ТРВ=000010 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400006202400003
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST bop.lst:137 N_GEN 0193 КОМАНДА 02 010 0000 СЧ ШКАНУ(М2)
// GENERATED/FROM-LST bop.lst:138 N_GEN 0194 КОМАНДА 00 011 0146  И     Е13
// GENERATED/N2 L: +В3В4/ШКАНУ=000033 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010003300110146
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST bop.lst:139 N_GEN 0195 КОМАНДА 00-03600146 СДА
// 64+ЕСЛУЖ-Е13
// GENERATED/FROM-LST bop.lst:140 N_GEN 0196 КОМАНДА 03 015 0000 ИЛИ ЯЧСЛУЖ(М3)
// GENERATED/N2 L: +literal 00100 +СОСТАВ/ЕСЛУЖ=000115 +extra 60000
// GENERATED/N2 R: +СОСТАВ/ЯЧСЛУЖ=000052 +extra 50000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004714150052
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST bop.lst:141 N_GEN 0197 КОМАНДА 03 000 0000 ЗП ЯЧСЛУЖ(М3)
// GENERATED/FROM-LST bop.lst:142 N_GEN 0198 КОМАНДА 02 010 0002  СЧ    2(М2)
// GENERATED/N2 L: +СОСТАВ/ЯЧСЛУЖ=000052 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400005210100002
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST bop.lst:143 N_GEN 0199 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST bop.lst:146 N_GEN 0200 КОМАНДА 00 011 0000  И     П777
// GENERATED/N2 R: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012400110516
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST bop.lst:147 N_GEN 0201 КОМАНДА 07 000 0044 10044 ЗП РЯ2
// GENERATED/FROM-LST bop.lst:148 N_GEN 0202 КОМАНДА 00 036 0000  СДА   64-СДТ
// GENERATED/N2 R: +literal 00100 -СОСТАВ/СДТ=000037 +extra 60000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004400360041
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST bop.lst:149 N_GEN 0203 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST bop.lst:150 N_GEN 0204 КОМАНДА 03 015 0000  ИЛИ   ЯЧТР(М3)
// GENERATED/N2 R: +СОСТАВ/ЯЧТР=000051 +extra 50000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200314150051
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST bop.lst:151 N_GEN 0205 КОМАНДА 03 000 0000 ЗП ЯЧТР(М3)
// ЧИСЛО ТРАКТОВ В ПАС.
// GENERATED/FROM-LST bop.lst:152 N_GEN 0206 КОМАНДА 07 010 0044 10044 СЧ РЯ2
// GENERATED/N2 L: +СОСТАВ/ЯЧТР=000051 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400005134100044
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST bop.lst:153 N_GEN 0207 КОМАНДА 00 006 0151  ВЧОБ  Е10
// GENERATED/FROM-LST bop.lst:154 N_GEN 0208 КОМАНДА 00 036 0000  СДА   64-СДТ
// GENERATED/N2 R: +literal 00100 -СОСТАВ/СДТ=000037 +extra 60000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006015100360041
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST bop.lst:155 N_GEN 0209 КОМАНДА 03 015 0000 ИЛИ ЯЧЧТР(М3)
// GENERATED/FROM-LST bop.lst:156 N_GEN 0210 КОМАНДА 03 000 0000 ЗП ЯЧЧТР(М3)
// ЧИСЛО ТРКТОВ В ДОП.КОДЕ
// GENERATED/N2 L: +СОСТАВ/ЯЧЧТР=000052 +extra 50000
// GENERATED/N2 R: +СОСТАВ/ЯЧЧТР=000052 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1415005214000052
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST bop.lst:157 N_GEN 0211 КОМАНДА 02 010 0010  СЧ    8(М2)
// GENERATED/FROM-LST bop.lst:158 N_GEN 0212 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010001000110230
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST bop.lst:159 N_GEN 0213 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST bop.lst:160 N_GEN 0214 КОМАНДА 07 000 0042 10042  ЗП    РЯ
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013016234000042
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST bop.lst:161 N_GEN 0215 КОМАНДА 03 015 0000 ИЛИ ЯЧЛИС(М3)
// GENERATED/FROM-LST bop.lst:162 N_GEN 0216 КОМАНДА 03 000 0000 ЗП ЯЧЛИС(М3)
// ЧИСЛО ЛИСТОВ В ПАС.
// GENERATED/N2 L: +СОСТАВ/ЯЧЛИС=000106 +extra 50000
// GENERATED/N2 R: +СОСТАВ/ЯЧЛИС=000106 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1415010614000106
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST bop.lst:163 N_GEN 0217 КОМАНДА 07 010 0042 10042  СЧ    РЯ
// GENERATED/FROM-LST bop.lst:164 N_GEN 0218 КОМАНДА 00 006 0146  ВЧОБ  Е13
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004200060146
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST bop.lst:165 N_GEN 0219 КОМАНДА 03 015 0000 ИЛИ ЛИСОСТ(М3)
// GENERATED/FROM-LST bop.lst:166 N_GEN 0220 КОМАНДА 03 000 0000 ЗП ЛИСОСТ(М3)
// GENERATED/N2 L: +СОСТАВ/ЛИСОСТ=000112 +extra 50000
// GENERATED/N2 R: +СОСТАВ/ЛИСОСТ=000112 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1415011214000112
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST bop.lst:167 N_GEN 0221 КОМАНДА 02 010 0015  СЧ    13(М2)
// GENERATED/FROM-LST bop.lst:168 N_GEN 0222 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/N2 R: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010001500110220
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST bop.lst:169 N_GEN 0223 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST bop.lst:170 N_GEN 0224 КОМАНДА 00 036 0044  СДА   64-28
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000360044
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST bop.lst:171 N_GEN 0225 КОМАНДА 07 000 0042 10042  ЗП    РЯ
// GENERATED/FROM-LST bop.lst:172 N_GEN 0226 КОМАНДА 03 010 0000 СЧ ШЗНМБ+Л(М3)
// GENERATED/N2 R: +СОСТАВ/ШЗНМБ=000051 +БОЭК1/Л=000012 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004214100063
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST bop.lst:173 N_GEN 0227 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST bop.lst:174 N_GEN 0228 КОМАНДА 07 015 0042 10042  ИЛИ   РЯ
// GENERATED/N2 L: +ДИСКИ/Е16П1=073433 +extra 10000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111343334150042
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST bop.lst:175 N_GEN 0229 КОМАНДА 03 000 0000 ЗП ШЗНМБ+Л(М3)
// ЧИСЛО ЛИСТОВ В ДОП.КОДЕ+КОД РОСПИСИ
// GENERATED/FROM-LST bop.lst:176 N_GEN 0230 КОМАНДА 01 25 77777  СЛИА  -1(М1)
// GENERATED/N2 L: +СОСТАВ/ШЗНМБ=000051 +БОЭК1/Л=000012 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400006306577777
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST bop.lst:177 N_GEN 0231 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST bop.lst:178 N_GEN 0232 КОМАНДА 07 000 0033 10033 ЗП СЧОНМЛ
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000034000033
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST bop.lst:179 N_GEN 0233 КОМАНДА 12 24 00000 УИА (М12) ДЛЯ
// ВЫБОРКИ НОМЕРОВ БОБИН
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240000002200000
    emit_word(W_0107, f);
    // === SECTION: БОП10А ===
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST bop.lst:181 N_GEN 0234 КОМАНДА 10 24 77777 БОП10А УИА
// -1(М10) ДЛЯ ЦИКЛА НА 12 МЛ
// GENERATED/FROM-LST bop.lst:182 N_GEN 0235 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4247777746400000
    emit_word(W_0108, f);
    // === SECTION: БОП11 ===
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST bop.lst:183 N_GEN 0236 КОМАНДА 10 22 00000 БОП11 МОДА
// (М10)
// GENERATED/FROM-LST bop.lst:184 N_GEN 0237 КОМАНДА 02 010 0013 СЧ 11(М2)
// НОМЕРА МАТЕМ.МЛ
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220000010100013
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST bop.lst:185 N_GEN 0238 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST bop.lst:186 N_GEN 0239 КОМАНДА 07 26 00314 10314 ПО БОП14
// МЛ ВСЕ ОБРАБ.
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000336600314
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST bop.lst:187 N_GEN 0240 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST bop.lst:188 N_GEN 0241 КОМАНДА 10 22 00000  МОДА  (М10)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007042200000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST bop.lst:189 N_GEN 0242 КОМАНДА 02 000 0013 ЗП 11(М2)
// ОСТАТОК СЛОВА
// GENERATED/FROM-LST bop.lst:190 N_GEN 0243 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000001300310000
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST bop.lst:191 N_GEN 0244 КОМАНДА 07 000 0042 10042  ЗП    РЯ
// GENERATED/FROM-LST bop.lst:192 N_GEN 0245 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004200110172
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST bop.lst:193 N_GEN 0246 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST bop.lst:194 N_GEN 0247 КОМАНДА 07 26 00155 10155 ПО БОП11
// ОБХОДИМ НУ=0
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000436600155
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST bop.lst:195 N_GEN 0248 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST bop.lst:196 N_GEN 0249 КОМАНДА 00 040 0005 УИ М5 НОМ.
// СЛОВА ШЗНМБ+12
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010100400005
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST bop.lst:197 N_GEN 0250 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST bop.lst:198 N_GEN 0251 КОМАНДА 00 036 0155  СДА   64+45
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000000360155
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST bop.lst:199 N_GEN 0252 КОМАНДА 00 012 0160  НТЖ   Е3
// GENERATED/FROM-LST bop.lst:200 N_GEN 0253 КОМАНДА 00 040 0006 УИ М6 НОМЕР
// КУСКА В ШЗНМБ∧4
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012016000400006
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST bop.lst:201 N_GEN 0254 КОМАНДА 11 25 00001  СЛИА  1(М11)
// GENERATED/FROM-LST bop.lst:202 N_GEN 0255 КОМАНДА 03 045 0005  СЛИ   М5(М3)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4650000114450005
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST bop.lst:203 N_GEN 0256 КОМАНДА 07 010 0042 10042  СЧ    РЯ
// GENERATED/FROM-LST bop.lst:204 N_GEN 0257 КОМАНДА 00 011 0153  И     Е8
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004200110153
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST bop.lst:205 N_GEN 0258 КОМАНДА 07 27 00310 10310 ПЕ СЕГМЕН
// GENERATED/FROM-LST bop.lst:206 N_GEN 0259 КОМАНДА 16 24 0000 УИА
// ТЗНМЛ+96(М16)
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 +literal 00140 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670031072400763
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST bop.lst:207 N_GEN 0260 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST bop.lst:208 N_GEN 0261 КОМАНДА 07 000 0367 10367  ЗП    ЧИ
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001634000367
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST bop.lst:211 N_GEN 0262 КОМАНДА 16 24 0000 УИА ТЗНМЛ(М16)
// GENERATED/FROM-LST bop.lst:212 N_GEN 0263 КОМАНДА 12 22 00000  МОДА  (М12)
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240062352200000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST bop.lst:213 N_GEN 0264 КОМАНДА 02 010 0003  СЧ    3(М2)
// GENERATED/FROM-LST bop.lst:214 N_GEN 0265 КОМАНДА 11 026 0000 СД КТОМ-1(М11)
// GENERATED/N2 R: +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010000345263453
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST bop.lst:215 N_GEN 0266 КОМАНДА 07 000 0042 10042 ЗП РЯ
// БОБИНА,ПРИЗН-ЗАПИСИ
// GENERATED/FROM-LST bop.lst:216 N_GEN 0267 КОМАНДА 00 011 0147  И     Е12
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004200110147
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST bop.lst:217 N_GEN 0268 КОМАНДА 07 26 00200 10200 ПО ПРЛ МЛ
// GENERATED/FROM-LST bop.lst:218 N_GEN 0269 КОМАНДА 07 010 0042 10042  СЧ    РЯ
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660020034100042
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST bop.lst:219 N_GEN 0270 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST bop.lst:220 N_GEN 0271 КОМАНДА 00 005 0000  ВЧ    NБЛ
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/N2 R: +ДИСП70/NБЛ=003357 +extra 50000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023000053357
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST bop.lst:221 N_GEN 0272 КОМАНДА 07 27 00200 10200 ПЕ ПРЛ
// GENERATED/FROM-LST bop.lst:222 N_GEN 0273 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670020000100000
    emit_word(W_0127, f);
    // === SECTION: ПРЛ ===
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST bop.lst:223 N_GEN 0274 КОМАНДА 07 000 0045 10045 ПРЛ ЗП
// ПРМД
// GENERATED/FROM-LST bop.lst:224 N_GEN 0275 КОМАНДА 07 27 00214 10214 ПЕ БОП12
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004536700214
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST bop.lst:225 N_GEN 0276 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST bop.lst:226 N_GEN 0277 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100110220
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST bop.lst:227 N_GEN 0278 КОМАНДА 07 26 00214 10214 ПО БОП12
// GENERATED/FROM-LST bop.lst:228 N_GEN 0279 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660021400360150
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST bop.lst:229 N_GEN 0280 КОМАНДА 07 000 0367 10367  ЗП    ЧИ
// GENERATED/FROM-LST bop.lst:230 N_GEN 0281 КОМАНДА 07 010 0030 10030 СЧ D10030
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400036734100030
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST bop.lst:231 N_GEN 0282 КОМАНДА 07 27 00211 10211 ПЕ G10211
// GENERATED/FROM-LST bop.lst:232 N_GEN 0283 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670021167104516
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST bop.lst:233 N_GEN 0284 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST bop.lst:234 N_GEN 0285 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300360066
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST bop.lst:235 N_GEN 0286 КОМАНДА 07 015 0035 10035 ИЛИ ЗОН1
// GENERATED/FROM-LST bop.lst:236 N_GEN 0287 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415003500130606
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST bop.lst:237 N_GEN 0288 КОМАНДА 07 000 0030 10030 ЗП D10030
// GENERATED/FROM-LST bop.lst:238 N_GEN 0289 КОМАНДА 15 31  0000  ПВ    ЕNQ(М15)
// GENERATED/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400003067175105
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST bop.lst:239 N_GEN 0290 КОМАНДА 07 010 0030 10030 СЧ D10030
// GENERATED/FROM-LST bop.lst:240 N_GEN 0291 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410003073105176
    emit_word(W_0136, f);
    // === SECTION: G10211 ===
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST bop.lst:241 N_GEN 0292 КОМАНДА 00 24 00003 G10211 УИА ’3’
// GENERATED/FROM-LST bop.lst:242 N_GEN 0293 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300360102
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST bop.lst:243 N_GEN 0294 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/FROM-LST bop.lst:244 N_GEN 0295 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/Е15П11=000464 +extra 10000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046400400016
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST bop.lst:245 N_GEN 0296 КОМАНДА 07 013 0367 10367  СЛЦ   ЧИ
// GENERATED/FROM-LST bop.lst:246 N_GEN 0297 КОМАНДА 07 000 0367 10367  ЗП    ЧИ
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413036734000367
    emit_word(W_0139, f);
    // === SECTION: БОП12 ===
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST bop.lst:247 N_GEN 0298 КОМАНДА 07 010 0042 10042 БОП12 СЧ
// РЯ
// GENERATED/FROM-LST bop.lst:248 N_GEN 0299 КОМАНДА 16 012 0000  НТЖ   (М16)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004270120000
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST bop.lst:249 N_GEN 0300 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST bop.lst:250 N_GEN 0301 КОМАНДА 07 27 00302 10302 ПЕ БОП12Б
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023036700302
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST bop.lst:251 N_GEN 0302 КОМАНДА 16 044 0014  УИИ   М14(М16)
// GENERATED/FROM-LST bop.lst:252 N_GEN 0303 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7044001470100000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST bop.lst:253 N_GEN 0304 КОМАНДА 00 011 0000  И     ЕН
// GENERATED/FROM-LST bop.lst:254 N_GEN 0305 КОМАНДА 07 26 00221 10221 ПО ДИСНОР
// GENERATED/N2 L: +ДИСП70/ЕН=000144 +extra 10000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011014436600221
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST bop.lst:255 N_GEN 0306 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST bop.lst:256 N_GEN 0307 КОМАНДА 07 000 0033 10033 ЗП СЧОНМЛ
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016234000033
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST bop.lst:258 N_GEN 0309 КОМАНДА 14 25 0000 СЛИА -ТЗНМЛ(М14)
// GENERATED/FROM-LST bop.lst:259 N_GEN 0310 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/N2 L: -ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6257715570100000
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST bop.lst:260 N_GEN 0311 КОМАНДА 00 011 0112  И     Е41
// GENERATED/FROM-LST bop.lst:261 N_GEN 0312 КОМАНДА 07 27 00226 10226 ПЕ ОБЩБОБ
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011011236700226
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST bop.lst:262 N_GEN 0313 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST bop.lst:263 N_GEN 0314 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/N2 R: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000000110220
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST bop.lst:264 N_GEN 0315 КОМАНДА 07 27 00302 10302 ПЕ НЕСВО
// БОБИНА НЕ СВОБОДНА
// GENERATED/FROM-LST bop.lst:265 N_GEN 0316 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670030270100000
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST bop.lst:266 N_GEN 0317 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST bop.lst:267 N_GEN 0318 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015010370000000
    emit_word(W_0149, f);
    // === SECTION: ОБЩБОБ ===
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST bop.lst:268 N_GEN 0319 КОМАНДА 00 042 0006 ОБЩБОБ СЧИ М6
// GENERATED/FROM-LST bop.lst:269 N_GEN 0320 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000600360102
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST bop.lst:270 N_GEN 0321 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST bop.lst:271 N_GEN 0322 КОМАНДА 07 010 0042 10042  СЧ    РЯ
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001734100042
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST bop.lst:272 N_GEN 0323 КОМАНДА 00 011 0143  И     Е16
// GENERATED/FROM-LST bop.lst:273 N_GEN 0324 КОМАНДА 17 036 0110 СДА 64+8(М17)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011014374360110
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST bop.lst:276 N_GEN 0325 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST bop.lst:277 N_GEN 0326 КОМАНДА 05 015 0000 ИЛИ
// ШЗНМБ-12(М5)
// GENERATED/N2 R: +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 50000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200324150035
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST bop.lst:278 N_GEN 0327 КОМАНДА 05 000 0000 ЗП ШЗНМБ-12(М5)
// 8,7 Р.-ПР.ЗАПИСИ
// GENERATED/FROM-LST bop.lst:279 N_GEN 0328 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/N2 L: +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2400003500420012
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST bop.lst:280 N_GEN 0329 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST bop.lst:281 N_GEN 0330 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007600400015
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST bop.lst:282 N_GEN 0331 КОМАНДА 11 045 0015 СЛИ М15(М11)
// М15:= ССЫЛКА НА ОБЩТОМ
// GENERATED/FROM-LST bop.lst:283 N_GEN 0332 КОМАНДА 07 010 0045 10045 СЧ ПРМД
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4445001534100045
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST bop.lst:284 N_GEN 0333 КОМАНДА 07 27 00305 10305 ПЕ БН1
// GENERATED/FROM-LST bop.lst:285 N_GEN 0334 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670030500100221
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST bop.lst:286 N_GEN 0335 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/FROM-LST bop.lst:287 N_GEN 0336 КОМАНДА 07 26 00254 10254  ПО    БН
// GENERATED/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011022036600254
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST bop.lst:288 N_GEN 0337 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST bop.lst:289 N_GEN 0338 КОМАНДА 00 015 0104  ИЛИ   Е47
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000000150104
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST bop.lst:290 N_GEN 0339 КОМАНДА 00 012 0145  НТЖ   Е14
// GENERATED/FROM-LST bop.lst:291 N_GEN 0340 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012014570000000
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST bop.lst:292 N_GEN 0341 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST bop.lst:293 N_GEN 0342 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600360105
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST bop.lst:294 N_GEN 0343 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST bop.lst:295 N_GEN 0344 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300130162
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST bop.lst:296 N_GEN 0345 КОМАНДА 07 000 0367 10367  ЗП    ЧИ
// GENERATED/FROM-LST bop.lst:297 N_GEN 0346 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400036700420016
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST bop.lst:298 N_GEN 0347 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST bop.lst:299 N_GEN 0348 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051500400014
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST bop.lst:300 N_GEN 0349 КОМАНДА 07 010 0367 10367  СЧ    ЧИ
// GENERATED/FROM-LST bop.lst:301 N_GEN 0350 КОМАНДА 00 012 0000  НТЖ   ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 20000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410036700120221
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST bop.lst:302 N_GEN 0351 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST bop.lst:303 N_GEN 0352 КОМАНДА 07 26 00306 10306 ПО ЭТА
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116336600306
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST bop.lst:304 N_GEN 0353 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST bop.lst:305 N_GEN 0354 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001500150103
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST bop.lst:306 N_GEN 0355 КОМАНДА 00 017 0000  УМН   П3
// GENERATED/FROM-LST bop.lst:307 N_GEN 0356 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 70000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0017051300310100
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST bop.lst:308 N_GEN 0357 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST bop.lst:309 N_GEN 0358 КОМАНДА 07 010 0367 10367  СЧ    ЧИ
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001734100367
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST bop.lst:310 N_GEN 0359 КОМАНДА 00 036 0023  СДА   64-45
// GENERATED/FROM-LST bop.lst:311 N_GEN 0360 КОМАНДА 17 036 0100  СДА   64(М17)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036002374360100
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST bop.lst:312 N_GEN 0361 КОМАНДА 03 015 0114  ИЛИ   Е39(М3)
// GENERATED/FROM-LST bop.lst:313 N_GEN 0362 КОМАНДА 03 000 0114  ЗП    Е39(М3)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415011414000114
    emit_word(W_0171, f);
    // === SECTION: БН ===
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST bop.lst:314 N_GEN 0363 КОМАНДА 14 25 00030 БН СЛИА 24(М14)
// GENERATED/FROM-LST bop.lst:315 N_GEN 0364 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250003000420014
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST bop.lst:316 N_GEN 0365 КОМАНДА 11 026 0000 СД КТОМЛ-1(М11)
// GENERATED/FROM-LST bop.lst:317 N_GEN 0366 КОМАНДА 12 22 00000  МОДА  (М12)
// GENERATED/N2 L: +ДИСКИ/КТОМЛ=073457 -literal 00001 +extra 60000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4526345652200000
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST bop.lst:318 N_GEN 0367 КОМАНДА 03 015 0000 ИЛИ ОБЩТОМ(М3)
// GENERATED/FROM-LST bop.lst:319 N_GEN 0368 КОМАНДА 12 22 00000  МОДА  (М12)
// GENERATED/N2 L: +ДИСП70/ОБЩТОМ=000071 +extra 50000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1415007152200000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST bop.lst:320 N_GEN 0369 КОМАНДА 03 000 0000 ЗП ОБЩТОМ(М3)
// ПРИЗ.ЗП,НУ ФИЗ.
// GENERATED/FROM-LST bop.lst:321 N_GEN 0370 КОМАНДА 07 010 0046 10046 СЧ РЯ4
// GENERATED/N2 L: +ДИСП70/ОБЩТОМ=000071 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400007134100046
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST bop.lst:322 N_GEN 0371 КОМАНДА 07 27 00275 10275 ПЕ ЗАНСОТ
// GENERATED/FROM-LST bop.lst:323 N_GEN 0372 КОМАНДА 01 010 0103  СЧ    Е48(М1)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670027504100103
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST bop.lst:324 N_GEN 0373 КОМАНДА 00 012 0000  НТЖ   ЕЗАР
// GENERATED/FROM-LST bop.lst:325 N_GEN 0374 КОМАНДА 07 26 00266 10266 ПО АРХИВ
// GENERATED/N2 L: +СОСТАВ/ЕЗАР=000142 +extra 20000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014236600266
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST bop.lst:326 N_GEN 0375 КОМАНДА 02 010 0000 СЧ ШКАНУ(М2)
// GENERATED/FROM-LST bop.lst:327 N_GEN 0376 КОМАНДА 04 011 0053 И Е48-’30’(М4)
// GENERATED/N2 L: +В3В4/ШКАНУ=000033 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010003320110053
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST bop.lst:328 N_GEN 0377 КОМАНДА 07 27 00266 10266 ПЕ АРХИВ
// GENERATED/FROM-LST bop.lst:329 N_GEN 0378 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670026670100000
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST bop.lst:330 N_GEN 0379 КОМАНДА 00 011 0000  И     ЕАР
// GENERATED/FROM-LST bop.lst:331 N_GEN 0380 КОМАНДА 07 26 00267 10267 ПО НЕАРХБ
// GENERATED/N2 L: +ДИСП70/ЕАР=000141 +extra 10000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011014136600267
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST bop.lst:332 N_GEN 0381 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST bop.lst:333 N_GEN 0382 КОМАНДА 07 000 0033 10033 ЗП СЧОНМЛ
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016234000033
    emit_word(W_0181, f);
    // === SECTION: АРХИВ ===
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST bop.lst:334 N_GEN 0383 КОМАНДА 16 24 0000 АРХИВ УИА
// ВСЕЕД(М16)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240016302200000
    emit_word(W_0182, f);
    // === SECTION: НЕАРХБ ===
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST bop.lst:336 N_GEN 0384 КОМАНДА 00 042 0012 НЕАРХБ СЧИ М12
// GENERATED/FROM-LST bop.lst:337 N_GEN 0385 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001200360077
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST bop.lst:338 N_GEN 0386 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST bop.lst:341 N_GEN 0387 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012016300400004
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST bop.lst:342 N_GEN 0388 КОМАНДА 00 010 0000  СЧ    ЕЗ
// GENERATED/FROM-LST bop.lst:343 N_GEN 0389 КОМАНДА 00 015 0000  ИЛИ   ЕЧ
// GENERATED/N2 L: +ДИСП70/ЕЗ=000142 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЕЧ=000143 +extra 50000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014200150143
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST bop.lst:344 N_GEN 0390 КОМАНДА 16 011 0000  И     (М16)
// GENERATED/FROM-LST bop.lst:345 N_GEN 0391 КОМАНДА 04+03600001 СДА
// 64-СДВПР+1(М4)
// GENERATED/N2 R: +literal 00100 -ДИСП70/СДВПР=000005 +extra 60000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7011000020360074
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST bop.lst:346 N_GEN 0392 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST bop.lst:347 N_GEN 0393 КОМАНДА 11 015 0033  ИЛИ   27(М11)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620000044150033
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST bop.lst:348 N_GEN 0394 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST bop.lst:349 N_GEN 0395 КОМАНДА 11 000 0033  ЗП    27(М11)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620000044000033
    emit_word(W_0188, f);
    // === SECTION: ЗАНСОТ ===
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST bop.lst:350 N_GEN 0396 КОМАНДА 00 042 0015 ЗАНСОТ СЧИ М15
// GENERATED/FROM-LST bop.lst:351 N_GEN 0397 КОМАНДА 06 036 0064 СДА 64-12(М6)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001530360064
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST bop.lst:352 N_GEN 0398 КОМАНДА 05 015 0000 ИЛИ
// ШЗНМБ-12(М5)
// GENERATED/FROM-LST bop.lst:353 N_GEN 0399 КОМАНДА 05 000 0000 ЗП ШЗНМБ-12(М5)
// ССЫЛКА НА ОБЩТОМ
// GENERATED/N2 L: +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 50000
// GENERATED/N2 R: +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2415003524000035
    emit_word(W_0190, f);
    // === SECTION: ММ ===
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST bop.lst:354 N_GEN 0400 КОМАНДА 00 042 0011 ММ СЧИ М11
// GENERATED/FROM-LST bop.lst:355 N_GEN 0401 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 20000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001100120513
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST bop.lst:356 N_GEN 0402 КОМАНДА 07 27 00155 10155 ПЕ БОП11
// ЦИКЛ НА 3 БОБИНЫ
// GENERATED/FROM-LST bop.lst:357 N_GEN 0403 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670015546400000
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST bop.lst:358 N_GEN 0404 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/FROM-LST bop.lst:359 N_GEN 0405 КОМАНДА 07 30 00155 10155 ПБ БОП11
// НА СЛ.СЛОВО
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000137000155
    emit_word(W_0193, f);
    // === SECTION: БОП12Б ===
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST bop.lst:361 N_GEN 0407 КОМАНДА 16 25 00001 БОП12Б СЛИА
// 1(М16)
// GENERATED/FROM-LST bop.lst:362 N_GEN 0408 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000100420016
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST bop.lst:363 N_GEN 0409 КОМАНДА 07 012 0367 10367  НТЖ   ЧИ
// GENERATED/FROM-LST bop.lst:364 N_GEN 0410 КОМАНДА 07 27 00214 10214 ПЕ БОП12
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3412036736700214
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST bop.lst:365 N_GEN 0411 КОМАНДА 07 30 00277 10277  ПБ    ММ
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700027702200000
    emit_word(W_0196, f);
    // === SECTION: БН1 ===
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST bop.lst:367 N_GEN 0412 КОМАНДА 14 25 77710 БН1 СЛИА
// -56(М14)
// GENERATED/FROM-LST bop.lst:368 N_GEN 0413 КОМАНДА 07 30 00254 10254  ПБ    БН
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6257771037000254
    emit_word(W_0197, f);
    // === SECTION: ЭТА ===
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST bop.lst:369 N_GEN 0414 КОМАНДА 14 010 0000 ЭТА СЧ
// ТЗНМЛ(М14)
// GENERATED/FROM-LST bop.lst:370 N_GEN 0415 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6010062300150103
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST bop.lst:371 N_GEN 0416 КОМАНДА 14 000 0000 ЗП ТЗНМЛ(М14)
// GENERATED/FROM-LST bop.lst:372 N_GEN 0417 КОМАНДА 07 30 00254 10254  ПБ    БН
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6000062337000254
    emit_word(W_0199, f);
    // === SECTION: СЕГМЕН ===
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST bop.lst:373 N_GEN 0418 КОМАНДА 04 010 0073 СЕГМЕН СЧ
// Е32-’30’(М4)
// GENERATED/FROM-LST bop.lst:374 N_GEN 0419 КОМАНДА 03 015 0000  ИЛИ   МДР(М3)
// GENERATED/N2 R: +ДИСП70/МДР=000101 +extra 50000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010007314150101
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST bop.lst:375 N_GEN 0420 КОМАНДА 03 000 0000  ЗП    МДР(М3)
// GENERATED/FROM-LST bop.lst:376 N_GEN 0421 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/N2 L: +ДИСП70/МДР=000101 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400010100420012
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST bop.lst:377 N_GEN 0422 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST bop.lst:378 N_GEN 0423 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007600400015
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST bop.lst:379 N_GEN 0424 КОМАНДА 11 045 0015  СЛИ   М15(М11)
// GENERATED/FROM-LST bop.lst:380 N_GEN 0425 КОМАНДА 07 30 00275 10275 ПБ ЗАНСОТ
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4445001537000275
    emit_word(W_0203, f);
    // === SECTION: БОП14 ===
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST bop.lst:381 N_GEN 0426 КОМАНДА 07 22 00155 10155 БОП14
// МОДА БОП11
// GENERATED/FROM-LST bop.lst:382 N_GEN 0427 КОМАНДА 10 37 00000  ЦИКЛ  (М10)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620015543700000
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST bop.lst:383 N_GEN 0428 КОМАНДА 07 010 0030 10030 СЧ D10030
// GENERATED/FROM-LST bop.lst:384 N_GEN 0429 КОМАНДА 07 26 00322 10322 ПО БОПВОС
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410003036600322
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST bop.lst:385 N_GEN 0430 КОМАНДА 07 010 0030 10030 СЧ D10030
// GENERATED/FROM-LST bop.lst:386 N_GEN 0431 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410003073105224
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST bop.lst:387 N_GEN 0432 КОМАНДА 07 010 0030 10030 СЧ D10030
// GENERATED/FROM-LST bop.lst:388 N_GEN 0433 КОМАНДА 15 31  0000  ПВ    DЕQ(М15)
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410003067175150
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST bop.lst:389 N_GEN 0434 КОМАНДА 07 010 0030 10030 СЧ D10030
// GENERATED/FROM-LST bop.lst:390 N_GEN 0435 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410003067104516
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST bop.lst:391 N_GEN 0436 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST bop.lst:392 N_GEN 0437 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300100000
    emit_word(W_0209, f);
    // === SECTION: БОПВОС ===
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST bop.lst:393 N_GEN 0438 КОМАНДА 07 000 0030 10030 БОПВОС ЗП
// D10030
// GENERATED/FROM-LST bop.lst:394 N_GEN 0439 КОМАНДА 02 010 0021  СЧ    17(М2)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400003010100021
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST bop.lst:395 N_GEN 0440 КОМАНДА 03 015 0000 ИЛИ УКАЗД(М3)
// GENERATED/FROM-LST bop.lst:396 N_GEN 0441 КОМАНДА 03 000 0000 ЗП УКАЗД(М3)
// GENERATED/N2 L: +СОСТАВ/УКАЗД=000050 +extra 50000
// GENERATED/N2 R: +СОСТАВ/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1415005014000050
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST bop.lst:397 N_GEN 0442 КОМАНДА 07 010 0046 10046 СЧ РЯ4
// GENERATED/FROM-LST bop.lst:398 N_GEN 0443 КОМАНДА 07 27 00332 10332 ПЕ G10332
// БОПВОС
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004636700332
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST bop.lst:399 N_GEN 0444 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST bop.lst:400 N_GEN 0445 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016267104516
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST bop.lst:401 N_GEN 0446 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST bop.lst:402 N_GEN 0447 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000400005
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST bop.lst:403 N_GEN 0448 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST bop.lst:406 N_GEN 0449 КОМАНДА 00 015 0000  ИЛИ   НОММБ1
// GENERATED/N2 R: +ДИСП70/НОММБ1=000604 +extra 50000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007600150604
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST bop.lst:407 N_GEN 0450 КОМАНДА 07 015 0034 10034 ИЛИ БУФ2
// GENERATED/FROM-LST bop.lst:408 N_GEN 0451 КОМАНДА 05 044 0016  УИИ   М16(М5)
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415003424440016
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST bop.lst:409 N_GEN 0452 КОМАНДА 16 25 0000 СЛИА
// ВБОП1-БП(М16)
// GENERATED/FROM-LST bop.lst:410 N_GEN 0453 КОМАНДА 00 30  0000  ПБ    ФИЗОБМ
// GENERATED/N2 L: +БОП1/ВБОП1=010117 -БОП1/БОП1=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7250011703005176
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST bop.lst:412 N_GEN 0455 КОМАНДА 02 010 0000 СЧ УПРМ0(М2)
// GENERATED/FROM-LST bop.lst:413 N_GEN 0456 КОМАНДА 07 000 0042 10042  ЗП    РЯ
// GENERATED/N2 L: +В3В4/УПРМ0=000036 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010003634000042
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST bop.lst:414 N_GEN 0457 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST bop.lst:415 N_GEN 0458 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000200360076
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST bop.lst:416 N_GEN 0459 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST bop.lst:417 N_GEN 0460 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015014067104516
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST bop.lst:418 N_GEN 0461 КОМАНДА 01 25 00001  СЛИА  1(М1)
// GENERATED/FROM-LST bop.lst:419 N_GEN 0462 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0650000100420001
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST bop.lst:420 N_GEN 0463 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST bop.lst:421 N_GEN 0464 КОМАНДА 00 015 0000  ИЛИ   ЛИСТУП
// GENERATED/N2 R: +ДИСП70/ЛИСТУП=000530 +extra 50000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007200150530
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST bop.lst:423 N_GEN 0465 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST bop.lst:424 N_GEN 0466 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST bop.lst:425 N_GEN 0467 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000400002
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST bop.lst:426 N_GEN 0468 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST bop.lst:427 N_GEN 0469 КОМАНДА 07 015 0032 10032 ИЛИ КУСДП
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007634150032
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST bop.lst:428 N_GEN 0470 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST bop.lst:429 N_GEN 0471 КОМАНДА 07 000 0376 10376  ЗП    R
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013060634000376
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST bop.lst:431 N_GEN 0472 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST bop.lst:432 N_GEN 0473 КОМАНДА 07 010 0366 10366  СЧ    РБ
// GENERATED/FROM-LST bop.lst:433 N_GEN 0474 КОМАНДА 02 000 0000 ЗП
// NСКВ-ДНЕПР(М2)
// GENERATED/N2 R: +ДНЕПР/NСКВ=010032 -ДНЕПР/ДНЕПР=010000 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410036610000032
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST bop.lst:434 N_GEN 0475 КОМАНДА 07 010 0042 10042  СЧ    РЯ
// GENERATED/FROM-LST bop.lst:435 N_GEN 0476 КОМАНДА 02 000 0000 ЗП
// NЭВМУП-ДНЕПР(М2)
// GENERATED/N2 R: +ДНЕПР/NЭВМУП=010033 -ДНЕПР/ДНЕПР=010000 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004210000033
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST bop.lst:436 N_GEN 0477 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST bop.lst:437 N_GEN 0478 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000100360026
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST bop.lst:438 N_GEN 0479 КОМАНДА 07 015 0376 10376  ИЛИ   R
// GENERATED/FROM-LST bop.lst:439 N_GEN 0480 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415037667104516
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST bop.lst:440 N_GEN 0481 КОМАНДА 00 010 0000  СЧ    ШКВОС
// GENERATED/FROM-LST bop.lst:441 N_GEN 0482 КОМАНДА 07 015 0046 10046 ИЛИ РЯ4
// GENERATED/N2 L: +ДИСП70/ШКВОС=003443 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010344334150046
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST bop.lst:442 N_GEN 0483 КОМАНДА 00 000 0000  ЗП    ШКВОС
// GENERATED/FROM-LST bop.lst:443 N_GEN 0484 КОМАНДА 00 010 0000  СЧ    РАБЕ16
// GENERATED/N2 L: +ДИСП70/ШКВОС=003443 +extra 00000
// GENERATED/N2 R: +ДИСП70/РАБЕ16=003444 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000344300103444
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST bop.lst:444 N_GEN 0485 КОМАНДА 07 27 00356 10356 ПЕ БОП22
// GENERATED/FROM-LST bop.lst:445 N_GEN 0486 КОМАНДА 00 010 0160  СЧ    Е3
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670035600100160
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST bop.lst:446 N_GEN 0487 КОМАНДА 00 000 0000  ЗП    ЭТУПР
// GENERATED/FROM-LST bop.lst:447 N_GEN 0488 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/N2 L: +ДИСП70/ЭТУПР=003320 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000332000102077
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST bop.lst:448 N_GEN 0489 КОМАНДА 00 015 0143  ИЛИ   Е16
// GENERATED/FROM-LST bop.lst:449 N_GEN 0490 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015014300002077
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST bop.lst:450 N_GEN 0491 КОМАНДА 00 000 0000  ЗП    РАБЕ16
// GENERATED/FROM-LST bop.lst:451 N_GEN 0492 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ДИСП70/РАБЕ16=003444 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000344402400003
    emit_word(W_0237, f);
    // === SECTION: БОП22 ===
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST bop.lst:452 N_GEN 0493 КОМАНДА 00 010 0000 БОП22 СЧ ШКОР
// GENERATED/FROM-LST bop.lst:453 N_GEN 0494 КОМАНДА 07 27 00050 10050 ПЕ БОП1
// ЕСТЬ ЗАДАЧИ ДЛЯ ВКЛЮЧ.В СЧЕТ
// GENERATED/N2 L: +КИТ/ШКОР=072326 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110232636700050
    emit_word(W_0238, f);
    // === SECTION: БОП18Б ===
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST bop.lst:454 N_GEN 0495 КОМАНДА 00 010 0117 БОП18Б СЧ Е36
// GENERATED/FROM-LST bop.lst:455 N_GEN 0496 КОМАНДА 00 30 0000 ПБ БЛИСКН НА
// ИСКЛЮЧ.БОП ИЗ РАБОТЫ
// GENERATED/N2 R: +ДИСП70/БЛИСКН=004510 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011703004510
    emit_word(W_0239, f);
    // === SECTION: ЧТЗОН2 ===
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST bop.lst:456 N_GEN 0497 КОМАНДА 00 042 0013 ЧТЗОН2 СЧИ М13
// GENERATED/FROM-LST bop.lst:457 N_GEN 0498 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001300360050
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST bop.lst:458 N_GEN 0499 КОМАНДА 00 013 0000  СЛЦ   НОММЛ2
// GENERATED/FROM-LST bop.lst:459 N_GEN 0500 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/N2 L: +ДИСП70/НОММЛ2=000607 +extra 30000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013060700150141
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST bop.lst:460 N_GEN 0501 КОМАНДА 07 000 0042 10042  ЗП    РЯ
// GENERATED/FROM-LST bop.lst:461 N_GEN 0502 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004200420002
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST bop.lst:462 N_GEN 0503 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST bop.lst:463 N_GEN 0504 КОМАНДА 07 015 0042 10042  ИЛИ   РЯ
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007634150042
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST bop.lst:464 N_GEN 0505 КОМАНДА 07 000 0043 10043 ЗП РЯ1
// КУС ЧТ.ЗОНЫ С МЛ
// GENERATED/FROM-LST bop.lst:465 N_GEN 0506 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004373105176
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST bop.lst:466 N_GEN 0507 КОМАНДА 02 044 0015  УИИ   М15(М2)
// GENERATED/FROM-LST bop.lst:467 N_GEN 0508 КОМАНДА 14 30 00000 ПБ (М14) *С
// ВЫХОД ПОСЛЕ ЧТ.ИНФОРМ.С МД
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1044001563000000
    emit_word(W_0245, f);
    // === SECTION: РБ ===
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST bop.lst:468 N_GEN 0509 КОМАНДА 0000000000 000000 РБ КОНД
// В’0’
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0246, f);
    // === SECTION: ЧИ ===
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST bop.lst:471 N_GEN 0510 КОМАНДА 0000000000 000000 ЧИ КОНД
// В’0’
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0247, f);
    // === SECTION: БУФТРВ ===
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0251, f);
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0253, f);
    // === SECTION: R ===
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST: no bop.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0254, f);
    fclose(f);
    return 0;
}
