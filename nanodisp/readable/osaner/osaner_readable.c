// osaner_readable.c - editable C source for ОСАНЕР (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/osaner.lst
// SHA256 LST : 6752db4eb70f6c82fa926c765a4954270ed2bedc1e94ffeae8d7e5fcc5f5fb71
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/osaner.be
// SHA256 BE  : 9834f286c426e1ee55ea419534ff77718c365d3aff3fa485577af33a5c6ed6cd
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/osaner.be.tab
// SHA256 TAB : 4fb6eb843ba09fdb5ea2006ef330cb9c27ade1feff555e161be6d3c8d0e23dde
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/osaner.from_nano.bin
// SHA256 REF : f2a9a7222644b6ec56018623807237d07bfea2b22296275202d9355c27a7e09b
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/osaner.etalon.bin
// SHA256 ETALON:
// f2a9a7222644b6ec56018623807237d07bfea2b22296275202d9355c27a7e09b
// ЗОНА зонгп 430720 (0720, cache G0720-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real osaner.be lines are tagged
// COMMENT-SOURCE osaner.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00736 (478 words, 2868 bytes), base 010000(8), src 'osaner'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: osaner.lst / osaner.be; owner/address from osaner.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/svc-port/osaner.readable.c.bin";
static const char *SYM_UKAZD = "УКАЗД"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_E15P1 = "Е15П1"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_E39P25 = "Е39П25"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_RMD = "РМД"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_ZANYATA = "ЗАНЯТА"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_P777 = "П777"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_OSPOD = "ОСПОД"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_E48P16 = "Е48П16"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_NMBTR = "НМБТР"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_SMSHGP = "СМШГП"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_ESATS1 = "ЕСАЦ1"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_GASHZAN = "ГАШЗАН"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_ZAKHZAN = "ЗАХЗАН"; // owner ДИСП70; osaner.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; osaner.be ВНЕШ
static const char *SYM_G40221 = "G40221"; // owner ОСА; osaner.be ВНЕШ
static const char *SYM_G41635 = "G41635"; // owner ОСА; osaner.be ВНЕШ
static const char *SYM_D43074 = "D43074"; // owner ОСА; osaner.be ВНЕШ
static const char *SYM_D43100 = "D43100"; // owner ОСА; osaner.be ВНЕШ
static const char *SYM_D43105 = "D43105"; // owner ОСА; osaner.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; osaner.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner ДИСКИ; osaner.be ВНЕШ
static const char *SYM_SHKOTL = "ШКОТЛ"; // owner МОТТ; osaner.be ВНЕШ
static const char *SYM_SHKVYD = "ШКВЫД"; // owner МОТТ; osaner.be ВНЕШ
static const char *SYM_SHKORAB = "ШКОРАБ"; // owner МОТТ; osaner.be ВНЕШ
static const char *SYM_SHBUDIL = "ШБУДИЛ"; // owner МОТТ; osaner.be ВНЕШ
static const char *SYM_NOMFUN = "НОМФУН"; // owner МОТТ; osaner.be ВНЕШ
static const char *TEXT_00 = "Й _ _ Z _ _";
// N_GEN 0084 osaner.lst:25 OBJECT 1220000023000000 [PROVED]
static const char *TEXT_01 = "+ _ 3 2 А 1";
// N_GEN 0088 osaner.lst:29 OBJECT 0240000300420001 [PROVED]
static const char *TEXT_02 = "А 1 %^ 2 А 6";
// N_GEN 0093 osaner.lst:34 OBJECT 1000072600420006 [PROVED]
static const char *TEXT_03 = "А _ 2 Й _ К";
// N_GEN 0095 osaner.lst:36 OBJECT 1000000212200052 [PROVED]
static const char *TEXT_04 = "Щ 6^ N ‘^ 0^ _";
// N_GEN 0099 osaner.lst:40 OBJECT 1630310546500000 [TESTED]
static const char *TEXT_05 = "⏨^ 0^ _ Й _ Ж";
// N_GEN 0101 osaner.lst:42 OBJECT 4410000012200046 [PROVED]
static const char *TEXT_06 = "Л 0^ ≡ ∨ 0^ _";
// N_GEN 0108 osaner.lst:50 OBJECT 1270012524100000 [PROVED]
static const char *TEXT_07 = "4 [^ ’ Р 6 F";
// N_GEN 0110 osaner.lst:52 OBJECT 0111343314003100 [TESTED]
static const char *TEXT_08 = "А 1^ %^ _ ⏨^ U";
// N_GEN 0112 osaner.lst:54 OBJECT 1010072600110111 [PROVED]
static const char *TEXT_09 = "Л _ В Й _ )";
// N_GEN 0114 osaner.lst:56 OBJECT 1260004212200023 [PROVED]
static const char *TEXT_10 = "Л 0^ Е М _ Г";
// N_GEN 0118 osaner.lst:60 OBJECT 1270004513000043 [PROVED]
static const char *TEXT_11 = "∨ 0^ 2 Л 0^ Е";
// N_GEN 0120 osaner.lst:62 OBJECT 2410000212700045 [PROVED]
static const char *TEXT_12 = "Л 0^ Е ∨ 0^ 1";
// N_GEN 0126 osaner.lst:68 OBJECT 1270004524100001 [PROVED]
static const char *TEXT_13 = "Ь 3 <^ Р 6^ F";
// N_GEN 0128 osaner.lst:70 OBJECT 1660163514103100 [TESTED]
static const char *TEXT_14 = "А _ 4 Й _ ‘";
// N_GEN 0130 osaner.lst:72 OBJECT 1000000412200032 [PROVED]
static const char *TEXT_15 = "∨ _ 1 1 ⏨^ _";
// N_GEN 0136 osaner.lst:78 OBJECT 2400000100310000 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: osaner.lst КОМАНДА/N ГЕН; osaner.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 478 // ДЛИНА ПРОГ=00736
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner ДИСП70; osaner.be ВНЕШ
static const int A_000166_E15P1 = 118;
// 0000166(8) Е15П1 owner ДИСП70; osaner.be ВНЕШ
static const int A_000200_E39P25 = 128;
// 0000200(8) Е39П25 owner ДИСП70; osaner.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; osaner.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; osaner.be ВНЕШ
static const int A_000332_RMD = 218;
// 0000332(8) РМД owner ДИСП70; osaner.be ВНЕШ
static const int A_000442_ZANYATA = 290;
// 0000442(8) ЗАНЯТА owner ДИСП70; osaner.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; osaner.be ВНЕШ
static const int A_000516_P777 = 334;
// 0000516(8) П777 owner ДИСП70; osaner.be ВНЕШ
static const int A_000521_E48P43 = 337;
// 0000521(8) Е48П43 owner ДИСП70; osaner.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; osaner.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; osaner.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; osaner.be ВНЕШ
static const int A_001357_OSPOD = 751;
// 0001357(8) ОСПОД owner ДИСП70; osaner.be ВНЕШ
static const int A_001414_E48P16 = 780;
// 0001414(8) Е48П16 owner ДИСП70; osaner.be ВНЕШ
static const int A_001774_NMBTR = 1020;
// 0001774(8) НМБТР owner ДИСП70; osaner.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; osaner.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; osaner.be ВНЕШ
static const int A_002337_SMSHGP = 1247;
// 0002337(8) СМШГП owner ДИСП70; osaner.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; osaner.be ВНЕШ
static const int A_002663_ESATS1 = 1459;
// 0002663(8) ЕСАЦ1 owner ДИСП70; osaner.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; osaner.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; osaner.be ВНЕШ
static const int A_004607_GASHZAN = 2439;
// 0004607(8) ГАШЗАН owner ДИСП70; osaner.be ВНЕШ
static const int A_004623_ZAKHZAN = 2451;
// 0004623(8) ЗАХЗАН owner ДИСП70; osaner.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; osaner.be ВНЕШ
static const int A_040221_G40221 = 16529;
// 0040221(8) G40221 owner ОСА; osaner.be ВНЕШ
static const int A_041635_G41635 = 17309;
// 0041635(8) G41635 owner ОСА; osaner.be ВНЕШ
static const int A_043074_D43074 = 17980;
// 0043074(8) D43074 owner ОСА; osaner.be ВНЕШ
static const int A_043100_D43100 = 17984;
// 0043100(8) D43100 owner ОСА; osaner.be ВНЕШ
static const int A_043105_D43105 = 17989;
// 0043105(8) D43105 owner ОСА; osaner.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; osaner.be ВНЕШ
static const int A_073433_E16P1 = 30491;
// 0073433(8) Е16П1 owner ДИСКИ; osaner.be ВНЕШ
static const int A_077002_SHKOTL = 32258;
// 0077002(8) ШКОТЛ owner МОТТ; osaner.be ВНЕШ
static const int A_077010_SHKVYD = 32264;
// 0077010(8) ШКВЫД owner МОТТ; osaner.be ВНЕШ
static const int A_077017_SHKORAB = 32271;
// 0077017(8) ШКОРАБ owner МОТТ; osaner.be ВНЕШ
static const int A_077021_SHBUDIL = 32273;
// 0077021(8) ШБУДИЛ owner МОТТ; osaner.be ВНЕШ
static const int A_077103_NOMFUN = 32323;
// 0077103(8) НОМФУН owner МОТТ; osaner.be ВНЕШ
static const long long W_0000 = 2130354765827;
// N_GEN 0082 osaner.lst:23 OBJECT 0037000302400003 [PROVED]
static const long long W_0001 = 45079981719552;
// N_GEN 0084 osaner.lst:25 OBJECT 1220000023000000 [PROVED]
static const long long W_0002 = 551515097491;
// N_GEN 0086 osaner.lst:27 OBJECT 0010015067104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0003 = 10995166748673;
// N_GEN 0088 osaner.lst:29 OBJECT 0240000300420001 [PROVED]
static const long long W_0004 = 2061953454190;
// N_GEN 0091 osaner.lst:32 OBJECT 0036002600150156 [PROVED]
static const long long W_0005 = 35192257519622;
// N_GEN 0093 osaner.lst:34 OBJECT 1000072600420006 [PROVED]
static const long long W_0006 = 35184408330282;
// N_GEN 0095 osaner.lst:36 OBJECT 1000000212200052 [PROVED]
static const long long W_0007 = 116548242637820;
// N_GEN 0097 osaner.lst:38 OBJECT 3240000046401774 [TESTED] N2 R:
// +ДИСП70/НМБТР=001774 +extra 00000
static const long long W_0008 = 63248856154112;
// N_GEN 0099 osaner.lst:40 OBJECT 1630310546500000 [TESTED] N2 L:
// +ОСА/D43105=043105 -ОСА/ОСА=040000 +extra 00000
static const long long W_0009 = 158879432900646;
// N_GEN 0101 osaner.lst:42 OBJECT 4410000012200046 [PROVED]
static const long long W_0010 = 274877907533824;
// N_GEN 0103 osaner.lst:44 OBJECT 7640000002200000 [PROVED]
static const long long W_0011 = 5047046569984;
// N_GEN 0104 osaner.lst:46 OBJECT 0111343332600000 [TESTED] N2 L:
// +ДИСКИ/Е16П1=073433 +extra 10000
static const long long W_0012 = 2199107178595;
// N_GEN 0106 osaner.lst:48 OBJECT 0040000500110143 [PROVED]
static const long long W_0013 = 47830187147264;
// N_GEN 0108 osaner.lst:50 OBJECT 1270012524100000 [PROVED]
static const long long W_0014 = 5047042704960;
// N_GEN 0110 osaner.lst:52 OBJECT 0111343314003100 [TESTED] N2 L:
// +ДИСКИ/Е16П1=073433 +extra 10000
static const long long W_0015 = 35742013231177;
// N_GEN 0112 osaner.lst:54 OBJECT 1010072600110111 [PROVED]
static const long long W_0016 = 47279573106707;
// N_GEN 0114 osaner.lst:56 OBJECT 1260004212200023 [PROVED]
static const long long W_0017 = 139088226189313;
// N_GEN 0116 osaner.lst:58 OBJECT 3750000024100001 [PROVED]
static const long long W_0018 = 47829379448867;
// N_GEN 0118 osaner.lst:60 OBJECT 1270004513000043 [PROVED]
static const long long W_0019 = 88510722441253;
// N_GEN 0120 osaner.lst:62 OBJECT 2410000212700045 [PROVED]
static const long long W_0020 = 88510736490580;
// N_GEN 0122 osaner.lst:64 OBJECT 2410000300360124 [PROVED]
static const long long W_0021 = 35879454282202;
// N_GEN 0124 osaner.lst:66 OBJECT 1012072610110732 [PROVED]
static const long long W_0022 = 47829381840897;
// N_GEN 0126 osaner.lst:68 OBJECT 1270004524100001 [PROVED]
static const long long W_0023 = 64886708143680;
// N_GEN 0128 osaner.lst:70 OBJECT 1660163514103100 [TESTED] N2 L:
// +ОСА/G41635=041635 -ОСА/ОСА=040000 +extra 00000
static const long long W_0024 = 35184441884698;
// N_GEN 0130 osaner.lst:72 OBJECT 1000000412200032 [PROVED]
static const long long W_0025 = 239693545488392;
// N_GEN 0132 osaner.lst:74 OBJECT 6640000050440010 [PROVED]
static const long long W_0026 = 88510702936152;
// N_GEN 0134 osaner.lst:76 OBJECT 2410000100360130 [PROVED]
static const long long W_0027 = 87960947101696;
// N_GEN 0136 osaner.lst:78 OBJECT 2400000100310000 [PROVED]
static const long long W_0028 = 47832901910532;
// N_GEN 0138 osaner.lst:82 OBJECT 1270036710100004 [PROVED]
static const long long W_0029 = 52803410214922;
// N_GEN 0140 osaner.lst:84 OBJECT 1400310040440012 [TESTED] N2 L:
// +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
static const long long W_0030 = 65986217181184;
// N_GEN 0142 osaner.lst:86 OBJECT 1700163502200000 [TESTED] N2 L:
// +ОСА/G41635=041635 -ОСА/ОСА=040000 +extra 00000
static const long long W_0031 = 116548234674500;
// N_GEN 0143 osaner.lst:88 OBJECT 3240000010100504 [PROVED]
static const long long W_0032 = 2199120380342;
// N_GEN 0145 osaner.lst:90 OBJECT 0040000562400666 [PROVED]
static const long long W_0033 = 48382454857728;
// N_GEN 0147 osaner.lst:92 OBJECT 1300035302200000 [PROVED]
static const long long W_0034 = 88510705631269;
// N_GEN 0148 osaner.lst:94 OBJECT 2410000112600045 [PROVED]
static const long long W_0035 = 35742018478082;
// N_GEN 0150 osaner.lst:96 OBJECT 1010072624120002 [PROVED]
static const long long W_0036 = 35810803647389;
// N_GEN 0152 osaner.lst:98 OBJECT 1011073216601635 [TESTED] N2 R:
// +ОСА/G41635=041635 -ОСА/ОСА=040000 +extra 00000
static const long long W_0037 = 90434985263144;
// N_GEN 0154 osaner.lst:100 OBJECT 2444001113000050 [PROVED]
static const long long W_0038 = 158879430513704;
// N_GEN 0156 osaner.lst:102 OBJECT 4410000001112050 [TESTED] N2 R:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0039 = 53696764313600;
// N_GEN 0158 osaner.lst:104 OBJECT 1415310044000000 [TESTED] N2 L:
// +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 50000
static const long long W_0040 = 53353164505088;
// N_GEN 0160 osaner.lst:106 OBJECT 1410310032600000 [TESTED] N2 L:
// +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
static const long long W_0041 = 48378696761344;
// N_GEN 0162 osaner.lst:108 OBJECT 1300001302200000 [PROVED]
static const long long W_0042 = 169341813916658;
// N_GEN 0163 osaner.lst:110 OBJECT 4640176652401762 [PROVED]
static const long long W_0043 = 45080118067200;
// N_GEN 0165 osaner.lst:112 OBJECT 1220001033100000 [PROVED]
static const long long W_0044 = 62672163866151;
// N_GEN 0167 osaner.lst:114 OBJECT 1620000004103047 [PROVED]
static const long long W_0045 = 47279889317893;
// N_GEN 0169 osaner.lst:116 OBJECT 1260006500400005 [PROVED]
static const long long W_0046 = 88510686072950;
// N_GEN 0171 osaner.lst:118 OBJECT 2410000000110166 [TESTED] N2 R:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0047 = 62672163833383;
// N_GEN 0173 osaner.lst:120 OBJECT 1620000004003047 [PROVED]
static const long long W_0048 = 20066293809152;
// N_GEN 0175 osaner.lst:122 OBJECT 0444001424100000 [PROVED]
static const long long W_0049 = 2063331950643;
// N_GEN 0177 osaner.lst:124 OBJECT 0036015012600063 [PROVED]
static const long long W_0050 = 62681928990720;
// N_GEN 0179 osaner.lst:126 OBJECT 1620110607100000 [PROVED]
static const long long W_0051 = 213580153159724;
// N_GEN 0181 osaner.lst:128 OBJECT 6044000112200054 [PROVED]
static const long long W_0052 = 274877910877085;
// N_GEN 0183 osaner.lst:130 OBJECT 7640000017001635 [TESTED] N2 R:
// +ОСА/G41635=041635 -ОСА/ОСА=040000 +extra 00000
static const long long W_0053 = 52803388080163;
// N_GEN 0185 osaner.lst:132 OBJECT 1400307714100043 [PROVED]
static const long long W_0054 = 18486647627842;
// N_GEN 0187 osaner.lst:134 OBJECT 0415010204120102 [PROVED]
static const long long W_0055 = 52777145475073;
// N_GEN 0189 osaner.lst:136 OBJECT 1400004300420001 [PROVED]
static const long long W_0056 = 52805096210769;
// N_GEN 0191 osaner.lst:138 OBJECT 1400324500100521 [TESTED] N2 R:
// +ДИСП70/Е48П43=000521 +extra 00000
static const long long W_0057 = 35191925605957;
// N_GEN 0193 osaner.lst:140 OBJECT 1000070216303105 [TESTED] N2 R:
// +ОСА/D43105=043105 -ОСА/ОСА=040000 +extra 00000
static const long long W_0058 = 187466744758017;
// N_GEN 0195 osaner.lst:142 OBJECT 5250000056477401 [PROVED]
static const long long W_0059 = 195988159614988;
// N_GEN 0197 osaner.lst:146 OBJECT 5444001450450014 [PROVED]
static const long long W_0060 = 45081894191104;
// N_GEN 0199 osaner.lst:148 OBJECT 1220016222400000 [PROVED]
static const long long W_0061 = 35742013231178;
// N_GEN 0201 osaner.lst:150 OBJECT 1010072600110112 [PROVED]
static const long long W_0062 = 47280103129088;
// N_GEN 0203 osaner.lst:152 OBJECT 1260010160100000 [PROVED]
static const long long W_0063 = 35879472107559;
// N_GEN 0205 osaner.lst:154 OBJECT 1012072714110047 [PROVED]
static const long long W_0064 = 47830383788032;
// N_GEN 0207 osaner.lst:156 OBJECT 1270014102200000 [PROVED]
static const long long W_0065 = 211655991165026;
// N_GEN 0208 osaner.lst:158 OBJECT 6010000012600142 [PROVED]
static const long long W_0066 = 2063195045893;
// N_GEN 0210 osaner.lst:160 OBJECT 0036014000400005 [PROVED]
static const long long W_0067 = 620139085909;
// N_GEN 0212 osaner.lst:162 OBJECT 0011014312700125 [PROVED]
static const long long W_0068 = 45081611075584;
// N_GEN 0214 osaner.lst:164 OBJECT 1220014132400000 [PROVED]
static const long long W_0069 = 88510688722958;
// N_GEN 0216 osaner.lst:166 OBJECT 2410000012200016 [PROVED]
static const long long W_0070 = 9895621197824;
// N_GEN 0218 osaner.lst:168 OBJECT 0220000077100000 [PROVED]
static const long long W_0071 = 2336546218016;
// N_GEN 0220 osaner.lst:170 OBJECT 0042000500360040 [PROVED]
static const long long W_0072 = 211793430484569;
// N_GEN 0222 osaner.lst:172 OBJECT 6012000014113131 [PROVED]
static const long long W_0073 = 47829405024264;
// N_GEN 0224 osaner.lst:174 OBJECT 1270004654440010 [PROVED]
static const long long W_0074 = 53353157623813;
// N_GEN 0226 osaner.lst:176 OBJECT 1410310000400005 [TESTED] N2 L:
// +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
static const long long W_0075 = 45081362563072;
// N_GEN 0228 osaner.lst:178 OBJECT 1220012246400000 [PROVED]
static const long long W_0076 = 53353157529718;
// N_GEN 0230 osaner.lst:180 OBJECT 1410310000110166 [TESTED] N2 L:
// +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
static const long long W_0077 = 64873487697472;
// N_GEN 0232 osaner.lst:182 OBJECT 1660021114103100 [TESTED] N2 R:
// +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
static const long long W_0078 = 2062124320320;
// N_GEN 0234 osaner.lst:184 OBJECT 0036004014003100 [TESTED] N2 R:
// +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
static const long long W_0079 = 211655991529511;
// N_GEN 0236 osaner.lst:186 OBJECT 6010000014110047 [PROVED]
static const long long W_0080 = 53696767459328;
// N_GEN 0238 osaner.lst:188 OBJECT 1415310060000000 [TESTED] N2 L:
// +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 50000
static const long long W_0081 = 171523814522880;
// N_GEN 0240 osaner.lst:190 OBJECT 4700000002200000 [PROVED]
static const long long W_0082 = 47279989895168;
// N_GEN 0241 osaner.lst:192 OBJECT 1260007300130000 [PROVED]
static const long long W_0083 = 47280426180704;
// N_GEN 0243 osaner.lst:194 OBJECT 1260012500360140 [PROVED]
static const long long W_0084 = 52803404562469;
// N_GEN 0245 osaner.lst:196 OBJECT 1400310013000045 [TESTED] N2 L:
// +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
static const long long W_0085 = 35734178365449;
// N_GEN 0247 osaner.lst:198 OBJECT 1010000300400011 [PROVED]
static const long long W_0086 = 53353143566425;
// N_GEN 0249 osaner.lst:200 OBJECT 1410307712700131 [PROVED]
static const long long W_0087 = 62691156459520;
// N_GEN 0251 osaner.lst:202 OBJECT 1620215407100000 [PROVED]
static const long long W_0088 = 2336615301123;
// N_GEN 0253 osaner.lst:204 OBJECT 0042001110000003 [PROVED]
static const long long W_0089 = 160872384200704;
// N_GEN 0255 osaner.lst:206 OBJECT 4445000524100000 [PROVED]
static const long long W_0090 = 624079011853;
// N_GEN 0257 osaner.lst:208 OBJECT 0011051600400015 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0091 = 895017289280;
// N_GEN 0259 osaner.lst:212 OBJECT 0015014314003100 [TESTED] N2 R:
// +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
static const long long W_0092 = 88519276093503;
// N_GEN 0261 osaner.lst:214 OBJECT 2410100000360077 [PROVED]
static const long long W_0093 = 90435080044549;
// N_GEN 0263 osaner.lst:216 OBJECT 2444001664440005 [PROVED]
static const long long W_0094 = 35879454282178;
// N_GEN 0265 osaner.lst:218 OBJECT 1012072610110702 [PROVED]
static const long long W_0095 = 82463372673024;
// N_GEN 0267 osaner.lst:220 OBJECT 2260000002200000 [PROVED]
static const long long W_0096 = 45081476104192;
// N_GEN 0269 osaner.lst:223 OBJECT 1220013127500000 [PROVED]
static const long long W_0097 = 45080979144704;
// N_GEN 0272 osaner.lst:226 OBJECT 1220007357700000 [PROVED]
static const long long W_0098 = 53353143533670;
// N_GEN 0274 osaner.lst:228 OBJECT 1410307712600146 [PROVED]
static const long long W_0099 = 549759549627;
// N_GEN 0276 osaner.lst:230 OBJECT 0010000016200273 [PROVED]
static const long long W_0100 = 9895606517760;
// N_GEN 0278 osaner.lst:232 OBJECT 0220000007100000 [PROVED]
static const long long W_0101 = 53353155168590;
// N_GEN 0280 osaner.lst:234 OBJECT 1410307767104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0102 = 35742013231177;
// N_GEN 0282 osaner.lst:236 OBJECT 1010072600110111 [PROVED]
static const long long W_0103 = 47280781066271;
// N_GEN 0284 osaner.lst:238 OBJECT 1260015212200037 [PROVED]
static const long long W_0104 = 139088228909057;
// N_GEN 0286 osaner.lst:240 OBJECT 3750000036400001 [PROVED]
static const long long W_0105 = 186929612849585;
// N_GEN 0288 osaner.lst:242 OBJECT 5240136113000661 [TESTED] N2 L:
// +ДИСП70/ОСПОД=001357 +literal 00002 +extra 00000
static const long long W_0106 = 35742013231178;
// N_GEN 0290 osaner.lst:244 OBJECT 1010072600110112 [PROVED]
static const long long W_0107 = 47280864395734;
// N_GEN 0292 osaner.lst:246 OBJECT 1260015710100726 [PROVED]
static const long long W_0108 = 2063362818062;
// N_GEN 0294 osaner.lst:248 OBJECT 0036015200400016 [PROVED]
static const long long W_0109 = 246841482190834;
// N_GEN 0296 osaner.lst:250 OBJECT 7010010267117762 [TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0110 = 48385860632576;
// N_GEN 0298 osaner.lst:252 OBJECT 1300066602200000 [PROVED]
static const long long W_0111 = 53354852122625;
// N_GEN 0299 osaner.lst:254 OBJECT 1410324500400001 [PROVED]
static const long long W_0112 = 35734161588230;
// N_GEN 0301 osaner.lst:256 OBJECT 1010000200400006 [PROVED]
static const long long W_0113 = 222122272882923;
// N_GEN 0303 osaner.lst:258 OBJECT 6240233713000353 [TESTED] N2 L:
// +ДИСП70/СМШГП=002337 +extra 00000
static const long long W_0114 = 2336697127065;
// N_GEN 0305 osaner.lst:260 OBJECT 0042001600110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0115 = 2062121226307;
// N_GEN 0307 osaner.lst:262 OBJECT 0036004000150103 [PROVED]
static const long long W_0116 = 211793430484569;
// N_GEN 0309 osaner.lst:264 OBJECT 6012000014113131 [PROVED]
static const long long W_0117 = 47830864642056;
// N_GEN 0311 osaner.lst:266 OBJECT 1270017554440010 [PROVED]
static const long long W_0118 = 45081262063616;
// N_GEN 0313 osaner.lst:268 OBJECT 1220011447100000 [PROVED]
static const long long W_0119 = 35184374218755;
// N_GEN 0315 osaner.lst:270 OBJECT 1000000010100003 [PROVED]
static const long long W_0120 = 2199176380416;
// N_GEN 0317 osaner.lst:272 OBJECT 0040001110100000 [PROVED]
static const long long W_0121 = 47830855647355;
// N_GEN 0319 osaner.lst:276 OBJECT 1270017512200173 [PROVED]
static const long long W_0122 = 28587305205886;
// N_GEN 0321 osaner.lst:278 OBJECT 0640000013000176 [PROVED]
static const long long W_0123 = 45081476104192;
// N_GEN 0323 osaner.lst:280 OBJECT 1220013127500000 [PROVED]
static const long long W_0124 = 48379502067712;
// N_GEN 0325 osaner.lst:282 OBJECT 1300007302200000 [PROVED]
static const long long W_0125 = 45081589055488;
// N_GEN 0326 osaner.lst:284 OBJECT 1220014006400000 [PROVED]
static const long long W_0126 = 2336684246129;
// N_GEN 0328 osaner.lst:286 OBJECT 0042001517002161 [PROVED]
static const long long W_0127 = 551515097491;
// N_GEN 0330 osaner.lst:288 OBJECT 0010015067104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0128 = 10995179848178;
// N_GEN 0332 osaner.lst:290 OBJECT 0240000362400762 [PROVED]
static const long long W_0129 = 81913599524978;
// N_GEN 0334 osaner.lst:292 OBJECT 2247777700100162 [PROVED]
static const long long W_0130 = 52777011707904;
// N_GEN 0336 osaner.lst:294 OBJECT 1400003302200000 [PROVED]
static const long long W_0131 = 257831206014988;
// N_GEN 0337 osaner.lst:296 OBJECT 7247740134450014 [PROVED]
static const long long W_0132 = 239710715314176;
// N_GEN 0339 osaner.lst:298 OBJECT 6640200002200000 [PROVED]
static const long long W_0133 = 221001851896063;
// N_GEN 0340 osaner.lst:300 OBJECT 6220000070100377 [PROVED]
static const long long W_0134 = 47283026571264;
// N_GEN 0342 osaner.lst:302 OBJECT 1260036000130000 [PROVED]
static const long long W_0135 = 47283009871968;
// N_GEN 0344 osaner.lst:304 OBJECT 1260035700360140 [PROVED]
static const long long W_0136 = 231172504420357;
// N_GEN 0346 osaner.lst:306 OBJECT 6444001300400005 [PROVED]
static const long long W_0137 = 88510686072950;
// N_GEN 0348 osaner.lst:308 OBJECT 2410000000110166 [TESTED] N2 R:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0138 = 47281404411904;
// N_GEN 0350 osaner.lst:310 OBJECT 1260021724100000 [PROVED]
static const long long W_0139 = 620139085967;
// N_GEN 0352 osaner.lst:312 OBJECT 0011014312700217 [PROVED]
static const long long W_0140 = 2336546132121;
// N_GEN 0354 osaner.lst:314 OBJECT 0042000500110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0141 = 2199246635008;
// N_GEN 0356 osaner.lst:316 OBJECT 0040001524100000 [PROVED]
static const long long W_0142 = 48380793913344;
// N_GEN 0358 osaner.lst:318 OBJECT 1300021002200000 [PROVED]
static const long long W_0143 = 152273804206094;
// N_GEN 0359 osaner.lst:320 OBJECT 4247700200420016 [TESTED] N2 L:
// +МОТТ/ШКОТЛ=077002 +extra 00000
static const long long W_0144 = 35191939203072;
// N_GEN 0361 osaner.lst:322 OBJECT 1000070302200000 [PROVED]
static const long long W_0145 = 62691156459520;
// N_GEN 0363 osaner.lst:325 OBJECT 1620215407100000 [PROVED]
static const long long W_0146 = 574052368410;
// N_GEN 0365 osaner.lst:327 OBJECT 0010265014000032 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 00000
static const long long W_0147 = 45082610368512;
// N_GEN 0367 osaner.lst:329 OBJECT 1220023476400000 [PROVED]
static const long long W_0148 = 186917003087882;
// N_GEN 0369 osaner.lst:331 OBJECT 5240000144450012 [PROVED]
static const long long W_0149 = 176471619076361;
// N_GEN 0371 osaner.lst:333 OBJECT 5010000012600411 [PROVED]
static const long long W_0150 = 2062996733980;
// N_GEN 0373 osaner.lst:335 OBJECT 0036012414000034 [PROVED]
static const long long W_0151 = 53120594542746;
// N_GEN 0375 osaner.lst:337 OBJECT 1405003212600232 [PROVED]
static const long long W_0152 = 53326786854938;
// N_GEN 0377 osaner.lst:341 OBJECT 1410003414000032 [PROVED]
static const long long W_0153 = 178395997077504;
// N_GEN 0379 osaner.lst:343 OBJECT 5044001602200000 [PROVED]
static const long long W_0154 = 187466752000149;
// N_GEN 0380 osaner.lst:345 OBJECT 5250000112200225 [PROVED]
static const long long W_0155 = 157779935100928;
// N_GEN 0382 osaner.lst:347 OBJECT 4370000077000000 [PROVED]
static const long long W_0156 = 246840360472671;
// N_GEN 0384 osaner.lst:349 OBJECT 7010000000110137 [PROVED]
static const long long W_0157 = 52777042608128;
// N_GEN 0386 osaner.lst:351 OBJECT 1400003470100000 [PROVED]
static const long long W_0158 = 62691240345600;
// N_GEN 0388 osaner.lst:353 OBJECT 1620216107100000 [PROVED]
static const long long W_0159 = 53326786560249;
// N_GEN 0390 osaner.lst:355 OBJECT 1410003412700371 [PROVED]
static const long long W_0160 = 35741714055357;
// N_GEN 0392 osaner.lst:357 OBJECT 1010070412700275 [PROVED]
static const long long W_0161 = 552188633139;
// N_GEN 0394 osaner.lst:359 OBJECT 0010022100360063 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0162 = 624129335379;
// N_GEN 0396 osaner.lst:361 OBJECT 0011052100360123 [TESTED] N2 L:
// +ДИСП70/Е48П43=000521 +extra 10000
static const long long W_0163 = 905785237548;
// N_GEN 0398 osaner.lst:363 OBJECT 0015134500360054 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 50000
static const long long W_0164 = 52776994480139;
// N_GEN 0400 osaner.lst:365 OBJECT 1400003200420013 [PROVED]
static const long long W_0165 = 2062507102304;
// N_GEN 0402 osaner.lst:367 OBJECT 0036006700150140 [PROVED]
static const long long W_0166 = 53670350684186;
// N_GEN 0404 osaner.lst:369 OBJECT 1415003214000032 [PROVED]
static const long long W_0167 = 88510686073166;
// N_GEN 0406 osaner.lst:371 OBJECT 2410000000110516 [TESTED] N2 R:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0168 = 53670362218496;
// N_GEN 0408 osaner.lst:373 OBJECT 1415003270000000 [PROVED]
static const long long W_0169 = 2336697127246;
// N_GEN 0410 osaner.lst:375 OBJECT 0042001600110516 [TESTED] N2 R:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0170 = 2062510196395;
// N_GEN 0412 osaner.lst:377 OBJECT 0036006714003253 [PROVED]
static const long long W_0171 = 88510686073166;
// N_GEN 0414 osaner.lst:379 OBJECT 2410000000110516 [TESTED] N2 R:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0172 = 47281952915469;
// N_GEN 0416 osaner.lst:381 OBJECT 1260026000400015 [PROVED]
static const long long W_0173 = 160872515273179;
// N_GEN 0418 osaner.lst:383 OBJECT 4445001510100733 [PROVED]
static const long long W_0174 = 229316897068715;
// N_GEN 0420 osaner.lst:385 OBJECT 6411000014153253 [PROVED]
static const long long W_0175 = 228698419167232;
// N_GEN 0422 osaner.lst:387 OBJECT 6400000002200000 [PROVED]
static const long long W_0176 = 2336697127065;
// N_GEN 0423 osaner.lst:389 OBJECT 0042001600110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0177 = 895017287706;
// N_GEN 0425 osaner.lst:391 OBJECT 0015014314000032 [PROVED]
static const long long W_0178 = 2336654249995;
// N_GEN 0427 osaner.lst:393 OBJECT 0042001334450013 [PROVED]
static const long long W_0179 = 620222939358;
// N_GEN 0429 osaner.lst:395 OBJECT 0011015012600336 [PROVED]
static const long long W_0180 = 53326750277664;
// N_GEN 0431 osaner.lst:397 OBJECT 1410003200360040 [PROVED]
static const long long W_0181 = 52776996471235;
// N_GEN 0433 osaner.lst:399 OBJECT 1400003210100703 [PROVED]
static const long long W_0182 = 2199220027647;
// N_GEN 0435 osaner.lst:401 OBJECT 0040001356500377 [PROVED]
static const long long W_0183 = 213649040900135;
// N_GEN 0437 osaner.lst:403 OBJECT 6045001314100047 [PROVED]
static const long long W_0184 = 194132524978202;
// N_GEN 0439 osaner.lst:407 OBJECT 5411000014150032 [PROVED]
static const long long W_0185 = 193514051764226;
// N_GEN 0441 osaner.lst:409 OBJECT 5400000024100002 [PROVED]
static const long long W_0186 = 620323602649;
// N_GEN 0443 osaner.lst:411 OBJECT 0011015612600331 [PROVED]
static const long long W_0187 = 88510705631453;
// N_GEN 0445 osaner.lst:413 OBJECT 2410000112600335 [PROVED]
static const long long W_0188 = 88510734270976;
// N_GEN 0447 osaner.lst:415 OBJECT 2410000270001000 [PROVED]
static const long long W_0189 = 2336699187651;
// N_GEN 0449 osaner.lst:417 OBJECT 0042001610000703 [PROVED]
static const long long W_0190 = 549759549627;
// N_GEN 0451 osaner.lst:419 OBJECT 0010000016200273 [PROVED]
static const long long W_0191 = 9895606517760;
// N_GEN 0453 osaner.lst:421 OBJECT 0220000007100000 [PROVED]
static const long long W_0192 = 35741694550087;
// N_GEN 0455 osaner.lst:423 OBJECT 1010070300360107 [PROVED]
static const long long W_0193 = 624028672040;
// N_GEN 0457 osaner.lst:425 OBJECT 0011051300360050 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0194 = 52803387032003;
// N_GEN 0459 osaner.lst:427 OBJECT 1400307710100703 [PROVED]
static const long long W_0195 = 624464879677;
// N_GEN 0461 osaner.lst:429 OBJECT 0011054500360075 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0196 = 2199124058121;
// N_GEN 0463 osaner.lst:431 OBJECT 0040000600420011 [PROVED]
static const long long W_0197 = 62675285213184;
// N_GEN 0465 osaner.lst:433 OBJECT 1620027207100000 [PROVED]
static const long long W_0198 = 160872398882484;
// N_GEN 0467 osaner.lst:435 OBJECT 4445000614103264 [PROVED]
static const long long W_0199 = 47835453095963;
// N_GEN 0469 osaner.lst:437 OBJECT 1270061714100033 [PROVED]
static const long long W_0200 = 47282559944257;
// N_GEN 0471 osaner.lst:439 OBJECT 1260032414103101 [PROVED]
static const long long W_0201 = 47833001033728;
// N_GEN 0473 osaner.lst:441 OBJECT 1270037502200000 [PROVED]
static const long long W_0202 = 45084058746880;
// N_GEN 0474 osaner.lst:443 OBJECT 1220036323500000 [PROVED]
static const long long W_0203 = 106102891675860;
// N_GEN 0476 osaner.lst:445 OBJECT 3010000112600324 [PROVED]
static const long long W_0204 = 106102905757801;
// N_GEN 0478 osaner.lst:447 OBJECT 3010000200360151 [PROVED]
static const long long W_0205 = 2199210623188;
// N_GEN 0480 osaner.lst:449 OBJECT 0040001312600324 [PROVED]
static const long long W_0206 = 620290048212;
// N_GEN 0482 osaner.lst:451 OBJECT 0011015412600324 [PROVED]
static const long long W_0207 = 205607603798048;
// N_GEN 0484 osaner.lst:453 OBJECT 5657770014000040 [PROVED]
static const long long W_0208 = 106102905671808;
// N_GEN 0486 osaner.lst:455 OBJECT 3010000200110200 [TESTED] N2 R:
// +ДИСП70/Е39П25=000200 +extra 10000
static const long long W_0209 = 47282540019712;
// N_GEN 0488 osaner.lst:457 OBJECT 1260032300100000 [PROVED]
static const long long W_0210 = 52777095593984;
// N_GEN 0490 osaner.lst:459 OBJECT 1400004002200000 [PROVED]
static const long long W_0211 = 62676573913088;
// N_GEN 0491 osaner.lst:461 OBJECT 1620040673100000 [PROVED]
static const long long W_0212 = 35741714022623;
// N_GEN 0493 osaner.lst:463 OBJECT 1010070412600337 [PROVED]
static const long long W_0213 = 53353155168590;
// N_GEN 0495 osaner.lst:465 OBJECT 1410307767104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0214 = 53353160310927;
// N_GEN 0497 osaner.lst:467 OBJECT 1410310012600217 [TESTED] N2 L:
// +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
static const long long W_0215 = 46199500047579;
// N_GEN 0499 osaner.lst:471 OBJECT 1240225062402333 [PROVED]
static const long long W_0216 = 48382454857728;
// N_GEN 0501 osaner.lst:473 OBJECT 1300035302200000 [PROVED]
static const long long W_0217 = 88510722441405;
// N_GEN 0502 osaner.lst:475 OBJECT 2410000212700275 [PROVED]
static const long long W_0218 = 88510736490580;
// N_GEN 0504 osaner.lst:477 OBJECT 2410000300360124 [PROVED]
static const long long W_0219 = 35810783055945;
// N_GEN 0506 osaner.lst:479 OBJECT 1011073100150111 [PROVED]
static const long long W_0220 = 246299197440189;
// N_GEN 0508 osaner.lst:481 OBJECT 7000100013000275 [PROVED]
static const long long W_0221 = 88510722474203;
// N_GEN 0510 osaner.lst:483 OBJECT 2410000213000333 [PROVED]
static const long long W_0222 = 4965656166584;
// N_GEN 0512 osaner.lst:485 OBJECT 0110205013000270 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 00000
static const long long W_0223 = 10995181977593;
// N_GEN 0514 osaner.lst:487 OBJECT 0240000372477771 [PROVED]
static const long long W_0224 = 97856549584903;
// N_GEN 0516 osaner.lst:489 OBJECT 2620000070100007 [PROVED]
static const long long W_0225 = 115448735596551;
// N_GEN 0518 osaner.lst:491 OBJECT 3220000070000007 [PROVED]
static const long long W_0226 = 45083750531072;
// N_GEN 0520 osaner.lst:493 OBJECT 1220034073700000 [PROVED]
static const long long W_0227 = 222102020038661;
// N_GEN 0522 osaner.lst:495 OBJECT 6240005000420005 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0228 = 62690802040832;
// N_GEN 0524 osaner.lst:497 OBJECT 1620212677100000 [PROVED]
static const long long W_0229 = 53353043252791;
// N_GEN 0526 osaner.lst:499 OBJECT 1410307114153067 [PROVED]
static const long long W_0230 = 47282909742083;
// N_GEN 0528 osaner.lst:501 OBJECT 1260035102402003 [PROVED]
static const long long W_0231 = 551084412966;
// N_GEN 0530 osaner.lst:503 OBJECT 0010011714150046 [PROVED]
static const long long W_0232 = 52777195700224;
// N_GEN 0532 osaner.lst:505 OBJECT 1400004600100000 [PROVED]
static const long long W_0233 = 62675301990400;
// N_GEN 0534 osaner.lst:507 OBJECT 1620027307100000 [PROVED]
static const long long W_0234 = 53353155168590;
// N_GEN 0536 osaner.lst:509 OBJECT 1410307767104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0235 = 551515097479;
// N_GEN 0538 osaner.lst:511 OBJECT 0010015067104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0236 = 213580355096589;
// N_GEN 0540 osaner.lst:513 OBJECT 6044001514450015 [PROVED]
static const long long W_0237 = 2336495886398;
// N_GEN 0542 osaner.lst:515 OBJECT 0042000200360076 [PROVED]
static const long long W_0238 = 894964599118;
// N_GEN 0544 osaner.lst:517 OBJECT 0015014003004516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0239 = 45082223804416;
// N_GEN 0546 osaner.lst:519 OBJECT 1220020573700000 [PROVED]
static const long long W_0240 = 222114018295939;
// N_GEN 0548 osaner.lst:521 OBJECT 6240136312200203 [TESTED] N2 L:
// +ДИСП70/ОСПОД=001357 +literal 00004 +extra 00000
static const long long W_0241 = 87411174998016;
// N_GEN 0550 osaner.lst:523 OBJECT 2370000002200000 [PROVED]
static const long long W_0242 = 222102022783211;
// N_GEN 0551 osaner.lst:525 OBJECT 6240005013000353 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0243 = 549758961216;
// N_GEN 0553 osaner.lst:527 OBJECT 0010000014003100 [TESTED] N2 R:
// +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
static const long long W_0244 = 106102888980568;
// N_GEN 0555 osaner.lst:529 OBJECT 3010000100360130 [PROVED]
static const long long W_0245 = 45084084666368;
// N_GEN 0557 osaner.lst:531 OBJECT 1220036466400000 [PROVED]
static const long long W_0246 = 105553133146112;
// N_GEN 0559 osaner.lst:533 OBJECT 3000000100310000 [PROVED]
static const long long W_0247 = 47282556887128;
// N_GEN 0561 osaner.lst:537 OBJECT 1260032400360130 [PROVED]
static const long long W_0248 = 52803405611333;
// N_GEN 0563 osaner.lst:539 OBJECT 1400310017000505 [TESTED] N2 L:
// +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
static const long long W_0249 = 53353177088252;
// N_GEN 0565 osaner.lst:541 OBJECT 1410310112600374 [PROVED]
static const long long W_0250 = 2062121226307;
// N_GEN 0567 osaner.lst:543 OBJECT 0036004000150103 [PROVED]
static const long long W_0251 = 52803421339808;
// N_GEN 0569 osaner.lst:545 OBJECT 1400310113000240 [PROVED]
static const long long W_0252 = 550899548411;
// N_GEN 0571 osaner.lst:547 OBJECT 0010010413000373 [PROVED]
static const long long W_0253 = 240239013068800;
// N_GEN 0573 osaner.lst:549 OBJECT 6647740102200000 [PROVED]
static const long long W_0254 = 211655994679299;
// N_GEN 0574 osaner.lst:551 OBJECT 6010000030120003 [PROVED]
static const long long W_0255 = 53395690553602;
// N_GEN 0576 osaner.lst:553 OBJECT 1411004712600402 [PROVED]
static const long long W_0256 = 222651124089086;
// N_GEN 0578 osaner.lst:555 OBJECT 6250000112200376 [PROVED]
static const long long W_0257 = 245740849397760;
// N_GEN 0580 osaner.lst:557 OBJECT 6770000002200000 [PROVED]
static const long long W_0258 = 53353174306883;
// N_GEN 0581 osaner.lst:559 OBJECT 1410310100110103 [PROVED]
static const long long W_0259 = 47283408240640;
// N_GEN 0583 osaner.lst:561 OBJECT 1260040660100000 [PROVED]
static const long long W_0260 = 53395690935873;
// N_GEN 0585 osaner.lst:563 OBJECT 1411004714153101 [PROVED]
static const long long W_0261 = 211106235416778;
// N_GEN 0587 osaner.lst:565 OBJECT 6000000013000312 [PROVED]
static const long long W_0262 = 211656017707008;
// N_GEN 0589 osaner.lst:567 OBJECT 6010000160000000 [PROVED]
static const long long W_0263 = 47282391679238;
// N_GEN 0591 osaner.lst:569 OBJECT 1260031212200406 [PROVED]
static const long long W_0264 = 245740851691722;
// N_GEN 0593 osaner.lst:571 OBJECT 6770000013000312 [PROVED]
static const long long W_0265 = 35741714055322;
// N_GEN 0595 osaner.lst:573 OBJECT 1010070412700232 [PROVED]
static const long long W_0266 = 52777021751310;
// N_GEN 0597 osaner.lst:575 OBJECT 1400003350440016 [PROVED]
static const long long W_0267 = 48381196566528;
// N_GEN 0599 osaner.lst:577 OBJECT 1300024002200000 [PROVED]
static const long long W_0268 = 551502741956;
// N_GEN 0600 osaner.lst:579 OBJECT 0010015010000704 [PROVED]
static const long long W_0269 = 81363908462995;
// N_GEN 0602 osaner.lst:581 OBJECT 2240000267104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0270 = 10995169493135;
// N_GEN 0604 osaner.lst:583 OBJECT 0240000313000217 [PROVED]
static const long long W_0271 = 11012349658796;
// N_GEN 0606 osaner.lst:585 OBJECT 0240200314103254 [PROVED]
static const long long W_0272 = 47283060158464;
// N_GEN 0608 osaner.lst:587 OBJECT 1260036200230000 [PROVED]
static const long long W_0273 = 2199272849474;
// N_GEN 0610 osaner.lst:589 OBJECT 0040001670100102 [PROVED]
static const long long W_0274 = 53492411532972;
// N_GEN 0612 osaner.lst:591 OBJECT 1412325414003254 [PROVED]
static const long long W_0275 = 246841470920295;
// N_GEN 0614 osaner.lst:593 OBJECT 7010010214123147 [PROVED]
static const long long W_0276 = 52804056630853;
// N_GEN 0616 osaner.lst:595 OBJECT 1400314702343105 [PROVED]
static const long long W_0277 = 134140418727950;
// N_GEN 0618 osaner.lst:597 OBJECT 3640000000420016 [PROVED]
static const long long W_0278 = 692985725216;
// N_GEN 0620 osaner.lst:601 OBJECT 0012053112600440 [TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 20000
static const long long W_0279 = 549758959641;
// N_GEN 0622 osaner.lst:603 OBJECT 0010000014000031 [PROVED]
static const long long W_0280 = 2336697127021;
// N_GEN 0624 osaner.lst:605 OBJECT 0042001600110155 [PROVED]
static const long long W_0281 = 47283763250322;
// N_GEN 0626 osaner.lst:607 OBJECT 1260043372302222 [TESTED] N2 R:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0282 = 98956150047004;
// N_GEN 0628 osaner.lst:609 OBJECT 2640000613000434 [PROVED]
static const long long W_0283 = 256754526584838;
// N_GEN 0630 osaner.lst:611 OBJECT 7230212226400006 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0284 = 187194287358242;
// N_GEN 0632 osaner.lst:613 OBJECT 5244022100100442 [TESTED] N2 L:
// +ОСА/G40221=040221 +extra 00000
static const long long W_0285 = 620224020556;
// N_GEN 0634 osaner.lst:615 OBJECT 0011015016700114 [PROVED]
static const long long W_0286 = 551515097491;
// N_GEN 0636 osaner.lst:617 OBJECT 0010015067104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0287 = 10995170541644;
// N_GEN 0638 osaner.lst:619 OBJECT 0240000317000114 [PROVED]
static const long long W_0288 = 52804056645635;
// N_GEN 0640 osaner.lst:621 OBJECT 1400314702400003 [PROVED]
static const long long W_0289 = 53355003023472;
// N_GEN 0642 osaner.lst:623 OBJECT 1410325600110160 [PROVED]
static const long long W_0290 = 47834077365934;
// N_GEN 0644 osaner.lst:625 OBJECT 1270047514103256 [PROVED]
static const long long W_0291 = 757829994157;
// N_GEN 0646 osaner.lst:627 OBJECT 0013016214003255 [PROVED]
static const long long W_0292 = 52805247295553;
// N_GEN 0648 osaner.lst:629 OBJECT 1400325600360101 [PROVED]
static const long long W_0293 = 47833993479740;
// N_GEN 0650 osaner.lst:631 OBJECT 1270047014103074 [TESTED] N2 R:
// +ОСА/D43074=043074 -ОСА/ОСА=040000 +extra 00000
static const long long W_0294 = 36291418853852;
// N_GEN 0652 osaner.lst:633 OBJECT 1020070110210734 [PROVED]
static const long long W_0295 = 35191958570556;
// N_GEN 0654 osaner.lst:635 OBJECT 1000070414103074 [TESTED] N2 R:
// +ОСА/D43074=043074 -ОСА/ОСА=040000 +extra 00000
static const long long W_0296 = 620017352705;
// N_GEN 0656 osaner.lst:637 OBJECT 0011013372400001 [PROVED]
static const long long W_0297 = 47833770754048;
// N_GEN 0658 osaner.lst:639 OBJECT 1270045272400000 [PROVED]
static const long long W_0298 = 45087826411520;
// N_GEN 0660 osaner.lst:641 OBJECT 1220072370100000 [PROVED]
static const long long W_0299 = 36085310685636;
// N_GEN 0662 osaner.lst:643 OBJECT 1015070410000704 [PROVED]
static const long long W_0300 = 53353090506836;
// N_GEN 0664 osaner.lst:645 OBJECT 1410307400360124 [TESTED] N2 L:
// +ОСА/D43074=043074 -ОСА/ОСА=040000 +extra 00000
static const long long W_0301 = 624030699972;
// N_GEN 0666 osaner.lst:647 OBJECT 0011051310150704 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0302 = 36085428126150;
// N_GEN 0668 osaner.lst:649 OBJECT 1015071310000706 [PROVED]
static const long long W_0303 = 53353090506810;
// N_GEN 0670 osaner.lst:651 OBJECT 1410307400360072 [TESTED] N2 L:
// +ОСА/D43074=043074 -ОСА/ОСА=040000 +extra 00000
static const long long W_0304 = 36360608022983;
// N_GEN 0672 osaner.lst:653 OBJECT 1021073510000707 [PROVED]
static const long long W_0305 = 53353090506786;
// N_GEN 0674 osaner.lst:655 OBJECT 1410307400360042 [TESTED] N2 L:
// +ОСА/D43074=043074 -ОСА/ОСА=040000 +extra 00000
static const long long W_0306 = 36360608022985;
// N_GEN 0676 osaner.lst:657 OBJECT 1021073510000711 [PROVED]
static const long long W_0307 = 45085225517056;
// N_GEN 0678 osaner.lst:659 OBJECT 1220047066400000 [PROVED]
static const long long W_0308 = 115448723046860;
// N_GEN 0680 osaner.lst:661 OBJECT 3220000010100714 [PROVED]
static const long long W_0309 = 35191974855109;
// N_GEN 0682 osaner.lst:663 OBJECT 1000070512200705 [PROVED]
static const long long W_0310 = 257285734678554;
// N_GEN 0684 osaner.lst:667 OBJECT 7240000064440032 [PROVED]
static const long long W_0311 = 551300106530;
// N_GEN 0686 osaner.lst:669 OBJECT 0010013403004442 [TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0312 = 45085285580800;
// N_GEN 0688 osaner.lst:671 OBJECT 1220047433500000 [PROVED]
static const long long W_0313 = 222102020489216;
// N_GEN 0690 osaner.lst:673 OBJECT 6240005002200000 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0314 = 551618195609;
// N_GEN 0691 osaner.lst:675 OBJECT 0010015700330231 [PROVED]
static const long long W_0315 = 48382471634944;
// N_GEN 0693 osaner.lst:677 OBJECT 1300035402200000 [PROVED]
static const long long W_0316 = 549756403712;
// N_GEN 0694 osaner.lst:679 OBJECT 0010000002200000 [PROVED]
static const long long W_0317 = 222110827970560;
// N_GEN 0695 osaner.lst:681 OBJECT 6240106500100000 [PROVED]
static const long long W_0318 = 52805233542830;
// N_GEN 0697 osaner.lst:683 OBJECT 1400325514003256 [PROVED]
static const long long W_0319 = 52804965140037;
// N_GEN 0699 osaner.lst:685 OBJECT 1400323514103105 [TESTED] N2 R:
// +ОСА/D43105=043105 -ОСА/ОСА=040000 +extra 00000
static const long long W_0320 = 2199148069876;
// N_GEN 0701 osaner.lst:687 OBJECT 0040000734101764 [PROVED]
static const long long W_0321 = 2199112417283;
// N_GEN 0703 osaner.lst:689 OBJECT 0040000524100003 [PROVED]
static const long long W_0322 = 894482513923;
// N_GEN 0705 osaner.lst:691 OBJECT 0015010324000003 [PROVED]
static const long long W_0323 = 48383780257792;
// N_GEN 0707 osaner.lst:693 OBJECT 1300047202200000 [PROVED]
static const long long W_0324 = 62691156459520;
// N_GEN 0709 osaner.lst:696 OBJECT 1620215407100000 [PROVED]
static const long long W_0325 = 176472743532124;
// N_GEN 0711 osaner.lst:698 OBJECT 5010010314153134 [PROVED]
static const long long W_0326 = 52803880878080;
// N_GEN 0713 osaner.lst:700 OBJECT 1400313444000000 [PROVED]
static const long long W_0327 = 11012346777160;
// N_GEN 0715 osaner.lst:702 OBJECT 0240200301107110 [TESTED] N2 R:
// +МОТТ/НОМФУН=077103 +literal 00005 +extra 00000
static const long long W_0328 = 5352687185480;
// N_GEN 0717 osaner.lst:704 OBJECT 0115710501127110 [TESTED] N2 L:
// +МОТТ/НОМФУН=077103 +literal 00002 +extra 50000
static const long long W_0329 = 4459333979720;
// N_GEN 0719 osaner.lst:706 OBJECT 0100710501107110 [TESTED] N2 L:
// +МОТТ/НОМФУН=077103 +literal 00002 +extra 00000
static const long long W_0330 = 5351663775304;
// N_GEN 0721 osaner.lst:708 OBJECT 0115701001127110 [TESTED] N2 L:
// +МОТТ/ШКВЫД=077010 +extra 50000
static const long long W_0331 = 4458310569544;
// N_GEN 0723 osaner.lst:710 OBJECT 0100701001107110 [TESTED] N2 L:
// +МОТТ/ШКВЫД=077010 +extra 00000
static const long long W_0332 = 5351814729233;
// N_GEN 0725 osaner.lst:712 OBJECT 0115702101007021 [TESTED] N2 L:
// +МОТТ/ШБУДИЛ=077021 +extra 50000
static const long long W_0333 = 550913760783;
// N_GEN 0727 osaner.lst:714 OBJECT 0010010501157017 [TESTED] N2 R:
// +МОТТ/ШКОРАБ=077017 +extra 50000
static const long long W_0334 = 4458427745704;
// N_GEN 0729 osaner.lst:716 OBJECT 0100701700102650 [TESTED] N2 L:
// +МОТТ/ШКОРАБ=077017 +extra 00000
static const long long W_0335 = 897010630874;
// N_GEN 0731 osaner.lst:718 OBJECT 0015033200000332 [TESTED] N2 L:
// +ДИСП70/РМД=000332 +extra 50000
static const long long W_0336 = 549755815347;
// N_GEN 0733 osaner.lst:720 OBJECT 0010000000002663 [TESTED] N2 R:
// +ДИСП70/ЕСАЦ1=002663 +extra 00000
static const long long W_0337 = 4459387160171;
// N_GEN 0735 osaner.lst:722 OBJECT 0100711014003153 [TESTED] N2 L:
// +МОТТ/НОМФУН=077103 +literal 00005 +extra 00000
static const long long W_0338 = 52804864444056;
// N_GEN 0737 osaner.lst:724 OBJECT 1400322714003230 [PROVED]
static const long long W_0339 = 29136941285376;
// N_GEN 0739 osaner.lst:726 OBJECT 0647777102200000 [PROVED]
static const long long W_0340 = 62700064342023;
// N_GEN 0740 osaner.lst:728 OBJECT 1620317704000007 [PROVED]
static const long long W_0341 = 45085683056640;
// N_GEN 0742 osaner.lst:732 OBJECT 1220052407700000 [PROVED]
static const long long W_0342 = 4965656430194;
// N_GEN 0744 osaner.lst:734 OBJECT 0110205014003162 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 00000
static const long long W_0343 = 10995166748677;
// N_GEN 0746 osaner.lst:736 OBJECT 0240000300420005 [PROVED]
static const long long W_0344 = 35189808046090;
// N_GEN 0748 osaner.lst:738 OBJECT 1000050400420012 [PROVED]
static const long long W_0345 = 2062322552905;
// N_GEN 0750 osaner.lst:740 OBJECT 0036005400150111 [PROVED]
static const long long W_0346 = 35192257413120;
// N_GEN 0752 osaner.lst:742 OBJECT 1000072600100000 [PROVED]
static const long long W_0347 = 62675301990400;
// N_GEN 0754 osaner.lst:744 OBJECT 1620027307100000 [PROVED]
static const long long W_0348 = 53353155168590;
// N_GEN 0756 osaner.lst:746 OBJECT 1410307767104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0349 = 63248854024192;
// N_GEN 0758 osaner.lst:748 OBJECT 1630310536400000 [TESTED] N2 L:
// +ОСА/D43105=043105 -ОСА/ОСА=040000 +extra 00000
static const long long W_0350 = 133057991016448;
// N_GEN 0760 osaner.lst:750 OBJECT 3620177222400000 [PROVED]
static const long long W_0351 = 123712140149167;
// N_GEN 0762 osaner.lst:752 OBJECT 3410177212600657 [PROVED]
static const long long W_0352 = 52805348425728;
// N_GEN 0764 osaner.lst:754 OBJECT 1400326402200000 [PROVED]
static const long long W_0353 = 2199112417280;
// N_GEN 0765 osaner.lst:756 OBJECT 0040000524100000 [PROVED]
static const long long W_0354 = 35879267635318;
// N_GEN 0767 osaner.lst:758 OBJECT 1012071300110166 [TESTED] N2 R:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0355 = 47284994850820;
// N_GEN 0769 osaner.lst:760 OBJECT 1260054524440004 [PROVED]
static const long long W_0356 = 88510688919905;
// N_GEN 0771 osaner.lst:762 OBJECT 2410000013000541 [PROVED]
static const long long W_0357 = 88510721728982;
// N_GEN 0773 osaner.lst:764 OBJECT 2410000210120726 [PROVED]
static const long long W_0358 = 35810785821034;
// N_GEN 0775 osaner.lst:766 OBJECT 1011073112600552 [PROVED]
static const long long W_0359 = 2336548192715;
// N_GEN 0777 osaner.lst:768 OBJECT 0042000510000713 [PROVED]
static const long long W_0360 = 123849583230976;
// N_GEN 0779 osaner.lst:770 OBJECT 3412177232400000 [PROVED]
static const long long W_0361 = 47286233858398;
// N_GEN 0781 osaner.lst:772 OBJECT 1260065713000536 [PROVED]
static const long long W_0362 = 70918500029196;
// N_GEN 0783 osaner.lst:774 OBJECT 2010000000111414 [TESTED] N2 R:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0363 = 70368749453312;
// N_GEN 0785 osaner.lst:776 OBJECT 2000000024100000 [PROVED]
static const long long W_0364 = 620459249664;
// N_GEN 0787 osaner.lst:778 OBJECT 0011016620150000 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0365 = 70368746865058;
// N_GEN 0789 osaner.lst:780 OBJECT 2000000012200642 [PROVED]
static const long long W_0366 = 186916976861187;
// N_GEN 0791 osaner.lst:782 OBJECT 5240000000420003 [PROVED]
static const long long W_0367 = 412316991499;
// N_GEN 0793 osaner.lst:784 OBJECT 0006000000400013 [PROVED]
static const long long W_0368 = 196056840175618;
// N_GEN 0795 osaner.lst:786 OBJECT 5445001224100002 [PROVED]
static const long long W_0369 = 2062157944499;
// N_GEN 0797 osaner.lst:788 OBJECT 0036004214213263 [PROVED]
static const long long W_0370 = 87960963813482;
// N_GEN 0799 osaner.lst:790 OBJECT 2400000200110152 [PROVED]
static const long long W_0371 = 47285263171585;
// N_GEN 0801 osaner.lst:792 OBJECT 1260056524100001 [PROVED]
static const long long W_0372 = 620460244993;
// N_GEN 0803 osaner.lst:796 OBJECT 0011016624000001 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0373 = 62673466982400;
// N_GEN 0805 osaner.lst:798 OBJECT 1620011557100000 [PROVED]
static const long long W_0374 = 2336556634112;
// N_GEN 0807 osaner.lst:800 OBJECT 0042000550150000 [PROVED]
static const long long W_0375 = 175921863328103;
// N_GEN 0809 osaner.lst:802 OBJECT 5000000013000547 [PROVED]
static const long long W_0376 = 551515097491;
// N_GEN 0811 osaner.lst:804 OBJECT 0010015067104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0377 = 178395999667776;
// N_GEN 0813 osaner.lst:806 OBJECT 5044001614103100 [TESTED] N2 R:
// +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
static const long long W_0378 = 47286126149632;
// N_GEN 0815 osaner.lst:808 OBJECT 1260065060100000 [PROVED]
static const long long W_0379 = 5034385342464;
// N_GEN 0817 osaner.lst:810 OBJECT 0111205060000000 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0380 = 2336558731264;
// N_GEN 0819 osaner.lst:812 OBJECT 0042000560150000 [PROVED]
static const long long W_0381 = 211106237808640;
// N_GEN 0821 osaner.lst:814 OBJECT 6000000024100000 [PROVED]
static const long long W_0382 = 5034378002432;
// N_GEN 0823 osaner.lst:816 OBJECT 0111205024000000 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0383 = 168225289568256;
// N_GEN 0825 osaner.lst:818 OBJECT 4620000050100000 [PROVED]
static const long long W_0384 = 624081699244;
// N_GEN 0827 osaner.lst:820 OBJECT 0011051612600654 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0385 = 895019438080;
// N_GEN 0829 osaner.lst:822 OBJECT 0015014324150000 [PROVED]
static const long long W_0386 = 87960930811904;
// N_GEN 0831 osaner.lst:824 OBJECT 2400000002200000 [PROVED]
static const long long W_0387 = 160872473329664;
// N_GEN 0832 osaner.lst:826 OBJECT 4445001250100000 [PROVED]
static const long long W_0388 = 624081699206;
// N_GEN 0834 osaner.lst:828 OBJECT 0011051612600606 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0389 = 2199193911683;
// N_GEN 0836 osaner.lst:830 OBJECT 0040001213000603 [PROVED]
static const long long W_0390 = 2336707629056;
// N_GEN 0838 osaner.lst:832 OBJECT 0042001650150000 [PROVED]
static const long long W_0391 = 175921860583434;
// N_GEN 0840 osaner.lst:834 OBJECT 5000000000420012 [PROVED]
static const long long W_0392 = 621044302283;
// N_GEN 0842 osaner.lst:836 OBJECT 0011023110000713 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0393 = 160872530042964;
// N_GEN 0844 osaner.lst:838 OBJECT 4445001600360124 [PROVED]
static const long long W_0394 = 2062337179648;
// N_GEN 0846 osaner.lst:840 OBJECT 0036005470000000 [PROVED]
static const long long W_0395 = 35741828767799;
// N_GEN 0848 osaner.lst:842 OBJECT 1010071300360067 [PROVED]
static const long long W_0396 = 247183972499456;
// N_GEN 0850 osaner.lst:844 OBJECT 7015000070000000 [PROVED]
static const long long W_0397 = 37658479853570;
// N_GEN 0852 osaner.lst:846 OBJECT 1044001424100002 [PROVED]
static const long long W_0398 = 246299197440189;
// N_GEN 0854 osaner.lst:848 OBJECT 7000100013000275 [PROVED]
static const long long W_0399 = 45086786846720;
// N_GEN 0856 osaner.lst:850 OBJECT 1220062572400000 [PROVED]
static const long long W_0400 = 240243173818368;
// N_GEN 0858 osaner.lst:852 OBJECT 6647777102200000 [PROVED]
static const long long W_0401 = 115448734580743;
// N_GEN 0859 osaner.lst:854 OBJECT 3220000064100007 [PROVED]
static const long long W_0402 = 221001850814471;
// N_GEN 0861 osaner.lst:856 OBJECT 6220000064000007 [PROVED]
static const long long W_0403 = 45086719049728;
// N_GEN 0863 osaner.lst:858 OBJECT 1220062167700000 [PROVED]
static const long long W_0404 = 259484744744960;
// N_GEN 0865 osaner.lst:862 OBJECT 7300000002200000 [PROVED]
static const long long W_0405 = 108027224145926;
// N_GEN 0866 osaner.lst:864 OBJECT 3044001424440006 [PROVED]
static const long long W_0406 = 88510686336795;
// N_GEN 0868 osaner.lst:866 OBJECT 2410000001113433 [TESTED] N2 R:
// +ДИСКИ/Е16П1=073433 +extra 10000
static const long long W_0407 = 35192075518352;
// N_GEN 0870 osaner.lst:868 OBJECT 1000071312200620 [PROVED]
static const long long W_0408 = 9895620149248;
// N_GEN 0872 osaner.lst:870 OBJECT 0220000073100000 [PROVED]
static const long long W_0409 = 37658379304972;
// N_GEN 0874 osaner.lst:872 OBJECT 1044000624440014 [PROVED]
static const long long W_0410 = 45086703124480;
// N_GEN 0876 osaner.lst:874 OBJECT 1220062073100000 [PROVED]
static const long long W_0411 = 88510686336040;
// N_GEN 0878 osaner.lst:876 OBJECT 2410000001112050 [TESTED] N2 R:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0412 = 36085431271424;
// N_GEN 0880 osaner.lst:878 OBJECT 1015071324000000 [PROVED]
static const long long W_0413 = 549759549627;
// N_GEN 0882 osaner.lst:880 OBJECT 0010000016200273 [PROVED]
static const long long W_0414 = 9895606517760;
// N_GEN 0884 osaner.lst:882 OBJECT 0220000007100000 [PROVED]
static const long long W_0415 = 53353155168590;
// N_GEN 0886 osaner.lst:884 OBJECT 1410307767104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0416 = 551515097479;
// N_GEN 0888 osaner.lst:886 OBJECT 0010015067104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0417 = 10995169493351;
// N_GEN 0890 osaner.lst:888 OBJECT 0240000313000547 [PROVED]
static const long long W_0418 = 169341839016358;
// N_GEN 0892 osaner.lst:890 OBJECT 4640177012200646 [PROVED]
static const long long W_0419 = 222101348843810;
// N_GEN 0894 osaner.lst:892 OBJECT 6240000000100442 [TESTED] N2 R:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0420 = 620223989087;
// N_GEN 0896 osaner.lst:894 OBJECT 0011015016602537 [PROVED]
static const long long W_0421 = 65993783705600;
// N_GEN 0898 osaner.lst:896 OBJECT 1700254002200000 [PROVED]
static const long long W_0422 = 550983749670;
// N_GEN 0899 osaner.lst:898 OBJECT 0010011114150046 [PROVED]
static const long long W_0423 = 52777198551390;
// N_GEN 0901 osaner.lst:900 OBJECT 1400004613000536 [PROVED]
static const long long W_0424 = 2336697143395;
// N_GEN 0903 osaner.lst:902 OBJECT 0042001600150143 [PROVED]
static const long long W_0425 = 52777020702733;
// N_GEN 0905 osaner.lst:904 OBJECT 1400003344440015 [PROVED]
static const long long W_0426 = 62678179282944;
// N_GEN 0907 osaner.lst:906 OBJECT 1620054647100000 [PROVED]
static const long long W_0427 = 231172471324672;
// N_GEN 0909 osaner.lst:908 OBJECT 6444001102200000 [PROVED]
static const long long W_0428 = 2336546148457;
// N_GEN 0910 osaner.lst:910 OBJECT 0042000500150151 [PROVED]
static const long long W_0429 = 48385088323688;
// N_GEN 0912 osaner.lst:912 OBJECT 1300061000100150 [PROVED]
static const long long W_0430 = 9895619103123;
// N_GEN 0914 osaner.lst:914 OBJECT 0220000067104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0431 = 186933929705472;
// N_GEN 0916 osaner.lst:916 OBJECT 5240176236400000 [PROVED]
static const long long W_0432 = 549758961332;
// N_GEN 0918 osaner.lst:918 OBJECT 0010000014003264 [PROVED]
static const long long W_0433 = 549758961215;
// N_GEN 0920 osaner.lst:920 OBJECT 0010000014003077 [PROVED]
static const long long W_0434 = 10995168739801;
// N_GEN 0922 osaner.lst:922 OBJECT 0240000310100731 [PROVED]
static const long long W_0435 = 35192324542537;
// N_GEN 0924 osaner.lst:926 OBJECT 1000073200150111 [PROVED]
static const long long W_0436 = 48379468513280;
// N_GEN 0926 osaner.lst:928 OBJECT 1300007102200000 [PROVED]
static const long long W_0437 = 551515097491;
// N_GEN 0927 osaner.lst:930 OBJECT 0010015067104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0438 = 549758961215;
// N_GEN 0929 osaner.lst:932 OBJECT 0010000014003077 [PROVED]
static const long long W_0439 = 186933924890290;
// N_GEN 0931 osaner.lst:934 OBJECT 5240176214103262 [PROVED]
static const long long W_0440 = 47283060158464;
// N_GEN 0933 osaner.lst:936 OBJECT 1260036200230000 [PROVED]
static const long long W_0441 = 2199258259478;
// N_GEN 0935 osaner.lst:938 OBJECT 0040001600360026 [PROVED]
static const long long W_0442 = 894594764910;
// N_GEN 0937 osaner.lst:940 OBJECT 0015011200150156 [PROVED]
static const long long W_0443 = 35192258036739;
// N_GEN 0939 osaner.lst:942 OBJECT 1000072602402003 [PROVED]
static const long long W_0444 = 246841470920370;
// N_GEN 0941 osaner.lst:944 OBJECT 7010010214123262 [PROVED]
static const long long W_0445 = 52805329585298;
// N_GEN 0943 osaner.lst:946 OBJECT 1400326272302222 [TESTED] N2 R:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0446 = 549757911511;
// N_GEN 0945 osaner.lst:948 OBJECT 0010000010000727 [PROVED]
static const long long W_0447 = 10995166642513;
// N_GEN 0947 osaner.lst:950 OBJECT 0240000300100521 [TESTED] N2 R:
// +ДИСП70/Е48П43=000521 +extra 00000
static const long long W_0448 = 48379468513280;
// N_GEN 0949 osaner.lst:952 OBJECT 1300007102200000 [PROVED]
static const long long W_0449 = 131941395333120;
// N_GEN 0950 osaner.lst:954 OBJECT 3600000000000000 [PROVED]
static const long long W_0450 = 0;
// N_GEN osaner.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0451 = 0;
// N_GEN osaner.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0452 = 0;
// N_GEN osaner.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0453 = 1293492822287;
// N_GEN 0954 osaner.lst:958 OBJECT 0022645213420417 [PROVED]
static const long long W_0454 = 35326106009600;
// N_GEN 0955 osaner.lst:959 OBJECT 1002040000000000 [PROVED]
static const long long W_0455 = 0;
// N_GEN osaner.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0456 = 16630888210694;
// N_GEN 0957 osaner.lst:961 OBJECT 0362005613620406 [PROVED]
static const long long W_0457 = 0;
// N_GEN osaner.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0458 = 18756374826767;
// N_GEN 0959 osaner.lst:963 OBJECT 0420741703607417 [PROVED]
static const long long W_0459 = 35326106009600;
// N_GEN 0960 osaner.lst:964 OBJECT 1002040000000000 [PROVED]
static const long long W_0460 = 1293492822287;
// N_GEN 0961 osaner.lst:965 OBJECT 0022645213420417 [PROVED]
static const long long W_0461 = 1254937931297;
// N_GEN 0962 osaner.lst:966 OBJECT 0022206010227041 [PROVED]
static const long long W_0462 = 16557098926080;
// N_GEN 0963 osaner.lst:967 OBJECT 0360740000000000 [PROVED]
static const long long W_0463 = 16660178141184;
// N_GEN 0964 osaner.lst:968 OBJECT 0362340000000000 [PROVED]
static const long long W_0464 = 252645135;
// N_GEN 0965 osaner.lst:969 OBJECT 0000001703607417 [PROVED]
static const long long W_0465 = 3855;
// N_GEN 0966 osaner.lst:970 OBJECT 0000000000007417 [PROVED]
static const long long W_0466 = 16686739226624;
// N_GEN 0967 osaner.lst:971 OBJECT 0362645712400000 [PROVED]
static const long long W_0467 = 9984;
// N_GEN 0968 osaner.lst:972 OBJECT 0000000000023400 [PROVED]
static const long long W_0468 = 14080;
// N_GEN 0969 osaner.lst:973 OBJECT 0000000000033400 [PROVED]
static const long long W_0469 = 117901063;
// N_GEN 0970 osaner.lst:974 OBJECT 0000000701603407 [PROVED]
static const long long W_0470 = 0;
// N_GEN osaner.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0471 = 0;
// N_GEN osaner.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0472 = 281474975666175;
// N_GEN 0973 osaner.lst:977 OBJECT 7777777774007777 [PROVED]
static const long long W_0473 = 15728640;
// N_GEN 0974 osaner.lst:978 OBJECT 0000000074000000 [PROVED]
static const long long W_0474 = 277076930199568;
// N_GEN 0975 osaner.lst:979 OBJECT 7700000000000020 [PROVED]
static const long long W_0475 = 281474975662591;
// N_GEN 0976 osaner.lst:980 OBJECT 7777777774000777 [PROVED]
static const long long W_0476 = 17235968;
// N_GEN 0977 osaner.lst:981 OBJECT 0000000101600000 [PROVED]
static const long long W_0477 = 7726764066567;
// N_GEN 0978 osaner.lst:982 OBJECT 0160340701603407 [PROVED]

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
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "<^")) return 0x9d;
    if (!strcmp(tok, "[^")) return 0x97;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "N")) return 0x45;
    if (!strcmp(tok, "U")) return 0x49;
    if (!strcmp(tok, "Z")) return 0x4c;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Г")) return 0x23;
    if (!strcmp(tok, "Е")) return 0x25;
    if (!strcmp(tok, "Ж")) return 0x26;
    if (!strcmp(tok, "Й")) return 0x29;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "Л")) return 0x2b;
    if (!strcmp(tok, "М")) return 0x2c;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Щ")) return 0x39;
    if (!strcmp(tok, "Ь")) return 0x3b;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "‘^")) return 0x9a;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "≡")) return 0x55;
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
// GENERATED/FROM-LST osaner.lst:23 N_GEN 0082 КОМАНДА 00 037 0003  РЖА   ’3’
// GENERATED/FROM-LST osaner.lst:24 N_GEN 0083 КОМАНДА 00 24 00003  УИА   ’3’
// COMMENT-SOURCE osaner.be:6 смещения по М3 - ОСА; смещения по другим регистрам
// COMMENT-SOURCE osaner.be:7 в частности М7 - неясно
// PROVENANCE lst-code PROVED  OBJECT 0037000302400003
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST osaner.lst:25 N_GEN 0084 КОМАНДА 02 22 00000 10000 МОДА
// ОСАНЕР
// GENERATED/FROM-LST osaner.lst:26 N_GEN 0085 КОМАНДА 04 30 00000  ПБ    (М4)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220000023000000
    // TEXT Й _ _ Z _ _
    emit_text_word(TEXT_00, f);
    // === SECTION: G10002 ===
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST osaner.lst:27 N_GEN 0086 КОМАНДА 00 010 0150 G10002 СЧ Е11
// GENERATED/FROM-LST osaner.lst:28 N_GEN 0087 КОМАНДА 15 31 0000 ПВ ЗАХЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015067104623
    emit_word(W_0002, f);
    // === SECTION: D10003 ===
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST osaner.lst:29 N_GEN 0088 КОМАНДА 00 24 00003 D10003 УИА
// ’3’
// GENERATED/FROM-LST osaner.lst:30 N_GEN 0089 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300420001
    // TEXT + _ 3 2 А 1
    emit_text_word(TEXT_01, f);
    // === SECTION: D10004 ===
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST osaner.lst:32 N_GEN 0091 КОМАНДА 00 036 0026 D10004 СДА
// 64-42
// GENERATED/FROM-LST osaner.lst:33 N_GEN 0092 КОМАНДА 00 015 0156  ИЛИ   Е5
// COMMENT-SOURCE osaner.be:16 next insn used as data
// PROVENANCE lst-code PROVED  OBJECT 0036002600150156
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST osaner.lst:34 N_GEN 0093 КОМАНДА 02 000 0726 10726 ЗП
// D10726
// GENERATED/FROM-LST osaner.lst:35 N_GEN 0094 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000072600420006
    // TEXT А 1 %^ 2 А 6
    emit_text_word(TEXT_02, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST osaner.lst:36 N_GEN 0095 КОМАНДА 02 000 0002 10002 ЗП
// G10002
// GENERATED/FROM-LST osaner.lst:37 N_GEN 0096 КОМАНДА 02 22 00052 10052 МОДА
// G10052
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000000212200052
    // TEXT А _ 2 Й _ К
    emit_text_word(TEXT_03, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST osaner.lst:38 N_GEN 0097 КОМАНДА 06 24 00000  УИА   0(М6)
// GENERATED/FROM-LST osaner.lst:39 N_GEN 0098 КОМАНДА 11 24 0000 УИА НМБТР(М11)
// GENERATED/N2 R: +ДИСП70/НМБТР=001774 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3240000046401774
    emit_word(W_0007, f);
    // === SECTION: G10010 ===
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST osaner.lst:40 N_GEN 0099 КОМАНДА 03 23 0000 G10010 МОД
// D43105-О(М3)
// GENERATED/FROM-LST osaner.lst:41 N_GEN 0100 КОМАНДА 11 25 00000  СЛИА  0(М11)
// GENERATED/N2 L: +ОСА/D43105=043105 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1630310546500000
    // TEXT Щ 6^ N ‘^ 0^ _
    emit_text_word(TEXT_04, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST osaner.lst:42 N_GEN 0101 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST osaner.lst:43 N_GEN 0102 КОМАНДА 02 22 00046 10046 МОДА
// G10046
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410000012200046
    // TEXT ⏨^ 0^ _ Й _ Ж
    emit_text_word(TEXT_05, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST osaner.lst:44 N_GEN 0103 КОМАНДА 17 24 00000  УИА   0(М17)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000002200000
    emit_word(W_0010, f);
    // === SECTION: G10013 ===
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST osaner.lst:46 N_GEN 0104 КОМАНДА 00 011 0000 G10013 И
// Е16П1
// GENERATED/FROM-LST osaner.lst:47 N_GEN 0105 КОМАНДА 06 26 00000  ПО    (М6)
// GENERATED/N2 L: +ДИСКИ/Е16П1=073433 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111343332600000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST osaner.lst:48 N_GEN 0106 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST osaner.lst:49 N_GEN 0107 КОМАНДА 00 011 0143  И     Е16
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000500110143
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST osaner.lst:50 N_GEN 0108 КОМАНДА 02 27 00125 10125 ПЕ
// G10125
// GENERATED/FROM-LST osaner.lst:51 N_GEN 0109 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1270012524100000
    // TEXT Л 0^ ≡ ∨ 0^ _
    emit_text_word(TEXT_06, f);
    // === SECTION: G10016 ===
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST osaner.lst:52 N_GEN 0110 КОМАНДА 00 011 0000 G10016 И
// Е16П1
// GENERATED/FROM-LST osaner.lst:53 N_GEN 0111 КОМАНДА 03 000 0000 ЗП
// D43100-О(М3)
// GENERATED/N2 L: +ДИСКИ/Е16П1=073433 +extra 10000
// GENERATED/N2 R: +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111343314003100
    // TEXT 4 [^ ’ Р 6 F
    emit_text_word(TEXT_07, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST osaner.lst:54 N_GEN 0112 КОМАНДА 02 010 0726 10726 СЧ
// D10726
// GENERATED/FROM-LST osaner.lst:55 N_GEN 0113 КОМАНДА 00 011 0111  И     Е42
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010072600110111
    // TEXT А 1^ %^ _ ⏨^ U
    emit_text_word(TEXT_08, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST osaner.lst:56 N_GEN 0114 КОМАНДА 02 26 00042 10042 ПО
// G10042
// GENERATED/FROM-LST osaner.lst:57 N_GEN 0115 КОМАНДА 02 22 00023 10023 МОДА
// G10023
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1260004212200023
    // TEXT Л _ В Й _ )
    emit_text_word(TEXT_09, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST osaner.lst:58 N_GEN 0116 КОМАНДА 07 35 00000  ПИНО  (М7)
// GENERATED/FROM-LST osaner.lst:59 N_GEN 0117 КОМАНДА 05 010 0001  СЧ    1(М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3750000024100001
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST osaner.lst:60 N_GEN 0118 КОМАНДА 02 27 00045 10045 ПЕ
// G10045
// GENERATED/FROM-LST osaner.lst:61 N_GEN 0119 КОМАНДА 02 30 00043 10043 ПБ
// G10043
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1270004513000043
    // TEXT Л 0^ Е М _ Г
    emit_text_word(TEXT_10, f);
    // === SECTION: G10023 ===
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST osaner.lst:62 N_GEN 0120 КОМАНДА 05 010 0002 G10023 СЧ
// 2(М5)
// GENERATED/FROM-LST osaner.lst:63 N_GEN 0121 КОМАНДА 02 27 00045 10045 ПЕ
// G10045
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000212700045
    // TEXT ∨ 0^ 2 Л 0^ Е
    emit_text_word(TEXT_11, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST osaner.lst:64 N_GEN 0122 КОМАНДА 05 010 0003  СЧ    3(М5)
// GENERATED/FROM-LST osaner.lst:65 N_GEN 0123 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000300360124
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST osaner.lst:66 N_GEN 0124 КОМАНДА 02 012 0726 10726 НТЖ
// D10726
// GENERATED/FROM-LST osaner.lst:67 N_GEN 0125 КОМАНДА 02 011 0732 10732 И
// D10732
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1012072610110732
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST osaner.lst:68 N_GEN 0126 КОМАНДА 02 27 00045 10045 ПЕ
// G10045
// GENERATED/FROM-LST osaner.lst:69 N_GEN 0127 КОМАНДА 05 010 0001  СЧ    1(М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1270004524100001
    // TEXT Л 0^ Е ∨ 0^ 1
    emit_text_word(TEXT_12, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST osaner.lst:70 N_GEN 0128 КОМАНДА 03 26 0000 ПО
// G41635-О(М3)
// GENERATED/FROM-LST osaner.lst:71 N_GEN 0129 КОМАНДА 03 010 0000 СЧ
// D43100-О(М3)
// GENERATED/N2 L: +ОСА/G41635=041635 -ОСА/ОСА=040000 +extra 00000
// GENERATED/N2 R: +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1660163514103100
    // TEXT Ь 3 <^ Р 6^ F
    emit_text_word(TEXT_13, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST osaner.lst:72 N_GEN 0130 КОМАНДА 02 000 0004 10004 ЗП
// D10004
// GENERATED/FROM-LST osaner.lst:73 N_GEN 0131 КОМАНДА 02 22 00032  МОДА  26(М2)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000000412200032
    // TEXT А _ 4 Й _ ‘
    emit_text_word(TEXT_14, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST osaner.lst:74 N_GEN 0132 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST osaner.lst:75 N_GEN 0133 КОМАНДА 12 044 0010 УИИ М10(М12)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000050440010
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST osaner.lst:76 N_GEN 0134 КОМАНДА 05 010 0001  СЧ    1(М5)
// GENERATED/FROM-LST osaner.lst:77 N_GEN 0135 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000100360130
    emit_word(W_0026, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST osaner.lst:78 N_GEN 0136 КОМАНДА 05 000 0001  ЗП    1(М5)
// GENERATED/FROM-LST osaner.lst:81 N_GEN 0137 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000100310000
    // TEXT ∨ _ 1 1 ⏨^ _
    emit_text_word(TEXT_15, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST osaner.lst:82 N_GEN 0138 КОМАНДА 02 27 00367 10367 ПЕ
// G10367
// GENERATED/FROM-LST osaner.lst:83 N_GEN 0139 КОМАНДА 02 010 0004 10004 СЧ
// D10004
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1270036710100004
    emit_word(W_0028, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST osaner.lst:84 N_GEN 0140 КОМАНДА 03 000 0000 ЗП
// D43100-О(М3)
// GENERATED/FROM-LST osaner.lst:85 N_GEN 0141 КОМАНДА 10 044 0012 УИИ М12(М10)
// GENERATED/N2 L: +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400310040440012
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST osaner.lst:86 N_GEN 0142 КОМАНДА 03 30 0000 ПБ
// G41635-О(М3)
// GENERATED/N2 L: +ОСА/G41635=041635 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1700163502200000
    emit_word(W_0030, f);
    // === SECTION: G10037 ===
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST osaner.lst:88 N_GEN 0143 КОМАНДА 06 24 00000 G10037 УИА
// 0(М6)
// GENERATED/FROM-LST osaner.lst:89 N_GEN 0144 КОМАНДА 02 010 0504 10504 СЧ
// G10504
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3240000010100504
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST osaner.lst:90 N_GEN 0145 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST osaner.lst:91 N_GEN 0146 КОМАНДА 14 24 00666 УИА
// ’666’(М14)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000562400666
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST osaner.lst:92 N_GEN 0147 КОМАНДА 02 30 00353 10353 ПБ
// G10353
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1300035302200000
    emit_word(W_0033, f);
    // === SECTION: G10042 ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST osaner.lst:94 N_GEN 0148 КОМАНДА 05 010 0001 G10042 СЧ
// 1(М5)
// GENERATED/FROM-LST osaner.lst:95 N_GEN 0149 КОМАНДА 02 26 00045 10045 ПО
// G10045
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000112600045
    emit_word(W_0034, f);
    // === SECTION: G10043 ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST osaner.lst:96 N_GEN 0150 КОМАНДА 02 010 0726 10726 G10043
// СЧ D10726
// GENERATED/FROM-LST osaner.lst:97 N_GEN 0151 КОМАНДА 05 012 0002  НТЖ   2(М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010072624120002
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST osaner.lst:98 N_GEN 0152 КОМАНДА 02 011 0732 10732 И
// D10732
// GENERATED/FROM-LST osaner.lst:99 N_GEN 0153 КОМАНДА 03 26 0000 ПО
// G41635-О(М3)
// GENERATED/N2 R: +ОСА/G41635=041635 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1011073216601635
    emit_word(W_0036, f);
    // === SECTION: G10045 ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST osaner.lst:100 N_GEN 0154 КОМАНДА 05 044 0011 G10045 УИИ
// М11(М5)
// GENERATED/FROM-LST osaner.lst:101 N_GEN 0155 КОМАНДА 02 30 00050 10050 ПБ
// G10050
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2444001113000050
    emit_word(W_0037, f);
    // === SECTION: G10046 ===
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST osaner.lst:102 N_GEN 0156 КОМАНДА 11 010 0000 G10046 СЧ
// (М11)
// GENERATED/FROM-LST osaner.lst:103 N_GEN 0157 КОМАНДА 00 011 0000 И Е48П17
// GENERATED/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4410000001112050
    emit_word(W_0038, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST osaner.lst:104 N_GEN 0158 КОМАНДА 03 015 0000 ИЛИ
// D43100-О(М3)
// GENERATED/FROM-LST osaner.lst:105 N_GEN 0159 КОМАНДА 11 000 0000  ЗП    (М11)
// GENERATED/N2 L: +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 50000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1415310044000000
    emit_word(W_0039, f);
    // === SECTION: G10050 ===
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST osaner.lst:106 N_GEN 0160 КОМАНДА 03 010 0000 G10050 СЧ
// D43100-О(М3)
// GENERATED/FROM-LST osaner.lst:107 N_GEN 0161 КОМАНДА 06 26 00000  ПО    (М6)
// GENERATED/N2 L: +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410310032600000
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST osaner.lst:108 N_GEN 0162 КОМАНДА 02 30 00013 10013 ПБ
// G10013
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1300001302200000
    emit_word(W_0041, f);
    // === SECTION: G10052 ===
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST osaner.lst:110 N_GEN 0163 КОМАНДА 11 24 01766 G10052 УИА
// ’1766’(М11)
// GENERATED/FROM-LST osaner.lst:111 N_GEN 0164 КОМАНДА 12 24 01762 УИА
// ’1762’(М12)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640176652401762
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST osaner.lst:112 N_GEN 0165 КОМАНДА 02 22 00010 10010 МОДА
// G10010
// GENERATED/FROM-LST osaner.lst:113 N_GEN 0166 КОМАНДА 06 31 00000  ПВ    (М6)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220001033100000
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST osaner.lst:114 N_GEN 0167 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST osaner.lst:115 N_GEN 0168 КОМАНДА 01 010 3047 СЧ
// ’3047’(М1)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620000004103047
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST osaner.lst:116 N_GEN 0169 КОМАНДА 02 26 00065 10065 ПО
// G10065
// GENERATED/FROM-LST osaner.lst:117 N_GEN 0170 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1260006500400005
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST osaner.lst:118 N_GEN 0171 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST osaner.lst:119 N_GEN 0172 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 R: +ДИСП70/Е15П1=000166 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000000110166
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST osaner.lst:120 N_GEN 0173 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST osaner.lst:121 N_GEN 0174 КОМАНДА 01 000 3047 ЗП
// ’3047’(М1)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620000004003047
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST osaner.lst:122 N_GEN 0175 КОМАНДА 01 044 0014 УИИ М14(М1)
// GENERATED/FROM-LST osaner.lst:123 N_GEN 0176 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444001424100000
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST osaner.lst:124 N_GEN 0177 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST osaner.lst:125 N_GEN 0178 КОМАНДА 02 26 00063 10063 ПО
// G10063
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015012600063
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST osaner.lst:126 N_GEN 0179 КОМАНДА 03 22 01106 МОДА
// ’1106’(М3)
// GENERATED/FROM-LST osaner.lst:127 N_GEN 0180 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620110607100000
    emit_word(W_0050, f);
    // === SECTION: G10063 ===
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST osaner.lst:128 N_GEN 0181 КОМАНДА 14 044 0001 G10063 УИИ
// М1(М14)
// GENERATED/FROM-LST osaner.lst:129 N_GEN 0182 КОМАНДА 02 22 00054 МОДА
// ’54’(М2)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6044000112200054
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST osaner.lst:130 N_GEN 0183 КОМАНДА 17 24 00000 УИА 0(М17)
// GENERATED/FROM-LST osaner.lst:131 N_GEN 0184 КОМАНДА 03 30 0000 ПБ
// G41635-О(М3)
// GENERATED/N2 R: +ОСА/G41635=041635 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7640000017001635
    emit_word(W_0052, f);
    // === SECTION: G10065 ===
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST osaner.lst:132 N_GEN 0185 КОМАНДА 03 000 3077 G10065 ЗП
// ’3077’(М3)
// GENERATED/FROM-LST osaner.lst:133 N_GEN 0186 КОМАНДА 03 010 0043 СЧ ’43’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400307714100043
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST osaner.lst:134 N_GEN 0187 КОМАНДА 01 015 0102 ИЛИ
// Е48-1(М1)
// GENERATED/FROM-LST osaner.lst:135 N_GEN 0188 КОМАНДА 01 012 0102 НТЖ
// Е48-1(М1)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0415010204120102
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST osaner.lst:136 N_GEN 0189 КОМАНДА 03 000 0043 ЗП ’43’(М3)
// GENERATED/FROM-LST osaner.lst:137 N_GEN 0190 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400004300420001
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST osaner.lst:138 N_GEN 0191 КОМАНДА 03 000 3245 ЗП
// ’3245’(М3)
// GENERATED/FROM-LST osaner.lst:139 N_GEN 0192 КОМАНДА 00 010 0000 СЧ Е48П43
// GENERATED/N2 R: +ДИСП70/Е48П43=000521 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400324500100521
    emit_word(W_0056, f);
    // === SECTION: G10071 ===
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST osaner.lst:140 N_GEN 0193 КОМАНДА 02 000 0702 10702 G10071
// ЗП D10702
// GENERATED/FROM-LST osaner.lst:141 N_GEN 0194 КОМАНДА 03 23 0000 МОД
// D43105-О(М3)
// GENERATED/N2 R: +ОСА/D43105=043105 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000070216303105
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST osaner.lst:142 N_GEN 0195 КОМАНДА 12 25 00000 СЛИА 0(М12)
// GENERATED/FROM-LST osaner.lst:143 N_GEN 0196 КОМАНДА 13 24 77401 УИА
// -255(М13)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000056477401
    emit_word(W_0058, f);
    // === SECTION: G10073 ===
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST osaner.lst:146 N_GEN 0197 КОМАНДА 13 044 0014 G10073 УИИ
// М14(М13)
// GENERATED/FROM-LST osaner.lst:147 N_GEN 0198 КОМАНДА 12 045 0014 СЛИ М14(М12)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5444001450450014
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST osaner.lst:148 N_GEN 0199 КОМАНДА 02 22 00162 10162 МОДА
// G10162
// GENERATED/FROM-LST osaner.lst:149 N_GEN 0200 КОМАНДА 04 24 00000  УИА   0(М4)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220016222400000
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST osaner.lst:150 N_GEN 0201 КОМАНДА 02 010 0726 10726 СЧ
// D10726
// GENERATED/FROM-LST osaner.lst:151 N_GEN 0202 КОМАНДА 00 011 0112  И     Е41
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010072600110112
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST osaner.lst:152 N_GEN 0203 КОМАНДА 02 26 00101 10101 ПО
// G10101
// GENERATED/FROM-LST osaner.lst:153 N_GEN 0204 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1260010160100000
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST osaner.lst:154 N_GEN 0205 КОМАНДА 02 012 0727 10727 НТЖ
// D10727
// GENERATED/FROM-LST osaner.lst:155 N_GEN 0206 КОМАНДА 03 011 0047 И ’47’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1012072714110047
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST osaner.lst:156 N_GEN 0207 КОМАНДА 02 27 00141 10141 ПЕ
// G10141
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1270014102200000
    emit_word(W_0064, f);
    // === SECTION: G10101 ===
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST osaner.lst:158 N_GEN 0208 КОМАНДА 14 010 0000 G10101 СЧ
// (М14)
// GENERATED/FROM-LST osaner.lst:159 N_GEN 0209 КОМАНДА 02 26 00142 10142 ПО
// G10142
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000012600142
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST osaner.lst:160 N_GEN 0210 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST osaner.lst:161 N_GEN 0211 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014000400005
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST osaner.lst:162 N_GEN 0212 КОМАНДА 00 011 0143  И     Е16
// GENERATED/FROM-LST osaner.lst:163 N_GEN 0213 КОМАНДА 02 27 00125 10125 ПЕ
// G10125
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011014312700125
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST osaner.lst:164 N_GEN 0214 КОМАНДА 02 22 00141 10141 МОДА
// G10141
// GENERATED/FROM-LST osaner.lst:165 N_GEN 0215 КОМАНДА 06 24 00000  УИА   0(М6)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220014132400000
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST osaner.lst:166 N_GEN 0216 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST osaner.lst:167 N_GEN 0217 КОМАНДА 02 22 00016 10016 МОДА
// G10016
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000012200016
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST osaner.lst:168 N_GEN 0218 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST osaner.lst:169 N_GEN 0219 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077100000
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST osaner.lst:170 N_GEN 0220 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST osaner.lst:171 N_GEN 0221 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000500360040
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST osaner.lst:172 N_GEN 0222 КОМАНДА 14 012 0000  НТЖ   (М14)
// GENERATED/FROM-LST osaner.lst:173 N_GEN 0223 КОМАНДА 03 011 3131 И ’3131’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6012000014113131
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST osaner.lst:174 N_GEN 0224 КОМАНДА 02 27 00046 10046 ПЕ
// G10046
// GENERATED/FROM-LST osaner.lst:175 N_GEN 0225 КОМАНДА 13 044 0010 УИИ М10(М13)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1270004654440010
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST osaner.lst:176 N_GEN 0226 КОМАНДА 03 010 0000 СЧ
// D43100-О(М3)
// GENERATED/FROM-LST osaner.lst:177 N_GEN 0227 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/N2 L: +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410310000400005
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST osaner.lst:178 N_GEN 0228 КОМАНДА 02 22 00122 10122 МОДА
// G10122
// GENERATED/FROM-LST osaner.lst:179 N_GEN 0229 КОМАНДА 11 24 00000 УИА 0(М11)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220012246400000
    emit_word(W_0075, f);
    // === SECTION: G10114 ===
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST osaner.lst:180 N_GEN 0230 КОМАНДА 03 010 0000 G10114 СЧ
// D43100-О(М3)
// GENERATED/FROM-LST osaner.lst:181 N_GEN 0231 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 L: +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е15П1=000166 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410310000110166
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST osaner.lst:182 N_GEN 0232 КОМАНДА 03 26 00211 ПО ’211’(М3)
// GENERATED/FROM-LST osaner.lst:183 N_GEN 0233 КОМАНДА 03 010 0000 СЧ
// D43100-О(М3)
// GENERATED/N2 R: +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1660021114103100
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST osaner.lst:184 N_GEN 0234 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST osaner.lst:185 N_GEN 0235 КОМАНДА 03 000 0000 ЗП
// D43100-О(М3)
// GENERATED/N2 R: +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004014003100
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST osaner.lst:186 N_GEN 0236 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST osaner.lst:187 N_GEN 0237 КОМАНДА 03 011 0047 И ’47’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000014110047
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST osaner.lst:188 N_GEN 0238 КОМАНДА 03 015 0000 ИЛИ
// D43100-О(М3)
// GENERATED/FROM-LST osaner.lst:189 N_GEN 0239 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/N2 L: +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 50000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1415310060000000
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST osaner.lst:190 N_GEN 0240 КОМАНДА 11 30 00000  ПБ    (М11)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4700000002200000
    emit_word(W_0081, f);
    // === SECTION: G10122 ===
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST osaner.lst:192 N_GEN 0241 КОМАНДА 02 26 00073 10073 G10122
// ПО G10073
// GENERATED/FROM-LST osaner.lst:193 N_GEN 0242 КОМАНДА 00 013 0000  СЛЦ
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1260007300130000
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST osaner.lst:194 N_GEN 0243 КОМАНДА 02 26 00125 10125 ПО
// G10125
// GENERATED/FROM-LST osaner.lst:195 N_GEN 0244 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1260012500360140
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST osaner.lst:196 N_GEN 0245 КОМАНДА 03 000 0000 ЗП
// D43100-О(М3)
// GENERATED/FROM-LST osaner.lst:197 N_GEN 0246 КОМАНДА 02 30 00045 10045 ПБ
// G10045
// GENERATED/N2 L: +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400310013000045
    emit_word(W_0084, f);
    // === SECTION: G10125 ===
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST osaner.lst:198 N_GEN 0247 КОМАНДА 02 010 0003 10003 G10125
// СЧ D10003
// GENERATED/FROM-LST osaner.lst:199 N_GEN 0248 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000300400011
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST osaner.lst:200 N_GEN 0249 КОМАНДА 03 010 3077 СЧ
// ’3077’(М3)
// GENERATED/FROM-LST osaner.lst:201 N_GEN 0250 КОМАНДА 02 27 00131 10131 ПЕ
// G10131
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410307712700131
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST osaner.lst:202 N_GEN 0251 КОМАНДА 03 22 02154 МОДА
// ’2154’(М3)
// GENERATED/FROM-LST osaner.lst:203 N_GEN 0252 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620215407100000
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST osaner.lst:204 N_GEN 0253 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST osaner.lst:205 N_GEN 0254 КОМАНДА 02 000 0003 10003 ЗП
// D10003
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001110000003
    emit_word(W_0088, f);
    // === SECTION: G10131 ===
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST osaner.lst:206 N_GEN 0255 КОМАНДА 11 045 0005 G10131 СЛИ
// М5(М11)
// GENERATED/FROM-LST osaner.lst:207 N_GEN 0256 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4445000524100000
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST osaner.lst:208 N_GEN 0257 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST osaner.lst:211 N_GEN 0258 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051600400015
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST osaner.lst:212 N_GEN 0259 КОМАНДА 00 015 0143  ИЛИ   Е16
// GENERATED/FROM-LST osaner.lst:213 N_GEN 0260 КОМАНДА 03 000 0000 ЗП
// D43100-О(М3)
// GENERATED/N2 R: +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015014314003100
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST osaner.lst:214 N_GEN 0261 КОМАНДА 05 010 1000 СЧ
// ’1000’(М5)
// GENERATED/FROM-LST osaner.lst:215 N_GEN 0262 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410100000360077
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST osaner.lst:216 N_GEN 0263 КОМАНДА 05 044 0016 УИИ М16(М5)
// GENERATED/FROM-LST osaner.lst:217 N_GEN 0264 КОМАНДА 15 044 0005 УИИ М5(М15)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2444001664440005
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST osaner.lst:218 N_GEN 0265 КОМАНДА 02 012 0726 10726 НТЖ
// D10726
// GENERATED/FROM-LST osaner.lst:219 N_GEN 0266 КОМАНДА 02 011 0702 10702 И
// D10702
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1012072610110702
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST osaner.lst:220 N_GEN 0267 КОМАНДА 04 26 00000  ПО    (М4)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2260000002200000
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST osaner.lst:223 N_GEN 0269 КОМАНДА 02 22 00131 10131 МОДА
// G10131
// GENERATED/FROM-LST osaner.lst:224 N_GEN 0270 КОМАНДА 05 35 00000  ПИНО  (М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220013127500000
    emit_word(W_0096, f);
    // === SECTION: G10141 ===
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST osaner.lst:226 N_GEN 0272 КОМАНДА 02 22 00073 10073 G10141
// МОДА G10073
// GENERATED/FROM-LST osaner.lst:227 N_GEN 0273 КОМАНДА 13 37 00000  ЦИКЛ  (М13)
// COMMENT-SOURCE osaner.be:197 next insn used as data
// PROVENANCE lst-code PROVED  OBJECT 1220007357700000
    emit_word(W_0097, f);
    // === SECTION: G10142 ===
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST osaner.lst:228 N_GEN 0274 КОМАНДА 03 010 3077 G10142 СЧ
// ’3077’(М3)
// GENERATED/FROM-LST osaner.lst:229 N_GEN 0275 КОМАНДА 02 26 00146 10146 ПО
// G10146
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410307712600146
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST osaner.lst:230 N_GEN 0276 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST osaner.lst:231 N_GEN 0277 КОМАНДА 03 22 00273 МОДА
// ’273’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000016200273
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST osaner.lst:232 N_GEN 0278 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST osaner.lst:233 N_GEN 0279 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000007100000
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST osaner.lst:234 N_GEN 0280 КОМАНДА 03 010 3077 СЧ
// ’3077’(М3)
// GENERATED/FROM-LST osaner.lst:235 N_GEN 0281 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410307767104516
    emit_word(W_0101, f);
    // === SECTION: G10146 ===
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST osaner.lst:236 N_GEN 0282 КОМАНДА 02 010 0726 10726 G10146
// СЧ D10726
// GENERATED/FROM-LST osaner.lst:237 N_GEN 0283 КОМАНДА 00 011 0111  И     Е42
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010072600110111
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST osaner.lst:238 N_GEN 0284 КОМАНДА 02 26 00152 10152 ПО
// G10152
// GENERATED/FROM-LST osaner.lst:239 N_GEN 0285 КОМАНДА 02 22 00037 10037 МОДА
// G10037
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1260015212200037
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST osaner.lst:240 N_GEN 0286 КОМАНДА 07 35 00000  ПИНО  (М7)
// GENERATED/FROM-LST osaner.lst:241 N_GEN 0287 КОМАНДА 07 24 00001  УИА   1(М7)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3750000036400001
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST osaner.lst:242 N_GEN 0288 КОМАНДА 12 24 0000 УИА
// ОСПОД+2(М12)
// GENERATED/FROM-LST osaner.lst:243 N_GEN 0289 КОМАНДА 02 30 00661 10661 ПБ
// G10661
// GENERATED/N2 L: +ДИСП70/ОСПОД=001357 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5240136113000661
    emit_word(W_0105, f);
    // === SECTION: G10152 ===
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST osaner.lst:244 N_GEN 0290 КОМАНДА 02 010 0726 10726 G10152
// СЧ D10726
// GENERATED/FROM-LST osaner.lst:245 N_GEN 0291 КОМАНДА 00 011 0112  И     Е41
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010072600110112
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST osaner.lst:246 N_GEN 0292 КОМАНДА 02 26 00157 10157 ПО
// G10157
// GENERATED/FROM-LST osaner.lst:247 N_GEN 0293 КОМАНДА 02 010 0726 10726 СЧ
// D10726
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1260015710100726
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST osaner.lst:248 N_GEN 0294 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST osaner.lst:249 N_GEN 0295 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015200400016
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST osaner.lst:250 N_GEN 0296 КОМАНДА 16 010 0102 СЧ
// Е48-1(М16)
// GENERATED/FROM-LST osaner.lst:251 N_GEN 0297 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010010267117762
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST osaner.lst:252 N_GEN 0298 КОМАНДА 02 30 00666 10666 ПБ
// G10666
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1300066602200000
    emit_word(W_0110, f);
    // === SECTION: G10157 ===
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST osaner.lst:254 N_GEN 0299 КОМАНДА 03 010 3245 G10157 СЧ
// ’3245’(М3)
// GENERATED/FROM-LST osaner.lst:255 N_GEN 0300 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410324500400001
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST osaner.lst:256 N_GEN 0301 КОМАНДА 02 010 0002 10002 СЧ
// G10002
// GENERATED/FROM-LST osaner.lst:257 N_GEN 0302 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000200400006
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST osaner.lst:258 N_GEN 0303 КОМАНДА 14 24 0000 УИА
// СМШГП(М14)
// GENERATED/FROM-LST osaner.lst:259 N_GEN 0304 КОМАНДА 02 30 00353 10353 ПБ
// G10353
// GENERATED/N2 L: +ДИСП70/СМШГП=002337 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240233713000353
    emit_word(W_0113, f);
    // === SECTION: G10162 ===
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST osaner.lst:260 N_GEN 0305 КОМАНДА 00 042 0016 G10162 СЧИ
// М16
// GENERATED/FROM-LST osaner.lst:261 N_GEN 0306 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001600110231
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST osaner.lst:262 N_GEN 0307 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST osaner.lst:263 N_GEN 0308 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036004000150103
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST osaner.lst:264 N_GEN 0309 КОМАНДА 14 012 0000  НТЖ   (М14)
// GENERATED/FROM-LST osaner.lst:265 N_GEN 0310 КОМАНДА 03 011 3131 И ’3131’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6012000014113131
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST osaner.lst:266 N_GEN 0311 КОМАНДА 02 27 00175 10175 ПЕ
// G10175
// GENERATED/FROM-LST osaner.lst:267 N_GEN 0312 КОМАНДА 13 044 0010 УИИ М10(М13)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1270017554440010
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST osaner.lst:268 N_GEN 0313 КОМАНДА 02 22 00114 10114 МОДА
// G10114
// GENERATED/FROM-LST osaner.lst:269 N_GEN 0314 КОМАНДА 11 31 00000  ПВ    (М11)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220011447100000
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST osaner.lst:270 N_GEN 0315 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST osaner.lst:271 N_GEN 0316 КОМАНДА 02 010 0003 10003 СЧ
// D10003
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000000010100003
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST osaner.lst:272 N_GEN 0317 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST osaner.lst:273 N_GEN 0318 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001110100000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST osaner.lst:276 N_GEN 0319 КОМАНДА 02 27 00175 10175 ПЕ
// G10175
// GENERATED/FROM-LST osaner.lst:277 N_GEN 0320 КОМАНДА 02 22 00173 10173 МОДА
// G10173
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1270017512200173
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST osaner.lst:278 N_GEN 0321 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST osaner.lst:279 N_GEN 0322 КОМАНДА 02 30 00176 10176 ПБ
// G10176
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640000013000176
    emit_word(W_0122, f);
    // === SECTION: G10173 ===
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST osaner.lst:280 N_GEN 0323 КОМАНДА 02 22 00131 10131 G10173
// МОДА G10131
// GENERATED/FROM-LST osaner.lst:281 N_GEN 0324 КОМАНДА 05 35 00000  ПИНО  (М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220013127500000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST osaner.lst:282 N_GEN 0325 КОМАНДА 02 30 00073 10073 ПБ
// G10073
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1300007302200000
    emit_word(W_0124, f);
    // === SECTION: G10175 ===
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST osaner.lst:284 N_GEN 0326 КОМАНДА 02 22 00140 G10175 МОДА
// ’140’(М2)
// GENERATED/FROM-LST osaner.lst:285 N_GEN 0327 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220014006400000
    emit_word(W_0125, f);
    // === SECTION: G10176 ===
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST osaner.lst:286 N_GEN 0328 КОМАНДА 00 042 0015 G10176 СЧИ
// М15
// GENERATED/FROM-LST osaner.lst:287 N_GEN 0329 КОМАНДА 03 30 02161 ПБ
// ’2161’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001517002161
    emit_word(W_0126, f);
    // === SECTION: G10177 ===
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST osaner.lst:288 N_GEN 0330 КОМАНДА 00 010 0150 G10177 СЧ
// Е11
// GENERATED/FROM-LST osaner.lst:289 N_GEN 0331 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015067104623
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST osaner.lst:290 N_GEN 0332 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osaner.lst:291 N_GEN 0333 КОМАНДА 14 24 00762 УИА
// ’762’(М14)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000362400762
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST osaner.lst:292 N_GEN 0334 КОМАНДА 04 24 77777 УИА -1(М4)
// GENERATED/FROM-LST osaner.lst:293 N_GEN 0335 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247777700100162
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST osaner.lst:294 N_GEN 0336 КОМАНДА 03 000 0033 ЗП 27(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003302200000
    emit_word(W_0130, f);
    // === SECTION: G10203 ===
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST osaner.lst:296 N_GEN 0337 КОМАНДА 16 24 77401 G10203 УИА
// -255(М16)
// GENERATED/FROM-LST osaner.lst:297 N_GEN 0338 КОМАНДА 07 045 0014 СЛИ М14(М7)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247740134450014
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST osaner.lst:298 N_GEN 0339 КОМАНДА 15 24 02000 УИА
// 1024(М15)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640200002200000
    emit_word(W_0132, f);
    // === SECTION: G10205 ===
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST osaner.lst:300 N_GEN 0340 КОМАНДА 14 22 00000 G10205 МОДА
// (М14)
// GENERATED/FROM-LST osaner.lst:301 N_GEN 0341 КОМАНДА 16 010 0377 СЧ 255(М16)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6220000070100377
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST osaner.lst:302 N_GEN 0342 КОМАНДА 02 26 00360 10360 ПО
// G10360
// GENERATED/FROM-LST osaner.lst:303 N_GEN 0343 КОМАНДА 00 013 0000  СЛЦ
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1260036000130000
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST osaner.lst:304 N_GEN 0344 КОМАНДА 02 26 00357 10357 ПО
// G10357
// GENERATED/FROM-LST osaner.lst:305 N_GEN 0345 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1260035700360140
    emit_word(W_0135, f);
    // === SECTION: G10210 ===
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST osaner.lst:306 N_GEN 0346 КОМАНДА 15 044 0013 G10210 УИИ
// М13(М15)
// GENERATED/FROM-LST osaner.lst:307 N_GEN 0347 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444001300400005
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST osaner.lst:308 N_GEN 0348 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST osaner.lst:309 N_GEN 0349 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 R: +ДИСП70/Е15П1=000166 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000000110166
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST osaner.lst:310 N_GEN 0350 КОМАНДА 02 26 00217 10217 ПО
// G10217
// GENERATED/FROM-LST osaner.lst:311 N_GEN 0351 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1260021724100000
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST osaner.lst:312 N_GEN 0352 КОМАНДА 00 011 0143  И     Е16
// GENERATED/FROM-LST osaner.lst:313 N_GEN 0353 КОМАНДА 02 27 00217 10217 ПЕ
// G10217
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011014312700217
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST osaner.lst:314 N_GEN 0354 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST osaner.lst:315 N_GEN 0355 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000500110231
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST osaner.lst:316 N_GEN 0356 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST osaner.lst:317 N_GEN 0357 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001524100000
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST osaner.lst:318 N_GEN 0358 КОМАНДА 02 30 00210 10210 ПБ
// G10210
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1300021002200000
    emit_word(W_0142, f);
    // === SECTION: G10217 ===
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST osaner.lst:320 N_GEN 0359 КОМАНДА 10 24 0000 G10217 УИА
// ШКОТЛ(М10)
// GENERATED/FROM-LST osaner.lst:321 N_GEN 0360 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +МОТТ/ШКОТЛ=077002 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4247700200420016
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST osaner.lst:322 N_GEN 0361 КОМАНДА 02 000 0703 10703 ЗП
// D10703
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000070302200000
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST osaner.lst:325 N_GEN 0363 КОМАНДА 03 22 02154 МОДА
// ’2154’(М3)
// GENERATED/FROM-LST osaner.lst:326 N_GEN 0364 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620215407100000
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST osaner.lst:327 N_GEN 0365 КОМАНДА 00 010 0000  СЧ    Е24П1
// GENERATED/FROM-LST osaner.lst:328 N_GEN 0366 КОМАНДА 03 000 0032 ЗП 26(М3)
// GENERATED/N2 L: +ДИСП70/Е24П1=002650 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010265014000032
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST osaner.lst:329 N_GEN 0367 КОМАНДА 02 22 00234 10234 МОДА
// G10234
// GENERATED/FROM-LST osaner.lst:330 N_GEN 0368 КОМАНДА 17 24 00000 УИА 0(М17)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220023476400000
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST osaner.lst:331 N_GEN 0369 КОМАНДА 12 24 00001 УИА 1(М12)
// GENERATED/FROM-LST osaner.lst:332 N_GEN 0370 КОМАНДА 11 045 0012 СЛИ М12(М11)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240000144450012
    emit_word(W_0148, f);
    // === SECTION: G10225 ===
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST osaner.lst:333 N_GEN 0371 КОМАНДА 12 010 0000 G10225 СЧ
// (М12)
// GENERATED/FROM-LST osaner.lst:334 N_GEN 0372 КОМАНДА 02 26 00411 10411 ПО
// G10411
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010000012600411
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST osaner.lst:335 N_GEN 0373 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST osaner.lst:336 N_GEN 0374 КОМАНДА 03 000 0034 ЗП 28(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012414000034
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST osaner.lst:337 N_GEN 0375 КОМАНДА 03 005 0032 ВЧ 26(М3)
// GENERATED/FROM-LST osaner.lst:338 N_GEN 0376 КОМАНДА 02 26 00232 10232 ПО
// G10232
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1405003212600232
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST osaner.lst:341 N_GEN 0377 КОМАНДА 03 010 0034 СЧ 28(М3)
// GENERATED/FROM-LST osaner.lst:342 N_GEN 0378 КОМАНДА 03 000 0032 ЗП 26(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410003414000032
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST osaner.lst:343 N_GEN 0379 КОМАНДА 12 044 0016 УИИ М16(М12)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5044001602200000
    emit_word(W_0153, f);
    // === SECTION: G10232 ===
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST osaner.lst:345 N_GEN 0380 КОМАНДА 12 25 00001 G10232 СЛИА
// 1(М12)
// GENERATED/FROM-LST osaner.lst:346 N_GEN 0381 КОМАНДА 02 22 00225 10225 МОДА
// G10225
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000112200225
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST osaner.lst:347 N_GEN 0382 КОМАНДА 10 37 00000  ЦИКЛ  (М10)
// GENERATED/FROM-LST osaner.lst:348 N_GEN 0383 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4370000077000000
    emit_word(W_0155, f);
    // === SECTION: G10234 ===
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST osaner.lst:349 N_GEN 0384 КОМАНДА 16 010 0000 G10234 СЧ
// (М16)
// GENERATED/FROM-LST osaner.lst:350 N_GEN 0385 КОМАНДА 00 011 0137  И     Е20
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000000110137
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST osaner.lst:351 N_GEN 0386 КОМАНДА 03 000 0034 ЗП 28(М3)
// GENERATED/FROM-LST osaner.lst:352 N_GEN 0387 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003470100000
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST osaner.lst:353 N_GEN 0388 КОМАНДА 03 22 02161 МОДА
// ’2161’(М3)
// GENERATED/FROM-LST osaner.lst:354 N_GEN 0389 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620216107100000
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST osaner.lst:355 N_GEN 0390 КОМАНДА 03 010 0034 СЧ 28(М3)
// GENERATED/FROM-LST osaner.lst:356 N_GEN 0391 КОМАНДА 02 27 00371 10371 ПЕ
// G10371
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410003412700371
    emit_word(W_0159, f);
    // === SECTION: G10240 ===
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST osaner.lst:357 N_GEN 0392 КОМАНДА 02 010 0704 10704 G10240
// СЧ D10704
// GENERATED/FROM-LST osaner.lst:358 N_GEN 0393 КОМАНДА 02 27 00275 10275 ПЕ
// G10275
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010070412700275
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST osaner.lst:359 N_GEN 0394 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST osaner.lst:360 N_GEN 0395 КОМАНДА 00 036 0063  СДА   64-13
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100360063
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST osaner.lst:361 N_GEN 0396 КОМАНДА 00 011 0000 И Е48П43
// GENERATED/FROM-LST osaner.lst:362 N_GEN 0397 КОМАНДА 00 036 0123  СДА   64+19
// GENERATED/N2 L: +ДИСП70/Е48П43=000521 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011052100360123
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST osaner.lst:363 N_GEN 0398 КОМАНДА 00 015 0000  ИЛИ   ВРЕМЯ
// GENERATED/FROM-LST osaner.lst:364 N_GEN 0399 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 50000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015134500360054
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST osaner.lst:365 N_GEN 0400 КОМАНДА 03 000 0032 ЗП 26(М3)
// GENERATED/FROM-LST osaner.lst:366 N_GEN 0401 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003200420013
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST osaner.lst:367 N_GEN 0402 КОМАНДА 00 036 0067  СДА   64-9
// GENERATED/FROM-LST osaner.lst:368 N_GEN 0403 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006700150140
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST osaner.lst:369 N_GEN 0404 КОМАНДА 03 015 0032 ИЛИ 26(М3)
// GENERATED/FROM-LST osaner.lst:370 N_GEN 0405 КОМАНДА 03 000 0032 ЗП 26(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415003214000032
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST osaner.lst:371 N_GEN 0406 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST osaner.lst:372 N_GEN 0407 КОМАНДА 00 011 0000  И     П777
// GENERATED/N2 R: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000000110516
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST osaner.lst:373 N_GEN 0408 КОМАНДА 03 015 0032 ИЛИ 26(М3)
// GENERATED/FROM-LST osaner.lst:374 N_GEN 0409 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415003270000000
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST osaner.lst:375 N_GEN 0410 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST osaner.lst:376 N_GEN 0411 КОМАНДА 00 011 0000  И     П777
// GENERATED/N2 R: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001600110516
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST osaner.lst:377 N_GEN 0412 КОМАНДА 00 036 0067  СДА   64-9
// GENERATED/FROM-LST osaner.lst:378 N_GEN 0413 КОМАНДА 03 000 3253 ЗП
// ’3253’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006714003253
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST osaner.lst:379 N_GEN 0414 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST osaner.lst:380 N_GEN 0415 КОМАНДА 00 011 0000  И     П777
// GENERATED/N2 R: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000000110516
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST osaner.lst:381 N_GEN 0416 КОМАНДА 02 26 00260 10260 ПО
// G10260
// GENERATED/FROM-LST osaner.lst:382 N_GEN 0417 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1260026000400015
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST osaner.lst:383 N_GEN 0418 КОМАНДА 11 045 0015 СЛИ М15(М11)
// GENERATED/FROM-LST osaner.lst:384 N_GEN 0419 КОМАНДА 02 010 0733 10733 СЧ
// D10733
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4445001510100733
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST osaner.lst:385 N_GEN 0420 КОМАНДА 15 011 0000  И     (М15)
// GENERATED/FROM-LST osaner.lst:386 N_GEN 0421 КОМАНДА 03 015 3253 ИЛИ
// ’3253’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6411000014153253
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST osaner.lst:387 N_GEN 0422 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6400000002200000
    emit_word(W_0175, f);
    // === SECTION: G10260 ===
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST osaner.lst:389 N_GEN 0423 КОМАНДА 00 042 0016 G10260 СЧИ
// М16
// GENERATED/FROM-LST osaner.lst:390 N_GEN 0424 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001600110231
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST osaner.lst:391 N_GEN 0425 КОМАНДА 00 015 0143  ИЛИ   Е16
// GENERATED/FROM-LST osaner.lst:392 N_GEN 0426 КОМАНДА 03 000 0032 ЗП 26(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015014314000032
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST osaner.lst:393 N_GEN 0427 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST osaner.lst:394 N_GEN 0428 КОМАНДА 07 045 0013 СЛИ М13(М7)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001334450013
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST osaner.lst:395 N_GEN 0429 КОМАНДА 00 011 0150  И     Е11
// GENERATED/FROM-LST osaner.lst:396 N_GEN 0430 КОМАНДА 02 26 00336 10336 ПО
// G10336
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011015012600336
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST osaner.lst:397 N_GEN 0431 КОМАНДА 03 010 0032 СЧ 26(М3)
// GENERATED/FROM-LST osaner.lst:398 N_GEN 0432 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410003200360040
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST osaner.lst:399 N_GEN 0433 КОМАНДА 03 000 0032 ЗП 26(М3)
// GENERATED/FROM-LST osaner.lst:400 N_GEN 0434 КОМАНДА 02 010 0703 10703 СЧ
// D10703
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003210100703
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST osaner.lst:401 N_GEN 0435 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST osaner.lst:402 N_GEN 0436 КОМАНДА 13 25 00377 СЛИА
// 255(М13)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001356500377
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST osaner.lst:403 N_GEN 0437 КОМАНДА 14 045 0013 СЛИ М13(М14)
// GENERATED/FROM-LST osaner.lst:406 N_GEN 0438 КОМАНДА 03 010 0047 СЧ ’47’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6045001314100047
    emit_word(W_0183, f);
    // === SECTION: G10270 ===
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST osaner.lst:407 N_GEN 0439 КОМАНДА 13 011 0000 G10270 И
// (М13)
// GENERATED/FROM-LST osaner.lst:408 N_GEN 0440 КОМАНДА 03 015 0032 ИЛИ 26(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5411000014150032
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST osaner.lst:409 N_GEN 0441 КОМАНДА 13 000 0000  ЗП    (М13)
// GENERATED/FROM-LST osaner.lst:410 N_GEN 0442 КОМАНДА 05 010 0002  СЧ    2(М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400000024100002
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST osaner.lst:411 N_GEN 0443 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST osaner.lst:412 N_GEN 0444 КОМАНДА 02 26 00331 10331 ПО
// G10331
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011015612600331
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST osaner.lst:413 N_GEN 0445 КОМАНДА 05 010 0001  СЧ    1(М5)
// GENERATED/FROM-LST osaner.lst:414 N_GEN 0446 КОМАНДА 02 26 00335 10335 ПО
// G10335
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000112600335
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST osaner.lst:415 N_GEN 0447 КОМАНДА 05 010 0002  СЧ    2(М5)
// GENERATED/FROM-LST osaner.lst:416 N_GEN 0448 КОМАНДА 16 000 1000 ЗП
// ’1000’(М16)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000270001000
    emit_word(W_0188, f);
    // === SECTION: G10275 ===
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST osaner.lst:417 N_GEN 0449 КОМАНДА 00 042 0016 G10275 СЧИ
// М16
// GENERATED/FROM-LST osaner.lst:418 N_GEN 0450 КОМАНДА 02 000 0703 10703 ЗП
// D10703
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001610000703
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST osaner.lst:419 N_GEN 0451 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST osaner.lst:420 N_GEN 0452 КОМАНДА 03 22 00273 МОДА
// ’273’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000016200273
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST osaner.lst:421 N_GEN 0453 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST osaner.lst:422 N_GEN 0454 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000007100000
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST osaner.lst:423 N_GEN 0455 КОМАНДА 02 010 0703 10703 СЧ
// D10703
// GENERATED/FROM-LST osaner.lst:424 N_GEN 0456 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010070300360107
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST osaner.lst:425 N_GEN 0457 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST osaner.lst:426 N_GEN 0458 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051300360050
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST osaner.lst:427 N_GEN 0459 КОМАНДА 03 000 3077 ЗП
// ’3077’(М3)
// GENERATED/FROM-LST osaner.lst:428 N_GEN 0460 КОМАНДА 02 010 0703 10703 СЧ
// D10703
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400307710100703
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST osaner.lst:429 N_GEN 0461 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST osaner.lst:430 N_GEN 0462 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054500360075
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST osaner.lst:431 N_GEN 0463 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST osaner.lst:432 N_GEN 0464 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000600420011
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST osaner.lst:433 N_GEN 0465 КОМАНДА 03 22 00272 МОДА
// ’272’(М3)
// GENERATED/FROM-LST osaner.lst:434 N_GEN 0466 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620027207100000
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST osaner.lst:435 N_GEN 0467 КОМАНДА 11 045 0006 СЛИ М6(М11)
// GENERATED/FROM-LST osaner.lst:436 N_GEN 0468 КОМАНДА 03 010 3264 СЧ
// ’3264’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4445000614103264
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST osaner.lst:437 N_GEN 0469 КОМАНДА 02 27 00617 10617 ПЕ
// G10617
// GENERATED/FROM-LST osaner.lst:438 N_GEN 0470 КОМАНДА 03 010 0033 СЧ 27(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1270061714100033
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST osaner.lst:439 N_GEN 0471 КОМАНДА 02 26 00324 10324 ПО
// G10324
// GENERATED/FROM-LST osaner.lst:440 N_GEN 0472 КОМАНДА 03 010 3101 СЧ
// ’3101’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1260032414103101
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST osaner.lst:441 N_GEN 0473 КОМАНДА 02 27 00375 10375 ПЕ
// G10375
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1270037502200000
    emit_word(W_0201, f);
    // === SECTION: G10312 ===
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST osaner.lst:443 N_GEN 0474 КОМАНДА 02 22 00363 10363 G10312
// МОДА G10363
// GENERATED/FROM-LST osaner.lst:444 N_GEN 0475 КОМАНДА 04 35 00000  ПИНО  (М4)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220036323500000
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST osaner.lst:445 N_GEN 0476 КОМАНДА 06 010 0001  СЧ    1(М6)
// GENERATED/FROM-LST osaner.lst:446 N_GEN 0477 КОМАНДА 02 26 00324 10324 ПО
// G10324
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010000112600324
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST osaner.lst:447 N_GEN 0478 КОМАНДА 06 010 0002  СЧ    2(М6)
// GENERATED/FROM-LST osaner.lst:448 N_GEN 0479 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010000200360151
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST osaner.lst:449 N_GEN 0480 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST osaner.lst:450 N_GEN 0481 КОМАНДА 02 26 00324 10324 ПО
// G10324
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001312600324
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST osaner.lst:451 N_GEN 0482 КОМАНДА 00 011 0154  И     Е7
// GENERATED/FROM-LST osaner.lst:452 N_GEN 0483 КОМАНДА 02 26 00324 10324 ПО
// G10324
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011015412600324
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST osaner.lst:453 N_GEN 0484 КОМАНДА 13 25 77700 СЛИА
// -64(М13)
// GENERATED/FROM-LST osaner.lst:454 N_GEN 0485 КОМАНДА 03 000 0040 ЗП ’40’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5657770014000040
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST osaner.lst:455 N_GEN 0486 КОМАНДА 06 010 0002  СЧ    2(М6)
// GENERATED/FROM-LST osaner.lst:456 N_GEN 0487 КОМАНДА 00 011 0000 И Е39П25
// GENERATED/N2 R: +ДИСП70/Е39П25=000200 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010000200110200
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST osaner.lst:457 N_GEN 0488 КОМАНДА 02 26 00323 10323 ПО
// G10323
// GENERATED/FROM-LST osaner.lst:458 N_GEN 0489 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1260032300100000
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST osaner.lst:459 N_GEN 0490 КОМАНДА 03 000 0040 ЗП ’40’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400004002200000
    emit_word(W_0210, f);
    // === SECTION: G10323 ===
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST osaner.lst:461 N_GEN 0491 КОМАНДА 03 22 00406 G10323 МОДА
// ’406’(М3)
// GENERATED/FROM-LST osaner.lst:462 N_GEN 0492 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620040673100000
    emit_word(W_0211, f);
    // === SECTION: G10324 ===
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST osaner.lst:463 N_GEN 0493 КОМАНДА 02 010 0704 10704 G10324
// СЧ D10704
// GENERATED/FROM-LST osaner.lst:464 N_GEN 0494 КОМАНДА 02 26 00337 10337 ПО
// G10337
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010070412600337
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST osaner.lst:465 N_GEN 0495 КОМАНДА 03 010 3077 СЧ
// ’3077’(М3)
// GENERATED/FROM-LST osaner.lst:466 N_GEN 0496 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410307767104516
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST osaner.lst:467 N_GEN 0497 КОМАНДА 03 010 0000 СЧ
// D43100-О(М3)
// GENERATED/FROM-LST osaner.lst:468 N_GEN 0498 КОМАНДА 02 26 00217 10217 ПО
// G10217
// GENERATED/N2 L: +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410310012600217
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST osaner.lst:471 N_GEN 0499 КОМАНДА 02 24 02250 УИА
// ’2250’(М2)
// GENERATED/FROM-LST osaner.lst:472 N_GEN 0500 КОМАНДА 14 24 02333 УИА
// ’2333’(М14)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240225062402333
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST osaner.lst:473 N_GEN 0501 КОМАНДА 02 30 00353 10353 ПБ
// G10353
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1300035302200000
    emit_word(W_0216, f);
    // === SECTION: G10331 ===
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST osaner.lst:475 N_GEN 0502 КОМАНДА 05 010 0002 G10331 СЧ
// 2(М5)
// GENERATED/FROM-LST osaner.lst:476 N_GEN 0503 КОМАНДА 02 27 00275 10275 ПЕ
// G10275
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000212700275
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST osaner.lst:477 N_GEN 0504 КОМАНДА 05 010 0003  СЧ    3(М5)
// GENERATED/FROM-LST osaner.lst:478 N_GEN 0505 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000300360124
    emit_word(W_0218, f);
    // === SECTION: G10333 ===
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST osaner.lst:479 N_GEN 0506 КОМАНДА 02 011 0731 10731 G10333
// И D10731
// GENERATED/FROM-LST osaner.lst:480 N_GEN 0507 КОМАНДА 00 015 0111  ИЛИ   Е42
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1011073100150111
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST osaner.lst:481 N_GEN 0508 КОМАНДА 16 000 1000 ЗП
// ’1000’(М16)
// GENERATED/FROM-LST osaner.lst:482 N_GEN 0509 КОМАНДА 02 30 00275 10275 ПБ
// G10275
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000100013000275
    emit_word(W_0220, f);
    // === SECTION: G10335 ===
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST osaner.lst:483 N_GEN 0510 КОМАНДА 05 010 0002 G10335 СЧ
// 2(М5)
// GENERATED/FROM-LST osaner.lst:484 N_GEN 0511 КОМАНДА 02 30 00333 10333 ПБ
// G10333
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000213000333
    emit_word(W_0221, f);
    // === SECTION: G10336 ===
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST osaner.lst:485 N_GEN 0512 КОМАНДА 00 010 0000 G10336 СЧ
// Е48П17
// GENERATED/FROM-LST osaner.lst:486 N_GEN 0513 КОМАНДА 02 30 00270 10270 ПБ
// G10270
// GENERATED/N2 L: +КАЧКА/Е48П17=072050 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110205013000270
    emit_word(W_0222, f);
    // === SECTION: G10337 ===
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST osaner.lst:487 N_GEN 0514 КОМАНДА 00 24 00003 G10337 УИА
// ’3’
// GENERATED/FROM-LST osaner.lst:488 N_GEN 0515 КОМАНДА 16 24 77771 УИА -7(М16)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000372477771
    emit_word(W_0223, f);
    // === SECTION: G10340 ===
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST osaner.lst:489 N_GEN 0516 КОМАНДА 05 22 00000 G10340 МОДА
// (М5)
// GENERATED/FROM-LST osaner.lst:490 N_GEN 0517 КОМАНДА 16 010 0007 СЧ 7(М16)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620000070100007
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST osaner.lst:491 N_GEN 0518 КОМАНДА 06 22 00000  МОДА  (М6)
// GENERATED/FROM-LST osaner.lst:492 N_GEN 0519 КОМАНДА 16 000 0007 ЗП 7(М16)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220000070000007
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST osaner.lst:493 N_GEN 0520 КОМАНДА 02 22 00340 10340 МОДА
// G10340
// GENERATED/FROM-LST osaner.lst:494 N_GEN 0521 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220034073700000
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST osaner.lst:495 N_GEN 0522 КОМАНДА 14 24 0000 УИА
// УКАЗД(М14)
// GENERATED/FROM-LST osaner.lst:496 N_GEN 0523 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240005000420005
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST osaner.lst:497 N_GEN 0524 КОМАНДА 03 22 02126 МОДА
// ’2126’(М3)
// GENERATED/FROM-LST osaner.lst:498 N_GEN 0525 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620212677100000
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST osaner.lst:499 N_GEN 0526 КОМАНДА 03 010 3071 СЧ
// ’3071’(М3)
// GENERATED/FROM-LST osaner.lst:500 N_GEN 0527 КОМАНДА 03 015 3067 ИЛИ
// ’3067’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410307114153067
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST osaner.lst:501 N_GEN 0528 КОМАНДА 02 26 00351 10351 ПО
// G10351
// GENERATED/FROM-LST osaner.lst:502 N_GEN 0529 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1260035102402003
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST osaner.lst:503 N_GEN 0530 КОМАНДА 00 010 0117  СЧ    Е36
// GENERATED/FROM-LST osaner.lst:504 N_GEN 0531 КОМАНДА 03 015 0046 ИЛИ ’46’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010011714150046
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST osaner.lst:505 N_GEN 0532 КОМАНДА 03 000 0046 ЗП ’46’(М3)
// GENERATED/FROM-LST osaner.lst:506 N_GEN 0533 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400004600100000
    emit_word(W_0232, f);
    // === SECTION: G10351 ===
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST osaner.lst:507 N_GEN 0534 КОМАНДА 03 22 00273 G10351 МОДА
// ’273’(М3)
// GENERATED/FROM-LST osaner.lst:508 N_GEN 0535 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620027307100000
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST osaner.lst:509 N_GEN 0536 КОМАНДА 03 010 3077 СЧ
// ’3077’(М3)
// GENERATED/FROM-LST osaner.lst:510 N_GEN 0537 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410307767104516
    emit_word(W_0234, f);
    // === SECTION: G10353 ===
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST osaner.lst:511 N_GEN 0538 КОМАНДА 00 010 0150 G10353 СЧ
// Е11
// GENERATED/FROM-LST osaner.lst:512 N_GEN 0539 КОМАНДА 15 31 0000 ПВ
// ГАШЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015067104607
    emit_word(W_0235, f);
    // === SECTION: G10354 ===
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST osaner.lst:513 N_GEN 0540 КОМАНДА 14 044 0015 G10354 УИИ
// М15(М14)
// GENERATED/FROM-LST osaner.lst:514 N_GEN 0541 КОМАНДА 03 045 0015 СЛИ М15(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6044001514450015
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST osaner.lst:515 N_GEN 0542 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST osaner.lst:516 N_GEN 0543 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000200360076
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST osaner.lst:517 N_GEN 0544 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST osaner.lst:518 N_GEN 0545 КОМАНДА 00 30  0000  ПБ    ТБУФ
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015014003004516
    emit_word(W_0238, f);
    // === SECTION: G10357 ===
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST osaner.lst:519 N_GEN 0546 КОМАНДА 02 22 00205 10205 G10357
// МОДА G10205
// GENERATED/FROM-LST osaner.lst:520 N_GEN 0547 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220020573700000
    emit_word(W_0239, f);
    // === SECTION: G10360 ===
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST osaner.lst:521 N_GEN 0548 КОМАНДА 14 24 0000 G10360 УИА
// ОСПОД+4(М14)
// GENERATED/FROM-LST osaner.lst:522 N_GEN 0549 КОМАНДА 02 22 00203 10203 МОДА
// G10203
// GENERATED/N2 L: +ДИСП70/ОСПОД=001357 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240136312200203
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST osaner.lst:523 N_GEN 0550 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2370000002200000
    emit_word(W_0241, f);
    // === SECTION: G10362 ===
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST osaner.lst:525 N_GEN 0551 КОМАНДА 14 24 0000 G10362 УИА
// УКАЗД(М14)
// GENERATED/FROM-LST osaner.lst:526 N_GEN 0552 КОМАНДА 02 30 00353 10353 ПБ
// G10353
// GENERATED/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240005013000353
    emit_word(W_0242, f);
    // === SECTION: G10363 ===
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST osaner.lst:527 N_GEN 0553 КОМАНДА 00 010 0000  G10363 СЧ
// GENERATED/FROM-LST osaner.lst:528 N_GEN 0554 КОМАНДА 03 000 0000 ЗП
// D43100-О(М3)
// GENERATED/N2 R: +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000014003100
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST osaner.lst:529 N_GEN 0555 КОМАНДА 06 010 0001  СЧ    1(М6)
// GENERATED/FROM-LST osaner.lst:530 N_GEN 0556 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010000100360130
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST osaner.lst:531 N_GEN 0557 КОМАНДА 02 22 00364 МОДА
// ’364’(М2)
// GENERATED/FROM-LST osaner.lst:532 N_GEN 0558 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220036466400000
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST osaner.lst:533 N_GEN 0559 КОМАНДА 06 000 0001  ЗП    1(М6)
// GENERATED/FROM-LST osaner.lst:536 N_GEN 0560 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000100310000
    emit_word(W_0246, f);
    // === SECTION: G10367 ===
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST osaner.lst:537 N_GEN 0561 КОМАНДА 02 26 00324 10324 G10367
// ПО G10324
// GENERATED/FROM-LST osaner.lst:538 N_GEN 0562 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1260032400360130
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST osaner.lst:539 N_GEN 0563 КОМАНДА 03 000 0000 ЗП
// D43100-О(М3)
// GENERATED/FROM-LST osaner.lst:540 N_GEN 0564 КОМАНДА 03 30 00505 ПБ ’505’(М3)
// GENERATED/N2 L: +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400310017000505
    emit_word(W_0248, f);
    // === SECTION: G10371 ===
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST osaner.lst:541 N_GEN 0565 КОМАНДА 03 010 3101 G10371 СЧ
// ’3101’(М3)
// GENERATED/FROM-LST osaner.lst:542 N_GEN 0566 КОМАНДА 02 26 00374 10374 ПО
// G10374
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410310112600374
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST osaner.lst:543 N_GEN 0567 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST osaner.lst:544 N_GEN 0568 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036004000150103
    emit_word(W_0250, f);
    // === SECTION: G10373 ===
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST osaner.lst:545 N_GEN 0569 КОМАНДА 03 000 3101 G10373 ЗП
// ’3101’(М3)
// GENERATED/FROM-LST osaner.lst:546 N_GEN 0570 КОМАНДА 02 30 00240 10240 ПБ
// G10240
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400310113000240
    emit_word(W_0251, f);
    // === SECTION: G10374 ===
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST osaner.lst:547 N_GEN 0571 КОМАНДА 00 010 0104 G10374 СЧ
// Е47
// GENERATED/FROM-LST osaner.lst:548 N_GEN 0572 КОМАНДА 02 30 00373 10373 ПБ
// G10373
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010010413000373
    emit_word(W_0252, f);
    // === SECTION: G10375 ===
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST osaner.lst:549 N_GEN 0573 КОМАНДА 15 24 77401 G10375 УИА
// -255(М15)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647740102200000
    emit_word(W_0253, f);
    // === SECTION: G10376 ===
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST osaner.lst:551 N_GEN 0574 КОМАНДА 14 010 0000 G10376 СЧ
// (М14)
// GENERATED/FROM-LST osaner.lst:552 N_GEN 0575 КОМАНДА 06 012 0003  НТЖ   3(М6)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000030120003
    emit_word(W_0254, f);
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST osaner.lst:553 N_GEN 0576 КОМАНДА 03 011 0047 И ’47’(М3)
// GENERATED/FROM-LST osaner.lst:554 N_GEN 0577 КОМАНДА 02 26 00402 10402 ПО
// G10402
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411004712600402
    emit_word(W_0255, f);
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST osaner.lst:555 N_GEN 0578 КОМАНДА 14 25 00001 СЛИА 1(М14)
// GENERATED/FROM-LST osaner.lst:556 N_GEN 0579 КОМАНДА 02 22 00376 10376 МОДА
// G10376
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000112200376
    emit_word(W_0256, f);
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST osaner.lst:557 N_GEN 0580 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770000002200000
    emit_word(W_0257, f);
    // === SECTION: G10402 ===
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST osaner.lst:559 N_GEN 0581 КОМАНДА 03 010 3101 G10402 СЧ
// ’3101’(М3)
// GENERATED/FROM-LST osaner.lst:560 N_GEN 0582 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410310100110103
    emit_word(W_0258, f);
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST osaner.lst:561 N_GEN 0583 КОМАНДА 02 26 00406 10406 ПО
// G10406
// GENERATED/FROM-LST osaner.lst:562 N_GEN 0584 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1260040660100000
    emit_word(W_0259, f);
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST osaner.lst:563 N_GEN 0585 КОМАНДА 03 011 0047 И ’47’(М3)
// GENERATED/FROM-LST osaner.lst:564 N_GEN 0586 КОМАНДА 03 015 3101 ИЛИ
// ’3101’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411004714153101
    emit_word(W_0260, f);
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST osaner.lst:565 N_GEN 0587 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST osaner.lst:566 N_GEN 0588 КОМАНДА 02 30 00312 10312 ПБ
// G10312
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000000013000312
    emit_word(W_0261, f);
    // === SECTION: G10406 ===
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST osaner.lst:567 N_GEN 0589 КОМАНДА 14 010 0001 G10406 СЧ
// 1(М14)
// GENERATED/FROM-LST osaner.lst:568 N_GEN 0590 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000160000000
    emit_word(W_0262, f);
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST osaner.lst:569 N_GEN 0591 КОМАНДА 02 26 00312 10312 ПО
// G10312
// GENERATED/FROM-LST osaner.lst:570 N_GEN 0592 КОМАНДА 02 22 00406 10406 МОДА
// G10406
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1260031212200406
    emit_word(W_0263, f);
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST osaner.lst:571 N_GEN 0593 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST osaner.lst:572 N_GEN 0594 КОМАНДА 02 30 00312 10312 ПБ
// G10312
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770000013000312
    emit_word(W_0264, f);
    // === SECTION: G10411 ===
    // --- WORD 0265 @ 010411 ---
// GENERATED/FROM-LST osaner.lst:573 N_GEN 0595 КОМАНДА 02 010 0704 10704 G10411
// СЧ D10704
// GENERATED/FROM-LST osaner.lst:574 N_GEN 0596 КОМАНДА 02 27 00232 10232 ПЕ
// G10232
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010070412700232
    emit_word(W_0265, f);
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST osaner.lst:575 N_GEN 0597 КОМАНДА 03 000 0033 ЗП 27(М3)
// GENERATED/FROM-LST osaner.lst:576 N_GEN 0598 КОМАНДА 12 044 0016 УИИ М16(М12)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003350440016
    emit_word(W_0266, f);
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST osaner.lst:577 N_GEN 0599 КОМАНДА 02 30 00240 10240 ПБ
// G10240
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1300024002200000
    emit_word(W_0267, f);
    // === SECTION: G10414 ===
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST osaner.lst:579 N_GEN 0600 КОМАНДА 00 010 0150 G10414 СЧ
// Е11
// GENERATED/FROM-LST osaner.lst:580 N_GEN 0601 КОМАНДА 02 000 0704 10704 ЗП
// D10704
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010015010000704
    emit_word(W_0268, f);
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST osaner.lst:581 N_GEN 0602 КОМАНДА 04 24 00002  УИА   2(М4)
// GENERATED/FROM-LST osaner.lst:582 N_GEN 0603 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2240000267104623
    emit_word(W_0269, f);
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST osaner.lst:583 N_GEN 0604 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osaner.lst:584 N_GEN 0605 КОМАНДА 02 30 00217 10217 ПБ
// G10217
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000313000217
    emit_word(W_0270, f);
    // === SECTION: G10417 ===
    // --- WORD 0271 @ 010417 ---
// GENERATED/FROM-LST osaner.lst:585 N_GEN 0606 КОМАНДА 00 24 02003 G10417 УИА
// ’2003’
// GENERATED/FROM-LST osaner.lst:586 N_GEN 0607 КОМАНДА 03 010 3254 СЧ
// ’3254’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200314103254
    emit_word(W_0271, f);
    // --- WORD 0272 @ 010420 ---
// GENERATED/FROM-LST osaner.lst:587 N_GEN 0608 КОМАНДА 02 26 00362 10362 ПО
// G10362
// GENERATED/FROM-LST osaner.lst:588 N_GEN 0609 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1260036200230000
    emit_word(W_0272, f);
    // --- WORD 0273 @ 010421 ---
// GENERATED/FROM-LST osaner.lst:589 N_GEN 0610 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST osaner.lst:590 N_GEN 0611 КОМАНДА 16 010 0102 СЧ
// Е48-1(М16)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001670100102
    emit_word(W_0273, f);
    // --- WORD 0274 @ 010422 ---
// GENERATED/FROM-LST osaner.lst:591 N_GEN 0612 КОМАНДА 03 012 3254 НТЖ
// ’3254’(М3)
// GENERATED/FROM-LST osaner.lst:592 N_GEN 0613 КОМАНДА 03 000 3254 ЗП
// ’3254’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412325414003254
    emit_word(W_0274, f);
    // --- WORD 0275 @ 010423 ---
// GENERATED/FROM-LST osaner.lst:593 N_GEN 0614 КОМАНДА 16 010 0102 СЧ
// Е48-1(М16)
// GENERATED/FROM-LST osaner.lst:594 N_GEN 0615 КОМАНДА 03 012 3147 НТЖ
// ’3147’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010010214123147
    emit_word(W_0275, f);
    // --- WORD 0276 @ 010424 ---
// GENERATED/FROM-LST osaner.lst:595 N_GEN 0616 КОМАНДА 03 000 3147 ЗП
// ’3147’(М3)
// GENERATED/FROM-LST osaner.lst:596 N_GEN 0617 КОМАНДА 00 23 43105 МОД ’43105’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400314702343105
    emit_word(W_0276, f);
    // --- WORD 0277 @ 010425 ---
// GENERATED/FROM-LST osaner.lst:597 N_GEN 0618 КОМАНДА 07 24 00000  УИА   0(М7)
// GENERATED/FROM-LST osaner.lst:598 N_GEN 0619 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3640000000420016
    emit_word(W_0277, f);
    // --- WORD 0278 @ 010426 ---
// GENERATED/FROM-LST osaner.lst:601 N_GEN 0620 КОМАНДА 00 012 0000  НТЖ   П60
// GENERATED/FROM-LST osaner.lst:602 N_GEN 0621 КОМАНДА 02 26 00440 10440 ПО
// G10440
// GENERATED/N2 L: +ДИСП70/П60=000531 +extra 20000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012053112600440
    emit_word(W_0278, f);
    // --- WORD 0279 @ 010427 ---
// GENERATED/FROM-LST osaner.lst:603 N_GEN 0622 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST osaner.lst:604 N_GEN 0623 КОМАНДА 03 000 0031 ЗП 25(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000014000031
    emit_word(W_0279, f);
    // --- WORD 0280 @ 010430 ---
// GENERATED/FROM-LST osaner.lst:605 N_GEN 0624 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST osaner.lst:606 N_GEN 0625 КОМАНДА 00 011 0155  И     Е6
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600110155
    emit_word(W_0280, f);
    // --- WORD 0281 @ 010431 ---
// GENERATED/FROM-LST osaner.lst:607 N_GEN 0626 КОМАНДА 02 26 00433 10433 ПО
// G10433
// GENERATED/FROM-LST osaner.lst:608 N_GEN 0627 КОМАНДА 16 23 0000 МОД НЗАД(М16)
// GENERATED/N2 R: +ДИСП70/НЗАД=002222 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1260043372302222
    emit_word(W_0281, f);
    // --- WORD 0282 @ 010432 ---
// GENERATED/FROM-LST osaner.lst:609 N_GEN 0628 КОМАНДА 05 24 00006  УИА   6(М5)
// GENERATED/FROM-LST osaner.lst:610 N_GEN 0629 КОМАНДА 02 30 00434 10434 ПБ
// G10434
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000613000434
    emit_word(W_0282, f);
    // === SECTION: G10433 ===
    // --- WORD 0283 @ 010433 ---
// GENERATED/FROM-LST osaner.lst:611 N_GEN 0630 КОМАНДА 16 23 0000 G10433 МОД
// ТУС-1(М16)
// GENERATED/FROM-LST osaner.lst:612 N_GEN 0631 КОМАНДА 05 24 00006  УИА   6(М5)
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7230212226400006
    emit_word(W_0283, f);
    // === SECTION: G10434 ===
    // --- WORD 0284 @ 010434 ---
// GENERATED/FROM-LST osaner.lst:613 N_GEN 0632 КОМАНДА 12 24 0000 G10434 УИА
// G40221(М12)
// GENERATED/FROM-LST osaner.lst:614 N_GEN 0633 КОМАНДА 00 010 0000 СЧ ЗАНЯТА
// GENERATED/N2 L: +ОСА/G40221=040221 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5244022100100442
    emit_word(W_0284, f);
    // --- WORD 0285 @ 010435 ---
// GENERATED/FROM-LST osaner.lst:615 N_GEN 0634 КОМАНДА 00 011 0150  И     Е11
// GENERATED/FROM-LST osaner.lst:616 N_GEN 0635 КОМАНДА 03 27 00114 ПЕ ’114’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011015016700114
    emit_word(W_0285, f);
    // --- WORD 0286 @ 010436 ---
// GENERATED/FROM-LST osaner.lst:617 N_GEN 0636 КОМАНДА 00 010 0150  СЧ    Е11
// GENERATED/FROM-LST osaner.lst:618 N_GEN 0637 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015067104623
    emit_word(W_0286, f);
    // --- WORD 0287 @ 010437 ---
// GENERATED/FROM-LST osaner.lst:619 N_GEN 0638 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osaner.lst:620 N_GEN 0639 КОМАНДА 03 30 00114 ПБ ’114’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000317000114
    emit_word(W_0287, f);
    // === SECTION: G10440 ===
    // --- WORD 0288 @ 010440 ---
// GENERATED/FROM-LST osaner.lst:621 N_GEN 0640 КОМАНДА 03 000 3147 G10440 ЗП
// ’3147’(М3)
// GENERATED/FROM-LST osaner.lst:622 N_GEN 0641 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400314702400003
    emit_word(W_0288, f);
    // --- WORD 0289 @ 010441 ---
// GENERATED/FROM-LST osaner.lst:623 N_GEN 0642 КОМАНДА 03 010 3256 СЧ
// ’3256’(М3)
// GENERATED/FROM-LST osaner.lst:624 N_GEN 0643 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410325600110160
    emit_word(W_0289, f);
    // --- WORD 0290 @ 010442 ---
// GENERATED/FROM-LST osaner.lst:625 N_GEN 0644 КОМАНДА 02 27 00475 10475 ПЕ
// G10475
// GENERATED/FROM-LST osaner.lst:626 N_GEN 0645 КОМАНДА 03 010 3256 СЧ
// ’3256’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1270047514103256
    emit_word(W_0290, f);
    // --- WORD 0291 @ 010443 ---
// GENERATED/FROM-LST osaner.lst:627 N_GEN 0646 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST osaner.lst:628 N_GEN 0647 КОМАНДА 03 000 3255 ЗП
// ’3255’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013016214003255
    emit_word(W_0291, f);
    // --- WORD 0292 @ 010444 ---
// GENERATED/FROM-LST osaner.lst:629 N_GEN 0648 КОМАНДА 03 000 3256 ЗП
// ’3256’(М3)
// GENERATED/FROM-LST osaner.lst:630 N_GEN 0649 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400325600360101
    emit_word(W_0292, f);
    // --- WORD 0293 @ 010445 ---
// GENERATED/FROM-LST osaner.lst:631 N_GEN 0650 КОМАНДА 02 27 00470 10470 ПЕ
// G10470
// GENERATED/FROM-LST osaner.lst:632 N_GEN 0651 КОМАНДА 03 010 0000 СЧ
// D43074-О(М3)
// GENERATED/N2 R: +ОСА/D43074=043074 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1270047014103074
    emit_word(W_0293, f);
    // --- WORD 0294 @ 010446 ---
// GENERATED/FROM-LST osaner.lst:633 N_GEN 0652 КОМАНДА 02 020 0701 10701 СБР
// D10701
// GENERATED/FROM-LST osaner.lst:634 N_GEN 0653 КОМАНДА 02 021 0734 10734 РЗБ
// D10734
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1020070110210734
    emit_word(W_0294, f);
    // --- WORD 0295 @ 010447 ---
// GENERATED/FROM-LST osaner.lst:635 N_GEN 0654 КОМАНДА 02 000 0704 10704 ЗП
// D10704
// GENERATED/FROM-LST osaner.lst:636 N_GEN 0655 КОМАНДА 03 010 0000 СЧ
// D43074-О(М3)
// GENERATED/N2 R: +ОСА/D43074=043074 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000070414103074
    emit_word(W_0295, f);
    // --- WORD 0296 @ 010450 ---
// GENERATED/FROM-LST osaner.lst:637 N_GEN 0656 КОМАНДА 00 011 0133  И     Е24
// GENERATED/FROM-LST osaner.lst:638 N_GEN 0657 КОМАНДА 16 24 00001 УИА 1(М16)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011013372400001
    emit_word(W_0296, f);
    // --- WORD 0297 @ 010451 ---
// GENERATED/FROM-LST osaner.lst:639 N_GEN 0658 КОМАНДА 02 27 00452 10452 ПЕ
// G10452
// GENERATED/FROM-LST osaner.lst:640 N_GEN 0659 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1270045272400000
    emit_word(W_0297, f);
    // === SECTION: G10452 ===
    // --- WORD 0298 @ 010452 ---
// GENERATED/FROM-LST osaner.lst:641 N_GEN 0660 КОМАНДА 02 22 00723 10723 G10452
// МОДА D10723
// GENERATED/FROM-LST osaner.lst:642 N_GEN 0661 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220072370100000
    emit_word(W_0298, f);
    // --- WORD 0299 @ 010453 ---
// GENERATED/FROM-LST osaner.lst:643 N_GEN 0662 КОМАНДА 02 015 0704 10704 ИЛИ
// D10704
// GENERATED/FROM-LST osaner.lst:644 N_GEN 0663 КОМАНДА 02 000 0704 10704 ЗП
// D10704
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1015070410000704
    emit_word(W_0299, f);
    // --- WORD 0300 @ 010454 ---
// GENERATED/FROM-LST osaner.lst:645 N_GEN 0664 КОМАНДА 03 010 0000 СЧ
// D43074-О(М3)
// GENERATED/FROM-LST osaner.lst:646 N_GEN 0665 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/N2 L: +ОСА/D43074=043074 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410307400360124
    emit_word(W_0300, f);
    // --- WORD 0301 @ 010455 ---
// GENERATED/FROM-LST osaner.lst:647 N_GEN 0666 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST osaner.lst:648 N_GEN 0667 КОМАНДА 02 015 0704 10704 ИЛИ
// D10704
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051310150704
    emit_word(W_0301, f);
    // --- WORD 0302 @ 010456 ---
// GENERATED/FROM-LST osaner.lst:649 N_GEN 0668 КОМАНДА 02 015 0713 10713 ИЛИ
// D10713
// GENERATED/FROM-LST osaner.lst:650 N_GEN 0669 КОМАНДА 02 000 0706 10706 ЗП
// D10706
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1015071310000706
    emit_word(W_0302, f);
    // --- WORD 0303 @ 010457 ---
// GENERATED/FROM-LST osaner.lst:651 N_GEN 0670 КОМАНДА 03 010 0000 СЧ
// D43074-О(М3)
// GENERATED/FROM-LST osaner.lst:652 N_GEN 0671 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/N2 L: +ОСА/D43074=043074 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410307400360072
    emit_word(W_0303, f);
    // --- WORD 0304 @ 010460 ---
// GENERATED/FROM-LST osaner.lst:653 N_GEN 0672 КОМАНДА 02 021 0735 10735 РЗБ
// D10735
// GENERATED/FROM-LST osaner.lst:654 N_GEN 0673 КОМАНДА 02 000 0707 10707 ЗП
// D10707
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1021073510000707
    emit_word(W_0304, f);
    // --- WORD 0305 @ 010461 ---
// GENERATED/FROM-LST osaner.lst:655 N_GEN 0674 КОМАНДА 03 010 0000 СЧ
// D43074-О(М3)
// GENERATED/FROM-LST osaner.lst:656 N_GEN 0675 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/N2 L: +ОСА/D43074=043074 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410307400360042
    emit_word(W_0305, f);
    // --- WORD 0306 @ 010462 ---
// GENERATED/FROM-LST osaner.lst:657 N_GEN 0676 КОМАНДА 02 021 0735 10735 РЗБ
// D10735
// GENERATED/FROM-LST osaner.lst:658 N_GEN 0677 КОМАНДА 02 000 0711 10711 ЗП
// D10711
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1021073510000711
    emit_word(W_0306, f);
    // --- WORD 0307 @ 010463 ---
// GENERATED/FROM-LST osaner.lst:659 N_GEN 0678 КОМАНДА 02 22 00470 10470 МОДА
// G10470
// GENERATED/FROM-LST osaner.lst:660 N_GEN 0679 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220047066400000
    emit_word(W_0307, f);
    // --- WORD 0308 @ 010464 ---
// GENERATED/FROM-LST osaner.lst:661 N_GEN 0680 КОМАНДА 06 22 00000  МОДА  (М6)
// GENERATED/FROM-LST osaner.lst:662 N_GEN 0681 КОМАНДА 02 010 0714 СЧ ’714’(М2)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220000010100714
    emit_word(W_0308, f);
    // --- WORD 0309 @ 010465 ---
// GENERATED/FROM-LST osaner.lst:663 N_GEN 0682 КОМАНДА 02 000 0705 10705 ЗП
// D10705
// GENERATED/FROM-LST osaner.lst:666 N_GEN 0683 КОМАНДА 02 22 00705 10705 МОДА
// D10705
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000070512200705
    emit_word(W_0309, f);
    // --- WORD 0310 @ 010466 ---
// GENERATED/FROM-LST osaner.lst:667 N_GEN 0684 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST osaner.lst:668 N_GEN 0685 КОМАНДА 15 044 0032 УИИ М32(М15)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000064440032
    emit_word(W_0310, f);
    // --- WORD 0311 @ 010467 ---
// GENERATED/FROM-LST osaner.lst:669 N_GEN 0686 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST osaner.lst:670 N_GEN 0687 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013403004442
    emit_word(W_0311, f);
    // === SECTION: G10470 ===
    // --- WORD 0312 @ 010470 ---
// GENERATED/FROM-LST osaner.lst:671 N_GEN 0688 КОМАНДА 02 22 00474 10474 G10470
// МОДА G10474
// GENERATED/FROM-LST osaner.lst:672 N_GEN 0689 КОМАНДА 06 35 00000  ПИНО  (М6)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220047433500000
    emit_word(W_0312, f);
    // --- WORD 0313 @ 010471 ---
// GENERATED/FROM-LST osaner.lst:673 N_GEN 0690 КОМАНДА 14 24 0000 УИА
// УКАЗД(М14)
// GENERATED/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240005002200000
    emit_word(W_0313, f);
    // === SECTION: G10472 ===
    // --- WORD 0314 @ 010472 ---
// GENERATED/FROM-LST osaner.lst:675 N_GEN 0691 КОМАНДА 00 010 0157 G10472 СЧ Е4
// GENERATED/FROM-LST osaner.lst:676 N_GEN 0692 КОМАНДА 00 033 0231  УВВ   ’231’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010015700330231
    emit_word(W_0314, f);
    // --- WORD 0315 @ 010473 ---
// GENERATED/FROM-LST osaner.lst:677 N_GEN 0693 КОМАНДА 02 30 00354 10354 ПБ
// G10354
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1300035402200000
    emit_word(W_0315, f);
    // === SECTION: G10474 ===
    // --- WORD 0316 @ 010474 ---
// GENERATED/FROM-LST osaner.lst:679 N_GEN 0694 КОМАНДА 00 010 0000  G10474 СЧ
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0316, f);
    // === SECTION: G10475 ===
    // --- WORD 0317 @ 010475 ---
// GENERATED/FROM-LST osaner.lst:681 N_GEN 0695 КОМАНДА 14 24 01065 G10475 УИА
// ’1065’(М14)
// GENERATED/FROM-LST osaner.lst:682 N_GEN 0696 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240106500100000
    emit_word(W_0317, f);
    // --- WORD 0318 @ 010476 ---
// GENERATED/FROM-LST osaner.lst:683 N_GEN 0697 КОМАНДА 03 000 3255 ЗП
// ’3255’(М3)
// GENERATED/FROM-LST osaner.lst:684 N_GEN 0698 КОМАНДА 03 000 3256 ЗП
// ’3256’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400325514003256
    emit_word(W_0318, f);
    // --- WORD 0319 @ 010477 ---
// GENERATED/FROM-LST osaner.lst:685 N_GEN 0699 КОМАНДА 03 000 3235 ЗП
// ’3235’(М3)
// GENERATED/FROM-LST osaner.lst:686 N_GEN 0700 КОМАНДА 03 010 0000 СЧ
// D43105-О(М3)
// GENERATED/N2 R: +ОСА/D43105=043105 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400323514103105
    emit_word(W_0319, f);
    // --- WORD 0320 @ 010500 ---
// GENERATED/FROM-LST osaner.lst:687 N_GEN 0701 КОМАНДА 00 040 0007  УИ    М7
// GENERATED/FROM-LST osaner.lst:688 N_GEN 0702 КОМАНДА 07 010 1764 СЧ
// ’1764’(М7)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000734101764
    emit_word(W_0320, f);
    // --- WORD 0321 @ 010501 ---
// GENERATED/FROM-LST osaner.lst:689 N_GEN 0703 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST osaner.lst:690 N_GEN 0704 КОМАНДА 05 010 0003  СЧ    3(М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000524100003
    emit_word(W_0321, f);
    // --- WORD 0322 @ 010502 ---
// GENERATED/FROM-LST osaner.lst:691 N_GEN 0705 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST osaner.lst:692 N_GEN 0706 КОМАНДА 05 000 0003  ЗП    3(М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015010324000003
    emit_word(W_0322, f);
    // --- WORD 0323 @ 010503 ---
// GENERATED/FROM-LST osaner.lst:693 N_GEN 0707 КОМАНДА 02 30 00472 10472 ПБ
// G10472
// COMMENT-SOURCE osaner.be:634 next insn used as data
// PROVENANCE lst-code PROVED  OBJECT 1300047202200000
    emit_word(W_0323, f);
    // === SECTION: G10504 ===
    // --- WORD 0324 @ 010504 ---
// GENERATED/FROM-LST osaner.lst:696 N_GEN 0709 КОМАНДА 03 22 02154 G10504 МОДА
// ’2154’(М3)
// GENERATED/FROM-LST osaner.lst:697 N_GEN 0710 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620215407100000
    emit_word(W_0324, f);
    // --- WORD 0325 @ 010505 ---
// GENERATED/FROM-LST osaner.lst:698 N_GEN 0711 КОМАНДА 12 010 0103 СЧ Е48(М12)
// GENERATED/FROM-LST osaner.lst:699 N_GEN 0712 КОМАНДА 03 015 3134 ИЛИ
// ’3134’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010010314153134
    emit_word(W_0325, f);
    // --- WORD 0326 @ 010506 ---
// GENERATED/FROM-LST osaner.lst:700 N_GEN 0713 КОМАНДА 03 000 3134 ЗП
// ’3134’(М3)
// GENERATED/FROM-LST osaner.lst:701 N_GEN 0714 КОМАНДА 11 000 0000  ЗП    (М11)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400313444000000
    emit_word(W_0326, f);
    // --- WORD 0327 @ 010507 ---
// GENERATED/FROM-LST osaner.lst:702 N_GEN 0715 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST osaner.lst:703 N_GEN 0716 КОМАНДА 00 010 0000 СЧ НОМФУН+5
// GENERATED/N2 R: +МОТТ/НОМФУН=077103 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200301107110
    emit_word(W_0327, f);
    // --- WORD 0328 @ 010510 ---
// GENERATED/FROM-LST osaner.lst:704 N_GEN 0717 КОМАНДА 00 015 0000 ИЛИ НОМФУН+2
// GENERATED/FROM-LST osaner.lst:705 N_GEN 0718 КОМАНДА 00 012 0000 НТЖ НОМФУН+5
// GENERATED/N2 L: +МОТТ/НОМФУН=077103 +literal 00002 +extra 50000
// GENERATED/N2 R: +МОТТ/НОМФУН=077103 +literal 00005 +extra 20000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115710501127110
    emit_word(W_0328, f);
    // --- WORD 0329 @ 010511 ---
// GENERATED/FROM-LST osaner.lst:706 N_GEN 0719 КОМАНДА 00 000 0000 ЗП НОМФУН+2
// GENERATED/FROM-LST osaner.lst:707 N_GEN 0720 КОМАНДА 00 010 0000 СЧ НОМФУН+5
// GENERATED/N2 L: +МОТТ/НОМФУН=077103 +literal 00002 +extra 00000
// GENERATED/N2 R: +МОТТ/НОМФУН=077103 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100710501107110
    emit_word(W_0329, f);
    // --- WORD 0330 @ 010512 ---
// GENERATED/FROM-LST osaner.lst:708 N_GEN 0721 КОМАНДА 00 015 0000  ИЛИ   ШКВЫД
// GENERATED/FROM-LST osaner.lst:709 N_GEN 0722 КОМАНДА 00 012 0000 НТЖ НОМФУН+5
// GENERATED/N2 L: +МОТТ/ШКВЫД=077010 +extra 50000
// GENERATED/N2 R: +МОТТ/НОМФУН=077103 +literal 00005 +extra 20000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115701001127110
    emit_word(W_0330, f);
    // --- WORD 0331 @ 010513 ---
// GENERATED/FROM-LST osaner.lst:710 N_GEN 0723 КОМАНДА 00 000 0000  ЗП    ШКВЫД
// GENERATED/FROM-LST osaner.lst:711 N_GEN 0724 КОМАНДА 00 010 0000 СЧ НОМФУН+5
// GENERATED/N2 L: +МОТТ/ШКВЫД=077010 +extra 00000
// GENERATED/N2 R: +МОТТ/НОМФУН=077103 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100701001107110
    emit_word(W_0331, f);
    // --- WORD 0332 @ 010514 ---
// GENERATED/FROM-LST osaner.lst:712 N_GEN 0725 КОМАНДА 00 015 0000 ИЛИ ШБУДИЛ
// GENERATED/FROM-LST osaner.lst:713 N_GEN 0726 КОМАНДА 00 000 0000 ЗП ШБУДИЛ
// GENERATED/N2 L: +МОТТ/ШБУДИЛ=077021 +extra 50000
// GENERATED/N2 R: +МОТТ/ШБУДИЛ=077021 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115702101007021
    emit_word(W_0332, f);
    // --- WORD 0333 @ 010515 ---
// GENERATED/FROM-LST osaner.lst:714 N_GEN 0727 КОМАНДА 00 010 0105  СЧ    Е46
// GENERATED/FROM-LST osaner.lst:715 N_GEN 0728 КОМАНДА 00 015 0000 ИЛИ ШКОРАБ
// GENERATED/N2 R: +МОТТ/ШКОРАБ=077017 +extra 50000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010010501157017
    emit_word(W_0333, f);
    // --- WORD 0334 @ 010516 ---
// GENERATED/FROM-LST osaner.lst:716 N_GEN 0729 КОМАНДА 00 000 0000 ЗП ШКОРАБ
// GENERATED/FROM-LST osaner.lst:717 N_GEN 0730 КОМАНДА 00 010 0000  СЧ    Е24П1
// GENERATED/N2 L: +МОТТ/ШКОРАБ=077017 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е24П1=002650 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100701700102650
    emit_word(W_0334, f);
    // --- WORD 0335 @ 010517 ---
// GENERATED/FROM-LST osaner.lst:718 N_GEN 0731 КОМАНДА 00 015 0000  ИЛИ   РМД
// GENERATED/FROM-LST osaner.lst:719 N_GEN 0732 КОМАНДА 00 000 0000  ЗП    РМД
// GENERATED/N2 L: +ДИСП70/РМД=000332 +extra 50000
// GENERATED/N2 R: +ДИСП70/РМД=000332 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015033200000332
    emit_word(W_0335, f);
    // --- WORD 0336 @ 010520 ---
// GENERATED/FROM-LST osaner.lst:720 N_GEN 0733 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST osaner.lst:721 N_GEN 0734 КОМАНДА 00 000 0000  ЗП    ЕСАЦ1
// GENERATED/N2 R: +ДИСП70/ЕСАЦ1=002663 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000002663
    emit_word(W_0336, f);
    // --- WORD 0337 @ 010521 ---
// GENERATED/FROM-LST osaner.lst:722 N_GEN 0735 КОМАНДА 00 000 0000 ЗП НОМФУН+5
// GENERATED/FROM-LST osaner.lst:723 N_GEN 0736 КОМАНДА 03 000 3153 ЗП
// ’3153’(М3)
// GENERATED/N2 L: +МОТТ/НОМФУН=077103 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100711014003153
    emit_word(W_0337, f);
    // --- WORD 0338 @ 010522 ---
// GENERATED/FROM-LST osaner.lst:724 N_GEN 0737 КОМАНДА 03 000 3227 ЗП
// ’3227’(М3)
// GENERATED/FROM-LST osaner.lst:725 N_GEN 0738 КОМАНДА 03 000 3230 ЗП
// ’3230’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400322714003230
    emit_word(W_0338, f);
    // --- WORD 0339 @ 010523 ---
// GENERATED/FROM-LST osaner.lst:726 N_GEN 0739 КОМАНДА 01 24 77771 УИА -7(М1)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0647777102200000
    emit_word(W_0339, f);
    // === SECTION: G10524 ===
    // --- WORD 0340 @ 010524 ---
// GENERATED/FROM-LST osaner.lst:728 N_GEN 0740 КОМАНДА 03 22 03177 G10524 МОДА
// ’3177’(М3)
// GENERATED/FROM-LST osaner.lst:731 N_GEN 0741 КОМАНДА 01 000 0007  ЗП    7(М1)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620317704000007
    emit_word(W_0340, f);
    // --- WORD 0341 @ 010525 ---
// GENERATED/FROM-LST osaner.lst:732 N_GEN 0742 КОМАНДА 02 22 00524 10524 МОДА
// G10524
// GENERATED/FROM-LST osaner.lst:733 N_GEN 0743 КОМАНДА 01 37 00000  ЦИКЛ  (М1)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220052407700000
    emit_word(W_0341, f);
    // --- WORD 0342 @ 010526 ---
// GENERATED/FROM-LST osaner.lst:734 N_GEN 0744 КОМАНДА 00 010 0000 СЧ Е48П17
// GENERATED/FROM-LST osaner.lst:735 N_GEN 0745 КОМАНДА 03 000 3162 ЗП
// ’3162’(М3)
// GENERATED/N2 L: +КАЧКА/Е48П17=072050 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110205014003162
    emit_word(W_0342, f);
    // --- WORD 0343 @ 010527 ---
// GENERATED/FROM-LST osaner.lst:736 N_GEN 0746 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osaner.lst:737 N_GEN 0747 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300420005
    emit_word(W_0343, f);
    // --- WORD 0344 @ 010530 ---
// GENERATED/FROM-LST osaner.lst:738 N_GEN 0748 КОМАНДА 02 000 0504 10504 ЗП
// G10504
// GENERATED/FROM-LST osaner.lst:739 N_GEN 0749 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000050400420012
    emit_word(W_0344, f);
    // --- WORD 0345 @ 010531 ---
// GENERATED/FROM-LST osaner.lst:740 N_GEN 0750 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST osaner.lst:741 N_GEN 0751 КОМАНДА 00 015 0111  ИЛИ   Е42
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005400150111
    emit_word(W_0345, f);
    // --- WORD 0346 @ 010532 ---
// GENERATED/FROM-LST osaner.lst:742 N_GEN 0752 КОМАНДА 02 000 0726 10726 ЗП
// D10726
// GENERATED/FROM-LST osaner.lst:743 N_GEN 0753 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000072600100000
    emit_word(W_0346, f);
    // --- WORD 0347 @ 010533 ---
// GENERATED/FROM-LST osaner.lst:744 N_GEN 0754 КОМАНДА 03 22 00273 МОДА
// ’273’(М3)
// GENERATED/FROM-LST osaner.lst:745 N_GEN 0755 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620027307100000
    emit_word(W_0347, f);
    // --- WORD 0348 @ 010534 ---
// GENERATED/FROM-LST osaner.lst:746 N_GEN 0756 КОМАНДА 03 010 3077 СЧ
// ’3077’(М3)
// GENERATED/FROM-LST osaner.lst:747 N_GEN 0757 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410307767104516
    emit_word(W_0348, f);
    // --- WORD 0349 @ 010535 ---
// GENERATED/FROM-LST osaner.lst:748 N_GEN 0758 КОМАНДА 03 23 0000 МОД
// D43105-О(М3)
// GENERATED/FROM-LST osaner.lst:749 N_GEN 0759 КОМАНДА 07 24 00000  УИА   0(М7)
// GENERATED/N2 L: +ОСА/D43105=043105 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1630310536400000
    emit_word(W_0349, f);
    // === SECTION: G10536 ===
    // --- WORD 0350 @ 010536 ---
// GENERATED/FROM-LST osaner.lst:750 N_GEN 0760 КОМАНДА 07 22 01772 G10536 МОДА
// ’1772’(М7)
// GENERATED/FROM-LST osaner.lst:751 N_GEN 0761 КОМАНДА 04 24 00000  УИА   0(М4)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620177222400000
    emit_word(W_0350, f);
    // --- WORD 0351 @ 010537 ---
// GENERATED/FROM-LST osaner.lst:752 N_GEN 0762 КОМАНДА 07 010 1772 СЧ
// ’1772’(М7)
// GENERATED/FROM-LST osaner.lst:753 N_GEN 0763 КОМАНДА 02 26 00657 10657 ПО
// G10657
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410177212600657
    emit_word(W_0351, f);
    // --- WORD 0352 @ 010540 ---
// GENERATED/FROM-LST osaner.lst:754 N_GEN 0764 КОМАНДА 03 000 3264 ЗП
// ’3264’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400326402200000
    emit_word(W_0352, f);
    // === SECTION: G10541 ===
    // --- WORD 0353 @ 010541 ---
// GENERATED/FROM-LST osaner.lst:756 N_GEN 0765 КОМАНДА 00 040 0005 G10541 УИ М5
// GENERATED/FROM-LST osaner.lst:757 N_GEN 0766 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000524100000
    emit_word(W_0353, f);
    // --- WORD 0354 @ 010542 ---
// GENERATED/FROM-LST osaner.lst:758 N_GEN 0767 КОМАНДА 02 012 0713 10713 НТЖ
// D10713
// GENERATED/FROM-LST osaner.lst:759 N_GEN 0768 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 R: +ДИСП70/Е15П1=000166 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1012071300110166
    emit_word(W_0354, f);
    // --- WORD 0355 @ 010543 ---
// GENERATED/FROM-LST osaner.lst:760 N_GEN 0769 КОМАНДА 02 26 00545 10545 ПО
// G10545
// GENERATED/FROM-LST osaner.lst:761 N_GEN 0770 КОМАНДА 05 044 0004 УИИ М4(М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1260054524440004
    emit_word(W_0355, f);
    // --- WORD 0356 @ 010544 ---
// GENERATED/FROM-LST osaner.lst:762 N_GEN 0771 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST osaner.lst:763 N_GEN 0772 КОМАНДА 02 30 00541 10541 ПБ
// G10541
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000013000541
    emit_word(W_0356, f);
    // === SECTION: G10545 ===
    // --- WORD 0357 @ 010545 ---
// GENERATED/FROM-LST osaner.lst:764 N_GEN 0773 КОМАНДА 05 010 0002 G10545 СЧ
// 2(М5)
// GENERATED/FROM-LST osaner.lst:765 N_GEN 0774 КОМАНДА 02 012 0726 10726 НТЖ
// D10726
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000210120726
    emit_word(W_0357, f);
    // --- WORD 0358 @ 010546 ---
// GENERATED/FROM-LST osaner.lst:766 N_GEN 0775 КОМАНДА 02 011 0731 10731 И
// D10731
// GENERATED/FROM-LST osaner.lst:767 N_GEN 0776 КОМАНДА 02 26 00552 10552 ПО
// G10552
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1011073112600552
    emit_word(W_0358, f);
    // === SECTION: G10547 ===
    // --- WORD 0359 @ 010547 ---
// GENERATED/FROM-LST osaner.lst:768 N_GEN 0777 КОМАНДА 00 042 0005 G10547 СЧИ
// М5
// GENERATED/FROM-LST osaner.lst:769 N_GEN 0778 КОМАНДА 02 000 0713 10713 ЗП
// D10713
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000510000713
    emit_word(W_0359, f);
    // --- WORD 0360 @ 010550 ---
// GENERATED/FROM-LST osaner.lst:770 N_GEN 0779 КОМАНДА 07 012 1772 НТЖ
// ’1772’(М7)
// GENERATED/FROM-LST osaner.lst:771 N_GEN 0780 КОМАНДА 06 24 00000  УИА   0(М6)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3412177232400000
    emit_word(W_0360, f);
    // --- WORD 0361 @ 010551 ---
// GENERATED/FROM-LST osaner.lst:772 N_GEN 0781 КОМАНДА 02 26 00657 10657 ПО
// G10657
// GENERATED/FROM-LST osaner.lst:773 N_GEN 0782 КОМАНДА 02 30 00536 10536 ПБ
// G10536
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1260065713000536
    emit_word(W_0361, f);
    // === SECTION: G10552 ===
    // --- WORD 0362 @ 010552 ---
// GENERATED/FROM-LST osaner.lst:774 N_GEN 0783 КОМАНДА 04 010 0000 G10552 СЧ
// (М4)
// GENERATED/FROM-LST osaner.lst:775 N_GEN 0784 КОМАНДА 00 011 0000 И Е48П16
// GENERATED/N2 R: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010000000111414
    emit_word(W_0362, f);
    // --- WORD 0363 @ 010553 ---
// GENERATED/FROM-LST osaner.lst:776 N_GEN 0785 КОМАНДА 04 000 0000  ЗП    (М4)
// GENERATED/FROM-LST osaner.lst:777 N_GEN 0786 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2000000024100000
    emit_word(W_0363, f);
    // --- WORD 0364 @ 010554 ---
// GENERATED/FROM-LST osaner.lst:778 N_GEN 0787 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST osaner.lst:779 N_GEN 0788 КОМАНДА 04 015 0000  ИЛИ   (М4)
// GENERATED/N2 L: +ДИСП70/Е15П1=000166 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016620150000
    emit_word(W_0364, f);
    // --- WORD 0365 @ 010555 ---
// GENERATED/FROM-LST osaner.lst:780 N_GEN 0789 КОМАНДА 04 000 0000  ЗП    (М4)
// GENERATED/FROM-LST osaner.lst:781 N_GEN 0790 КОМАНДА 02 22 00642 10642 МОДА
// G10642
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2000000012200642
    emit_word(W_0365, f);
    // --- WORD 0366 @ 010556 ---
// GENERATED/FROM-LST osaner.lst:782 N_GEN 0791 КОМАНДА 12 24 00000 УИА 0(М12)
// GENERATED/FROM-LST osaner.lst:783 N_GEN 0792 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240000000420003
    emit_word(W_0366, f);
    // --- WORD 0367 @ 010557 ---
// GENERATED/FROM-LST osaner.lst:784 N_GEN 0793 КОМАНДА 00 006 0000  ВЧОБ
// GENERATED/FROM-LST osaner.lst:785 N_GEN 0794 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006000000400013
    emit_word(W_0367, f);
    // --- WORD 0368 @ 010560 ---
// GENERATED/FROM-LST osaner.lst:786 N_GEN 0795 КОМАНДА 13 045 0012 СЛИ М12(М13)
// GENERATED/FROM-LST osaner.lst:787 N_GEN 0796 КОМАНДА 05 010 0002  СЧ    2(М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5445001224100002
    emit_word(W_0368, f);
    // --- WORD 0369 @ 010561 ---
// GENERATED/FROM-LST osaner.lst:788 N_GEN 0797 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST osaner.lst:789 N_GEN 0798 КОМАНДА 03 021 3263 РЗБ
// ’3263’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036004214213263
    emit_word(W_0369, f);
    // --- WORD 0370 @ 010562 ---
// GENERATED/FROM-LST osaner.lst:790 N_GEN 0799 КОМАНДА 05 000 0002  ЗП    2(М5)
// GENERATED/FROM-LST osaner.lst:791 N_GEN 0800 КОМАНДА 00 011 0152  И     Е9
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000200110152
    emit_word(W_0370, f);
    // --- WORD 0371 @ 010563 ---
// GENERATED/FROM-LST osaner.lst:792 N_GEN 0801 КОМАНДА 02 26 00565 10565 ПО
// G10565
// GENERATED/FROM-LST osaner.lst:793 N_GEN 0802 КОМАНДА 05 010 0001  СЧ    1(М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1260056524100001
    emit_word(W_0371, f);
    // --- WORD 0372 @ 010564 ---
// GENERATED/FROM-LST osaner.lst:796 N_GEN 0803 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST osaner.lst:797 N_GEN 0804 КОМАНДА 05 000 0001  ЗП    1(М5)
// GENERATED/N2 L: +ДИСП70/Е15П1=000166 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016624000001
    emit_word(W_0372, f);
    // === SECTION: G10565 ===
    // --- WORD 0373 @ 010565 ---
// GENERATED/FROM-LST osaner.lst:798 N_GEN 0805 КОМАНДА 03 22 00115 G10565 МОДА
// ’115’(М3)
// GENERATED/FROM-LST osaner.lst:799 N_GEN 0806 КОМАНДА 13 31 00000  ПВ    (М13)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620011557100000
    emit_word(W_0373, f);
    // --- WORD 0374 @ 010566 ---
// GENERATED/FROM-LST osaner.lst:800 N_GEN 0807 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST osaner.lst:801 N_GEN 0808 КОМАНДА 12 015 0000  ИЛИ   (М12)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000550150000
    emit_word(W_0374, f);
    // --- WORD 0375 @ 010567 ---
// GENERATED/FROM-LST osaner.lst:802 N_GEN 0809 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST osaner.lst:803 N_GEN 0810 КОМАНДА 02 30 00547 10547 ПБ
// G10547
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000000013000547
    emit_word(W_0375, f);
    // === SECTION: G10570 ===
    // --- WORD 0376 @ 010570 ---
// GENERATED/FROM-LST osaner.lst:804 N_GEN 0811 КОМАНДА 00 010 0150 G10570 СЧ
// Е11
// GENERATED/FROM-LST osaner.lst:805 N_GEN 0812 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015067104623
    emit_word(W_0376, f);
    // --- WORD 0377 @ 010571 ---
// GENERATED/FROM-LST osaner.lst:806 N_GEN 0813 КОМАНДА 12 044 0016 УИИ М16(М12)
// GENERATED/FROM-LST osaner.lst:807 N_GEN 0814 КОМАНДА 03 010 0000 СЧ
// D43100-О(М3)
// GENERATED/N2 R: +ОСА/D43100=043100 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5044001614103100
    emit_word(W_0377, f);
    // --- WORD 0378 @ 010572 ---
// GENERATED/FROM-LST osaner.lst:808 N_GEN 0815 КОМАНДА 02 26 00650 10650 ПО
// G10650
// GENERATED/FROM-LST osaner.lst:809 N_GEN 0816 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1260065060100000
    emit_word(W_0378, f);
    // --- WORD 0379 @ 010573 ---
// GENERATED/FROM-LST osaner.lst:810 N_GEN 0817 КОМАНДА 00 011 0000 И Е48П17
// GENERATED/FROM-LST osaner.lst:811 N_GEN 0818 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/N2 L: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111205060000000
    emit_word(W_0379, f);
    // --- WORD 0380 @ 010574 ---
// GENERATED/FROM-LST osaner.lst:812 N_GEN 0819 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST osaner.lst:813 N_GEN 0820 КОМАНДА 14 015 0000  ИЛИ   (М14)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000560150000
    emit_word(W_0380, f);
    // --- WORD 0381 @ 010575 ---
// GENERATED/FROM-LST osaner.lst:814 N_GEN 0821 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST osaner.lst:815 N_GEN 0822 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000000024100000
    emit_word(W_0381, f);
    // --- WORD 0382 @ 010576 ---
// GENERATED/FROM-LST osaner.lst:816 N_GEN 0823 КОМАНДА 00 011 0000 И Е48П17
// GENERATED/FROM-LST osaner.lst:817 N_GEN 0824 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/N2 L: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111205024000000
    emit_word(W_0382, f);
    // --- WORD 0383 @ 010577 ---
// GENERATED/FROM-LST osaner.lst:818 N_GEN 0825 КОМАНДА 11 22 00000  МОДА  (М11)
// GENERATED/FROM-LST osaner.lst:819 N_GEN 0826 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4620000050100000
    emit_word(W_0383, f);
    // --- WORD 0384 @ 010600 ---
// GENERATED/FROM-LST osaner.lst:820 N_GEN 0827 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST osaner.lst:821 N_GEN 0828 КОМАНДА 02 26 00654 10654 ПО
// G10654
// GENERATED/N2 L: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051612600654
    emit_word(W_0384, f);
    // --- WORD 0385 @ 010601 ---
// GENERATED/FROM-LST osaner.lst:822 N_GEN 0829 КОМАНДА 00 015 0143  ИЛИ   Е16
// GENERATED/FROM-LST osaner.lst:823 N_GEN 0830 КОМАНДА 05 015 0000  ИЛИ   (М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015014324150000
    emit_word(W_0385, f);
    // --- WORD 0386 @ 010602 ---
// GENERATED/FROM-LST osaner.lst:824 N_GEN 0831 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000002200000
    emit_word(W_0386, f);
    // === SECTION: G10603 ===
    // --- WORD 0387 @ 010603 ---
// GENERATED/FROM-LST osaner.lst:826 N_GEN 0832 КОМАНДА 11 045 0012 G10603 СЛИ
// М12(М11)
// GENERATED/FROM-LST osaner.lst:827 N_GEN 0833 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4445001250100000
    emit_word(W_0387, f);
    // --- WORD 0388 @ 010604 ---
// GENERATED/FROM-LST osaner.lst:828 N_GEN 0834 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST osaner.lst:829 N_GEN 0835 КОМАНДА 02 26 00606 10606 ПО
// G10606
// GENERATED/N2 L: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051612600606
    emit_word(W_0388, f);
    // --- WORD 0389 @ 010605 ---
// GENERATED/FROM-LST osaner.lst:830 N_GEN 0836 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST osaner.lst:831 N_GEN 0837 КОМАНДА 02 30 00603 10603 ПБ
// G10603
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001213000603
    emit_word(W_0389, f);
    // === SECTION: G10606 ===
    // --- WORD 0390 @ 010606 ---
// GENERATED/FROM-LST osaner.lst:832 N_GEN 0838 КОМАНДА 00 042 0016 G10606 СЧИ
// М16
// GENERATED/FROM-LST osaner.lst:833 N_GEN 0839 КОМАНДА 12 015 0000  ИЛИ   (М12)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001650150000
    emit_word(W_0390, f);
    // --- WORD 0391 @ 010607 ---
// GENERATED/FROM-LST osaner.lst:834 N_GEN 0840 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST osaner.lst:835 N_GEN 0841 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000000000420012
    emit_word(W_0391, f);
    // === SECTION: G10610 ===
    // --- WORD 0392 @ 010610 ---
// GENERATED/FROM-LST osaner.lst:836 N_GEN 0842 КОМАНДА 00 011 0000 G10610 И
// П1777
// GENERATED/FROM-LST osaner.lst:837 N_GEN 0843 КОМАНДА 02 000 0713 10713 ЗП
// D10713
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023110000713
    emit_word(W_0392, f);
    // --- WORD 0393 @ 010611 ---
// GENERATED/FROM-LST osaner.lst:838 N_GEN 0844 КОМАНДА 11 045 0016 СЛИ М16(М11)
// GENERATED/FROM-LST osaner.lst:839 N_GEN 0845 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4445001600360124
    emit_word(W_0393, f);
    // --- WORD 0394 @ 010612 ---
// GENERATED/FROM-LST osaner.lst:840 N_GEN 0846 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST osaner.lst:841 N_GEN 0847 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005470000000
    emit_word(W_0394, f);
    // --- WORD 0395 @ 010613 ---
// GENERATED/FROM-LST osaner.lst:842 N_GEN 0848 КОМАНДА 02 010 0713 10713 СЧ
// D10713
// GENERATED/FROM-LST osaner.lst:843 N_GEN 0849 КОМАНДА 00 036 0067  СДА   64-9
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010071300360067
    emit_word(W_0395, f);
    // --- WORD 0396 @ 010614 ---
// GENERATED/FROM-LST osaner.lst:844 N_GEN 0850 КОМАНДА 16 015 0000  ИЛИ   (М16)
// GENERATED/FROM-LST osaner.lst:845 N_GEN 0851 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7015000070000000
    emit_word(W_0396, f);
    // --- WORD 0397 @ 010615 ---
// GENERATED/FROM-LST osaner.lst:846 N_GEN 0852 КОМАНДА 02 044 0014 УИИ М14(М2)
// GENERATED/FROM-LST osaner.lst:847 N_GEN 0853 КОМАНДА 05 010 0002  СЧ    2(М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1044001424100002
    emit_word(W_0397, f);
    // --- WORD 0398 @ 010616 ---
// GENERATED/FROM-LST osaner.lst:848 N_GEN 0854 КОМАНДА 16 000 1000 ЗП
// ’1000’(М16)
// GENERATED/FROM-LST osaner.lst:849 N_GEN 0855 КОМАНДА 02 30 00275 10275 ПБ
// G10275
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000100013000275
    emit_word(W_0398, f);
    // === SECTION: G10617 ===
    // --- WORD 0399 @ 010617 ---
// GENERATED/FROM-LST osaner.lst:850 N_GEN 0856 КОМАНДА 02 22 00625 10625 G10617
// МОДА G10625
// GENERATED/FROM-LST osaner.lst:851 N_GEN 0857 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220062572400000
    emit_word(W_0399, f);
    // === SECTION: G10620 ===
    // --- WORD 0400 @ 010620 ---
// GENERATED/FROM-LST osaner.lst:852 N_GEN 0858 КОМАНДА 15 24 77771 G10620 УИА
// -7(М15)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647777102200000
    emit_word(W_0400, f);
    // === SECTION: G10621 ===
    // --- WORD 0401 @ 010621 ---
// GENERATED/FROM-LST osaner.lst:854 N_GEN 0859 КОМАНДА 06 22 00000 G10621 МОДА
// (М6)
// GENERATED/FROM-LST osaner.lst:855 N_GEN 0860 КОМАНДА 15 010 0007 СЧ 7(М15)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220000064100007
    emit_word(W_0401, f);
    // --- WORD 0402 @ 010622 ---
// GENERATED/FROM-LST osaner.lst:856 N_GEN 0861 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST osaner.lst:857 N_GEN 0862 КОМАНДА 15 000 0007 ЗП 7(М15)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6220000064000007
    emit_word(W_0402, f);
    // --- WORD 0403 @ 010623 ---
// GENERATED/FROM-LST osaner.lst:858 N_GEN 0863 КОМАНДА 02 22 00621 10621 МОДА
// G10621
// GENERATED/FROM-LST osaner.lst:861 N_GEN 0864 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220062167700000
    emit_word(W_0403, f);
    // --- WORD 0404 @ 010624 ---
// GENERATED/FROM-LST osaner.lst:862 N_GEN 0865 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7300000002200000
    emit_word(W_0404, f);
    // === SECTION: G10625 ===
    // --- WORD 0405 @ 010625 ---
// GENERATED/FROM-LST osaner.lst:864 N_GEN 0866 КОМАНДА 06 044 0014 G10625 УИИ
// М14(М6)
// GENERATED/FROM-LST osaner.lst:865 N_GEN 0867 КОМАНДА 05 044 0006 УИИ М6(М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3044001424440006
    emit_word(W_0405, f);
    // --- WORD 0406 @ 010626 ---
// GENERATED/FROM-LST osaner.lst:866 N_GEN 0868 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST osaner.lst:867 N_GEN 0869 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 R: +ДИСКИ/Е16П1=073433 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000001113433
    emit_word(W_0406, f);
    // --- WORD 0407 @ 010627 ---
// GENERATED/FROM-LST osaner.lst:868 N_GEN 0870 КОМАНДА 02 000 0713 10713 ЗП
// D10713
// GENERATED/FROM-LST osaner.lst:869 N_GEN 0871 КОМАНДА 02 22 00620 10620 МОДА
// G10620
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000071312200620
    emit_word(W_0407, f);
    // --- WORD 0408 @ 010630 ---
// GENERATED/FROM-LST osaner.lst:870 N_GEN 0872 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST osaner.lst:871 N_GEN 0873 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100000
    emit_word(W_0408, f);
    // --- WORD 0409 @ 010631 ---
// GENERATED/FROM-LST osaner.lst:872 N_GEN 0874 КОМАНДА 02 044 0006 УИИ М6(М2)
// GENERATED/FROM-LST osaner.lst:873 N_GEN 0875 КОМАНДА 05 044 0014 УИИ М14(М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1044000624440014
    emit_word(W_0409, f);
    // --- WORD 0410 @ 010632 ---
// GENERATED/FROM-LST osaner.lst:874 N_GEN 0876 КОМАНДА 02 22 00620 10620 МОДА
// G10620
// GENERATED/FROM-LST osaner.lst:875 N_GEN 0877 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220062073100000
    emit_word(W_0410, f);
    // --- WORD 0411 @ 010633 ---
// GENERATED/FROM-LST osaner.lst:876 N_GEN 0878 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST osaner.lst:877 N_GEN 0879 КОМАНДА 00 011 0000 И Е48П17
// GENERATED/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000001112050
    emit_word(W_0411, f);
    // --- WORD 0412 @ 010634 ---
// GENERATED/FROM-LST osaner.lst:878 N_GEN 0880 КОМАНДА 02 015 0713 10713 ИЛИ
// D10713
// GENERATED/FROM-LST osaner.lst:879 N_GEN 0881 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1015071324000000
    emit_word(W_0412, f);
    // --- WORD 0413 @ 010635 ---
// GENERATED/FROM-LST osaner.lst:880 N_GEN 0882 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST osaner.lst:881 N_GEN 0883 КОМАНДА 03 22 00273 МОДА
// ’273’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000016200273
    emit_word(W_0413, f);
    // --- WORD 0414 @ 010636 ---
// GENERATED/FROM-LST osaner.lst:882 N_GEN 0884 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST osaner.lst:883 N_GEN 0885 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000007100000
    emit_word(W_0414, f);
    // --- WORD 0415 @ 010637 ---
// GENERATED/FROM-LST osaner.lst:884 N_GEN 0886 КОМАНДА 03 010 3077 СЧ
// ’3077’(М3)
// GENERATED/FROM-LST osaner.lst:885 N_GEN 0887 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410307767104516
    emit_word(W_0415, f);
    // --- WORD 0416 @ 010640 ---
// GENERATED/FROM-LST osaner.lst:886 N_GEN 0888 КОМАНДА 00 010 0150  СЧ    Е11
// GENERATED/FROM-LST osaner.lst:887 N_GEN 0889 КОМАНДА 15 31 0000 ПВ
// ГАШЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015067104607
    emit_word(W_0416, f);
    // --- WORD 0417 @ 010641 ---
// GENERATED/FROM-LST osaner.lst:888 N_GEN 0890 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osaner.lst:889 N_GEN 0891 КОМАНДА 02 30 00547 10547 ПБ
// G10547
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000313000547
    emit_word(W_0417, f);
    // === SECTION: G10642 ===
    // --- WORD 0418 @ 010642 ---
// GENERATED/FROM-LST osaner.lst:890 N_GEN 0892 КОМАНДА 11 24 01770 G10642 УИА
// ’1770’(М11)
// GENERATED/FROM-LST osaner.lst:891 N_GEN 0893 КОМАНДА 02 22 00646 10646 МОДА
// G10646
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640177012200646
    emit_word(W_0418, f);
    // --- WORD 0419 @ 010643 ---
// GENERATED/FROM-LST osaner.lst:892 N_GEN 0894 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST osaner.lst:893 N_GEN 0895 КОМАНДА 00 010 0000 СЧ ЗАНЯТА
// GENERATED/N2 R: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240000000100442
    emit_word(W_0419, f);
    // --- WORD 0420 @ 010644 ---
// GENERATED/FROM-LST osaner.lst:894 N_GEN 0896 КОМАНДА 00 011 0150  И     Е11
// GENERATED/FROM-LST osaner.lst:895 N_GEN 0897 КОМАНДА 03 26 02537 ПО
// ’2537’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011015016602537
    emit_word(W_0420, f);
    // --- WORD 0421 @ 010645 ---
// GENERATED/FROM-LST osaner.lst:896 N_GEN 0898 КОМАНДА 03 30 02540 ПБ
// ’2540’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700254002200000
    emit_word(W_0421, f);
    // === SECTION: G10646 ===
    // --- WORD 0422 @ 010646 ---
// GENERATED/FROM-LST osaner.lst:898 N_GEN 0899 КОМАНДА 00 010 0111 G10646 СЧ
// Е42
// GENERATED/FROM-LST osaner.lst:899 N_GEN 0900 КОМАНДА 03 015 0046 ИЛИ ’46’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010011114150046
    emit_word(W_0422, f);
    // --- WORD 0423 @ 010647 ---
// GENERATED/FROM-LST osaner.lst:900 N_GEN 0901 КОМАНДА 03 000 0046 ЗП ’46’(М3)
// GENERATED/FROM-LST osaner.lst:901 N_GEN 0902 КОМАНДА 02 30 00536 10536 ПБ
// G10536
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400004613000536
    emit_word(W_0423, f);
    // === SECTION: G10650 ===
    // --- WORD 0424 @ 010650 ---
// GENERATED/FROM-LST osaner.lst:902 N_GEN 0903 КОМАНДА 00 042 0016 G10650 СЧИ
// М16
// GENERATED/FROM-LST osaner.lst:903 N_GEN 0904 КОМАНДА 00 015 0143  ИЛИ   Е16
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600150143
    emit_word(W_0424, f);
    // --- WORD 0425 @ 010651 ---
// GENERATED/FROM-LST osaner.lst:904 N_GEN 0905 КОМАНДА 03 000 0033 ЗП 27(М3)
// GENERATED/FROM-LST osaner.lst:905 N_GEN 0906 КОМАНДА 11 044 0015 УИИ М15(М11)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003344440015
    emit_word(W_0425, f);
    // --- WORD 0426 @ 010652 ---
// GENERATED/FROM-LST osaner.lst:906 N_GEN 0907 КОМАНДА 03 22 00546 МОДА
// ’546’(М3)
// GENERATED/FROM-LST osaner.lst:907 N_GEN 0908 КОМАНДА 11 31 00000  ПВ    (М11)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620054647100000
    emit_word(W_0426, f);
    // --- WORD 0427 @ 010653 ---
// GENERATED/FROM-LST osaner.lst:908 N_GEN 0909 КОМАНДА 15 044 0011 УИИ М11(М15)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444001102200000
    emit_word(W_0427, f);
    // === SECTION: G10654 ===
    // --- WORD 0428 @ 010654 ---
// GENERATED/FROM-LST osaner.lst:910 N_GEN 0910 КОМАНДА 00 042 0005 G10654 СЧИ
// М5
// GENERATED/FROM-LST osaner.lst:911 N_GEN 0911 КОМАНДА 00 015 0151  ИЛИ   Е10
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000500150151
    emit_word(W_0428, f);
    // --- WORD 0429 @ 010655 ---
// GENERATED/FROM-LST osaner.lst:912 N_GEN 0912 КОМАНДА 02 30 00610 10610 ПБ
// G10610
// GENERATED/FROM-LST osaner.lst:913 N_GEN 0913 КОМАНДА 00 01 00150 КОНК
// В’00100150’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1300061000100150
    emit_word(W_0429, f);
    // === SECTION: G10656 ===
    // --- WORD 0430 @ 010656 ---
// GENERATED/FROM-LST osaner.lst:914 N_GEN 0914 КОМАНДА 00 22 00000  G10656 МОДА
// GENERATED/FROM-LST osaner.lst:915 N_GEN 0915 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104623
    emit_word(W_0430, f);
    // === SECTION: G10657 ===
    // --- WORD 0431 @ 010657 ---
// GENERATED/FROM-LST osaner.lst:916 N_GEN 0916 КОМАНДА 12 24 01762 G10657 УИА
// ’1762’(М12)
// GENERATED/FROM-LST osaner.lst:917 N_GEN 0917 КОМАНДА 07 24 00000  УИА   0(М7)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240176236400000
    emit_word(W_0431, f);
    // --- WORD 0432 @ 010660 ---
// GENERATED/FROM-LST osaner.lst:918 N_GEN 0918 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST osaner.lst:919 N_GEN 0919 КОМАНДА 03 000 3264 ЗП
// ’3264’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000014003264
    emit_word(W_0432, f);
    // === SECTION: G10661 ===
    // --- WORD 0433 @ 010661 ---
// GENERATED/FROM-LST osaner.lst:920 N_GEN 0920 КОМАНДА 00 010 0000  G10661 СЧ
// GENERATED/FROM-LST osaner.lst:921 N_GEN 0921 КОМАНДА 03 000 3077 ЗП
// ’3077’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000014003077
    emit_word(W_0433, f);
    // --- WORD 0434 @ 010662 ---
// GENERATED/FROM-LST osaner.lst:922 N_GEN 0922 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osaner.lst:923 N_GEN 0923 КОМАНДА 02 010 0731 10731 СЧ
// D10731
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000310100731
    emit_word(W_0434, f);
    // --- WORD 0435 @ 010663 ---
// GENERATED/FROM-LST osaner.lst:926 N_GEN 0924 КОМАНДА 02 000 0732 10732 ЗП
// D10732
// GENERATED/FROM-LST osaner.lst:927 N_GEN 0925 КОМАНДА 00 015 0111  ИЛИ   Е42
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000073200150111
    emit_word(W_0435, f);
    // --- WORD 0436 @ 010664 ---
// GENERATED/FROM-LST osaner.lst:928 N_GEN 0926 КОМАНДА 02 30 00071 10071 ПБ
// G10071
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1300007102200000
    emit_word(W_0436, f);
    // === SECTION: G10665 ===
    // --- WORD 0437 @ 010665 ---
// GENERATED/FROM-LST osaner.lst:930 N_GEN 0927 КОМАНДА 00 010 0150 G10665 СЧ
// Е11
// GENERATED/FROM-LST osaner.lst:931 N_GEN 0928 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015067104623
    emit_word(W_0437, f);
    // === SECTION: G10666 ===
    // --- WORD 0438 @ 010666 ---
// GENERATED/FROM-LST osaner.lst:932 N_GEN 0929 КОМАНДА 00 010 0000  G10666 СЧ
// GENERATED/FROM-LST osaner.lst:933 N_GEN 0930 КОМАНДА 03 000 3077 ЗП
// ’3077’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000014003077
    emit_word(W_0438, f);
    // --- WORD 0439 @ 010667 ---
// GENERATED/FROM-LST osaner.lst:934 N_GEN 0931 КОМАНДА 12 24 01762 УИА
// ’1762’(М12)
// GENERATED/FROM-LST osaner.lst:935 N_GEN 0932 КОМАНДА 03 010 3262 СЧ
// ’3262’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240176214103262
    emit_word(W_0439, f);
    // --- WORD 0440 @ 010670 ---
// GENERATED/FROM-LST osaner.lst:936 N_GEN 0933 КОМАНДА 02 26 00362 10362 ПО
// G10362
// GENERATED/FROM-LST osaner.lst:937 N_GEN 0934 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1260036200230000
    emit_word(W_0440, f);
    // --- WORD 0441 @ 010671 ---
// GENERATED/FROM-LST osaner.lst:938 N_GEN 0935 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST osaner.lst:939 N_GEN 0936 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001600360026
    emit_word(W_0441, f);
    // --- WORD 0442 @ 010672 ---
// GENERATED/FROM-LST osaner.lst:940 N_GEN 0937 КОМАНДА 00 015 0112  ИЛИ   Е41
// GENERATED/FROM-LST osaner.lst:941 N_GEN 0938 КОМАНДА 00 015 0156  ИЛИ   Е5
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015011200150156
    emit_word(W_0442, f);
    // --- WORD 0443 @ 010673 ---
// GENERATED/FROM-LST osaner.lst:942 N_GEN 0939 КОМАНДА 02 000 0726 10726 ЗП
// D10726
// GENERATED/FROM-LST osaner.lst:943 N_GEN 0940 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000072602402003
    emit_word(W_0443, f);
    // --- WORD 0444 @ 010674 ---
// GENERATED/FROM-LST osaner.lst:944 N_GEN 0941 КОМАНДА 16 010 0102 СЧ
// Е48-1(М16)
// GENERATED/FROM-LST osaner.lst:945 N_GEN 0942 КОМАНДА 03 012 3262 НТЖ
// ’3262’(М3)
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010010214123262
    emit_word(W_0444, f);
    // --- WORD 0445 @ 010675 ---
// GENERATED/FROM-LST osaner.lst:946 N_GEN 0943 КОМАНДА 03 000 3262 ЗП
// ’3262’(М3)
// GENERATED/FROM-LST osaner.lst:947 N_GEN 0944 КОМАНДА 16 23 0000 МОД НЗАД(М16)
// GENERATED/N2 R: +ДИСП70/НЗАД=002222 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400326272302222
    emit_word(W_0445, f);
    // --- WORD 0446 @ 010676 ---
// GENERATED/FROM-LST osaner.lst:948 N_GEN 0945 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST osaner.lst:949 N_GEN 0946 КОМАНДА 02 000 0727 10727 ЗП
// D10727
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000010000727
    emit_word(W_0446, f);
    // --- WORD 0447 @ 010677 ---
// GENERATED/FROM-LST osaner.lst:950 N_GEN 0947 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osaner.lst:951 N_GEN 0948 КОМАНДА 00 010 0000 СЧ Е48П43
// GENERATED/N2 R: +ДИСП70/Е48П43=000521 +extra 00000
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000300100521
    emit_word(W_0447, f);
    // --- WORD 0448 @ 010700 ---
// GENERATED/FROM-LST osaner.lst:952 N_GEN 0949 КОМАНДА 02 30 00071 10071 ПБ
// G10071
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1300007102200000
    emit_word(W_0448, f);
    // === SECTION: D10701 ===
    // --- WORD 0449 @ 010701 ---
// GENERATED/FROM-LST osaner.lst:954 N_GEN 0950 КОМАНДА 3600000000 000000 D10701
// КОНД В’3600000000000000’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3600000000000000
    emit_word(W_0449, f);
    // === SECTION: D10702 ===
    // --- WORD 0450 @ 010702 ---
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0450, f);
    // === SECTION: D10703 ===
    // --- WORD 0451 @ 010703 ---
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0451, f);
    // === SECTION: D10704 ===
    // --- WORD 0452 @ 010704 ---
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0452, f);
    // === SECTION: D10705 ===
    // --- WORD 0453 @ 010705 ---
// GENERATED/FROM-LST osaner.lst:958 N_GEN 0954 КОМАНДА 0022645213 420417 D10705
// КОНД П’1НКОБ ’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0022645213420417
    emit_word(W_0453, f);
    // === SECTION: D10706 ===
    // --- WORD 0454 @ 010706 ---
// GENERATED/FROM-LST osaner.lst:959 N_GEN 0955 КОМАНДА 1002040000 000000 D10706
// КОНД П’АБ0000’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002040000000000
    emit_word(W_0454, f);
    // === SECTION: D10707 ===
    // --- WORD 0455 @ 010707 ---
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0455, f);
    // --- WORD 0456 @ 010710 ---
// GENERATED/FROM-LST osaner.lst:961 N_GEN 0957 КОМАНДА 0362005613 620406 КОНД
// П’ АОПБ6’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362005613620406
    emit_word(W_0456, f);
    // === SECTION: D10711 ===
    // --- WORD 0457 @ 010711 ---
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0457, f);
    // --- WORD 0458 @ 010712 ---
// GENERATED/FROM-LST osaner.lst:963 N_GEN 0959 КОМАНДА 0420741703 607417 КОНД
// П’↑ ’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0420741703607417
    emit_word(W_0458, f);
    // === SECTION: D10713 ===
    // --- WORD 0459 @ 010713 ---
// GENERATED/FROM-LST osaner.lst:964 N_GEN 0960 КОМАНДА 1002040000 000000 D10713
// КОНД П’АБ0000’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002040000000000
    emit_word(W_0459, f);
    // --- WORD 0460 @ 010714 ---
// GENERATED/FROM-LST osaner.lst:965 N_GEN 0961 КОМАНДА 0022645213 420417 КОНД
// П’1НКОБ ’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0022645213420417
    emit_word(W_0460, f);
    // --- WORD 0461 @ 010715 ---
// GENERATED/FROM-LST osaner.lst:966 N_GEN 0962 КОМАНДА 0022206010 227041 КОНД
// П’1ДРБОБ’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0022206010227041
    emit_word(W_0461, f);
    // --- WORD 0462 @ 010716 ---
// GENERATED/FROM-LST osaner.lst:967 N_GEN 0963 КОМАНДА 0360740000 000000 КОНД
// П’ 0000’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360740000000000
    emit_word(W_0462, f);
    // --- WORD 0463 @ 010717 ---
// GENERATED/FROM-LST osaner.lst:968 N_GEN 0964 КОМАНДА 0362340000 000000 КОНД
// П’ З0000’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362340000000000
    emit_word(W_0463, f);
    // --- WORD 0464 @ 010720 ---
// GENERATED/FROM-LST osaner.lst:969 N_GEN 0965 КОМАНДА 0000001703 607417 КОНД
// П’00 ’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001703607417
    emit_word(W_0464, f);
    // --- WORD 0465 @ 010721 ---
// GENERATED/FROM-LST osaner.lst:970 N_GEN 0966 КОМАНДА 0000000000 007417 КОНД
// П’0000 ’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000007417
    emit_word(W_0465, f);
    // --- WORD 0466 @ 010722 ---
// GENERATED/FROM-LST osaner.lst:971 N_GEN 0967 КОМАНДА 0362645712 400000 КОНД
// П’ НПК00’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362645712400000
    emit_word(W_0466, f);
    // === SECTION: D10723 ===
    // --- WORD 0467 @ 010723 ---
// GENERATED/FROM-LST osaner.lst:972 N_GEN 0968 КОМАНДА 0000000000 023400 D10723
// КОНД П’0000З0’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000023400
    emit_word(W_0467, f);
    // --- WORD 0468 @ 010724 ---
// GENERATED/FROM-LST osaner.lst:973 N_GEN 0969 КОМАНДА 0000000000 033400 КОНД
// П’0000Ч0’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000033400
    emit_word(W_0468, f);
    // --- WORD 0469 @ 010725 ---
// GENERATED/FROM-LST osaner.lst:974 N_GEN 0970 КОМАНДА 0000000701 603407 КОНД
// П’007777’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000701603407
    emit_word(W_0469, f);
    // === SECTION: D10726 ===
    // --- WORD 0470 @ 010726 ---
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0470, f);
    // === SECTION: D10727 ===
    // --- WORD 0471 @ 010727 ---
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0471, f);
    // --- WORD 0472 @ 010730 ---
// GENERATED/FROM-LST osaner.lst:977 N_GEN 0973 КОМАНДА 7777777774 007777 КОНД
// В’7777777774007777’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777774007777
    emit_word(W_0472, f);
    // === SECTION: D10731 ===
    // --- WORD 0473 @ 010731 ---
// GENERATED/FROM-LST osaner.lst:978 N_GEN 0974 КОМАНДА 0000000074 000000 D10731
// КОНД В’0000000074000000’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000074000000
    emit_word(W_0473, f);
    // === SECTION: D10732 ===
    // --- WORD 0474 @ 010732 ---
// GENERATED/FROM-LST osaner.lst:979 N_GEN 0975 КОМАНДА 7700000000 000020 D10732
// КОНД В’7700000000000020’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7700000000000020
    emit_word(W_0474, f);
    // === SECTION: D10733 ===
    // --- WORD 0475 @ 010733 ---
// GENERATED/FROM-LST osaner.lst:980 N_GEN 0976 КОМАНДА 7777777774 000777 D10733
// КОНД В’7777777774000777’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777774000777
    emit_word(W_0475, f);
    // === SECTION: D10734 ===
    // --- WORD 0476 @ 010734 ---
// GENERATED/FROM-LST osaner.lst:981 N_GEN 0977 КОМАНДА 0000000101 600000 D10734
// КОНД П’001700’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000101600000
    emit_word(W_0476, f);
    // === SECTION: D10735 ===
    // --- WORD 0477 @ 010735 ---
// GENERATED/FROM-LST osaner.lst:982 N_GEN 0978 КОМАНДА 0160340701 603407 D10735
// КОНД П’777777’
// GENERATED/FROM-LST: no osaner.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0160340701603407
    emit_word(W_0477, f);
    fclose(f);
    return 0;
}
