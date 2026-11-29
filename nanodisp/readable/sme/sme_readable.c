// sme_readable.c - editable C source for СМЕ (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/sme.lst
// SHA256 LST : 9e4183b241268d160fa52dc836fa9b400735ef2d047de4ca064febe4be898389
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/sme.be
// SHA256 BE  : 6e1ad2bb86d7778c652a1b05cb96e9180192ae6b03041c2a9dfb4b041791e8e8
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/sme.be.tab
// SHA256 TAB : 78245e721509c17054ac59a48bc3c36b059900e7e4a50e063769feff1b366139
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/sme.from_nano.bin
// SHA256 REF : f635c72a4a66d1f154f9e76179fbbdd2385f63eaafc88854e9051505658968b7
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real sme.be lines are tagged
// COMMENT-SOURCE sme.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00400 (256 words, 1536 bytes), base 010000(8), src 'sme'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: sme.lst / sme.be; owner/address from sme.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/switch-port/sme.readable.c.bin";
static const char *SYM_IZAKHV = "ИЗАХВ"; // owner СОСТАВ; sme.be ВНЕШ
static const char *SYM_U = "У"; // owner АВМД; sme.be ВНЕШ
static const char *SYM_UKAZD = "УКАЗД"; // owner ДИСП70; sme.be ВНЕШ
static const char *SYM_OBSCHTOM = "ОБЩТОМ"; // owner ДИСП70; sme.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; sme.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; sme.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; sme.be ВНЕШ
static const char *SYM_NAPRMG = "НАПРМГ"; // owner ДИСП70; sme.be ВНЕШ
static const char *SYM_RMD = "РМД"; // owner ДИСП70; sme.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; sme.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner ДИСП70; sme.be ВНЕШ
static const char *SYM_E6P4 = "Е6П4"; // owner ДИСП70; sme.be ВНЕШ
static const char *SYM_TZNMD = "ТЗНМД"; // owner ДИСП70; sme.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; sme.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; sme.be ВНЕШ
static const char *SYM_OCHKUSD = "ОЧКУСД"; // owner ДИСП70; sme.be ВНЕШ
static const char *SYM_NFIZ = "НФИЗ"; // owner ДИСП70; sme.be ВНЕШ
static const char *SYM_NETNAP = "НЕТНАП"; // owner ДИСП70; sme.be ВНЕШ
static const char *SYM_NV2 = "НВ2"; // owner АВМД; sme.be ВНЕШ
static const char *SYM_VKL = "ВКЛ"; // owner АВМД; sme.be ВНЕШ
static const char *SYM_PEREST = "ПЕРЕСТ"; // owner АВМД; sme.be ВНЕШ
static const char *SYM_NOV1 = "НОВ1"; // owner АВМД; sme.be ВНЕШ
static const char *SYM_ETOT = "ЭТОТ"; // owner АВМД; sme.be ВНЕШ
static const char *SYM_NMD = "НМД"; // owner АВМД; sme.be ВНЕШ
static const char *SYM_DR = "ДР"; // owner АВМД; sme.be ВНЕШ
static const char *SYM_R = "Р"; // owner АВМД; sme.be ВНЕШ
static const char *SYM_NTZNMD = "НТЗНМД"; // owner АВМД; sme.be ВНЕШ
static const char *SYM_R22 = "Р22"; // owner АВМД; sme.be ВНЕШ
static const char *SYM_R33 = "Р33"; // owner АВМД; sme.be ВНЕШ
static const char *SYM_R44 = "Р44"; // owner АВМД; sme.be ВНЕШ
static const char *SYM_R55 = "Р55"; // owner АВМД; sme.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; sme.be ВНЕШ
static const char *SYM_OZHOSV = "ОЖОСВ"; // owner КИТ; sme.be ВНЕШ
static const char *SYM_SHOCHNMD = "ШОЧНМД"; // owner КИТ; sme.be ВНЕШ
static const char *SYM_SHOCHL = "ШОЧЛ"; // owner КИТ; sme.be ВНЕШ
static const char *SYM_SHOCHMD = "ШОЧМД"; // owner КИТ; sme.be ВНЕШ
static const char *SYM_E26P21 = "Е26П21"; // owner КИТ; sme.be ВНЕШ
static const char *SYM_ZANMD = "ЗАНМД"; // owner ДИСКИ; sme.be ВНЕШ
static const char *SYM_ENQMDS = "ЕNQМДС"; // owner ДИСКИ; sme.be ВНЕШ
static const char *SYM_SHZMD = "ШЗМД"; // owner ДИСКИ; sme.be ВНЕШ
static const char *SYM_ZUS = "ЗУС"; // owner ДИСКИ; sme.be ВНЕШ
static const char *SYM_OSU = "ОСУ"; // owner ДИСКИ; sme.be ВНЕШ
static const char *SYM_KTOM = "КТОМ"; // owner ДИСКИ; sme.be ВНЕШ
static const char *SYM_KTOML = "КТОМЛ"; // owner ДИСКИ; sme.be ВНЕШ
static const char *SYM_BUDAV = "БУДАВ"; // owner ДИСКИ; sme.be ВНЕШ
static const char *SYM_NZ = "НЗ"; // owner ДИСКИ; sme.be ВНЕШ
static const char *SYM_KOPZ = "КОПЗ"; // owner ДИСКИ; sme.be ВНЕШ
static const char *SYM_OSCHK = "ОСЧК"; // owner ДИСКИ; sme.be ВНЕШ
static const char *TEXT_00 = "( F . 9 _ _";
// N_GEN 0024 sme.lst:35 OBJECT 0444001602200000 [LST-PROVED]
static const char *TEXT_01 = "Й _ _ F Б^ ⊃^";
// N_GEN 0029 sme.lst:41 OBJECT 1220000020120722 [LST-TESTED]
static const char *TEXT_02 = "⊃^ F 1 (^ ∨ ,";
// N_GEN 0057 sme.lst:69 OBJECT 6444000144450015 [LST-PROVED]
static const char *TEXT_03 = "Т ∨ 1 + 4 3";
// N_GEN 0059 sme.lst:71 OBJECT 1445000102402003 [LST-PROVED]
static const char *TEXT_04 = "∨^ _ 1 0^ 0^ ¬";
// N_GEN 0065 sme.lst:77 OBJECT 6400000140100123 [LST-PROVED]
static const char *TEXT_05 = "⏨ А^ 1 ⏨ _ 1";
// N_GEN 0071 sme.lst:85 OBJECT 0412000104000001 [LST-PROVED]
static const char *TEXT_06 = "∨^ _ 1 9 _ _";
// N_GEN 0075 sme.lst:89 OBJECT 6400000102200000 [LST-PROVED]
static const char *TEXT_07 = "В F 1 ⊃^ ∨ 1";
// N_GEN 0096 sme.lst:111 OBJECT 1044000164450001 [LST-PROVED]
static const char *TEXT_08 = "В^ F 1 2^ ∨ 1";
// N_GEN 0104 sme.lst:119 OBJECT 5044000140450001 [LST-PROVED]
static const char *TEXT_09 = "В ∨ 4 _ 0^ _";
// N_GEN 0112 sme.lst:127 OBJECT 1045000400100000 [LST-PROVED]
static const char *TEXT_10 = "×^ 7 Х ×^ 7^ 9";
// N_GEN 0114 sme.lst:129 OBJECT 4500346545103411 [LST-TESTED]
static const char *TEXT_11 = "∨^ ⏨^ ¬ ×^ З^ 9";
// N_GEN 0116 sme.lst:131 OBJECT 6411012345123411 [LST-TESTED]
static const char *TEXT_12 = "⩽^ 0^ _ К _ _";
// N_GEN 0120 sme.lst:135 OBJECT 6350000012400000 [LST-PROVED]
static const char *TEXT_13 = "F 1^ ⊃^ _ ⏨^ L";
// N_GEN 0124 sme.lst:139 OBJECT 2010072200110104 [LST-TESTED]
static const char *TEXT_14 = "В^ F 2 2^ ∨ 2";
// N_GEN 0152 sme.lst:171 OBJECT 5044000240450002 [LST-PROVED]
static const char *TEXT_15 = "‘ 0^ : 2 А 1";
// N_GEN 0180 sme.lst:199 OBJECT 0650003700420001 [LST-TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: sme.lst КОМАНДА/N ГЕН; sme.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 256 // ДЛИНА ПРОГ=00400
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000031_IZAKHV = 25;
// 0000031(8) ИЗАХВ owner СОСТАВ; sme.be ВНЕШ
static const int A_000037_U = 31; // 0000037(8) У owner АВМД; sme.be ВНЕШ
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner ДИСП70; sme.be ВНЕШ
static const int A_000071_OBSCHTOM = 57;
// 0000071(8) ОБЩТОМ owner ДИСП70; sme.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; sme.be ВНЕШ
static const int A_000172_P77 = 122; // 0000172(8) П77 owner ДИСП70; sme.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; sme.be ВНЕШ
static const int A_000234_NAPRMG = 156;
// 0000234(8) НАПРМГ owner ДИСП70; sme.be ВНЕШ
static const int A_000332_RMD = 218; // 0000332(8) РМД owner ДИСП70; sme.be ВНЕШ
static const int A_000515_P37 = 333; // 0000515(8) П37 owner ДИСП70; sme.be ВНЕШ
static const int A_000521_E48P43 = 337;
// 0000521(8) Е48П43 owner ДИСП70; sme.be ВНЕШ
static const int A_000532_E6P4 = 346;
// 0000532(8) Е6П4 owner ДИСП70; sme.be ВНЕШ
static const int A_000663_TZNMD = 435;
// 0000663(8) ТЗНМД owner ДИСП70; sme.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; sme.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; sme.be ВНЕШ
static const int A_003031_OCHKUSD = 1561;
// 0003031(8) ОЧКУСД owner ДИСП70; sme.be ВНЕШ
static const int A_005170_NFIZ = 2680;
// 0005170(8) НФИЗ owner ДИСП70; sme.be ВНЕШ
static const int A_005171_NETNAP = 2681;
// 0005171(8) НЕТНАП owner ДИСП70; sme.be ВНЕШ
static const int A_020351_NV2 = 8425; // 0020351(8) НВ2 owner АВМД; sme.be ВНЕШ
static const int A_020377_VKL = 8447; // 0020377(8) ВКЛ owner АВМД; sme.be ВНЕШ
static const int A_020416_PEREST = 8462;
// 0020416(8) ПЕРЕСТ owner АВМД; sme.be ВНЕШ
static const int A_020425_NOV1 = 8469;
// 0020425(8) НОВ1 owner АВМД; sme.be ВНЕШ
static const int A_020450_ETOT = 8488;
// 0020450(8) ЭТОТ owner АВМД; sme.be ВНЕШ
static const int A_020470_NMD = 8504; // 0020470(8) НМД owner АВМД; sme.be ВНЕШ
static const int A_020474_DR = 8508; // 0020474(8) ДР owner АВМД; sme.be ВНЕШ
static const int A_020520_R = 8528; // 0020520(8) Р owner АВМД; sme.be ВНЕШ
static const int A_020522_NTZNMD = 8530;
// 0020522(8) НТЗНМД owner АВМД; sme.be ВНЕШ
static const int A_020622_R22 = 8594; // 0020622(8) Р22 owner АВМД; sme.be ВНЕШ
static const int A_020623_R33 = 8595; // 0020623(8) Р33 owner АВМД; sme.be ВНЕШ
static const int A_020624_R44 = 8596; // 0020624(8) Р44 owner АВМД; sme.be ВНЕШ
static const int A_020625_R55 = 8597; // 0020625(8) Р55 owner АВМД; sme.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; sme.be ВНЕШ
static const int A_072152_OZHOSV = 29802;
// 0072152(8) ОЖОСВ owner КИТ; sme.be ВНЕШ
static const int A_072154_SHOCHNMD = 29804;
// 0072154(8) ШОЧНМД owner КИТ; sme.be ВНЕШ
static const int A_072156_SHOCHL = 29806;
// 0072156(8) ШОЧЛ owner КИТ; sme.be ВНЕШ
static const int A_072166_SHOCHMD = 29814;
// 0072166(8) ШОЧМД owner КИТ; sme.be ВНЕШ
static const int A_072365_E26P21 = 29941;
// 0072365(8) Е26П21 owner КИТ; sme.be ВНЕШ
static const int A_073410_ZANMD = 30472;
// 0073410(8) ЗАНМД owner ДИСКИ; sme.be ВНЕШ
static const int A_073414_ENQMDS = 30476;
// 0073414(8) ЕNQМДС owner ДИСКИ; sme.be ВНЕШ
static const int A_073416_SHZMD = 30478;
// 0073416(8) ШЗМД owner ДИСКИ; sme.be ВНЕШ
static const int A_073420_ZUS = 30480;
// 0073420(8) ЗУС owner ДИСКИ; sme.be ВНЕШ
static const int A_073422_OSU = 30482;
// 0073422(8) ОСУ owner ДИСКИ; sme.be ВНЕШ
static const int A_073454_KTOM = 30508;
// 0073454(8) КТОМ owner ДИСКИ; sme.be ВНЕШ
static const int A_073457_KTOML = 30511;
// 0073457(8) КТОМЛ owner ДИСКИ; sme.be ВНЕШ
static const int A_073464_BUDAV = 30516;
// 0073464(8) БУДАВ owner ДИСКИ; sme.be ВНЕШ
static const int A_073472_NZ = 30522; // 0073472(8) НЗ owner ДИСКИ; sme.be ВНЕШ
static const int A_073513_KOPZ = 30539;
// 0073513(8) КОПЗ owner ДИСКИ; sme.be ВНЕШ
static const int A_073520_OSCHK = 30544;
// 0073520(8) ОСЧК owner ДИСКИ; sme.be ВНЕШ
static const long long W_0000 = 20066322677760;
// N_GEN 0024 sme.lst:35 OBJECT 0444001602200000 [LST-PROVED]
static const long long W_0001 = 53331347234912;
// N_GEN 0026 sme.lst:38 OBJECT 1410045400360140 [LST-PROVED]
static const long long W_0002 = 45079980974546;
// N_GEN 0029 sme.lst:41 OBJECT 1220000020120722 [LST-TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +АВМД/У=000037 +extra 20000
static const long long W_0003 = 621033488639;
// N_GEN 0031 sme.lst:43 OBJECT 0011023036600377 [LST-TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0004 = 133045449293824;
// N_GEN 0035 sme.lst:47 OBJECT 3620041657500000 [LST-TESTED] N2 L:
// +АВМД/ПЕРЕСТ=020416 -АВМД/АВМД=020000 +extra 00000
static const long long W_0005 = 168225286422845;
// N_GEN 0037 sme.lst:49 OBJECT 4620000034100475 [LST-TESTED] N2 R:
// +АВМД/ДР=020474 +literal 00001 +extra 00000
static const long long W_0006 = 70988870680587;
// N_GEN 0039 sme.lst:51 OBJECT 2011014232700013 [LST-TESTED] N2 L: +literal
// 00103 +АВМД/У=000037 +extra 10000
static const long long W_0007 = 72842913415199;
// N_GEN 0041 sme.lst:53 OBJECT 2044001776500037 [LST-TESTED] N2 R:
// +АВМД/У=000037 +extra 00000
static const long long W_0008 = 2336713908851;
// N_GEN 0043 sme.lst:55 OBJECT 0042001700121163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0009 = 2199284383963;
// N_GEN 0045 sme.lst:57 OBJECT 0040001744100333 [LST-TESTED] N2 R:
// +ДИСП70/РМД=000332 +literal 00001 +extra 00000
static const long long W_0010 = 264502666526975;
// N_GEN 0047 sme.lst:59 OBJECT 7411012336600377 [LST-TESTED] N2 R:
// +АВМД/ВКЛ=020377 -АВМД/АВМД=020000 +extra 00000
static const long long W_0011 = 275427626743564;
// N_GEN 0055 sme.lst:67 OBJECT 7647777566473414 [LST-TESTED] N2 R:
// +ДИСКИ/ЕNQМДС=073414 +extra 00000
static const long long W_0012 = 231172346105869;
// N_GEN 0057 sme.lst:69 OBJECT 6444000144450015 [LST-PROVED]
static const long long W_0013 = 55319196206083;
// N_GEN 0059 sme.lst:71 OBJECT 1445000102402003 [LST-PROVED]
static const long long W_0014 = 229248195399794;
// N_GEN 0061 sme.lst:73 OBJECT 6410000120110162 [LST-TESTED] N2 R: +literal
// 00123 +АВМД/У=000037 +extra 10000
static const long long W_0015 = 117648043057153;
// N_GEN 0063 sme.lst:75 OBJECT 3260002164120001 [LST-PROVED]
static const long long W_0016 = 228698443776083;
// N_GEN 0065 sme.lst:77 OBJECT 6400000140100123 [LST-PROVED]
static const long long W_0017 = 123150940536833;
// N_GEN 0067 sme.lst:81 OBJECT 3400052004100001 [LST-TESTED] N2 L:
// +АВМД/Р=020520 -АВМД/АВМД=020000 +extra 00000
static const long long W_0018 = 141357363167254;
// N_GEN 0069 sme.lst:83 OBJECT 4011012332600026 [LST-PROVED]
static const long long W_0019 = 18279398637569;
// N_GEN 0071 sme.lst:85 OBJECT 0412000104000001 [LST-PROVED]
static const long long W_0020 = 229248195416178;
// N_GEN 0073 sme.lst:87 OBJECT 6410000120150162 [LST-TESTED] N2 R: +literal
// 00123 +АВМД/У=000037 +extra 50000
static const long long W_0021 = 228698435944448;
// N_GEN 0075 sme.lst:89 OBJECT 6400000102200000 [LST-PROVED]
static const long long W_0022 = 18141966029136;
// N_GEN 0076 sme.lst:91 OBJECT 0410000134150520 [LST-TESTED] N2 R:
// +АВМД/Р=020520 -АВМД/АВМД=020000 +extra 50000
static const long long W_0023 = 17592209703025;
// N_GEN 0078 sme.lst:93 OBJECT 0400000132200161 [LST-PROVED]
static const long long W_0024 = 174272607322114;
// N_GEN 0080 sme.lst:95 OBJECT 4750000066500002 [LST-PROVED]
static const long long W_0025 = 115448938987520;
// N_GEN 0082 sme.lst:97 OBJECT 3220001477700000 [LST-PROVED]
static const long long W_0026 = 2336502055163;
// N_GEN 0084 sme.lst:99 OBJECT 0042000230000373 [LST-PROVED]
static const long long W_0027 = 72842877763615;
// N_GEN 0094 sme.lst:109 OBJECT 2044001566500037 [LST-TESTED] N2 R:
// +АВМД/У=000037 +extra 00000
static const long long W_0028 = 37658303811585;
// N_GEN 0096 sme.lst:111 OBJECT 1044000164450001 [LST-PROVED]
static const long long W_0029 = 2336486326674;
// N_GEN 0098 sme.lst:113 OBJECT 0042000134000622 [LST-TESTED] N2 R:
// +АВМД/Р22=020622 -АВМД/АВМД=020000 +extra 00000
static const long long W_0030 = 2061960741199;
// N_GEN 0100 sme.lst:115 OBJECT 0036002634000517 [LST-TESTED] N2 R:
// +АВМД/Р=020520 -literal 00001 +extra 00000
static const long long W_0031 = 1170855690645;
// N_GEN 0102 sme.lst:117 OBJECT 0021023434000625 [LST-TESTED] N2 L:
// +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0032 = 178395786924033;
// N_GEN 0104 sme.lst:119 OBJECT 5044000140450001 [LST-PROVED]
static const long long W_0033 = 2336486326675;
// N_GEN 0106 sme.lst:121 OBJECT 0042000134000623 [LST-TESTED] N2 R:
// +АВМД/Р33=020623 -АВМД/АВМД=020000 +extra 00000
static const long long W_0034 = 2061960741200;
// N_GEN 0108 sme.lst:123 OBJECT 0036002634000520 [LST-TESTED] N2 R:
// +АВМД/Р=020520 -АВМД/АВМД=020000 +extra 00000
static const long long W_0035 = 1170855690644;
// N_GEN 0110 sme.lst:125 OBJECT 0021023434000624 [LST-TESTED] N2 L:
// +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0036 = 37727059869696;
// N_GEN 0112 sme.lst:127 OBJECT 1045000400100000 [LST-PROVED]
static const long long W_0037 = 162758684608265;
// N_GEN 0114 sme.lst:129 OBJECT 4500346545103411 [LST-TESTED] N2 L:
// +ДИСКИ/БУДАВ=073464 +literal 00001 +extra 00000
static const long long W_0038 = 229318296119049;
// N_GEN 0116 sme.lst:131 OBJECT 6411012345123411 [LST-TESTED] N2 R:
// +ДИСКИ/ЗАНМД=073410 +literal 00001 +extra 20000
static const long long W_0039 = 162757943558320;
// N_GEN 0118 sme.lst:133 OBJECT 4500341132200260 [LST-TESTED] N2 L:
// +ДИСКИ/ЗАНМД=073410 +literal 00001 +extra 00000
static const long long W_0040 = 227049153888256;
// N_GEN 0120 sme.lst:135 OBJECT 6350000012400000 [LST-PROVED]
static const long long W_0041 = 115449471598592;
// N_GEN 0122 sme.lst:137 OBJECT 3220005457500000 [LST-PROVED]
static const long long W_0042 = 70926318211140;
// N_GEN 0124 sme.lst:139 OBJECT 2010072200110104 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +АВМД/У=000037 +extra 00000
static const long long W_0043 = 117648650731520;
// N_GEN 0126 sme.lst:141 OBJECT 3260006602200000 [LST-PROVED]
static const long long W_0044 = 29136990633984;
// N_GEN 0127 sme.lst:143 OBJECT 0647777376400000 [LST-PROVED]
static const long long W_0045 = 125619436945407;
// N_GEN 0135 sme.lst:153 OBJECT 3444001572477777 [LST-PROVED]
static const long long W_0046 = 594720972864;
// N_GEN 0137 sme.lst:155 OBJECT 0010517010360100 [LST-TESTED] N2 L:
// +ДИСП70/НФИЗ=005170 +extra 00000
static const long long W_0047 = 256186216653136;
// N_GEN 0139 sme.lst:157 OBJECT 7220000034120520 [LST-TESTED] N2 R:
// +АВМД/Р=020520 -АВМД/АВМД=020000 +extra 20000
static const long long W_0048 = 624136224876;
// N_GEN 0141 sme.lst:159 OBJECT 0011052132600154 [LST-TESTED] N2 L:
// +ДИСП70/Е48П43=000521 +extra 10000
static const long long W_0049 = 240793036587054;
// N_GEN 0143 sme.lst:161 OBJECT 6657777732200056 [LST-PROVED]
static const long long W_0050 = 263333035442176;
// N_GEN 0145 sme.lst:163 OBJECT 7370000002200000 [LST-PROVED]
static const long long W_0051 = 47278915747846;
// N_GEN 0146 sme.lst:165 OBJECT 1257777276500006 [LST-PROVED]
static const long long W_0052 = 115449477955584;
// N_GEN 0148 sme.lst:167 OBJECT 3220005507700000 [LST-PROVED]
static const long long W_0053 = 55250701668366;
// N_GEN 0150 sme.lst:169 OBJECT 1444001634450016 [LST-PROVED]
static const long long W_0054 = 178395803701250;
// N_GEN 0152 sme.lst:171 OBJECT 5044000240450002 [LST-PROVED]
static const long long W_0055 = 275427655565324;
// N_GEN 0154 sme.lst:173 OBJECT 7647777744440014 [LST-PROVED]
static const long long W_0056 = 216073016901734;
// N_GEN 0161 sme.lst:180 OBJECT 6110215332600146 [LST-TESTED] N2 L:
// +КИТ/ОЖОСВ=072152 +literal 00001 +extra 00000
static const long long W_0057 = 663462019174;
// N_GEN 0163 sme.lst:182 OBJECT 0011517132600146 [LST-TESTED] N2 L:
// +ДИСП70/НЕТНАП=005171 +extra 10000
static const long long W_0058 = 216073017270677;
// N_GEN 0165 sme.lst:184 OBJECT 6110215334120625 [LST-TESTED] N2 L:
// +КИТ/ОЖОСВ=072152 +literal 00001 +extra 00000
static const long long W_0059 = 621099581531;
// N_GEN 0167 sme.lst:186 OBJECT 0011023432700133 [LST-TESTED] N2 L:
// +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0060 = 123701809947027;
// N_GEN 0169 sme.lst:188 OBJECT 3410062234120623 [LST-TESTED] N2 L:
// +АВМД/Р22=020622 -АВМД/АВМД=020000 +extra 00000
static const long long W_0061 = 624287252578;
// N_GEN 0171 sme.lst:190 OBJECT 0011053232700142 [LST-TESTED] N2 L:
// +ДИСП70/Е6П4=000532 +extra 10000
static const long long W_0062 = 216073009928825;
// N_GEN 0173 sme.lst:192 OBJECT 6110215300115171 [LST-TESTED] N2 L:
// +КИТ/ОЖОСВ=072152 +literal 00001 +extra 00000
static const long long W_0063 = 124045446349931;
// N_GEN 0175 sme.lst:194 OBJECT 3415062461002153 [LST-TESTED] N2 L:
// +АВМД/Р44=020624 -АВМД/АВМД=020000 +extra 50000
static const long long W_0064 = 275427650322433;
// N_GEN 0178 sme.lst:197 OBJECT 7647777720440001 [LST-PROVED]
static const long long W_0065 = 29137578369025;
// N_GEN 0180 sme.lst:199 OBJECT 0650003700420001 [LST-TESTED] N2 L:
// +АВМД/У=000037 +extra 00000
static const long long W_0066 = 2062708506625;
// N_GEN 0182 sme.lst:201 OBJECT 0036010300400001 [LST-PROVED]
static const long long W_0067 = 2336495886403;
// N_GEN 0184 sme.lst:203 OBJECT 0042000200360103 [LST-PROVED]
static const long long W_0068 = 2199229072533;
// N_GEN 0186 sme.lst:205 OBJECT 0040001421102225 [LST-TESTED] N2 R:
// +КИТ/ШОЧМД=072166 +АВМД/У=000037 +extra 00000
static const long long W_0069 = 163640087192725;
// N_GEN 0190 sme.lst:211 OBJECT 4515215521122225 [LST-TESTED] N2 L:
// +КИТ/ШОЧНМД=072154 +literal 00001 +extra 50000
static const long long W_0070 = 162746730841198;
// N_GEN 0192 sme.lst:213 OBJECT 4500215505102156 [LST-TESTED] N2 L:
// +КИТ/ШОЧНМД=072154 +literal 00001 +extra 00000
static const long long W_0071 = 75679828059285;
// N_GEN 0194 sme.lst:215 OBJECT 2115222521122225 [LST-TESTED] N2 L:
// +КИТ/ШОЧМД=072166 +АВМД/У=000037 +extra 50000
static const long long W_0072 = 22009261360237;
// N_GEN 0196 sme.lst:217 OBJECT 0500215615102155 [LST-TESTED] N2 L:
// +КИТ/ШОЧЛ=072156 +extra 00000
static const long long W_0073 = 40494933779574;
// N_GEN 0198 sme.lst:219 OBJECT 1115216611122166 [LST-TESTED] N2 L:
// +КИТ/ШОЧМД=072166 +extra 50000
static const long long W_0074 = 75679826969709;
// N_GEN 0200 sme.lst:221 OBJECT 2115222515002155 [LST-TESTED] N2 L:
// +КИТ/ШОЧМД=072166 +АВМД/У=000037 +extra 50000
static const long long W_0075 = 163296487724150;
// N_GEN 0202 sme.lst:223 OBJECT 4510215511152166 [LST-TESTED] N2 L:
// +КИТ/ШОЧНМД=072154 +literal 00001 +extra 00000
static const long long W_0076 = 162746742375534;
// N_GEN 0204 sme.lst:225 OBJECT 4500215561102156 [LST-TESTED] N2 L:
// +КИТ/ШОЧНМД=072154 +literal 00001 +extra 00000
static const long long W_0077 = 40494933779574;
// N_GEN 0206 sme.lst:227 OBJECT 1115216611122166 [LST-TESTED] N2 L:
// +КИТ/ШОЧМД=072166 +extra 50000
static const long long W_0078 = 75679836406894;
// N_GEN 0208 sme.lst:229 OBJECT 2115222561002156 [LST-TESTED] N2 L:
// +КИТ/ШОЧМД=072166 +АВМД/У=000037 +extra 50000
static const long long W_0079 = 22559016146038;
// N_GEN 0210 sme.lst:231 OBJECT 0510215611152166 [LST-TESTED] N2 L:
// +КИТ/ШОЧЛ=072156 +extra 00000
static const long long W_0080 = 22009271156736;
// N_GEN 0212 sme.lst:233 OBJECT 0500215662400000 [LST-TESTED] N2 L:
// +КИТ/ШОЧЛ=072156 +extra 00000
static const long long W_0081 = 75336226766848;
// N_GEN 0214 sme.lst:235 OBJECT 2110222502200000 [LST-TESTED] N2 L:
// +КИТ/ШОЧМД=072166 +АВМД/У=000037 +extra 00000
static const long long W_0082 = 123150946795855;
// N_GEN 0216 sme.lst:238 OBJECT 3400052034000517 [LST-TESTED] N2 L:
// +АВМД/Р=020520 -АВМД/АВМД=020000 +extra 00000
static const long long W_0083 = 123700702281832;
// N_GEN 0223 sme.lst:245 OBJECT 3410052032600150 [LST-TESTED] N2 L:
// +АВМД/Р=020520 -АВМД/АВМД=020000 +extra 00000
static const long long W_0084 = 1305670189057;
// N_GEN 0225 sme.lst:247 OBJECT 0023000000400001 [LST-PROVED]
static const long long W_0085 = 18143056535888;
// N_GEN 0227 sme.lst:249 OBJECT 0410010234120520 [LST-TESTED] N2 R:
// +АВМД/Р=020520 -АВМД/АВМД=020000 +extra 20000
static const long long W_0086 = 123150939752272;
// N_GEN 0229 sme.lst:251 OBJECT 3400052001103520 [LST-TESTED] N2 L:
// +АВМД/Р=020520 -АВМД/АВМД=020000 +extra 00000
static const long long W_0087 = 894881011224;
// N_GEN 0231 sme.lst:253 OBJECT 0015013304113030 [LST-TESTED] N2 R:
// +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 10000
static const long long W_0088 = 663471325184;
// N_GEN 0233 sme.lst:255 OBJECT 0011517176200000 [LST-TESTED] N2 L:
// +ДИСП70/НЕТНАП=005171 +extra 10000
static const long long W_0089 = 124045451331096;
// N_GEN 0235 sme.lst:257 OBJECT 3415062504003030 [LST-TESTED] N2 L:
// +АВМД/Р55=020625 -АВМД/АВМД=020000 +extra 50000
static const long long W_0090 = 118748648898560;
// N_GEN 0237 sme.lst:259 OBJECT 3300012302200000 [LST-PROVED]
static const long long W_0091 = 216073017270676;
// N_GEN 0239 sme.lst:262 OBJECT 6110215334120624 [LST-TESTED] N2 L:
// +КИТ/ОЖОСВ=072152 +literal 00001 +extra 00000
static const long long W_0092 = 621099581542;
// N_GEN 0241 sme.lst:264 OBJECT 0011023432700146 [LST-TESTED] N2 L:
// +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0093 = 123701809947027;
// N_GEN 0243 sme.lst:266 OBJECT 3410062234120623 [LST-TESTED] N2 L:
// +АВМД/Р22=020622 -АВМД/АВМД=020000 +extra 00000
static const long long W_0094 = 624287252578;
// N_GEN 0245 sme.lst:268 OBJECT 0011053232700142 [LST-TESTED] N2 L:
// +ДИСП70/Е6П4=000532 +extra 10000
static const long long W_0095 = 216073009928825;
// N_GEN 0247 sme.lst:270 OBJECT 6110215300115171 [LST-TESTED] N2 L:
// +КИТ/ОЖОСВ=072152 +literal 00001 +extra 00000
static const long long W_0096 = 124045463127147;
// N_GEN 0249 sme.lst:272 OBJECT 3415062561002153 [LST-TESTED] N2 L:
// +АВМД/Р55=020625 -АВМД/АВМД=020000 +extra 50000
static const long long W_0097 = 118748967665664;
// N_GEN 0251 sme.lst:276 OBJECT 3300014602200000 [LST-PROVED]
static const long long W_0098 = 216073009926300;
// N_GEN 0252 sme.lst:278 OBJECT 6110215300110234 [LST-TESTED] N2 L:
// +КИТ/ОЖОСВ=072152 +literal 00001 +extra 00000
static const long long W_0099 = 215523266955067;
// N_GEN 0254 sme.lst:280 OBJECT 6100215361103473 [LST-TESTED] N2 L:
// +КИТ/ОЖОСВ=072152 +literal 00001 +extra 00000
static const long long W_0100 = 117649468327019;
// N_GEN 0256 sme.lst:282 OBJECT 3260014661102153 [LST-TESTED] N2 R:
// +КИТ/ОЖОСВ=072152 +literal 00001 +extra 00000
static const long long W_0101 = 894490117227;
// N_GEN 0258 sme.lst:284 OBJECT 0015010361002153 [LST-TESTED] N2 R:
// +КИТ/ОЖОСВ=072152 +literal 00001 +extra 00000
static const long long W_0102 = 55250667503672;
// N_GEN 0260 sme.lst:286 OBJECT 1444001432200070 [LST-PROVED]
static const long long W_0103 = 280925227974720;
// N_GEN 0262 sme.lst:288 OBJECT 7770000033000100 [LST-PROVED]
static const long long W_0104 = 40151340875858;
// N_GEN 0270 sme.lst:296 OBJECT 1110216632200122 [LST-TESTED] N2 L:
// +КИТ/ШОЧМД=072166 +extra 00000
static const long long W_0105 = 280925225387157;
// N_GEN 0272 sme.lst:298 OBJECT 7770000021102225 [LST-TESTED] N2 R:
// +КИТ/ШОЧМД=072166 +АВМД/У=000037 +extra 00000
static const long long W_0106 = 39601585553743;
// N_GEN 0274 sme.lst:300 OBJECT 1100216634100517 [LST-TESTED] N2 L:
// +КИТ/ШОЧМД=072166 +extra 00000
static const long long W_0107 = 74786477441194;
// N_GEN 0276 sme.lst:302 OBJECT 2100222533000252 [LST-TESTED] N2 L:
// +КИТ/ШОЧМД=072166 +АВМД/У=000037 +extra 00000
static const long long W_0108 = 555425587264;
// N_GEN 0284 sme.lst:310 OBJECT 0010052174360100 [LST-TESTED] N2 L:
// +ДИСП70/Е48П43=000521 +extra 00000
static const long long W_0109 = 689124186744;
// N_GEN 0286 sme.lst:312 OBJECT 0012016300115170 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0110 = 44976603472;
// N_GEN 0288 sme.lst:314 OBJECT 0000517064100520 [LST-TESTED] N2 L:
// +ДИСП70/НФИЗ=005170 +extra 00000
static const long long W_0111 = 265945448766072;
// N_GEN 0290 sme.lst:316 OBJECT 7436010000155170 [LST-TESTED] N2 R:
// +ДИСП70/НФИЗ=005170 +extra 50000
static const long long W_0112 = 44970016819;
// N_GEN 0292 sme.lst:318 OBJECT 0000517033000063 [LST-TESTED] N2 L:
// +ДИСП70/НФИЗ=005170 +extra 00000
static const long long W_0113 = 240243348078617;
// N_GEN 0299 sme.lst:325 OBJECT 6650000333000031 [LST-PROVED]
static const long long W_0114 = 115452709601280;
// N_GEN 0308 sme.lst:334 OBJECT 3220035557500000 [LST-PROVED]
static const long long W_0115 = 4978840491835;
// N_GEN 0310 sme.lst:336 OBJECT 0110347201153473 [LST-TESTED] N2 L:
// +ДИСКИ/НЗ=073472 +extra 00000
static const long long W_0116 = 117650047533087;
// N_GEN 0312 sme.lst:338 OBJECT 3260021122500037 [LST-TESTED] N2 R:
// +АВМД/У=000037 +extra 00000
static const long long W_0117 = 2336529355085;
// N_GEN 0314 sme.lst:342 OBJECT 0042000400110515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0118 = 2199092068544;
// N_GEN 0316 sme.lst:344 OBJECT 0040000406400300 [LST-PROVED]
static const long long W_0119 = 57755708723283;
// N_GEN 0318 sme.lst:346 OBJECT 1510351440110123 [LST-TESTED] N2 L:
// +ДИСКИ/КОПЗ=073513 +literal 00001 +extra 00000
static const long long W_0120 = 117649775919238;
// N_GEN 0320 sme.lst:348 OBJECT 3260017106400206 [LST-PROVED]
static const long long W_0121 = 11012356212556;
// N_GEN 0322 sme.lst:350 OBJECT 0240200345103514 [LST-TESTED] N2 R:
// +ДИСКИ/КОПЗ=073513 +literal 00001 +extra 00000
static const long long W_0122 = 70988618989695;
// N_GEN 0324 sme.lst:352 OBJECT 2011012332600177 [LST-PROVED]
static const long long W_0123 = 57754680350477;
// N_GEN 0326 sme.lst:354 OBJECT 1510341715153415 [LST-TESTED] N2 L:
// +ДИСКИ/ШЗМД=073416 +literal 00001 +extra 00000
static const long long W_0124 = 141357363167359;
// N_GEN 0328 sme.lst:356 OBJECT 4011012332600177 [LST-PROVED]
static const long long W_0125 = 57823436931199;
// N_GEN 0330 sme.lst:358 OBJECT 1511342132600177 [LST-TESTED] N2 L:
// +ДИСКИ/ЗУС=073420 +literal 00001 +extra 10000
static const long long W_0126 = 28589551058944;
// N_GEN 0332 sme.lst:360 OBJECT 0640020602200000 [LST-PROVED]
static const long long W_0127 = 108095757125391;
// N_GEN 0333 sme.lst:362 OBJECT 3045000115103417 [LST-TESTED] N2 R:
// +ДИСКИ/ШЗМД=073416 +literal 00001 +extra 00000
static const long long W_0128 = 58098249142355;
// N_GEN 0335 sme.lst:364 OBJECT 1515341540110123 [LST-TESTED] N2 L:
// +ДИСКИ/ЕNQМДС=073414 +literal 00001 +extra 50000
static const long long W_0129 = 29686817396499;
// N_GEN 0337 sme.lst:366 OBJECT 0660000015113423 [LST-TESTED] N2 R:
// +ДИСКИ/ОСУ=073422 +literal 00001 +extra 10000
static const long long W_0130 = 118199722999891;
// N_GEN 0339 sme.lst:368 OBJECT 3270020440100123 [LST-PROVED]
static const long long W_0131 = 58098311235345;
// N_GEN 0341 sme.lst:370 OBJECT 1515342115003421 [LST-TESTED] N2 L:
// +ДИСКИ/ЗУС=073420 +literal 00001 +extra 50000
static const long long W_0132 = 70919902254867;
// N_GEN 0343 sme.lst:372 OBJECT 2010012345153423 [LST-TESTED] N2 R:
// +ДИСКИ/ОСУ=073422 +literal 00001 +extra 50000
static const long long W_0133 = 162758106284032;
// N_GEN 0345 sme.lst:374 OBJECT 4500342307000000 [LST-TESTED] N2 L:
// +ДИСКИ/ОСУ=073422 +literal 00001 +extra 00000
static const long long W_0134 = 57754718867539;
// N_GEN 0352 sme.lst:381 OBJECT 1510342140110123 [LST-TESTED] N2 L:
// +ДИСКИ/ЗУС=073420 +literal 00001 +extra 00000
static const long long W_0135 = 117650046092397;
// N_GEN 0354 sme.lst:383 OBJECT 3260021115102155 [LST-TESTED] N2 R:
// +КИТ/ШОЧНМД=072154 +literal 00001 +extra 00000
static const long long W_0136 = 40288776356973;
// N_GEN 0356 sme.lst:385 OBJECT 1112216615002155 [LST-TESTED] N2 L:
// +КИТ/ШОЧМД=072166 +extra 20000
static const long long W_0137 = 10995168346066;
// N_GEN 0359 sme.lst:388 OBJECT 0240000306477722 [LST-PROVED]
static const long long W_0138 = 18162359861257;
// N_GEN 0368 sme.lst:397 OBJECT 0410230100400011 [LST-TESTED] N2 L:
// +ДИСП70/ТУСП=002223 +literal 00056 +extra 00000
static const long long W_0139 = 4966107353201;
// N_GEN 0370 sme.lst:399 OBJECT 0110210304110161 [LST-TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0140 = 117650481643517;
// N_GEN 0372 sme.lst:401 OBJECT 3260024312477775 [LST-PROVED]
static const long long W_0141 = 11012351361023;
// N_GEN 0374 sme.lst:403 OBJECT 0240200322477777 [LST-PROVED]
static const long long W_0142 = 125619422167040;
// N_GEN 0376 sme.lst:407 OBJECT 3444001502200000 [LST-PROVED]
static const long long W_0143 = 158879849680984;
// N_GEN 0378 sme.lst:410 OBJECT 4410003100110130 [LST-TESTED] N2 L:
// +СОСТАВ/ИЗАХВ=000031 +extra 00000
static const long long W_0144 = 117650287001625;
// N_GEN 0380 sme.lst:412 OBJECT 3260022744100031 [LST-TESTED] N2 R:
// +СОСТАВ/ИЗАХВ=000031 +extra 00000
static const long long W_0145 = 2062998372353;
// N_GEN 0382 sme.lst:414 OBJECT 0036012422200001 [LST-PROVED]
static const long long W_0146 = 123839241556090;
// N_GEN 0384 sme.lst:416 OBJECT 3412062200110172 [LST-TESTED] N2 L:
// +АВМД/Р22=020622 -АВМД/АВМД=020000 +extra 20000
static const long long W_0147 = 118200319214595;
// N_GEN 0386 sme.lst:418 OBJECT 3270025002402003 [LST-PROVED]
static const long long W_0148 = 123701819465772;
// N_GEN 0388 sme.lst:420 OBJECT 3410062300360054 [LST-TESTED] N2 L:
// +АВМД/Р33=020623 -АВМД/АВМД=020000 +extra 00000
static const long long W_0149 = 159017288897781;
// N_GEN 0390 sme.lst:422 OBJECT 4412003101112365 [LST-TESTED] N2 L:
// +СОСТАВ/ИЗАХВ=000031 +extra 20000
static const long long W_0150 = 159017298034713;
// N_GEN 0392 sme.lst:424 OBJECT 4412003144000031 [LST-TESTED] N2 L:
// +СОСТАВ/ИЗАХВ=000031 +extra 20000
static const long long W_0151 = 81913582854152;
// N_GEN 0395 sme.lst:427 OBJECT 2247777600420010 [LST-PROVED]
static const long long W_0152 = 105557378334723;
// N_GEN 0397 sme.lst:429 OBJECT 3000037602400003 [LST-PROVED]
static const long long W_0153 = 275427653468173;
// N_GEN 0400 sme.lst:432 OBJECT 7647777734440015 [LST-PROVED]
static const long long W_0154 = 168225281179708;
// N_GEN 0402 sme.lst:434 OBJECT 4620000010100074 [LST-TESTED] N2 R:
// +ДИСП70/ОБЩТОМ=000071 +literal 00003 +extra 00000
static const long long W_0155 = 76309472018433;
// N_GEN 0404 sme.lst:436 OBJECT 2126345676200001 [LST-TESTED] N2 L:
// +ДИСКИ/КТОМ=073454 +literal 00002 +extra 60000
static const long long W_0156 = 123839241556090;
// N_GEN 0406 sme.lst:438 OBJECT 3412062200110172 [LST-TESTED] N2 L:
// +АВМД/Р22=020622 -АВМД/АВМД=020000 +extra 20000
static const long long W_0157 = 135244896862208;
// N_GEN 0408 sme.lst:440 OBJECT 3660045002200000 [LST-TESTED] N2 L:
// +АВМД/ЭТОТ=020450 -АВМД/АВМД=020000 +extra 00000
static const long long W_0158 = 240793036587162;
// N_GEN 0410 sme.lst:443 OBJECT 6657777732200232 [LST-PROVED]
static const long long W_0159 = 280925221486592;
// N_GEN 0412 sme.lst:445 OBJECT 7770000002200000 [LST-PROVED]
static const long long W_0160 = 115451293040640;
// N_GEN 0413 sme.lst:447 OBJECT 3220023123700000 [LST-PROVED]
static const long long W_0161 = 106107133624328;
// N_GEN 0415 sme.lst:449 OBJECT 3010037600400010 [LST-PROVED]
static const long long W_0162 = 115451257389056;
// N_GEN 0417 sme.lst:451 OBJECT 3220022713700000 [LST-PROVED]
static const long long W_0163 = 10995173490826;
// N_GEN 0420 sme.lst:454 OBJECT 0240000332200212 [LST-PROVED]
static const long long W_0164 = 34634624205077;
// N_GEN 0422 sme.lst:456 OBJECT 0770000036200425 [LST-TESTED] N2 R:
// +АВМД/НОВ1=020425 -АВМД/АВМД=020000 +extra 00000
static const long long W_0165 = 226499401646331;
// N_GEN 0424 sme.lst:458 OBJECT 6340000030100373 [LST-PROVED]
static const long long W_0166 = 2199197352188;
// N_GEN 0426 sme.lst:460 OBJECT 0040001230100374 [LST-PROVED]
static const long long W_0167 = 2199266263273;
// N_GEN 0428 sme.lst:462 OBJECT 0040001637000351 [LST-TESTED] N2 R:
// +АВМД/НВ2=020351 -АВМД/АВМД=020000 +extra 00000
static const long long W_0168 = 240793036587151;
// N_GEN 0431 sme.lst:465 OBJECT 6657777732200217 [LST-PROVED]
static const long long W_0169 = 87411181486231;
// N_GEN 0433 sme.lst:467 OBJECT 2370000033000227 [LST-PROVED]
static const long long W_0170 = 106107120947666;
// N_GEN 0441 sme.lst:477 OBJECT 3010037520110722 [LST-TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +АВМД/У=000037 +extra 10000
static const long long W_0171 = 123150939594763;
// N_GEN 0443 sme.lst:479 OBJECT 3400052000420013 [LST-TESTED] N2 L:
// +АВМД/Р=020520 -АВМД/АВМД=020000 +extra 00000
static const long long W_0172 = 117650669732093;
// N_GEN 0445 sme.lst:481 OBJECT 3260025630100375 [LST-PROVED]
static const long long W_0173 = 35810146058240;
// N_GEN 0447 sme.lst:483 OBJECT 1011066302200000 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 10000
static const long long W_0174 = 70376569733456;
// N_GEN 0448 sme.lst:485 OBJECT 2000072234100520 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +АВМД/У=000037 +extra 00000
static const long long W_0175 = 35191677255794;
// N_GEN 0450 sme.lst:487 OBJECT 1000066333000162 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0176 = 4978840491835;
// N_GEN 0457 sme.lst:494 OBJECT 0110347201153473 [LST-TESTED] N2 L:
// +ДИСКИ/НЗ=073472 +extra 00000
static const long long W_0177 = 117650047533087;
// N_GEN 0459 sme.lst:496 OBJECT 3260021122500037 [LST-PROVED]
static const long long W_0178 = 2336529355085;
// N_GEN 0461 sme.lst:498 OBJECT 0042000400110515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0179 = 2199098327443;
// N_GEN 0463 sme.lst:500 OBJECT 0040000436300623 [LST-TESTED] N2 R:
// +АВМД/Р33=020623 -АВМД/АВМД=020000 +extra 00000
static const long long W_0180 = 46179496329618;
// N_GEN 0465 sme.lst:502 OBJECT 1240000036300622 [LST-TESTED] N2 R:
// +АВМД/Р22=020622 -АВМД/АВМД=020000 +extra 00000
static const long long W_0181 = 123700728860750;
// N_GEN 0467 sme.lst:504 OBJECT 3410052200110116 [LST-TESTED] N2 L:
// +АВМД/НТЗНМД=020522 -АВМД/АВМД=020000 +extra 00000
static const long long W_0182 = 11012353491138;
// N_GEN 0469 sme.lst:506 OBJECT 0240200332600302 [LST-PROVED]
static const long long W_0183 = 133597431365970;
// N_GEN 0471 sme.lst:508 OBJECT 3630062334100522 [LST-TESTED] N2 L:
// +АВМД/Р33=020623 -АВМД/АВМД=020000 +extra 00000
static const long long W_0184 = 619790926020;
// N_GEN 0473 sme.lst:510 OBJECT 0011011632600304 [LST-PROVED]
static const long long W_0185 = 28587319689216;
// N_GEN 0475 sme.lst:512 OBJECT 0640000102200000 [LST-PROVED]
static const long long W_0186 = 133597431365970;
// N_GEN 0476 sme.lst:514 OBJECT 3630062334100522 [LST-TESTED] N2 L:
// +АВМД/Р33=020623 -АВМД/АВМД=020000 +extra 00000
static const long long W_0187 = 619757371603;
// N_GEN 0478 sme.lst:516 OBJECT 0011011432600323 [LST-PROVED]
static const long long W_0188 = 133597414588754;
// N_GEN 0480 sme.lst:518 OBJECT 3630062234100522 [LST-TESTED] N2 L:
// +АВМД/Р22=020622 -АВМД/АВМД=020000 +extra 00000
static const long long W_0189 = 619757371589;
// N_GEN 0482 sme.lst:520 OBJECT 0011011432600305 [LST-PROVED]
static const long long W_0190 = 70919893156867;
// N_GEN 0484 sme.lst:522 OBJECT 2010012302402003 [LST-PROVED]
static const long long W_0191 = 163652356540232;
// N_GEN 0486 sme.lst:524 OBJECT 4515351045003510 [LST-TESTED] N2 L:
// +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 50000
static const long long W_0192 = 141288640141128;
// N_GEN 0488 sme.lst:526 OBJECT 4010012315153510 [LST-TESTED] N2 R:
// +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 50000
static const long long W_0193 = 57205884452998;
// N_GEN 0490 sme.lst:528 OBJECT 1500351033000206 [LST-TESTED] N2 L:
// +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 00000
static const long long W_0194 = 133597431365970;
// N_GEN 0493 sme.lst:531 OBJECT 3630062334100522 [LST-TESTED] N2 L:
// +АВМД/Р33=020623 -АВМД/АВМД=020000 +extra 00000
static const long long W_0195 = 619790926014;
// N_GEN 0495 sme.lst:533 OBJECT 0011011632600276 [LST-PROVED]
static const long long W_0196 = 28587309400250;
// N_GEN 0497 sme.lst:537 OBJECT 0640000033000272 [LST-PROVED]
static const long long W_0197 = 115452078358528;
// N_GEN 0500 sme.lst:540 OBJECT 3220031007500000 [LST-PROVED]
static const long long W_0198 = 70919902254920;
// N_GEN 0502 sme.lst:542 OBJECT 2010012345153510 [LST-TESTED] N2 R:
// +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 50000
static const long long W_0199 = 162758994231296;
// N_GEN 0504 sme.lst:544 OBJECT 4500351002200000 [LST-TESTED] N2 L:
// +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 00000
static const long long W_0200 = 141288640141075;
// N_GEN 0505 sme.lst:546 OBJECT 4010012315153423 [LST-TESTED] N2 R:
// +ДИСКИ/ОСУ=073422 +literal 00001 +extra 50000
static const long long W_0201 = 57204997916431;
// N_GEN 0507 sme.lst:548 OBJECT 1500342345103417 [LST-TESTED] N2 L:
// +ДИСКИ/ОСУ=073422 +literal 00001 +extra 00000
static const long long W_0202 = 163651361214547;
// N_GEN 0509 sme.lst:550 OBJECT 4515341520110123 [LST-TESTED] N2 L:
// +ДИСКИ/ЕNQМДС=073414 +literal 00001 +extra 50000
static const long long W_0203 = 117651210016531;
// N_GEN 0511 sme.lst:552 OBJECT 3260031645113423 [LST-TESTED] N2 R:
// +ДИСКИ/ОСУ=073422 +literal 00001 +extra 10000
static const long long W_0204 = 118200960319571;
// N_GEN 0513 sme.lst:554 OBJECT 3270031620100123 [LST-PROVED]
static const long long W_0205 = 163651433793297;
// N_GEN 0515 sme.lst:556 OBJECT 4515342145003421 [LST-TESTED] N2 L:
// +ДИСКИ/ОСУ=073422 -literal 00001 +extra 50000
static const long long W_0206 = 163307830939731;
// N_GEN 0517 sme.lst:558 OBJECT 4510342120110123 [LST-TESTED] N2 L:
// +ДИСКИ/ОСУ=073422 -literal 00001 +extra 00000
static const long long W_0207 = 117650965430387;
// N_GEN 0519 sme.lst:560 OBJECT 3260030000100163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0208 = 133597407519862;
// N_GEN 0521 sme.lst:562 OBJECT 3630062201122166 [LST-TESTED] N2 L:
// +АВМД/Р22=020622 -АВМД/АВМД=020000 +extra 00000
static const long long W_0209 = 105557404193901;
// N_GEN 0523 sme.lst:564 OBJECT 3000037745112155 [LST-TESTED] N2 R:
// +КИТ/ШОЧНМД=072154 +literal 00001 +extra 10000
static const long long W_0210 = 162746736574656;
// N_GEN 0525 sme.lst:566 OBJECT 4500215533000300 [LST-TESTED] N2 L:
// +КИТ/ШОЧНМД=072154 +literal 00001 +extra 00000
static const long long W_0211 = 133597414588754;
// N_GEN 0528 sme.lst:569 OBJECT 3630062234100522 [LST-TESTED] N2 L:
// +АВМД/Р22=020622 -АВМД/АВМД=020000 +extra 00000
static const long long W_0212 = 619757371616;
// N_GEN 0530 sme.lst:571 OBJECT 0011011432600340 [LST-PROVED]
static const long long W_0213 = 115452346793984;
// N_GEN 0532 sme.lst:573 OBJECT 3220033007500000 [LST-PROVED]
static const long long W_0214 = 141288640141128;
// N_GEN 0534 sme.lst:575 OBJECT 4010012315153510 [LST-TESTED] N2 R:
// +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 50000
static const long long W_0215 = 57205877964800;
// N_GEN 0536 sme.lst:577 OBJECT 1500351002200000 [LST-TESTED] N2 L:
// +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 00000
static const long long W_0216 = 70919902254867;
// N_GEN 0537 sme.lst:579 OBJECT 2010012345153423 [LST-TESTED] N2 R:
// +ДИСКИ/ОСУ=073422 +literal 00001 +extra 50000
static const long long W_0217 = 162758107891471;
// N_GEN 0539 sme.lst:581 OBJECT 4500342315103417 [LST-TESTED] N2 L:
// +ДИСКИ/ОСУ=073422 +literal 00001 +extra 00000
static const long long W_0218 = 58098249142355;
// N_GEN 0541 sme.lst:583 OBJECT 1515341540110123 [LST-TESTED] N2 L:
// +ДИСКИ/ЕNQМДС=073414 +literal 00001 +extra 50000
static const long long W_0219 = 117651472160531;
// N_GEN 0543 sme.lst:585 OBJECT 3260033615113423 [LST-TESTED] N2 R:
// +ДИСКИ/ОСУ=073422 +literal 00001 +extra 10000
static const long long W_0220 = 118201232949331;
// N_GEN 0545 sme.lst:587 OBJECT 3270033640100123 [LST-PROVED]
static const long long W_0221 = 58098311235345;
// N_GEN 0547 sme.lst:589 OBJECT 1515342115003421 [LST-TESTED] N2 L:
// +ДИСКИ/ОСУ=073422 -literal 00001 +extra 50000
static const long long W_0222 = 70919902254920;
// N_GEN 0549 sme.lst:591 OBJECT 2010012345153510 [LST-TESTED] N2 R:
// +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 50000
static const long long W_0223 = 162758994231296;
// N_GEN 0551 sme.lst:593 OBJECT 4500351002200000 [LST-TESTED] N2 L:
// +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 00000
static const long long W_0224 = 163307830939731;
// N_GEN 0552 sme.lst:595 OBJECT 4510342120110123 [LST-TESTED] N2 L:
// +ДИСКИ/ОСУ=073422 -literal 00001 +extra 00000
static const long long W_0225 = 117649992351859;
// N_GEN 0554 sme.lst:597 OBJECT 3260020600100163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0226 = 133597407519862;
// N_GEN 0556 sme.lst:601 OBJECT 3630062201122166 [LST-TESTED] N2 L:
// +АВМД/Р22=020622 -АВМД/АВМД=020000 +extra 00000
static const long long W_0227 = 105557404193901;
// N_GEN 0558 sme.lst:603 OBJECT 3000037745112155 [LST-TESTED] N2 R:
// +КИТ/ШОЧНМД=072154 +literal 00001 +extra 10000
static const long long W_0228 = 162746736574598;
// N_GEN 0560 sme.lst:605 OBJECT 4500215533000206 [LST-TESTED] N2 L:
// +КИТ/ШОЧНМД=072154 +literal 00001 +extra 00000
static const long long W_0229 = 158880112873555;
// N_GEN 0568 sme.lst:613 OBJECT 4410005054110123 [LST-TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0230 = 117650408636819;
// N_GEN 0570 sme.lst:615 OBJECT 3260023664100623 [LST-TESTED] N2 R:
// +АВМД/Р33=020623 -АВМД/АВМД=020000 +extra 00000
static const long long W_0231 = 76309513371984;
// N_GEN 0572 sme.lst:617 OBJECT 2126346134000520 [LST-TESTED] N2 L:
// +ДИСКИ/КТОМЛ=073457 +literal 00002 +extra 60000
static const long long W_0232 = 551807182641;
// N_GEN 0574 sme.lst:619 OBJECT 0010017221263461 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 00000
static const long long W_0233 = 689134174208;
// N_GEN 0576 sme.lst:621 OBJECT 0012016346200000 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0234 = 35803861406032;
// N_GEN 0578 sme.lst:623 OBJECT 1011007434150520 [LST-TESTED] N2 L:
// +ДИСП70/ОБЩТОМ=000071 +literal 00003 +extra 10000
static const long long W_0235 = 168225281146940;
// N_GEN 0580 sme.lst:625 OBJECT 4620000010000074 [LST-TESTED] N2 R:
// +ДИСП70/ОБЩТОМ=000071 +literal 00003 +extra 00000
static const long long W_0236 = 118749940744192;
// N_GEN 0582 sme.lst:627 OBJECT 3300024002200000 [LST-PROVED]
static const long long W_0237 = 222101377777664;
// N_GEN 0589 sme.lst:635 OBJECT 6240000156400000 [LST-PROVED]
static const long long W_0238 = 160803595632649;
// N_GEN 0591 sme.lst:637 OBJECT 4444000114440011 [LST-PROVED]
static const long long W_0239 = 20066145030145;
// N_GEN 0593 sme.lst:639 OBJECT 0444000334450001 [LST-PROVED]
static const long long W_0240 = 178395801485563;
// N_GEN 0595 sme.lst:641 OBJECT 5044000230100373 [LST-PROVED]
static const long long W_0241 = 2199191166978;
// N_GEN 0597 sme.lst:643 OBJECT 0040001200420002 [LST-PROVED]
static const long long W_0242 = 105557342060857;
// N_GEN 0599 sme.lst:645 OBJECT 3000037370100471 [LST-TESTED] N2 R:
// +АВМД/НМД=020470 +literal 00001 +extra 00000
static const long long W_0243 = 141425821876537;
// N_GEN 0601 sme.lst:647 OBJECT 4012010370000471 [LST-TESTED] N2 R:
// +АВМД/НМД=020470 +literal 00001 +extra 00000
static const long long W_0244 = 2336703381756;
// N_GEN 0603 sme.lst:649 OBJECT 0042001630000374 [LST-PROVED]
static const long long W_0245 = 2336537853956;
// N_GEN 0605 sme.lst:651 OBJECT 0042000440440004 [LST-PROVED]
static const long long W_0246 = 2199166550047;
// N_GEN 0607 sme.lst:653 OBJECT 0040001042500037 [LST-TESTED] N2 R:
// +АВМД/У=000037 +extra 00000
static const long long W_0247 = 2336596463949;
// N_GEN 0609 sme.lst:655 OBJECT 0042001000110515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0248 = 2199158554937;
// N_GEN 0611 sme.lst:657 OBJECT 0040001004100471 [LST-TESTED] N2 R:
// +АВМД/НМД=020470 +literal 00001 +extra 00000
static const long long W_0249 = 141425808245049;
// N_GEN 0613 sme.lst:659 OBJECT 4012010304000471 [LST-TESTED] N2 R:
// +АВМД/НМД=020470 +literal 00001 +extra 00000
static const long long W_0250 = 82462859067419;
// N_GEN 0615 sme.lst:661 OBJECT 2257774133000033 [LST-TESTED] N2 L:
// -АВМД/У=000037 +extra 00000
static const long long W_0251 = 0;
// N_GEN 0621 sme.lst:669 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0252 = 0;
// N_GEN 0622 sme.lst:670 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0253 = 280375532191743;
// N_GEN 0623 sme.lst:671 OBJECT 7760000377777777 [LST-PROVED]
static const long long W_0254 = 0;
// N_GEN 0624 sme.lst:672 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0255 = 0;
// N_GEN sme.lst:0 OBJECT 0000000000000000 [UNVERIFIED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "(")) return 0x12;
    if (!strcmp(tok, "(^")) return 0x92;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "7^")) return 0x87;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "L")) return 0x44;
    if (!strcmp(tok, "¬")) return 0x53;
    if (!strcmp(tok, "×^")) return 0x94;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Б^")) return 0xa1;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "В^")) return 0xa2;
    if (!strcmp(tok, "З^")) return 0xa7;
    if (!strcmp(tok, "Й")) return 0x29;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "Х")) return 0x35;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⊃^")) return 0xd2;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "⩽^")) return 0xce;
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
// GENERATED/FROM-LST sme.lst:35 N_GEN 0024 КОМАНДА 01 044 0016  УИИ   М16(М1)
// COMMENT-SOURCE sme.be:2 МОДУЛЬ СМЕ – СМЕНА/ОБМЕН МАГНИТНЫХ ДИСКОВ (МД).
// COMMENT-SOURCE sme.be:3 РЕАЛИЗУЕТ ЛОГИКУ ПЕРЕМЕЩЕНИЯ И ОБМЕНА ДИСКОВ
// COMMENT-SOURCE sme.be:4 МЕЖДУ УСТРОЙСТВАМИ, ВКЛЮЧАЯ ОБЩИЕ ДИСКИ
// COMMENT-SOURCE sme.be:5 МЕЖДУ МАШИНАМИ КОМПЛЕКСА. ТЕСНО СВЯЗАН С
// COMMENT-SOURCE sme.be:6 МОДУЛЕМ АВМД (АВАРИЙНАЯ ОБРАБОТКА МД).
// COMMENT-SOURCE sme.be:8 адрес загрузки модуля (10000₈)
// COMMENT-SOURCE sme.be:9 рабочий регистр модуля – М6
// COMMENT-SOURCE sme.be:10 секция констант (начало)
// COMMENT-SOURCE sme.be:12 ТОЧКА ВХОДА: ПРОВЕРКА СОВПАДЕНИЯ НОМЕРА ЗОНЫ
// COMMENT-SOURCE sme.be:13 И ОПРЕДЕЛЕНИЕ ДЕЙСТВИЙ ПРИ СМЕНЕ ДИСКА.
// COMMENT-SOURCE sme.be:14 ВХОД: М1 – НОМЕР УСТРОЙСТВА (ИСТОЧНИК),
// COMMENT-SOURCE sme.be:15 М2 – НОМЕР УСТРОЙСТВА (ПРИЁМНИК?),
// COMMENT-SOURCE sme.be:16 М3 – НОМЕР НАПРАВЛЕНИЯ ИСТОЧНИКА,
// COMMENT-SOURCE sme.be:17 М4 – НОМЕР УСТРОЙСТВА ВНУТРИ ЛИНИИ,
// COMMENT-SOURCE sme.be:18 М7 – БАЗА МОДУЛЯ СМЕ (СМЕ-А).
// COMMENT-SOURCE sme.be:20 сохранить М1 (номер устр.) в М16
// PROVENANCE lst-code LST-PROVED  OBJECT 0444001602200000
    // TEXT ( F . 9 _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST sme.lst:38 N_GEN 0026 КОМАНДА 03 010 0454  СЧ    ’454’(М3)
// GENERATED/FROM-LST sme.lst:40 N_GEN 0028 КОМАНДА 00 036 0140  СДА   64+32
// COMMENT-SOURCE sme.be:21 выравнивание
// COMMENT-SOURCE sme.be:22 загрузить слово по адресу 454+М3
// COMMENT-SOURCE sme.be:23 (константа для сравнения?)
// PROVENANCE lst-code LST-PROVED  OBJECT 1410045400360140
    emit_word(W_0001, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST sme.lst:41 N_GEN 0029 КОМАНДА 02 22 00000  МОДА  0(М2)
// GENERATED/FROM-LST sme.lst:42 N_GEN 0030 КОМАНДА 04 012 0000 НТЖ ТЗНМД+У(М4)
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +АВМД/У=000037 +extra 20000
// COMMENT-SOURCE sme.be:24 выделить старшие 32 разряда
// COMMENT-SOURCE sme.be:25 модификация по М2 (устройство)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1220000020120722
    // TEXT Й _ _ F Б^ ⊃^
    emit_text_word(TEXT_01, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST sme.lst:43 N_GEN 0031 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST sme.lst:44 N_GEN 0032 КОМАНДА 07 26  0000  ПО    ВКЛ-А(М7)
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/N2 R: +АВМД/ВКЛ=020377 -АВМД/АВМД=020000 +extra 00000
// COMMENT-SOURCE sme.be:26 сравнить с записью зоны приёмника
// COMMENT-SOURCE sme.be:27 только номер пакета (12 бит)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023036600377
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST sme.lst:47 N_GEN 0035 КОМАНДА 07 22 0000 МОДА ПЕРЕСТ-А(М7)
// GENERATED/FROM-LST sme.lst:48 N_GEN 0036 КОМАНДА 13 35 00000  ПИНО  (М13)
// GENERATED/N2 L: +АВМД/ПЕРЕСТ=020416 -АВМД/АВМД=020000 +extra 00000
// COMMENT-SOURCE sme.be:28 если совпадает → переход к ВКЛ
// COMMENT-SOURCE sme.be:30 метка: есть несовпадение (смена)
// COMMENT-SOURCE sme.be:31 адрес процедуры ПЕРЕСТ (перестановка)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620041657500000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST sme.lst:49 N_GEN 0037 КОМАНДА 11 22 00000  МОДА  (М11)
// GENERATED/FROM-LST sme.lst:50 N_GEN 0038 КОМАНДА 07-010 0033 СЧ ДР+1-А(М7)
// GENERATED/N2 R: +АВМД/ДР=020474 +literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:32 если М13≠0 → переход к ПЕРЕСТ
// COMMENT-SOURCE sme.be:33 модификация по М11 (направление)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4620000034100475
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST sme.lst:51 N_GEN 0039 КОМАНДА 04 011 0000  И     Е48+У(М4)
// GENERATED/FROM-LST sme.lst:52 N_GEN 0040 КОМАНДА 06 27 00013 10013 ПЕ МДЕСТ
// GENERATED/N2 L: +literal 00103 +АВМД/У=000037 +extra 10000
// COMMENT-SOURCE sme.be:34 загрузить шкалу "другой пакет" +1
// COMMENT-SOURCE sme.be:35 проверить бит устройства
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2011014232700013
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST sme.lst:53 N_GEN 0041 КОМАНДА 04 044 0017  УИИ   М17(М4)
// GENERATED/FROM-LST sme.lst:54 N_GEN 0042 КОМАНДА 17 25  0000  СЛИА  У(М17)
// GENERATED/N2 R: +АВМД/У=000037 +extra 00000
// COMMENT-SOURCE sme.be:36 если установлен → МДЕСТ
// COMMENT-SOURCE sme.be:37 сохранить номер устр. в М17
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2044001776500037
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST sme.lst:55 N_GEN 0043 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST sme.lst:56 N_GEN 0044 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE sme.be:38 добавить смещение У (31₈)
// COMMENT-SOURCE sme.be:39 загрузить
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001700121163
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST sme.lst:57 N_GEN 0045 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST sme.lst:58 N_GEN 0046 КОМАНДА 11 010 0000 СЧ РМД+1(М11)
// GENERATED/N2 R: +ДИСП70/РМД=000332 +literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:40 инвертировать младшие 3 бита
// COMMENT-SOURCE sme.be:41 М17 := сдвиг для бита (0-7)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001744100333
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST sme.lst:59 N_GEN 0047 КОМАНДА 17 011 0123  И     Е32(М17)
// GENERATED/FROM-LST sme.lst:60 N_GEN 0048 КОМАНДА 07 26  0000  ПО    ВКЛ-А(М7)
// GENERATED/N2 R: +АВМД/ВКЛ=020377 -АВМД/АВМД=020000 +extra 00000
// COMMENT-SOURCE sme.be:42 загрузить шкалу готовности напр.+1
// COMMENT-SOURCE sme.be:43 проверить бит устройства
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7411012336600377
    emit_word(W_0010, f);
    // === SECTION: МДЕСТ ===
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST sme.lst:67 N_GEN 0055 КОМАНДА 17 24 77775 МДЕСТ УИА
// -3(М17)
// GENERATED/FROM-LST sme.lst:68 N_GEN 0056 КОМАНДА 15 24 0000 УИА ЕNQМДС(М15)
// GENERATED/N2 R: +ДИСКИ/ЕNQМДС=073414 +extra 00000
// COMMENT-SOURCE sme.be:44 если 0 – устройство не готово → ВКЛ
// COMMENT-SOURCE sme.be:47 МДЕСТ – ОСВОБОЖДЕНИЕ И ЗАХВАТ ДИСКОВ ПРИ СМЕНЕ.
// COMMENT-SOURCE sme.be:48 ЦИКЛ ПО НАПРАВЛЕНИЯМ (М15). СНЯТИЕ ЗАХВАТОВ С
// COMMENT-SOURCE sme.be:49 ИСТОЧНИКА И ПРИЁМНИКА, УСТАНОВКА НОВЫХ ФЛАГОВ.
// COMMENT-SOURCE sme.be:51 счётчик цикла (4 устройства)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7647777566473414
    emit_word(W_0011, f);
    // === SECTION: ЗАХ ===
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST sme.lst:69 N_GEN 0057 КОМАНДА 15 044 0001 ЗАХ УИИ М1(М15)
// GENERATED/FROM-LST sme.lst:70 N_GEN 0058 КОМАНДА 11 045 0015  СЛИ   М15(М11)
// COMMENT-SOURCE sme.be:52 адрес шкалы захватов ENQ
// COMMENT-SOURCE sme.be:53 сохранить адрес шкалы в М1
// PROVENANCE lst-code LST-PROVED  OBJECT 6444000144450015
    // TEXT ⊃^ F 1 (^ ∨ ,
    emit_text_word(TEXT_02, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST sme.lst:71 N_GEN 0059 КОМАНДА 03 045 0001  СЛИ   М1(М3)
// GENERATED/FROM-LST sme.lst:72 N_GEN 0060 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE sme.be:54 добавить смещение напр. (М11)
// COMMENT-SOURCE sme.be:55 добавить смещение источника
// PROVENANCE lst-code LST-PROVED  OBJECT 1445000102402003
    // TEXT Т ∨ 1 + 4 3
    emit_text_word(TEXT_03, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST sme.lst:73 N_GEN 0061 КОМАНДА 15 010 0001  СЧ    1(М15)
// GENERATED/FROM-LST sme.lst:74 N_GEN 0062 КОМАНДА 04 011 0000  И     Е32+У(М4)
// GENERATED/N2 R: +literal 00123 +АВМД/У=000037 +extra 10000
// COMMENT-SOURCE sme.be:56 блокировка прерываний
// COMMENT-SOURCE sme.be:57 загрузить 1-е слово шкалы захватов
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410000120110162
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST sme.lst:75 N_GEN 0063 КОМАНДА 06 26 00021 10021 ПО НЕЗАХ
// GENERATED/FROM-LST sme.lst:76 N_GEN 0064 КОМАНДА 15 012 0001  НТЖ   1(М15)
// COMMENT-SOURCE sme.be:58 проверить бит устройства
// COMMENT-SOURCE sme.be:59 пропустить
// PROVENANCE lst-code LST-PROVED  OBJECT 3260002164120001
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST sme.lst:77 N_GEN 0065 КОМАНДА 15 000 0001  ЗП    1(М15)
// GENERATED/FROM-LST sme.lst:78 N_GEN 0066 КОМАНДА 10 010 0123  СЧ    Е32(М10)
// COMMENT-SOURCE sme.be:60 иначе: сбросить бит
// COMMENT-SOURCE sme.be:61 обновить
// PROVENANCE lst-code LST-PROVED  OBJECT 6400000140100123
    // TEXT ∨^ _ 1 0^ 0^ ¬
    emit_text_word(TEXT_04, f);
    // === SECTION: НЕЗАХ ===
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST sme.lst:81 N_GEN 0067 КОМАНДА 07 000 0000 НЕЗАХ ЗП Р-А(М7)
// GENERATED/FROM-LST sme.lst:82 N_GEN 0068 КОМАНДА 01 010 0001  СЧ    1(М1)
// GENERATED/N2 L: +АВМД/Р=020520 -АВМД/АВМД=020000 +extra 00000
// COMMENT-SOURCE sme.be:62 загрузить маску устройства (М10)
// COMMENT-SOURCE sme.be:63 сохранить в рабочую ячейку Р
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400052004100001
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST sme.lst:83 N_GEN 0069 КОМАНДА 10 011 0123  И     Е32(М10)
// GENERATED/FROM-LST sme.lst:84 N_GEN 0070 КОМАНДА 06 26 00026 10026 ПО НЕЗАХ1
// COMMENT-SOURCE sme.be:64 загрузить 1-е слово шкалы источника
// COMMENT-SOURCE sme.be:65 проверить бит
// PROVENANCE lst-code LST-PROVED  OBJECT 4011012332600026
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST sme.lst:85 N_GEN 0071 КОМАНДА 01 012 0001  НТЖ   1(М1)
// GENERATED/FROM-LST sme.lst:86 N_GEN 0072 КОМАНДА 01 000 0001  ЗП    1(М1)
// COMMENT-SOURCE sme.be:66 если 0 → пропустить
// COMMENT-SOURCE sme.be:67 иначе сбросить
// PROVENANCE lst-code LST-PROVED  OBJECT 0412000104000001
    // TEXT ⏨ А^ 1 ⏨ _ 1
    emit_text_word(TEXT_05, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST sme.lst:87 N_GEN 0073 КОМАНДА 15 010 0001  СЧ    1(М15)
// GENERATED/FROM-LST sme.lst:88 N_GEN 0074 КОМАНДА 04 015 0000  ИЛИ   Е32+У(М4)
// GENERATED/N2 R: +literal 00123 +АВМД/У=000037 +extra 50000
// COMMENT-SOURCE sme.be:69 установить бит в шкале приёмника
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410000120150162
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST sme.lst:89 N_GEN 0075 КОМАНДА 15 000 0001  ЗП    1(М15)
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6400000102200000
    // TEXT ∨^ _ 1 9 _ _
    emit_text_word(TEXT_06, f);
    // === SECTION: НЕЗАХ1 ===
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST sme.lst:91 N_GEN 0076 КОМАНДА 01 010 0001 НЕЗАХ1 СЧ 1(М1)
// GENERATED/FROM-LST sme.lst:92 N_GEN 0077 КОМАНДА 07 015 0000  ИЛИ   Р-А(М7)
// GENERATED/N2 R: +АВМД/Р=020520 -АВМД/АВМД=020000 +extra 50000
// COMMENT-SOURCE sme.be:72 загрузить шкалу источника
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410000134150520
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST sme.lst:93 N_GEN 0078 КОМАНДА 01 000 0001  ЗП    1(М1)
// GENERATED/FROM-LST sme.lst:94 N_GEN 0079 КОМАНДА 06 22 00161 10161  МОДА  ЗХ8
// COMMENT-SOURCE sme.be:73 добавить сохранённое
// COMMENT-SOURCE sme.be:74 обновить
// PROVENANCE lst-code LST-PROVED  OBJECT 0400000132200161
    emit_word(W_0023, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST sme.lst:95 N_GEN 0080 КОМАНДА 11 35 00000  ПИНО  (М11)
// GENERATED/FROM-LST sme.lst:96 N_GEN 0081 КОМАНДА 15 25 00002  СЛИА  2(М15)
// COMMENT-SOURCE sme.be:75 адрес ЗХ8 (продолжение цикла)
// COMMENT-SOURCE sme.be:76 если М11≠0 → переход к ЗХ8
// PROVENANCE lst-code LST-PROVED  OBJECT 4750000066500002
    emit_word(W_0024, f);
    // === SECTION: ЗХ6 ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST sme.lst:97 N_GEN 0082 КОМАНДА 06 22 00014 10014 ЗХ6 МОДА
// ЗАХ
// GENERATED/FROM-LST sme.lst:98 N_GEN 0083 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// COMMENT-SOURCE sme.be:77 иначе увеличить адрес на 2
// COMMENT-SOURCE sme.be:78 цикл по М17
// PROVENANCE lst-code LST-PROVED  OBJECT 3220001477700000
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST sme.lst:99 N_GEN 0084 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST sme.lst:100 N_GEN 0085 КОМАНДА 06 000 0373 10373  ЗП    Б1
// COMMENT-SOURCE sme.be:80 загрузить М2
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000230000373
    emit_word(W_0026, f);
    // === SECTION: ЕСТЬДИ ===
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST sme.lst:109 N_GEN 0094 КОМАНДА 04 044 0015 ЕСТЬДИ УИИ
// М15(М4)
// GENERATED/FROM-LST sme.lst:110 N_GEN 0095 КОМАНДА 15 25  0000  СЛИА  У(М15)
// GENERATED/N2 R: +АВМД/У=000037 +extra 00000
// COMMENT-SOURCE sme.be:81 сохранить в Б1
// COMMENT-SOURCE sme.be:84 ЕСТЬДИ – ПОДГОТОВКА ДАННЫХ ОБМЕНА МЕЖДУ МД.
// COMMENT-SOURCE sme.be:85 ВЫЧИСЛЯЕТ ПОЛЯ НАПРАВЛЕНИЙ И УСТРОЙСТВ ДЛЯ
// COMMENT-SOURCE sme.be:86 ПОСЛЕДУЮЩЕЙ РАБОТЫ С ТАБЛИЦАМИ ЗОН.
// COMMENT-SOURCE sme.be:87 ВХОД: М2 – ПРИЁМНИК, М4 – НОМЕР УСТР. ВНУТРИ ЛИНИИ,
// COMMENT-SOURCE sme.be:88 М3 – НАПРАВЛЕНИЕ ИСТОЧНИКА, М10 – НОМЕР УСТР.
// COMMENT-SOURCE sme.be:90 сохранить номер устр. в М15
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2044001566500037
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST sme.lst:111 N_GEN 0096 КОМАНДА 02 044 0001  УИИ   М1(М2)
// GENERATED/FROM-LST sme.lst:112 N_GEN 0097 КОМАНДА 15 045 0001  СЛИ   М1(М15)
// COMMENT-SOURCE sme.be:91 добавить У (31₈)
// COMMENT-SOURCE sme.be:92 сохранить приёмник в М1
// PROVENANCE lst-code LST-PROVED  OBJECT 1044000164450001
    // TEXT В F 1 ⊃^ ∨ 1
    emit_text_word(TEXT_07, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST sme.lst:113 N_GEN 0098 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST sme.lst:114 N_GEN 0099 КОМАНДА 07 000 0000  ЗП    Р2-А(М7)
// GENERATED/N2 R: +АВМД/Р22=020622 -АВМД/АВМД=020000 +extra 00000
// COMMENT-SOURCE sme.be:93 М1 := приёмник + устр.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000134000622
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST sme.lst:115 N_GEN 0100 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST sme.lst:116 N_GEN 0101 КОМАНДА 07-000 0033 ЗП Р-1-А(М7)
// GENERATED/N2 R: +АВМД/Р=020520 -literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:95 сохранить индекс приёмника
// COMMENT-SOURCE sme.be:96 выделить старшие разряды
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036002634000517
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST sme.lst:117 N_GEN 0102 КОМАНДА 00 021 0000  РЗБ   НАПРМГ
// GENERATED/FROM-LST sme.lst:118 N_GEN 0103 КОМАНДА 07 000 0000  ЗП    Р5-А(М7)
// GENERATED/N2 L: +ДИСП70/НАПРМГ=000234 +extra 10000
// GENERATED/N2 R: +АВМД/Р55=020625 -АВМД/АВМД=020000 +extra 00000
// COMMENT-SOURCE sme.be:97 сохранить
// COMMENT-SOURCE sme.be:98 выделить поле направления
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0021023434000625
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST sme.lst:119 N_GEN 0104 КОМАНДА 12 044 0001  УИИ   М1(М12)
// GENERATED/FROM-LST sme.lst:120 N_GEN 0105 КОМАНДА 10 045 0001  СЛИ   М1(М10)
// COMMENT-SOURCE sme.be:99 сохранить направление приёмника
// COMMENT-SOURCE sme.be:100 сохранить М12 в М1
// PROVENANCE lst-code LST-PROVED  OBJECT 5044000140450001
    // TEXT В^ F 1 2^ ∨ 1
    emit_text_word(TEXT_08, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST sme.lst:121 N_GEN 0106 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST sme.lst:122 N_GEN 0107 КОМАНДА 07 000 0000  ЗП    Р3-А(М7)
// GENERATED/N2 R: +АВМД/Р33=020623 -АВМД/АВМД=020000 +extra 00000
// COMMENT-SOURCE sme.be:101 добавить номер устр. источника
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000134000623
    emit_word(W_0033, f);
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST sme.lst:123 N_GEN 0108 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST sme.lst:124 N_GEN 0109 КОМАНДА 07 000 0000  ЗП    Р-А(М7)
// GENERATED/N2 R: +АВМД/Р=020520 -АВМД/АВМД=020000 +extra 00000
// COMMENT-SOURCE sme.be:103 сохранить индекс источника
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036002634000520
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST sme.lst:125 N_GEN 0110 КОМАНДА 00 021 0000  РЗБ   НАПРМГ
// GENERATED/FROM-LST sme.lst:126 N_GEN 0111 КОМАНДА 07 000 0000  ЗП    Р4-А(М7)
// GENERATED/N2 L: +ДИСП70/НАПРМГ=000234 +extra 10000
// GENERATED/N2 R: +АВМД/Р44=020624 -АВМД/АВМД=020000 +extra 00000
// COMMENT-SOURCE sme.be:105 старшие разряды источника
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0021023434000624
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST sme.lst:127 N_GEN 0112 КОМАНДА 02 045 0004  СЛИ   М4(М2)
// GENERATED/FROM-LST sme.lst:128 N_GEN 0113 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE sme.be:107 направление источника
// COMMENT-SOURCE sme.be:108 М4 := устр. + приёмник
// PROVENANCE lst-code LST-PROVED  OBJECT 1045000400100000
    // TEXT В ∨ 4 _ 0^ _
    emit_text_word(TEXT_09, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST sme.lst:129 N_GEN 0114 КОМАНДА 11 000 0000 ЗП БУДАВ+1(М11)
// GENERATED/FROM-LST sme.lst:130 N_GEN 0115 КОМАНДА 11 010 0000 СЧ ЗАНМД+1(М11)
// GENERATED/N2 L: +ДИСКИ/БУДАВ=073464 +literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ЗАНМД=073410 +literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:110 сбросить будильник напр.+1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4500346545103411
    // TEXT ×^ 7 Х ×^ 7^ 9
    emit_text_word(TEXT_10, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST sme.lst:131 N_GEN 0116 КОМАНДА 15 011 0123  И     Е32(М15)
// GENERATED/FROM-LST sme.lst:132 N_GEN 0117 КОМАНДА 11 012 0000 НТЖ
// ЗАНМД+1(М11)
// GENERATED/N2 R: +ДИСКИ/ЗАНМД=073410 +literal 00001 +extra 20000
// COMMENT-SOURCE sme.be:111 загрузить занятость напр.+1
// COMMENT-SOURCE sme.be:112 проверить бит устр.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6411012345123411
    // TEXT ∨^ ⏨^ ¬ ×^ З^ 9
    emit_text_word(TEXT_11, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST sme.lst:133 N_GEN 0118 КОМАНДА 11 000 0000 ЗП ЗАНМД+1(М11)
// GENERATED/FROM-LST sme.lst:134 N_GEN 0119 КОМАНДА 06 22 00260 10260 МОДА СМ14
// GENERATED/N2 L: +ДИСКИ/ЗАНМД=073410 +literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:113 сбросить его
// COMMENT-SOURCE sme.be:114 обновить занятость
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4500341132200260
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST sme.lst:135 N_GEN 0120 КОМАНДА 14 35 00000  ПИНО  (М14)
// GENERATED/FROM-LST sme.lst:136 N_GEN 0121 КОМАНДА 02 24 00000  УИА   (М2)
// COMMENT-SOURCE sme.be:115 адрес см14 (проверка НЗ)
// COMMENT-SOURCE sme.be:116 если М14≠0 → переход к см14
// PROVENANCE lst-code LST-PROVED  OBJECT 6350000012400000
    // TEXT ⩽^ 0^ _ К _ _
    emit_text_word(TEXT_12, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST sme.lst:137 N_GEN 0122 КОМАНДА 06 22 00054 10054 МОДА
// СВОБ1
// GENERATED/FROM-LST sme.lst:138 N_GEN 0123 КОМАНДА 13 35 00000  ПИНО  (М13)
// COMMENT-SOURCE sme.be:117 сбросить М2
// COMMENT-SOURCE sme.be:118 адрес СВОБ1
// PROVENANCE lst-code LST-PROVED  OBJECT 3220005457500000
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST sme.lst:139 N_GEN 0124 КОМАНДА 04 010 0000 СЧ ТЗНМД+У(М4)
// GENERATED/FROM-LST sme.lst:140 N_GEN 0125 КОМАНДА 00 011 0104  И     Е47
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +АВМД/У=000037 +extra 00000
// COMMENT-SOURCE sme.be:119 если М13≠0 → переход
// COMMENT-SOURCE sme.be:120 загрузить запись зоны устр.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2010072200110104
    // TEXT F 1^ ⊃^ _ ⏨^ L
    emit_text_word(TEXT_13, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST sme.lst:141 N_GEN 0126 КОМАНДА 06 26 00066 10066 ПО СМД1
// COMMENT-SOURCE sme.be:121 проверить бит 47 (системный?)
// COMMENT-SOURCE sme.be:122 если не системный → СМД1
// PROVENANCE lst-code LST-PROVED  OBJECT 3260006602200000
    emit_word(W_0043, f);
    // === SECTION: СВОБ1 ===
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST sme.lst:143 N_GEN 0127 КОМАНДА 01 24 77773 СВОБ1 УИА
// -5(М1)
// GENERATED/FROM-LST sme.lst:146 N_GEN 0128 КОМАНДА 17 24 00000  УИА   (М17)
// COMMENT-SOURCE sme.be:123 счётчик для цикла (6 записей)
// PROVENANCE lst-code LST-PROVED  OBJECT 0647777376400000
    emit_word(W_0044, f);
    // === SECTION: СИМ1А ===
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST sme.lst:153 N_GEN 0135 КОМАНДА 07 044 0015 СИМ1А УИИ
// М15(М7)
// GENERATED/FROM-LST sme.lst:154 N_GEN 0136 КОМАНДА 16 24 77777  УИА   -1(М16)
// COMMENT-SOURCE sme.be:124 сброс М17
// COMMENT-SOURCE sme.be:127 СИМ1А – ПОИСК СВОБОДНОГО УСТРОЙСТВА ДЛЯ ОБМЕНА.
// COMMENT-SOURCE sme.be:128 ЦИКЛ ПО НАПРАВЛЕНИЯМ И УСТРОЙСТВАМ. ЕСЛИ НАЙДЕНО
// COMMENT-SOURCE sme.be:129 СВОБОДНОЕ, ОБНОВЛЯЕТ НФИЗ И ПЕРЕХОДИТ К СИМ.
// COMMENT-SOURCE sme.be:131 М15 := база модуля
// PROVENANCE lst-code LST-PROVED  OBJECT 3444001572477777
    emit_word(W_0045, f);
    // === SECTION: СИМ1 ===
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST sme.lst:155 N_GEN 0137 КОМАНДА 00 010 0000 СИМ1 СЧ НФИЗ
// GENERATED/FROM-LST sme.lst:156 N_GEN 0138 КОМАНДА 02 036 0100  СДА   64(М2)
// GENERATED/N2 L: +ДИСП70/НФИЗ=005170 +extra 00000
// COMMENT-SOURCE sme.be:132 счётчик внутреннего цикла
// COMMENT-SOURCE sme.be:133 загрузить таблицу физ. соответствия
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010517010360100
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST sme.lst:157 N_GEN 0139 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST sme.lst:158 N_GEN 0140 КОМАНДА 07 012 0000  НТЖ   Р-А(М7)
// GENERATED/N2 R: +АВМД/Р=020520 -АВМД/АВМД=020000 +extra 20000
// COMMENT-SOURCE sme.be:134 сдвиг по направлению (М2)
// COMMENT-SOURCE sme.be:135 модификация по устройству
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7220000034120520
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST sme.lst:159 N_GEN 0141 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/FROM-LST sme.lst:160 N_GEN 0142 КОМАНДА 06 26 00154 10154 ПО СИМ2
// GENERATED/N2 L: +ДИСП70/Е48П43=000521 +extra 10000
// COMMENT-SOURCE sme.be:136 сравнить с источником
// COMMENT-SOURCE sme.be:137 маска старших разрядов
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011052132600154
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST sme.lst:161 N_GEN 0143 КОМАНДА 15 25 77777  СЛИА  -1(М15)
// GENERATED/FROM-LST sme.lst:162 N_GEN 0144 КОМАНДА 06 22 00056 10056 МОДА СИМ1
// COMMENT-SOURCE sme.be:138 если совпадает → СИМ2
// COMMENT-SOURCE sme.be:139 иначе: следующий адрес
// PROVENANCE lst-code LST-PROVED  OBJECT 6657777732200056
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST sme.lst:163 N_GEN 0145 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7370000002200000
    emit_word(W_0050, f);
    // === SECTION: СИМ ===
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST sme.lst:165 N_GEN 0146 КОМАНДА 02 25 77772 СИМ СЛИА -6(М2)
// GENERATED/FROM-LST sme.lst:166 N_GEN 0147 КОМАНДА 17 25 00006  СЛИА  6(М17)
// COMMENT-SOURCE sme.be:142 переключить направление
// PROVENANCE lst-code LST-PROVED  OBJECT 1257777276500006
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST sme.lst:167 N_GEN 0148 КОМАНДА 06 22 00055 10055 МОДА
// СИМ1А
// GENERATED/FROM-LST sme.lst:168 N_GEN 0149 КОМАНДА 01 37 00000  ЦИКЛ  (М1)
// COMMENT-SOURCE sme.be:143 увеличить счётчик групп
// PROVENANCE lst-code LST-PROVED  OBJECT 3220005507700000
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST sme.lst:169 N_GEN 0150 КОМАНДА 03 044 0016  УИИ   М16(М3)
// GENERATED/FROM-LST sme.lst:170 N_GEN 0151 КОМАНДА 07 045 0016  СЛИ   М16(М7)
// COMMENT-SOURCE sme.be:145 внешний цикл
// COMMENT-SOURCE sme.be:146 если не найдено: М16 := источник
// PROVENANCE lst-code LST-PROVED  OBJECT 1444001634450016
    emit_word(W_0053, f);
    // === SECTION: СМД1 ===
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST sme.lst:171 N_GEN 0152 КОМАНДА 12 044 0002 СМД1 УИИ
// М2(М12)
// GENERATED/FROM-LST sme.lst:172 N_GEN 0153 КОМАНДА 10 045 0002  СЛИ   М2(М10)
// COMMENT-SOURCE sme.be:147 добавить базу модуля
// COMMENT-SOURCE sme.be:148 восстановить М2
// PROVENANCE lst-code LST-PROVED  OBJECT 5044000240450002
    // TEXT В^ F 2 2^ ∨ 2
    emit_text_word(TEXT_14, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST sme.lst:173 N_GEN 0154 КОМАНДА 17 24 77777  УИА   -1(М17)
// GENERATED/FROM-LST sme.lst:174 N_GEN 0155 КОМАНДА 11 044 0014  УИИ   М14(М11)
// COMMENT-SOURCE sme.be:149 добавить источник
// COMMENT-SOURCE sme.be:150 счётчик цикла по направлениям
// PROVENANCE lst-code LST-PROVED  OBJECT 7647777744440014
    emit_word(W_0055, f);
    // === SECTION: ЗХ ===
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST sme.lst:180 N_GEN 0161 КОМАНДА 14 010 0000 ЗХ СЧ
// ОЖОСВ+1(М14)
// GENERATED/FROM-LST sme.lst:181 N_GEN 0162 КОМАНДА 06 26 00146 10146 ПО ЗХ1
// GENERATED/N2 L: +КИТ/ОЖОСВ=072152 +literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:151 сохранить напр. в М14
// COMMENT-SOURCE sme.be:154 зх – ЦИКЛ ПРОВЕРКИ ЗАНЯТОСТИ УСТРОЙСТВ И
// COMMENT-SOURCE sme.be:155 ФОРМИРОВАНИЕ ЗАПРОСОВ НА ПЕРЕКЛЮЧЕНИЕ.
// COMMENT-SOURCE sme.be:157 загрузить очередь ожидания напр.+1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6110215332600146
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST sme.lst:182 N_GEN 0163 КОМАНДА 00 011 0000  И     НЕТНАП
// GENERATED/FROM-LST sme.lst:183 N_GEN 0164 КОМАНДА 06 26 00146 10146 ПО ЗХ1
// GENERATED/N2 L: +ДИСП70/НЕТНАП=005171 +extra 10000
// COMMENT-SOURCE sme.be:158 если пусто → зх1
// COMMENT-SOURCE sme.be:159 проверить маску "нет напр."
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011517132600146
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST sme.lst:184 N_GEN 0165 КОМАНДА 14 010 0000 СЧ ОЖОСВ+1(М14)
// GENERATED/FROM-LST sme.lst:185 N_GEN 0166 КОМАНДА 07 012 0000  НТЖ   Р5-А(М7)
// GENERATED/N2 L: +КИТ/ОЖОСВ=072152 +literal 00001 +extra 00000
// GENERATED/N2 R: +АВМД/Р55=020625 -АВМД/АВМД=020000 +extra 20000
// COMMENT-SOURCE sme.be:160 если 0 → зх1
// COMMENT-SOURCE sme.be:161 повторно
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6110215334120625
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST sme.lst:186 N_GEN 0167 КОМАНДА 00 011 0000  И     НАПРМГ
// GENERATED/FROM-LST sme.lst:187 N_GEN 0168 КОМАНДА 06 27 00133 10133 ПЕ G10133
// GENERATED/N2 L: +ДИСП70/НАПРМГ=000234 +extra 10000
// COMMENT-SOURCE sme.be:162 сравнить с направлением приёмника
// COMMENT-SOURCE sme.be:163 по маске направления
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023432700133
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST sme.lst:188 N_GEN 0169 КОМАНДА 07 010 0000  СЧ    Р2-А(М7)
// GENERATED/FROM-LST sme.lst:189 N_GEN 0170 КОМАНДА 07 012 0000  НТЖ   Р3-А(М7)
// GENERATED/N2 L: +АВМД/Р22=020622 -АВМД/АВМД=020000 +extra 00000
// GENERATED/N2 R: +АВМД/Р33=020623 -АВМД/АВМД=020000 +extra 20000
// COMMENT-SOURCE sme.be:164 если не совпадает → G10133
// COMMENT-SOURCE sme.be:165 загрузить индекс приёмника
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410062234120623
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST sme.lst:190 N_GEN 0171 КОМАНДА 00 011 0000  И     Е6П4
// GENERATED/FROM-LST sme.lst:191 N_GEN 0172 КОМАНДА 06 27 00142 10142 ПЕ ЗХ2
// GENERATED/N2 L: +ДИСП70/Е6П4=000532 +extra 10000
// COMMENT-SOURCE sme.be:166 сравнить с индексом источника
// COMMENT-SOURCE sme.be:167 по маске (6-4 разряды)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011053232700142
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST sme.lst:192 N_GEN 0173 КОМАНДА 14 010 0000 СЧ ОЖОСВ+1(М14)
// GENERATED/FROM-LST sme.lst:193 N_GEN 0174 КОМАНДА 00 011 0000  И     НЕТНАП
// GENERATED/N2 L: +КИТ/ОЖОСВ=072152 +literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/НЕТНАП=005171 +extra 10000
// COMMENT-SOURCE sme.be:168 если не совпадает → зх2
// COMMENT-SOURCE sme.be:169 иначе: очистить маску нет напр.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6110215300115171
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST sme.lst:194 N_GEN 0175 КОМАНДА 07 015 0000  ИЛИ   Р4-А(М7)
// GENERATED/FROM-LST sme.lst:195 N_GEN 0176 КОМАНДА 14 000 0000 ЗП ОЖОСВ+1(М14)
// GENERATED/N2 L: +АВМД/Р44=020624 -АВМД/АВМД=020000 +extra 50000
// GENERATED/N2 R: +КИТ/ОЖОСВ=072152 +literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:171 добавить направление источника
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415062461002153
    emit_word(W_0063, f);
    // === SECTION: НОВ ===
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST sme.lst:197 N_GEN 0178 КОМАНДА 17 24 77777 НОВ УИА -1(М17)
// GENERATED/FROM-LST sme.lst:198 N_GEN 0179 КОМАНДА 04 044 0001  УИИ   М1(М4)
// COMMENT-SOURCE sme.be:172 обновить очередь
// COMMENT-SOURCE sme.be:174 счётчик цикла по направлениям
// PROVENANCE lst-code LST-PROVED  OBJECT 7647777720440001
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST sme.lst:199 N_GEN 0180 КОМАНДА 01 25  0000  СЛИА  У(М1)
// GENERATED/FROM-LST sme.lst:200 N_GEN 0181 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/N2 L: +АВМД/У=000037 +extra 00000
// COMMENT-SOURCE sme.be:175 сохранить устр. в М1
// COMMENT-SOURCE sme.be:176 добавить У
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0650003700420001
    // TEXT ‘ 0^ : 2 А 1
    emit_text_word(TEXT_15, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST sme.lst:201 N_GEN 0182 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST sme.lst:202 N_GEN 0183 КОМАНДА 00 040 0001  УИ    М1
// COMMENT-SOURCE sme.be:178 выделить номер линии
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010300400001
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST sme.lst:203 N_GEN 0184 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST sme.lst:204 N_GEN 0185 КОМАНДА 00 036 0103  СДА   64+3
// COMMENT-SOURCE sme.be:179 М1 := линия приёмника
// COMMENT-SOURCE sme.be:180 загрузить индекс источника+приёмника
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000200360103
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST sme.lst:205 N_GEN 0186 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST sme.lst:208 N_GEN 0189 КОМАНДА 04 010 0000 СЧ ШОЧМД+У(М4)
// GENERATED/N2 R: +КИТ/ШОЧМД=072166 +АВМД/У=000037 +extra 00000
// COMMENT-SOURCE sme.be:182 М14 := линия источника
// COMMENT-SOURCE sme.be:184 ОЧИСТКА И ПЕРЕСТАНОВКА ОЧЕРЕДЕЙ УСТРОЙСТВ.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001421102225
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST sme.lst:211 N_GEN 0190 КОМАНДА 11 015 0000 ИЛИ
// ШОЧНМД+1(М11)
// GENERATED/FROM-LST sme.lst:212 N_GEN 0191 КОМАНДА 04 012 0000 НТЖ ШОЧМД+У(М4)
// GENERATED/N2 L: +КИТ/ШОЧНМД=072154 +literal 00001 +extra 50000
// GENERATED/N2 R: +КИТ/ШОЧМД=072166 +АВМД/У=000037 +extra 20000
// COMMENT-SOURCE sme.be:185 загрузить очередь устр. приёмника
// COMMENT-SOURCE sme.be:186 объединить с очередью напр.+1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4515215521122225
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST sme.lst:213 N_GEN 0192 КОМАНДА 11 000 0000 ЗП
// ШОЧНМД+1(М11)
// GENERATED/FROM-LST sme.lst:214 N_GEN 0193 КОМАНДА 01 010 0000  СЧ    ШОЧЛ(М1)
// GENERATED/N2 L: +КИТ/ШОЧНМД=072154 +literal 00001 +extra 00000
// GENERATED/N2 R: +КИТ/ШОЧЛ=072156 +extra 00000
// COMMENT-SOURCE sme.be:187 сбросить обработанное устр.
// COMMENT-SOURCE sme.be:188 обновить
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4500215505102156
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST sme.lst:215 N_GEN 0194 КОМАНДА 04 015 0000 ИЛИ ШОЧМД+У(М4)
// GENERATED/FROM-LST sme.lst:216 N_GEN 0195 КОМАНДА 04 012 0000 НТЖ ШОЧМД+У(М4)
// GENERATED/N2 L: +КИТ/ШОЧМД=072166 +АВМД/У=000037 +extra 50000
// GENERATED/N2 R: +КИТ/ШОЧМД=072166 +АВМД/У=000037 +extra 20000
// COMMENT-SOURCE sme.be:189 очередь линии приёмника
// COMMENT-SOURCE sme.be:190 объединить
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2115222521122225
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST sme.lst:217 N_GEN 0196 КОМАНДА 01 000 0000  ЗП    ШОЧЛ(М1)
// GENERATED/FROM-LST sme.lst:218 N_GEN 0197 КОМАНДА 03 010 0000 СЧ ШОЧНМД+1(М3)
// GENERATED/N2 L: +КИТ/ШОЧЛ=072156 +extra 00000
// GENERATED/N2 R: +КИТ/ШОЧНМД=072154 +literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:191 сбросить
// COMMENT-SOURCE sme.be:192 обновить
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0500215615102155
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST sme.lst:219 N_GEN 0198 КОМАНДА 02 015 0000 ИЛИ ШОЧМД(М2)
// GENERATED/FROM-LST sme.lst:220 N_GEN 0199 КОМАНДА 02 012 0000 НТЖ ШОЧМД(М2)
// GENERATED/N2 L: +КИТ/ШОЧМД=072166 +extra 50000
// GENERATED/N2 R: +КИТ/ШОЧМД=072166 +extra 20000
// COMMENT-SOURCE sme.be:193 очередь напр. источника
// COMMENT-SOURCE sme.be:194 очередь устройства источника
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1115216611122166
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST sme.lst:221 N_GEN 0200 КОМАНДА 04 015 0000 ИЛИ ШОЧМД+У(М4)
// GENERATED/FROM-LST sme.lst:222 N_GEN 0201 КОМАНДА 03 000 0000 ЗП ШОЧНМД+1(М3)
// GENERATED/N2 L: +КИТ/ШОЧМД=072166 +АВМД/У=000037 +extra 50000
// GENERATED/N2 R: +КИТ/ШОЧНМД=072154 +literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:195 сбросить
// COMMENT-SOURCE sme.be:196 добавить устр. приёмника
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2115222515002155
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST sme.lst:223 N_GEN 0202 КОМАНДА 11 010 0000 СЧ
// ШОЧНМД+1(М11)
// GENERATED/FROM-LST sme.lst:224 N_GEN 0203 КОМАНДА 02 015 0000 ИЛИ ШОЧМД(М2)
// GENERATED/N2 L: +КИТ/ШОЧНМД=072154 +literal 00001 +extra 00000
// GENERATED/N2 R: +КИТ/ШОЧМД=072166 +extra 50000
// COMMENT-SOURCE sme.be:197 обновить
// COMMENT-SOURCE sme.be:198 очередь напр. приёмника
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4510215511152166
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST sme.lst:225 N_GEN 0204 КОМАНДА 11 000 0000 ЗП
// ШОЧНМД+1(М11)
// GENERATED/FROM-LST sme.lst:226 N_GEN 0205 КОМАНДА 14 010 0000 СЧ ШОЧЛ(М14)
// GENERATED/N2 L: +КИТ/ШОЧНМД=072154 +literal 00001 +extra 00000
// GENERATED/N2 R: +КИТ/ШОЧЛ=072156 +extra 00000
// COMMENT-SOURCE sme.be:199 добавить устр. источника
// COMMENT-SOURCE sme.be:200 обновить
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4500215561102156
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST sme.lst:227 N_GEN 0206 КОМАНДА 02 015 0000 ИЛИ ШОЧМД(М2)
// GENERATED/FROM-LST sme.lst:228 N_GEN 0207 КОМАНДА 02 012 0000 НТЖ ШОЧМД(М2)
// GENERATED/N2 L: +КИТ/ШОЧМД=072166 +extra 50000
// GENERATED/N2 R: +КИТ/ШОЧМД=072166 +extra 20000
// COMMENT-SOURCE sme.be:201 очередь линии источника
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1115216611122166
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST sme.lst:229 N_GEN 0208 КОМАНДА 04 015 0000 ИЛИ ШОЧМД+У(М4)
// GENERATED/FROM-LST sme.lst:230 N_GEN 0209 КОМАНДА 14 000 0000 ЗП ШОЧЛ(М14)
// GENERATED/N2 L: +КИТ/ШОЧМД=072166 +АВМД/У=000037 +extra 50000
// GENERATED/N2 R: +КИТ/ШОЧЛ=072156 +extra 00000
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2115222561002156
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST sme.lst:231 N_GEN 0210 КОМАНДА 01 010 0000  СЧ    ШОЧЛ(М1)
// GENERATED/FROM-LST sme.lst:232 N_GEN 0211 КОМАНДА 02 015 0000 ИЛИ ШОЧМД(М2)
// GENERATED/N2 L: +КИТ/ШОЧЛ=072156 +extra 00000
// GENERATED/N2 R: +КИТ/ШОЧМД=072166 +extra 50000
// COMMENT-SOURCE sme.be:206 очередь линии приёмника
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0510215611152166
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST sme.lst:233 N_GEN 0212 КОМАНДА 01 000 0000  ЗП    ШОЧЛ(М1)
// GENERATED/FROM-LST sme.lst:234 N_GEN 0213 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/N2 L: +КИТ/ШОЧЛ=072156 +extra 00000
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0500215662400000
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST sme.lst:235 N_GEN 0214 КОМАНДА 04 010 0000 СЧ ШОЧМД+У(М4)
// GENERATED/N2 L: +КИТ/ШОЧМД=072166 +АВМД/У=000037 +extra 00000
// COMMENT-SOURCE sme.be:209 сбросить М14
// COMMENT-SOURCE sme.be:210 загрузить очередь устр. приёмника
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2110222502200000
    emit_word(W_0081, f);
    // === SECTION: ПЕРЕН ===
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST sme.lst:238 N_GEN 0216 КОМАНДА 07 000 0000 ПЕРЕН ЗП
// Р-А(М7)
// GENERATED/FROM-LST sme.lst:239 N_GEN 0217 КОМАНДА 07-000 0033 ЗП Р-1-А(М7)
// GENERATED/N2 L: +АВМД/Р=020520 -АВМД/АВМД=020000 +extra 00000
// GENERATED/N2 R: +АВМД/Р=020520 -literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:212 сохранить в Р
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400052034000517
    emit_word(W_0082, f);
    // === SECTION: ЗАММД ===
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST sme.lst:245 N_GEN 0223 КОМАНДА 07 010 0000 ЗАММД СЧ
// Р-А(М7)
// GENERATED/FROM-LST sme.lst:246 N_GEN 0224 КОМАНДА 06 26 00150 10150 ПО ПЕРЕС2
// GENERATED/N2 L: +АВМД/Р=020520 -АВМД/АВМД=020000 +extra 00000
// COMMENT-SOURCE sme.be:213 и в Р-1
// COMMENT-SOURCE sme.be:216 ЗАММД – ЦИКЛ ПЕРЕНОСА ЗАКАЗОВ С ОДНОГО УСТРОЙСТВА
// COMMENT-SOURCE sme.be:217 НА ДРУГОЕ. ОБРАБАТЫВАЕТ ШКАЛУ ОЧЕРЕДИ И КУСЫ.
// COMMENT-SOURCE sme.be:219 загрузить оставшуюся шкалу
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410052032600150
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST sme.lst:247 N_GEN 0225 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST sme.lst:248 N_GEN 0226 КОМАНДА 00 040 0001  УИ    М1
// COMMENT-SOURCE sme.be:220 если пусто → ПЕРЕС2
// COMMENT-SOURCE sme.be:221 найти старший бит (номер заказа)
// PROVENANCE lst-code LST-PROVED  OBJECT 0023000000400001
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST sme.lst:249 N_GEN 0227 КОМАНДА 01 010 0102 СЧ Е48-1(М1)
// GENERATED/FROM-LST sme.lst:250 N_GEN 0228 КОМАНДА 07 012 0000  НТЖ   Р-А(М7)
// GENERATED/N2 R: +АВМД/Р=020520 -АВМД/АВМД=020000 +extra 20000
// COMMENT-SOURCE sme.be:222 М1 := номер заказа
// COMMENT-SOURCE sme.be:223 маска заказа
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410010234120520
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST sme.lst:251 N_GEN 0229 КОМАНДА 07 000 0000  ЗП    Р-А(М7)
// GENERATED/FROM-LST sme.lst:252 N_GEN 0230 КОМАНДА 00 010 0000  СЧ    ОСЧК
// GENERATED/N2 L: +АВМД/Р=020520 -АВМД/АВМД=020000 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ОСЧК=073520 +extra 00000
// COMMENT-SOURCE sme.be:224 сбросить бит
// COMMENT-SOURCE sme.be:225 обновить
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400052001103520
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST sme.lst:253 N_GEN 0231 КОМАНДА 00 015 0133  ИЛИ   Е24
// GENERATED/FROM-LST sme.lst:254 N_GEN 0232 КОМАНДА 01 011 0000 И ОЧКУСД-1(М1)
// GENERATED/N2 R: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 10000
// COMMENT-SOURCE sme.be:226 загрузить маску
// COMMENT-SOURCE sme.be:227 добавить бит 24
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015013304113030
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST sme.lst:255 N_GEN 0233 КОМАНДА 00 011 0000  И     НУЖ
// GENERATED/FROM-LST sme.lst:256 N_GEN 0234 КОМАНДА 17 22 00000  МОДА  (М17)
// GENERATED/N2 L: +ДИСП70/НЕТНАП=005171 +extra 10000
// COMMENT-SOURCE sme.be:228 применить к КУСу заказа
// COMMENT-SOURCE sme.be:229 маска "нуж"
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011517176200000
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST sme.lst:257 N_GEN 0235 КОМАНДА 07 015 0000  ИЛИ   Р5-А(М7)
// GENERATED/FROM-LST sme.lst:258 N_GEN 0236 КОМАНДА 01 000 0000 ЗП ОЧКУСД-1(М1)
// GENERATED/N2 L: +АВМД/Р55=020625 -АВМД/АВМД=020000 +extra 50000
// GENERATED/N2 R: +ДИСП70/ОЧКУСД=003031 -literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:230 модификация по М17
// COMMENT-SOURCE sme.be:231 добавить направление приёмника
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415062504003030
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST sme.lst:259 N_GEN 0237 КОМАНДА 06 30 00123 10123 ПБ ЗАММД
// COMMENT-SOURCE sme.be:232 обновить КУС заказа
// COMMENT-SOURCE sme.be:233 продолжить цикл
// PROVENANCE lst-code LST-PROVED  OBJECT 3300012302200000
    emit_word(W_0090, f);
    // === SECTION: G10133 ===
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST sme.lst:262 N_GEN 0239 КОМАНДА 14 010 0000 G10133 СЧ
// ОЖОСВ+1(М14)
// GENERATED/FROM-LST sme.lst:263 N_GEN 0240 КОМАНДА 07 012 0000  НТЖ   Р4-А(М7)
// GENERATED/N2 L: +КИТ/ОЖОСВ=072152 +literal 00001 +extra 00000
// GENERATED/N2 R: +АВМД/Р44=020624 -АВМД/АВМД=020000 +extra 20000
// COMMENT-SOURCE sme.be:235 обработка несовпадения напр.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6110215334120624
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST sme.lst:264 N_GEN 0241 КОМАНДА 00 011 0000  И     НАПРМГ
// GENERATED/FROM-LST sme.lst:265 N_GEN 0242 КОМАНДА 06 27 00146 10146 ПЕ ЗХ1
// GENERATED/N2 L: +ДИСП70/НАПРМГ=000234 +extra 10000
// COMMENT-SOURCE sme.be:236 сравнить с источником
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023432700146
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST sme.lst:266 N_GEN 0243 КОМАНДА 07 010 0000  СЧ    Р2-А(М7)
// GENERATED/FROM-LST sme.lst:267 N_GEN 0244 КОМАНДА 07 012 0000  НТЖ   Р3-А(М7)
// GENERATED/N2 L: +АВМД/Р22=020622 -АВМД/АВМД=020000 +extra 00000
// GENERATED/N2 R: +АВМД/Р33=020623 -АВМД/АВМД=020000 +extra 20000
// COMMENT-SOURCE sme.be:238 если не совпадает → зх1
// COMMENT-SOURCE sme.be:239 загрузить приёмник
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410062234120623
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST sme.lst:268 N_GEN 0245 КОМАНДА 00 011 0000  И     Е6П4
// GENERATED/FROM-LST sme.lst:269 N_GEN 0246 КОМАНДА 06 27 00142 10142 ПЕ ЗХ2
// GENERATED/N2 L: +ДИСП70/Е6П4=000532 +extra 10000
// COMMENT-SOURCE sme.be:240 сравнить с источником
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011053232700142
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST sme.lst:270 N_GEN 0247 КОМАНДА 14 010 0000 СЧ ОЖОСВ+1(М14)
// GENERATED/FROM-LST sme.lst:271 N_GEN 0248 КОМАНДА 00 011 0000  И     НЕТНАП
// GENERATED/N2 L: +КИТ/ОЖОСВ=072152 +literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/НЕТНАП=005171 +extra 10000
// COMMENT-SOURCE sme.be:242 если не совпадает → зх2
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6110215300115171
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST sme.lst:272 N_GEN 0249 КОМАНДА 07 015 0000  ИЛИ   Р5-А(М7)
// GENERATED/FROM-LST sme.lst:273 N_GEN 0250 КОМАНДА 14 000 0000 ЗП ОЖОСВ+1(М14)
// GENERATED/N2 L: +АВМД/Р55=020625 -АВМД/АВМД=020000 +extra 50000
// GENERATED/N2 R: +КИТ/ОЖОСВ=072152 +literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:245 добавить направление приёмника
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415062561002153
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST sme.lst:276 N_GEN 0251 КОМАНДА 06 30 00146 10146 ПБ ЗХ1
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3300014602200000
    emit_word(W_0097, f);
    // === SECTION: ЗХ2 ===
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST sme.lst:278 N_GEN 0252 КОМАНДА 14 010 0000 ЗХ2 СЧ
// ОЖОСВ+1(М14)
// GENERATED/FROM-LST sme.lst:279 N_GEN 0253 КОМАНДА 00 011 0000  И     НАПРМГ
// GENERATED/N2 L: +КИТ/ОЖОСВ=072152 +literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/НАПРМГ=000234 +extra 10000
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6110215300110234
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST sme.lst:280 N_GEN 0254 КОМАНДА 14 000 0000 ЗП ОЖОСВ+1(М14)
// GENERATED/FROM-LST sme.lst:281 N_GEN 0255 КОМАНДА 14 010 0000 СЧ НЗ+1(М14)
// GENERATED/N2 L: +КИТ/ОЖОСВ=072152 +literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСКИ/НЗ=073472 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6100215361103473
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST sme.lst:282 N_GEN 0256 КОМАНДА 06 26 00146 10146 ПО ЗХ1
// GENERATED/FROM-LST sme.lst:283 N_GEN 0257 КОМАНДА 14 010 0000 СЧ ОЖОСВ+1(М14)
// GENERATED/N2 R: +КИТ/ОЖОСВ=072152 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3260014661102153
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST sme.lst:284 N_GEN 0258 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST sme.lst:285 N_GEN 0259 КОМАНДА 14 000 0000 ЗП ОЖОСВ+1(М14)
// GENERATED/N2 R: +КИТ/ОЖОСВ=072152 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015010361002153
    emit_word(W_0101, f);
    // === SECTION: ЗХ1 ===
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST sme.lst:286 N_GEN 0260 КОМАНДА 03 044 0014 ЗХ1 УИИ М14(М3)
// GENERATED/FROM-LST sme.lst:287 N_GEN 0261 КОМАНДА 06 22 00070 10070  МОДА  ЗХ
// COMMENT-SOURCE sme.be:256 следующий источник?
// PROVENANCE lst-code LST-PROVED  OBJECT 1444001432200070
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST sme.lst:288 N_GEN 0262 КОМАНДА 17 37 00000  ЦИКЛ  0(М17)
// GENERATED/FROM-LST sme.lst:289 N_GEN 0263 КОМАНДА 06 30 00100 10100 ПБ НОВ
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7770000033000100
    emit_word(W_0103, f);
    // === SECTION: ПЕРЕС2 ===
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST sme.lst:296 N_GEN 0270 КОМАНДА 02 010 0000 ПЕРЕС2 СЧ
// ШОЧМД(М2)
// GENERATED/FROM-LST sme.lst:297 N_GEN 0271 КОМАНДА 06 22 00122 10122 МОДА
// ПЕРЕН
// GENERATED/N2 L: +КИТ/ШОЧМД=072166 +extra 00000
// COMMENT-SOURCE sme.be:259 перейти к завершению
// COMMENT-SOURCE sme.be:261 ПЕРЕС2 – ЗАВЕРШЕНИЕ ПЕРЕНОСА ЗАКАЗОВ: ОБМЕН
// COMMENT-SOURCE sme.be:262 ОЧЕРЕДЯМИ МЕЖДУ ИСТОЧНИКОМ И ПРИЁМНИКОМ.
// COMMENT-SOURCE sme.be:263 СБРАСЫВАЕТ ОЧЕРЕДЬ ПРИЁМНИКА И УСТАНАВЛИВАЕТ
// COMMENT-SOURCE sme.be:264 ОЧЕРЕДЬ ИСТОЧНИКА НА ОЧЕРЕДЬ ПРИЁМНИКА.
// COMMENT-SOURCE sme.be:266 ЗАГРУЗИТЬ ОЧЕРЕДЬ ИСТОЧНИКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1110216632200122
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST sme.lst:298 N_GEN 0272 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST sme.lst:299 N_GEN 0273 КОМАНДА 04 010 0000 СЧ ШОЧМД+У(М4)
// GENERATED/N2 R: +КИТ/ШОЧМД=072166 +АВМД/У=000037 +extra 00000
// COMMENT-SOURCE sme.be:267 ПЕРЕЙТИ К ПЕРЕН (ЕСЛИ НЕ ПУСТО)
// COMMENT-SOURCE sme.be:268 ЦИКЛ ПО НАПРАВЛЕНИЯМ (М17)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7770000021102225
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST sme.lst:300 N_GEN 0274 КОМАНДА 02 000 0000 ЗП ШОЧМД(М2)
// GENERATED/FROM-LST sme.lst:301 N_GEN 0275 КОМАНДА 07-010 0033 СЧ Р-1-А(М7)
// GENERATED/N2 L: +КИТ/ШОЧМД=072166 +extra 00000
// GENERATED/N2 R: +АВМД/Р=020520 -literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:269 ЗАГРУЗИТЬ ОЧЕРЕДЬ ПРИЁМНИКА
// COMMENT-SOURCE sme.be:270 СТАВИТЬ ЕЁ НА МЕСТО ИСТОЧНИКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1100216634100517
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST sme.lst:302 N_GEN 0276 КОМАНДА 04 000 0000 ЗП ШОЧМД+У(М4)
// GENERATED/FROM-LST sme.lst:303 N_GEN 0277 КОМАНДА 06 30 00252 10252 ПБ СМ1
// GENERATED/N2 L: +КИТ/ШОЧМД=072166 +АВМД/У=000037 +extra 00000
// COMMENT-SOURCE sme.be:271 ЗАГРУЗИТЬ СОХРАНЁННУЮ ОЧЕРЕДЬ
// COMMENT-SOURCE sme.be:272 ВОССТАНОВИТЬ ПРИЁМНИК
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2100222533000252
    emit_word(W_0107, f);
    // === SECTION: СИМ2 ===
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST sme.lst:310 N_GEN 0284 КОМАНДА 00 010 0000 СИМ2 СЧ Е48П43
// GENERATED/FROM-LST sme.lst:311 N_GEN 0285 КОМАНДА 17 036 0100  СДА   64(М17)
// GENERATED/N2 L: +ДИСП70/Е48П43=000521 +extra 00000
// COMMENT-SOURCE sme.be:273 ПЕРЕЙТИ К СМ1 (ОБНОВЛЕНИЕ ТАБЛИЦЫ)
// COMMENT-SOURCE sme.be:276 СИМ2 – НАЙДЕНО СОВПАДЕНИЕ УСТРОЙСТВА. ОБНОВЛЯЕТ
// COMMENT-SOURCE sme.be:277 ТАБЛИЦУ НФИЗ (ФИЗИЧЕСКОЕ СООТВЕТСТВИЕ) ДЛЯ
// COMMENT-SOURCE sme.be:278 ПЕРЕКЛЮЧЕНИЯ УСТРОЙСТВ.
// COMMENT-SOURCE sme.be:280 ЗАГРУЗИТЬ МАСКУ СТАРШИХ РАЗРЯДОВ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010052174360100
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST sme.lst:312 N_GEN 0286 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST sme.lst:313 N_GEN 0287 КОМАНДА 00 011 0000  И     НФИЗ
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/N2 R: +ДИСП70/НФИЗ=005170 +extra 10000
// COMMENT-SOURCE sme.be:281 СДВИГ ПО ГРУППЕ (М17)
// COMMENT-SOURCE sme.be:282 ИНВЕРТИРОВАТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012016300115170
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST sme.lst:314 N_GEN 0288 КОМАНДА 00 000 0000  ЗП    НФИЗ
// GENERATED/FROM-LST sme.lst:315 N_GEN 0289 КОМАНДА 15 010 0000  СЧ    Р-А(М15)
// GENERATED/N2 L: +ДИСП70/НФИЗ=005170 +extra 00000
// GENERATED/N2 R: +АВМД/Р=020520 -АВМД/АВМД=020000 +extra 00000
// COMMENT-SOURCE sme.be:283 СБРОСИТЬ БИТЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000517064100520
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST sme.lst:316 N_GEN 0290 КОМАНДА 17 036 0100  СДА   64(М17)
// GENERATED/FROM-LST sme.lst:317 N_GEN 0291 КОМАНДА 00 015 0000  ИЛИ   НФИЗ
// GENERATED/N2 R: +ДИСП70/НФИЗ=005170 +extra 50000
// COMMENT-SOURCE sme.be:285 ЗАГРУЗИТЬ ЗНАЧЕНИЕ (М15 – АДРЕС)
// COMMENT-SOURCE sme.be:286 СДВИГ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7436010000155170
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST sme.lst:318 N_GEN 0292 КОМАНДА 00 000 0000  ЗП    НФИЗ
// GENERATED/FROM-LST sme.lst:319 N_GEN 0293 КОМАНДА 06 30 00063 10063 ПБ СИМ
// GENERATED/N2 L: +ДИСП70/НФИЗ=005170 +extra 00000
// COMMENT-SOURCE sme.be:287 ВСТАВИТЬ НОВОЕ
// COMMENT-SOURCE sme.be:288 НОВОЕ УСТР
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000517033000063
    emit_word(W_0112, f);
    // === SECTION: ЗХ8 ===
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST sme.lst:325 N_GEN 0299 КОМАНДА 15 25 00003 ЗХ8 СЛИА 3(М15)
// GENERATED/FROM-LST sme.lst:326 N_GEN 0300 КОМАНДА 06 30 00031 10031 ПБ ЗХ6
// COMMENT-SOURCE sme.be:289 ПЕРЕЙТИ К СИМ (ПРОДОЛЖИТЬ ПОИСК)
// COMMENT-SOURCE sme.be:292 ЗХ8 – КОРРЕКЦИЯ АДРЕСА ПРИ ЦИКЛЕ ЗАХВАТА.
// COMMENT-SOURCE sme.be:293 УВЕЛИЧИВАЕТ М15 НА 3 И ПЕРЕХОДИТ К ЗХ6.
// COMMENT-SOURCE sme.be:295 М15 := М15 + 3
// PROVENANCE lst-code LST-PROVED  OBJECT 6650000333000031
    emit_word(W_0113, f);
    // === SECTION: СМ11 ===
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST sme.lst:334 N_GEN 0308 КОМАНДА 06 22 00355 10355 СМ11 МОДА
// НОВИ
// GENERATED/FROM-LST sme.lst:335 N_GEN 0309 КОМАНДА 13 35 00000  ПИНО  (М13)
// COMMENT-SOURCE sme.be:296 ПЕРЕЙТИ К ЗХ6 (ЦИКЛ)
// COMMENT-SOURCE sme.be:299 СМ11 – ПРОВЕРКА И УПРАВЛЕНИЕ ОБМЕНОМ ДИСКОВ.
// COMMENT-SOURCE sme.be:300 ПРОВЕРЯЕТ ФЛАГИ, СНИМАЕТ ЗАПРЕТЫ, ОБНОВЛЯЕТ
// COMMENT-SOURCE sme.be:301 ОЧЕРЕДИ. ВХОД: М4 – УСТР., М10 – ИСТОЧНИК,
// COMMENT-SOURCE sme.be:302 М11 – НАПРАВЛЕНИЕ ИСТОЧНИКА, М3 – НАПРАВЛЕНИЕ
// ПРИЁМНИКА.
// COMMENT-SOURCE sme.be:304 АДРЕС НОВИ (ЗАВЕРШЕНИЕ)
// PROVENANCE lst-code LST-PROVED  OBJECT 3220035557500000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST sme.lst:336 N_GEN 0310 КОМАНДА 00 010 0000  СЧ    НЗ
// GENERATED/FROM-LST sme.lst:337 N_GEN 0311 КОМАНДА 00 015 0000  ИЛИ   НЗ+1
// GENERATED/N2 L: +ДИСКИ/НЗ=073472 +extra 00000
// GENERATED/N2 R: +ДИСКИ/НЗ=073472 +literal 00001 +extra 50000
// COMMENT-SOURCE sme.be:305 ЕСЛИ М13≠0 – ПЕРЕЙТИ К НОВИ
// COMMENT-SOURCE sme.be:306 ЗАГРУЗИТЬ ПРИЗНАК НЗ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110347201153473
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST sme.lst:338 N_GEN 0312 КОМАНДА 06 26 00211 10211 ПО СМ120
// GENERATED/FROM-LST sme.lst:341 N_GEN 0313 КОМАНДА 04 25  0000  СЛИА  У(М4)
// GENERATED/N2 R: +АВМД/У=000037 +extra 00000
// COMMENT-SOURCE sme.be:307 ОБЪЕДИНИТЬ С НЗ+1
// COMMENT-SOURCE sme.be:308 ЕСЛИ ОБА 0 – К СМ120
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3260021122500037
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST sme.lst:342 N_GEN 0314 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST sme.lst:343 N_GEN 0315 КОМАНДА 00 011 0000  И     П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE sme.be:309 УВЕЛИЧИТЬ УСТР. НА У (31)
// COMMENT-SOURCE sme.be:310 ЗАГРУЗИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000400110515
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST sme.lst:344 N_GEN 0316 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST sme.lst:345 N_GEN 0317 КОМАНДА 01 24 00300 УИА МОЖ-С1(М1)
// COMMENT-SOURCE sme.be:311 ВЫДЕЛИТЬ МЛАДШИЕ 5 БИТ
// COMMENT-SOURCE sme.be:312 М4 := НОМЕР УСТР. (0-31)
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000406400300
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST sme.lst:346 N_GEN 0318 КОМАНДА 03 010 0000 СЧ КОПЗ+1(М3)
// GENERATED/FROM-LST sme.lst:347 N_GEN 0319 КОМАНДА 10 011 0123  И     Е32(М10)
// GENERATED/N2 L: +ДИСКИ/КОПЗ=073513 +literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:313 АДРЕС МОЖ (РАЗРЕШЕНО)
// COMMENT-SOURCE sme.be:314 ЗАГРУЗИТЬ ШКАЛУ ЗАПРЕТОВ ИСТОЧНИКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1510351440110123
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST sme.lst:348 N_GEN 0320 КОМАНДА 06 26 00171 10171  ПО    ЗА
// GENERATED/FROM-LST sme.lst:349 N_GEN 0321 КОМАНДА 01 24 00206 УИА СИД-С1(М1)
// COMMENT-SOURCE sme.be:315 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE sme.be:316 ЕСЛИ 0 – К ЗА (ПРОВЕРКА ПРИЁМНИКА)
// PROVENANCE lst-code LST-PROVED  OBJECT 3260017106400206
    emit_word(W_0120, f);
    // === SECTION: ЗА ===
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST sme.lst:350 N_GEN 0322 КОМАНДА 00 24 02003 ЗА УИА 1027
// GENERATED/FROM-LST sme.lst:351 N_GEN 0323 КОМАНДА 11 010 0000 СЧ КОПЗ+1(М11)
// GENERATED/N2 R: +ДИСКИ/КОПЗ=073513 +literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:317 ИНАЧЕ УСТАНОВИТЬ АДРЕС СИД
// COMMENT-SOURCE sme.be:318 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200345103514
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST sme.lst:352 N_GEN 0324 КОМАНДА 04 011 0123  И     Е32(М4)
// GENERATED/FROM-LST sme.lst:353 N_GEN 0325 КОМАНДА 06 26 00177 10177 ПО ЗА2
// COMMENT-SOURCE sme.be:319 ЗАГРУЗИТЬ ШКАЛУ ЗАПРЕТОВ ПРИЁМНИКА
// COMMENT-SOURCE sme.be:320 ПРОВЕРИТЬ БИТ
// PROVENANCE lst-code LST-PROVED  OBJECT 2011012332600177
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST sme.lst:354 N_GEN 0326 КОМАНДА 03 010 0000 СЧ ШЗМД+1(М3)
// GENERATED/FROM-LST sme.lst:355 N_GEN 0327 КОМАНДА 03 015 0000 ИЛИ
// ЕNQМДС+1(М3)
// GENERATED/N2 L: +ДИСКИ/ШЗМД=073416 +literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ЕNQМДС=073414 +literal 00001 +extra 50000
// COMMENT-SOURCE sme.be:321 ЕСЛИ 0 – ПРОПУСТИТЬ
// COMMENT-SOURCE sme.be:322 ПРОВЕРИТЬ ЗАХВАТЫ ИСТОЧНИКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1510341715153415
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST sme.lst:356 N_GEN 0328 КОМАНДА 10 011 0123  И     Е32(М10)
// GENERATED/FROM-LST sme.lst:357 N_GEN 0329 КОМАНДА 06 26 00177 10177 ПО ЗА2
// COMMENT-SOURCE sme.be:323 И ЕГО ОЧЕРЕДЬ ENQ
// COMMENT-SOURCE sme.be:324 БИТ ДЛЯ ИСТОЧНИКА
// PROVENANCE lst-code LST-PROVED  OBJECT 4011012332600177
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST sme.lst:358 N_GEN 0330 КОМАНДА 03 011 0000 И ЗУС+1(М3)
// GENERATED/FROM-LST sme.lst:359 N_GEN 0331 КОМАНДА 06 26 00177 10177 ПО ЗА2
// GENERATED/N2 L: +ДИСКИ/ЗУС=073420 +literal 00001 +extra 10000
// COMMENT-SOURCE sme.be:325 ЕСЛИ СВОБОДНО – ПРОПУСТИТЬ
// COMMENT-SOURCE sme.be:326 ПРОВЕРИТЬ ОЖИДАНИЕ ОСВОБОЖДЕНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1511342132600177
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST sme.lst:360 N_GEN 0332 КОМАНДА 01 24 00206 УИА СИД-С1(М1)
// COMMENT-SOURCE sme.be:328 ИНАЧЕ УСТАНОВИТЬ АДРЕС СИД
// PROVENANCE lst-code LST-PROVED  OBJECT 0640020602200000
    emit_word(W_0126, f);
    // === SECTION: ЗА2 ===
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST sme.lst:362 N_GEN 0333 КОМАНДА 06 045 0001 ЗА2 СЛИ М1(М6)
// GENERATED/FROM-LST sme.lst:363 N_GEN 0334 КОМАНДА 03 010 0000 СЧ ШЗМД+1(М3)
// GENERATED/N2 R: +ДИСКИ/ШЗМД=073416 +literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:329 ДОБАВИТЬ БАЗУ МОДУЛЯ К АДРЕСУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3045000115103417
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST sme.lst:364 N_GEN 0335 КОМАНДА 03 015 0000 ИЛИ
// ЕNQМДС+1(М3)
// GENERATED/FROM-LST sme.lst:365 N_GEN 0336 КОМАНДА 10 011 0123  И     Е32(М10)
// GENERATED/N2 L: +ДИСКИ/ЕNQМДС=073414 +literal 00001 +extra 50000
// COMMENT-SOURCE sme.be:330 ПОВТОРНАЯ ПРОВЕРКА ЗАХВАТОВ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1515341540110123
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST sme.lst:366 N_GEN 0337 КОМАНДА 01 26 00000  ПО    (М1)
// GENERATED/FROM-LST sme.lst:367 N_GEN 0338 КОМАНДА 03 011 0000 И ОСУ+1(М3)
// GENERATED/N2 R: +ДИСКИ/ОСУ=073422 +literal 00001 +extra 10000
// COMMENT-SOURCE sme.be:333 ЕСЛИ СВОБОДНО – ПЕРЕЙТИ ПО (М1)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0660000015113423
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST sme.lst:368 N_GEN 0339 КОМАНДА 06 27 00204 10204 ПЕ ЗА1
// GENERATED/FROM-LST sme.lst:369 N_GEN 0340 КОМАНДА 10 010 0123  СЧ    Е32(М10)
// COMMENT-SOURCE sme.be:334 ПРОВЕРИТЬ ОСУ ИСТОЧНИКА
// COMMENT-SOURCE sme.be:335 ЕСЛИ ЗАНЯТО – К ЗА1
// PROVENANCE lst-code LST-PROVED  OBJECT 3270020440100123
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST sme.lst:370 N_GEN 0341 КОМАНДА 03 015 0000 ИЛИ ЗУС+1(М3)
// GENERATED/FROM-LST sme.lst:371 N_GEN 0342 КОМАНДА 03 000 0000 ЗП ЗУС+1(М3)
// GENERATED/N2 L: +ДИСКИ/ЗУС=073420 +literal 00001 +extra 50000
// GENERATED/N2 R: +ДИСКИ/ЗУС=073420 +literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:336 ИНАЧЕ ОТМЕТИТЬ В ЗУС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1515342115003421
    emit_word(W_0131, f);
    // === SECTION: ЗА1 ===
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST sme.lst:372 N_GEN 0343 КОМАНДА 04 010 0123 ЗА1 СЧ Е32(М4)
// GENERATED/FROM-LST sme.lst:373 N_GEN 0344 КОМАНДА 11 015 0000 ИЛИ ОСУ+1(М11)
// GENERATED/N2 R: +ДИСКИ/ОСУ=073422 +literal 00001 +extra 50000
// COMMENT-SOURCE sme.be:339 ОТМЕТИТЬ ПРИЁМНИК В ОСУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2010012345153423
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST sme.lst:374 N_GEN 0345 КОМАНДА 11 000 0000 ЗП ОСУ+1(М11)
// GENERATED/FROM-LST sme.lst:375 N_GEN 0346 КОМАНДА 01 30 00000  ПБ    (М1)
// GENERATED/N2 L: +ДИСКИ/ОСУ=073422 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4500342307000000
    emit_word(W_0133, f);
    // === SECTION: СИД ===
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST sme.lst:381 N_GEN 0352 КОМАНДА 03 010 0000 СИД СЧ
// ЗУС+1(М3)
// GENERATED/FROM-LST sme.lst:382 N_GEN 0353 КОМАНДА 10 011 0123  И     Е32(М10)
// GENERATED/N2 L: +ДИСКИ/ЗУС=073420 +literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:342 ПЕРЕЙТИ ПО (М1) – МОЖ ИЛИ СИД
// COMMENT-SOURCE sme.be:345 СИД – ОБРАБОТКА СИТУАЦИИ, КОГДА ОБМЕН ЗАПРЕЩЁН.
// COMMENT-SOURCE sme.be:346 СБРАСЫВАЕТ ОЧЕРЕДЬ УСТРОЙСТВА И ПЕРЕХОДИТ К СМ120.
// COMMENT-SOURCE sme.be:348 ЗАГРУЗИТЬ ШКАЛУ ОЖИДАНИЯ ИСТОЧНИКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1510342140110123
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST sme.lst:383 N_GEN 0354 КОМАНДА 06 26 00211 10211 ПО СМ120
// GENERATED/FROM-LST sme.lst:384 N_GEN 0355 КОМАНДА 03 010 0000 СЧ ШОЧНМД+1(М3)
// GENERATED/N2 R: +КИТ/ШОЧНМД=072154 +literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:349 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE sme.be:350 ЕСЛИ 0 – К СМ120
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3260021115102155
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST sme.lst:385 N_GEN 0356 КОМАНДА 02 012 0000 НТЖ ШОЧМД(М2)
// GENERATED/FROM-LST sme.lst:386 N_GEN 0357 КОМАНДА 03 000 0000 ЗП ШОЧНМД+1(М3)
// GENERATED/N2 L: +КИТ/ШОЧМД=072166 +extra 20000
// GENERATED/N2 R: +КИТ/ШОЧНМД=072154 +literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:351 СБРОСИТЬ ОЧЕРЕДЬ НАПРАВЛЕНИЯ
// COMMENT-SOURCE sme.be:352 ПУТЁМ СНЯТИЯ УСТРОЙСТВА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1112216615002155
    emit_word(W_0136, f);
    // === SECTION: СМ120 ===
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST sme.lst:388 N_GEN 0359 КОМАНДА 00 24 00003  СМ120  УИА   3
// GENERATED/FROM-LST sme.lst:389 N_GEN 0360 КОМАНДА 01 24 77722  УИА   -46(М1)
// COMMENT-SOURCE sme.be:355 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000306477722
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST sme.lst:397 N_GEN 0368 КОМАНДА 01 010 0000 СЧ ТУСП+46(М1)
// GENERATED/FROM-LST sme.lst:398 N_GEN 0369 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 +literal 00056 +extra 00000
// COMMENT-SOURCE sme.be:356 СЧЁТЧИК ДЛЯ ЦИКЛА ПО ЗАДАЧАМ
// COMMENT-SOURCE sme.be:359 ПОИСК – ЦИКЛ ПО ВСЕМ ЗАДАЧАМ ДЛЯ ПОИСКА
// COMMENT-SOURCE sme.be:360 УСТРОЙСТВ, ЗАХВАЧЕННЫХ ЗАДАЧЕЙ. ЕСЛИ НАЙДЕН
// COMMENT-SOURCE sme.be:361 ЗАХВАЧЕННЫЙ ДИСК, ПЕРЕНОСИТ ЗАХВАТ НА ПРИЁМНИК.
// COMMENT-SOURCE sme.be:364 ЗАГРУЗИТЬ ТУСП ЗАДАЧИ (46+М1)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410230100400011
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST sme.lst:399 N_GEN 0370 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST sme.lst:400 N_GEN 0371 КОМАНДА 01 011 0161 И Е48+46(М1)
// GENERATED/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// COMMENT-SOURCE sme.be:365 М11 := АДРЕС ИПЗ ЗАДАЧИ
// COMMENT-SOURCE sme.be:366 ПРОВЕРИТЬ ШКАЛУ РЕЗЕРВА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110210304110161
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST sme.lst:401 N_GEN 0372 КОМАНДА 06 26 00243 10243 ПО НОЛЬИП
// GENERATED/FROM-LST sme.lst:402 N_GEN 0373 КОМАНДА 02 24 77775  УИА   -3(М2)
// COMMENT-SOURCE sme.be:367 БИТ ЗАДАЧИ
// COMMENT-SOURCE sme.be:368 ЕСЛИ НЕ ЗАРЕЗЕРВИРОВАНА – ПРОПУСТИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 3260024312477775
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST sme.lst:403 N_GEN 0374 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST sme.lst:406 N_GEN 0375 КОМАНДА 04 24 77777  УИА   -1(М4)
// COMMENT-SOURCE sme.be:369 СЧЁТЧИК ДЛЯ ПЕРЕБОРА ОБЩТОМ (3)
// COMMENT-SOURCE sme.be:370 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200322477777
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST sme.lst:407 N_GEN 0376 КОМАНДА 07 044 0015  УИИ   М15(М7)
// COMMENT-SOURCE sme.be:371 СЧЁТЧИК ВНУТРЕННЕГО ЦИКЛА (М4 = -1)
// COMMENT-SOURCE sme.be:372 М15 := БАЗА МОДУЛЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 3444001502200000
    emit_word(W_0142, f);
    // === SECTION: ПОИ ===
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST sme.lst:410 N_GEN 0378 КОМАНДА 11 010 0000 ПОИ СЧ
// ИЗАХВ(М11)
// GENERATED/FROM-LST sme.lst:411 N_GEN 0379 КОМАНДА 00 011 0130  И     Е27
// GENERATED/N2 L: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// COMMENT-SOURCE sme.be:374 ЗАГРУЗИТЬ СЛОВО ЗАХВАТА ЗАДАЧИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4410003100110130
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST sme.lst:412 N_GEN 0380 КОМАНДА 06 26 00227 10227 ПО ПОИС1
// GENERATED/FROM-LST sme.lst:413 N_GEN 0381 КОМАНДА 11 010 0000 СЧ ИЗАХВ(М11)
// GENERATED/N2 R: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// COMMENT-SOURCE sme.be:375 ПРОВЕРИТЬ БИТ 27 (ПРИЗНАК ЗАХВАТА)
// COMMENT-SOURCE sme.be:376 ЕСЛИ НЕТ ЗАХВАТА – К ПОИС1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3260022744100031
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST sme.lst:414 N_GEN 0382 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST sme.lst:415 N_GEN 0383 КОМАНДА 04 22 00001  МОДА  1(М4)
// COMMENT-SOURCE sme.be:377 СНОВА СЛОВО ЗАХВАТА
// COMMENT-SOURCE sme.be:378 ВЫДЕЛИТЬ НОМЕР УСТРОЙСТВА
// PROVENANCE lst-code LST-PROVED  OBJECT 0036012422200001
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST sme.lst:416 N_GEN 0384 КОМАНДА 07 012 0000  НТЖ   Р2-А(М7)
// GENERATED/FROM-LST sme.lst:417 N_GEN 0385 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 L: +АВМД/Р22=020622 -АВМД/АВМД=020000 +extra 20000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE sme.be:379 МОДИФИКАЦИЯ ПО М4
// COMMENT-SOURCE sme.be:380 СРАВНИТЬ С ИНДЕКСОМ ПРИЁМНИКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3412062200110172
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST sme.lst:418 N_GEN 0386 КОМАНДА 06 27 00250 10250 ПЕ ИЩУ
// GENERATED/FROM-LST sme.lst:419 N_GEN 0387 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE sme.be:381 ПО 6 БИТАМ
// COMMENT-SOURCE sme.be:382 ЕСЛИ НЕ СОВПАДАЕТ – ИЩУ
// PROVENANCE lst-code LST-PROVED  OBJECT 3270025002402003
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST sme.lst:420 N_GEN 0388 КОМАНДА 07 010 0000  СЧ    Р3-А(М7)
// GENERATED/FROM-LST sme.lst:421 N_GEN 0389 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/N2 L: +АВМД/Р33=020623 -АВМД/АВМД=020000 +extra 00000
// COMMENT-SOURCE sme.be:383 СОВПАЛО: БЛОКИРОВКА ПРЕРЫВАНИЙ
// COMMENT-SOURCE sme.be:384 ЗАГРУЗИТЬ ИНДЕКС ИСТОЧНИКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410062300360054
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST sme.lst:422 N_GEN 0390 КОМАНДА 11 012 0000 НТЖ ИЗАХВ(М11)
// GENERATED/FROM-LST sme.lst:423 N_GEN 0391 КОМАНДА 00 011 0000  И     Е26П21
// GENERATED/N2 L: +СОСТАВ/ИЗАХВ=000031 +extra 20000
// GENERATED/N2 R: +КИТ/Е26П21=072365 +extra 10000
// COMMENT-SOURCE sme.be:385 СДВИГ ДЛЯ ПОЛЯ
// COMMENT-SOURCE sme.be:386 СБРОСИТЬ СТАРОЕ УСТРОЙСТВО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4412003101112365
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST sme.lst:424 N_GEN 0392 КОМАНДА 11 012 0000 НТЖ ИЗАХВ(М11)
// GENERATED/FROM-LST sme.lst:425 N_GEN 0393 КОМАНДА 11 000 0000 ЗП ИЗАХВ(М11)
// GENERATED/N2 L: +СОСТАВ/ИЗАХВ=000031 +extra 20000
// GENERATED/N2 R: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// COMMENT-SOURCE sme.be:387 МАСКА 26-21
// COMMENT-SOURCE sme.be:388 ВОССТАНОВИТЬ ОСТАЛЬНОЕ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4412003144000031
    emit_word(W_0150, f);
    // === SECTION: ПОИС1 ===
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST sme.lst:427 N_GEN 0395 КОМАНДА 04 24 77776 ПОИС1 УИА
// -2(М4)
// GENERATED/FROM-LST sme.lst:428 N_GEN 0396 КОМАНДА 00 042 0010  СЧИ   М10
// COMMENT-SOURCE sme.be:389 ОБНОВИТЬ ЗАХВАТ
// COMMENT-SOURCE sme.be:391 ВОССТАНОВИТЬ СЧЁТЧИК ВНУТРЕННЕГО ЦИКЛА
// PROVENANCE lst-code LST-PROVED  OBJECT 2247777600420010
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST sme.lst:429 N_GEN 0397 КОМАНДА 06 000 0376 10376 ЗП И10
// GENERATED/FROM-LST sme.lst:430 N_GEN 0398 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE sme.be:392 ЗАГРУЗИТЬ НОМЕР ИСТОЧНИКА
// COMMENT-SOURCE sme.be:393 СОХРАНИТЬ В И10
// PROVENANCE lst-code LST-PROVED  OBJECT 3000037602400003
    emit_word(W_0152, f);
    // === SECTION: ПОИС10 ===
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST sme.lst:432 N_GEN 0400 КОМАНДА 17 24 77777 ПОИС10 УИА
// -1(М17)
// GENERATED/FROM-LST sme.lst:433 N_GEN 0401 КОМАНДА 07 044 0015  УИИ   М15(М7)
// COMMENT-SOURCE sme.be:394 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE sme.be:396 СЧЁТЧИК ЦИКЛА ПО НАПРАВЛЕНИЯМ (М17)
// PROVENANCE lst-code LST-PROVED  OBJECT 7647777734440015
    emit_word(W_0153, f);
    // === SECTION: ПОИС ===
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST sme.lst:434 N_GEN 0402 КОМАНДА 11 22 00000 ПОИС МОДА (М11)
// GENERATED/FROM-LST sme.lst:435 N_GEN 0403 КОМАНДА 02 010 0000 СЧ ОБЩТОМ+3(М2)
// GENERATED/N2 R: +ДИСП70/ОБЩТОМ=000071 +literal 00003 +extra 00000
// COMMENT-SOURCE sme.be:397 М15 := БАЗА
// COMMENT-SOURCE sme.be:398 АДРЕСАЦИЯ ПО ИПЗ ЗАДАЧИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4620000010100074
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST sme.lst:436 N_GEN 0404 КОМАНДА 04 026 0000 СД КТОМ+2(М4)
// GENERATED/FROM-LST sme.lst:437 N_GEN 0405 КОМАНДА 17 22 00001  МОДА  1(М17)
// GENERATED/N2 L: +ДИСКИ/КТОМ=073454 +literal 00002 +extra 60000
// COMMENT-SOURCE sme.be:399 ЗАГРУЗИТЬ СЛОВО ОБЩТОМ+3
// COMMENT-SOURCE sme.be:400 СДВИГ ПО ТАБЛИЦЕ КТОМ (М4)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2126345676200001
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST sme.lst:438 N_GEN 0406 КОМАНДА 07 012 0000  НТЖ   Р2-А(М7)
// GENERATED/FROM-LST sme.lst:439 N_GEN 0407 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 L: +АВМД/Р22=020622 -АВМД/АВМД=020000 +extra 20000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE sme.be:401 МОДИФИКАЦИЯ ПО НАПРАВЛЕНИЮ
// COMMENT-SOURCE sme.be:402 СРАВНИТЬ С ПРИЁМНИКОМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3412062200110172
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST sme.lst:440 N_GEN 0408 КОМАНДА 07 26 0000 ПО ЭТОТ-А(М7)
// GENERATED/N2 L: +АВМД/ЭТОТ=020450 -АВМД/АВМД=020000 +extra 00000
// COMMENT-SOURCE sme.be:403 ПО 6 БИТАМ
// COMMENT-SOURCE sme.be:404 ЕСЛИ СОВПАДАЕТ – К ЭТОТ (АВМД)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660045002200000
    emit_word(W_0157, f);
    // === SECTION: ПД ===
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST sme.lst:443 N_GEN 0410 КОМАНДА 15 25 77777 ПД СЛИА -1(М15)
// GENERATED/FROM-LST sme.lst:444 N_GEN 0411 КОМАНДА 06 22 00232 10232 МОДА ПОИС
// COMMENT-SOURCE sme.be:406 ИНАЧЕ СЛЕДУЮЩИЙ АДРЕС
// PROVENANCE lst-code LST-PROVED  OBJECT 6657777732200232
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST sme.lst:445 N_GEN 0412 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7770000002200000
    emit_word(W_0159, f);
    // === SECTION: ПОИС2 ===
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST sme.lst:447 N_GEN 0413 КОМАНДА 06 22 00231 10231 ПОИС2
// МОДА ПОИС10
// GENERATED/FROM-LST sme.lst:448 N_GEN 0414 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3220023123700000
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST sme.lst:449 N_GEN 0415 КОМАНДА 06 010 0376 10376 СЧ И10
// GENERATED/FROM-LST sme.lst:450 N_GEN 0416 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3010037600400010
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST sme.lst:451 N_GEN 0417 КОМАНДА 06 22 00227 10227 МОДА
// ПОИС1
// GENERATED/FROM-LST sme.lst:452 N_GEN 0418 КОМАНДА 02 37 00000  ЦИКЛ  (М2)
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3220022713700000
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST sme.lst:454 N_GEN 0420 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST sme.lst:455 N_GEN 0421 КОМАНДА 06 22 00212 10212 МОДА
// ПОИСК
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000332200212
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST sme.lst:456 N_GEN 0422 КОМАНДА 01 37 00000  ЦИКЛ  (М1)
// GENERATED/FROM-LST sme.lst:457 N_GEN 0423 КОМАНДА 07 22 0000 МОДА НОВ1-А(М7)
// GENERATED/N2 R: +АВМД/НОВ1=020425 -АВМД/АВМД=020000 +extra 00000
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0770000036200425
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST sme.lst:458 N_GEN 0424 КОМАНДА 14 34 00000  ПИО   (М14)
// GENERATED/FROM-LST sme.lst:459 N_GEN 0425 КОМАНДА 06 010 0373 10373  СЧ    Б1
// COMMENT-SOURCE sme.be:419 АДРЕС НОВ1 (АВМД)
// COMMENT-SOURCE sme.be:420 ЕСЛИ М14=0 – ПЕРЕЙТИ К НОВ1
// PROVENANCE lst-code LST-PROVED  OBJECT 6340000030100373
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST sme.lst:460 N_GEN 0426 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST sme.lst:461 N_GEN 0427 КОМАНДА 06 010 0374 10374  СЧ    Б2
// COMMENT-SOURCE sme.be:421 ЗАГРУЗИТЬ Б1 (СОХРАНЁННЫЙ М2)
// COMMENT-SOURCE sme.be:422 ВОССТАНОВИТЬ М12
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001230100374
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST sme.lst:462 N_GEN 0428 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST sme.lst:463 N_GEN 0429 КОМАНДА 07 30 0000 ПБ НВ2-А(М7)
// GENERATED/N2 R: +АВМД/НВ2=020351 -АВМД/АВМД=020000 +extra 00000
// COMMENT-SOURCE sme.be:423 ЗАГРУЗИТЬ Б2
// COMMENT-SOURCE sme.be:424 ВОССТАНОВИТЬ М16
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001637000351
    emit_word(W_0167, f);
    // === SECTION: ИЩУ ===
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST sme.lst:465 N_GEN 0431 КОМАНДА 15 25 77777 ИЩУ СЛИА
// -1(М15)
// GENERATED/FROM-LST sme.lst:466 N_GEN 0432 КОМАНДА 06 22 00217 10217 МОДА ПОИ
// COMMENT-SOURCE sme.be:425 ПЕРЕЙТИ К НВ2 (АВМД)
// COMMENT-SOURCE sme.be:427 УМЕНЬШИТЬ АДРЕС
// PROVENANCE lst-code LST-PROVED  OBJECT 6657777732200217
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST sme.lst:467 N_GEN 0433 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST sme.lst:468 N_GEN 0434 КОМАНДА 06 30 00227 10227 ПБ ПОИС1
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2370000033000227
    emit_word(W_0169, f);
    // === SECTION: СМ1 ===
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST sme.lst:477 N_GEN 0441 КОМАНДА 06 010 0375 10375 СМ1 СЧ
// КВТЗ
// GENERATED/FROM-LST sme.lst:478 N_GEN 0442 КОМАНДА 04 011 0000 И ТЗНМД+У(М4)
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +АВМД/У=000037 +extra 10000
// COMMENT-SOURCE sme.be:433 СМ1 – ЗАВЕРШЕНИЕ ОБМЕНА ТАБЛИЦ ЗОН МЕЖДУ
// COMMENT-SOURCE sme.be:434 УСТРОЙСТВАМИ. ОБНОВЛЯЕТ ТЗНМД ДЛЯ ИСТОЧНИКА
// COMMENT-SOURCE sme.be:435 И ПРИЁМНИКА, ЗАТЕМ ПЕРЕХОДИТ К СМ11.
// COMMENT-SOURCE sme.be:437 ЗАГРУЗИТЬ МАСКУ ОЧИСТКИ ТЗНМД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3010037520110722
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST sme.lst:479 N_GEN 0443 КОМАНДА 07 000 0000  ЗП    Р-А(М7)
// GENERATED/FROM-LST sme.lst:480 N_GEN 0444 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/N2 L: +АВМД/Р=020520 -АВМД/АВМД=020000 +extra 00000
// COMMENT-SOURCE sme.be:438 ПРИМЕНИТЬ К ЗАПИСИ ПРИЁМНИКА
// COMMENT-SOURCE sme.be:439 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400052000420013
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST sme.lst:481 N_GEN 0445 КОМАНДА 06 26 00256 10256 ПО СММ
// GENERATED/FROM-LST sme.lst:482 N_GEN 0446 КОМАНДА 06 010 0375 10375 СЧ КВТЗ
// COMMENT-SOURCE sme.be:440 ПРОВЕРИТЬ ФЛАГ М13
// COMMENT-SOURCE sme.be:441 ЕСЛИ 0 – К СММ
// PROVENANCE lst-code LST-PROVED  OBJECT 3260025630100375
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST sme.lst:483 N_GEN 0447 КОМАНДА 02 011 0000 И ТЗНМД(М2)
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 10000
// COMMENT-SOURCE sme.be:442 ЗАГРУЗИТЬ МАСКУ ЕЩЁ РАЗ
// COMMENT-SOURCE sme.be:443 ПРИМЕНИТЬ К ИСТОЧНИКУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1011066302200000
    emit_word(W_0173, f);
    // === SECTION: СММ ===
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST sme.lst:485 N_GEN 0448 КОМАНДА 04 000 0000 СММ ЗП
// ТЗНМД+У(М4)
// GENERATED/FROM-LST sme.lst:486 N_GEN 0449 КОМАНДА 07 010 0000  СЧ    Р-А(М7)
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +АВМД/У=000037 +extra 00000
// GENERATED/N2 R: +АВМД/Р=020520 -АВМД/АВМД=020000 +extra 00000
// COMMENT-SOURCE sme.be:444 ЗАПИСАТЬ В ПРИЁМНИК
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2000072234100520
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST sme.lst:487 N_GEN 0450 КОМАНДА 02 000 0000 ЗП ТЗНМД(М2)
// GENERATED/FROM-LST sme.lst:488 N_GEN 0451 КОМАНДА 06 30 00162 10162 ПБ СМ11
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// COMMENT-SOURCE sme.be:445 ЗАГРУЗИТЬ СОХРАНЁННОЕ
// COMMENT-SOURCE sme.be:446 ЗАПИСАТЬ В ИСТОЧНИК
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1000066333000162
    emit_word(W_0175, f);
    // === SECTION: СМ14 ===
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST sme.lst:494 N_GEN 0457 КОМАНДА 00 010 0000 СМ14 СЧ НЗ
// GENERATED/FROM-LST sme.lst:495 N_GEN 0458 КОМАНДА 00 015 0000  ИЛИ   НЗ+1
// GENERATED/N2 L: +ДИСКИ/НЗ=073472 +extra 00000
// GENERATED/N2 R: +ДИСКИ/НЗ=073472 +literal 00001 +extra 50000
// COMMENT-SOURCE sme.be:447 ПЕРЕЙТИ К СМ11
// COMMENT-SOURCE sme.be:450 см14 – ОБРАБОТКА ПРИ НАЛИЧИИ НЗ (НЕИСПРАВНОСТЬ?).
// COMMENT-SOURCE sme.be:451 УПРАВЛЯЕТ ЗАПРЕТАМИ И ОЧЕРЕДЯМИ ПРИ СМЕНЕ.
// COMMENT-SOURCE sme.be:453 ЗАГРУЗИТЬ НЗ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110347201153473
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST sme.lst:496 N_GEN 0459 КОМАНДА 06 26 00211 10211 ПО СМ120
// GENERATED/FROM-LST sme.lst:497 N_GEN 0460 КОМАНДА 04 25 00037  СЛИА  31(М4)
// COMMENT-SOURCE sme.be:454 ОБЪЕДИНИТЬ С НЗ+1
// COMMENT-SOURCE sme.be:455 ЕСЛИ ОБА 0 – К СМ120
// PROVENANCE lst-code LST-PROVED  OBJECT 3260021122500037
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST sme.lst:498 N_GEN 0461 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST sme.lst:499 N_GEN 0462 КОМАНДА 00 011 0000  И     П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE sme.be:456 УВЕЛИЧИТЬ УСТР. НА 31
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000400110515
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST sme.lst:500 N_GEN 0463 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST sme.lst:501 N_GEN 0464 КОМАНДА 07 23  0000  МОД   Р3-А(М7)
// GENERATED/N2 R: +АВМД/Р33=020623 -АВМД/АВМД=020000 +extra 00000
// COMMENT-SOURCE sme.be:458 ВЫДЕЛИТЬ МЛАДШИЕ 5 БИТ
// COMMENT-SOURCE sme.be:459 М4 := НОМЕР УСТР.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000436300623
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST sme.lst:502 N_GEN 0465 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST sme.lst:503 N_GEN 0466 КОМАНДА 07 23  0000  МОД   Р2-А(М7)
// GENERATED/N2 R: +АВМД/Р22=020622 -АВМД/АВМД=020000 +extra 00000
// COMMENT-SOURCE sme.be:460 АДРЕС ЗАПИСИ ИСТОЧНИКА
// COMMENT-SOURCE sme.be:461 СБРОС М2
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1240000036300622
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST sme.lst:504 N_GEN 0467 КОМАНДА 07 010 0000 СЧ НТЗНМД-А(М7)
// GENERATED/FROM-LST sme.lst:505 N_GEN 0468 КОМАНДА 00 011 0116  И     Е37
// GENERATED/N2 L: +АВМД/НТЗНМД=020522 -АВМД/АВМД=020000 +extra 00000
// COMMENT-SOURCE sme.be:462 АДРЕС ЗАПИСИ ПРИЁМНИКА
// COMMENT-SOURCE sme.be:463 ЗАГРУЗИТЬ ТАБЛИЦУ НОВЫХ ДИСКОВ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410052200110116
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST sme.lst:506 N_GEN 0469 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST sme.lst:507 N_GEN 0470 КОМАНДА 06 26 00302 10302 ПО СВО
// COMMENT-SOURCE sme.be:464 ПРОВЕРИТЬ БИТ 37 (ПРИЗНАК)
// COMMENT-SOURCE sme.be:465 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200332600302
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST sme.lst:508 N_GEN 0471 КОМАНДА 07 23  0000  МОД   Р3-А(М7)
// GENERATED/FROM-LST sme.lst:509 N_GEN 0472 КОМАНДА 07 010 0000 СЧ НТЗНМД-А(М7)
// GENERATED/N2 L: +АВМД/Р33=020623 -АВМД/АВМД=020000 +extra 00000
// GENERATED/N2 R: +АВМД/НТЗНМД=020522 -АВМД/АВМД=020000 +extra 00000
// COMMENT-SOURCE sme.be:466 ЕСЛИ 0 – К СВО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630062334100522
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST sme.lst:510 N_GEN 0473 КОМАНДА 00 011 0116  И     Е37
// GENERATED/FROM-LST sme.lst:511 N_GEN 0474 КОМАНДА 06 26 00304 10304 ПО СВ1
// COMMENT-SOURCE sme.be:468 ПОВТОРНАЯ ПРОВЕРКА
// PROVENANCE lst-code LST-PROVED  OBJECT 0011011632600304
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST sme.lst:512 N_GEN 0475 КОМАНДА 01 24 00001  УИА   1(М1)
// COMMENT-SOURCE sme.be:470 ЕСЛИ 0 – К СВ1
// COMMENT-SOURCE sme.be:471 УСТАНОВИТЬ ФЛАГ М1=1
// PROVENANCE lst-code LST-PROVED  OBJECT 0640000102200000
    emit_word(W_0185, f);
    // === SECTION: СМД ===
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST sme.lst:514 N_GEN 0476 КОМАНДА 07 23 0000 СМД МОД Р3-А(М7)
// GENERATED/FROM-LST sme.lst:515 N_GEN 0477 КОМАНДА 07 010 0000 СЧ НТЗНМД-А(М7)
// GENERATED/N2 L: +АВМД/Р33=020623 -АВМД/АВМД=020000 +extra 00000
// GENERATED/N2 R: +АВМД/НТЗНМД=020522 -АВМД/АВМД=020000 +extra 00000
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630062334100522
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST sme.lst:516 N_GEN 0478 КОМАНДА 00 011 0114  И     Е39
// GENERATED/FROM-LST sme.lst:517 N_GEN 0479 КОМАНДА 06 26 00323 10323 ПО ЗАН
// COMMENT-SOURCE sme.be:473 ПРОВЕРИТЬ БИТ 39
// PROVENANCE lst-code LST-PROVED  OBJECT 0011011432600323
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST sme.lst:518 N_GEN 0480 КОМАНДА 07 23  0000  МОД   Р2-А(М7)
// GENERATED/FROM-LST sme.lst:519 N_GEN 0481 КОМАНДА 07 010 0000 СЧ НТЗНМД-А(М7)
// GENERATED/N2 L: +АВМД/Р22=020622 -АВМД/АВМД=020000 +extra 00000
// GENERATED/N2 R: +АВМД/НТЗНМД=020522 -АВМД/АВМД=020000 +extra 00000
// COMMENT-SOURCE sme.be:475 ЕСЛИ 0 – К ЗАН
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630062234100522
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST sme.lst:520 N_GEN 0482 КОМАНДА 00 011 0114  И     Е39
// GENERATED/FROM-LST sme.lst:521 N_GEN 0483 КОМАНДА 06 26 00305 10305  ПО    ЗН
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011011432600305
    emit_word(W_0189, f);
    // === SECTION: СМДИ ===
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST sme.lst:522 N_GEN 0484 КОМАНДА 04 010 0123 СМДИ СЧ Е32(М4)
// GENERATED/FROM-LST sme.lst:523 N_GEN 0485 КОМАНДА 00 24 02003  УИА   ’2003’
// COMMENT-SOURCE sme.be:479 ЕСЛИ 0 – К ЗН
// COMMENT-SOURCE sme.be:480 ЗАГРУЗИТЬ МАСКУ УСТРОЙСТВА
// PROVENANCE lst-code LST-PROVED  OBJECT 2010012302402003
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST sme.lst:524 N_GEN 0486 КОМАНДА 11 015 0000 ИЛИ КОПЗ-3(М11)
// GENERATED/FROM-LST sme.lst:525 N_GEN 0487 КОМАНДА 11 000 0000 ЗП КОПЗ-3(М11)
// GENERATED/N2 L: +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 50000
// GENERATED/N2 R: +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 00000
// COMMENT-SOURCE sme.be:482 УСТАНОВИТЬ ЗАПРЕТ ДЛЯ ПРИЁМНИКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4515351045003510
    emit_word(W_0191, f);
    // === SECTION: МОЖ ===
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST sme.lst:526 N_GEN 0488 КОМАНДА 10 010 0123 МОЖ СЧ Е32(М10)
// GENERATED/FROM-LST sme.lst:527 N_GEN 0489 КОМАНДА 03 015 0000 ИЛИ КОПЗ-3(М3)
// GENERATED/N2 R: +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 50000
// COMMENT-SOURCE sme.be:484 ЗАГРУЗИТЬ МАСКУ ИСТОЧНИКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4010012315153510
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST sme.lst:528 N_GEN 0490 КОМАНДА 03 000 0000 ЗП КОПЗ-3(М3)
// GENERATED/FROM-LST sme.lst:529 N_GEN 0491 КОМАНДА 06 30 00206 10206 ПБ СИД
// GENERATED/N2 L: +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 00000
// COMMENT-SOURCE sme.be:485 УСТАНОВИТЬ ЗАПРЕТ ДЛЯ ИСТОЧНИКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1500351033000206
    emit_word(W_0193, f);
    // === SECTION: СВО ===
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST sme.lst:531 N_GEN 0493 КОМАНДА 07 23 0000 СВО МОД Р3-А(М7)
// GENERATED/FROM-LST sme.lst:532 N_GEN 0494 КОМАНДА 07 010 0000 СЧ НТЗНМД-А(М7)
// GENERATED/N2 L: +АВМД/Р33=020623 -АВМД/АВМД=020000 +extra 00000
// GENERATED/N2 R: +АВМД/НТЗНМД=020522 -АВМД/АВМД=020000 +extra 00000
// COMMENT-SOURCE sme.be:487 ПЕРЕЙТИ К СИД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630062334100522
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST sme.lst:533 N_GEN 0495 КОМАНДА 00 011 0116  И     Е37
// GENERATED/FROM-LST sme.lst:536 N_GEN 0496 КОМАНДА 06 26 00276 10276 ПО СМДИ
// COMMENT-SOURCE sme.be:490 ПРОВЕРИТЬ БИТ 37 ЕЩЁ РАЗ
// PROVENANCE lst-code LST-PROVED  OBJECT 0011011632600276
    emit_word(W_0195, f);
    // === SECTION: СВ1 ===
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST sme.lst:537 N_GEN 0497 КОМАНДА 01 24 00000 СВ1 УИА (М1)
// GENERATED/FROM-LST sme.lst:538 N_GEN 0498 КОМАНДА 06 30 00272 10272 ПБ СМД
// COMMENT-SOURCE sme.be:492 ЕСЛИ 0 – К СМДИ
// COMMENT-SOURCE sme.be:493 СБРОСИТЬ М1
// PROVENANCE lst-code LST-PROVED  OBJECT 0640000033000272
    emit_word(W_0196, f);
    // === SECTION: ЗН ===
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST sme.lst:540 N_GEN 0500 КОМАНДА 06 22 00310 10310 ЗН МОДА
// ЗН1
// GENERATED/FROM-LST sme.lst:541 N_GEN 0501 КОМАНДА 01 35 00000  ПИНО  0(М1)
// COMMENT-SOURCE sme.be:494 ПЕРЕЙТИ К СМД
// COMMENT-SOURCE sme.be:496 АДРЕС ЗН1
// PROVENANCE lst-code LST-PROVED  OBJECT 3220031007500000
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST sme.lst:542 N_GEN 0502 КОМАНДА 04 010 0123  СЧ    Е32(М4)
// GENERATED/FROM-LST sme.lst:543 N_GEN 0503 КОМАНДА 11 015 0000 ИЛИ КОПЗ-3(М11)
// GENERATED/N2 R: +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 50000
// COMMENT-SOURCE sme.be:497 ЕСЛИ М1≠0 – ПЕРЕЙТИ К ЗН1
// COMMENT-SOURCE sme.be:498 ЗАГРУЗИТЬ МАСКУ ПРИЁМНИКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2010012345153510
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST sme.lst:544 N_GEN 0504 КОМАНДА 11 000 0000 ЗП КОПЗ-3(М11)
// GENERATED/N2 L: +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 00000
// COMMENT-SOURCE sme.be:499 УСТАНОВИТЬ ЗАПРЕТ ДЛЯ ПРИЁМНИКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4500351002200000
    emit_word(W_0199, f);
    // === SECTION: ЗН1 ===
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST sme.lst:546 N_GEN 0505 КОМАНДА 10 010 0123 ЗН1 СЧ Е32(М10)
// GENERATED/FROM-LST sme.lst:547 N_GEN 0506 КОМАНДА 03 015 0000 ИЛИ ОСУ+1(М3)
// GENERATED/N2 R: +ДИСКИ/ОСУ=073422 +literal 00001 +extra 50000
// COMMENT-SOURCE sme.be:501 ЗАГРУЗИТЬ МАСКУ ИСТОЧНИКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4010012315153423
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST sme.lst:548 N_GEN 0507 КОМАНДА 03 000 0000 ЗП ОСУ+1(М3)
// GENERATED/FROM-LST sme.lst:549 N_GEN 0508 КОМАНДА 11 010 0000 СЧ ШЗМД+1(М11)
// GENERATED/N2 L: +ДИСКИ/ОСУ=073422 +literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ШЗМД=073416 +literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:502 ОТМЕТИТЬ В ОСУ ИСТОЧНИКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1500342345103417
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST sme.lst:550 N_GEN 0509 КОМАНДА 11 015 0000 ИЛИ
// ЕNQМДС+1(М11)
// GENERATED/FROM-LST sme.lst:551 N_GEN 0510 КОМАНДА 04 011 0123  И     Е32(М4)
// GENERATED/N2 L: +ДИСКИ/ЕNQМДС=073414 +literal 00001 +extra 50000
// COMMENT-SOURCE sme.be:504 ЗАГРУЗИТЬ ШКАЛУ ЗАХВАТОВ ПРИЁМНИКА
// COMMENT-SOURCE sme.be:505 И ENQ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4515341520110123
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST sme.lst:552 N_GEN 0511 КОМАНДА 06 26 00316 10316 ПО ЗН10
// GENERATED/FROM-LST sme.lst:553 N_GEN 0512 КОМАНДА 11 011 0000 И ОСУ+1(М11)
// GENERATED/N2 R: +ДИСКИ/ОСУ=073422 +literal 00001 +extra 10000
// COMMENT-SOURCE sme.be:506 ПРОВЕРИТЬ БИТ ПРИЁМНИКА
// COMMENT-SOURCE sme.be:507 ЕСЛИ 0 – К ЗН10
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3260031645113423
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST sme.lst:554 N_GEN 0513 КОМАНДА 06 27 00316 10316 ПЕ ЗН10
// GENERATED/FROM-LST sme.lst:555 N_GEN 0514 КОМАНДА 04 010 0123  СЧ    Е32(М4)
// COMMENT-SOURCE sme.be:508 ПРОВЕРИТЬ ОСУ ПРИЁМНИКА
// PROVENANCE lst-code LST-PROVED  OBJECT 3270031620100123
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST sme.lst:556 N_GEN 0515 КОМАНДА 11 015 0000 ИЛИ ОСУ-1(М11)
// GENERATED/FROM-LST sme.lst:557 N_GEN 0516 КОМАНДА 11 000 0000 ЗП ОСУ-1(М11)
// GENERATED/N2 L: +ДИСКИ/ОСУ=073422 -literal 00001 +extra 50000
// GENERATED/N2 R: +ДИСКИ/ОСУ=073422 -literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:510 ОТМЕТИТЬ ПРИЁМНИК В ОСУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4515342145003421
    emit_word(W_0205, f);
    // === SECTION: ЗН10 ===
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST sme.lst:558 N_GEN 0517 КОМАНДА 11 010 0000 ЗН10 СЧ
// ОСУ-1(М11)
// GENERATED/FROM-LST sme.lst:559 N_GEN 0518 КОМАНДА 04 011 0123  И     Е32(М4)
// GENERATED/N2 L: +ДИСКИ/ОСУ=073422 -literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:513 ПРОВЕРИТЬ ОСУ-1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4510342120110123
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST sme.lst:560 N_GEN 0519 КОМАНДА 06 26 00300 10300 ПО МОЖ
// GENERATED/FROM-LST sme.lst:561 N_GEN 0520 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE sme.be:515 ЕСЛИ СВОБОДНО – К МОЖ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3260030000100163
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST sme.lst:562 N_GEN 0521 КОМАНДА 07 23  0000  МОД   Р2-А(М7)
// GENERATED/FROM-LST sme.lst:563 N_GEN 0522 КОМАНДА 00 012 0000  НТЖ   ШОЧМД
// GENERATED/N2 L: +АВМД/Р22=020622 -АВМД/АВМД=020000 +extra 00000
// GENERATED/N2 R: +КИТ/ШОЧМД=072166 +extra 20000
// COMMENT-SOURCE sme.be:516 СБРОСИТЬ ОЧЕРЕДЬ УСТРОЙСТВА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630062201122166
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST sme.lst:564 N_GEN 0523 КОМАНДА 06 000 0377 10377  ЗП    R
// GENERATED/FROM-LST sme.lst:565 N_GEN 0524 КОМАНДА 11 011 0000 И ШОЧНМД+1(М11)
// GENERATED/N2 R: +КИТ/ШОЧНМД=072154 +literal 00001 +extra 10000
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3000037745112155
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST sme.lst:566 N_GEN 0525 КОМАНДА 11 000 0000 ЗП
// ШОЧНМД+1(М11)
// GENERATED/FROM-LST sme.lst:567 N_GEN 0526 КОМАНДА 06 30 00300 10300 ПБ МОЖ
// GENERATED/N2 L: +КИТ/ШОЧНМД=072154 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4500215533000300
    emit_word(W_0210, f);
    // === SECTION: ЗАН ===
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST sme.lst:569 N_GEN 0528 КОМАНДА 07 23 0000 ЗАН МОД Р2-А(М7)
// GENERATED/FROM-LST sme.lst:570 N_GEN 0529 КОМАНДА 07 010 0000 СЧ НТЗНМД-А(М7)
// GENERATED/N2 L: +АВМД/Р22=020622 -АВМД/АВМД=020000 +extra 00000
// GENERATED/N2 R: +АВМД/НТЗНМД=020522 -АВМД/АВМД=020000 +extra 00000
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630062234100522
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST sme.lst:571 N_GEN 0530 КОМАНДА 00 011 0114  И     Е39
// GENERATED/FROM-LST sme.lst:572 N_GEN 0531 КОМАНДА 06 26 00340 10340 ПО ЗН11
// COMMENT-SOURCE sme.be:525 ЗАГРУЗИТЬ БИТ 39 ДЛЯ ПРИЁМНИКА
// PROVENANCE lst-code LST-PROVED  OBJECT 0011011432600340
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST sme.lst:573 N_GEN 0532 КОМАНДА 06 22 00330 10330 МОДА ЗАН1
// GENERATED/FROM-LST sme.lst:574 N_GEN 0533 КОМАНДА 01 35 00000  ПИНО  0(М1)
// COMMENT-SOURCE sme.be:527 ЕСЛИ 0 – К ЗН11
// PROVENANCE lst-code LST-PROVED  OBJECT 3220033007500000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST sme.lst:575 N_GEN 0534 КОМАНДА 10 010 0123  СЧ    Е32(М10)
// GENERATED/FROM-LST sme.lst:576 N_GEN 0535 КОМАНДА 03 015 0000 ИЛИ КОПЗ-3(М3)
// GENERATED/N2 R: +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 50000
// COMMENT-SOURCE sme.be:529 ЕСЛИ М1≠0 – К ЗАН1
// COMMENT-SOURCE sme.be:530 ЗАГРУЗИТЬ МАСКУ ИСТОЧНИКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4010012315153510
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST sme.lst:577 N_GEN 0536 КОМАНДА 03 000 0000 ЗП КОПЗ-3(М3)
// GENERATED/N2 L: +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 00000
// COMMENT-SOURCE sme.be:531 УСТАНОВИТЬ ЗАПРЕТ ДЛЯ ИСТОЧНИКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1500351002200000
    emit_word(W_0215, f);
    // === SECTION: ЗАН1 ===
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST sme.lst:579 N_GEN 0537 КОМАНДА 04 010 0123 ЗАН1 СЧ Е32(М4)
// GENERATED/FROM-LST sme.lst:580 N_GEN 0538 КОМАНДА 11 015 0000 ИЛИ ОСУ+1(М11)
// GENERATED/N2 R: +ДИСКИ/ОСУ=073422 +literal 00001 +extra 50000
// COMMENT-SOURCE sme.be:533 ЗАГРУЗИТЬ МАСКУ ПРИЁМНИКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2010012345153423
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST sme.lst:581 N_GEN 0539 КОМАНДА 11 000 0000 ЗП ОСУ+1(М11)
// GENERATED/FROM-LST sme.lst:582 N_GEN 0540 КОМАНДА 03 010 0000 СЧ ШЗМД+1(М3)
// GENERATED/N2 L: +ДИСКИ/ОСУ=073422 +literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ШЗМД=073416 +literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:534 ОТМЕТИТЬ В ОСУ ПРИЁМНИКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4500342315103417
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST sme.lst:583 N_GEN 0541 КОМАНДА 03 015 0000 ИЛИ
// ЕNQМДС+1(М3)
// GENERATED/FROM-LST sme.lst:584 N_GEN 0542 КОМАНДА 10 011 0123  И     Е32(М10)
// GENERATED/N2 L: +ДИСКИ/ЕNQМДС=073414 +literal 00001 +extra 50000
// COMMENT-SOURCE sme.be:536 ЗАГРУЗИТЬ ШКАЛУ ЗАХВАТОВ ИСТОЧНИКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1515341540110123
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST sme.lst:585 N_GEN 0543 КОМАНДА 06 26 00336 10336 ПО ЗН2
// GENERATED/FROM-LST sme.lst:586 N_GEN 0544 КОМАНДА 03 011 0000 И ОСУ+1(М3)
// GENERATED/N2 R: +ДИСКИ/ОСУ=073422 +literal 00001 +extra 10000
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3260033615113423
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST sme.lst:587 N_GEN 0545 КОМАНДА 06 27 00336 10336 ПЕ ЗН2
// GENERATED/FROM-LST sme.lst:588 N_GEN 0546 КОМАНДА 10 010 0123  СЧ    Е32(М10)
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3270033640100123
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST sme.lst:589 N_GEN 0547 КОМАНДА 03 015 0000 ИЛИ ОСУ-1(М3)
// GENERATED/FROM-LST sme.lst:590 N_GEN 0548 КОМАНДА 03 000 0000 ЗП ОСУ-1(М3)
// GENERATED/N2 L: +ДИСКИ/ОСУ=073422 -literal 00001 +extra 50000
// GENERATED/N2 R: +ДИСКИ/ОСУ=073422 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1515342115003421
    emit_word(W_0221, f);
    // === SECTION: ЗН2 ===
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST sme.lst:591 N_GEN 0549 КОМАНДА 04 010 0123 ЗН2 СЧ Е32(М4)
// GENERATED/FROM-LST sme.lst:592 N_GEN 0550 КОМАНДА 11 015 0000 ИЛИ КОПЗ-3(М11)
// GENERATED/N2 R: +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 50000
// COMMENT-SOURCE sme.be:545 ЗАГРУЗИТЬ МАСКУ ПРИЁМНИКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2010012345153510
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST sme.lst:593 N_GEN 0551 КОМАНДА 11 000 0000 ЗП КОПЗ-3(М11)
// GENERATED/N2 L: +ДИСКИ/КОПЗ=073513 -literal 00003 +extra 00000
// COMMENT-SOURCE sme.be:546 УСТАНОВИТЬ ЗАПРЕТ ДЛЯ ПРИЁМНИКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4500351002200000
    emit_word(W_0223, f);
    // === SECTION: ЗН11 ===
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST sme.lst:595 N_GEN 0552 КОМАНДА 11 010 0000 ЗН11 СЧ
// ОСУ-1(М11)
// GENERATED/FROM-LST sme.lst:596 N_GEN 0553 КОМАНДА 04 011 0123  И     Е32(М4)
// GENERATED/N2 L: +ДИСКИ/ОСУ=073422 -literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:548 ПРОВЕРИТЬ ОСУ-1 ПРИЁМНИКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4510342120110123
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST sme.lst:597 N_GEN 0554 КОМАНДА 06 26 00206 10206 ПО СИД
// GENERATED/FROM-LST sme.lst:598 N_GEN 0555 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3260020600100163
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST sme.lst:601 N_GEN 0556 КОМАНДА 07 23  0000  МОД   Р2-А(М7)
// GENERATED/FROM-LST sme.lst:602 N_GEN 0557 КОМАНДА 00 012 0000  НТЖ   ШОЧМД
// GENERATED/N2 L: +АВМД/Р22=020622 -АВМД/АВМД=020000 +extra 00000
// GENERATED/N2 R: +КИТ/ШОЧМД=072166 +extra 20000
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630062201122166
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST sme.lst:603 N_GEN 0558 КОМАНДА 06 000 0377 10377  ЗП    R
// GENERATED/FROM-LST sme.lst:604 N_GEN 0559 КОМАНДА 11 011 0000 И ШОЧНМД+1(М11)
// GENERATED/N2 R: +КИТ/ШОЧНМД=072154 +literal 00001 +extra 10000
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3000037745112155
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST sme.lst:605 N_GEN 0560 КОМАНДА 11 000 0000 ЗП
// ШОЧНМД+1(М11)
// GENERATED/FROM-LST sme.lst:606 N_GEN 0561 КОМАНДА 06 30 00206 10206 ПБ СИД
// GENERATED/N2 L: +КИТ/ШОЧНМД=072154 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no sme.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4500215533000206
    emit_word(W_0228, f);
    // === SECTION: ВСМЕ ===
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST sme.lst:613 N_GEN 0568 КОМАНДА 11 010 0000 ВСМЕ СЧ
// УКАЗД(М11)
// GENERATED/FROM-LST sme.lst:614 N_GEN 0569 КОМАНДА 13 011 0123  И     Е32(М13)
// GENERATED/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// COMMENT-SOURCE sme.be:560 ВСМЕ – ОБНОВЛЕНИЕ ТАБЛИЦЫ ОБЩТОМ ЗАДАЧИ ПРИ
// COMMENT-SOURCE sme.be:561 СМЕНЕ ДИСКА. ПРОВЕРЯЕТ УКАЗД, ЕСЛИ ЕСТЬ ССЫЛКА
// COMMENT-SOURCE sme.be:562 НА ПРИЁМНИК, ЗАМЕНЯЕТ НА ИСТОЧНИК.
// COMMENT-SOURCE sme.be:564 ЗАГРУЗИТЬ УКАЗД ЗАДАЧИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4410005054110123
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST sme.lst:615 N_GEN 0570 КОМАНДА 06 26 00236 10236  ПО    ПД
// GENERATED/FROM-LST sme.lst:616 N_GEN 0571 КОМАНДА 15 010 0000 СЧ Р3-А(М15)
// GENERATED/N2 R: +АВМД/Р33=020623 -АВМД/АВМД=020000 +extra 00000
// COMMENT-SOURCE sme.be:565 ПРОВЕРИТЬ БИТ ТЕКУЩЕГО УСТРОЙСТВА
// COMMENT-SOURCE sme.be:566 ЕСЛИ 0 – К ПД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3260023664100623
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST sme.lst:617 N_GEN 0572 КОМАНДА 04 026 0000 СД КТОМЛ+2(М4)
// GENERATED/FROM-LST sme.lst:618 N_GEN 0573 КОМАНДА 07 000 0000  ЗП    Р-А(М7)
// GENERATED/N2 L: +ДИСКИ/КТОМЛ=073457 +literal 00002 +extra 60000
// GENERATED/N2 R: +АВМД/Р=020520 -АВМД/АВМД=020000 +extra 00000
// COMMENT-SOURCE sme.be:567 ЗАГРУЗИТЬ ИНДЕКС ИСТОЧНИКА
// COMMENT-SOURCE sme.be:568 СДВИГ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2126346134000520
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST sme.lst:619 N_GEN 0574 КОМАНДА 00 010 0000  СЧ    П77
// GENERATED/FROM-LST sme.lst:620 N_GEN 0575 КОМАНДА 04 026 0000 СД КТОМЛ+2(М4)
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 00000
// GENERATED/N2 R: +ДИСКИ/КТОМЛ=073457 +literal 00002 +extra 60000
// COMMENT-SOURCE sme.be:569 СОХРАНИТЬ
// COMMENT-SOURCE sme.be:570 ЗАГРУЗИТЬ МАСКУ 6 БИТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010017221263461
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST sme.lst:621 N_GEN 0576 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST sme.lst:622 N_GEN 0577 КОМАНДА 11 22 00000  МОДА  (М11)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE sme.be:571 СДВИГ
// COMMENT-SOURCE sme.be:572 ИНВЕРТИРОВАТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012016346200000
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST sme.lst:623 N_GEN 0578 КОМАНДА 02 011 0000 И ОБЩТОМ+3(М2)
// GENERATED/FROM-LST sme.lst:624 N_GEN 0579 КОМАНДА 07 015 0000  ИЛИ   Р-А(М7)
// GENERATED/N2 L: +ДИСП70/ОБЩТОМ=000071 +literal 00003 +extra 10000
// GENERATED/N2 R: +АВМД/Р=020520 -АВМД/АВМД=020000 +extra 50000
// COMMENT-SOURCE sme.be:573 АДРЕСАЦИЯ ПО ИПЗ
// COMMENT-SOURCE sme.be:574 СБРОСИТЬ СТАРОЕ ЗНАЧЕНИЕ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1011007434150520
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST sme.lst:625 N_GEN 0580 КОМАНДА 11 22 00000  МОДА  (М11)
// GENERATED/FROM-LST sme.lst:626 N_GEN 0581 КОМАНДА 02 000 0000 ЗП ОБЩТОМ+3(М2)
// GENERATED/N2 R: +ДИСП70/ОБЩТОМ=000071 +literal 00003 +extra 00000
// COMMENT-SOURCE sme.be:575 ВСТАВИТЬ НОВОЕ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4620000010000074
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST sme.lst:627 N_GEN 0582 КОМАНДА 06 30 00240 10240 ПБ ПОИС2
// COMMENT-SOURCE sme.be:577 ОБНОВИТЬ
// COMMENT-SOURCE sme.be:578 ПРОДОЛЖИТЬ ЦИКЛ
// COMMENT-SOURCE sme.be:581 НОВИ – ЗАВЕРШЕНИЕ ЦИКЛА СМЕНЫ: ОБНОВЛЕНИЕ НМД
// COMMENT-SOURCE sme.be:582 И ПОДГОТОВКА К ВОЗВРАТУ. ВХОД: М10 – ИСТОЧНИК,
// COMMENT-SOURCE sme.be:583 М16 – СОХРАНЁННЫЙ М1, М4 – УСТР. ПРИЁМНИКА.
// PROVENANCE lst-code LST-PROVED  OBJECT 3300024002200000
    emit_word(W_0236, f);
    // === SECTION: НОВИ ===
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST sme.lst:635 N_GEN 0589 КОМАНДА 14 24 00001 НОВИ УИА 1(М14)
// GENERATED/FROM-LST sme.lst:636 N_GEN 0590 КОМАНДА 13 24 00000  УИА   (М13)
// COMMENT-SOURCE sme.be:585 УСТАНОВИТЬ ФЛАГ ЗАВЕРШЕНИЯ (М14=1)
// PROVENANCE lst-code LST-PROVED  OBJECT 6240000156400000
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST sme.lst:637 N_GEN 0591 КОМАНДА 11 044 0001  УИИ   М1(М11)
// GENERATED/FROM-LST sme.lst:638 N_GEN 0592 КОМАНДА 03 044 0011  УИИ   М11(М3)
// COMMENT-SOURCE sme.be:586 СБРОСИТЬ М13
// COMMENT-SOURCE sme.be:587 СОХРАНИТЬ НАПР. ИСТОЧНИКА В М1
// PROVENANCE lst-code LST-PROVED  OBJECT 4444000114440011
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST sme.lst:639 N_GEN 0593 КОМАНДА 01 044 0003  УИИ   М3(М1)
// GENERATED/FROM-LST sme.lst:640 N_GEN 0594 КОМАНДА 07 045 0001  СЛИ   М1(М7)
// COMMENT-SOURCE sme.be:588 СОХРАНИТЬ НАПР. ПРИЁМНИКА В М11
// COMMENT-SOURCE sme.be:589 ОБМЕНЯТЬ ИХ
// PROVENANCE lst-code LST-PROVED  OBJECT 0444000334450001
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST sme.lst:641 N_GEN 0595 КОМАНДА 12 044 0002  УИИ   М2(М12)
// GENERATED/FROM-LST sme.lst:642 N_GEN 0596 КОМАНДА 06 010 0373 10373  СЧ    Б1
// COMMENT-SOURCE sme.be:590 ДОБАВИТЬ БАЗУ К ИСТОЧНИКУ
// COMMENT-SOURCE sme.be:591 СОХРАНИТЬ М12 В М2
// PROVENANCE lst-code LST-PROVED  OBJECT 5044000230100373
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST sme.lst:643 N_GEN 0597 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST sme.lst:644 N_GEN 0598 КОМАНДА 00 042 0002  СЧИ   М2
// COMMENT-SOURCE sme.be:592 ЗАГРУЗИТЬ Б1 (СОХРАНЁННЫЙ М2)
// COMMENT-SOURCE sme.be:593 ВОССТАНОВИТЬ М12
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001200420002
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST sme.lst:645 N_GEN 0599 КОМАНДА 06 000 0373 10373  ЗП    Б1
// GENERATED/FROM-LST sme.lst:646 N_GEN 0600 КОМАНДА 16-010 0033 СЧ НМД+1-А(М16)
// GENERATED/N2 R: +АВМД/НМД=020470 +literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:594 ЗАГРУЗИТЬ СОХРАНЁННЫЙ М12
// COMMENT-SOURCE sme.be:595 ОБНОВИТЬ Б1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3000037370100471
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST sme.lst:647 N_GEN 0601 КОМАНДА 10 012 0103  НТЖ   Е48(М10)
// GENERATED/FROM-LST sme.lst:648 N_GEN 0602 КОМАНДА 16-000 0033 ЗП НМД+1-А(М16)
// GENERATED/N2 R: +АВМД/НМД=020470 +literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:596 ЗАГРУЗИТЬ ШКАЛУ НОВЫХ ДИСКОВ
// COMMENT-SOURCE sme.be:597 СБРОСИТЬ БИТ ИСТОЧНИКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4012010370000471
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST sme.lst:649 N_GEN 0603 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST sme.lst:650 N_GEN 0604 КОМАНДА 06 000 0374 10374  ЗП    Б2
// COMMENT-SOURCE sme.be:598 ОБНОВИТЬ
// COMMENT-SOURCE sme.be:599 ЗАГРУЗИТЬ М16
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001630000374
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST sme.lst:651 N_GEN 0605 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST sme.lst:652 N_GEN 0606 КОМАНДА 10 044 0004  УИИ   М4(М10)
// COMMENT-SOURCE sme.be:600 СОХРАНИТЬ В Б2
// COMMENT-SOURCE sme.be:601 ЗАГРУЗИТЬ УСТР. ПРИЁМНИКА
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000440440004
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST sme.lst:653 N_GEN 0607 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST sme.lst:654 N_GEN 0608 КОМАНДА 10 25  0000  СЛИА  У(М10)
// GENERATED/N2 R: +АВМД/У=000037 +extra 00000
// COMMENT-SOURCE sme.be:602 СОХРАНИТЬ М10 В М4
// COMMENT-SOURCE sme.be:603 ВОССТАНОВИТЬ М10
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001042500037
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST sme.lst:655 N_GEN 0609 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST sme.lst:656 N_GEN 0610 КОМАНДА 00 011 0000  И     П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE sme.be:604 ДОБАВИТЬ У (31)
// COMMENT-SOURCE sme.be:605 ЗАГРУЗИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001000110515
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST sme.lst:657 N_GEN 0611 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST sme.lst:658 N_GEN 0612 КОМАНДА 01-010 0033 СЧ НМД+1-А(М1)
// GENERATED/N2 R: +АВМД/НМД=020470 +literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:606 ВЫДЕЛИТЬ НОМЕР
// COMMENT-SOURCE sme.be:607 М10 := НОМЕР
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001004100471
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST sme.lst:659 N_GEN 0613 КОМАНДА 10 012 0103  НТЖ   Е48(М10)
// GENERATED/FROM-LST sme.lst:660 N_GEN 0614 КОМАНДА 01-000 0033 ЗП НМД+1-А(М1)
// GENERATED/N2 R: +АВМД/НМД=020470 +literal 00001 +extra 00000
// COMMENT-SOURCE sme.be:608 ЗАГРУЗИТЬ ШКАЛУ НОВЫХ ДИСКОВ ДЛЯ ИСТОЧНИКА
// COMMENT-SOURCE sme.be:609 СБРОСИТЬ БИТ ПРИЁМНИКА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4012010304000471
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST sme.lst:661 N_GEN 0615 КОМАНДА 04 25  0000  СЛИА  -У(М4)
// GENERATED/FROM-LST sme.lst:662 N_GEN 0616 КОМАНДА 06 30 00033 10033 ПБ ЕСТЬДИ
// GENERATED/N2 L: -АВМД/У=000037 +extra 00000
// COMMENT-SOURCE sme.be:610 ОБНОВИТЬ
// COMMENT-SOURCE sme.be:611 ВОССТАНОВИТЬ М4
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2257774133000033
    emit_word(W_0250, f);
    // === SECTION: Б1 ===
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST sme.lst:669 N_GEN 0621 КОМАНДА 0000000000 000000 Б1 КОНД
// В’0’
// COMMENT-SOURCE sme.be:612 ПЕРЕЙТИ К ЕСТЬДИ (ПОВТОРИТЬ ОБРАБОТКУ)
// COMMENT-SOURCE sme.be:615 ДАННЫЕ МОДУЛЯ СМЕ
// COMMENT-SOURCE sme.be:617 ЯЧЕЙКА ДЛЯ СОХРАНЕНИЯ М2
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0251, f);
    // === SECTION: Б2 ===
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST sme.lst:670 N_GEN 0622 КОМАНДА 0000000000 000000 Б2 КОНД
// В’0’
// COMMENT-SOURCE sme.be:618 ЯЧЕЙКА ДЛЯ СОХРАНЕНИЯ М16
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0252, f);
    // === SECTION: КВТЗ ===
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST sme.lst:671 N_GEN 0623 КОМАНДА 7760000377 777777 КВТЗ КОНД
// М40В’377’В’377777777’ , МАСКА ОЧИСТКИ ПОЛЯ ЗОНЫ
// COMMENT-SOURCE sme.be:619 МАСКА ОЧИСТКИ ПОЛЯ ЗОНЫ
// PROVENANCE lst-data LST-PROVED  OBJECT 7760000377777777
    emit_word(W_0253, f);
    // === SECTION: И10 ===
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST sme.lst:672 N_GEN 0624 КОМАНДА 0000000000 000000 И10 КОНД
// В’0’
// COMMENT-SOURCE sme.be:620 РАБОЧАЯ ЯЧЕЙКА (НОМЕР ИСТОЧНИКА)
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0254, f);
    // === SECTION: R ===
    // --- WORD 0255 @ 010377 ---
// COMMENT-SOURCE sme.be:621 РАБОЧАЯ ЯЧЕЙКА (ШКАЛА ОЧЕРЕДИ)
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0255, f);
    fclose(f);
    return 0;
}
