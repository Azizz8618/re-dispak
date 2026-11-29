// serp3_readable.c - editable C source for СЕРП3 (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/serp3.lst
// SHA256 LST : b292fcae3632fad7488420fdcc629e0c801170cc0f5e772323f59d121052945d
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/serp3.be
// SHA256 BE  : 4a3890847c4aa8781c41622ce2f8d6379a97194610906c3a8aea44e9fd71c0fa
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/serp3.be.tab
// SHA256 TAB : c597573fea26e31b8779739c3d40a40bf7a02e5ddbd32428b401becdafc46b1c
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/serp3.from_nano.bin
// SHA256 REF : 2fab5d3bb3aef6d99751ca4e4d13d186ae2f3b6e8dc8084020ca291008863fe5
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/serp3.etalon.bin
// SHA256 ETALON:
// 2fab5d3bb3aef6d99751ca4e4d13d186ae2f3b6e8dc8084020ca291008863fe5
// ЗОНА зонгп 430735 (0735, cache G0735-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: GENERATED/FROM-LST only;
// serp3.be has no real author comments.
// ДЛИНА ПРОГ=01776 (1022 words, 6132 bytes), base 006000(8), src 'serp3'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: serp3.lst / serp3.be; owner/address from serp3.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/serp-port/serp3.readable.c.bin";
static const char *SYM_E15P11 = "Е15П11"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_E7P1 = "Е7П1"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_CHPAR = "ЧПАР"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_E6P1 = "Е6П1"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_E15P1 = "Е15П1"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_E48P33 = "Е48П33"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_E4P1 = "Е4П1"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_V7 = "В7"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_E48 = "Е48"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_E47 = "Е47"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_E46 = "Е46"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_E40 = "Е40"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_E11 = "Е11"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_E8 = "Е8"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_E6 = "Е6"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_E1 = "Е1"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_V3 = "В3"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_V30 = "В30"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_V140 = "В140"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_V13 = "В13"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_V12 = "В12"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_V10 = "В10"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_V60 = "В60"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_E5P1 = "Е5П1"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_V172 = "В172"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_P2P10 = "П2П10"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_P2P40 = "П2П40"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_P1P30 = "П1П30"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_P4P20 = "П4П20"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_P47 = "П47"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_P6P = "П6П"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_M40ETKH = "М40ЕТХ"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_M24ETKH = "М24ЕТХ"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_ETKH = "ЕТХ"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_BT = "БТ"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_TCHK = "ТЧК"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_P5P10 = "П5П10"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_NACH1 = "НАЧ1"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_NACH2 = "НАЧ2"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_TVEROS = "ТВЕРОС"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_PARPLA = "ПАРПЛА"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_PARVYV = "ПАРВЫВ"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_PARVKP = "ПАРВКП"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_PARQ = "ПАРQ"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_PRIEM = "ПРИЕМ"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_SCHIT = "СЧИТ"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_PROGON = "ПРОГОН"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_PROGPB = "ПРОГПБ"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_VVCHIS = "ВВЧИС"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_OSHIBKA = "ОШИБКА"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_VYDSHA = "ВЫДША"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_VYDSHAG = "ВЫДШАГ"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_ZAPPAR = "ЗАППАР"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_DEKOD = "ДЕКОД"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_ZAKHVAT = "ЗАХВАТ"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_DAYZP = "ДАЙЗП"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_SHPRIO = "ШПРИО"; // owner РОБОТ; serp3.be ВНЕШ
static const char *SYM_SHOCH = "ШОЧ"; // owner РОБОТ; serp3.be ВНЕШ
static const char *SYM_ZAPSLO = "ЗАПСЛО"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_ZAPSIM = "ЗАПСИМ"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_MPZ = "МПЗ"; // owner ДИСП70; serp3.be ВНЕШ
static const char *SYM_TDLFOR = "ТДЛФОР"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_TZAP = "ТЗАП"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_TEST1 = "ТЕСТЬ1"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_TIMYA = "ТИМЯ"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_PRIGL = "ПРИГЛ"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_TVYD = "ТВЫД"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_TRAB = "ТРАБ"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_RAYA = "РАЯ"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_RAYA1 = "РАЯ1"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_RAYA2 = "РАЯ2"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_RAYA3 = "РАЯ3"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_RAYA11 = "РАЯ11"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_RAYA13 = "РАЯ13"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_RAYA21 = "РАЯ21"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_RAYA22 = "РАЯ22"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_RAYA31 = "РАЯ31"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_RAYA33 = "РАЯ33"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_SIMVOL = "СИМВОЛ"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_CHISLO = "ЧИСЛО"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_MD2053 = "МД2053"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_VREOPE = "ВРЕОПЕ"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_YACH100 = "ЯЧ100"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_ADRTEK = "АДРТЕК"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_BFVV = "БФВВ"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_MPRZ = "МПРЗ"; // owner КИТ; serp3.be ВНЕШ
static const char *SYM_BUFARKH = "БУФАРХ"; // owner СЕРП; serp3.be ВНЕШ
static const char *SYM_LPROZ = "ЛПРОЗ"; // owner СЕРП; serp3.be ВНЕШ
static const char *TEXT_00 = "8 ⏨ _ _ _ _";
// N_GEN 0035 serp3.lst:24 OBJECT 0201000000000000 [PROVED]
static const char *TEXT_01 = "П Р И З Н А";
// N_GEN 0037 serp3.lst:26 OBJECT 1363005011626440 [PROVED]
static const char *TEXT_02 = "_ _ _ _ _ I";
// N_GEN 0039 serp3.lst:28 OBJECT 0000000000000102 [PROVED]
static const char *TEXT_03 = "‘^ 1 * \"^ 2^ ,^";
// N_GEN 0042 serp3.lst:31 OBJECT 4640043167101215 [TESTED]
static const char *TEXT_04 = "4 0^ Ш Э^ 2^ F^";
// N_GEN 0044 serp3.lst:33 OBJECT 0110007057101300 [TESTED]
static const char *TEXT_05 = "9 _ _ 3 .^ А";
// N_GEN 0046 serp3.lst:36 OBJECT 0220000000707040 [PROVED]
static const char *TEXT_06 = "_ 0^ _ 4 _ ,";
// N_GEN 0047 serp3.lst:37 OBJECT 0010000001000015 [TESTED]
static const char *TEXT_07 = "_ 7^ 2^ 4 3 _";
// N_GEN 0049 serp3.lst:39 OBJECT 0010360201001400 [TESTED]
static const char *TEXT_08 = "_ А^ ; - / А";
// N_GEN 0059 serp3.lst:49 OBJECT 0012002602606040 [TESTED]
static const char *TEXT_09 = "9 _ _ Э^ /^ %^";
// N_GEN 0063 serp3.lst:54 OBJECT 0220000057106326 [PROVED]
static const char *TEXT_10 = "_ 0^ > 4 _ ,";
// N_GEN 0074 serp3.lst:67 OBJECT 0010003601000015 [TESTED]
static const char *TEXT_11 = "4 _ ( 9 _ _";
// N_GEN 0078 serp3.lst:71 OBJECT 0100002202200000 [TESTED]
static const char *TEXT_12 = "4 3^ _ _ З^ 5^";
// N_GEN 0079 serp3.lst:73 OBJECT 0110140000123605 [TESTED]
static const char *TEXT_13 = "_ ⏨^ [ - / W";
// N_GEN 0081 serp3.lst:75 OBJECT 0011002702606113 [TESTED]
static const char *TEXT_14 = "4 3^ _ _ О^ Е";
// N_GEN 0083 serp3.lst:77 OBJECT 0110140000127045 [TESTED]
static const char *TEXT_15 = "_ ⏨^ [ - / Ф";
// N_GEN 0085 serp3.lst:81 OBJECT 0011002702606064 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: serp3.lst КОМАНДА/N ГЕН; serp3.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1022 // ДЛИНА ПРОГ=01776
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000005_E15P11 = 5;
// 0000005(8) Е15П11 owner СЕРП; serp3.be ВНЕШ
static const int A_000007_E7P1 = 7; // 0000007(8) Е7П1 owner СЕРП; serp3.be ВНЕШ
static const int A_000011_CHPAR = 9;
// 0000011(8) ЧПАР owner СЕРП; serp3.be ВНЕШ
static const int A_000021_E6P1 = 17;
// 0000021(8) Е6П1 owner СЕРП; serp3.be ВНЕШ
static const int A_000024_E15P1 = 20;
// 0000024(8) Е15П1 owner СЕРП; serp3.be ВНЕШ
static const int A_000026_E16P1 = 22;
// 0000026(8) Е16П1 owner СЕРП; serp3.be ВНЕШ
static const int A_000027_E48P25 = 23;
// 0000027(8) Е48П25 owner СЕРП; serp3.be ВНЕШ
static const int A_000030_E48P33 = 24;
// 0000030(8) Е48П33 owner СЕРП; serp3.be ВНЕШ
static const int A_000031_E24P1 = 25;
// 0000031(8) Е24П1 owner СЕРП; serp3.be ВНЕШ
static const int A_000032_E4P1 = 26;
// 0000032(8) Е4П1 owner СЕРП; serp3.be ВНЕШ
static const int A_000033_V7 = 27; // 0000033(8) В7 owner СЕРП; serp3.be ВНЕШ
static const int A_000036_E48 = 30; // 0000036(8) Е48 owner СЕРП; serp3.be ВНЕШ
static const int A_000037_E47 = 31; // 0000037(8) Е47 owner СЕРП; serp3.be ВНЕШ
static const int A_000040_E46 = 32; // 0000040(8) Е46 owner СЕРП; serp3.be ВНЕШ
static const int A_000046_E40 = 38; // 0000046(8) Е40 owner СЕРП; serp3.be ВНЕШ
static const int A_000103_E11 = 67; // 0000103(8) Е11 owner СЕРП; serp3.be ВНЕШ
static const int A_000106_E8 = 70; // 0000106(8) Е8 owner СЕРП; serp3.be ВНЕШ
static const int A_000110_E6 = 72; // 0000110(8) Е6 owner СЕРП; serp3.be ВНЕШ
static const int A_000115_E1 = 77; // 0000115(8) Е1 owner СЕРП; serp3.be ВНЕШ
static const int A_000116_V3 = 78; // 0000116(8) В3 owner СЕРП; serp3.be ВНЕШ
static const int A_000120_V30 = 80; // 0000120(8) В30 owner СЕРП; serp3.be ВНЕШ
static const int A_000123_V140 = 83;
// 0000123(8) В140 owner СЕРП; serp3.be ВНЕШ
static const int A_000132_V13 = 90; // 0000132(8) В13 owner СЕРП; serp3.be ВНЕШ
static const int A_000133_V12 = 91; // 0000133(8) В12 owner СЕРП; serp3.be ВНЕШ
static const int A_000134_V10 = 92; // 0000134(8) В10 owner СЕРП; serp3.be ВНЕШ
static const int A_000140_V60 = 96; // 0000140(8) В60 owner СЕРП; serp3.be ВНЕШ
static const int A_000143_E5P1 = 99;
// 0000143(8) Е5П1 owner СЕРП; serp3.be ВНЕШ
static const int A_000144_V172 = 100;
// 0000144(8) В172 owner СЕРП; serp3.be ВНЕШ
static const int A_000145_VSEED = 101;
// 0000145(8) ВСЕЕД owner СЕРП; serp3.be ВНЕШ
static const int A_000147_P2P10 = 103;
// 0000147(8) П2П10 owner СЕРП; serp3.be ВНЕШ
static const int A_000150_P2P40 = 104;
// 0000150(8) П2П40 owner СЕРП; serp3.be ВНЕШ
static const int A_000151_P1P30 = 105;
// 0000151(8) П1П30 owner СЕРП; serp3.be ВНЕШ
static const int A_000152_P4P20 = 106;
// 0000152(8) П4П20 owner СЕРП; serp3.be ВНЕШ
static const int A_000156_P47 = 110; // 0000156(8) П47 owner СЕРП; serp3.be ВНЕШ
static const int A_000162_P6P = 114; // 0000162(8) П6П owner СЕРП; serp3.be ВНЕШ
static const int A_000164_M40ETKH = 116;
// 0000164(8) М40ЕТХ owner СЕРП; serp3.be ВНЕШ
static const int A_000166_M24ETKH = 118;
// 0000166(8) М24ЕТХ owner СЕРП; serp3.be ВНЕШ
static const int A_000171_ETKH = 121;
// 0000171(8) ЕТХ owner СЕРП; serp3.be ВНЕШ
static const int A_000201_BT = 129; // 0000201(8) БТ owner СЕРП; serp3.be ВНЕШ
static const int A_000203_TCHK = 131;
// 0000203(8) ТЧК owner СЕРП; serp3.be ВНЕШ
static const int A_000204_P5P10 = 132;
// 0000204(8) П5П10 owner СЕРП; serp3.be ВНЕШ
static const int A_000275_NACH1 = 189;
// 0000275(8) НАЧ1 owner СЕРП; serp3.be ВНЕШ
static const int A_000304_NACH2 = 196;
// 0000304(8) НАЧ2 owner СЕРП; serp3.be ВНЕШ
static const int A_000334_TVEROS = 220;
// 0000334(8) ТВЕРОС owner СЕРП; serp3.be ВНЕШ
static const int A_000426_PARPLA = 278;
// 0000426(8) ПАРПЛА owner СЕРП; serp3.be ВНЕШ
static const int A_000430_PARVYV = 280;
// 0000430(8) ПАРВЫВ owner СЕРП; serp3.be ВНЕШ
static const int A_000431_PARVKP = 281;
// 0000431(8) ПАРВКП owner СЕРП; serp3.be ВНЕШ
static const int A_000437_PARQ = 287;
// 0000437(8) ПАРQ owner СЕРП; serp3.be ВНЕШ
static const int A_000455_PRIEM = 301;
// 0000455(8) ПРИЕМ owner СЕРП; serp3.be ВНЕШ
static const int A_000625_SCHIT = 405;
// 0000625(8) СЧИТ owner СЕРП; serp3.be ВНЕШ
static const int A_000633_PROGON = 411;
// 0000633(8) ПРОГОН owner СЕРП; serp3.be ВНЕШ
static const int A_000644_PROGPB = 420;
// 0000644(8) ПРОГПБ owner СЕРП; serp3.be ВНЕШ
static const int A_000653_VVCHIS = 427;
// 0000653(8) ВВЧИС owner СЕРП; serp3.be ВНЕШ
static const int A_000705_OSHIBKA = 453;
// 0000705(8) ОШИБКА owner СЕРП; serp3.be ВНЕШ
static const int A_000712_VYDSHA = 458;
// 0000712(8) ВЫДША owner СЕРП; serp3.be ВНЕШ
static const int A_000713_VYDSHAG = 459;
// 0000713(8) ВЫДШАГ owner СЕРП; serp3.be ВНЕШ
static const int A_001171_ZAPPAR = 633;
// 0001171(8) ЗАППАР owner СЕРП; serp3.be ВНЕШ
static const int A_001215_DEKOD = 653;
// 0001215(8) ДЕКОД owner СЕРП; serp3.be ВНЕШ
static const int A_001300_ZAKHVAT = 704;
// 0001300(8) ЗАХВАТ owner СЕРП; serp3.be ВНЕШ
static const int A_001344_DAYZP = 740;
// 0001344(8) ДАЙЗП owner СЕРП; serp3.be ВНЕШ
static const int A_001606_SHPRIO = 902;
// 0001606(8) ШПРИО owner РОБОТ; serp3.be ВНЕШ
static const int A_001675_SHOCH = 957;
// 0001675(8) ШОЧ owner РОБОТ; serp3.be ВНЕШ
static const int A_001756_ZAPSLO = 1006;
// 0001756(8) ЗАПСЛО owner СЕРП; serp3.be ВНЕШ
static const int A_001775_ZAPSIM = 1021;
// 0001775(8) ЗАПСИМ owner СЕРП; serp3.be ВНЕШ
static const int A_002303_MPZ = 1219;
// 0002303(8) МПЗ owner ДИСП70; serp3.be ВНЕШ
static const int A_002450_TDLFOR = 1320;
// 0002450(8) ТДЛФОР owner СЕРП; serp3.be ВНЕШ
static const int A_002640_TZAP = 1440;
// 0002640(8) ТЗАП owner СЕРП; serp3.be ВНЕШ
static const int A_002641_TEST1 = 1441;
// 0002641(8) ТЕСТЬ1 owner СЕРП; serp3.be ВНЕШ
static const int A_003602_TIMYA = 1922;
// 0003602(8) ТИМЯ owner СЕРП; serp3.be ВНЕШ
static const int A_003603_PRIGL = 1923;
// 0003603(8) ПРИГЛ owner СЕРП; serp3.be ВНЕШ
static const int A_003604_TVYD = 1924;
// 0003604(8) ТВЫД owner СЕРП; serp3.be ВНЕШ
static const int A_003605_TRAB = 1925;
// 0003605(8) ТРАБ owner СЕРП; serp3.be ВНЕШ
static const int A_070012_RAYA = 28682;
// 0070012(8) РАЯ owner СЕРП; serp3.be ВНЕШ
static const int A_070013_RAYA1 = 28683;
// 0070013(8) РАЯ1 owner СЕРП; serp3.be ВНЕШ
static const int A_070014_RAYA2 = 28684;
// 0070014(8) РАЯ2 owner СЕРП; serp3.be ВНЕШ
static const int A_070015_RAYA3 = 28685;
// 0070015(8) РАЯ3 owner СЕРП; serp3.be ВНЕШ
static const int A_070017_RAYA11 = 28687;
// 0070017(8) РАЯ11 owner СЕРП; serp3.be ВНЕШ
static const int A_070021_RAYA13 = 28689;
// 0070021(8) РАЯ13 owner СЕРП; serp3.be ВНЕШ
static const int A_070022_RAYA21 = 28690;
// 0070022(8) РАЯ21 owner СЕРП; serp3.be ВНЕШ
static const int A_070023_RAYA22 = 28691;
// 0070023(8) РАЯ22 owner СЕРП; serp3.be ВНЕШ
static const int A_070025_RAYA31 = 28693;
// 0070025(8) РАЯ31 owner СЕРП; serp3.be ВНЕШ
static const int A_070027_RAYA33 = 28695;
// 0070027(8) РАЯ33 owner СЕРП; serp3.be ВНЕШ
static const int A_070033_GOD = 28699;
// 0070033(8) ГОД owner СЕРП; serp3.be ВНЕШ
static const int A_070034_SIMVOL = 28700;
// 0070034(8) СИМВОЛ owner СЕРП; serp3.be ВНЕШ
static const int A_070035_CHISLO = 28701;
// 0070035(8) ЧИСЛО owner СЕРП; serp3.be ВНЕШ
static const int A_070070_MD2053 = 28728;
// 0070070(8) МД2053 owner СЕРП; serp3.be ВНЕШ
static const int A_070110_VREOPE = 28744;
// 0070110(8) ВРЕОПЕ owner СЕРП; serp3.be ВНЕШ
static const int A_070144_YACH100 = 28772;
// 0070144(8) ЯЧ100 owner СЕРП; serp3.be ВНЕШ
static const int A_070146_ADRTEK = 28774;
// 0070146(8) АДРТЕК owner СЕРП; serp3.be ВНЕШ
static const int A_071400_BFVV = 29440;
// 0071400(8) БФВВ owner СЕРП; serp3.be ВНЕШ
static const int A_072331_MPRZ = 29913;
// 0072331(8) МПРЗ owner КИТ; serp3.be ВНЕШ
static const int A_074001_BUFARKH = 30721;
// 0074001(8) БУФАРХ owner СЕРП; serp3.be ВНЕШ
static const int A_076000_LPROZ = 31744;
// 0076000(8) ЛПРОЗ owner СЕРП; serp3.be ВНЕШ
static const long long W_0000 = 37594486210560;
// N_GEN 0030 serp3.lst:19 OBJECT 1043044577600000 [PROVED]
static const long long W_0001 = 583041995109;
// N_GEN 0031 serp3.lst:20 OBJECT 0010370000550545 [PROVED]
static const long long W_0002 = 69774344640;
// N_GEN 0032 serp3.lst:21 OBJECT 0001007670000700 [PROVED]
static const long long W_0003 = 51858224647951;
// N_GEN 0033 serp3.lst:22 OBJECT 1362505703607417 [PROVED]
static const long long W_0004 = 50758713020175;
// N_GEN 0034 serp3.lst:23 OBJECT 1342505703607417 [PROVED]
static const long long W_0005 = 8864812498944;
// N_GEN 0035 serp3.lst:24 OBJECT 0201000000000000 [PROVED]
static const long long W_0006 = 46326057087587;
// N_GEN 0036 serp3.lst:25 OBJECT 1242104013231143 [PROVED]
static const long long W_0007 = 51883878591776;
// N_GEN 0037 serp3.lst:26 OBJECT 1363005011626440 [PROVED]
static const long long W_0008 = 46351472656128;
// N_GEN 0038 serp3.lst:27 OBJECT 1242401303777400 [PROVED]
static const long long W_0009 = 66;
// N_GEN 0039 serp3.lst:28 OBJECT 0000000000000102 [PROVED]
static const long long W_0010 = 582032851577;
// N_GEN 0040 serp3.lst:29 OBJECT 0010360367101171 [TESTED] N2 L:
// +СЕРП/ПРИГЛ=003603 +extra 00000
static const long long W_0011 = 169329519526541;
// N_GEN 0042 serp3.lst:31 OBJECT 4640043167101215 [TESTED] N2 L:
// +СЕРП/ПАРВКП=000431 +extra 00000
static const long long W_0012 = 4948754203328;
// N_GEN 0044 serp3.lst:33 OBJECT 0110007057101300 [TESTED] N2 L:
// +СЕРП/МД2053=070070 +extra 00000
static const long long W_0013 = 9895604882976;
// N_GEN 0046 serp3.lst:36 OBJECT 0220000000707040 [PROVED]
static const long long W_0014 = 549756076045;
// N_GEN 0047 serp3.lst:37 OBJECT 0010000001000015 [TESTED] N2 R:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0015 = 582001885952;
// N_GEN 0049 serp3.lst:39 OBJECT 0010360201001400 [TESTED] N2 L:
// +СЕРП/ТИМЯ=003602 +extra 00000
static const long long W_0016 = 239696719151405;
// N_GEN 0051 serp3.lst:41 OBJECT 6640027563100455 [TESTED] N2 L:
// +СЕРП/НАЧ1=000275 +extra 00000
static const long long W_0017 = 549756076142;
// N_GEN 0053 serp3.lst:43 OBJECT 0010000001000156 [TESTED] N2 R:
// +СЕРП/АДРТЕК=070146 +literal 00010 +extra 00000
static const long long W_0018 = 4990735261814;
// N_GEN 0055 serp3.lst:45 OBJECT 0110477700120166 [TESTED] N2 R:
// +СЕРП/М24ЕТХ=000166 +extra 20000
static const long long W_0019 = 12146704681471;
// N_GEN 0057 serp3.lst:47 OBJECT 0260604001104777 [PROVED]
static const long long W_0020 = 687564590112;
// N_GEN 0059 serp3.lst:49 OBJECT 0012002602606040 [TESTED] N2 L:
// +СЕРП/Е16П1=000026 +extra 20000
static const long long W_0021 = 151749800916992;
// N_GEN 0061 serp3.lst:51 OBJECT 4240200076474000 [TESTED] N2 L:
// +СЕРП/ЗАПСИМ=001775 +literal 00003 +extra 00000
static const long long W_0022 = 9895617006806;
// N_GEN 0063 serp3.lst:54 OBJECT 0220000057106326 [PROVED]
static const long long W_0023 = 551735790079;
// N_GEN 0064 serp3.lst:55 OBJECT 0010016601004777 [TESTED] N2 L:
// +СЕРП/М24ЕТХ=000166 +extra 00000
static const long long W_0024 = 275394376994338;
// N_GEN 0066 serp3.lst:57 OBJECT 7647410000707042 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00077 +extra 00000
static const long long W_0025 = 134690074329088;
// N_GEN 0068 serp3.lst:59 OBJECT 3647777202200000 [PROVED]
static const long long W_0026 = 187466598907904;
// N_GEN 0069 serp3.lst:61 OBJECT 5247777002200000 [PROVED]
static const long long W_0027 = 180924623880192;
// N_GEN 0070 serp3.lst:63 OBJECT 5110631374000000 [PROVED]
static const long long W_0028 = 193016291626010;
// N_GEN 0072 serp3.lst:65 OBJECT 5370603337706032 [PROVED]
static const long long W_0029 = 550259392525;
// N_GEN 0074 serp3.lst:67 OBJECT 0010003601000015 [TESTED] N2 L:
// +СЕРП/Е48=000036 +extra 00000
static const long long W_0030 = 169848776826889;
// N_GEN 0076 serp3.lst:69 OBJECT 4647500000420011 [PROVED]
static const long long W_0031 = 4398349090816;
// N_GEN 0078 serp3.lst:71 OBJECT 0100002202200000 [TESTED] N2 L:
// +СЕРП/РАЯ21=070022 +extra 00000
static const long long W_0032 = 4960687269765;
// N_GEN 0079 serp3.lst:73 OBJECT 0110140000123605 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0033 = 618861890635;
// N_GEN 0081 serp3.lst:75 OBJECT 0011002702606113 [TESTED] N2 L:
// +СЕРП/Е48П25=000027 +extra 10000
static const long long W_0034 = 4960687271461;
// N_GEN 0083 serp3.lst:77 OBJECT 0110140000127045 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0035 = 618861890612;
// N_GEN 0085 serp3.lst:81 OBJECT 0011002702606064 [TESTED] N2 L:
// +СЕРП/Е48П25=000027 +extra 10000
static const long long W_0036 = 4960687271462;
// N_GEN 0087 serp3.lst:83 OBJECT 0110140000127046 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0037 = 618861890615;
// N_GEN 0089 serp3.lst:85 OBJECT 0011002702606067 [TESTED] N2 L:
// +СЕРП/Е48П25=000027 +extra 10000
static const long long W_0038 = 4960687489134;
// N_GEN 0091 serp3.lst:87 OBJECT 0110140001000156 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0039 = 4948020465694;
// N_GEN 0093 serp3.lst:89 OBJECT 0110001500110036 [TESTED] N2 L:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0040 = 12146901126220;
// N_GEN 0095 serp3.lst:91 OBJECT 0260605356406114 [PROVED]
static const long long W_0041 = 275418008125504;
// N_GEN 0097 serp3.lst:93 OBJECT 7647670042400100 [PROVED]
static const long long W_0042 = 13249270054912;
// N_GEN 0099 serp3.lst:95 OBJECT 0300632602200000 [PROVED]
static const long long W_0043 = 549756076053;
// N_GEN 0100 serp3.lst:97 OBJECT 0010000001000025 [TESTED] N2 R:
// +СЕРП/РАЯ31=070025 +extra 00000
static const long long W_0044 = 9895619104266;
// N_GEN 0102 serp3.lst:100 OBJECT 0220000067107012 [PROVED]
static const long long W_0045 = 9895617006633;
// N_GEN 0103 serp3.lst:102 OBJECT 0220000057106051 [PROVED]
static const long long W_0046 = 4948020465702;
// N_GEN 0104 serp3.lst:103 OBJECT 0110001500110046 [TESTED] N2 L:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0047 = 12146991304227;
// N_GEN 0106 serp3.lst:105 OBJECT 0260606106407043 [PROVED]
static const long long W_0048 = 204561978229194;
// N_GEN 0108 serp3.lst:107 OBJECT 5640611403000712 [TESTED] N2 R:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0049 = 160803759750590;
// N_GEN 0110 serp3.lst:109 OBJECT 4444001276476676 [PROVED]
static const long long W_0050 = 158879447121928;
// N_GEN 0112 serp3.lst:111 OBJECT 4410000100400010 [PROVED]
static const long long W_0051 = 204561978232018;
// N_GEN 0114 serp3.lst:113 OBJECT 5640611403006322 [PROVED]
static const long long W_0052 = 187432389213632;
// N_GEN 0116 serp3.lst:115 OBJECT 5247400076476700 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 -literal 00001 +extra 00000
static const long long W_0053 = 151733690567756;
// N_GEN 0118 serp3.lst:117 OBJECT 4240010056406114 [PROVED]
static const long long W_0054 = 13249202946048;
// N_GEN 0120 serp3.lst:119 OBJECT 0300632202200000 [PROVED]
static const long long W_0055 = 610523153152;
// N_GEN 0121 serp3.lst:121 OBJECT 0010704601001400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0056 = 239745339523373;
// N_GEN 0123 serp3.lst:123 OBJECT 6640601763100455 [TESTED] N2 R:
// +СЕРП/ПРИЕМ=000455 +extra 00000
static const long long W_0057 = 4948020465694;
// N_GEN 0125 serp3.lst:125 OBJECT 0110001500110036 [TESTED] N2 L:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0058 = 12697148359424;
// N_GEN 0127 serp3.lst:127 OBJECT 0270611101101400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0059 = 4399892037632;
// N_GEN 0129 serp3.lst:129 OBJECT 0100015600100000 [TESTED] N2 L:
// +СЕРП/АДРТЕК=070146 +literal 00010 +extra 00000
static const long long W_0060 = 4398413286922;
// N_GEN 0131 serp3.lst:131 OBJECT 0100002567107012 [TESTED] N2 L:
// +СЕРП/РАЯ31=070025 +extra 00000
static const long long W_0061 = 160803827515405;
// N_GEN 0133 serp3.lst:133 OBJECT 4444001701100015 [TESTED] N2 R:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0062 = 619113581641;
// N_GEN 0135 serp3.lst:135 OBJECT 0011004602706111 [TESTED] N2 L:
// +СЕРП/Е40=000046 +extra 10000
static const long long W_0063 = 158879447121930;
// N_GEN 0137 serp3.lst:137 OBJECT 4410000100400012 [PROVED]
static const long long W_0064 = 2199140990989;
// N_GEN 0139 serp3.lst:139 OBJECT 0040000701100015 [TESTED] N2 R:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0065 = 618811558980;
// N_GEN 0141 serp3.lst:141 OBJECT 0011002402606104 [TESTED] N2 L:
// +СЕРП/Е15П1=000024 +extra 10000
static const long long W_0066 = 2199167062026;
// N_GEN 0143 serp3.lst:143 OBJECT 0040001044450012 [PROVED]
static const long long W_0067 = 9895617006802;
// N_GEN 0145 serp3.lst:148 OBJECT 0220000057106322 [PROVED]
static const long long W_0068 = 125619350047958;
// N_GEN 0146 serp3.lst:149 OBJECT 3444001057106326 [PROVED]
static const long long W_0069 = 9895617004260;
// N_GEN 0148 serp3.lst:152 OBJECT 0220000057101344 [TESTED] N2 R:
// +СЕРП/ДАЙЗП=001344 +extra 00000
static const long long W_0070 = 9895604882977;
// N_GEN 0149 serp3.lst:154 OBJECT 0220000000707041 [PROVED]
static const long long W_0071 = 28611490483255;
// N_GEN 0150 serp3.lst:155 OBJECT 0640264156406067 [TESTED] N2 L:
// +СЕРП/ТЕСТЬ1=002641 +extra 00000
static const long long W_0072 = 13201824088064;
// N_GEN 0152 serp3.lst:157 OBJECT 0300071202200000 [TESTED] N2 L:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0073 = 28648031259703;
// N_GEN 0153 serp3.lst:159 OBJECT 0640704356406067 [PROVED]
static const long long W_0074 = 13201824088064;
// N_GEN 0155 serp3.lst:161 OBJECT 0300071202200000 [TESTED] N2 L:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0075 = 9895604882433;
// N_GEN 0156 serp3.lst:164 OBJECT 0220000000706001 [PROVED]
static const long long W_0076 = 610556707584;
// N_GEN 0157 serp3.lst:165 OBJECT 0010705001001400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0077 = 239745339523373;
// N_GEN 0159 serp3.lst:167 OBJECT 6640601763100455 [TESTED] N2 R:
// +СЕРП/ПРИЕМ=000455 +extra 00000
static const long long W_0078 = 4960687270915;
// N_GEN 0161 serp3.lst:169 OBJECT 0110140000126003 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0079 = 618861890698;
// N_GEN 0163 serp3.lst:171 OBJECT 0011002702606212 [TESTED] N2 L:
// +СЕРП/Е48П25=000027 +extra 10000
static const long long W_0080 = 4960687269280;
// N_GEN 0165 serp3.lst:173 OBJECT 0110140000122640 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0081 = 618861890713;
// N_GEN 0167 serp3.lst:175 OBJECT 0011002702606231 [TESTED] N2 L:
// +СЕРП/Е48П25=000027 +extra 10000
static const long long W_0082 = 4960687270916;
// N_GEN 0169 serp3.lst:177 OBJECT 0110140000126004 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0083 = 618861428746;
// N_GEN 0171 serp3.lst:179 OBJECT 0011002701000012 [TESTED] N2 L:
// +СЕРП/Е48П25=000027 +extra 10000
static const long long W_0084 = 12697363841429;
// N_GEN 0173 serp3.lst:181 OBJECT 0270612567100625 [TESTED] N2 R:
// +СЕРП/СЧИТ=000625 +extra 00000
static const long long W_0085 = 152282189300132;
// N_GEN 0175 serp3.lst:183 OBJECT 4247776563100644 [TESTED] N2 R:
// +СЕРП/ПРОГПБ=000644 +extra 00000
static const long long W_0086 = 9895617007146;
// N_GEN 0177 serp3.lst:186 OBJECT 0220000057107052 [PROVED]
static const long long W_0087 = 12147454771200;
// N_GEN 0178 serp3.lst:187 OBJECT 0260611456400000 [PROVED]
static const long long W_0088 = 222641455267809;
// N_GEN 0180 serp3.lst:189 OBJECT 6247670066477741 [PROVED]
static const long long W_0089 = 211655988650013;
// N_GEN 0182 serp3.lst:191 OBJECT 6010000001120035 [TESTED] N2 R:
// +СЕРП/ЧИСЛО=070035 +extra 20000
static const long long W_0090 = 12147807518720;
// N_GEN 0184 serp3.lst:193 OBJECT 0260614160100000 [PROVED]
static const long long W_0091 = 12697496095837;
// N_GEN 0186 serp3.lst:195 OBJECT 0270613557506135 [PROVED]
static const long long W_0092 = 213580318834688;
// N_GEN 0188 serp3.lst:197 OBJECT 6044001302200000 [PROVED]
static const long long W_0093 = 222651152829529;
// N_GEN 0189 serp3.lst:199 OBJECT 6250000267706131 [PROVED]
static const long long W_0094 = 209510117016872;
// N_GEN 0191 serp3.lst:201 OBJECT 5750614006402450 [TESTED] N2 R:
// +СЕРП/ТДЛФОР=002450 +extra 00000
static const long long W_0095 = 204561978229194;
// N_GEN 0193 serp3.lst:203 OBJECT 5640611403000712 [TESTED] N2 R:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0096 = 195988149567488;
// N_GEN 0195 serp3.lst:205 OBJECT 5444001402200000 [PROVED]
static const long long W_0097 = 4947982827529;
// N_GEN 0196 serp3.lst:207 OBJECT 0110001260440011 [TESTED] N2 L:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0098 = 12148415954973;
// N_GEN 0198 serp3.lst:211 OBJECT 0260620601100035 [TESTED] N2 R:
// +СЕРП/ЧИСЛО=070035 +extra 00000
static const long long W_0099 = 158329674989568;
// N_GEN 0200 serp3.lst:213 OBJECT 4400000002200000 [PROVED]
static const long long W_0100 = 610539930368;
// N_GEN 0201 serp3.lst:215 OBJECT 0010704701001400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0101 = 582018663169;
// N_GEN 0203 serp3.lst:217 OBJECT 0010360301001401 [TESTED] N2 L:
// +СЕРП/ПРИГЛ=003603 +extra 00000
static const long long W_0102 = 549756076042;
// N_GEN 0205 serp3.lst:219 OBJECT 0010000001000012 [TESTED] N2 R:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0103 = 239747285680429;
// N_GEN 0207 serp3.lst:221 OBJECT 6640620363100455 [TESTED] N2 R:
// +СЕРП/ПРИЕМ=000455 +extra 00000
static const long long W_0104 = 9895619101077;
// N_GEN 0209 serp3.lst:224 OBJECT 0220000067100625 [TESTED] N2 R:
// +СЕРП/СЧИТ=000625 +extra 00000
static const long long W_0105 = 551299600412;
// N_GEN 0210 serp3.lst:225 OBJECT 0010013401050034 [TESTED] N2 L:
// +СЕРП/В10=000134 +extra 00000
static const long long W_0106 = 12697601343516;
// N_GEN 0212 serp3.lst:227 OBJECT 0270614401100034 [TESTED] N2 R:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0107 = 688739028078;
// N_GEN 0214 serp3.lst:229 OBJECT 0012013402706156 [TESTED] N2 L:
// +СЕРП/В10=000134 +extra 20000
static const long long W_0108 = 550209060892;
// N_GEN 0216 serp3.lst:231 OBJECT 0010003301000034 [TESTED] N2 L:
// +СЕРП/В7=000033 +extra 00000
static const long long W_0109 = 551047921674;
// N_GEN 0218 serp3.lst:233 OBJECT 0010011501000012 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 00000
static const long long W_0110 = 4948272209975;
// N_GEN 0220 serp3.lst:235 OBJECT 0110003400360067 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0111 = 944977006602;
// N_GEN 0222 serp3.lst:237 OBJECT 0015600501150012 [TESTED] N2 R:
// +СЕРП/РАЯ=070012 +extra 50000
static const long long W_0112 = 158329691766784;
// N_GEN 0224 serp3.lst:239 OBJECT 4400000102200000 [PROVED]
static const long long W_0113 = 601396347648;
// N_GEN 0225 serp3.lst:241 OBJECT 0010600601001400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0114 = 582018663169;
// N_GEN 0227 serp3.lst:243 OBJECT 0010360301001401 [TESTED] N2 L:
// +СЕРП/ПРИГЛ=003603 +extra 00000
static const long long W_0115 = 239747302457645;
// N_GEN 0229 serp3.lst:245 OBJECT 6640620463100455 [TESTED] N2 R:
// +СЕРП/ПРИЕМ=000455 +extra 00000
static const long long W_0116 = 257285751079323;
// N_GEN 0231 serp3.lst:247 OBJECT 7240000163100633 [TESTED] N2 R:
// +СЕРП/ПРОГОН=000633 +extra 00000
static const long long W_0117 = 12148395508139;
// N_GEN 0233 serp3.lst:249 OBJECT 0260620463100653 [TESTED] N2 R:
// +СЕРП/ВВЧИС=000653 +extra 00000
static const long long W_0118 = 618593034269;
// N_GEN 0235 serp3.lst:251 OBJECT 0011000701120035 [TESTED] N2 L:
// +СЕРП/Е7П1=000007 +extra 10000
static const long long W_0119 = 12697819447325;
// N_GEN 0237 serp3.lst:253 OBJECT 0270616101100035 [TESTED] N2 R:
// +СЕРП/ЧИСЛО=070035 +extra 00000
static const long long W_0120 = 894645084237;
// N_GEN 0239 serp3.lst:255 OBJECT 0015011500120115 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 50000
static const long long W_0121 = 159223053811713;
// N_GEN 0241 serp3.lst:257 OBJECT 4415000144000001 [PROVED]
static const long long W_0122 = 601413124864;
// N_GEN 0243 serp3.lst:259 OBJECT 0010600701001400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0123 = 601429902081;
// N_GEN 0245 serp3.lst:261 OBJECT 0010601001001401 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
static const long long W_0124 = 239747319234861;
// N_GEN 0247 serp3.lst:263 OBJECT 6640620563100455 [TESTED] N2 R:
// +СЕРП/ПРИЕМ=000455 +extra 00000
static const long long W_0125 = 9895619101077;
// N_GEN 0249 serp3.lst:266 OBJECT 0220000067100625 [TESTED] N2 R:
// +СЕРП/СЧИТ=000625 +extra 00000
static const long long W_0126 = 618928578588;
// N_GEN 0250 serp3.lst:267 OBJECT 0011003301120034 [TESTED] N2 L:
// +СЕРП/В7=000033 +extra 10000
static const long long W_0127 = 12697970442268;
// N_GEN 0252 serp3.lst:269 OBJECT 0270617201100034 [TESTED] N2 R:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0128 = 2062466207745;
// N_GEN 0254 serp3.lst:271 OBJECT 0036006444150001 [PROVED]
static const long long W_0129 = 158329703369804;
// N_GEN 0256 serp3.lst:273 OBJECT 4400000156406114 [PROVED]
static const long long W_0130 = 13246954799104;
// N_GEN 0258 serp3.lst:277 OBJECT 0300611402200000 [PROVED]
static const long long W_0131 = 550880676975;
// N_GEN 0259 serp3.lst:279 OBJECT 0010010303006157 [TESTED] N2 L:
// +СЕРП/Е11=000103 +extra 00000
static const long long W_0132 = 551098780793;
// N_GEN 0261 serp3.lst:281 OBJECT 0010012003006171 [TESTED] N2 L:
// +СЕРП/В30=000120 +extra 00000
static const long long W_0133 = 551048449152;
// N_GEN 0263 serp3.lst:283 OBJECT 0010011503006200 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 00000
static const long long W_0134 = 158879430937676;
// N_GEN 0265 serp3.lst:285 OBJECT 4410000002606114 [PROVED]
static const long long W_0135 = 549765251072;
// N_GEN 0267 serp3.lst:287 OBJECT 0010000044000000 [PROVED]
static const long long W_0136 = 158329692882337;
// N_GEN 0269 serp3.lst:289 OBJECT 4400000106402641 [TESTED] N2 R:
// +СЕРП/ТЕСТЬ1=002641 +extra 00000
static const long long W_0137 = 204561978229194;
// N_GEN 0271 serp3.lst:291 OBJECT 5640611403000712 [TESTED] N2 R:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0138 = 169864888745953;
// N_GEN 0273 serp3.lst:293 OBJECT 4647670026477741 [PROVED]
static const long long W_0139 = 158879430937751;
// N_GEN 0275 serp3.lst:295 OBJECT 4410000002606227 [PROVED]
static const long long W_0140 = 1170143970048;
// N_GEN 0277 serp3.lst:297 OBJECT 0021016201001400 [TESTED] N2 L:
// +СЕРП/П6П=000162 +extra 10000
static const long long W_0141 = 158879430336552;
// N_GEN 0279 serp3.lst:299 OBJECT 4410000000360050 [PROVED]
static const long long W_0142 = 1170143970049;
// N_GEN 0281 serp3.lst:301 OBJECT 0021016201001401 [TESTED] N2 L:
// +СЕРП/П6П=000162 +extra 10000
static const long long W_0143 = 158879447113756;
// N_GEN 0283 serp3.lst:303 OBJECT 4410000100360034 [PROVED]
static const long long W_0144 = 1170076651624;
// N_GEN 0285 serp3.lst:305 OBJECT 0021015600150150 [TESTED] N2 L:
// +СЕРП/П47=000156 +extra 10000
static const long long W_0145 = 4410974437377;
// N_GEN 0287 serp3.lst:307 OBJECT 0100140244100001 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00002 +extra 00000
static const long long W_0146 = 2062859407387;
// N_GEN 0289 serp3.lst:309 OBJECT 0036011400110033 [TESTED] N2 R:
// +СЕРП/В7=000033 +extra 10000
static const long long W_0147 = 895568052995;
// N_GEN 0291 serp3.lst:311 OBJECT 0015020401001403 [TESTED] N2 L:
// +СЕРП/П5П10=000204 +extra 50000
static const long long W_0148 = 551702233860;
// N_GEN 0293 serp3.lst:313 OBJECT 0010016401001404 [TESTED] N2 L:
// +СЕРП/М40ЕТХ=000164 +extra 00000
static const long long W_0149 = 29081236802636;
// N_GEN 0295 serp3.lst:315 OBJECT 0647140062406114 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0150 = 9895617003979;
// N_GEN 0297 serp3.lst:318 OBJECT 0220000057100713 [TESTED] N2 R:
// +СЕРП/ВЫДШАГ=000713 +extra 00000
static const long long W_0151 = 169874586307723;
// N_GEN 0298 serp3.lst:319 OBJECT 4650000227706213 [PROVED]
static const long long W_0152 = 13246954799104;
// N_GEN 0300 serp3.lst:321 OBJECT 0300611402200000 [PROVED]
static const long long W_0153 = 582001885952;
// N_GEN 0301 serp3.lst:323 OBJECT 0010360201001400 [TESTED] N2 L:
// +СЕРП/ТИМЯ=003602 +extra 00000
static const long long W_0154 = 239746362933549;
// N_GEN 0303 serp3.lst:325 OBJECT 6640611463100455 [TESTED] N2 R:
// +СЕРП/ПРИЕМ=000455 +extra 00000
static const long long W_0155 = 4960687271461;
// N_GEN 0305 serp3.lst:327 OBJECT 0110140000127045 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0156 = 618861890777;
// N_GEN 0307 serp3.lst:329 OBJECT 0011002702606331 [TESTED] N2 L:
// +СЕРП/Е48П25=000027 +extra 10000
static const long long W_0157 = 4960687269765;
// N_GEN 0309 serp3.lst:331 OBJECT 0110140000123605 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0158 = 618861890780;
// N_GEN 0311 serp3.lst:333 OBJECT 0011002702606334 [TESTED] N2 L:
// +СЕРП/Е48П25=000027 +extra 10000
static const long long W_0159 = 4960687489134;
// N_GEN 0313 serp3.lst:335 OBJECT 0110140001000156 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0160 = 134681576734720;
// N_GEN 0315 serp3.lst:337 OBJECT 3647677742400000 [PROVED]
static const long long W_0161 = 187465676161024;
// N_GEN 0317 serp3.lst:341 OBJECT 5247770102200000 [PROVED]
static const long long W_0162 = 123695058881701;
// N_GEN 0318 serp3.lst:343 OBJECT 3410000002706245 [PROVED]
static const long long W_0163 = 135239922515969;
// N_GEN 0320 serp3.lst:345 OBJECT 3657777742500001 [PROVED]
static const long long W_0164 = 193018548781056;
// N_GEN 0322 serp3.lst:347 OBJECT 5370624202200000 [PROVED]
static const long long W_0165 = 2336596688919;
// N_GEN 0323 serp3.lst:349 OBJECT 0042001001000027 [TESTED] N2 R:
// +СЕРП/РАЯ33=070027 +extra 00000
static const long long W_0166 = 601446699031;
// N_GEN 0325 serp3.lst:351 OBJECT 0010601101050027 [TESTED] N2 R:
// +СЕРП/РАЯ33=070027 +extra 50000
static const long long W_0167 = 4457085829230;
// N_GEN 0327 serp3.lst:353 OBJECT 0100667701100156 [TESTED] N2 R:
// +СЕРП/АДРТЕК=070146 +literal 00010 +extra 00000
static const long long W_0168 = 4457069051917;
// N_GEN 0329 serp3.lst:355 OBJECT 0100667601100015 [TESTED] N2 R:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0169 = 618979364025;
// N_GEN 0331 serp3.lst:357 OBJECT 0011003602706271 [TESTED] N2 L:
// +СЕРП/Е48=000036 +extra 10000
static const long long W_0170 = 549756076053;
// N_GEN 0333 serp3.lst:359 OBJECT 0010000001000025 [TESTED] N2 R:
// +СЕРП/РАЯ31=070025 +extra 00000
static const long long W_0171 = 9895619104266;
// N_GEN 0335 serp3.lst:362 OBJECT 0220000067107012 [PROVED]
static const long long W_0172 = 4948020465702;
// N_GEN 0336 serp3.lst:363 OBJECT 0110001500110046 [TESTED] N2 L:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0173 = 12699036581889;
// N_GEN 0338 serp3.lst:365 OBJECT 0270627144100001 [PROVED]
static const long long W_0174 = 2199224868287;
// N_GEN 0340 serp3.lst:367 OBJECT 0040001401056677 [PROVED]
static const long long W_0175 = 12699111296447;
// N_GEN 0342 serp3.lst:369 OBJECT 0270627601106677 [PROVED]
static const long long W_0176 = 2199167057935;
// N_GEN 0344 serp3.lst:371 OBJECT 0040001044440017 [PROVED]
static const long long W_0177 = 187457047661778;
// N_GEN 0346 serp3.lst:373 OBJECT 5247667657106322 [PROVED]
static const long long W_0178 = 160803756068874;
// N_GEN 0348 serp3.lst:375 OBJECT 4444001260450012 [PROVED]
static const long long W_0179 = 4948020559880;
// N_GEN 0350 serp3.lst:377 OBJECT 0110001500400010 [TESTED] N2 L:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0180 = 9895617006802;
// N_GEN 0352 serp3.lst:380 OBJECT 0220000057106322 [PROVED]
static const long long W_0181 = 2336663821759;
// N_GEN 0353 serp3.lst:381 OBJECT 0042001401056677 [PROVED]
static const long long W_0182 = 2199169830102;
// N_GEN 0355 serp3.lst:383 OBJECT 0040001057106326 [PROVED]
static const long long W_0183 = 204564059522465;
// N_GEN 0357 serp3.lst:385 OBJECT 5640631006402641 [TESTED] N2 R:
// +СЕРП/ТЕСТЬ1=002641 +extra 00000
static const long long W_0184 = 13201824088064;
// N_GEN 0359 serp3.lst:387 OBJECT 0300071202200000 [TESTED] N2 L:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0185 = 4948104445967;
// N_GEN 0360 serp3.lst:389 OBJECT 0110002200400017 [TESTED] N2 L:
// +СЕРП/РАЯ21=070022 +extra 00000
static const long long W_0186 = 9895619103950;
// N_GEN 0362 serp3.lst:392 OBJECT 0220000067106316 [PROVED]
static const long long W_0187 = 5006841479176;
// N_GEN 0363 serp3.lst:393 OBJECT 0110667700400010 [PROVED]
static const long long W_0188 = 187457047497928;
// N_GEN 0365 serp3.lst:395 OBJECT 5247667656406310 [PROVED]
static const long long W_0189 = 13249202946048;
// N_GEN 0367 serp3.lst:397 OBJECT 0300632202200000 [PROVED]
static const long long W_0190 = 160803827515405;
// N_GEN 0368 serp3.lst:399 OBJECT 4444001701100015 [TESTED] N2 R:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0191 = 618811559107;
// N_GEN 0370 serp3.lst:401 OBJECT 0011002402606303 [TESTED] N2 L:
// +СЕРП/Е15П1=000024 +extra 10000
static const long long W_0192 = 2199166943233;
// N_GEN 0372 serp3.lst:403 OBJECT 0040001044100001 [PROVED]
static const long long W_0193 = 2199200616458;
// N_GEN 0374 serp3.lst:407 OBJECT 0040001244450012 [PROVED]
static const long long W_0194 = 9895617006802;
// N_GEN 0376 serp3.lst:410 OBJECT 0220000057106322 [PROVED]
static const long long W_0195 = 187457049758926;
// N_GEN 0377 serp3.lst:411 OBJECT 5247667667106316 [PROVED]
static const long long W_0196 = 204564058115519;
// N_GEN 0379 serp3.lst:413 OBJECT 5640631001106677 [PROVED]
static const long long W_0197 = 2199158262994;
// N_GEN 0381 serp3.lst:415 OBJECT 0040001003006322 [PROVED]
static const long long W_0198 = 204561979147560;
// N_GEN 0383 serp3.lst:417 OBJECT 5640611406402450 [TESTED] N2 R:
// +СЕРП/ТДЛФОР=002450 +extra 00000
static const long long W_0199 = 13201824088064;
// N_GEN 0385 serp3.lst:419 OBJECT 0300071202200000 [TESTED] N2 L:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0200 = 81416675721216;
// N_GEN 0386 serp3.lst:421 OBJECT 2240611402200000 [PROVED]
static const long long W_0201 = 9895617004260;
// N_GEN 0388 serp3.lst:425 OBJECT 0220000057101344 [TESTED] N2 R:
// +СЕРП/ДАЙЗП=001344 +extra 00000
static const long long W_0202 = 9895604882977;
// N_GEN 0389 serp3.lst:427 OBJECT 0220000000707041 [PROVED]
static const long long W_0203 = 28611490644426;
// N_GEN 0390 serp3.lst:428 OBJECT 0640264157100712 [TESTED] N2 L:
// +СЕРП/ТЕСТЬ1=002641 +extra 00000
static const long long W_0204 = 549756076045;
// N_GEN 0392 serp3.lst:430 OBJECT 0010000001000015 [TESTED] N2 R:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0205 = 83562884300800;
// N_GEN 0394 serp3.lst:432 OBJECT 2300000002200000 [PROVED]
static const long long W_0206 = 2336714129431;
// N_GEN 0395 serp3.lst:434 OBJECT 0042001701000027 [TESTED] N2 R:
// +СЕРП/РАЯ33=070027 +extra 00000
static const long long W_0207 = 549839982615;
// N_GEN 0397 serp3.lst:436 OBJECT 0010000501050027 [TESTED] N2 L:
// +СЕРП/Е15П11=000005 +extra 00000
static const long long W_0208 = 4800683674822;
// N_GEN 0399 serp3.lst:438 OBJECT 0105667702706306 [PROVED]
static const long long W_0209 = 241892558700544;
// N_GEN 0401 serp3.lst:440 OBJECT 6700000002200000 [PROVED]
static const long long W_0210 = 156735498878976;
// N_GEN 0402 serp3.lst:442 OBJECT 4350632357000000 [PROVED]
static const long long W_0211 = 176471631986688;
// N_GEN 0404 serp3.lst:444 OBJECT 5010000074000000 [PROVED]
static const long long W_0212 = 187466758422527;
// N_GEN 0406 serp3.lst:446 OBJECT 5250000142577777 [PROVED]
static const long long W_0213 = 13249202946048;
// N_GEN 0408 serp3.lst:448 OBJECT 0300632202200000 [PROVED]
static const long long W_0214 = 156735565987840;
// N_GEN 0409 serp3.lst:450 OBJECT 4350632757000000 [PROVED]
static const long long W_0215 = 549771542528;
// N_GEN 0411 serp3.lst:452 OBJECT 0010000074000000 [PROVED]
static const long long W_0216 = 152832100273366;
// N_GEN 0413 serp3.lst:454 OBJECT 4257777703006326 [PROVED]
static const long long W_0217 = 151733689548224;
// N_GEN 0415 serp3.lst:456 OBJECT 4240010052476700 [PROVED]
static const long long W_0218 = 275393315212489;
// N_GEN 0417 serp3.lst:458 OBJECT 7647400056406311 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 -literal 00001 +extra 00000
static const long long W_0219 = 81419091840210;
// N_GEN 0419 serp3.lst:460 OBJECT 2240633403006322 [PROVED]
static const long long W_0220 = 275340387716098;
// N_GEN 0421 serp3.lst:462 OBJECT 7646565600106002 [PROVED]
static const long long W_0221 = 9895604813932;
// N_GEN 0423 serp3.lst:465 OBJECT 0220000000500154 [PROVED]
static const long long W_0222 = 13246954799104;
// N_GEN 0424 serp3.lst:466 OBJECT 0300611402200000 [PROVED]
static const long long W_0223 = 582032851577;
// N_GEN 0425 serp3.lst:468 OBJECT 0010360367101171 [TESTED] N2 L:
// +СЕРП/ПРИГЛ=003603 +extra 00000
static const long long W_0224 = 169329469194893;
// N_GEN 0427 serp3.lst:472 OBJECT 4640042667101215 [TESTED] N2 L:
// +СЕРП/ПАРПЛА=000426 +extra 00000
static const long long W_0225 = 4948255346715;
// N_GEN 0429 serp3.lst:474 OBJECT 0110003300110033 [TESTED] N2 L:
// +СЕРП/ГОД=070033 +extra 00000
static const long long W_0226 = 60146352128;
// N_GEN 0431 serp3.lst:476 OBJECT 0000700100100000 [PROVED]
static const long long W_0227 = 4398264909880;
// N_GEN 0433 serp3.lst:478 OBJECT 0100001501100070 [TESTED] N2 L:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0228 = 9895617004224;
// N_GEN 0435 serp3.lst:481 OBJECT 0220000057101300 [TESTED] N2 R:
// +СЕРП/ЗАХВАТ=001300 +extra 00000
static const long long W_0229 = 9895604882976;
// N_GEN 0436 serp3.lst:483 OBJECT 0220000000707040 [PROVED]
static const long long W_0230 = 549755817472;
// N_GEN 0437 serp3.lst:484 OBJECT 0010000000007000 [PROVED]
static const long long W_0231 = 582001885952;
// N_GEN 0439 serp3.lst:486 OBJECT 0010360201001400 [TESTED] N2 L:
// +СЕРП/ТИМЯ=003602 +extra 00000
static const long long W_0232 = 239696719151405;
// N_GEN 0441 serp3.lst:488 OBJECT 6640027563100455 [TESTED] N2 L:
// +СЕРП/НАЧ1=000275 +extra 00000
static const long long W_0233 = 4990735261718;
// N_GEN 0443 serp3.lst:490 OBJECT 0110477700120026 [TESTED] N2 R:
// +СЕРП/Е16П1=000026 +extra 20000
static const long long W_0234 = 12150609055216;
// N_GEN 0445 serp3.lst:492 OBJECT 0260641057106760 [PROVED]
static const long long W_0235 = 4990735261814;
// N_GEN 0447 serp3.lst:494 OBJECT 0110477700120166 [TESTED] N2 R:
// +СЕРП/М24ЕТХ=000166 +extra 20000
static const long long W_0236 = 12700194863616;
// N_GEN 0449 serp3.lst:496 OBJECT 0270637646475000 [PROVED]
static const long long W_0237 = 160803827810304;
// N_GEN 0451 serp3.lst:498 OBJECT 4444001702200000 [PROVED]
static const long long W_0238 = 158879430937849;
// N_GEN 0452 serp3.lst:500 OBJECT 4410000002606371 [PROVED]
static const long long W_0239 = 2336613244933;
// N_GEN 0454 serp3.lst:502 OBJECT 0042001100120005 [TESTED] N2 R:
// +СЕРП/Е15П11=000005 +extra 20000
static const long long W_0240 = 12150354509825;
// N_GEN 0456 serp3.lst:504 OBJECT 0260637144100001 [PROVED]
static const long long W_0241 = 619012885748;
// N_GEN 0458 serp3.lst:506 OBJECT 0011004002606364 [TESTED] N2 L:
// +СЕРП/Е46=000040 +extra 10000
static const long long W_0242 = 168775061766144;
// N_GEN 0460 serp3.lst:508 OBJECT 4630000146500000 [PROVED]
static const long long W_0243 = 13249672708096;
// N_GEN 0462 serp3.lst:510 OBJECT 0300635602200000 [PROVED]
static const long long W_0244 = 158879447031909;
// N_GEN 0463 serp3.lst:512 OBJECT 4410000100120145 [TESTED] N2 R:
// +СЕРП/ВСЕЕД=000145 +extra 20000
static const long long W_0245 = 2199148724226;
// N_GEN 0465 serp3.lst:514 OBJECT 0040000736500002 [PROVED]
static const long long W_0246 = 158879445942272;
// N_GEN 0467 serp3.lst:516 OBJECT 4410000074000000 [PROVED]
static const long long W_0247 = 169874571627766;
// N_GEN 0469 serp3.lst:518 OBJECT 4650000137706366 [PROVED]
static const long long W_0248 = 13249672708096;
// N_GEN 0471 serp3.lst:520 OBJECT 0300635602200000 [PROVED]
static const long long W_0249 = 263882790805519;
// N_GEN 0472 serp3.lst:522 OBJECT 7400000000420017 [PROVED]
static const long long W_0250 = 687279377660;
// N_GEN 0474 serp3.lst:524 OBJECT 0012000502606374 [TESTED] N2 L:
// +СЕРП/Е15П11=000005 +extra 20000
static const long long W_0251 = 549756603641;
// N_GEN 0476 serp3.lst:526 OBJECT 0010000003006371 [PROVED]
static const long long W_0252 = 151733678012480;
// N_GEN 0478 serp3.lst:528 OBJECT 4240007776474100 [TESTED] N2 R:
// +СЕРП/БУФАРХ=074001 +literal 00077 +extra 00000
static const long long W_0253 = 13249957920768;
// N_GEN 0480 serp3.lst:530 OBJECT 0300637702200000 [PROVED]
static const long long W_0254 = 275393312064512;
// N_GEN 0481 serp3.lst:532 OBJECT 7647400042402000 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 -literal 00001 +extra 00000
static const long long W_0255 = 9895617007085;
// N_GEN 0483 serp3.lst:537 OBJECT 0220000057106755 [PROVED]
static const long long W_0256 = 550125177343;
// N_GEN 0484 serp3.lst:538 OBJECT 0010002601004777 [TESTED] N2 L:
// +СЕРП/Е16П1=000026 +extra 00000
static const long long W_0257 = 550259392525;
// N_GEN 0486 serp3.lst:540 OBJECT 0010003601000015 [TESTED] N2 L:
// +СЕРП/Е48=000036 +extra 00000
static const long long W_0258 = 169848776826889;
// N_GEN 0488 serp3.lst:542 OBJECT 4647500000420011 [PROVED]
static const long long W_0259 = 4398356529146;
// N_GEN 0490 serp3.lst:544 OBJECT 0100002236477772 [TESTED] N2 L:
// +СЕРП/РАЯ21=070022 +extra 00000
static const long long W_0260 = 275394377351168;
// N_GEN 0492 serp3.lst:546 OBJECT 7647410002200000 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00077 +extra 00000
static const long long W_0261 = 187399699824649;
// N_GEN 0493 serp3.lst:548 OBJECT 5247014442400011 [TESTED] N2 L:
// +СЕРП/ЯЧ100=070144 +extra 00000
static const long long W_0262 = 9895617006802;
// N_GEN 0495 serp3.lst:551 OBJECT 0220000057106322 [PROVED]
static const long long W_0263 = 140243651592192;
// N_GEN 0496 serp3.lst:552 OBJECT 3770640502200000 [PROVED]
static const long long W_0264 = 4960687271461;
// N_GEN 0497 serp3.lst:554 OBJECT 0110140000127045 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0265 = 618861890855;
// N_GEN 0499 serp3.lst:556 OBJECT 0011002702606447 [TESTED] N2 L:
// +СЕРП/Е48П25=000027 +extra 10000
static const long long W_0266 = 4960687269765;
// N_GEN 0501 serp3.lst:558 OBJECT 0110140000123605 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0267 = 618861890856;
// N_GEN 0503 serp3.lst:560 OBJECT 0011002702606450 [TESTED] N2 L:
// +СЕРП/Е48П25=000027 +extra 10000
static const long long W_0268 = 4960687271462;
// N_GEN 0505 serp3.lst:562 OBJECT 0110140000127046 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0269 = 618861890861;
// N_GEN 0507 serp3.lst:564 OBJECT 0011002702606455 [TESTED] N2 L:
// +СЕРП/Е48П25=000027 +extra 10000
static const long long W_0270 = 4960687489134;
// N_GEN 0509 serp3.lst:566 OBJECT 0110140001000156 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0271 = 4948020465694;
// N_GEN 0511 serp3.lst:568 OBJECT 0110001500110036 [TESTED] N2 L:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0272 = 12700553871437;
// N_GEN 0513 serp3.lst:570 OBJECT 0270642400100115 [TESTED] N2 R:
// +СЕРП/Е1=000115 +extra 00000
static const long long W_0273 = 4398413286922;
// N_GEN 0515 serp3.lst:572 OBJECT 0100002567107012 [TESTED] N2 L:
// +СЕРП/РАЯ31=070025 +extra 00000
static const long long W_0274 = 4948020465702;
// N_GEN 0517 serp3.lst:574 OBJECT 0110001500110046 [TESTED] N2 L:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0275 = 12150815391744;
// N_GEN 0519 serp3.lst:576 OBJECT 0260642502200000 [PROVED]
static const long long W_0276 = 28648031420874;
// N_GEN 0520 serp3.lst:578 OBJECT 0640704357100712 [TESTED] N2 R:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0277 = 609852064512;
// N_GEN 0522 serp3.lst:580 OBJECT 0010677601001400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0278 = 239749852594477;
// N_GEN 0524 serp3.lst:582 OBJECT 6640643463100455 [TESTED] N2 R:
// +СЕРП/ПРИЕМ=000455 +extra 00000
static const long long W_0279 = 257285751079323;
// N_GEN 0526 serp3.lst:584 OBJECT 7240000163100633 [TESTED] N2 R:
// +СЕРП/ПРОГОН=000633 +extra 00000
static const long long W_0280 = 12150039675307;
// N_GEN 0528 serp3.lst:586 OBJECT 0260634663100653 [TESTED] N2 R:
// +СЕРП/ВВЧИС=000653 +extra 00000
static const long long W_0281 = 12150814838811;
// N_GEN 0530 serp3.lst:588 OBJECT 0260642500110033 [TESTED] N2 R:
// +СЕРП/В7=000033 +extra 10000
static const long long W_0282 = 5085728574741;
// N_GEN 0532 serp3.lst:590 OBJECT 0112003502706425 [TESTED] N2 L:
// +СЕРП/ЧИСЛО=070035 +extra 20000
static const long long W_0283 = 4948288867841;
// N_GEN 0534 serp3.lst:592 OBJECT 0110003500007001 [TESTED] N2 L:
// +СЕРП/ЧИСЛО=070035 +extra 00000
static const long long W_0284 = 609886113230;
// N_GEN 0536 serp3.lst:594 OBJECT 0010700002706716 [PROVED]
static const long long W_0285 = 4948020465687;
// N_GEN 0538 serp3.lst:596 OBJECT 0110001500110027 [TESTED] N2 L:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0286 = 12151033200653;
// N_GEN 0540 serp3.lst:598 OBJECT 0260644201100015 [TESTED] N2 R:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0287 = 619113549122;
// N_GEN 0542 serp3.lst:602 OBJECT 0011004602606502 [TESTED] N2 L:
// +СЕРП/Е40=000046 +extra 10000
static const long long W_0288 = 9895617007088;
// N_GEN 0544 serp3.lst:605 OBJECT 0220000057106760 [PROVED]
static const long long W_0289 = 13251081994240;
// N_GEN 0545 serp3.lst:606 OBJECT 0300650202200000 [PROVED]
static const long long W_0290 = 160803701030914;
// N_GEN 0546 serp3.lst:608 OBJECT 4444000736500002 [PROVED]
static const long long W_0291 = 9895618055657;
// N_GEN 0548 serp3.lst:611 OBJECT 0220000063106751 [PROVED]
static const long long W_0292 = 125619387658340;
// N_GEN 0549 serp3.lst:612 OBJECT 3444001276470144 [TESTED] N2 R:
// +СЕРП/ЯЧ100=070144 +extra 00000
static const long long W_0293 = 151732767984850;
// N_GEN 0551 serp3.lst:614 OBJECT 4240001157106322 [TESTED] N2 L:
// +СЕРП/ЧПАР=000011 +extra 00000
static const long long W_0294 = 13251081994240;
// N_GEN 0553 serp3.lst:616 OBJECT 0300650202200000 [PROVED]
static const long long W_0295 = 169841227730197;
// N_GEN 0554 serp3.lst:618 OBJECT 4647407603006425 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00075 +extra 00000
static const long long W_0296 = 134690040774656;
// N_GEN 0556 serp3.lst:620 OBJECT 3647777002200000 [PROVED]
static const long long W_0297 = 9895612208331;
// N_GEN 0557 serp3.lst:623 OBJECT 0220000034652313 [TESTED] N2 R:
// +ДИСП70/МПЗ=002303 +literal 00010 +extra 50000
static const long long W_0298 = 127545168581857;
// N_GEN 0558 serp3.lst:624 OBJECT 3500015435652341 [TESTED] N2 L:
// +СЕРП/АДРТЕК=070146 +literal 00006 +extra 00000
static const long long W_0299 = 127545320115497;
// N_GEN 0560 serp3.lst:626 OBJECT 3500016537706451 [TESTED] N2 L:
// +СЕРП/АДРТЕК=070146 +literal 00017 +extra 00000
static const long long W_0300 = 239750477516278;
// N_GEN 0562 serp3.lst:628 OBJECT 6640650203006766 [PROVED]
static const long long W_0301 = 610523153152;
// N_GEN 0564 serp3.lst:630 OBJECT 0010704601001400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0302 = 239748946624813;
// N_GEN 0566 serp3.lst:632 OBJECT 6640634663100455 [TESTED] N2 R:
// +СЕРП/ПРИЕМ=000455 +extra 00000
static const long long W_0303 = 4960687489134;
// N_GEN 0568 serp3.lst:634 OBJECT 0110140001000156 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0304 = 4948020465694;
// N_GEN 0570 serp3.lst:636 OBJECT 0110001500110036 [TESTED] N2 L:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0305 = 12701292068941;
// N_GEN 0572 serp3.lst:638 OBJECT 0270650000100115 [TESTED] N2 R:
// +СЕРП/Е1=000115 +extra 00000
static const long long W_0306 = 4398413286922;
// N_GEN 0574 serp3.lst:640 OBJECT 0100002567107012 [TESTED] N2 L:
// +СЕРП/РАЯ31=070025 +extra 00000
static const long long W_0307 = 4948020465702;
// N_GEN 0576 serp3.lst:642 OBJECT 0110001500110046 [TESTED] N2 L:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0308 = 12701301620751;
// N_GEN 0578 serp3.lst:644 OBJECT 0270650044440017 [PROVED]
static const long long W_0309 = 158879447253011;
// N_GEN 0580 serp3.lst:646 OBJECT 4410000101000023 [TESTED] N2 R:
// +СЕРП/РАЯ22=070023 +extra 00000
static const long long W_0310 = 2199191322637;
// N_GEN 0582 serp3.lst:648 OBJECT 0040001201100015 [TESTED] N2 R:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0311 = 618811559226;
// N_GEN 0584 serp3.lst:650 OBJECT 0011002402606472 [TESTED] N2 L:
// +СЕРП/Е15П1=000024 +extra 10000
static const long long W_0312 = 2199167062026;
// N_GEN 0586 serp3.lst:652 OBJECT 0040001044450012 [PROVED]
static const long long W_0313 = 9895617006802;
// N_GEN 0588 serp3.lst:655 OBJECT 0220000057106322 [PROVED]
static const long long W_0314 = 4948121223176;
// N_GEN 0589 serp3.lst:656 OBJECT 0110002300400010 [TESTED] N2 L:
// +СЕРП/РАЯ22=070023 +extra 00000
static const long long W_0315 = 9895617007085;
// N_GEN 0591 serp3.lst:659 OBJECT 0220000057106755 [PROVED]
static const long long W_0316 = 9895617004260;
// N_GEN 0592 serp3.lst:661 OBJECT 0220000057101344 [TESTED] N2 R:
// +СЕРП/ДАЙЗП=001344 +extra 00000
static const long long W_0317 = 9895604882977;
// N_GEN 0593 serp3.lst:663 OBJECT 0220000000707041 [PROVED]
static const long long W_0318 = 28611490483501;
// N_GEN 0594 serp3.lst:666 OBJECT 0640264156406455 [TESTED] N2 L:
// +СЕРП/ТЕСТЬ1=002641 +extra 00000
static const long long W_0319 = 13201824088064;
// N_GEN 0596 serp3.lst:668 OBJECT 0300071202200000 [TESTED] N2 L:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0320 = 28648031259949;
// N_GEN 0597 serp3.lst:670 OBJECT 0640704356406455 [PROVED]
static const long long W_0321 = 13201824088064;
// N_GEN 0599 serp3.lst:672 OBJECT 0300071202200000 [TESTED] N2 L:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0322 = 610539930368;
// N_GEN 0600 serp3.lst:674 OBJECT 0010704701001400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0323 = 582018663169;
// N_GEN 0602 serp3.lst:676 OBJECT 0010360301001401 [TESTED] N2 L:
// +СЕРП/ПРИГЛ=003603 +extra 00000
static const long long W_0324 = 239748946624813;
// N_GEN 0604 serp3.lst:678 OBJECT 6640634663100455 [TESTED] N2 R:
// +СЕРП/ПРИЕМ=000455 +extra 00000
static const long long W_0325 = 4960687271427;
// N_GEN 0606 serp3.lst:680 OBJECT 0110140000127003 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0326 = 618861890993;
// N_GEN 0608 serp3.lst:682 OBJECT 0011002702606661 [TESTED] N2 L:
// +СЕРП/Е48П25=000027 +extra 10000
static const long long W_0327 = 4960687271429;
// N_GEN 0610 serp3.lst:684 OBJECT 0110140000127005 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0328 = 618861890925;
// N_GEN 0612 serp3.lst:686 OBJECT 0011002702606555 [TESTED] N2 L:
// +СЕРП/Е48П25=000027 +extra 10000
static const long long W_0329 = 4960687269764;
// N_GEN 0614 serp3.lst:688 OBJECT 0110140000123604 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0330 = 618861890926;
// N_GEN 0616 serp3.lst:690 OBJECT 0011002702606556 [TESTED] N2 L:
// +СЕРП/Е48П25=000027 +extra 10000
static const long long W_0331 = 4960687269280;
// N_GEN 0618 serp3.lst:692 OBJECT 0110140000122640 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0332 = 618861891001;
// N_GEN 0620 serp3.lst:694 OBJECT 0011002702606671 [TESTED] N2 L:
// +СЕРП/Е48П25=000027 +extra 10000
static const long long W_0333 = 9895619101077;
// N_GEN 0622 serp3.lst:697 OBJECT 0220000067100625 [TESTED] N2 R:
// +СЕРП/СЧИТ=000625 +extra 00000
static const long long W_0334 = 618928578588;
// N_GEN 0623 serp3.lst:698 OBJECT 0011003301120034 [TESTED] N2 L:
// +СЕРП/В7=000033 +extra 10000
static const long long W_0335 = 12701325885468;
// N_GEN 0625 serp3.lst:700 OBJECT 0270650201100034 [TESTED] N2 R:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0336 = 687648476482;
// N_GEN 0627 serp3.lst:702 OBJECT 0012003302606502 [TESTED] N2 L:
// +СЕРП/В7=000033 +extra 20000
static const long long W_0337 = 10926877704192;
// N_GEN 0629 serp3.lst:704 OBJECT 0237003452400000 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0338 = 178395922726913;
// N_GEN 0631 serp3.lst:706 OBJECT 5044001146500001 [PROVED]
static const long long W_0339 = 610036613888;
// N_GEN 0633 serp3.lst:708 OBJECT 0010701101001400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0340 = 239750993445165;
// N_GEN 0635 serp3.lst:710 OBJECT 6640654063100455 [TESTED] N2 R:
// +СЕРП/ПРИЕМ=000455 +extra 00000
static const long long W_0341 = 4960687349864;
// N_GEN 0637 serp3.lst:712 OBJECT 0110140000360150 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0342 = 4398231097371;
// N_GEN 0639 serp3.lst:714 OBJECT 0100001300110033 [TESTED] N2 L:
// +СЕРП/РАЯ1=070013 +extra 00000
static const long long W_0343 = 5085426584915;
// N_GEN 0641 serp3.lst:716 OBJECT 0112001302706523 [TESTED] N2 L:
// +СЕРП/РАЯ1=070013 +extra 20000
static const long long W_0344 = 2336630034462;
// N_GEN 0643 serp3.lst:718 OBJECT 0042001200150036 [TESTED] N2 R:
// +СЕРП/Е48=000036 +extra 50000
static const long long W_0345 = 1032100876352;
// N_GEN 0645 serp3.lst:720 OBJECT 0017011600310100 [TESTED] N2 L:
// +СЕРП/В3=000116 +extra 70000
static const long long W_0346 = 2199140728859;
// N_GEN 0647 serp3.lst:722 OBJECT 0040000700100033 [TESTED] N2 R:
// +СЕРП/В7=000033 +extra 00000
static const long long W_0347 = 125207205642252;
// N_GEN 0649 serp3.lst:724 OBJECT 3436002301000014 [TESTED] N2 R:
// +СЕРП/РАЯ2=070014 +extra 00000
static const long long W_0348 = 4947994337299;
// N_GEN 0651 serp3.lst:726 OBJECT 0110001334360023 [TESTED] N2 L:
// +СЕРП/РАЯ1=070013 +extra 00000
static const long long W_0349 = 4398231355500;
// N_GEN 0653 serp3.lst:728 OBJECT 0100001301100154 [TESTED] N2 L:
// +СЕРП/РАЯ1=070013 +extra 00000
static const long long W_0350 = 5291601338380;
// N_GEN 0655 serp3.lst:732 OBJECT 0115001401120014 [TESTED] N2 L:
// +СЕРП/РАЯ2=070014 +extra 50000
static const long long W_0351 = 5291584520300;
// N_GEN 0657 serp3.lst:734 OBJECT 0115001301000154 [TESTED] N2 L:
// +СЕРП/РАЯ1=070013 +extra 50000
static const long long W_0352 = 610019836672;
// N_GEN 0659 serp3.lst:736 OBJECT 0010701001001400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0353 = 582018663169;
// N_GEN 0661 serp3.lst:738 OBJECT 0010360301001401 [TESTED] N2 L:
// +СЕРП/ПРИГЛ=003603 +extra 00000
static const long long W_0354 = 239750490128685;
// N_GEN 0663 serp3.lst:740 OBJECT 6640650263100455 [TESTED] N2 R:
// +СЕРП/ПРИЕМ=000455 +extra 00000
static const long long W_0355 = 257285737709568;
// N_GEN 0665 serp3.lst:742 OBJECT 7240000100100000 [PROVED]
static const long long W_0356 = 4398261240219;
// N_GEN 0667 serp3.lst:744 OBJECT 0100001463100633 [TESTED] N2 L:
// +СЕРП/РАЯ2=070014 +extra 00000
static const long long W_0357 = 12152271045035;
// N_GEN 0669 serp3.lst:746 OBJECT 0260655363100653 [TESTED] N2 R:
// +СЕРП/ВВЧИС=000653 +extra 00000
static const long long W_0358 = 12152073113696;
// N_GEN 0671 serp3.lst:748 OBJECT 0260654000050140 [TESTED] N2 R:
// +СЕРП/В60=000140 +extra 50000
static const long long W_0359 = 12152073125984;
// N_GEN 0673 serp3.lst:750 OBJECT 0260654000100140 [TESTED] N2 R:
// +СЕРП/В60=000140 +extra 00000
static const long long W_0360 = 4742130475109;
// N_GEN 0675 serp3.lst:752 OBJECT 0105003500120145 [TESTED] N2 L:
// +СЕРП/ЧИСЛО=070035 +extra 50000
static const long long W_0361 = 2199255023694;
// N_GEN 0677 serp3.lst:754 OBJECT 0040001564100116 [TESTED] N2 R:
// +СЕРП/В3=000116 +extra 00000
static const long long W_0362 = 5291601825124;
// N_GEN 0679 serp3.lst:756 OBJECT 0115001403006544 [TESTED] N2 L:
// +СЕРП/РАЯ2=070014 +extra 50000
static const long long W_0363 = 4948014399588;
// N_GEN 0681 serp3.lst:758 OBJECT 0110001451000144 [TESTED] N2 L:
// +СЕРП/РАЯ2=070014 +extra 00000
static const long long W_0364 = 13251081994240;
// N_GEN 0683 serp3.lst:760 OBJECT 0300650202200000 [PROVED]
static const long long W_0365 = 204566105427440;
// N_GEN 0684 serp3.lst:762 OBJECT 5640650203006760 [PROVED]
static const long long W_0366 = 257285751079323;
// N_GEN 0686 serp3.lst:764 OBJECT 7240000163100633 [TESTED] N2 R:
// +СЕРП/ПРОГОН=000633 +extra 00000
static const long long W_0367 = 4398231784819;
// N_GEN 0688 serp3.lst:766 OBJECT 0100001302606563 [TESTED] N2 L:
// +СЕРП/РАЯ1=070013 +extra 00000
static const long long W_0368 = 4948272123931;
// N_GEN 0690 serp3.lst:768 OBJECT 0110003400110033 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0369 = 5085711797570;
// N_GEN 0692 serp3.lst:770 OBJECT 0112003402706502 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 20000
static const long long W_0370 = 4948272676864;
// N_GEN 0694 serp3.lst:772 OBJECT 0110003402200000 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0371 = 4398522200832;
// N_GEN 0695 serp3.lst:774 OBJECT 0100003426471400 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0372 = 117097317302272;
// N_GEN 0697 serp3.lst:776 OBJECT 3247773000100000 [PROVED]
static const long long W_0373 = 4410931445874;
// N_GEN 0699 serp3.lst:778 OBJECT 0100140000100162 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0374 = 9895619101678;
// N_GEN 0701 serp3.lst:781 OBJECT 0220000067101756 [TESTED] N2 R:
// +СЕРП/ЗАПСЛО=001756 +extra 00000
static const long long W_0375 = 28645951933762;
// N_GEN 0702 serp3.lst:782 OBJECT 0640664762406502 [PROVED]
static const long long W_0376 = 169874474959307;
// N_GEN 0704 serp3.lst:784 OBJECT 4647777357100713 [TESTED] N2 R:
// +СЕРП/ВЫДШАГ=000713 +extra 00000
static const long long W_0377 = 134140536619008;
// N_GEN 0706 serp3.lst:786 OBJECT 3640000702200000 [PROVED]
static const long long W_0378 = 2336580373885;
// N_GEN 0708 serp3.lst:789 OBJECT 0042000702606575 [PROVED]
static const long long W_0379 = 135239927729530;
// N_GEN 0710 serp3.lst:791 OBJECT 3657777766406572 [PROVED]
static const long long W_0380 = 13211269660672;
// N_GEN 0712 serp3.lst:793 OBJECT 0300177502200000 [TESTED] N2 L:
// +СЕРП/ЗАПСИМ=001775 +extra 00000
static const long long W_0381 = 173780833698813;
// N_GEN 0713 serp3.lst:797 OBJECT 4740660067101775 [TESTED] N2 R:
// +СЕРП/ЗАПСИМ=001775 +extra 00000
static const long long W_0382 = 550206473213;
// N_GEN 0715 serp3.lst:799 OBJECT 0010003267101775 [TESTED] N2 L:
// +СЕРП/Е4П1=000032 +extra 00000
static const long long W_0383 = 175429969838080;
// N_GEN 0717 serp3.lst:801 OBJECT 4770657102200000 [PROVED]
static const long long W_0384 = 551800308733;
// N_GEN 0718 serp3.lst:803 OBJECT 0010017167101775 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0385 = 29081235915211;
// N_GEN 0720 serp3.lst:805 OBJECT 0647140057100713 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0386 = 99449974718424;
// N_GEN 0722 serp3.lst:807 OBJECT 2647140032477730 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0387 = 549756076800;
// N_GEN 0724 serp3.lst:809 OBJECT 0010000001001400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0388 = 4948272209952;
// N_GEN 0726 serp3.lst:811 OBJECT 0110003400360040 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0389 = 951956275210;
// N_GEN 0728 serp3.lst:813 OBJECT 0015664501000012 [TESTED] N2 R:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0390 = 4948272140318;
// N_GEN 0730 serp3.lst:815 OBJECT 0110003400150036 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0391 = 1032100876352;
// N_GEN 0732 serp3.lst:817 OBJECT 0017011600310100 [TESTED] N2 L:
// +СЕРП/В3=000116 +extra 70000
static const long long W_0392 = 688889397262;
// N_GEN 0734 serp3.lst:819 OBJECT 0012014500400016 [TESTED] N2 L:
// +СЕРП/ВСЕЕД=000145 +extra 20000
static const long long W_0393 = 257835493785708;
// N_GEN 0736 serp3.lst:821 OBJECT 7250000101100154 [TESTED] N2 R:
// +СЕРП/АДРТЕК=070146 +literal 00006 +extra 00000
static const long long W_0394 = 248354017677339;
// N_GEN 0738 serp3.lst:823 OBJECT 7036015500110033 [TESTED] N2 R:
// +СЕРП/В7=000033 +extra 10000
static const long long W_0395 = 2062389923850;
// N_GEN 0740 serp3.lst:825 OBJECT 0036006001150012 [TESTED] N2 R:
// +СЕРП/РАЯ=070012 +extra 50000
static const long long W_0396 = 9895619101678;
// N_GEN 0742 serp3.lst:828 OBJECT 0220000067101756 [TESTED] N2 R:
// +СЕРП/ЗАПСЛО=001756 +extra 00000
static const long long W_0397 = 10926866858084;
// N_GEN 0743 serp3.lst:829 OBJECT 0237003401100144 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0398 = 2062675083276;
// N_GEN 0745 serp3.lst:831 OBJECT 0036010101000014 [TESTED] N2 R:
// +СЕРП/РАЯ2=070014 +extra 00000
static const long long W_0399 = 257285838929920;
// N_GEN 0747 serp3.lst:833 OBJECT 7240000702200000 [PROVED]
static const long long W_0400 = 4948004375962;
// N_GEN 0748 serp3.lst:835 OBJECT 0110001402606632 [TESTED] N2 L:
// +СЕРП/РАЯ2=070014 +extra 00000
static const long long W_0401 = 246910255041944;
// N_GEN 0750 serp3.lst:837 OBJECT 7011010602606630 [TESTED] N2 L:
// +СЕРП/Е8=000106 +extra 10000
static const long long W_0402 = 608389858301;
// N_GEN 0752 serp3.lst:839 OBJECT 0010664667101775 [TESTED] N2 R:
// +СЕРП/ЗАПСИМ=001775 +extra 00000
static const long long W_0403 = 261742117191679;
// N_GEN 0754 serp3.lst:841 OBJECT 7340662572577777 [PROVED]
static const long long W_0404 = 13252390617088;
// N_GEN 0756 serp3.lst:843 OBJECT 0300662002200000 [PROVED]
static const long long W_0405 = 550206473213;
// N_GEN 0757 serp3.lst:845 OBJECT 0010003267101775 [TESTED] N2 L:
// +СЕРП/Е4П1=000032 +extra 00000
static const long long W_0406 = 4948003774535;
// N_GEN 0759 serp3.lst:847 OBJECT 0110001400360107 [TESTED] N2 L:
// +СЕРП/РАЯ2=070014 +extra 00000
static const long long W_0407 = 13252357062656;
// N_GEN 0761 serp3.lst:849 OBJECT 0300661602200000 [PROVED]
static const long long W_0408 = 550206311827;
// N_GEN 0762 serp3.lst:851 OBJECT 0010003266406623 [TESTED] N2 L:
// +СЕРП/Е4П1=000032 +extra 00000
static const long long W_0409 = 13211269660672;
// N_GEN 0764 serp3.lst:853 OBJECT 0300177502200000 [TESTED] N2 L:
// +СЕРП/ЗАПСИМ=001775 +extra 00000
static const long long W_0410 = 551800308733;
// N_GEN 0765 serp3.lst:855 OBJECT 0010017167101775 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0411 = 204567615373771;
// N_GEN 0767 serp3.lst:857 OBJECT 5640663403000713 [TESTED] N2 R:
// +СЕРП/ВЫДШАГ=000713 +extra 00000
static const long long W_0412 = 4947987631520;
// N_GEN 0769 serp3.lst:861 OBJECT 0110001302706640 [TESTED] N2 L:
// +СЕРП/РАЯ1=070013 +extra 00000
static const long long W_0413 = 4948272132173;
// N_GEN 0771 serp3.lst:863 OBJECT 0110003400130115 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0414 = 4398516314204;
// N_GEN 0773 serp3.lst:865 OBJECT 0100003400120134 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0415 = 12153147624834;
// N_GEN 0775 serp3.lst:867 OBJECT 0260664003006602 [PROVED]
static const long long W_0416 = 4949614301283;
// N_GEN 0777 serp3.lst:869 OBJECT 0110015400110143 [TESTED] N2 L:
// +СЕРП/АДРТЕК=070146 +literal 00006 +extra 00000
static const long long W_0417 = 2061970247790;
// N_GEN 0779 serp3.lst:871 OBJECT 0036002700210156 [TESTED] N2 R:
// +СЕРП/П47=000156 +extra 10000
static const long long W_0418 = 895098081401;
// N_GEN 0781 serp3.lst:873 OBJECT 0015015000150171 [TESTED] N2 L:
// +СЕРП/П2П40=000150 +extra 50000
static const long long W_0419 = 60198358531;
// N_GEN 0783 serp3.lst:875 OBJECT 0000700406407003 [PROVED]
static const long long W_0420 = 204566105424330;
// N_GEN 0785 serp3.lst:877 OBJECT 5640650203000712 [TESTED] N2 R:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0421 = 16492976411407;
// N_GEN 0787 serp3.lst:879 OBJECT 0360002200011417 [PROVED]
static const long long W_0422 = 10;
// N_GEN 0788 serp3.lst:880 OBJECT 0000000000000012 [PROVED]
static const long long W_0423 = 16557351571215;
// N_GEN 0789 serp3.lst:881 OBJECT 0360741703607417 [PROVED]
static const long long W_0424 = 16557351568655;
// N_GEN 0790 serp3.lst:882 OBJECT 0360741703602417 [PROVED]
static const long long W_0425 = 16557351571215;
// N_GEN 0791 serp3.lst:883 OBJECT 0360741703607417 [PROVED]
static const long long W_0426 = 16510106930959;
// N_GEN 0792 serp3.lst:884 OBJECT 0360201703607417 [PROVED]
static const long long W_0427 = 16557351568143;
// N_GEN 0793 serp3.lst:885 OBJECT 0360741703601417 [PROVED]
static const long long W_0428 = 16557351571215;
// N_GEN 0794 serp3.lst:886 OBJECT 0360741703607417 [PROVED]
static const long long W_0429 = 16501516996367;
// N_GEN 0795 serp3.lst:887 OBJECT 0360101703607417 [PROVED]
static const long long W_0430 = 16557351567631;
// N_GEN 0796 serp3.lst:888 OBJECT 0360741703600417 [PROVED]
static const long long W_0431 = 16557351571215;
// N_GEN 0797 serp3.lst:889 OBJECT 0360741703607417 [PROVED]
static const long long W_0432 = 16492927062015;
// N_GEN 0798 serp3.lst:890 OBJECT 0360001703607777 [PROVED]
static const long long W_0433 = 257285751079323;
// N_GEN 0799 serp3.lst:891 OBJECT 7240000163100633 [TESTED] N2 R:
// +СЕРП/ПРОГОН=000633 +extra 00000
static const long long W_0434 = 12151583179179;
// N_GEN 0801 serp3.lst:893 OBJECT 0260650263100653 [TESTED] N2 R:
// +СЕРП/ВВЧИС=000653 +extra 00000
static const long long W_0435 = 2062691860509;
// N_GEN 0803 serp3.lst:895 OBJECT 0036010201000035 [TESTED] N2 R:
// +СЕРП/ЧИСЛО=070035 +extra 00000
static const long long W_0436 = 678638690333;
// N_GEN 0805 serp3.lst:897 OBJECT 0011700201120035 [TESTED] N2 R:
// +СЕРП/ЧИСЛО=070035 +extra 20000
static const long long W_0437 = 12701325885548;
// N_GEN 0807 serp3.lst:899 OBJECT 0270650201100154 [TESTED] N2 R:
// +СЕРП/АДРТЕК=070146 +literal 00006 +extra 00000
static const long long W_0438 = 953516338690;
// N_GEN 0809 serp3.lst:901 OBJECT 0015700200127002 [PROVED]
static const long long W_0439 = 5291886510188;
// N_GEN 0811 serp3.lst:903 OBJECT 0115003501000154 [TESTED] N2 L:
// +СЕРП/ЧИСЛО=070035 +extra 50000
static const long long W_0440 = 13251081994240;
// N_GEN 0813 serp3.lst:905 OBJECT 0300650202200000 [PROVED]
static const long long W_0441 = 550175247872;
// N_GEN 0814 serp3.lst:907 OBJECT 0010003100007000 [TESTED] N2 L:
// +СЕРП/Е24П1=000031 +extra 00000
static const long long W_0442 = 582001885952;
// N_GEN 0816 serp3.lst:909 OBJECT 0010360201001400 [TESTED] N2 L:
// +СЕРП/ТИМЯ=003602 +extra 00000
static const long long W_0443 = 239750490128685;
// N_GEN 0818 serp3.lst:911 OBJECT 6640650263100455 [TESTED] N2 R:
// +СЕРП/ПРИЕМ=000455 +extra 00000
static const long long W_0444 = 4960687271461;
// N_GEN 0820 serp3.lst:913 OBJECT 0110140000127045 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0445 = 618861891034;
// N_GEN 0822 serp3.lst:915 OBJECT 0011002702606732 [TESTED] N2 L:
// +СЕРП/Е48П25=000027 +extra 10000
static const long long W_0446 = 4960687269765;
// N_GEN 0824 serp3.lst:917 OBJECT 0110140000123605 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0447 = 618861891042;
// N_GEN 0826 serp3.lst:919 OBJECT 0011002702606742 [TESTED] N2 L:
// +СЕРП/Е48П25=000027 +extra 10000
static const long long W_0448 = 4960687489134;
// N_GEN 0828 serp3.lst:921 OBJECT 0110140001000156 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0449 = 81420802621453;
// N_GEN 0830 serp3.lst:923 OBJECT 2240650201100015 [TESTED] N2 R:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0450 = 618979331538;
// N_GEN 0832 serp3.lst:927 OBJECT 0011003602606722 [TESTED] N2 L:
// +СЕРП/Е48=000036 +extra 10000
static const long long W_0451 = 4948104445961;
// N_GEN 0834 serp3.lst:929 OBJECT 0110002200400011 [TESTED] N2 L:
// +СЕРП/РАЯ21=070022 +extra 00000
static const long long W_0452 = 4949657255936;
// N_GEN 0836 serp3.lst:931 OBJECT 0110015644000000 [TESTED] N2 L:
// +СЕРП/АДРТЕК=070146 +literal 00010 +extra 00000
static const long long W_0453 = 609844461569;
// N_GEN 0838 serp3.lst:933 OBJECT 0010677544000001 [PROVED]
static const long long W_0454 = 9895604882978;
// N_GEN 0840 serp3.lst:936 OBJECT 0220000000707042 [PROVED]
static const long long W_0455 = 160803843637250;
// N_GEN 0841 serp3.lst:937 OBJECT 4444001776500002 [PROVED]
static const long long W_0456 = 99505702240256;
// N_GEN 0843 serp3.lst:939 OBJECT 2647777202200000 [PROVED]
static const long long W_0457 = 134690040774656;
// N_GEN 0844 serp3.lst:941 OBJECT 3647777002200000 [PROVED]
static const long long W_0458 = 128148065746944;
// N_GEN 0845 serp3.lst:943 OBJECT 3510631374000000 [PROVED]
static const long long W_0459 = 140246962376137;
// N_GEN 0847 serp3.lst:945 OBJECT 3770671227706711 [PROVED]
static const long long W_0460 = 160803701030914;
// N_GEN 0849 serp3.lst:947 OBJECT 4444000736500002 [PROVED]
static const long long W_0461 = 13250327019520;
// N_GEN 0851 serp3.lst:949 OBJECT 0300642502200000 [PROVED]
static const long long W_0462 = 9895618055657;
// N_GEN 0852 serp3.lst:952 OBJECT 0220000063106751 [PROVED]
static const long long W_0463 = 125619466301540;
// N_GEN 0853 serp3.lst:953 OBJECT 3444001752470144 [TESTED] N2 R:
// +СЕРП/ЯЧ100=070144 +extra 00000
static const long long W_0464 = 151732767821278;
// N_GEN 0855 serp3.lst:955 OBJECT 4240001156406736 [TESTED] N2 L:
// +СЕРП/ЧПАР=000011 +extra 00000
static const long long W_0465 = 13249202946048;
// N_GEN 0857 serp3.lst:957 OBJECT 0300632202200000 [PROVED]
static const long long W_0466 = 551047921685;
// N_GEN 0858 serp3.lst:959 OBJECT 0010011501000025 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 00000
static const long long W_0467 = 231172518743562;
// N_GEN 0860 serp3.lst:961 OBJECT 6444001367107012 [PROVED]
static const long long W_0468 = 195988166049805;
// N_GEN 0862 serp3.lst:963 OBJECT 5444001501100015 [TESTED] N2 R:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0469 = 619113549260;
// N_GEN 0864 serp3.lst:965 OBJECT 0011004602606714 [TESTED] N2 L:
// +СЕРП/Е40=000046 +extra 10000
static const long long W_0470 = 549839982610;
// N_GEN 0866 serp3.lst:967 OBJECT 0010000501050022 [TESTED] N2 L:
// +СЕРП/Е15П11=000005 +extra 00000
static const long long W_0471 = 403710873027;
// N_GEN 0868 serp3.lst:969 OBJECT 0005677702606703 [PROVED]
static const long long W_0472 = 28609460440386;
// N_GEN 0870 serp3.lst:971 OBJECT 0640245056406502 [TESTED] N2 L:
// +СЕРП/ТДЛФОР=002450 +extra 00000
static const long long W_0473 = 13201824088064;
// N_GEN 0872 serp3.lst:973 OBJECT 0300071202200000 [TESTED] N2 L:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0474 = 81420810352704;
// N_GEN 0873 serp3.lst:975 OBJECT 2240650236474100 [TESTED] N2 R:
// +СЕРП/БУФАРХ=074001 +literal 00077 +extra 00000
static const long long W_0475 = 4948255354369;
// N_GEN 0875 serp3.lst:977 OBJECT 0110003300127001 [TESTED] N2 L:
// +СЕРП/ГОД=070033 +extra 00000
static const long long W_0476 = 618929032653;
// N_GEN 0877 serp3.lst:979 OBJECT 0011003302706715 [TESTED] N2 L:
// +СЕРП/В7=000033 +extra 10000
static const long long W_0477 = 81423487471053;
// N_GEN 0879 serp3.lst:981 OBJECT 2240674203006715 [PROVED]
static const long long W_0478 = 9895617004260;
// N_GEN 0881 serp3.lst:984 OBJECT 0220000057101344 [TESTED] N2 R:
// +СЕРП/ДАЙЗП=001344 +extra 00000
static const long long W_0479 = 9895604882977;
// N_GEN 0882 serp3.lst:986 OBJECT 0220000000707041 [PROVED]
static const long long W_0480 = 549756076045;
// N_GEN 0883 serp3.lst:987 OBJECT 0010000001000015 [TESTED] N2 R:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0481 = 83562884300800;
// N_GEN 0885 serp3.lst:991 OBJECT 2300000002200000 [PROVED]
static const long long W_0482 = 46179620093952;
// N_GEN 0886 serp3.lst:993 OBJECT 1240000766400000 [PROVED]
static const long long W_0483 = 4949614428252;
// N_GEN 0888 serp3.lst:995 OBJECT 0110015400500134 [TESTED] N2 L:
// +СЕРП/АДРТЕК=070146 +literal 00006 +extra 00000
static const long long W_0484 = 187466632462336;
// N_GEN 0890 serp3.lst:997 OBJECT 5247777202200000 [PROVED]
static const long long W_0485 = 180871451787277;
// N_GEN 0891 serp3.lst:999 OBJECT 5110015250440015 [TESTED] N2 L:
// +СЕРП/АДРТЕК=070146 +literal 00004 +extra 00000
static const long long W_0486 = 240243408273500;
// N_GEN 0893 serp3.lst:1001 OBJECT 6650000700500134 [PROVED]
static const long long W_0487 = 193023968937377;
// N_GEN 0895 serp3.lst:1003 OBJECT 5370674506402641 [TESTED] N2 R:
// +СЕРП/ТЕСТЬ1=002641 +extra 00000
static const long long W_0488 = 204566105424330;
// N_GEN 0897 serp3.lst:1005 OBJECT 5640650203000712 [TESTED] N2 R:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0489 = 609902264328;
// N_GEN 0899 serp3.lst:1007 OBJECT 0010700100400010 [PROVED]
static const long long W_0490 = 152832112656384;
// N_GEN 0901 serp3.lst:1009 OBJECT 4257777762200000 [PROVED]
static const long long W_0491 = 156130659172361;
// N_GEN 0903 serp3.lst:1011 OBJECT 4340000036500011 [TESTED] N2 R:
// +СЕРП/ЧПАР=000011 +extra 00000
static const long long W_0492 = 13253900566528;
// N_GEN 0905 serp3.lst:1013 OBJECT 0300675202200000 [PROVED]
static const long long W_0493 = 549771542528;
// N_GEN 0906 serp3.lst:1015 OBJECT 0010000074000000 [PROVED]
static const long long W_0494 = 152832108826093;
// N_GEN 0908 serp3.lst:1017 OBJECT 4257777743506755 [PROVED]
static const long long W_0495 = 206708186611712;
// N_GEN 0910 serp3.lst:1019 OBJECT 5700000002200000 [PROVED]
static const long long W_0496 = 9895604882978;
// N_GEN 0911 serp3.lst:1022 OBJECT 0220000000707042 [PROVED]
static const long long W_0497 = 134690040774656;
// N_GEN 0912 serp3.lst:1023 OBJECT 3647777002200000 [PROVED]
static const long long W_0498 = 128148057620588;
// N_GEN 0913 serp3.lst:1025 OBJECT 3510631335000154 [TESTED] N2 R:
// +СЕРП/АДРТЕК=070146 +literal 00006 +extra 00000
static const long long W_0499 = 9895612470497;
// N_GEN 0915 serp3.lst:1028 OBJECT 0220000035652341 [TESTED] N2 R:
// +КИТ/МПРЗ=072331 +literal 00010 +extra 50000
static const long long W_0500 = 127545320115698;
// N_GEN 0916 serp3.lst:1029 OBJECT 3500016537706762 [TESTED] N2 L:
// +СЕРП/АДРТЕК=070146 +literal 00017 +extra 00000
static const long long W_0501 = 195988166544886;
// N_GEN 0918 serp3.lst:1031 OBJECT 5444001503006766 [PROVED]
static const long long W_0502 = 134690041888768;
// N_GEN 0920 serp3.lst:1033 OBJECT 3647777006400000 [PROVED]
static const long long W_0503 = 4949614301283;
// N_GEN 0922 serp3.lst:1035 OBJECT 0110015400110143 [TESTED] N2 L:
// +СЕРП/АДРТЕК=070146 +literal 00006 +extra 00000
static const long long W_0504 = 4399866085493;
// N_GEN 0924 serp3.lst:1037 OBJECT 0100015435100165 [TESTED] N2 L:
// +СЕРП/АДРТЕК=070146 +literal 00006 +extra 00000
static const long long W_0505 = 2063262060571;
// N_GEN 0926 serp3.lst:1039 OBJECT 0036014400110033 [TESTED] N2 R:
// +СЕРП/В7=000033 +extra 10000
static const long long W_0506 = 19654089429100;
// N_GEN 0928 serp3.lst:1041 OBJECT 0436002301150154 [TESTED] N2 R:
// +СЕРП/АДРТЕК=070146 +literal 00006 +extra 50000
static const long long W_0507 = 29137116827128;
// N_GEN 0930 serp3.lst:1043 OBJECT 0650000337706770 [PROVED]
static const long long W_0508 = 241892558700544;
// N_GEN 0932 serp3.lst:1045 OBJECT 6700000002200000 [PROVED]
static const long long W_0509 = 35184376250433;
// N_GEN 0933 serp3.lst:1047 OBJECT 1000000017700101 [PROVED]
static const long long W_0510 = 76124573666303;
// N_GEN 0934 serp3.lst:1048 OBJECT 2123604213005777 [PROVED]
static const long long W_0511 = 65;
// N_GEN 0935 serp3.lst:1049 OBJECT 0000000000000101 [PROVED]
static const long long W_0512 = 0;
// N_GEN serp3.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0513 = 0;
// N_GEN serp3.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0514 = 31;
// N_GEN 0938 serp3.lst:1052 OBJECT 0000000000000037 [PROVED]
static const long long W_0515 = 52936128671778;
// N_GEN 0939 serp3.lst:1053 OBJECT 1402244711230042 [PROVED]
static const long long W_0516 = 16557350584575;
// N_GEN 0940 serp3.lst:1056 OBJECT 0360741700000377 [PROVED]
static const long long W_0517 = 54095096315904;
// N_GEN 0941 serp3.lst:1057 OBJECT 1423137700000000 [PROVED]
static const long long W_0518 = 583041995154;
// N_GEN 0942 serp3.lst:1058 OBJECT 0010370000550622 [PROVED]
static const long long W_0519 = 33286181266;
// N_GEN 0943 serp3.lst:1059 OBJECT 0000370000550622 [PROVED]
static const long long W_0520 = 46317684403002;
// N_GEN 0944 serp3.lst:1060 OBJECT 1242005510025472 [PROVED]
static const long long W_0521 = 51875421032447;
// N_GEN 0945 serp3.lst:1061 OBJECT 1362706002607777 [PROVED]
static const long long W_0522 = 169848776720384;
// N_GEN 0946 serp3.lst:1062 OBJECT 4647500000100000 [PROVED]
static const long long W_0523 = 4398265204736;
// N_GEN 0948 serp3.lst:1064 OBJECT 0100001502200000 [TESTED] N2 L:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0524 = 2336613244933;
// N_GEN 0949 serp3.lst:1066 OBJECT 0042001100120005 [TESTED] N2 R:
// +СЕРП/Е15П11=000005 +extra 20000
static const long long W_0525 = 12155270234113;
// N_GEN 0951 serp3.lst:1068 OBJECT 0260703644100001 [PROVED]
static const long long W_0526 = 12155260887149;
// N_GEN 0953 serp3.lst:1070 OBJECT 0260703600360155 [PROVED]
static const long long W_0527 = 5085594357266;
// N_GEN 0955 serp3.lst:1072 OBJECT 0112002502707022 [TESTED] N2 L:
// +СЕРП/РАЯ31=070025 +extra 20000
static const long long W_0528 = 158879430516846;
// N_GEN 0957 serp3.lst:1074 OBJECT 4410000001120156 [TESTED] N2 R:
// +СЕРП/АДРТЕК=070146 +literal 00010 +extra 20000
static const long long W_0529 = 12155093581824;
// N_GEN 0959 serp3.lst:1076 OBJECT 0260702402200000 [PROVED]
static const long long W_0530 = 168775061766144;
// N_GEN 0960 serp3.lst:1078 OBJECT 4630000146500000 [PROVED]
static const long long W_0531 = 13254470991872;
// N_GEN 0962 serp3.lst:1080 OBJECT 0300701402200000 [PROVED]
static const long long W_0532 = 158879447121926;
// N_GEN 0963 serp3.lst:1082 OBJECT 4410000100400006 [PROVED]
static const long long W_0533 = 160872396292096;
// N_GEN 0965 serp3.lst:1084 OBJECT 4445000602200000 [PROVED]
static const long long W_0534 = 2336562913285;
// N_GEN 0966 serp3.lst:1086 OBJECT 0042000600120005 [TESTED] N2 R:
// +СЕРП/Е15П11=000005 +extra 20000
static const long long W_0535 = 12155233533953;
// N_GEN 0968 serp3.lst:1088 OBJECT 0260703430100001 [PROVED]
static const long long W_0536 = 12155227246612;
// N_GEN 0970 serp3.lst:1090 OBJECT 0260703400110024 [TESTED] N2 R:
// +СЕРП/Е15П1=000024 +extra 10000
static const long long W_0537 = 2199157780493;
// N_GEN 0972 serp3.lst:1092 OBJECT 0040001001130015 [TESTED] N2 R:
// +СЕРП/РАЯ3=070015 +extra 30000
static const long long W_0538 = 4398273155078;
// N_GEN 0974 serp3.lst:1094 OBJECT 0100001540450006 [TESTED] N2 L:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0539 = 13254638764032;
// N_GEN 0976 serp3.lst:1096 OBJECT 0300702602200000 [PROVED]
static const long long W_0540 = 2336613466130;
// N_GEN 0977 serp3.lst:1098 OBJECT 0042001101000022 [TESTED] N2 R:
// +СЕРП/РАЯ21=070022 +extra 00000
static const long long W_0541 = 241892558700544;
// N_GEN 0979 serp3.lst:1100 OBJECT 6700000002200000 [PROVED]
static const long long W_0542 = 550393610253;
// N_GEN 0980 serp3.lst:1102 OBJECT 0010004601000015 [TESTED] N2 L:
// +СЕРП/Е40=000046 +extra 00000
static const long long W_0543 = 13254739427328;
// N_GEN 0982 serp3.lst:1104 OBJECT 0300703402200000 [PROVED]
static const long long W_0544 = 581968253417;
// N_GEN 0983 serp3.lst:1106 OBJECT 0010360000550751 [PROVED]
static const long long W_0545 = 32212439529;
// N_GEN 0984 serp3.lst:1107 OBJECT 0000360000550751 [PROVED]
static const long long W_0546 = 583041995154;
// N_GEN 0985 serp3.lst:1108 OBJECT 0010370000550622 [PROVED]
static const long long W_0547 = 16686571982632;
// N_GEN 0986 serp3.lst:1109 OBJECT 0362644514407450 [PROVED]
static const long long W_0548 = 48538183073536;
// N_GEN 0987 serp3.lst:1110 OBJECT 1302245512177400 [PROVED]
static const long long W_0549 = 38681317351982;
// N_GEN 0988 serp3.lst:1111 OBJECT 1062706213421056 [PROVED]
static const long long W_0550 = 56217633029888;
// N_GEN 0989 serp3.lst:1112 OBJECT 1462046002777400 [PROVED]
static const long long W_0551 = 46364712055139;
// N_GEN 0990 serp3.lst:1113 OBJECT 1242544014230543 [PROVED]
static const long long W_0552 = 61745325411327;
// N_GEN 0991 serp3.lst:1114 OBJECT 1602406414005777 [PROVED]
static const long long W_0553 = 56286388423679;
// N_GEN 0992 serp3.lst:1115 OBJECT 1463046214005777 [PROVED]
static const long long W_0554 = 134689436237824;
// N_GEN 0993 serp3.lst:1116 OBJECT 3647772400100000 [PROVED]
static const long long W_0555 = 4398533345308;
// N_GEN 0995 serp3.lst:1118 OBJECT 0100003501100034 [TESTED] N2 L:
// +СЕРП/ЧИСЛО=070035 +extra 00000
static const long long W_0556 = 689393339953;
// N_GEN 0997 serp3.lst:1122 OBJECT 0012020302707061 [TESTED] N2 L:
// +СЕРП/ТЧК=000203 +extra 20000
static const long long W_0557 = 4948279550016;
// N_GEN 0999 serp3.lst:1124 OBJECT 0110003434360100 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0558 = 5291886510109;
// N_GEN 1001 serp3.lst:1126 OBJECT 0115003501000035 [TESTED] N2 L:
// +СЕРП/ЧИСЛО=070035 +extra 50000
static const long long W_0559 = 134690255962517;
// N_GEN 1003 serp3.lst:1128 OBJECT 3650000467100625 [TESTED] N2 R:
// +СЕРП/СЧИТ=000625 +extra 00000
static const long long W_0560 = 157840798646272;
// N_GEN 1005 serp3.lst:1130 OBJECT 4370705457000000 [PROVED]
static const long long W_0561 = 4948272107611;
// N_GEN 1007 serp3.lst:1132 OBJECT 0110003400050133 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0562 = 12155613875757;
// N_GEN 1009 serp3.lst:1134 OBJECT 0260706303007055 [PROVED]
static const long long W_0563 = 549768134656;
// N_GEN 1011 serp3.lst:1136 OBJECT 0010000057000000 [PROVED]
static const long long W_0564 = 29137007837298;
// N_GEN 1013 serp3.lst:1138 OBJECT 0647777500100162 [TESTED] N2 R:
// +СЕРП/П6П=000162 +extra 00000
static const long long W_0565 = 4398312620437;
// N_GEN 1015 serp3.lst:1140 OBJECT 0100001767100625 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0566 = 222651020779641;
// N_GEN 1017 serp3.lst:1142 OBJECT 6247777300120171 [TESTED] N2 R:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0567 = 12155747598364;
// N_GEN 1019 serp3.lst:1144 OBJECT 0260707301100034 [TESTED] N2 R:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0568 = 687631699515;
// N_GEN 1021 serp3.lst:1146 OBJECT 0012003202607073 [TESTED] N2 L:
// +СЕРП/Е4П1=000032 +extra 20000
static const long long W_0569 = 4948054106168;
// N_GEN 1023 serp3.lst:1148 OBJECT 0110001700360070 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0570 = 5291871538741;
// N_GEN 1025 serp3.lst:1150 OBJECT 0115003407707065 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 50000
static const long long W_0571 = 211717275820047;
// N_GEN 1027 serp3.lst:1152 OBJECT 6010710501120017 [TESTED] N2 R:
// +СЕРП/РАЯ11=070017 +extra 20000
static const long long W_0572 = 12155811237435;
// N_GEN 1029 serp3.lst:1154 OBJECT 0260707663707073 [PROVED]
static const long long W_0573 = 206708186611712;
// N_GEN 1031 serp3.lst:1156 OBJECT 5700000002200000 [PROVED]
static const long long W_0574 = 222651217608704;
// N_GEN 1032 serp3.lst:1158 OBJECT 6250000657000000 [PROVED]
static const long long W_0575 = 16557351571215;
// N_GEN 1034 serp3.lst:1160 OBJECT 0360741703607417 [PROVED]
static const long long W_0576 = 16557351575552;
// N_GEN 1035 serp3.lst:1161 OBJECT 0360741703620000 [PROVED]
static const long long W_0577 = 16557351579432;
// N_GEN 1036 serp3.lst:1162 OBJECT 0360741703627450 [PROVED]
static const long long W_0578 = 16557351575553;
// N_GEN 1037 serp3.lst:1163 OBJECT 0360741703620001 [PROVED]
static const long long W_0579 = 16557351579435;
// N_GEN 1038 serp3.lst:1164 OBJECT 0360741703627453 [PROVED]
static const long long W_0580 = 16557353347882;
// N_GEN 1039 serp3.lst:1165 OBJECT 0360741712425452 [PROVED]
static const long long W_0581 = 16557351576367;
// N_GEN 1040 serp3.lst:1166 OBJECT 0360741703621457 [PROVED]
static const long long W_0582 = 280375465082880;
// N_GEN 1041 serp3.lst:1167 OBJECT 7760000000000000 [PROVED]
static const long long W_0583 = 583041995112;
// N_GEN 1042 serp3.lst:1168 OBJECT 0010370000550550 [PROVED]
static const long long W_0584 = 582032851577;
// N_GEN 1043 serp3.lst:1169 OBJECT 0010360367101171 [TESTED] N2 L:
// +СЕРП/ПРИГЛ=003603 +extra 00000
static const long long W_0585 = 169329502749325;
// N_GEN 1045 serp3.lst:1171 OBJECT 4640043067101215 [TESTED] N2 L:
// +СЕРП/ПАРВЫВ=000430 +extra 00000
static const long long W_0586 = 4948741902366;
// N_GEN 1047 serp3.lst:1173 OBJECT 0110007000150036 [TESTED] N2 L:
// +СЕРП/МД2053=070070 +extra 00000
static const long long W_0587 = 9895617004224;
// N_GEN 1049 serp3.lst:1176 OBJECT 0220000057101300 [TESTED] N2 R:
// +СЕРП/ЗАХВАТ=001300 +extra 00000
static const long long W_0588 = 610556707584;
// N_GEN 1050 serp3.lst:1177 OBJECT 0010705001001400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0589 = 611076743252;
// N_GEN 1052 serp3.lst:1179 OBJECT 0010710700620124 [PROVED]
static const long long W_0590 = 239756076941613;
// N_GEN 1054 serp3.lst:1181 OBJECT 6640721763100455 [TESTED] N2 R:
// +СЕРП/ПРИЕМ=000455 +extra 00000
static const long long W_0591 = 187466226893205;
// N_GEN 1056 serp3.lst:1183 OBJECT 5247774167100625 [TESTED] N2 R:
// +СЕРП/СЧИТ=000625 +extra 00000
static const long long W_0592 = 169872499966720;
// N_GEN 1058 serp3.lst:1187 OBJECT 4647760601101400 [TESTED] N2 L: +literal
// 76000 +РОБОТ/ШПРИО=001606 +extra 00000
static const long long W_0593 = 719474167831;
// N_GEN 1060 serp3.lst:1189 OBJECT 0012360400110027 [TESTED] N2 L:
// +СЕРП/ТВЫД=003604 +extra 20000
static const long long W_0594 = 12156821340928;
// N_GEN 1062 serp3.lst:1191 OBJECT 0260717301101400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0595 = 747961880599;
// N_GEN 1064 serp3.lst:1193 OBJECT 0012704600110027 [TESTED] N2 R:
// +СЕРП/Е48П25=000027 +extra 10000
static const long long W_0596 = 12156679127032;
// N_GEN 1066 serp3.lst:1195 OBJECT 0260716242477770 [PROVED]
static const long long W_0597 = 9895617007146;
// N_GEN 1068 serp3.lst:1198 OBJECT 0220000057107052 [PROVED]
static const long long W_0598 = 12156041986048;
// N_GEN 1069 serp3.lst:1199 OBJECT 0260711444100000 [PROVED]
static const long long W_0599 = 12156260745217;
// N_GEN 1071 serp3.lst:1201 OBJECT 0260713146500001 [PROVED]
static const long long W_0600 = 193025863847532;
// N_GEN 1073 serp3.lst:1203 OBJECT 5370712603007154 [PROVED]
static const long long W_0601 = 257285734302107;
// N_GEN 1075 serp3.lst:1205 OBJECT 7240000063100633 [TESTED] N2 R:
// +СЕРП/ПРОГОН=000633 +extra 00000
static const long long W_0602 = 12156469018653;
// N_GEN 1077 serp3.lst:1207 OBJECT 0260714601100035 [TESTED] N2 R:
// +СЕРП/ЧИСЛО=070035 +extra 00000
static const long long W_0603 = 4398278017451;
// N_GEN 1079 serp3.lst:1209 OBJECT 0100001563100653 [TESTED] N2 L:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0604 = 2062557696013;
// N_GEN 1081 serp3.lst:1211 OBJECT 0036007201150015 [TESTED] N2 R:
// +СЕРП/РАЯ3=070015 +extra 50000
static const long long W_0605 = 4398265204736;
// N_GEN 1083 serp3.lst:1213 OBJECT 0100001502200000 [TESTED] N2 L:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0606 = 257285751079323;
// N_GEN 1085 serp3.lst:1216 OBJECT 7240000163100633 [TESTED] N2 R:
// +СЕРП/ПРОГОН=000633 +extra 00000
static const long long W_0607 = 12156519350300;
// N_GEN 1087 serp3.lst:1218 OBJECT 0260715101100034 [TESTED] N2 R:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0608 = 2062608027661;
// N_GEN 1089 serp3.lst:1220 OBJECT 0036007501150015 [TESTED] N2 R:
// +СЕРП/РАЯ3=070015 +extra 50000
static const long long W_0609 = 4398276972084;
// N_GEN 1091 serp3.lst:1222 OBJECT 0100001557107064 [TESTED] N2 L:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0610 = 12706275008524;
// N_GEN 1093 serp3.lst:1224 OBJECT 0270715100420014 [PROVED]
static const long long W_0611 = 5291618074637;
// N_GEN 1095 serp3.lst:1226 OBJECT 0115001501000015 [TESTED] N2 L:
// +СЕРП/РАЯ3=070015 +extra 50000
static const long long W_0612 = 257766975479822;
// N_GEN 1097 serp3.lst:1228 OBJECT 7247001500420016 [TESTED] N2 L:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0613 = 955379355246;
// N_GEN 1099 serp3.lst:1230 OBJECT 0015716103007156 [PROVED]
static const long long W_0614 = 582018663169;
// N_GEN 1101 serp3.lst:1232 OBJECT 0010360301001401 [TESTED] N2 L:
// +СЕРП/ПРИГЛ=003603 +extra 00000
static const long long W_0615 = 222162985815628;
// N_GEN 1103 serp3.lst:1234 OBJECT 6240713166407114 [PROVED]
static const long long W_0616 = 610540457579;
// N_GEN 1105 serp3.lst:1236 OBJECT 0010704703007153 [PROVED]
static const long long W_0617 = 222163069701732;
// N_GEN 1107 serp3.lst:1238 OBJECT 6240713666407144 [PROVED]
static const long long W_0618 = 610573811712;
// N_GEN 1109 serp3.lst:1240 OBJECT 0010705102200000 [PROVED]
static const long long W_0619 = 4410932199725;
// N_GEN 1110 serp3.lst:1242 OBJECT 0100140003000455 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0620 = 28609448837120;
// N_GEN 1112 serp3.lst:1244 OBJECT 0640245002200000 [TESTED] N2 L:
// +СЕРП/ТДЛФОР=002450 +extra 00000
static const long long W_0621 = 204570568163786;
// N_GEN 1114 serp3.lst:1247 OBJECT 5640711403000712 [TESTED] N2 R:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0622 = 204570567966720;
// N_GEN 1116 serp3.lst:1251 OBJECT 5640711402200000 [PROVED]
static const long long W_0623 = 275340387844204;
// N_GEN 1117 serp3.lst:1253 OBJECT 7646565600500154 [PROVED]
static const long long W_0624 = 28611479077322;
// N_GEN 1119 serp3.lst:1255 OBJECT 0640264103000712 [TESTED] N2 L:
// +СЕРП/ТЕСТЬ1=002641 +extra 00000
static const long long W_0625 = 3298534883328;
// N_GEN 1121 serp3.lst:1257 OBJECT 0060000000000000 [PROVED]
static const long long W_0626 = 152282239631780;
// N_GEN 1122 serp3.lst:1258 OBJECT 4247777063100644 [TESTED] N2 R:
// +СЕРП/ПРОГПБ=000644 +extra 00000
static const long long W_0627 = 12156044873258;
// N_GEN 1124 serp3.lst:1260 OBJECT 0260711457107052 [PROVED]
static const long long W_0628 = 12156041986048;
// N_GEN 1126 serp3.lst:1262 OBJECT 0260711444100000 [PROVED]
static const long long W_0629 = 5085727940684;
// N_GEN 1128 serp3.lst:1264 OBJECT 0112003500360114 [TESTED] N2 L:
// +СЕРП/ЧИСЛО=070035 +extra 20000
static const long long W_0630 = 12156780838913;
// N_GEN 1130 serp3.lst:1266 OBJECT 0260717046500001 [PROVED]
static const long long W_0631 = 193026367163980;
// N_GEN 1132 serp3.lst:1268 OBJECT 5370716403007114 [PROVED]
static const long long W_0632 = 187467252768778;
// N_GEN 1134 serp3.lst:1270 OBJECT 5250003700420012 [PROVED]
static const long long W_0633 = 2062406442609;
// N_GEN 1136 serp3.lst:1272 OBJECT 0036006100157161 [PROVED]
static const long long W_0634 = 893857304174;
// N_GEN 1138 serp3.lst:1274 OBJECT 0015003603007156 [TESTED] N2 L:
// +СЕРП/Е48=000036 +extra 50000
static const long long W_0635 = 158879430938252;
// N_GEN 1140 serp3.lst:1276 OBJECT 4410000002607214 [PROVED]
static const long long W_0636 = 4398214353010;
// N_GEN 1142 serp3.lst:1278 OBJECT 0100001200210162 [TESTED] N2 L:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0637 = 4410948485130;
// N_GEN 1144 serp3.lst:1280 OBJECT 0100140101100012 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
static const long long W_0638 = 2062255460466;
// N_GEN 1146 serp3.lst:1282 OBJECT 0036005000210162 [TESTED] N2 R:
// +СЕРП/П6П=000162 +extra 10000
static const long long W_0639 = 618861219943;
// N_GEN 1148 serp3.lst:1284 OBJECT 0011002700150147 [TESTED] N2 L:
// +СЕРП/Е48П25=000027 +extra 10000
static const long long W_0640 = 4410965000297;
// N_GEN 1150 serp3.lst:1286 OBJECT 0100140200100151 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00002 +extra 00000
static const long long W_0641 = 689107632138;
// N_GEN 1152 serp3.lst:1288 OBJECT 0012016201000012 [TESTED] N2 L:
// +СЕРП/П6П=000162 +extra 20000
static const long long W_0642 = 158879430336534;
// N_GEN 1154 serp3.lst:1290 OBJECT 4410000000360026 [PROVED]
static const long long W_0643 = 1170076913674;
// N_GEN 1156 serp3.lst:1292 OBJECT 0021015601150012 [TESTED] N2 L:
// +СЕРП/П47=000156 +extra 10000
static const long long W_0644 = 4410940882944;
// N_GEN 1158 serp3.lst:1294 OBJECT 0100140044100000 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0645 = 2062758744090;
// N_GEN 1160 serp3.lst:1296 OBJECT 0036010600110032 [TESTED] N2 R:
// +СЕРП/Е4П1=000032 +extra 10000
static const long long W_0646 = 5304318427906;
// N_GEN 1162 serp3.lst:1298 OBJECT 0115140201001402 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00002 +extra 50000
static const long long W_0647 = 158879430250523;
// N_GEN 1164 serp3.lst:1300 OBJECT 4410000000110033 [TESTED] N2 R:
// +СЕРП/В7=000033 +extra 10000
static const long long W_0648 = 2199255027263;
// N_GEN 1166 serp3.lst:1302 OBJECT 0040001564107077 [PROVED]
static const long long W_0649 = 2062523879545;
// N_GEN 1168 serp3.lst:1304 OBJECT 0036007000150171 [TESTED] N2 R:
// +СЕРП/ЕТХ=000171 +extra 50000
static const long long W_0650 = 4410983478016;
// N_GEN 1170 serp3.lst:1306 OBJECT 0100140306471400 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00003 +extra 00000
static const long long W_0651 = 222162765775307;
// N_GEN 1172 serp3.lst:1308 OBJECT 6240711457100713 [TESTED] N2 R:
// +СЕРП/ВЫДШАГ=000713 +extra 00000
static const long long W_0652 = 169874574773883;
// N_GEN 1174 serp3.lst:1310 OBJECT 4650000153707173 [PROVED]
static const long long W_0653 = 13255544733696;
// N_GEN 1176 serp3.lst:1312 OBJECT 0300711402200000 [PROVED]
static const long long W_0654 = 48516775419918;
// N_GEN 1177 serp3.lst:1316 OBJECT 1302006112420016 [PROVED]
static const long long W_0655 = 612267983616;
// N_GEN 1178 serp3.lst:1317 OBJECT 0010721601001400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0656 = 610573484801;
// N_GEN 1180 serp3.lst:1319 OBJECT 0010705101001401 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
static const long long W_0657 = 239754952868141;
// N_GEN 1182 serp3.lst:1321 OBJECT 6640711463100455 [TESTED] N2 R:
// +СЕРП/ПРИЕМ=000455 +extra 00000
static const long long W_0658 = 4960687269764;
// N_GEN 1184 serp3.lst:1323 OBJECT 0110140000123604 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0659 = 618861891247;
// N_GEN 1186 serp3.lst:1325 OBJECT 0011002702607257 [TESTED] N2 L:
// +СЕРП/Е48П25=000027 +extra 10000
static const long long W_0660 = 4960687271462;
// N_GEN 1188 serp3.lst:1327 OBJECT 0110140000127046 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0661 = 618861891246;
// N_GEN 1190 serp3.lst:1329 OBJECT 0011002702607256 [TESTED] N2 L:
// +СЕРП/Е48П25=000027 +extra 10000
static const long long W_0662 = 257285751079323;
// N_GEN 1192 serp3.lst:1331 OBJECT 7240000163100633 [TESTED] N2 R:
// +СЕРП/ПРОГОН=000633 +extra 00000
static const long long W_0663 = 12157156884508;
// N_GEN 1194 serp3.lst:1333 OBJECT 0260721701100034 [TESTED] N2 R:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0664 = 688889397255;
// N_GEN 1196 serp3.lst:1335 OBJECT 0012014500400007 [TESTED] N2 L:
// +СЕРП/ВСЕЕД=000145 +extra 20000
static const long long W_0665 = 134690220314164;
// N_GEN 1198 serp3.lst:1337 OBJECT 3650000257107064 [PROVED]
static const long long W_0666 = 12706925707263;
// N_GEN 1200 serp3.lst:1339 OBJECT 0270721762577777 [PROVED]
static const long long W_0667 = 2336663576677;
// N_GEN 1202 serp3.lst:1341 OBJECT 0042001400120145 [TESTED] N2 R:
// +СЕРП/ВСЕЕД=000145 +extra 20000
static const long long W_0668 = 618810880077;
// N_GEN 1204 serp3.lst:1343 OBJECT 0011002400130115 [TESTED] N2 L:
// +СЕРП/Е15П1=000024 +extra 10000
static const long long W_0669 = 2199232069637;
// N_GEN 1206 serp3.lst:1345 OBJECT 0040001434440005 [PROVED]
static const long long W_0670 = 5015398518432;
// N_GEN 1208 serp3.lst:1347 OBJECT 0110767503007240 [TESTED] N2 L: +literal
// 76000 +РОБОТ/ШОЧ=001675 +extra 00000
static const long long W_0671 = 2062758969356;
// N_GEN 1210 serp3.lst:1349 OBJECT 0036010601000014 [TESTED] N2 R:
// +СЕРП/РАЯ2=070014 +extra 00000
static const long long W_0672 = 105066157608977;
// N_GEN 1212 serp3.lst:1351 OBJECT 2770723700110021 [TESTED] N2 R:
// +СЕРП/Е6П1=000021 +extra 10000
static const long long W_0673 = 212000877838348;
// N_GEN 1214 serp3.lst:1353 OBJECT 6015011501000014 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 50000
static const long long W_0674 = 550041616384;
// N_GEN 1216 serp3.lst:1355 OBJECT 0010002102200000 [TESTED] N2 L:
// +СЕРП/Е6П1=000021 +extra 00000
static const long long W_0675 = 4398239420072;
// N_GEN 1217 serp3.lst:1357 OBJECT 0100001337707250 [TESTED] N2 L:
// +СЕРП/РАЯ1=070013 +extra 00000
static const long long W_0676 = 4947987193789;
// N_GEN 1219 serp3.lst:1359 OBJECT 0110001301157675 [TESTED] N2 L:
// +СЕРП/РАЯ1=070013 +extra 00000
static const long long W_0677 = 5085426143244;
// N_GEN 1221 serp3.lst:1361 OBJECT 0112001301150014 [TESTED] N2 L:
// +СЕРП/РАЯ1=070013 +extra 20000
static const long long W_0678 = 4465655316891;
// N_GEN 1223 serp3.lst:1363 OBJECT 0100767563100633 [TESTED] N2 L: +literal
// 76000 +РОБОТ/ШОЧ=001675 +extra 00000
static const long long W_0679 = 12707047411371;
// N_GEN 1225 serp3.lst:1365 OBJECT 0270722703007253 [PROVED]
static const long long W_0680 = 4948003774522;
// N_GEN 1227 serp3.lst:1367 OBJECT 0110001400360072 [TESTED] N2 L:
// +СЕРП/РАЯ2=070014 +extra 00000
static const long long W_0681 = 4398248132619;
// N_GEN 1229 serp3.lst:1369 OBJECT 0100001401100013 [TESTED] N2 L:
// +СЕРП/РАЯ2=070014 +extra 00000
static const long long W_0682 = 2062558170787;
// N_GEN 1231 serp3.lst:1371 OBJECT 0036007203007243 [PROVED]
static const long long W_0683 = 257834352779278;
// N_GEN 1233 serp3.lst:1373 OBJECT 7247767500420016 [TESTED] N2 L: +literal
// 76000 +РОБОТ/ШОЧ=001675 +extra 00000
static const long long W_0684 = 955390758543;
// N_GEN 1235 serp3.lst:1375 OBJECT 0015716156407217 [PROVED]
static const long long W_0685 = 893874081391;
// N_GEN 1237 serp3.lst:1377 OBJECT 0015003703007157 [TESTED] N2 L:
// +СЕРП/Е47=000037 +extra 50000
static const long long W_0686 = 4465642704555;
// N_GEN 1239 serp3.lst:1381 OBJECT 0100767503007253 [TESTED] N2 L: +literal
// 76000 +РОБОТ/ШОЧ=001675 +extra 00000
static const long long W_0687 = 28648501182922;
// N_GEN 1241 serp3.lst:1383 OBJECT 0640707757100712 [TESTED] N2 R:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0688 = 99505701949373;
// N_GEN 1243 serp3.lst:1385 OBJECT 2647777201107675 [TESTED] N2 R: +literal
// 76000 +РОБОТ/ШОЧ=001675 +extra 00000
static const long long W_0689 = 4398215987200;
// N_GEN 1245 serp3.lst:1387 OBJECT 0100001206400000 [TESTED] N2 L:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0690 = 117097905061888;
// N_GEN 1247 serp3.lst:1389 OBJECT 3247777302200000 [PROVED]
static const long long W_0691 = 106172884160183;
// N_GEN 1248 serp3.lst:1391 OBJECT 3011011502707267 [TESTED] N2 L:
// +СЕРП/Е6=000110 +literal 00005 +extra 10000
static const long long W_0692 = 551669728006;
// N_GEN 1250 serp3.lst:1393 OBJECT 0010016205001406 [TESTED] N2 L:
// +СЕРП/П6П=000162 +extra 00000
static const long long W_0693 = 29686797467658;
// N_GEN 1252 serp3.lst:1395 OBJECT 0657777701100012 [TESTED] N2 R:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0694 = 122658679951033;
// N_GEN 1254 serp3.lst:1397 OBJECT 3370726303007271 [PROVED]
static const long long W_0695 = 551047712900;
// N_GEN 1256 serp3.lst:1399 OBJECT 0010011500150204 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 00000
static const long long W_0696 = 22003218910901;
// N_GEN 1258 serp3.lst:1401 OBJECT 0500140603007265 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00006 +extra 00000
static const long long W_0697 = 99505919893509;
// N_GEN 1260 serp3.lst:1403 OBJECT 2650000700420005 [PROVED]
static const long long W_0698 = 100055440740484;
// N_GEN 1262 serp3.lst:1405 OBJECT 2657777100150204 [TESTED] N2 R:
// +СЕРП/П5П10=000204 +extra 50000
static const long long W_0699 = 4410931445876;
// N_GEN 1264 serp3.lst:1407 OBJECT 0100140000100164 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0700 = 4411050586880;
// N_GEN 1266 serp3.lst:1409 OBJECT 0100140706471400 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00007 +extra 00000
static const long long W_0701 = 222163889848779;
// N_GEN 1268 serp3.lst:1411 OBJECT 6240721757100713 [TESTED] N2 R:
// +СЕРП/ВЫДШАГ=000713 +extra 00000
static const long long W_0702 = 4947970220102;
// N_GEN 1270 serp3.lst:1413 OBJECT 0110001200360106 [TESTED] N2 L:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0703 = 105066460352143;
// N_GEN 1272 serp3.lst:1415 OBJECT 2770726103007217 [PROVED]
static const long long W_0704 = 27595417530160;
// N_GEN 1274 serp3.lst:1417 OBJECT 0621441703627460 [PROVED]
static const long long W_0705 = 50793057758763;
// N_GEN serp3.lst:0 OBJECT 1343105612427053 [PROVED]
static const long long W_0706 = 16557906338094;
// N_GEN serp3.lst:0 OBJECT 0360746010020456 [PROVED]
static const long long W_0707 = 55224942145071;
// N_GEN serp3.lst:0 OBJECT 1443501703627057 [PROVED]
static const long long W_0708 = 40888628817456;
// N_GEN serp3.lst:0 OBJECT 1123004014427060 [PROVED]
static const long long W_0709 = 54057232444943;
// N_GEN serp3.lst:0 OBJECT 1422505610627017 [PROVED]
static const long long W_0710 = 16708046695464;
// N_GEN 1275 serp3.lst:1423 OBJECT 0363104514026050 [PROVED]
static const long long W_0711 = 49616185724687;
// N_GEN serp3.lst:0 OBJECT 1322005310007417 [PROVED]
static const long long W_0712 = 27599443066880;
// N_GEN 1276 serp3.lst:1425 OBJECT 0621477700000000 [PROVED]
static const long long W_0713 = 43079280758543;
// N_GEN 1277 serp3.lst:1426 OBJECT 1162705516407417 [PROVED]
static const long long W_0714 = 36503801901096;
// N_GEN serp3.lst:0 OBJECT 1023146411230050 [PROVED]
static const long long W_0715 = 43019301038095;
// N_GEN serp3.lst:0 OBJECT 1162006612024017 [PROVED]
static const long long W_0716 = 51896915213055;
// N_GEN 1278 serp3.lst:1429 OBJECT 1363146114435377 [PROVED]
static const long long W_0717 = 583041990656;
// N_GEN 1279 serp3.lst:1430 OBJECT 0010370000540000 [PROVED]
static const long long W_0718 = 58;
// N_GEN 1280 serp3.lst:1431 OBJECT 0000000000000072 [PROVED]
static const long long W_0719 = 0;
// N_GEN serp3.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0720 = 0;
// N_GEN serp3.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0721 = 0;
// N_GEN serp3.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0722 = 0;
// N_GEN serp3.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0723 = 234881039;
// N_GEN 1285 serp3.lst:1436 OBJECT 0000001600000017 [PROVED]
static const long long W_0724 = 3362959855360;
// N_GEN 1286 serp3.lst:1437 OBJECT 0060740001607400 [PROVED]
static const long long W_0725 = 50818288919055;
// N_GEN 1287 serp3.lst:1438 OBJECT 1343401603621017 [PROVED]
static const long long W_0726 = 39720698843135;
// N_GEN 1288 serp3.lst:1439 OBJECT 1102006211207777 [PROVED]
static const long long W_0727 = 50818288919086;
// N_GEN 1289 serp3.lst:1440 OBJECT 1343401603621056 [PROVED]
static const long long W_0728 = 16639511047205;
// N_GEN serp3.lst:0 OBJECT 0362106011226045 [PROVED]
static const long long W_0729 = 49654100131840;
// N_GEN 1290 serp3.lst:1442 OBJECT 1322437700000000 [PROVED]
static const long long W_0730 = 49637192053042;
// N_GEN 1291 serp3.lst:1443 OBJECT 1322241714630462 [PROVED]
static const long long W_0731 = 16488379449344;
// N_GEN 1292 serp3.lst:1446 OBJECT 0357740000000000 [PROVED]
static const long long W_0732 = 9;
// N_GEN 1293 serp3.lst:1447 OBJECT 0000000000000011 [PROVED]
static const long long W_0733 = 18;
// N_GEN 1294 serp3.lst:1448 OBJECT 0000000000000022 [PROVED]
static const long long W_0734 = 259;
// N_GEN 1295 serp3.lst:1449 OBJECT 0000000000000403 [PROVED]
static const long long W_0735 = 516;
// N_GEN 1296 serp3.lst:1450 OBJECT 0000000000001004 [PROVED]
static const long long W_0736 = 770;
// N_GEN 1297 serp3.lst:1451 OBJECT 0000000000001402 [PROVED]
static const long long W_0737 = 1536;
// N_GEN 1298 serp3.lst:1452 OBJECT 0000000000003000 [PROVED]
static const long long W_0738 = 17;
// N_GEN 1299 serp3.lst:1453 OBJECT 0000000000000021 [PROVED]
static const long long W_0739 = 63;
// N_GEN 1300 serp3.lst:1454 OBJECT 0000000000000077 [PROVED]
static const long long W_0740 = 0;
// N_GEN serp3.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0741 = 16777215;
// N_GEN 1302 serp3.lst:1456 OBJECT 0000000077777777 [PROVED]
static const long long W_0742 = 23532109037568;
// N_GEN 1303 serp3.lst:1457 OBJECT 0526337700000000 [PROVED]
static const long long W_0743 = 158;
// N_GEN 1304 serp3.lst:1458 OBJECT 0000000000000236 [PROVED]
static const long long W_0744 = 28650665443786;
// N_GEN 1305 serp3.lst:1459 OBJECT 0640730057100712 [TESTED] N2 R:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0745 = 613341724772;
// N_GEN 1307 serp3.lst:1461 OBJECT 0010731601000144 [TESTED] N2 R:
// +СЕРП/ЯЧ100=070144 +extra 00000
static const long long W_0746 = 956922331146;
// N_GEN 1309 serp3.lst:1463 OBJECT 0015731501000012 [TESTED] N2 R:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0747 = 549755817680;
// N_GEN 1311 serp3.lst:1465 OBJECT 0010000000007320 [PROVED]
static const long long W_0748 = 63636471818;
// N_GEN 1313 serp3.lst:1467 OBJECT 0000732101700012 [TESTED] N2 R:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0749 = 4999341977317;
// N_GEN 1315 serp3.lst:1469 OBJECT 0110600000127345 [TESTED] N2 L:
// +СЕРП/ЛПРОЗ=076000 +extra 00000
static const long long W_0750 = 12158785687241;
// N_GEN 1317 serp3.lst:1471 OBJECT 0260736006407311 [PROVED]
static const long long W_0751 = 204512334447050;
// N_GEN 1319 serp3.lst:1473 OBJECT 5640027503000712 [TESTED] N2 L:
// +СЕРП/НАЧ1=000275 +extra 00000
static const long long W_0752 = 4399849701371;
// N_GEN 1321 serp3.lst:1475 OBJECT 0100015336477773 [TESTED] N2 L:
// +СЕРП/АДРТЕК=070146 +literal 00005 +extra 00000
static const long long W_0753 = 4949480636416;
// N_GEN 1323 serp3.lst:1477 OBJECT 0110014402200000 [TESTED] N2 L:
// +СЕРП/ЯЧ100=070144 +extra 00000
static const long long W_0754 = 4399741066957;
// N_GEN 1324 serp3.lst:1479 OBJECT 0100014500157315 [TESTED] N2 L:
// +СЕРП/ЯЧ100=070144 +literal 00001 +extra 00000
static const long long W_0755 = 4398214774794;
// N_GEN 1326 serp3.lst:1481 OBJECT 0100001201700012 [TESTED] N2 L:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0756 = 4999358746644;
// N_GEN 1328 serp3.lst:1483 OBJECT 0110600100110024 [TESTED] N2 L:
// +СЕРП/ЛПРОЗ=076000 +literal 00001 +extra 00000
static const long long W_0757 = 12159019155556;
// N_GEN 1330 serp3.lst:1485 OBJECT 0260737601100144 [TESTED] N2 R:
// +СЕРП/ЯЧ100=070144 +extra 00000
static const long long W_0758 = 757206351972;
// N_GEN 1332 serp3.lst:1487 OBJECT 0013011501000144 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 30000
static const long long W_0759 = 956922331146;
// N_GEN 1334 serp3.lst:1489 OBJECT 0015731501000012 [TESTED] N2 R:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0760 = 9895605141514;
// N_GEN 1336 serp3.lst:1492 OBJECT 0220000001700012 [TESTED] N2 R:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0761 = 4999341977317;
// N_GEN 1337 serp3.lst:1493 OBJECT 0110600000127345 [TESTED] N2 L:
// +СЕРП/ЛПРОЗ=076000 +extra 00000
static const long long W_0762 = 12708741415012;
// N_GEN 1339 serp3.lst:1495 OBJECT 0270737401100144 [TESTED] N2 R:
// +СЕРП/ЯЧ100=070144 +extra 00000
static const long long W_0763 = 13258514300928;
// N_GEN 1341 serp3.lst:1497 OBJECT 0300737502200000 [PROVED]
static const long long W_0764 = 613342052352;
// N_GEN 1342 serp3.lst:1499 OBJECT 0010731602200000 [PROVED]
static const long long W_0765 = 4399758577408;
// N_GEN 1343 serp3.lst:1501 OBJECT 0100014603007400 [TESTED] N2 L:
// +СЕРП/АДРТЕК=070146 +extra 00000
static const long long W_0766 = 4949480091725;
// N_GEN 1345 serp3.lst:1503 OBJECT 0110014400130115 [TESTED] N2 L:
// +СЕРП/ЯЧ100=070144 +extra 00000
static const long long W_0767 = 4399732592370;
// N_GEN 1347 serp3.lst:1505 OBJECT 0100014437707362 [TESTED] N2 L:
// +СЕРП/ЯЧ100=070144 +extra 00000
static const long long W_0768 = 613744378624;
// N_GEN 1349 serp3.lst:1507 OBJECT 0010734601001400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0769 = 4398231355494;
// N_GEN 1351 serp3.lst:1511 OBJECT 0100001301100146 [TESTED] N2 L:
// +СЕРП/РАЯ1=070013 +extra 00000
static const long long W_0770 = 4399733276672;
// N_GEN 1353 serp3.lst:1513 OBJECT 0100014442400000 [TESTED] N2 L:
// +СЕРП/ЯЧ100=070144 +extra 00000
static const long long W_0771 = 169324804964541;
// N_GEN 1355 serp3.lst:1515 OBJECT 4640000066400275 [TESTED] N2 R:
// +СЕРП/НАЧ1=000275 +extra 00000
static const long long W_0772 = 9895618052397;
// N_GEN 1357 serp3.lst:1518 OBJECT 0220000063100455 [TESTED] N2 R:
// +СЕРП/ПРИЕМ=000455 +extra 00000
static const long long W_0773 = 257835393417216;
// N_GEN 1358 serp3.lst:1519 OBJECT 7247777302200000 [PROVED]
static const long long W_0774 = 246905020130048;
// N_GEN 1359 serp3.lst:1521 OBJECT 7010741601121400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 20000
static const long long W_0775 = 618861891343;
// N_GEN 1361 serp3.lst:1523 OBJECT 0011002702607417 [TESTED] N2 L:
// +СЕРП/Е48П25=000027 +extra 10000
static const long long W_0776 = 263397560811973;
// N_GEN 1363 serp3.lst:1525 OBJECT 7370740603000705 [TESTED] N2 R:
// +СЕРП/ОШИБКА=000705 +extra 00000
static const long long W_0777 = 37633107431269;
// N_GEN 1365 serp3.lst:1527 OBJECT 1043504400007545 [PROVED]
static const long long W_0778 = 66117464755984;
// N_GEN 1367 serp3.lst:1529 OBJECT 1702105400007420 [PROVED]
static const long long W_0779 = 49616150073107;
// N_GEN 1369 serp3.lst:1531 OBJECT 1322005100007423 [PROVED]
static const long long W_0780 = 39720696418082;
// N_GEN 1371 serp3.lst:1533 OBJECT 1102006200007442 [PROVED]
static const long long W_0781 = 37590174535478;
// N_GEN 1373 serp3.lst:1535 OBJECT 1043004500007466 [PROVED]
static const long long W_0782 = 54070383480661;
// N_GEN 1375 serp3.lst:1537 OBJECT 1422647600007525 [PROVED]
static const long long W_0783 = 256800625262592;
// N_GEN 1377 serp3.lst:1539 OBJECT 7230741603000000 [PROVED]
static const long long W_0784 = 257285751079323;
// N_GEN 1379 serp3.lst:1541 OBJECT 7240000163100633 [TESTED] N2 R:
// +СЕРП/ПРОГОН=000633 +extra 00000
static const long long W_0785 = 12159065817515;
// N_GEN 1381 serp3.lst:1543 OBJECT 0260740063100653 [TESTED] N2 R:
// +СЕРП/ВВЧИС=000653 +extra 00000
static const long long W_0786 = 4399842463488;
// N_GEN 1383 serp3.lst:1545 OBJECT 0100015303007400 [TESTED] N2 L:
// +СЕРП/АДРТЕК=070146 +literal 00005 +extra 00000
static const long long W_0787 = 151732622000128;
// N_GEN 1385 serp3.lst:1547 OBJECT 4240000102200000 [PROVED]
static const long long W_0788 = 9895619101077;
// N_GEN 1386 serp3.lst:1550 OBJECT 0220000067100625 [TESTED] N2 R:
// +СЕРП/СЧИТ=000625 +extra 00000
static const long long W_0789 = 689225535232;
// N_GEN 1387 serp3.lst:1551 OBJECT 0012017102607400 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0790 = 4948272128026;
// N_GEN 1389 serp3.lst:1553 OBJECT 0110003400120032 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0791 = 12709227921518;
// N_GEN 1391 serp3.lst:1555 OBJECT 0270743101000156 [TESTED] N2 R:
// +СЕРП/АДРТЕК=070146 +literal 00010 +extra 00000
static const long long W_0792 = 2199158263572;
// N_GEN 1393 serp3.lst:1557 OBJECT 0040001003007424 [PROVED]
static const long long W_0793 = 156745172938862;
// N_GEN 1395 serp3.lst:1559 OBJECT 4350742426470156 [TESTED] N2 R:
// +СЕРП/АДРТЕК=070146 +literal 00010 +extra 00000
static const long long W_0794 = 117097326346234;
// N_GEN 1397 serp3.lst:1561 OBJECT 3247773042477772 [PROVED]
static const long long W_0795 = 13259067949056;
// N_GEN 1399 serp3.lst:1563 OBJECT 0300743602200000 [PROVED]
static const long long W_0796 = 9895619101077;
// N_GEN 1400 serp3.lst:1566 OBJECT 0220000067100625 [TESTED] N2 R:
// +СЕРП/СЧИТ=000625 +extra 00000
static const long long W_0797 = 689225535264;
// N_GEN 1401 serp3.lst:1567 OBJECT 0012017102607440 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0798 = 4948286538749;
// N_GEN 1403 serp3.lst:1569 OBJECT 0110003467101775 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0799 = 157844813447168;
// N_GEN 1405 serp3.lst:1571 OBJECT 4370743402200000 [PROVED]
static const long long W_0800 = 152282469646345;
// N_GEN 1406 serp3.lst:1573 OBJECT 4250000640440011 [PROVED]
static const long long W_0801 = 81364532334437;
// N_GEN 1408 serp3.lst:1577 OBJECT 2240005003007545 [PROVED]
static const long long W_0802 = 257285734302107;
// N_GEN 1410 serp3.lst:1579 OBJECT 7240000063100633 [TESTED] N2 R:
// +СЕРП/ПРОГОН=000633 +extra 00000
static const long long W_0803 = 12160529104924;
// N_GEN 1412 serp3.lst:1581 OBJECT 0260753001100034 [TESTED] N2 R:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0804 = 2061987217423;
// N_GEN 1414 serp3.lst:1583 OBJECT 0036003001000017 [TESTED] N2 R:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0805 = 9895619101077;
// N_GEN 1416 serp3.lst:1586 OBJECT 0220000067100625 [TESTED] N2 R:
// +СЕРП/СЧИТ=000625 +extra 00000
static const long long W_0806 = 2062121488399;
// N_GEN 1417 serp3.lst:1587 OBJECT 0036004001150017 [TESTED] N2 R:
// +СЕРП/РАЯ11=070017 +extra 50000
static const long long W_0807 = 957022994447;
// N_GEN 1419 serp3.lst:1589 OBJECT 0015732301000017 [TESTED] N2 R:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0808 = 2063194939104;
// N_GEN 1421 serp3.lst:1591 OBJECT 0036014000057340 [PROVED]
static const long long W_0809 = 12159939281301;
// N_GEN 1423 serp3.lst:1593 OBJECT 0260746467100625 [TESTED] N2 R:
// +СЕРП/СЧИТ=000625 +extra 00000
static const long long W_0810 = 689393307443;
// N_GEN 1425 serp3.lst:1595 OBJECT 0012020302607463 [TESTED] N2 L:
// +СЕРП/ТЧК=000203 +extra 20000
static const long long W_0811 = 4948272209968;
// N_GEN 1427 serp3.lst:1597 OBJECT 0110003400360060 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0812 = 5291651629071;
// N_GEN 1429 serp3.lst:1599 OBJECT 0115001701000017 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 50000
static const long long W_0813 = 9895619101077;
// N_GEN 1431 serp3.lst:1602 OBJECT 0220000067100625 [TESTED] N2 R:
// +СЕРП/СЧИТ=000625 +extra 00000
static const long long W_0814 = 2062524141583;
// N_GEN 1432 serp3.lst:1603 OBJECT 0036007001150017 [TESTED] N2 R:
// +СЕРП/РАЯ11=070017 +extra 50000
static const long long W_0815 = 4398298292296;
// N_GEN 1434 serp3.lst:1605 OBJECT 0100001700360110 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0816 = 618844413662;
// N_GEN 1436 serp3.lst:1607 OBJECT 0011002600057336 [TESTED] N2 L:
// +СЕРП/Е16П1=000026 +extra 10000
static const long long W_0817 = 12159925125135;
// N_GEN 1438 serp3.lst:1609 OBJECT 0260746401100017 [TESTED] N2 R:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0818 = 63619993344;
// N_GEN 1440 serp3.lst:1611 OBJECT 0000732003007400 [PROVED]
static const long long W_0819 = 239758681571733;
// N_GEN 1442 serp3.lst:1613 OBJECT 6640745303000625 [TESTED] N2 R:
// +СЕРП/СЧИТ=000625 +extra 00000
static const long long W_0820 = 28651017604864;
// N_GEN 1444 serp3.lst:1615 OBJECT 0640732556407400 [PROVED]
static const long long W_0821 = 13201824088064;
// N_GEN 1446 serp3.lst:1617 OBJECT 0300071202200000 [TESTED] N2 L:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0822 = 257285734302107;
// N_GEN 1447 serp3.lst:1619 OBJECT 7240000063100633 [TESTED] N2 R:
// +СЕРП/ПРОГОН=000633 +extra 00000
static const long long W_0823 = 134690158350172;
// N_GEN 1449 serp3.lst:1621 OBJECT 3647777702607534 [PROVED]
static const long long W_0824 = 4948272209944;
// N_GEN 1451 serp3.lst:1623 OBJECT 0110003400360030 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0825 = 127543682040213;
// N_GEN 1453 serp3.lst:1625 OBJECT 3500002367100625 [TESTED] N2 L:
// +СЕРП/РАЯ21=070022 +literal 00001 +extra 00000
static const long long W_0826 = 2062128828435;
// N_GEN 1455 serp3.lst:1627 OBJECT 0036004035150023 [TESTED] N2 R:
// +СЕРП/РАЯ21=070022 +literal 00001 +extra 50000
static const long long W_0827 = 957030334483;
// N_GEN 1457 serp3.lst:1629 OBJECT 0015732335000023 [TESTED] N2 R:
// +СЕРП/РАЯ21=070022 +literal 00001 +extra 00000
static const long long W_0828 = 2063194939103;
// N_GEN 1459 serp3.lst:1631 OBJECT 0036014000057337 [PROVED]
static const long long W_0829 = 12160459374997;
// N_GEN 1461 serp3.lst:1633 OBJECT 0260752367100625 [TESTED] N2 R:
// +СЕРП/СЧИТ=000625 +extra 00000
static const long long W_0830 = 689393307474;
// N_GEN 1463 serp3.lst:1635 OBJECT 0012020302607522 [TESTED] N2 L:
// +СЕРП/ТЧК=000203 +extra 20000
static const long long W_0831 = 4948272209968;
// N_GEN 1465 serp3.lst:1637 OBJECT 0110003400360060 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0832 = 128437028388883;
// N_GEN 1467 serp3.lst:1641 OBJECT 3515002335000023 [TESTED] N2 L:
// +СЕРП/РАЯ21=070022 +literal 00001 +extra 50000
static const long long W_0833 = 9895619101077;
// N_GEN 1469 serp3.lst:1644 OBJECT 0220000067100625 [TESTED] N2 R:
// +СЕРП/СЧИТ=000625 +extra 00000
static const long long W_0834 = 2062531481619;
// N_GEN 1470 serp3.lst:1645 OBJECT 0036007035150023 [TESTED] N2 R:
// +СЕРП/РАЯ21=070022 +literal 00001 +extra 50000
static const long long W_0835 = 127543667712072;
// N_GEN 1472 serp3.lst:1647 OBJECT 3500002300360110 [TESTED] N2 L:
// +СЕРП/РАЯ21=070022 +literal 00001 +extra 00000
static const long long W_0836 = 618844413665;
// N_GEN 1474 serp3.lst:1649 OBJECT 0011002600057341 [TESTED] N2 L:
// +СЕРП/Е16П1=000026 +extra 10000
static const long long W_0837 = 12160453185357;
// N_GEN 1476 serp3.lst:1651 OBJECT 0260752337407515 [PROVED]
static const long long W_0838 = 9895619101077;
// N_GEN 1478 serp3.lst:1654 OBJECT 0220000067100625 [TESTED] N2 R:
// +СЕРП/СЧИТ=000625 +extra 00000
static const long long W_0839 = 689225535315;
// N_GEN 1479 serp3.lst:1655 OBJECT 0012017102607523 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0840 = 4948285329228;
// N_GEN 1481 serp3.lst:1657 OBJECT 0110003462407514 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0841 = 688705438107;
// N_GEN 1483 serp3.lst:1659 OBJECT 0012013202600633 [TESTED] N2 L:
// +СЕРП/В13=000132 +extra 20000
static const long long W_0842 = 4948272128026;
// N_GEN 1485 serp3.lst:1661 OBJECT 0110003400120032 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0843 = 12101524131654;
// N_GEN 1487 serp3.lst:1663 OBJECT 0260063303007506 [TESTED] N2 L:
// +СЕРП/ПРОГОН=000633 +extra 00000
static const long long W_0844 = 12160453283640;
// N_GEN 1489 serp3.lst:1665 OBJECT 0260752337707470 [PROVED]
static const long long W_0845 = 4948121095887;
// N_GEN 1491 serp3.lst:1667 OBJECT 0110002300007317 [TESTED] N2 L:
// +СЕРП/РАЯ21=070022 +literal 00001 +extra 00000
static const long long W_0846 = 4948118769589;
// N_GEN 1493 serp3.lst:1669 OBJECT 0110002267107665 [TESTED] N2 L:
// +СЕРП/РАЯ21=070022 +extra 00000
static const long long W_0847 = 12710201032722;
// N_GEN 1495 serp3.lst:1671 OBJECT 0270752301100022 [TESTED] N2 R:
// +СЕРП/РАЯ21=070022 +extra 00000
static const long long W_0848 = 63636275219;
// N_GEN 1497 serp3.lst:1673 OBJECT 0000732101100023 [TESTED] N2 R:
// +СЕРП/РАЯ21=070022 +literal 00001 +extra 00000
static const long long W_0849 = 63653547776;
// N_GEN 1499 serp3.lst:1675 OBJECT 0000732203007400 [PROVED]
static const long long W_0850 = 239759017116053;
// N_GEN 1501 serp3.lst:1677 OBJECT 6640747703000625 [TESTED] N2 R:
// +СЕРП/СЧИТ=000625 +extra 00000
static const long long W_0851 = 28651051159296;
// N_GEN 1503 serp3.lst:1679 OBJECT 0640732756407400 [PROVED]
static const long long W_0852 = 13201824088064;
// N_GEN 1505 serp3.lst:1681 OBJECT 0300071202200000 [TESTED] N2 L:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0853 = 549763842046;
// N_GEN 1506 serp3.lst:1683 OBJECT 0010000036477776 [PROVED]
static const long long W_0854 = 123208963428182;
// N_GEN 1508 serp3.lst:1685 OBJECT 3400732237707526 [PROVED]
static const long long W_0855 = 13258564632576;
// N_GEN 1510 serp3.lst:1687 OBJECT 0300740002200000 [PROVED]
static const long long W_0856 = 613375741795;
// N_GEN 1511 serp3.lst:1689 OBJECT 0010732002607543 [PROVED]
static const long long W_0857 = 895383503616;
// N_GEN 1513 serp3.lst:1691 OBJECT 0015017101001400 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 50000
static const long long W_0858 = 29081235754752;
// N_GEN 1515 serp3.lst:1693 OBJECT 0647140056407400 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0859 = 13201824088064;
// N_GEN 1517 serp3.lst:1695 OBJECT 0300071202200000 [TESTED] N2 L:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0860 = 123758711607139;
// N_GEN 1518 serp3.lst:1697 OBJECT 3410732202607543 [PROVED]
static const long long W_0861 = 2062792384568;
// N_GEN 1520 serp3.lst:1699 OBJECT 0036011000360070 [PROVED]
static const long long W_0862 = 894871441248;
// N_GEN 1522 serp3.lst:1701 OBJECT 0015013237507540 [TESTED] N2 L:
// +СЕРП/В13=000132 +extra 50000
static const long long W_0863 = 895383830528;
// N_GEN 1524 serp3.lst:1703 OBJECT 0015017102200000 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 50000
static const long long W_0864 = 127556258860892;
// N_GEN 1525 serp3.lst:1707 OBJECT 3500140137707534 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
static const long long W_0865 = 29081235754752;
// N_GEN 1527 serp3.lst:1709 OBJECT 0647140056407400 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0866 = 13201824088064;
// N_GEN 1529 serp3.lst:1711 OBJECT 0300071202200000 [TESTED] N2 L:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0867 = 28651101490944;
// N_GEN 1530 serp3.lst:1713 OBJECT 0640733256407400 [PROVED]
static const long long W_0868 = 13201824088064;
// N_GEN 1532 serp3.lst:1715 OBJECT 0300071202200000 [TESTED] N2 L:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0869 = 9895619104722;
// N_GEN 1533 serp3.lst:1718 OBJECT 0220000067107722 [PROVED]
static const long long W_0870 = 551047921768;
// N_GEN 1534 serp3.lst:1719 OBJECT 0010011501000150 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 00000
static const long long W_0871 = 99450001326080;
// N_GEN 1536 serp3.lst:1721 OBJECT 2647140200100000 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00002 +extra 00000
static const long long W_0872 = 87960930225892;
// N_GEN 1538 serp3.lst:1723 OBJECT 2400000000007344 [PROVED]
static const long long W_0873 = 117097325297659;
// N_GEN 1540 serp3.lst:1725 OBJECT 3247773036477773 [PROVED]
static const long long W_0874 = 9895604813900;
// N_GEN 1542 serp3.lst:1728 OBJECT 0220000000500114 [PROVED]
static const long long W_0875 = 4398247960627;
// N_GEN 1543 serp3.lst:1729 OBJECT 0100001400360063 [TESTED] N2 L:
// +СЕРП/РАЯ2=070014 +extra 00000
static const long long W_0876 = 1236850040928;
// N_GEN 1545 serp3.lst:1731 OBJECT 0021777200360140 [PROVED]
static const long long W_0877 = 4398265204736;
// N_GEN 1547 serp3.lst:1733 OBJECT 0100001502200000 [TESTED] N2 L:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0878 = 9895618056137;
// N_GEN 1548 serp3.lst:1736 OBJECT 0220000063107711 [PROVED]
static const long long W_0879 = 4949547880312;
// N_GEN 1549 serp3.lst:1737 OBJECT 0110015002607570 [TESTED] N2 L:
// +СЕРП/АДРТЕК=070146 +literal 00002 +extra 00000
static const long long W_0880 = 549756076137;
// N_GEN 1551 serp3.lst:1739 OBJECT 0010000001000151 [TESTED] N2 R:
// +СЕРП/АДРТЕК=070146 +literal 00003 +extra 00000
static const long long W_0881 = 4399791636508;
// N_GEN 1553 serp3.lst:1741 OBJECT 0100015001100034 [TESTED] N2 L:
// +СЕРП/АДРТЕК=070146 +literal 00002 +extra 00000
static const long long W_0882 = 2062742192156;
// N_GEN 1555 serp3.lst:1743 OBJECT 0036010501000034 [TESTED] N2 R:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0883 = 4949598211957;
// N_GEN 1557 serp3.lst:1745 OBJECT 0110015302607565 [TESTED] N2 L:
// +СЕРП/АДРТЕК=070146 +literal 00005 +extra 00000
static const long long W_0884 = 5085711302761;
// N_GEN 1559 serp3.lst:1747 OBJECT 0112003401000151 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 20000
static const long long W_0885 = 4948286538749;
// N_GEN 1561 serp3.lst:1749 OBJECT 0110003467101775 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0886 = 550206473213;
// N_GEN 1563 serp3.lst:1751 OBJECT 0010003267101775 [TESTED] N2 L:
// +СЕРП/Е4П1=000032 +extra 00000
static const long long W_0887 = 13261886521344;
// N_GEN 1565 serp3.lst:1753 OBJECT 0300770602200000 [PROVED]
static const long long W_0888 = 4948272128121;
// N_GEN 1566 serp3.lst:1755 OBJECT 0110003400120171 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0889 = 12161166639132;
// N_GEN 1568 serp3.lst:1757 OBJECT 0260757601100034 [TESTED] N2 R:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0890 = 688873213822;
// N_GEN 1570 serp3.lst:1759 OBJECT 0012014402607576 [TESTED] N2 L:
// +СЕРП/В172=000144 +extra 20000
static const long long W_0891 = 4948272107603;
// N_GEN 1572 serp3.lst:1761 OBJECT 0110003400050123 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0892 = 12162374598684;
// N_GEN 1574 serp3.lst:1763 OBJECT 0260770601100034 [TESTED] N2 R:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0893 = 751116718020;
// N_GEN 1576 serp3.lst:1765 OBJECT 0012734202707704 [PROVED]
static const long long W_0894 = 551786119272;
// N_GEN 1578 serp3.lst:1767 OBJECT 0010017101000150 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0895 = 9895619101693;
// N_GEN 1580 serp3.lst:1772 OBJECT 0220000067101775 [TESTED] N2 R:
// +СЕРП/ЗАПСИМ=001775 +extra 00000
static const long long W_0896 = 549756076042;
// N_GEN 1581 serp3.lst:1773 OBJECT 0010000001000012 [TESTED] N2 R:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0897 = 99505131814912;
// N_GEN 1583 serp3.lst:1775 OBJECT 2647773002200000 [PROVED]
static const long long W_0898 = 9895618056137;
// N_GEN 1584 serp3.lst:1778 OBJECT 0220000063107711 [PROVED]
static const long long W_0899 = 90023588581386;
// N_GEN 1585 serp3.lst:1779 OBJECT 2436010001150012 [TESTED] N2 R:
// +СЕРП/РАЯ=070012 +extra 50000
static const long long W_0900 = 4398220447622;
// N_GEN 1587 serp3.lst:1781 OBJECT 0100001227407606 [TESTED] N2 L:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0901 = 99505937321858;
// N_GEN 1589 serp3.lst:1783 OBJECT 2650001003007602 [PROVED]
static const long long W_0902 = 4947970134040;
// N_GEN 1591 serp3.lst:1785 OBJECT 0110001200110030 [TESTED] N2 L:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0903 = 4410931535968;
// N_GEN 1593 serp3.lst:1787 OBJECT 0100140000360140 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0904 = 4810582233017;
// N_GEN 1595 serp3.lst:1789 OBJECT 0106001502707671 [TESTED] N2 L:
// +СЕРП/РАЯ3=070015 +extra 60000
static const long long W_0905 = 4948004241408;
// N_GEN 1597 serp3.lst:1791 OBJECT 0110001402200000 [TESTED] N2 L:
// +СЕРП/РАЯ2=070014 +extra 00000
static const long long W_0906 = 2062339350523;
// N_GEN 1598 serp3.lst:1793 OBJECT 0036005500217773 [PROVED]
static const long long W_0907 = 957023048448;
// N_GEN 1600 serp3.lst:1795 OBJECT 0015732301151400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 50000
static const long long W_0908 = 4410931535968;
// N_GEN 1602 serp3.lst:1797 OBJECT 0100140000360140 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0909 = 12161602588368;
// N_GEN 1604 serp3.lst:1799 OBJECT 0260763000107320 [PROVED]
static const long long W_0910 = 12711324847825;
// N_GEN 1606 serp3.lst:1801 OBJECT 0270762600107321 [PROVED]
static const long long W_0911 = 12711224938392;
// N_GEN 1608 serp3.lst:1803 OBJECT 0270762003007630 [PROVED]
static const long long W_0912 = 28654188498688;
// N_GEN 1610 serp3.lst:1805 OBJECT 0640762256407400 [PROVED]
static const long long W_0913 = 13201824088064;
// N_GEN 1612 serp3.lst:1807 OBJECT 0300071202200000 [TESTED] N2 L:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0914 = 50818288919055;
// N_GEN 1613 serp3.lst:1809 OBJECT 1343401603621017 [PROVED]
static const long long W_0915 = 43018998525224;
// N_GEN serp3.lst:0 OBJECT 1162004410026450 [PROVED]
static const long long W_0916 = 44045748482592;
// N_GEN serp3.lst:0 OBJECT 1200746314231040 [PROVED]
static const long long W_0917 = 49676165196543;
// N_GEN 1614 serp3.lst:1812 OBJECT 1322704213425377 [PROVED]
static const long long W_0918 = 4960687271632;
// N_GEN 1615 serp3.lst:1813 OBJECT 0110140000127320 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0919 = 12712063598592;
// N_GEN 1617 serp3.lst:1815 OBJECT 0270770202200000 [PROVED]
static const long long W_0920 = 4947970220080;
// N_GEN 1618 serp3.lst:1817 OBJECT 0110001200360060 [TESTED] N2 L:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0921 = 618878206721;
// N_GEN 1620 serp3.lst:1819 OBJECT 0011003001001401 [TESTED] N2 L:
// +СЕРП/Е48П33=000030 +extra 10000
static const long long W_0922 = 4947970134038;
// N_GEN 1622 serp3.lst:1821 OBJECT 0110001200110026 [TESTED] N2 L:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0923 = 2062523883219;
// N_GEN 1624 serp3.lst:1823 OBJECT 0036007000157323 [PROVED]
static const long long W_0924 = 5304301650689;
// N_GEN 1626 serp3.lst:1825 OBJECT 0115140101001401 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00001 +extra 50000
static const long long W_0925 = 63602548832;
// N_GEN 1628 serp3.lst:1827 OBJECT 0000731700360140 [PROVED]
static const long long W_0926 = 476188446625;
// N_GEN 1630 serp3.lst:1829 OBJECT 0006733702607641 [PROVED]
static const long long W_0927 = 613711318957;
// N_GEN 1632 serp3.lst:1831 OBJECT 0010734402707655 [PROVED]
static const long long W_0928 = 13261819412480;
// N_GEN 1634 serp3.lst:1833 OBJECT 0300770202200000 [PROVED]
static const long long W_0929 = 613358284499;
// N_GEN 1635 serp3.lst:1837 OBJECT 0010731700127323 [PROVED]
static const long long W_0930 = 12711593542400;
// N_GEN 1637 serp3.lst:1839 OBJECT 0270764601101400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0931 = 2063195672486;
// N_GEN 1639 serp3.lst:1841 OBJECT 0036014002707646 [PROVED]
static const long long W_0932 = 613711318957;
// N_GEN 1641 serp3.lst:1843 OBJECT 0010734402707655 [PROVED]
static const long long W_0933 = 13261819412480;
// N_GEN 1643 serp3.lst:1845 OBJECT 0300770202200000 [PROVED]
static const long long W_0934 = 613375741869;
// N_GEN 1644 serp3.lst:1847 OBJECT 0010732002607655 [PROVED]
static const long long W_0935 = 613392519085;
// N_GEN 1646 serp3.lst:1849 OBJECT 0010732102607655 [PROVED]
static const long long W_0936 = 9895619104693;
// N_GEN 1648 serp3.lst:1852 OBJECT 0220000067107665 [PROVED]
static const long long W_0937 = 12712063045330;
// N_GEN 1649 serp3.lst:1853 OBJECT 0270770200107322 [PROVED]
static const long long W_0938 = 63602721537;
// N_GEN 1651 serp3.lst:1855 OBJECT 0000731701101401 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
static const long long W_0939 = 9895619104693;
// N_GEN 1653 serp3.lst:1858 OBJECT 0220000067107665 [PROVED]
static const long long W_0940 = 12708808818688;
// N_GEN 1654 serp3.lst:1859 OBJECT 0270740002200000 [PROVED]
static const long long W_0941 = 551047663332;
// N_GEN 1655 serp3.lst:1861 OBJECT 0010011500007344 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 00000
static const long long W_0942 = 99450008272856;
// N_GEN 1657 serp3.lst:1863 OBJECT 2647140232477730 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00002 +extra 00000
static const long long W_0943 = 4949564690354;
// N_GEN 1659 serp3.lst:1865 OBJECT 0110015102707662 [TESTED] N2 L:
// +СЕРП/АДРТЕК=070146 +literal 00003 +extra 00000
static const long long W_0944 = 156747819545344;
// N_GEN 1661 serp3.lst:1867 OBJECT 4350766206471400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0945 = 222165785674187;
// N_GEN 1663 serp3.lst:1869 OBJECT 6240740057100713 [TESTED] N2 R:
// +СЕРП/ВЫДШАГ=000713 +extra 00000
static const long long W_0946 = 549761056768;
// N_GEN 1665 serp3.lst:1871 OBJECT 0010000024000000 [PROVED]
static const long long W_0947 = 160803714629672;
// N_GEN 1667 serp3.lst:1873 OBJECT 4444001022400050 [PROVED]
static const long long W_0948 = 13261886521344;
// N_GEN 1669 serp3.lst:1875 OBJECT 0300770602200000 [PROVED]
static const long long W_0949 = 1163198062692;
// N_GEN 1670 serp3.lst:1877 OBJECT 0020732400360144 [PROVED]
static const long long W_0950 = 4398331760335;
// N_GEN 1672 serp3.lst:1879 OBJECT 0100002100107317 [TESTED] N2 L:
// +СЕРП/РАЯ13=070021 +extra 00000
static const long long W_0951 = 1163198062692;
// N_GEN 1674 serp3.lst:1881 OBJECT 0020732400360144 [PROVED]
static const long long W_0952 = 4741943525376;
// N_GEN 1676 serp3.lst:1883 OBJECT 0105002167000000 [TESTED] N2 L:
// +СЕРП/РАЯ13=070021 +extra 50000
static const long long W_0953 = 4948003774509;
// N_GEN 1678 serp3.lst:1885 OBJECT 0110001400360055 [TESTED] N2 L:
// +СЕРП/РАЯ2=070014 +extra 00000
static const long long W_0954 = 2063379484749;
// N_GEN 1680 serp3.lst:1887 OBJECT 0036015300050115 [TESTED] N2 R:
// +СЕРП/Е1=000115 +extra 50000
static const long long W_0955 = 687195492288;
// N_GEN 1682 serp3.lst:1889 OBJECT 0012000002607700 [PROVED]
static const long long W_0956 = 4398398873626;
// N_GEN 1684 serp3.lst:1891 OBJECT 0100002500120032 [TESTED] N2 L:
// +СЕРП/РАЯ31=070025 +extra 00000
static const long long W_0957 = 12162257158165;
// N_GEN 1686 serp3.lst:1893 OBJECT 0260767701100025 [TESTED] N2 R:
// +СЕРП/РАЯ31=070025 +extra 00000
static const long long W_0958 = 13261802635264;
// N_GEN 1688 serp3.lst:1895 OBJECT 0300770102200000 [PROVED]
static const long long W_0959 = 613577134017;
// N_GEN 1689 serp3.lst:1897 OBJECT 0010733403007701 [PROVED]
static const long long W_0960 = 613593710592;
// N_GEN 1691 serp3.lst:1901 OBJECT 0010733502200000 [PROVED]
static const long long W_0961 = 2062256181130;
// N_GEN 1692 serp3.lst:1903 OBJECT 0036005003007612 [PROVED]
static const long long W_0962 = 99450008272856;
// N_GEN 1694 serp3.lst:1905 OBJECT 2647140232477730 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00002 +extra 00000
static const long long W_0963 = 13261550977024;
// N_GEN 1696 serp3.lst:1907 OBJECT 0300766202200000 [PROVED]
static const long long W_0964 = 4948286538749;
// N_GEN 1697 serp3.lst:1909 OBJECT 0110003467101775 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0965 = 156198411997154;
// N_GEN 1699 serp3.lst:1911 OBJECT 4340770667107742 [PROVED]
static const long long W_0966 = 13260410126336;
// N_GEN 1701 serp3.lst:1913 OBJECT 0300755602200000 [PROVED]
static const long long W_0967 = 28638854123264;
// N_GEN 1702 serp3.lst:1915 OBJECT 0640600056407400 [PROVED]
static const long long W_0968 = 13201824088064;
// N_GEN 1704 serp3.lst:1917 OBJECT 0300071202200000 [TESTED] N2 L:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0969 = 9895619101077;
// N_GEN 1705 serp3.lst:1920 OBJECT 0220000067100625 [TESTED] N2 R:
// +СЕРП/СЧИТ=000625 +extra 00000
static const long long W_0970 = 221001845538816;
// N_GEN 1706 serp3.lst:1921 OBJECT 6220000037700000 [PROVED]
static const long long W_0971 = 68237618454531;
// N_GEN 1708 serp3.lst:1923 OBJECT 1740771700420003 [PROVED]
static const long long W_0972 = 4812142514127;
// N_GEN 1710 serp3.lst:1925 OBJECT 0106015202707717 [TESTED] N2 L:
// +СЕРП/АДРТЕК=070146 +literal 00004 +extra 60000
static const long long W_0973 = 134690090811420;
// N_GEN 1712 serp3.lst:1927 OBJECT 3647777301100034 [TESTED] N2 R:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0974 = 224300372656128;
// N_GEN 1714 serp3.lst:1929 OBJECT 6300000002200000 [PROVED]
static const long long W_0975 = 134690104971218;
// N_GEN 1715 serp3.lst:1931 OBJECT 3647777367107722 [PROVED]
static const long long W_0976 = 12162391375900;
// N_GEN 1717 serp3.lst:1933 OBJECT 0260770701100034 [TESTED] N2 R:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0977 = 224300372656128;
// N_GEN 1719 serp3.lst:1935 OBJECT 6300000002200000 [PROVED]
static const long long W_0978 = 4948001226752;
// N_GEN 1720 serp3.lst:1937 OBJECT 0110001366600000 [TESTED] N2 L:
// +СЕРП/РАЯ1=070013 +extra 00000
static const long long W_0979 = 4949480103629;
// N_GEN 1722 serp3.lst:1939 OBJECT 0110014400157315 [TESTED] N2 L:
// +СЕРП/ЯЧ100=070144 +extra 00000
static const long long W_0980 = 4398214578276;
// N_GEN 1724 serp3.lst:1941 OBJECT 0100001201100144 [TESTED] N2 L:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0981 = 5086936039435;
// N_GEN 1726 serp3.lst:1943 OBJECT 0112014501000013 [TESTED] N2 L:
// +СЕРП/ЯЧ100=070144 +literal 00001 +extra 20000
static const long long W_0982 = 9895605141514;
// N_GEN 1728 serp3.lst:1946 OBJECT 0220000001700012 [TESTED] N2 R:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0983 = 4999358746644;
// N_GEN 1729 serp3.lst:1947 OBJECT 0110600100110024 [TESTED] N2 L:
// +СЕРП/ЛПРОЗ=076000 +literal 00001 +extra 00000
static const long long W_0984 = 12162709893125;
// N_GEN 1731 serp3.lst:1949 OBJECT 0260773200130005 [TESTED] N2 R:
// +СЕРП/Е15П11=000005 +extra 30000
static const long long W_0985 = 13262238842880;
// N_GEN 1733 serp3.lst:1951 OBJECT 0300773302200000 [PROVED]
static const long long W_0986 = 550091948032;
// N_GEN 1734 serp3.lst:1953 OBJECT 0010002402200000 [TESTED] N2 L:
// +СЕРП/Е15П1=000024 +extra 00000
static const long long W_0987 = 4399828728834;
// N_GEN 1735 serp3.lst:1955 OBJECT 0100015216476002 [TESTED] N2 L:
// +СЕРП/АДРТЕК=070146 +literal 00004 +extra 00000
static const long long W_0988 = 46180159750244;
// N_GEN 1737 serp3.lst:1957 OBJECT 1240005001100144 [TESTED] N2 R:
// +СЕРП/ЯЧ100=070144 +extra 00000
static const long long W_0989 = 687480704992;
// N_GEN 1739 serp3.lst:1959 OBJECT 0012002102607740 [TESTED] N2 L:
// +СЕРП/Е6П1=000021 +extra 20000
static const long long W_0990 = 4949480091725;
// N_GEN 1741 serp3.lst:1961 OBJECT 0110014400130115 [TESTED] N2 L:
// +СЕРП/ЯЧ100=070144 +extra 00000
static const long long W_0991 = 4399725023201;
// N_GEN 1743 serp3.lst:1963 OBJECT 0100014403007741 [TESTED] N2 L:
// +СЕРП/ЯЧ100=070144 +extra 00000
static const long long W_0992 = 613341724772;
// N_GEN 1745 serp3.lst:1967 OBJECT 0010731601000144 [TESTED] N2 R:
// +СЕРП/ЯЧ100=070144 +extra 00000
static const long long W_0993 = 241892558700544;
// N_GEN 1747 serp3.lst:1969 OBJECT 6700000002200000 [PROVED]
static const long long W_0994 = 4949652136000;
// N_GEN 1748 serp3.lst:1971 OBJECT 0110015620360100 [TESTED] N2 L:
// +СЕРП/АДРТЕК=070146 +literal 00010 +extra 00000
static const long long W_0995 = 620505636892;
// N_GEN 1750 serp3.lst:1973 OBJECT 0011017101120034 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 10000
static const long long W_0996 = 12712676098047;
// N_GEN 1752 serp3.lst:1975 OBJECT 0270774642577777 [PROVED]
static const long long W_0997 = 82463252283392;
// N_GEN 1754 serp3.lst:1977 OBJECT 2257777067000000 [PROVED]
static const long long W_0998 = 160803714629672;
// N_GEN 1756 serp3.lst:1979 OBJECT 4444001022400050 [PROVED]
static const long long W_0999 = 241892558700544;
// N_GEN 1758 serp3.lst:1981 OBJECT 6700000002200000 [PROVED]
static const long long W_1000 = 4960720822388;
// N_GEN 1759 serp3.lst:1983 OBJECT 0110140200120164 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00002 +extra 00000
static const long long W_1001 = 12712868610816;
// N_GEN 1761 serp3.lst:1985 OBJECT 0270776201101400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_1002 = 620505374849;
// N_GEN 1763 serp3.lst:1987 OBJECT 0011017100120201 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 10000
static const long long W_1003 = 12712868610817;
// N_GEN 1765 serp3.lst:1989 OBJECT 0270776201101401 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
static const long long W_1004 = 4398214578232;
// N_GEN 1767 serp3.lst:1991 OBJECT 0100001201100070 [TESTED] N2 L:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_1005 = 9895617004224;
// N_GEN 1769 serp3.lst:1994 OBJECT 0220000057101300 [TESTED] N2 R:
// +СЕРП/ЗАХВАТ=001300 +extra 00000
static const long long W_1006 = 9895604883452;
// N_GEN 1770 serp3.lst:1996 OBJECT 0220000000707774 [PROVED]
static const long long W_1007 = 4947970097439;
// N_GEN 1771 serp3.lst:1997 OBJECT 0110001200000437 [TESTED] N2 L:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_1008 = 4420053795556;
// N_GEN 1773 serp3.lst:1999 OBJECT 0100243757101344 [TESTED] N2 L:
// +СЕРП/ПАРQ=000437 +literal 72000 +extra 00000
static const long long W_1009 = 9895604883453;
// N_GEN 1775 serp3.lst:2002 OBJECT 0220000000707775 [PROVED]
static const long long W_1010 = 28591005499588;
// N_GEN 1776 serp3.lst:2003 OBJECT 0640033456400304 [TESTED] N2 L:
// +СЕРП/ТВЕРОС=000334 +extra 00000
static const long long W_1011 = 549756076104;
// N_GEN 1778 serp3.lst:2005 OBJECT 0010000001000110 [TESTED] N2 R:
// +СЕРП/ВРЕОПЕ=070110 +extra 00000
static const long long W_1012 = 553447555530;
// N_GEN 1780 serp3.lst:2007 OBJECT 0010033402700712 [TESTED] N2 L:
// +СЕРП/ТВЕРОС=000334 +extra 00000
static const long long W_1013 = 9895604813941;
// N_GEN 1782 serp3.lst:2010 OBJECT 0220000000500165 [PROVED]
static const long long W_1014 = 2336697213004;
// N_GEN 1783 serp3.lst:2011 OBJECT 0042001600360114 [PROVED]
static const long long W_1015 = 1717986988138;
// N_GEN 1785 serp3.lst:2013 OBJECT 0031000000210152 [TESTED] N2 R:
// +СЕРП/П4П20=000152 +extra 10000
static const long long W_1016 = 895081304185;
// N_GEN 1787 serp3.lst:2015 OBJECT 0015014700150171 [TESTED] N2 L:
// +СЕРП/П2П10=000147 +extra 50000
static const long long W_1017 = 3691774410;
// N_GEN 1789 serp3.lst:2017 OBJECT 0000033403000712 [TESTED] N2 L:
// +СЕРП/ТВЕРОС=000334 +extra 00000
static const long long W_1018 = 3362959392768;
// N_GEN 1791 serp3.lst:2019 OBJECT 0060740000000000 [PROVED]
static const long long W_1019 = 69376;
// N_GEN 1792 serp3.lst:2020 OBJECT 0000000000207400 [PROVED]
static const long long W_1020 = 581968253402;
// N_GEN 1793 serp3.lst:2021 OBJECT 0010360000550732 [PROVED]
static const long long W_1021 = 32212439514;
// N_GEN 1794 serp3.lst:2022 OBJECT 0000360000550732 [PROVED]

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
    if (!strcmp(tok, "%^")) return 0xd6;
    if (!strcmp(tok, "(")) return 0x12;
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, ",^")) return 0x8d;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, ".^")) return 0x8e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "/^")) return 0x8c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "3^")) return 0x83;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "5^")) return 0x85;
    if (!strcmp(tok, "7^")) return 0x87;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ";")) return 0x16;
    if (!strcmp(tok, ">")) return 0x1e;
    if (!strcmp(tok, "[")) return 0x17;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "W")) return 0x4b;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Е")) return 0x25;
    if (!strcmp(tok, "З")) return 0x27;
    if (!strcmp(tok, "З^")) return 0xa7;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "Н")) return 0x2d;
    if (!strcmp(tok, "О^")) return 0xae;
    if (!strcmp(tok, "П")) return 0x2f;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Ф")) return 0x34;
    if (!strcmp(tok, "Ш")) return 0x38;
    if (!strcmp(tok, "Э^")) return 0xbc;
    if (!strcmp(tok, "‘^")) return 0x9a;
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
    // --- WORD 0000 @ 006000 ---
// GENERATED/FROM-LST serp3.lst:19 N_GEN 0030 КОМАНДА 1043044577 600000 КОНД
// П’ВСЕ000’М16В’377’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1043044577600000
    emit_word(W_0000, f);
    // === SECTION: D06001 ===
    // --- WORD 0001 @ 006001 ---
// GENERATED/FROM-LST serp3.lst:20 N_GEN 0031 КОМАНДА 0010370000 550545 D06001
// КОНД В’0010370000550545’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010370000550545
    emit_word(W_0001, f);
    // === SECTION: D06002 ===
    // --- WORD 0002 @ 006002 ---
// GENERATED/FROM-LST serp3.lst:21 N_GEN 0032 КОМАНДА 0001007670 000700 D06002
// КОНД В’0001007670000700’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0001007670000700
    emit_word(W_0002, f);
    // === SECTION: D06003 ===
    // --- WORD 0003 @ 006003 ---
// GENERATED/FROM-LST serp3.lst:22 N_GEN 0033 КОМАНДА 1362505703 607417 D06003
// КОНД П’ПКП ’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362505703607417
    emit_word(W_0003, f);
    // === SECTION: D06004 ===
    // --- WORD 0004 @ 006004 ---
// GENERATED/FROM-LST serp3.lst:23 N_GEN 0034 КОМАНДА 1342505703 607417 D06004
// КОНД П’ОКП ’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342505703607417
    emit_word(W_0004, f);
    // === SECTION: D06005 ===
    // --- WORD 0005 @ 006005 ---
// GENERATED/FROM-LST serp3.lst:24 N_GEN 0035 КОМАНДА 0201000000 000000 D06005
// КОНД В’0201000000000000’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0201000000000000
    // TEXT 8 ⏨ _ _ _ _
    emit_text_word(TEXT_00, f);
    // === SECTION: D06006 ===
    // --- WORD 0006 @ 006006 ---
// GENERATED/FROM-LST serp3.lst:25 N_GEN 0036 КОМАНДА 1242104013 231143 D06006
// КОНД П’КВАНТ0’В’143’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242104013231143
    emit_word(W_0006, f);
    // === SECTION: D06007 ===
    // --- WORD 0007 @ 006007 ---
// GENERATED/FROM-LST serp3.lst:26 N_GEN 0037 КОМАНДА 1363005011 626440 D06007
// КОНД П’ПРИЗНА’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1363005011626440
    // TEXT П Р И З Н А
    emit_text_word(TEXT_01, f);
    // === SECTION: D06010 ===
    // --- WORD 0008 @ 006010 ---
// GENERATED/FROM-LST serp3.lst:27 N_GEN 0038 КОМАНДА 1242401303 777400 D06010
// КОНД П’КИ- 00’М8В’377’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242401303777400
    emit_word(W_0008, f);
    // === SECTION: D06011 ===
    // --- WORD 0009 @ 006011 ---
// GENERATED/FROM-LST serp3.lst:28 N_GEN 0039 КОМАНДА 0000000000 000102 D06011
// КОНД П’00000I’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000102
    // TEXT _ _ _ _ _ I
    emit_text_word(TEXT_02, f);
    // === SECTION: ПРИО ===
    // --- WORD 0010 @ 006012 ---
// GENERATED/FROM-LST serp3.lst:29 N_GEN 0040 КОМАНДА 00 010 0000 ПРИО СЧ ПРИГЛ
// GENERATED/FROM-LST serp3.lst:30 N_GEN 0041 КОМАНДА 15 31 0000 ПВ ЗАППАР(М15)
// GENERATED/N2 L: +СЕРП/ПРИГЛ=003603 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАППАР=001171 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010360367101171
    emit_word(W_0010, f);
    // --- WORD 0011 @ 006013 ---
// GENERATED/FROM-LST serp3.lst:31 N_GEN 0042 КОМАНДА 11 24 0000 УИА ПАРВКП(М11)
// GENERATED/FROM-LST serp3.lst:32 N_GEN 0043 КОМАНДА 15 31 0000 ПВ ДЕКОД(М15)
// GENERATED/N2 L: +СЕРП/ПАРВКП=000431 +extra 00000
// GENERATED/N2 R: +СЕРП/ДЕКОД=001215 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4640043167101215
    // TEXT ‘^ 1 * "^ 2^ ,^
    emit_text_word(TEXT_03, f);
    // --- WORD 0012 @ 006014 ---
// GENERATED/FROM-LST serp3.lst:33 N_GEN 0044 КОМАНДА 00 010 0000  СЧ    МД2053
// GENERATED/FROM-LST serp3.lst:34 N_GEN 0045 КОМАНДА 13 31 0000 ПВ ЗАХВАТ(М13)
// GENERATED/N2 L: +СЕРП/МД2053=070070 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАХВАТ=001300 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110007057101300
    // TEXT 4 0^ Ш Э^ 2^ F^
    emit_text_word(TEXT_04, f);
    // --- WORD 0013 @ 006015 ---
// GENERATED/FROM-LST serp3.lst:36 N_GEN 0046 КОМАНДА 00 070 7040  Э70   D07040
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000707040
    // TEXT 9 _ _ 3 .^ А
    emit_text_word(TEXT_05, f);
    // --- WORD 0014 @ 006016 ---
// GENERATED/FROM-LST serp3.lst:37 N_GEN 0047 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp3.lst:38 N_GEN 0048 КОМАНДА 00 000 0000  ЗП    РАЯ3
// GENERATED/N2 R: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001000015
    // TEXT _ 0^ _ 4 _ ,
    emit_text_word(TEXT_06, f);
    // --- WORD 0015 @ 006017 ---
// GENERATED/FROM-LST serp3.lst:39 N_GEN 0049 КОМАНДА 00 010 0000  СЧ    ТИМЯ
// GENERATED/FROM-LST serp3.lst:40 N_GEN 0050 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 L: +СЕРП/ТИМЯ=003602 +extra 00000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010360201001400
    // TEXT _ 7^ 2^ 4 3 _
    emit_text_word(TEXT_07, f);
    // --- WORD 0016 @ 006020 ---
// GENERATED/FROM-LST serp3.lst:41 N_GEN 0051 КОМАНДА 15 24 0000 УИА НАЧ1(М15)
// GENERATED/FROM-LST serp3.lst:42 N_GEN 0052 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// GENERATED/N2 L: +СЕРП/НАЧ1=000275 +extra 00000
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640027563100455
    emit_word(W_0016, f);
    // --- WORD 0017 @ 006021 ---
// GENERATED/FROM-LST serp3.lst:43 N_GEN 0053 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp3.lst:44 N_GEN 0054 КОМАНДА 00 000 0000 ЗП АДРТЕК+8
// GENERATED/N2 R: +СЕРП/АДРТЕК=070146 +literal 00010 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001000156
    emit_word(W_0017, f);
    // --- WORD 0018 @ 006022 ---
// GENERATED/FROM-LST serp3.lst:45 N_GEN 0055 КОМАНДА 00 110 4777  СЧ    ’74777’
// GENERATED/FROM-LST serp3.lst:46 N_GEN 0056 КОМАНДА 00 012 0000  НТЖ   М24ЕТХ
// GENERATED/N2 R: +СЕРП/М24ЕТХ=000166 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110477700120166
    emit_word(W_0018, f);
    // --- WORD 0019 @ 006023 ---
// GENERATED/FROM-LST serp3.lst:47 N_GEN 0057 КОМАНДА 00 26 06040  ПО    G06040
// GENERATED/FROM-LST serp3.lst:48 N_GEN 0058 КОМАНДА 00 110 4777  СЧ    ’74777’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260604001104777
    emit_word(W_0019, f);
    // --- WORD 0020 @ 006024 ---
// GENERATED/FROM-LST serp3.lst:49 N_GEN 0059 КОМАНДА 00 012 0000  НТЖ   Е16П1
// GENERATED/FROM-LST serp3.lst:50 N_GEN 0060 КОМАНДА 00 26 06040  ПО    G06040
// GENERATED/N2 L: +СЕРП/Е16П1=000026 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012002602606040
    // TEXT _ А^ ; - / А
    emit_text_word(TEXT_08, f);
    // --- WORD 0021 @ 006025 ---
// GENERATED/FROM-LST serp3.lst:51 N_GEN 0061 КОМАНДА 10 24 0000 УИА
// ЗАПСИМ+3(М10)
// GENERATED/FROM-LST serp3.lst:52 N_GEN 0062 КОМАНДА 17 24 0000 УИА
// БУФАРХ-1(М17)
// GENERATED/N2 L: +СЕРП/ЗАПСИМ=001775 +literal 00003 +extra 00000
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4240200076474000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 006026 ---
// GENERATED/FROM-LST serp3.lst:54 N_GEN 0063 КОМАНДА 13 31 06326 ПВ G06326(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106326
    // TEXT 9 _ _ Э^ /^ %^
    emit_text_word(TEXT_09, f);
    // --- WORD 0023 @ 006027 ---
// GENERATED/FROM-LST serp3.lst:55 N_GEN 0064 КОМАНДА 00 010 0000  СЧ    М24ЕТХ
// GENERATED/FROM-LST serp3.lst:56 N_GEN 0065 КОМАНДА 00 100 4777  ЗП    ’74777’
// GENERATED/N2 L: +СЕРП/М24ЕТХ=000166 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016601004777
    emit_word(W_0023, f);
    // --- WORD 0024 @ 006030 ---
// GENERATED/FROM-LST serp3.lst:57 N_GEN 0066 КОМАНДА 17 24 0000 УИА
// БУФАРХ+63(М17)
// GENERATED/FROM-LST serp3.lst:58 N_GEN 0067 КОМАНДА 00 070 7042  Э70   D07042
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00077 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7647410000707042
    emit_word(W_0024, f);
    // --- WORD 0025 @ 006031 ---
// GENERATED/FROM-LST serp3.lst:59 N_GEN 0068 КОМАНДА 07 24 77772  УИА   -6(М7)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3647777202200000
    emit_word(W_0025, f);
    // === SECTION: G06032 ===
    // --- WORD 0026 @ 006032 ---
// GENERATED/FROM-LST serp3.lst:61 N_GEN 0069 КОМАНДА 12 24 77770 G06032 УИА
// -8(М12)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247777002200000
    emit_word(W_0026, f);
    // === SECTION: G06033 ===
    // --- WORD 0027 @ 006033 ---
// GENERATED/FROM-LST serp3.lst:63 N_GEN 0070 КОМАНДА 12 110 6313 G06033 СЧ
// ’76313’(М12)
// GENERATED/FROM-LST serp3.lst:64 N_GEN 0071 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5110631374000000
    emit_word(W_0027, f);
    // --- WORD 0028 @ 006034 ---
// GENERATED/FROM-LST serp3.lst:65 N_GEN 0072 КОМАНДА 12 37 06033 ЦИКЛ
// G06033(М12)
// GENERATED/FROM-LST serp3.lst:66 N_GEN 0073 КОМАНДА 07 37 06032 ЦИКЛ
// G06032(М7)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5370603337706032
    emit_word(W_0028, f);
    // --- WORD 0029 @ 006035 ---
// GENERATED/FROM-LST serp3.lst:67 N_GEN 0074 КОМАНДА 00 010 0000  СЧ    Е48
// GENERATED/FROM-LST serp3.lst:68 N_GEN 0075 КОМАНДА 00 000 0000  ЗП    РАЯ3
// GENERATED/N2 L: +СЕРП/Е48=000036 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003601000015
    // TEXT _ 0^ > 4 _ ,
    emit_text_word(TEXT_10, f);
    // --- WORD 0030 @ 006036 ---
// GENERATED/FROM-LST serp3.lst:69 N_GEN 0076 КОМАНДА 11 24 75000 УИА
// ’75000’(М11)
// GENERATED/FROM-LST serp3.lst:70 N_GEN 0077 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4647500000420011
    emit_word(W_0030, f);
    // --- WORD 0031 @ 006037 ---
// GENERATED/FROM-LST serp3.lst:71 N_GEN 0078 КОМАНДА 00 000 0000  ЗП    РАЯ21
// GENERATED/N2 L: +СЕРП/РАЯ21=070022 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100002202200000
    // TEXT 4 _ ( 9 _ _
    emit_text_word(TEXT_11, f);
    // === SECTION: G06040 ===
    // --- WORD 0032 @ 006040 ---
// GENERATED/FROM-LST serp3.lst:73 N_GEN 0079 КОМАНДА 00 010 0000 G06040 СЧ БФВВ
// GENERATED/FROM-LST serp3.lst:74 N_GEN 0080 КОМАНДА 00 012 0000  НТЖ   ТРАБ
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/N2 R: +СЕРП/ТРАБ=003605 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000123605
    // TEXT 4 3^ _ _ З^ 5^
    emit_text_word(TEXT_12, f);
    // --- WORD 0033 @ 006041 ---
// GENERATED/FROM-LST serp3.lst:75 N_GEN 0081 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST serp3.lst:76 N_GEN 0082 КОМАНДА 00 26 06113  ПО    G06113
// GENERATED/N2 L: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002702606113
    // TEXT _ ⏨^ [ - / W
    emit_text_word(TEXT_13, f);
    // --- WORD 0034 @ 006042 ---
// GENERATED/FROM-LST serp3.lst:77 N_GEN 0083 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp3.lst:78 N_GEN 0084 КОМАНДА 00 012 7045  НТЖ   D07045
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000127045
    // TEXT 4 3^ _ _ О^ Е
    emit_text_word(TEXT_14, f);
    // --- WORD 0035 @ 006043 ---
// GENERATED/FROM-LST serp3.lst:81 N_GEN 0085 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST serp3.lst:82 N_GEN 0086 КОМАНДА 00 26 06064  ПО    G06064
// GENERATED/N2 L: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002702606064
    // TEXT _ ⏨^ [ - / Ф
    emit_text_word(TEXT_15, f);
    // --- WORD 0036 @ 006044 ---
// GENERATED/FROM-LST serp3.lst:83 N_GEN 0087 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp3.lst:84 N_GEN 0088 КОМАНДА 00 012 7046  НТЖ   D07046
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000127046
    emit_word(W_0036, f);
    // --- WORD 0037 @ 006045 ---
// GENERATED/FROM-LST serp3.lst:85 N_GEN 0089 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST serp3.lst:86 N_GEN 0090 КОМАНДА 00 26 06067  ПО    G06067
// GENERATED/N2 L: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002702606067
    emit_word(W_0037, f);
    // --- WORD 0038 @ 006046 ---
// GENERATED/FROM-LST serp3.lst:87 N_GEN 0091 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp3.lst:88 N_GEN 0092 КОМАНДА 00 000 0000 ЗП АДРТЕК+8
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/N2 R: +СЕРП/АДРТЕК=070146 +literal 00010 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140001000156
    emit_word(W_0038, f);
    // --- WORD 0039 @ 006047 ---
// GENERATED/FROM-LST serp3.lst:89 N_GEN 0093 КОМАНДА 00 010 0000  СЧ    РАЯ3
// GENERATED/FROM-LST serp3.lst:90 N_GEN 0094 КОМАНДА 00 011 0000  И     Е48
// GENERATED/N2 L: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/N2 R: +СЕРП/Е48=000036 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001500110036
    emit_word(W_0039, f);
    // --- WORD 0040 @ 006050 ---
// GENERATED/FROM-LST serp3.lst:91 N_GEN 0095 КОМАНДА 00 26 06053  ПО    G06053
// GENERATED/FROM-LST serp3.lst:92 N_GEN 0096 КОМАНДА 13 24 06114 УИА
// G06114(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260605356406114
    emit_word(W_0040, f);
    // === SECTION: G06051 ===
    // --- WORD 0041 @ 006051 ---
// GENERATED/FROM-LST serp3.lst:93 N_GEN 0097 КОМАНДА 17 24 76700 G06051 УИА
// ’76700’(М17)
// GENERATED/FROM-LST serp3.lst:94 N_GEN 0098 КОМАНДА 10 24 00100  УИА   64(М10)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7647670042400100
    emit_word(W_0041, f);
    // --- WORD 0042 @ 006052 ---
// GENERATED/FROM-LST serp3.lst:95 N_GEN 0099 КОМАНДА 00 30 06326  ПБ    G06326
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300632602200000
    emit_word(W_0042, f);
    // === SECTION: G06053 ===
    // --- WORD 0043 @ 006053 ---
// GENERATED/FROM-LST serp3.lst:97 N_GEN 0100 КОМАНДА 00 010 0000  G06053 СЧ
// GENERATED/FROM-LST serp3.lst:98 N_GEN 0101 КОМАНДА 00 000 0000  ЗП    РАЯ31
// GENERATED/N2 R: +СЕРП/РАЯ31=070025 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001000025
    emit_word(W_0043, f);
    // --- WORD 0044 @ 006054 ---
// GENERATED/FROM-LST serp3.lst:100 N_GEN 0102 КОМАНДА 15 31 07012 ПВ
// G07012(М15)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107012
    emit_word(W_0044, f);
    // --- WORD 0045 @ 006055 ---
// GENERATED/FROM-LST serp3.lst:102 N_GEN 0103 КОМАНДА 13 31 06051 ПВ
// G06051(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106051
    emit_word(W_0045, f);
    // --- WORD 0046 @ 006056 ---
// GENERATED/FROM-LST serp3.lst:103 N_GEN 0104 КОМАНДА 00 010 0000  СЧ    РАЯ3
// GENERATED/FROM-LST serp3.lst:104 N_GEN 0105 КОМАНДА 00 011 0000  И     Е40
// GENERATED/N2 L: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/N2 R: +СЕРП/Е40=000046 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001500110046
    emit_word(W_0046, f);
    // --- WORD 0047 @ 006057 ---
// GENERATED/FROM-LST serp3.lst:105 N_GEN 0106 КОМАНДА 00 26 06061  ПО    G06061
// GENERATED/FROM-LST serp3.lst:106 N_GEN 0107 КОМАНДА 01 24 07043 УИА
// D07043(М1)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260606106407043
    emit_word(W_0047, f);
    // --- WORD 0048 @ 006060 ---
// GENERATED/FROM-LST serp3.lst:107 N_GEN 0108 КОМАНДА 13 24 06114 УИА
// G06114(М13)
// GENERATED/FROM-LST serp3.lst:108 N_GEN 0109 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 R: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640611403000712
    emit_word(W_0048, f);
    // === SECTION: G06061 ===
    // --- WORD 0049 @ 006061 ---
// GENERATED/FROM-LST serp3.lst:109 N_GEN 0110 КОМАНДА 11 044 0012 G06061 УИИ
// М12(М11)
// GENERATED/FROM-LST serp3.lst:110 N_GEN 0111 КОМАНДА 17 24 76676 УИА
// ’76676’(М17)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4444001276476676
    emit_word(W_0049, f);
    // --- WORD 0050 @ 006062 ---
// GENERATED/FROM-LST serp3.lst:111 N_GEN 0112 КОМАНДА 11 010 0001  СЧ    1(М11)
// GENERATED/FROM-LST serp3.lst:112 N_GEN 0113 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410000100400010
    emit_word(W_0050, f);
    // --- WORD 0051 @ 006063 ---
// GENERATED/FROM-LST serp3.lst:113 N_GEN 0114 КОМАНДА 13 24 06114 УИА
// G06114(М13)
// GENERATED/FROM-LST serp3.lst:114 N_GEN 0115 КОМАНДА 00 30 06322  ПБ    G06322
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640611403006322
    emit_word(W_0051, f);
    // === SECTION: G06064 ===
    // --- WORD 0052 @ 006064 ---
// GENERATED/FROM-LST serp3.lst:115 N_GEN 0116 КОМАНДА 12 24 0000 G06064 УИА
// БУФАРХ-1(М12)
// GENERATED/FROM-LST serp3.lst:116 N_GEN 0117 КОМАНДА 17 24 76700 УИА
// ’76700’(М17)
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5247400076476700
    emit_word(W_0052, f);
    // --- WORD 0053 @ 006065 ---
// GENERATED/FROM-LST serp3.lst:117 N_GEN 0118 КОМАНДА 10 24 00100 УИА 64(М10)
// GENERATED/FROM-LST serp3.lst:118 N_GEN 0119 КОМАНДА 13 24 06114 УИА
// G06114(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4240010056406114
    emit_word(W_0053, f);
    // --- WORD 0054 @ 006066 ---
// GENERATED/FROM-LST serp3.lst:119 N_GEN 0120 КОМАНДА 00 30 06322  ПБ    G06322
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300632202200000
    emit_word(W_0054, f);
    // === SECTION: G06067 ===
    // --- WORD 0055 @ 006067 ---
// GENERATED/FROM-LST serp3.lst:121 N_GEN 0121 КОМАНДА 00 010 7046 G06067 СЧ
// D07046
// GENERATED/FROM-LST serp3.lst:122 N_GEN 0122 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010704601001400
    emit_word(W_0055, f);
    // --- WORD 0056 @ 006070 ---
// GENERATED/FROM-LST serp3.lst:123 N_GEN 0123 КОМАНДА 15 24 06017 УИА
// ПРИО+5(М15)
// GENERATED/FROM-LST serp3.lst:124 N_GEN 0124 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640601763100455
    emit_word(W_0056, f);
    // --- WORD 0057 @ 006071 ---
// GENERATED/FROM-LST serp3.lst:125 N_GEN 0125 КОМАНДА 00 010 0000  СЧ    РАЯ3
// GENERATED/FROM-LST serp3.lst:126 N_GEN 0126 КОМАНДА 00 011 0000  И     Е48
// GENERATED/N2 L: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/N2 R: +СЕРП/Е48=000036 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001500110036
    emit_word(W_0057, f);
    // --- WORD 0058 @ 006072 ---
// GENERATED/FROM-LST serp3.lst:127 N_GEN 0127 КОМАНДА 00 27 06111  ПЕ    G06111
// GENERATED/FROM-LST serp3.lst:128 N_GEN 0128 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270611101101400
    emit_word(W_0058, f);
    // --- WORD 0059 @ 006073 ---
// GENERATED/FROM-LST serp3.lst:129 N_GEN 0129 КОМАНДА 00 000 0000 ЗП АДРТЕК+8
// GENERATED/FROM-LST serp3.lst:130 N_GEN 0130 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +СЕРП/АДРТЕК=070146 +literal 00010 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100015600100000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 006074 ---
// GENERATED/FROM-LST serp3.lst:131 N_GEN 0131 КОМАНДА 00 000 0000  ЗП    РАЯ31
// GENERATED/FROM-LST serp3.lst:132 N_GEN 0132 КОМАНДА 15 31 07012 ПВ
// G07012(М15)
// GENERATED/N2 L: +СЕРП/РАЯ31=070025 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100002567107012
    emit_word(W_0060, f);
    // --- WORD 0061 @ 006075 ---
// GENERATED/FROM-LST serp3.lst:133 N_GEN 0133 КОМАНДА 11 044 0017 УИИ М17(М11)
// GENERATED/FROM-LST serp3.lst:134 N_GEN 0134 КОМАНДА 00 010 0000  СЧ    РАЯ3
// GENERATED/N2 R: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4444001701100015
    emit_word(W_0061, f);
    // --- WORD 0062 @ 006076 ---
// GENERATED/FROM-LST serp3.lst:135 N_GEN 0135 КОМАНДА 00 011 0000  И     Е40
// GENERATED/FROM-LST serp3.lst:136 N_GEN 0136 КОМАНДА 00 27 06111  ПЕ    G06111
// GENERATED/N2 L: +СЕРП/Е40=000046 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011004602706111
    emit_word(W_0062, f);
    // --- WORD 0063 @ 006077 ---
// GENERATED/FROM-LST serp3.lst:137 N_GEN 0137 КОМАНДА 11 010 0001  СЧ    1(М11)
// GENERATED/FROM-LST serp3.lst:138 N_GEN 0138 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410000100400012
    emit_word(W_0063, f);
    // --- WORD 0064 @ 006100 ---
// GENERATED/FROM-LST serp3.lst:139 N_GEN 0139 КОМАНДА 00 040 0007  УИ    М7
// GENERATED/FROM-LST serp3.lst:140 N_GEN 0140 КОМАНДА 00 010 0000  СЧ    РАЯ3
// GENERATED/N2 R: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000701100015
    emit_word(W_0064, f);
    // --- WORD 0065 @ 006101 ---
// GENERATED/FROM-LST serp3.lst:141 N_GEN 0141 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST serp3.lst:142 N_GEN 0142 КОМАНДА 00 26 06104  ПО    G06104
// GENERATED/N2 L: +СЕРП/Е15П1=000024 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002402606104
    emit_word(W_0065, f);
    // --- WORD 0066 @ 006102 ---
// GENERATED/FROM-LST serp3.lst:143 N_GEN 0143 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST serp3.lst:146 N_GEN 0144 КОМАНДА 11 045 0012 СЛИ М12(М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001044450012
    emit_word(W_0066, f);
    // --- WORD 0067 @ 006103 ---
// GENERATED/FROM-LST serp3.lst:148 N_GEN 0145 КОМАНДА 13 31 06322 ПВ
// G06322(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106322
    emit_word(W_0067, f);
    // === SECTION: G06104 ===
    // --- WORD 0068 @ 006104 ---
// GENERATED/FROM-LST serp3.lst:149 N_GEN 0146 КОМАНДА 07 044 0010 G06104 УИИ
// М10(М7)
// GENERATED/FROM-LST serp3.lst:150 N_GEN 0147 КОМАНДА 13 31 06326 ПВ
// G06326(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3444001057106326
    emit_word(W_0068, f);
    // --- WORD 0069 @ 006105 ---
// GENERATED/FROM-LST serp3.lst:152 N_GEN 0148 КОМАНДА 13 31 0000 ПВ ДАЙЗП(М13)
// GENERATED/N2 R: +СЕРП/ДАЙЗП=001344 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057101344
    emit_word(W_0069, f);
    // --- WORD 0070 @ 006106 ---
// GENERATED/FROM-LST serp3.lst:154 N_GEN 0149 КОМАНДА 00 070 7041  Э70   D07041
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000707041
    emit_word(W_0070, f);
    // --- WORD 0071 @ 006107 ---
// GENERATED/FROM-LST serp3.lst:155 N_GEN 0150 КОМАНДА 01 24 0000 УИА ТЕСТЬ1(М1)
// GENERATED/FROM-LST serp3.lst:156 N_GEN 0151 КОМАНДА 13 24 06067 УИА
// G06067(М13)
// GENERATED/N2 L: +СЕРП/ТЕСТЬ1=002641 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640264156406067
    emit_word(W_0071, f);
    // --- WORD 0072 @ 006110 ---
// GENERATED/FROM-LST serp3.lst:157 N_GEN 0152 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 L: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300071202200000
    emit_word(W_0072, f);
    // === SECTION: G06111 ===
    // --- WORD 0073 @ 006111 ---
// GENERATED/FROM-LST serp3.lst:159 N_GEN 0153 КОМАНДА 01 24 07043 G06111 УИА
// D07043(М1)
// GENERATED/FROM-LST serp3.lst:160 N_GEN 0154 КОМАНДА 13 24 06067 УИА
// G06067(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640704356406067
    emit_word(W_0073, f);
    // --- WORD 0074 @ 006112 ---
// GENERATED/FROM-LST serp3.lst:161 N_GEN 0155 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 L: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300071202200000
    emit_word(W_0074, f);
    // --- WORD 0075 @ 006113 ---
// GENERATED/FROM-LST serp3.lst:164 N_GEN 0156 КОМАНДА 00 070 6001 G06113 Э70
// D06001
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000706001
    emit_word(W_0075, f);
    // === SECTION: G06114 ===
    // --- WORD 0076 @ 006114 ---
// GENERATED/FROM-LST serp3.lst:165 N_GEN 0157 КОМАНДА 00 010 7050 G06114 СЧ
// D07050
// GENERATED/FROM-LST serp3.lst:166 N_GEN 0158 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010705001001400
    emit_word(W_0076, f);
    // --- WORD 0077 @ 006115 ---
// GENERATED/FROM-LST serp3.lst:167 N_GEN 0159 КОМАНДА 15 24 06017 УИА
// ПРИО+5(М15)
// GENERATED/FROM-LST serp3.lst:168 N_GEN 0160 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640601763100455
    emit_word(W_0077, f);
    // --- WORD 0078 @ 006116 ---
// GENERATED/FROM-LST serp3.lst:169 N_GEN 0161 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp3.lst:170 N_GEN 0162 КОМАНДА 00 012 6003  НТЖ   D06003
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000126003
    emit_word(W_0078, f);
    // --- WORD 0079 @ 006117 ---
// GENERATED/FROM-LST serp3.lst:171 N_GEN 0163 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST serp3.lst:172 N_GEN 0164 КОМАНДА 00 26 06212  ПО    G06212
// GENERATED/N2 L: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002702606212
    emit_word(W_0079, f);
    // --- WORD 0080 @ 006120 ---
// GENERATED/FROM-LST serp3.lst:173 N_GEN 0165 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp3.lst:174 N_GEN 0166 КОМАНДА 00 012 0000  НТЖ   ТЗАП
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/N2 R: +СЕРП/ТЗАП=002640 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000122640
    emit_word(W_0080, f);
    // --- WORD 0081 @ 006121 ---
// GENERATED/FROM-LST serp3.lst:175 N_GEN 0167 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST serp3.lst:176 N_GEN 0168 КОМАНДА 00 26 06231  ПО    G06231
// GENERATED/N2 L: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002702606231
    emit_word(W_0081, f);
    // --- WORD 0082 @ 006122 ---
// GENERATED/FROM-LST serp3.lst:177 N_GEN 0169 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp3.lst:178 N_GEN 0170 КОМАНДА 00 012 6004  НТЖ   D06004
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000126004
    emit_word(W_0082, f);
    // --- WORD 0083 @ 006123 ---
// GENERATED/FROM-LST serp3.lst:179 N_GEN 0171 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST serp3.lst:180 N_GEN 0172 КОМАНДА 00 000 0000  ЗП    РАЯ
// GENERATED/N2 L: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/N2 R: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002701000012
    emit_word(W_0083, f);
    // --- WORD 0084 @ 006124 ---
// GENERATED/FROM-LST serp3.lst:181 N_GEN 0173 КОМАНДА 00 27 06125  ПЕ    G06125
// GENERATED/FROM-LST serp3.lst:182 N_GEN 0174 КОМАНДА 15 31 0000 ПВ СЧИТ(М15)
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270612567100625
    emit_word(W_0084, f);
    // === SECTION: G06125 ===
    // --- WORD 0085 @ 006125 ---
// GENERATED/FROM-LST serp3.lst:183 N_GEN 0175 КОМАНДА 10 24 77765 G06125 УИА
// -11(М10)
// GENERATED/FROM-LST serp3.lst:184 N_GEN 0176 КОМАНДА 14 31 0000 ПВ ПРОГПБ(М14)
// GENERATED/N2 R: +СЕРП/ПРОГПБ=000644 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4247776563100644
    emit_word(W_0085, f);
    // --- WORD 0086 @ 006126 ---
// GENERATED/FROM-LST serp3.lst:186 N_GEN 0177 КОМАНДА 13 31 07052 ПВ
// G07052(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057107052
    emit_word(W_0086, f);
    // --- WORD 0087 @ 006127 ---
// GENERATED/FROM-LST serp3.lst:187 N_GEN 0178 КОМАНДА 00 26 06114  ПО    G06114
// GENERATED/FROM-LST serp3.lst:188 N_GEN 0179 КОМАНДА 13 24 00000  УИА   0(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260611456400000
    emit_word(W_0087, f);
    // --- WORD 0088 @ 006130 ---
// GENERATED/FROM-LST serp3.lst:189 N_GEN 0180 КОМАНДА 14 24 76700 УИА
// ’76700’(М14)
// GENERATED/FROM-LST serp3.lst:190 N_GEN 0181 КОМАНДА 15 24 77741 УИА -31(М15)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247670066477741
    emit_word(W_0088, f);
    // === SECTION: G06131 ===
    // --- WORD 0089 @ 006131 ---
// GENERATED/FROM-LST serp3.lst:191 N_GEN 0182 КОМАНДА 14 010 0000 G06131 СЧ
// (М14)
// GENERATED/FROM-LST serp3.lst:192 N_GEN 0183 КОМАНДА 00 012 0000  НТЖ   ЧИСЛО
// GENERATED/N2 R: +СЕРП/ЧИСЛО=070035 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6010000001120035
    emit_word(W_0089, f);
    // --- WORD 0090 @ 006132 ---
// GENERATED/FROM-LST serp3.lst:193 N_GEN 0184 КОМАНДА 00 26 06141  ПО    G06141
// GENERATED/FROM-LST serp3.lst:194 N_GEN 0185 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260614160100000
    emit_word(W_0090, f);
    // --- WORD 0091 @ 006133 ---
// GENERATED/FROM-LST serp3.lst:195 N_GEN 0186 КОМАНДА 00 27 06135  ПЕ    G06135
// GENERATED/FROM-LST serp3.lst:196 N_GEN 0187 КОМАНДА 13 35 06135 ПИНО
// G06135(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270613557506135
    emit_word(W_0091, f);
    // --- WORD 0092 @ 006134 ---
// GENERATED/FROM-LST serp3.lst:197 N_GEN 0188 КОМАНДА 14 044 0013 УИИ М13(М14)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6044001302200000
    emit_word(W_0092, f);
    // === SECTION: G06135 ===
    // --- WORD 0093 @ 006135 ---
// GENERATED/FROM-LST serp3.lst:199 N_GEN 0189 КОМАНДА 14 25 00002 G06135 СЛИА
// 2(М14)
// GENERATED/FROM-LST serp3.lst:200 N_GEN 0190 КОМАНДА 15 37 06131 ЦИКЛ
// G06131(М15)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000267706131
    emit_word(W_0093, f);
    // --- WORD 0094 @ 006136 ---
// GENERATED/FROM-LST serp3.lst:201 N_GEN 0191 КОМАНДА 13 35 06140 ПИНО
// G06140(М13)
// GENERATED/FROM-LST serp3.lst:202 N_GEN 0192 КОМАНДА 01 24 0000 УИА ТДЛФОР(М1)
// GENERATED/N2 R: +СЕРП/ТДЛФОР=002450 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5750614006402450
    emit_word(W_0094, f);
    // --- WORD 0095 @ 006137 ---
// GENERATED/FROM-LST serp3.lst:203 N_GEN 0193 КОМАНДА 13 24 06114 УИА
// G06114(М13)
// GENERATED/FROM-LST serp3.lst:204 N_GEN 0194 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 R: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640611403000712
    emit_word(W_0095, f);
    // === SECTION: G06140 ===
    // --- WORD 0096 @ 006140 ---
// GENERATED/FROM-LST serp3.lst:205 N_GEN 0195 КОМАНДА 13 044 0014 G06140 УИИ
// М14(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5444001402200000
    emit_word(W_0096, f);
    // === SECTION: G06141 ===
    // --- WORD 0097 @ 006141 ---
// GENERATED/FROM-LST serp3.lst:207 N_GEN 0196 КОМАНДА 00 010 0000 G06141 СЧ РАЯ
// GENERATED/FROM-LST serp3.lst:208 N_GEN 0197 КОМАНДА 14 044 0011 УИИ М11(М14)
// GENERATED/N2 L: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001260440011
    emit_word(W_0097, f);
    // --- WORD 0098 @ 006142 ---
// GENERATED/FROM-LST serp3.lst:211 N_GEN 0198 КОМАНДА 00 26 06206  ПО    G06206
// GENERATED/FROM-LST serp3.lst:212 N_GEN 0199 КОМАНДА 00 010 0000  СЧ    ЧИСЛО
// GENERATED/N2 R: +СЕРП/ЧИСЛО=070035 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260620601100035
    emit_word(W_0098, f);
    // --- WORD 0099 @ 006143 ---
// GENERATED/FROM-LST serp3.lst:213 N_GEN 0200 КОМАНДА 11 000 0000  ЗП    (М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4400000002200000
    emit_word(W_0099, f);
    // === SECTION: G06144 ===
    // --- WORD 0100 @ 006144 ---
// GENERATED/FROM-LST serp3.lst:215 N_GEN 0201 КОМАНДА 00 010 7047 G06144 СЧ
// D07047
// GENERATED/FROM-LST serp3.lst:216 N_GEN 0202 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010704701001400
    emit_word(W_0100, f);
    // --- WORD 0101 @ 006145 ---
// GENERATED/FROM-LST serp3.lst:217 N_GEN 0203 КОМАНДА 00 010 0000  СЧ    ПРИГЛ
// GENERATED/FROM-LST serp3.lst:218 N_GEN 0204 КОМАНДА 00 000 0000  ЗП    БФВВ+1
// GENERATED/N2 L: +СЕРП/ПРИГЛ=003603 +extra 00000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010360301001401
    emit_word(W_0101, f);
    // --- WORD 0102 @ 006146 ---
// GENERATED/FROM-LST serp3.lst:219 N_GEN 0205 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp3.lst:220 N_GEN 0206 КОМАНДА 00 000 0000  ЗП    РАЯ
// GENERATED/N2 R: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001000012
    emit_word(W_0102, f);
    // --- WORD 0103 @ 006147 ---
// GENERATED/FROM-LST serp3.lst:221 N_GEN 0207 КОМАНДА 15 24 06203 УИА
// G06203(М15)
// GENERATED/FROM-LST serp3.lst:222 N_GEN 0208 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640620363100455
    emit_word(W_0103, f);
    // --- WORD 0104 @ 006150 ---
// GENERATED/FROM-LST serp3.lst:224 N_GEN 0209 КОМАНДА 15 31 0000 ПВ СЧИТ(М15)
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067100625
    emit_word(W_0104, f);
    // --- WORD 0105 @ 006151 ---
// GENERATED/FROM-LST serp3.lst:225 N_GEN 0210 КОМАНДА 00 010 0000  СЧ    В10
// GENERATED/FROM-LST serp3.lst:226 N_GEN 0211 КОМАНДА 00 005 0000  ВЧ    СИМВОЛ
// GENERATED/N2 L: +СЕРП/В10=000134 +extra 00000
// GENERATED/N2 R: +СЕРП/СИМВОЛ=070034 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013401050034
    emit_word(W_0105, f);
    // --- WORD 0106 @ 006152 ---
// GENERATED/FROM-LST serp3.lst:227 N_GEN 0212 КОМАНДА 00 27 06144  ПЕ    G06144
// GENERATED/FROM-LST serp3.lst:228 N_GEN 0213 КОМАНДА 00 010 0000  СЧ    СИМВОЛ
// GENERATED/N2 R: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270614401100034
    emit_word(W_0106, f);
    // --- WORD 0107 @ 006153 ---
// GENERATED/FROM-LST serp3.lst:229 N_GEN 0214 КОМАНДА 00 012 0000  НТЖ   В10
// GENERATED/FROM-LST serp3.lst:230 N_GEN 0215 КОМАНДА 00 27 06156  ПЕ    G06156
// GENERATED/N2 L: +СЕРП/В10=000134 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012013402706156
    emit_word(W_0107, f);
    // --- WORD 0108 @ 006154 ---
// GENERATED/FROM-LST serp3.lst:231 N_GEN 0216 КОМАНДА 00 010 0000  СЧ    В7
// GENERATED/FROM-LST serp3.lst:232 N_GEN 0217 КОМАНДА 00 000 0000  ЗП    СИМВОЛ
// GENERATED/N2 L: +СЕРП/В7=000033 +extra 00000
// GENERATED/N2 R: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003301000034
    emit_word(W_0108, f);
    // --- WORD 0109 @ 006155 ---
// GENERATED/FROM-LST serp3.lst:233 N_GEN 0218 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST serp3.lst:234 N_GEN 0219 КОМАНДА 00 000 0000  ЗП    РАЯ
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011501000012
    emit_word(W_0109, f);
    // === SECTION: G06156 ===
    // --- WORD 0110 @ 006156 ---
// GENERATED/FROM-LST serp3.lst:235 N_GEN 0220 КОМАНДА 00 010 0000 G06156 СЧ
// СИМВОЛ
// GENERATED/FROM-LST serp3.lst:236 N_GEN 0221 КОМАНДА 00 036 0067  СДА   64-9
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003400360067
    emit_word(W_0110, f);
    // === SECTION: G06157 ===
    // --- WORD 0111 @ 006157 ---
// GENERATED/FROM-LST serp3.lst:237 N_GEN 0222 КОМАНДА 00 015 6005 G06157 ИЛИ
// D06005
// GENERATED/FROM-LST serp3.lst:238 N_GEN 0223 КОМАНДА 00 015 0000  ИЛИ   РАЯ
// GENERATED/N2 R: +СЕРП/РАЯ=070012 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015600501150012
    emit_word(W_0111, f);
    // --- WORD 0112 @ 006160 ---
// GENERATED/FROM-LST serp3.lst:239 N_GEN 0224 КОМАНДА 11 000 0001  ЗП    1(М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4400000102200000
    emit_word(W_0112, f);
    // === SECTION: G06161 ===
    // --- WORD 0113 @ 006161 ---
// GENERATED/FROM-LST serp3.lst:241 N_GEN 0225 КОМАНДА 00 010 6006 G06161 СЧ
// D06006
// GENERATED/FROM-LST serp3.lst:242 N_GEN 0226 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010600601001400
    emit_word(W_0113, f);
    // --- WORD 0114 @ 006162 ---
// GENERATED/FROM-LST serp3.lst:243 N_GEN 0227 КОМАНДА 00 010 0000  СЧ    ПРИГЛ
// GENERATED/FROM-LST serp3.lst:244 N_GEN 0228 КОМАНДА 00 000 0000  ЗП    БФВВ+1
// GENERATED/N2 L: +СЕРП/ПРИГЛ=003603 +extra 00000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010360301001401
    emit_word(W_0114, f);
    // --- WORD 0115 @ 006163 ---
// GENERATED/FROM-LST serp3.lst:245 N_GEN 0229 КОМАНДА 15 24 06204 УИА
// G06204(М15)
// GENERATED/FROM-LST serp3.lst:246 N_GEN 0230 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640620463100455
    emit_word(W_0115, f);
    // --- WORD 0116 @ 006164 ---
// GENERATED/FROM-LST serp3.lst:247 N_GEN 0231 КОМАНДА 16 24 00001  УИА   1(М16)
// GENERATED/FROM-LST serp3.lst:248 N_GEN 0232 КОМАНДА 14 31 0000 ПВ ПРОГОН(М14)
// GENERATED/N2 R: +СЕРП/ПРОГОН=000633 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240000163100633
    emit_word(W_0116, f);
    // --- WORD 0117 @ 006165 ---
// GENERATED/FROM-LST serp3.lst:249 N_GEN 0233 КОМАНДА 00 26 06204  ПО    G06204
// GENERATED/FROM-LST serp3.lst:250 N_GEN 0234 КОМАНДА 14 31 0000 ПВ ВВЧИС(М14)
// GENERATED/N2 R: +СЕРП/ВВЧИС=000653 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260620463100653
    emit_word(W_0117, f);
    // --- WORD 0118 @ 006166 ---
// GENERATED/FROM-LST serp3.lst:251 N_GEN 0235 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/FROM-LST serp3.lst:252 N_GEN 0236 КОМАНДА 00 012 0000  НТЖ   ЧИСЛО
// GENERATED/N2 L: +СЕРП/Е7П1=000007 +extra 10000
// GENERATED/N2 R: +СЕРП/ЧИСЛО=070035 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011000701120035
    emit_word(W_0118, f);
    // --- WORD 0119 @ 006167 ---
// GENERATED/FROM-LST serp3.lst:253 N_GEN 0237 КОМАНДА 00 27 06161  ПЕ    G06161
// GENERATED/FROM-LST serp3.lst:254 N_GEN 0238 КОМАНДА 00 010 0000  СЧ    ЧИСЛО
// GENERATED/N2 R: +СЕРП/ЧИСЛО=070035 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270616101100035
    emit_word(W_0119, f);
    // --- WORD 0120 @ 006170 ---
// GENERATED/FROM-LST serp3.lst:255 N_GEN 0239 КОМАНДА 00 015 0000  ИЛИ   Е1
// GENERATED/FROM-LST serp3.lst:256 N_GEN 0240 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 50000
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015011500120115
    emit_word(W_0120, f);
    // === SECTION: G06171 ===
    // --- WORD 0121 @ 006171 ---
// GENERATED/FROM-LST serp3.lst:257 N_GEN 0241 КОМАНДА 11 015 0001 G06171 ИЛИ
// 1(М11)
// GENERATED/FROM-LST serp3.lst:258 N_GEN 0242 КОМАНДА 11 000 0001  ЗП    1(М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4415000144000001
    emit_word(W_0121, f);
    // === SECTION: G06172 ===
    // --- WORD 0122 @ 006172 ---
// GENERATED/FROM-LST serp3.lst:259 N_GEN 0243 КОМАНДА 00 010 6007 G06172 СЧ
// D06007
// GENERATED/FROM-LST serp3.lst:260 N_GEN 0244 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010600701001400
    emit_word(W_0122, f);
    // --- WORD 0123 @ 006173 ---
// GENERATED/FROM-LST serp3.lst:261 N_GEN 0245 КОМАНДА 00 010 6010  СЧ    D06010
// GENERATED/FROM-LST serp3.lst:262 N_GEN 0246 КОМАНДА 00 000 0000  ЗП    БФВВ+1
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010601001001401
    emit_word(W_0123, f);
    // --- WORD 0124 @ 006174 ---
// GENERATED/FROM-LST serp3.lst:263 N_GEN 0247 КОМАНДА 15 24 06205 УИА
// G06205(М15)
// GENERATED/FROM-LST serp3.lst:264 N_GEN 0248 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640620563100455
    emit_word(W_0124, f);
    // --- WORD 0125 @ 006175 ---
// GENERATED/FROM-LST serp3.lst:266 N_GEN 0249 КОМАНДА 15 31 0000 ПВ СЧИТ(М15)
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067100625
    emit_word(W_0125, f);
    // --- WORD 0126 @ 006176 ---
// GENERATED/FROM-LST serp3.lst:267 N_GEN 0250 КОМАНДА 00 011 0000  И     В7
// GENERATED/FROM-LST serp3.lst:268 N_GEN 0251 КОМАНДА 00 012 0000  НТЖ   СИМВОЛ
// GENERATED/N2 L: +СЕРП/В7=000033 +extra 10000
// GENERATED/N2 R: +СЕРП/СИМВОЛ=070034 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011003301120034
    emit_word(W_0126, f);
    // --- WORD 0127 @ 006177 ---
// GENERATED/FROM-LST serp3.lst:269 N_GEN 0252 КОМАНДА 00 27 06172  ПЕ    G06172
// GENERATED/FROM-LST serp3.lst:270 N_GEN 0253 КОМАНДА 00 010 0000  СЧ    СИМВОЛ
// GENERATED/N2 R: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270617201100034
    emit_word(W_0127, f);
    // === SECTION: G06200 ===
    // --- WORD 0128 @ 006200 ---
// GENERATED/FROM-LST serp3.lst:271 N_GEN 0254 КОМАНДА 00 036 0064 G06200 СДА
// 64-12
// GENERATED/FROM-LST serp3.lst:272 N_GEN 0255 КОМАНДА 11 015 0001  ИЛИ   1(М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006444150001
    emit_word(W_0128, f);
    // --- WORD 0129 @ 006201 ---
// GENERATED/FROM-LST serp3.lst:273 N_GEN 0256 КОМАНДА 11 000 0001  ЗП    1(М11)
// GENERATED/FROM-LST serp3.lst:276 N_GEN 0257 КОМАНДА 13 24 06114 УИА
// G06114(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4400000156406114
    emit_word(W_0129, f);
    // --- WORD 0130 @ 006202 ---
// GENERATED/FROM-LST serp3.lst:277 N_GEN 0258 КОМАНДА 00 30 06114  ПБ    G06114
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300611402200000
    emit_word(W_0130, f);
    // === SECTION: G06203 ===
    // --- WORD 0131 @ 006203 ---
// GENERATED/FROM-LST serp3.lst:279 N_GEN 0259 КОМАНДА 00 010 0000 G06203 СЧ Е11
// GENERATED/FROM-LST serp3.lst:280 N_GEN 0260 КОМАНДА 00 30 06157  ПБ    G06157
// GENERATED/N2 L: +СЕРП/Е11=000103 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010010303006157
    emit_word(W_0131, f);
    // === SECTION: G06204 ===
    // --- WORD 0132 @ 006204 ---
// GENERATED/FROM-LST serp3.lst:281 N_GEN 0261 КОМАНДА 00 010 0000 G06204 СЧ В30
// GENERATED/FROM-LST serp3.lst:282 N_GEN 0262 КОМАНДА 00 30 06171  ПБ    G06171
// GENERATED/N2 L: +СЕРП/В30=000120 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010012003006171
    emit_word(W_0132, f);
    // === SECTION: G06205 ===
    // --- WORD 0133 @ 006205 ---
// GENERATED/FROM-LST serp3.lst:283 N_GEN 0263 КОМАНДА 00 010 0000 G06205 СЧ Е1
// GENERATED/FROM-LST serp3.lst:284 N_GEN 0264 КОМАНДА 00 30 06200  ПБ    G06200
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011503006200
    emit_word(W_0133, f);
    // === SECTION: G06206 ===
    // --- WORD 0134 @ 006206 ---
// GENERATED/FROM-LST serp3.lst:285 N_GEN 0265 КОМАНДА 11 010 0000 G06206 СЧ
// (М11)
// GENERATED/FROM-LST serp3.lst:286 N_GEN 0266 КОМАНДА 00 26 06114  ПО    G06114
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410000002606114
    emit_word(W_0134, f);
    // --- WORD 0135 @ 006207 ---
// GENERATED/FROM-LST serp3.lst:287 N_GEN 0267 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp3.lst:288 N_GEN 0268 КОМАНДА 11 000 0000  ЗП    (М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000044000000
    emit_word(W_0135, f);
    // --- WORD 0136 @ 006210 ---
// GENERATED/FROM-LST serp3.lst:289 N_GEN 0269 КОМАНДА 11 000 0001  ЗП    1(М11)
// GENERATED/FROM-LST serp3.lst:290 N_GEN 0270 КОМАНДА 01 24 0000 УИА ТЕСТЬ1(М1)
// GENERATED/N2 R: +СЕРП/ТЕСТЬ1=002641 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4400000106402641
    emit_word(W_0136, f);
    // --- WORD 0137 @ 006211 ---
// GENERATED/FROM-LST serp3.lst:291 N_GEN 0271 КОМАНДА 13 24 06114 УИА
// G06114(М13)
// GENERATED/FROM-LST serp3.lst:292 N_GEN 0272 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 R: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640611403000712
    emit_word(W_0137, f);
    // === SECTION: G06212 ===
    // --- WORD 0138 @ 006212 ---
// GENERATED/FROM-LST serp3.lst:293 N_GEN 0273 КОМАНДА 11 24 76700 G06212 УИА
// ’76700’(М11)
// GENERATED/FROM-LST serp3.lst:294 N_GEN 0274 КОМАНДА 05 24 77741 УИА -31(М5)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4647670026477741
    emit_word(W_0138, f);
    // === SECTION: G06213 ===
    // --- WORD 0139 @ 006213 ---
// GENERATED/FROM-LST serp3.lst:295 N_GEN 0275 КОМАНДА 11 010 0000 G06213 СЧ
// (М11)
// GENERATED/FROM-LST serp3.lst:296 N_GEN 0276 КОМАНДА 00 26 06227  ПО    G06227
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410000002606227
    emit_word(W_0139, f);
    // --- WORD 0140 @ 006214 ---
// GENERATED/FROM-LST serp3.lst:297 N_GEN 0277 КОМАНДА 00 021 0000  РЗБ   П6П
// GENERATED/FROM-LST serp3.lst:298 N_GEN 0278 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 L: +СЕРП/П6П=000162 +extra 10000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021016201001400
    emit_word(W_0140, f);
    // --- WORD 0141 @ 006215 ---
// GENERATED/FROM-LST serp3.lst:299 N_GEN 0279 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST serp3.lst:300 N_GEN 0280 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410000000360050
    emit_word(W_0141, f);
    // --- WORD 0142 @ 006216 ---
// GENERATED/FROM-LST serp3.lst:301 N_GEN 0281 КОМАНДА 00 021 0000  РЗБ   П6П
// GENERATED/FROM-LST serp3.lst:302 N_GEN 0282 КОМАНДА 00 000 0000  ЗП    БФВВ+1
// GENERATED/N2 L: +СЕРП/П6П=000162 +extra 10000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021016201001401
    emit_word(W_0142, f);
    // --- WORD 0143 @ 006217 ---
// GENERATED/FROM-LST serp3.lst:303 N_GEN 0283 КОМАНДА 11 010 0001  СЧ    1(М11)
// GENERATED/FROM-LST serp3.lst:304 N_GEN 0284 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410000100360034
    emit_word(W_0143, f);
    // --- WORD 0144 @ 006220 ---
// GENERATED/FROM-LST serp3.lst:305 N_GEN 0285 КОМАНДА 00 021 0000  РЗБ   П47
// GENERATED/FROM-LST serp3.lst:306 N_GEN 0286 КОМАНДА 00 015 0000  ИЛИ   П2П40
// GENERATED/N2 L: +СЕРП/П47=000156 +extra 10000
// GENERATED/N2 R: +СЕРП/П2П40=000150 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021015600150150
    emit_word(W_0144, f);
    // --- WORD 0145 @ 006221 ---
// GENERATED/FROM-LST serp3.lst:307 N_GEN 0287 КОМАНДА 00 000 0000  ЗП    БФВВ+2
// GENERATED/FROM-LST serp3.lst:308 N_GEN 0288 КОМАНДА 11 010 0001  СЧ    1(М11)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140244100001
    emit_word(W_0145, f);
    // --- WORD 0146 @ 006222 ---
// GENERATED/FROM-LST serp3.lst:309 N_GEN 0289 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST serp3.lst:310 N_GEN 0290 КОМАНДА 00 011 0000  И     В7
// GENERATED/N2 R: +СЕРП/В7=000033 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011400110033
    emit_word(W_0146, f);
    // --- WORD 0147 @ 006223 ---
// GENERATED/FROM-LST serp3.lst:311 N_GEN 0291 КОМАНДА 00 015 0000  ИЛИ   П5П10
// GENERATED/FROM-LST serp3.lst:312 N_GEN 0292 КОМАНДА 00 000 0000  ЗП    БФВВ+3
// GENERATED/N2 L: +СЕРП/П5П10=000204 +extra 50000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015020401001403
    emit_word(W_0147, f);
    // --- WORD 0148 @ 006224 ---
// GENERATED/FROM-LST serp3.lst:313 N_GEN 0293 КОМАНДА 00 010 0000  СЧ    М40ЕТХ
// GENERATED/FROM-LST serp3.lst:314 N_GEN 0294 КОМАНДА 00 000 0000  ЗП    БФВВ+4
// GENERATED/N2 L: +СЕРП/М40ЕТХ=000164 +extra 00000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016401001404
    emit_word(W_0148, f);
    // --- WORD 0149 @ 006225 ---
// GENERATED/FROM-LST serp3.lst:315 N_GEN 0295 КОМАНДА 01 24 0000 УИА БФВВ(М1)
// GENERATED/FROM-LST serp3.lst:316 N_GEN 0296 КОМАНДА 14 24 06114 УИА
// G06114(М14)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0647140062406114
    emit_word(W_0149, f);
    // --- WORD 0150 @ 006226 ---
// GENERATED/FROM-LST serp3.lst:318 N_GEN 0297 КОМАНДА 13 31 0000 ПВ ВЫДШАГ(М13)
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057100713
    emit_word(W_0150, f);
    // === SECTION: G06227 ===
    // --- WORD 0151 @ 006227 ---
// GENERATED/FROM-LST serp3.lst:319 N_GEN 0298 КОМАНДА 11 25 00002 G06227 СЛИА
// 2(М11)
// GENERATED/FROM-LST serp3.lst:320 N_GEN 0299 КОМАНДА 05 37 06213 ЦИКЛ
// G06213(М5)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4650000227706213
    emit_word(W_0151, f);
    // --- WORD 0152 @ 006230 ---
// GENERATED/FROM-LST serp3.lst:321 N_GEN 0300 КОМАНДА 00 30 06114  ПБ    G06114
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300611402200000
    emit_word(W_0152, f);
    // === SECTION: G06231 ===
    // --- WORD 0153 @ 006231 ---
// GENERATED/FROM-LST serp3.lst:323 N_GEN 0301 КОМАНДА 00 010 0000 G06231 СЧ
// ТИМЯ
// GENERATED/FROM-LST serp3.lst:324 N_GEN 0302 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 L: +СЕРП/ТИМЯ=003602 +extra 00000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010360201001400
    emit_word(W_0153, f);
    // --- WORD 0154 @ 006232 ---
// GENERATED/FROM-LST serp3.lst:325 N_GEN 0303 КОМАНДА 15 24 06114 УИА
// G06114(М15)
// GENERATED/FROM-LST serp3.lst:326 N_GEN 0304 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640611463100455
    emit_word(W_0154, f);
    // --- WORD 0155 @ 006233 ---
// GENERATED/FROM-LST serp3.lst:327 N_GEN 0305 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp3.lst:328 N_GEN 0306 КОМАНДА 00 012 7045  НТЖ   D07045
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000127045
    emit_word(W_0155, f);
    // --- WORD 0156 @ 006234 ---
// GENERATED/FROM-LST serp3.lst:329 N_GEN 0307 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST serp3.lst:330 N_GEN 0308 КОМАНДА 00 26 06331  ПО    G06331
// GENERATED/N2 L: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002702606331
    emit_word(W_0156, f);
    // --- WORD 0157 @ 006235 ---
// GENERATED/FROM-LST serp3.lst:331 N_GEN 0309 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp3.lst:332 N_GEN 0310 КОМАНДА 00 012 0000  НТЖ   ТРАБ
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/N2 R: +СЕРП/ТРАБ=003605 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000123605
    emit_word(W_0157, f);
    // --- WORD 0158 @ 006236 ---
// GENERATED/FROM-LST serp3.lst:333 N_GEN 0311 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST serp3.lst:334 N_GEN 0312 КОМАНДА 00 26 06334  ПО    G06334
// GENERATED/N2 L: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002702606334
    emit_word(W_0158, f);
    // --- WORD 0159 @ 006237 ---
// GENERATED/FROM-LST serp3.lst:335 N_GEN 0313 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp3.lst:336 N_GEN 0314 КОМАНДА 00 000 0000 ЗП АДРТЕК+8
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/N2 R: +СЕРП/АДРТЕК=070146 +literal 00010 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140001000156
    emit_word(W_0159, f);
    // --- WORD 0160 @ 006240 ---
// GENERATED/FROM-LST serp3.lst:337 N_GEN 0315 КОМАНДА 07 24 76777 УИА
// ’76777’(М7)
// GENERATED/FROM-LST serp3.lst:338 N_GEN 0316 КОМАНДА 10 24 00000  УИА   0(М10)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3647677742400000
    emit_word(W_0160, f);
    // --- WORD 0161 @ 006241 ---
// GENERATED/FROM-LST serp3.lst:341 N_GEN 0317 КОМАНДА 12 24 77701 УИА -63(М12)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247770102200000
    emit_word(W_0161, f);
    // === SECTION: G06242 ===
    // --- WORD 0162 @ 006242 ---
// GENERATED/FROM-LST serp3.lst:343 N_GEN 0318 КОМАНДА 07 010 0000 G06242 СЧ
// (М7)
// GENERATED/FROM-LST serp3.lst:344 N_GEN 0319 КОМАНДА 00 27 06245  ПЕ    G06245
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410000002706245
    emit_word(W_0162, f);
    // --- WORD 0163 @ 006243 ---
// GENERATED/FROM-LST serp3.lst:345 N_GEN 0320 КОМАНДА 07 25 77777  СЛИА  -1(М7)
// GENERATED/FROM-LST serp3.lst:346 N_GEN 0321 КОМАНДА 10 25 00001  СЛИА  1(М10)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3657777742500001
    emit_word(W_0163, f);
    // --- WORD 0164 @ 006244 ---
// GENERATED/FROM-LST serp3.lst:347 N_GEN 0322 КОМАНДА 12 37 06242 ЦИКЛ
// G06242(М12)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5370624202200000
    emit_word(W_0164, f);
    // === SECTION: G06245 ===
    // --- WORD 0165 @ 006245 ---
// GENERATED/FROM-LST serp3.lst:349 N_GEN 0323 КОМАНДА 00 042 0010 G06245 СЧИ
// М10
// GENERATED/FROM-LST serp3.lst:350 N_GEN 0324 КОМАНДА 00 000 0000  ЗП    РАЯ33
// GENERATED/N2 R: +СЕРП/РАЯ33=070027 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001001000027
    emit_word(W_0165, f);
    // --- WORD 0166 @ 006246 ---
// GENERATED/FROM-LST serp3.lst:351 N_GEN 0325 КОМАНДА 00 010 6011  СЧ    D06011
// GENERATED/FROM-LST serp3.lst:352 N_GEN 0326 КОМАНДА 00 005 0000  ВЧ    РАЯ33
// GENERATED/N2 R: +СЕРП/РАЯ33=070027 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010601101050027
    emit_word(W_0166, f);
    // --- WORD 0167 @ 006247 ---
// GENERATED/FROM-LST serp3.lst:353 N_GEN 0327 КОМАНДА 00 100 6677 ЗП ’76677’
// GENERATED/FROM-LST serp3.lst:354 N_GEN 0328 КОМАНДА 00 010 0000 СЧ АДРТЕК+8
// GENERATED/N2 R: +СЕРП/АДРТЕК=070146 +literal 00010 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100667701100156
    emit_word(W_0167, f);
    // --- WORD 0168 @ 006250 ---
// GENERATED/FROM-LST serp3.lst:355 N_GEN 0329 КОМАНДА 00 100 6676 ЗП ’76676’
// GENERATED/FROM-LST serp3.lst:356 N_GEN 0330 КОМАНДА 00 010 0000  СЧ    РАЯ3
// GENERATED/N2 R: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100667601100015
    emit_word(W_0168, f);
    // --- WORD 0169 @ 006251 ---
// GENERATED/FROM-LST serp3.lst:357 N_GEN 0331 КОМАНДА 00 011 0000  И     Е48
// GENERATED/FROM-LST serp3.lst:358 N_GEN 0332 КОМАНДА 00 27 06271  ПЕ    G06271
// GENERATED/N2 L: +СЕРП/Е48=000036 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011003602706271
    emit_word(W_0169, f);
    // --- WORD 0170 @ 006252 ---
// GENERATED/FROM-LST serp3.lst:359 N_GEN 0333 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp3.lst:360 N_GEN 0334 КОМАНДА 00 000 0000  ЗП    РАЯ31
// GENERATED/N2 R: +СЕРП/РАЯ31=070025 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001000025
    emit_word(W_0170, f);
    // --- WORD 0171 @ 006253 ---
// GENERATED/FROM-LST serp3.lst:362 N_GEN 0335 КОМАНДА 15 31 07012 ПВ
// G07012(М15)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107012
    emit_word(W_0171, f);
    // === SECTION: G06254 ===
    // --- WORD 0172 @ 006254 ---
// GENERATED/FROM-LST serp3.lst:363 N_GEN 0336 КОМАНДА 00 010 0000 G06254 СЧ
// РАЯ3
// GENERATED/FROM-LST serp3.lst:364 N_GEN 0337 КОМАНДА 00 011 0000  И     Е40
// GENERATED/N2 L: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/N2 R: +СЕРП/Е40=000046 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001500110046
    emit_word(W_0172, f);
    // --- WORD 0173 @ 006255 ---
// GENERATED/FROM-LST serp3.lst:365 N_GEN 0338 КОМАНДА 00 27 06271  ПЕ    G06271
// GENERATED/FROM-LST serp3.lst:366 N_GEN 0339 КОМАНДА 11 010 0001  СЧ    1(М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270627144100001
    emit_word(W_0173, f);
    // --- WORD 0174 @ 006256 ---
// GENERATED/FROM-LST serp3.lst:367 N_GEN 0340 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST serp3.lst:368 N_GEN 0341 КОМАНДА 00 105 6677 ВЧ ’76677’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001401056677
    emit_word(W_0174, f);
    // --- WORD 0175 @ 006257 ---
// GENERATED/FROM-LST serp3.lst:369 N_GEN 0342 КОМАНДА 00 27 06276  ПЕ    G06276
// GENERATED/FROM-LST serp3.lst:370 N_GEN 0343 КОМАНДА 00 110 6677 СЧ ’76677’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270627601106677
    emit_word(W_0175, f);
    // --- WORD 0176 @ 006260 ---
// GENERATED/FROM-LST serp3.lst:371 N_GEN 0344 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST serp3.lst:372 N_GEN 0345 КОМАНДА 11 044 0017 УИИ М17(М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001044440017
    emit_word(W_0176, f);
    // --- WORD 0177 @ 006261 ---
// GENERATED/FROM-LST serp3.lst:373 N_GEN 0346 КОМАНДА 12 24 76676 УИА
// ’76676’(М12)
// GENERATED/FROM-LST serp3.lst:374 N_GEN 0347 КОМАНДА 13 31 06322 ПВ
// G06322(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247667657106322
    emit_word(W_0177, f);
    // --- WORD 0178 @ 006262 ---
// GENERATED/FROM-LST serp3.lst:375 N_GEN 0348 КОМАНДА 11 044 0012 УИИ М12(М11)
// GENERATED/FROM-LST serp3.lst:376 N_GEN 0349 КОМАНДА 14 045 0012 СЛИ М12(М14)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4444001260450012
    emit_word(W_0178, f);
    // --- WORD 0179 @ 006263 ---
// GENERATED/FROM-LST serp3.lst:377 N_GEN 0350 КОМАНДА 00 010 0000  СЧ    РАЯ3
// GENERATED/FROM-LST serp3.lst:378 N_GEN 0351 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/N2 L: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001500400010
    emit_word(W_0179, f);
    // --- WORD 0180 @ 006264 ---
// GENERATED/FROM-LST serp3.lst:380 N_GEN 0352 КОМАНДА 13 31 06322 ПВ
// G06322(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106322
    emit_word(W_0180, f);
    // === SECTION: G06265 ===
    // --- WORD 0181 @ 006265 ---
// GENERATED/FROM-LST serp3.lst:381 N_GEN 0353 КОМАНДА 00 042 0014 G06265 СЧИ
// М14
// GENERATED/FROM-LST serp3.lst:382 N_GEN 0354 КОМАНДА 00 105 6677 ВЧ ’76677’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001401056677
    emit_word(W_0181, f);
    // --- WORD 0182 @ 006266 ---
// GENERATED/FROM-LST serp3.lst:383 N_GEN 0355 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST serp3.lst:384 N_GEN 0356 КОМАНДА 13 31 06326 ПВ
// G06326(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001057106326
    emit_word(W_0182, f);
    // --- WORD 0183 @ 006267 ---
// GENERATED/FROM-LST serp3.lst:385 N_GEN 0357 КОМАНДА 13 24 06310 УИА
// G06310(М13)
// GENERATED/FROM-LST serp3.lst:386 N_GEN 0358 КОМАНДА 01 24 0000 УИА ТЕСТЬ1(М1)
// GENERATED/N2 R: +СЕРП/ТЕСТЬ1=002641 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640631006402641
    emit_word(W_0183, f);
    // --- WORD 0184 @ 006270 ---
// GENERATED/FROM-LST serp3.lst:387 N_GEN 0359 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 L: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300071202200000
    emit_word(W_0184, f);
    // === SECTION: G06271 ===
    // --- WORD 0185 @ 006271 ---
// GENERATED/FROM-LST serp3.lst:389 N_GEN 0360 КОМАНДА 00 010 0000 G06271 СЧ
// РАЯ21
// GENERATED/FROM-LST serp3.lst:390 N_GEN 0361 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/N2 L: +СЕРП/РАЯ21=070022 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110002200400017
    emit_word(W_0185, f);
    // --- WORD 0186 @ 006272 ---
// GENERATED/FROM-LST serp3.lst:392 N_GEN 0362 КОМАНДА 15 31 06316 ПВ
// G06316(М15)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067106316
    emit_word(W_0186, f);
    // --- WORD 0187 @ 006273 ---
// GENERATED/FROM-LST serp3.lst:393 N_GEN 0363 КОМАНДА 00 110 6677 СЧ ’76677’
// GENERATED/FROM-LST serp3.lst:394 N_GEN 0364 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110667700400010
    emit_word(W_0187, f);
    // --- WORD 0188 @ 006274 ---
// GENERATED/FROM-LST serp3.lst:395 N_GEN 0365 КОМАНДА 12 24 76676 УИА
// ’76676’(М12)
// GENERATED/FROM-LST serp3.lst:396 N_GEN 0366 КОМАНДА 13 24 06310 УИА
// G06310(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247667656406310
    emit_word(W_0188, f);
    // --- WORD 0189 @ 006275 ---
// GENERATED/FROM-LST serp3.lst:397 N_GEN 0367 КОМАНДА 00 30 06322  ПБ    G06322
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300632202200000
    emit_word(W_0189, f);
    // === SECTION: G06276 ===
    // --- WORD 0190 @ 006276 ---
// GENERATED/FROM-LST serp3.lst:399 N_GEN 0368 КОМАНДА 11 044 0017 G06276 УИИ
// М17(М11)
// GENERATED/FROM-LST serp3.lst:400 N_GEN 0369 КОМАНДА 00 010 0000  СЧ    РАЯ3
// GENERATED/N2 R: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4444001701100015
    emit_word(W_0190, f);
    // --- WORD 0191 @ 006277 ---
// GENERATED/FROM-LST serp3.lst:401 N_GEN 0370 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST serp3.lst:402 N_GEN 0371 КОМАНДА 00 26 06303  ПО    G06303
// GENERATED/N2 L: +СЕРП/Е15П1=000024 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002402606303
    emit_word(W_0191, f);
    // --- WORD 0192 @ 006300 ---
// GENERATED/FROM-LST serp3.lst:403 N_GEN 0372 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST serp3.lst:406 N_GEN 0373 КОМАНДА 11 010 0001  СЧ    1(М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001044100001
    emit_word(W_0192, f);
    // --- WORD 0193 @ 006301 ---
// GENERATED/FROM-LST serp3.lst:407 N_GEN 0374 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST serp3.lst:408 N_GEN 0375 КОМАНДА 11 045 0012 СЛИ М12(М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001244450012
    emit_word(W_0193, f);
    // --- WORD 0194 @ 006302 ---
// GENERATED/FROM-LST serp3.lst:410 N_GEN 0376 КОМАНДА 13 31 06322 ПВ
// G06322(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106322
    emit_word(W_0194, f);
    // === SECTION: G06303 ===
    // --- WORD 0195 @ 006303 ---
// GENERATED/FROM-LST serp3.lst:411 N_GEN 0377 КОМАНДА 12 24 76676 G06303 УИА
// ’76676’(М12)
// GENERATED/FROM-LST serp3.lst:412 N_GEN 0378 КОМАНДА 15 31 06316 ПВ
// G06316(М15)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247667667106316
    emit_word(W_0195, f);
    // === SECTION: G06304 ===
    // --- WORD 0196 @ 006304 ---
// GENERATED/FROM-LST serp3.lst:413 N_GEN 0379 КОМАНДА 13 24 06310 G06304 УИА
// G06310(М13)
// GENERATED/FROM-LST serp3.lst:414 N_GEN 0380 КОМАНДА 00 110 6677 СЧ ’76677’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640631001106677
    emit_word(W_0196, f);
    // --- WORD 0197 @ 006305 ---
// GENERATED/FROM-LST serp3.lst:415 N_GEN 0381 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST serp3.lst:416 N_GEN 0382 КОМАНДА 00 30 06322  ПБ    G06322
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001003006322
    emit_word(W_0197, f);
    // === SECTION: G06306 ===
    // --- WORD 0198 @ 006306 ---
// GENERATED/FROM-LST serp3.lst:417 N_GEN 0383 КОМАНДА 13 24 06114 G06306 УИА
// G06114(М13)
// GENERATED/FROM-LST serp3.lst:418 N_GEN 0384 КОМАНДА 01 24 0000 УИА ТДЛФОР(М1)
// GENERATED/N2 R: +СЕРП/ТДЛФОР=002450 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640611406402450
    emit_word(W_0198, f);
    // --- WORD 0199 @ 006307 ---
// GENERATED/FROM-LST serp3.lst:419 N_GEN 0385 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 L: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300071202200000
    emit_word(W_0199, f);
    // === SECTION: G06310 ===
    // --- WORD 0200 @ 006310 ---
// GENERATED/FROM-LST serp3.lst:421 N_GEN 0386 КОМАНДА 04 24 06114 G06310 УИА
// G06114(М4)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240611402200000
    emit_word(W_0200, f);
    // --- WORD 0201 @ 006311 ---
// GENERATED/FROM-LST serp3.lst:425 N_GEN 0388 КОМАНДА 13 31 0000 ПВ ДАЙЗП(М13)
// GENERATED/N2 R: +СЕРП/ДАЙЗП=001344 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057101344
    emit_word(W_0201, f);
    // --- WORD 0202 @ 006312 ---
// GENERATED/FROM-LST serp3.lst:427 N_GEN 0389 КОМАНДА 00 070 7041  Э70   D07041
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000707041
    emit_word(W_0202, f);
    // --- WORD 0203 @ 006313 ---
// GENERATED/FROM-LST serp3.lst:428 N_GEN 0390 КОМАНДА 01 24 0000 УИА ТЕСТЬ1(М1)
// GENERATED/FROM-LST serp3.lst:429 N_GEN 0391 КОМАНДА 13 31 0000 ПВ ВЫДША(М13)
// GENERATED/N2 L: +СЕРП/ТЕСТЬ1=002641 +extra 00000
// GENERATED/N2 R: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640264157100712
    emit_word(W_0203, f);
    // === SECTION: G06314 ===
    // --- WORD 0204 @ 006314 ---
// GENERATED/FROM-LST serp3.lst:430 N_GEN 0392 КОМАНДА 00 010 0000  G06314 СЧ
// GENERATED/FROM-LST serp3.lst:431 N_GEN 0393 КОМАНДА 00 000 0000  ЗП    РАЯ3
// GENERATED/N2 R: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001000015
    emit_word(W_0204, f);
    // --- WORD 0205 @ 006315 ---
// GENERATED/FROM-LST serp3.lst:432 N_GEN 0394 КОМАНДА 04 30 00000  ПБ    (М4)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2300000002200000
    emit_word(W_0205, f);
    // === SECTION: G06316 ===
    // --- WORD 0206 @ 006316 ---
// GENERATED/FROM-LST serp3.lst:434 N_GEN 0395 КОМАНДА 00 042 0017 G06316 СЧИ
// М17
// GENERATED/FROM-LST serp3.lst:435 N_GEN 0396 КОМАНДА 00 000 0000  ЗП    РАЯ33
// GENERATED/N2 R: +СЕРП/РАЯ33=070027 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001701000027
    emit_word(W_0206, f);
    // --- WORD 0207 @ 006317 ---
// GENERATED/FROM-LST serp3.lst:436 N_GEN 0397 КОМАНДА 00 010 0000  СЧ    Е15П11
// GENERATED/FROM-LST serp3.lst:437 N_GEN 0398 КОМАНДА 00 005 0000  ВЧ    РАЯ33
// GENERATED/N2 L: +СЕРП/Е15П11=000005 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ33=070027 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000501050027
    emit_word(W_0207, f);
    // --- WORD 0208 @ 006320 ---
// GENERATED/FROM-LST serp3.lst:438 N_GEN 0399 КОМАНДА 00 105 6677 ВЧ ’76677’
// GENERATED/FROM-LST serp3.lst:439 N_GEN 0400 КОМАНДА 00 27 06306  ПЕ    G06306
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0105667702706306
    emit_word(W_0208, f);
    // --- WORD 0209 @ 006321 ---
// GENERATED/FROM-LST serp3.lst:440 N_GEN 0401 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0209, f);
    // === SECTION: G06322 ===
    // --- WORD 0210 @ 006322 ---
// GENERATED/FROM-LST serp3.lst:442 N_GEN 0402 КОМАНДА 10 35 06323 G06322 ПИНО
// G06323(М10)
// GENERATED/FROM-LST serp3.lst:443 N_GEN 0403 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4350632357000000
    emit_word(W_0210, f);
    // === SECTION: G06323 ===
    // --- WORD 0211 @ 006323 ---
// GENERATED/FROM-LST serp3.lst:444 N_GEN 0404 КОМАНДА 12 010 0000 G06323 СЧ
// (М12)
// GENERATED/FROM-LST serp3.lst:445 N_GEN 0405 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010000074000000
    emit_word(W_0211, f);
    // --- WORD 0212 @ 006324 ---
// GENERATED/FROM-LST serp3.lst:446 N_GEN 0406 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/FROM-LST serp3.lst:447 N_GEN 0407 КОМАНДА 10 25 77777 СЛИА -1(М10)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000142577777
    emit_word(W_0212, f);
    // --- WORD 0213 @ 006325 ---
// GENERATED/FROM-LST serp3.lst:448 N_GEN 0408 КОМАНДА 00 30 06322  ПБ    G06322
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300632202200000
    emit_word(W_0213, f);
    // === SECTION: G06326 ===
    // --- WORD 0214 @ 006326 ---
// GENERATED/FROM-LST serp3.lst:450 N_GEN 0409 КОМАНДА 10 35 06327 G06326 ПИНО
// G06327(М10)
// GENERATED/FROM-LST serp3.lst:451 N_GEN 0410 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4350632757000000
    emit_word(W_0214, f);
    // === SECTION: G06327 ===
    // --- WORD 0215 @ 006327 ---
// GENERATED/FROM-LST serp3.lst:452 N_GEN 0411 КОМАНДА 00 010 0000  G06327 СЧ
// GENERATED/FROM-LST serp3.lst:453 N_GEN 0412 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000074000000
    emit_word(W_0215, f);
    // --- WORD 0216 @ 006330 ---
// GENERATED/FROM-LST serp3.lst:454 N_GEN 0413 КОМАНДА 10 25 77777 СЛИА -1(М10)
// GENERATED/FROM-LST serp3.lst:455 N_GEN 0414 КОМАНДА 00 30 06326  ПБ    G06326
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4257777703006326
    emit_word(W_0216, f);
    // === SECTION: G06331 ===
    // --- WORD 0217 @ 006331 ---
// GENERATED/FROM-LST serp3.lst:456 N_GEN 0415 КОМАНДА 10 24 00100 G06331 УИА
// 64(М10)
// GENERATED/FROM-LST serp3.lst:457 N_GEN 0416 КОМАНДА 12 24 76700 УИА
// ’76700’(М12)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4240010052476700
    emit_word(W_0217, f);
    // --- WORD 0218 @ 006332 ---
// GENERATED/FROM-LST serp3.lst:458 N_GEN 0417 КОМАНДА 17 24 0000 УИА
// БУФАРХ-1(М17)
// GENERATED/FROM-LST serp3.lst:459 N_GEN 0418 КОМАНДА 13 24 06311 УИА
// G06310+1(М13)
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7647400056406311
    emit_word(W_0218, f);
    // --- WORD 0219 @ 006333 ---
// GENERATED/FROM-LST serp3.lst:460 N_GEN 0419 КОМАНДА 04 24 06334 УИА
// G06334(М4)
// GENERATED/FROM-LST serp3.lst:461 N_GEN 0420 КОМАНДА 00 30 06322  ПБ    G06322
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240633403006322
    emit_word(W_0219, f);
    // === SECTION: G06334 ===
    // --- WORD 0220 @ 006334 ---
// GENERATED/FROM-LST serp3.lst:462 N_GEN 0421 КОМАНДА 17 24 65656 G06334 УИА
// ’65656’(М17)
// GENERATED/FROM-LST serp3.lst:463 N_GEN 0422 КОМАНДА 00 010 6002  СЧ    D06002
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7646565600106002
    emit_word(W_0220, f);
    // --- WORD 0221 @ 006335 ---
// GENERATED/FROM-LST serp3.lst:465 N_GEN 0423 КОМАНДА 00 050 0154  Э50   ’154’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500154
    emit_word(W_0221, f);
    // --- WORD 0222 @ 006336 ---
// GENERATED/FROM-LST serp3.lst:466 N_GEN 0424 КОМАНДА 00 30 06114  ПБ    G06114
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300611402200000
    emit_word(W_0222, f);
    // === SECTION: ПЛАН ===
    // --- WORD 0223 @ 006337 ---
// GENERATED/FROM-LST serp3.lst:468 N_GEN 0425 КОМАНДА 00 010 0000 ПЛАН СЧ ПРИГЛ
// GENERATED/FROM-LST serp3.lst:471 N_GEN 0426 КОМАНДА 15 31 0000 ПВ ЗАППАР(М15)
// GENERATED/N2 L: +СЕРП/ПРИГЛ=003603 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАППАР=001171 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010360367101171
    emit_word(W_0223, f);
    // --- WORD 0224 @ 006340 ---
// GENERATED/FROM-LST serp3.lst:472 N_GEN 0427 КОМАНДА 11 24 0000 УИА
// ПАРПЛА(М11)
// GENERATED/FROM-LST serp3.lst:473 N_GEN 0428 КОМАНДА 15 31 0000 ПВ ДЕКОД(М15)
// GENERATED/N2 L: +СЕРП/ПАРПЛА=000426 +extra 00000
// GENERATED/N2 R: +СЕРП/ДЕКОД=001215 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4640042667101215
    emit_word(W_0224, f);
    // --- WORD 0225 @ 006341 ---
// GENERATED/FROM-LST serp3.lst:474 N_GEN 0429 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST serp3.lst:475 N_GEN 0430 КОМАНДА 00 011 0000  И     В7
// GENERATED/N2 L: +СЕРП/ГОД=070033 +extra 00000
// GENERATED/N2 R: +СЕРП/В7=000033 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003300110033
    emit_word(W_0225, f);
    // --- WORD 0226 @ 006342 ---
// GENERATED/FROM-LST serp3.lst:476 N_GEN 0431 КОМАНДА 00 000 7001  ЗП    D07001
// GENERATED/FROM-LST serp3.lst:477 N_GEN 0432 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000700100100000
    emit_word(W_0226, f);
    // --- WORD 0227 @ 006343 ---
// GENERATED/FROM-LST serp3.lst:478 N_GEN 0433 КОМАНДА 00 000 0000  ЗП    РАЯ3
// GENERATED/FROM-LST serp3.lst:479 N_GEN 0434 КОМАНДА 00 010 0000  СЧ    МД2053
// GENERATED/N2 L: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/N2 R: +СЕРП/МД2053=070070 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001501100070
    emit_word(W_0227, f);
    // --- WORD 0228 @ 006344 ---
// GENERATED/FROM-LST serp3.lst:481 N_GEN 0435 КОМАНДА 13 31 0000 ПВ ЗАХВАТ(М13)
// GENERATED/N2 R: +СЕРП/ЗАХВАТ=001300 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057101300
    emit_word(W_0228, f);
    // --- WORD 0229 @ 006345 ---
// GENERATED/FROM-LST serp3.lst:483 N_GEN 0436 КОМАНДА 00 070 7040  Э70   D07040
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000707040
    emit_word(W_0229, f);
    // === SECTION: G06346 ===
    // --- WORD 0230 @ 006346 ---
// GENERATED/FROM-LST serp3.lst:484 N_GEN 0437 КОМАНДА 00 010 0000  G06346 СЧ
// GENERATED/FROM-LST serp3.lst:485 N_GEN 0438 КОМАНДА 00 000 7000  ЗП    D07000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000007000
    emit_word(W_0230, f);
    // --- WORD 0231 @ 006347 ---
// GENERATED/FROM-LST serp3.lst:486 N_GEN 0439 КОМАНДА 00 010 0000  СЧ    ТИМЯ
// GENERATED/FROM-LST serp3.lst:487 N_GEN 0440 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 L: +СЕРП/ТИМЯ=003602 +extra 00000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010360201001400
    emit_word(W_0231, f);
    // --- WORD 0232 @ 006350 ---
// GENERATED/FROM-LST serp3.lst:488 N_GEN 0441 КОМАНДА 15 24 0000 УИА НАЧ1(М15)
// GENERATED/FROM-LST serp3.lst:489 N_GEN 0442 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// GENERATED/N2 L: +СЕРП/НАЧ1=000275 +extra 00000
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640027563100455
    emit_word(W_0232, f);
    // --- WORD 0233 @ 006351 ---
// GENERATED/FROM-LST serp3.lst:490 N_GEN 0443 КОМАНДА 00 110 4777 СЧ ’74777’
// GENERATED/FROM-LST serp3.lst:491 N_GEN 0444 КОМАНДА 00 012 0000  НТЖ   Е16П1
// GENERATED/N2 R: +СЕРП/Е16П1=000026 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110477700120026
    emit_word(W_0233, f);
    // --- WORD 0234 @ 006352 ---
// GENERATED/FROM-LST serp3.lst:492 N_GEN 0445 КОМАНДА 00 26 06410  ПО    G06410
// GENERATED/FROM-LST serp3.lst:493 N_GEN 0446 КОМАНДА 13 31 06760 ПВ
// G06760(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260641057106760
    emit_word(W_0234, f);
    // --- WORD 0235 @ 006353 ---
// GENERATED/FROM-LST serp3.lst:494 N_GEN 0447 КОМАНДА 00 110 4777 СЧ ’74777’
// GENERATED/FROM-LST serp3.lst:495 N_GEN 0448 КОМАНДА 00 012 0000  НТЖ   М24ЕТХ
// GENERATED/N2 R: +СЕРП/М24ЕТХ=000166 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110477700120166
    emit_word(W_0235, f);
    // --- WORD 0236 @ 006354 ---
// GENERATED/FROM-LST serp3.lst:496 N_GEN 0449 КОМАНДА 00 27 06376  ПЕ    G06376
// GENERATED/FROM-LST serp3.lst:497 N_GEN 0450 КОМАНДА 11 24 75000 УИА
// ’75000’(М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270637646475000
    emit_word(W_0236, f);
    // --- WORD 0237 @ 006355 ---
// GENERATED/FROM-LST serp3.lst:498 N_GEN 0451 КОМАНДА 11 044 0017 УИИ М17(М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4444001702200000
    emit_word(W_0237, f);
    // === SECTION: G06356 ===
    // --- WORD 0238 @ 006356 ---
// GENERATED/FROM-LST serp3.lst:500 N_GEN 0452 КОМАНДА 11 010 0000 G06356 СЧ
// (М11)
// GENERATED/FROM-LST serp3.lst:501 N_GEN 0453 КОМАНДА 00 26 06371  ПО    G06371
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410000002606371
    emit_word(W_0238, f);
    // --- WORD 0239 @ 006357 ---
// GENERATED/FROM-LST serp3.lst:502 N_GEN 0454 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST serp3.lst:503 N_GEN 0455 КОМАНДА 00 012 0000  НТЖ   Е15П11
// GENERATED/N2 R: +СЕРП/Е15П11=000005 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001100120005
    emit_word(W_0239, f);
    // --- WORD 0240 @ 006360 ---
// GENERATED/FROM-LST serp3.lst:504 N_GEN 0456 КОМАНДА 00 26 06371  ПО    G06371
// GENERATED/FROM-LST serp3.lst:505 N_GEN 0457 КОМАНДА 11 010 0001  СЧ    1(М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260637144100001
    emit_word(W_0240, f);
    // --- WORD 0241 @ 006361 ---
// GENERATED/FROM-LST serp3.lst:506 N_GEN 0458 КОМАНДА 00 011 0000  И     Е46
// GENERATED/FROM-LST serp3.lst:507 N_GEN 0459 КОМАНДА 00 26 06364  ПО    G06364
// GENERATED/N2 L: +СЕРП/Е46=000040 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011004002606364
    emit_word(W_0241, f);
    // --- WORD 0242 @ 006362 ---
// GENERATED/FROM-LST serp3.lst:508 N_GEN 0460 КОМАНДА 11 23 00001  МОД   1(М11)
// GENERATED/FROM-LST serp3.lst:509 N_GEN 0461 КОМАНДА 11 25 00000  СЛИА  0(М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4630000146500000
    emit_word(W_0242, f);
    // --- WORD 0243 @ 006363 ---
// GENERATED/FROM-LST serp3.lst:510 N_GEN 0462 КОМАНДА 00 30 06356  ПБ    G06356
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300635602200000
    emit_word(W_0243, f);
    // === SECTION: G06364 ===
    // --- WORD 0244 @ 006364 ---
// GENERATED/FROM-LST serp3.lst:512 N_GEN 0463 КОМАНДА 11 010 0001 G06364 СЧ
// 1(М11)
// GENERATED/FROM-LST serp3.lst:513 N_GEN 0464 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +СЕРП/ВСЕЕД=000145 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4410000100120145
    emit_word(W_0244, f);
    // --- WORD 0245 @ 006365 ---
// GENERATED/FROM-LST serp3.lst:514 N_GEN 0465 КОМАНДА 00 040 0007  УИ    М7
// GENERATED/FROM-LST serp3.lst:515 N_GEN 0466 КОМАНДА 07 25 00002  СЛИА  2(М7)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000736500002
    emit_word(W_0245, f);
    // === SECTION: G06366 ===
    // --- WORD 0246 @ 006366 ---
// GENERATED/FROM-LST serp3.lst:516 N_GEN 0467 КОМАНДА 11 010 0000 G06366 СЧ
// (М11)
// GENERATED/FROM-LST serp3.lst:517 N_GEN 0468 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410000074000000
    emit_word(W_0246, f);
    // --- WORD 0247 @ 006367 ---
// GENERATED/FROM-LST serp3.lst:518 N_GEN 0469 КОМАНДА 11 25 00001  СЛИА  1(М11)
// GENERATED/FROM-LST serp3.lst:519 N_GEN 0470 КОМАНДА 07 37 06366 ЦИКЛ
// G06366(М7)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4650000137706366
    emit_word(W_0247, f);
    // --- WORD 0248 @ 006370 ---
// GENERATED/FROM-LST serp3.lst:520 N_GEN 0471 КОМАНДА 00 30 06356  ПБ    G06356
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300635602200000
    emit_word(W_0248, f);
    // === SECTION: G06371 ===
    // --- WORD 0249 @ 006371 ---
// GENERATED/FROM-LST serp3.lst:522 N_GEN 0472 КОМАНДА 17 000 0000 G06371 ЗП
// (М17)
// GENERATED/FROM-LST serp3.lst:523 N_GEN 0473 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000000420017
    emit_word(W_0249, f);
    // --- WORD 0250 @ 006372 ---
// GENERATED/FROM-LST serp3.lst:524 N_GEN 0474 КОМАНДА 00 012 0000  НТЖ   Е15П11
// GENERATED/FROM-LST serp3.lst:525 N_GEN 0475 КОМАНДА 00 26 06374  ПО    G06374
// GENERATED/N2 L: +СЕРП/Е15П11=000005 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012000502606374
    emit_word(W_0250, f);
    // --- WORD 0251 @ 006373 ---
// GENERATED/FROM-LST serp3.lst:526 N_GEN 0476 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp3.lst:527 N_GEN 0477 КОМАНДА 00 30 06371  ПБ    G06371
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000003006371
    emit_word(W_0251, f);
    // === SECTION: G06374 ===
    // --- WORD 0252 @ 006374 ---
// GENERATED/FROM-LST serp3.lst:528 N_GEN 0478 КОМАНДА 10 24 00077 G06374 УИА
// 63(М10)
// GENERATED/FROM-LST serp3.lst:529 N_GEN 0479 КОМАНДА 17 24 0000 УИА
// БУФАРХ+63(М17)
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00077 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4240007776474100
    emit_word(W_0252, f);
    // --- WORD 0253 @ 006375 ---
// GENERATED/FROM-LST serp3.lst:530 N_GEN 0480 КОМАНДА 00 30 06377  ПБ    G06377
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300637702200000
    emit_word(W_0253, f);
    // === SECTION: G06376 ===
    // --- WORD 0254 @ 006376 ---
// GENERATED/FROM-LST serp3.lst:532 N_GEN 0481 КОМАНДА 17 24 0000 G06376 УИА
// БУФАРХ-1(М17)
// GENERATED/FROM-LST serp3.lst:533 N_GEN 0482 КОМАНДА 10 24 0000 УИА
// ЗАПСИМ+3(М10)
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 -literal 00001 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАПСИМ=001775 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7647400042402000
    emit_word(W_0254, f);
    // --- WORD 0255 @ 006377 ---
// GENERATED/FROM-LST serp3.lst:537 N_GEN 0483 КОМАНДА 13 31 06755 G06377 ПВ
// G06755(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106755
    emit_word(W_0255, f);
    // --- WORD 0256 @ 006400 ---
// GENERATED/FROM-LST serp3.lst:538 N_GEN 0484 КОМАНДА 00 010 0000  СЧ    Е16П1
// GENERATED/FROM-LST serp3.lst:539 N_GEN 0485 КОМАНДА 00 100 4777 ЗП ’74777’
// GENERATED/N2 L: +СЕРП/Е16П1=000026 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010002601004777
    emit_word(W_0256, f);
    // --- WORD 0257 @ 006401 ---
// GENERATED/FROM-LST serp3.lst:540 N_GEN 0486 КОМАНДА 00 010 0000  СЧ    Е48
// GENERATED/FROM-LST serp3.lst:541 N_GEN 0487 КОМАНДА 00 000 0000  ЗП    РАЯ3
// GENERATED/N2 L: +СЕРП/Е48=000036 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003601000015
    emit_word(W_0257, f);
    // --- WORD 0258 @ 006402 ---
// GENERATED/FROM-LST serp3.lst:542 N_GEN 0488 КОМАНДА 11 24 75000 УИА
// ’75000’(М11)
// GENERATED/FROM-LST serp3.lst:543 N_GEN 0489 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4647500000420011
    emit_word(W_0258, f);
    // --- WORD 0259 @ 006403 ---
// GENERATED/FROM-LST serp3.lst:544 N_GEN 0490 КОМАНДА 00 000 0000  ЗП    РАЯ21
// GENERATED/FROM-LST serp3.lst:545 N_GEN 0491 КОМАНДА 07 24 77772  УИА   -6(М7)
// GENERATED/N2 L: +СЕРП/РАЯ21=070022 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100002236477772
    emit_word(W_0259, f);
    // --- WORD 0260 @ 006404 ---
// GENERATED/FROM-LST serp3.lst:546 N_GEN 0492 КОМАНДА 17 24 0000 УИА
// БУФАРХ+63(М17)
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00077 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7647410002200000
    emit_word(W_0260, f);
    // === SECTION: G06405 ===
    // --- WORD 0261 @ 006405 ---
// GENERATED/FROM-LST serp3.lst:548 N_GEN 0493 КОМАНДА 12 24 0000 G06405 УИА
// ЯЧ100(М12)
// GENERATED/FROM-LST serp3.lst:549 N_GEN 0494 КОМАНДА 10 24 0000 УИА ЧПАР(М10)
// GENERATED/N2 L: +СЕРП/ЯЧ100=070144 +extra 00000
// GENERATED/N2 R: +СЕРП/ЧПАР=000011 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5247014442400011
    emit_word(W_0261, f);
    // --- WORD 0262 @ 006406 ---
// GENERATED/FROM-LST serp3.lst:551 N_GEN 0495 КОМАНДА 13 31 06322 ПВ
// G06322(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106322
    emit_word(W_0262, f);
    // --- WORD 0263 @ 006407 ---
// GENERATED/FROM-LST serp3.lst:552 N_GEN 0496 КОМАНДА 07 37 06405 ЦИКЛ
// G06405(М7)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3770640502200000
    emit_word(W_0263, f);
    // === SECTION: G06410 ===
    // --- WORD 0264 @ 006410 ---
// GENERATED/FROM-LST serp3.lst:554 N_GEN 0497 КОМАНДА 00 010 0000 G06410 СЧ
// БФВВ
// GENERATED/FROM-LST serp3.lst:555 N_GEN 0498 КОМАНДА 00 012 7045  НТЖ   D07045
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000127045
    emit_word(W_0264, f);
    // --- WORD 0265 @ 006411 ---
// GENERATED/FROM-LST serp3.lst:556 N_GEN 0499 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST serp3.lst:557 N_GEN 0500 КОМАНДА 00 26 06447  ПО    G06447
// GENERATED/N2 L: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002702606447
    emit_word(W_0265, f);
    // --- WORD 0266 @ 006412 ---
// GENERATED/FROM-LST serp3.lst:558 N_GEN 0501 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp3.lst:559 N_GEN 0502 КОМАНДА 00 012 0000  НТЖ   ТРАБ
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/N2 R: +СЕРП/ТРАБ=003605 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000123605
    emit_word(W_0266, f);
    // --- WORD 0267 @ 006413 ---
// GENERATED/FROM-LST serp3.lst:560 N_GEN 0503 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST serp3.lst:561 N_GEN 0504 КОМАНДА 00 26 06450  ПО    G06450
// GENERATED/N2 L: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002702606450
    emit_word(W_0267, f);
    // --- WORD 0268 @ 006414 ---
// GENERATED/FROM-LST serp3.lst:562 N_GEN 0505 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp3.lst:563 N_GEN 0506 КОМАНДА 00 012 7046  НТЖ   D07046
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000127046
    emit_word(W_0268, f);
    // --- WORD 0269 @ 006415 ---
// GENERATED/FROM-LST serp3.lst:564 N_GEN 0507 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST serp3.lst:565 N_GEN 0508 КОМАНДА 00 26 06455  ПО    G06455
// GENERATED/N2 L: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002702606455
    emit_word(W_0269, f);
    // --- WORD 0270 @ 006416 ---
// GENERATED/FROM-LST serp3.lst:566 N_GEN 0509 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp3.lst:567 N_GEN 0510 КОМАНДА 00 000 0000 ЗП АДРТЕК+8
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/N2 R: +СЕРП/АДРТЕК=070146 +literal 00010 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140001000156
    emit_word(W_0270, f);
    // --- WORD 0271 @ 006417 ---
// GENERATED/FROM-LST serp3.lst:568 N_GEN 0511 КОМАНДА 00 010 0000  СЧ    РАЯ3
// GENERATED/FROM-LST serp3.lst:569 N_GEN 0512 КОМАНДА 00 011 0000  И     Е48
// GENERATED/N2 L: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/N2 R: +СЕРП/Е48=000036 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001500110036
    emit_word(W_0271, f);
    // --- WORD 0272 @ 006420 ---
// GENERATED/FROM-LST serp3.lst:570 N_GEN 0513 КОМАНДА 00 27 06424  ПЕ    G06424
// GENERATED/FROM-LST serp3.lst:571 N_GEN 0514 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270642400100115
    emit_word(W_0272, f);
    // --- WORD 0273 @ 006421 ---
// GENERATED/FROM-LST serp3.lst:572 N_GEN 0515 КОМАНДА 00 000 0000  ЗП    РАЯ31
// GENERATED/FROM-LST serp3.lst:573 N_GEN 0516 КОМАНДА 15 31 07012 ПВ
// G07012(М15)
// GENERATED/N2 L: +СЕРП/РАЯ31=070025 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100002567107012
    emit_word(W_0273, f);
    // --- WORD 0274 @ 006422 ---
// GENERATED/FROM-LST serp3.lst:574 N_GEN 0517 КОМАНДА 00 010 0000  СЧ    РАЯ3
// GENERATED/FROM-LST serp3.lst:575 N_GEN 0518 КОМАНДА 00 011 0000  И     Е40
// GENERATED/N2 L: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/N2 R: +СЕРП/Е40=000046 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001500110046
    emit_word(W_0274, f);
    // --- WORD 0275 @ 006423 ---
// GENERATED/FROM-LST serp3.lst:576 N_GEN 0519 КОМАНДА 00 26 06425  ПО    G06425
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260642502200000
    emit_word(W_0275, f);
    // === SECTION: G06424 ===
    // --- WORD 0276 @ 006424 ---
// GENERATED/FROM-LST serp3.lst:578 N_GEN 0520 КОМАНДА 01 24 07043 G06424 УИА
// D07043(М1)
// GENERATED/FROM-LST serp3.lst:579 N_GEN 0521 КОМАНДА 13 31 0000 ПВ ВЫДША(М13)
// GENERATED/N2 R: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640704357100712
    emit_word(W_0276, f);
    // === SECTION: G06425 ===
    // --- WORD 0277 @ 006425 ---
// GENERATED/FROM-LST serp3.lst:580 N_GEN 0522 КОМАНДА 00 010 6776 G06425 СЧ
// D06776
// GENERATED/FROM-LST serp3.lst:581 N_GEN 0523 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010677601001400
    emit_word(W_0277, f);
    // --- WORD 0278 @ 006426 ---
// GENERATED/FROM-LST serp3.lst:582 N_GEN 0524 КОМАНДА 15 24 06434 УИА
// G06425+7(М15)
// GENERATED/FROM-LST serp3.lst:583 N_GEN 0525 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640643463100455
    emit_word(W_0278, f);
    // --- WORD 0279 @ 006427 ---
// GENERATED/FROM-LST serp3.lst:584 N_GEN 0526 КОМАНДА 16 24 00001  УИА   1(М16)
// GENERATED/FROM-LST serp3.lst:585 N_GEN 0527 КОМАНДА 14 31 0000 ПВ ПРОГОН(М14)
// GENERATED/N2 R: +СЕРП/ПРОГОН=000633 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240000163100633
    emit_word(W_0279, f);
    // --- WORD 0280 @ 006430 ---
// GENERATED/FROM-LST serp3.lst:586 N_GEN 0528 КОМАНДА 00 26 06346  ПО    G06346
// GENERATED/FROM-LST serp3.lst:587 N_GEN 0529 КОМАНДА 14 31 0000 ПВ ВВЧИС(М14)
// GENERATED/N2 R: +СЕРП/ВВЧИС=000653 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260634663100653
    emit_word(W_0280, f);
    // --- WORD 0281 @ 006431 ---
// GENERATED/FROM-LST serp3.lst:588 N_GEN 0530 КОМАНДА 00 26 06425  ПО    G06425
// GENERATED/FROM-LST serp3.lst:589 N_GEN 0531 КОМАНДА 00 011 0000  И     В7
// GENERATED/N2 R: +СЕРП/В7=000033 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260642500110033
    emit_word(W_0281, f);
    // --- WORD 0282 @ 006432 ---
// GENERATED/FROM-LST serp3.lst:590 N_GEN 0532 КОМАНДА 00 012 0000  НТЖ   ЧИСЛО
// GENERATED/FROM-LST serp3.lst:591 N_GEN 0533 КОМАНДА 00 27 06425  ПЕ    G06425
// GENERATED/N2 L: +СЕРП/ЧИСЛО=070035 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112003502706425
    emit_word(W_0282, f);
    // --- WORD 0283 @ 006433 ---
// GENERATED/FROM-LST serp3.lst:592 N_GEN 0534 КОМАНДА 00 010 0000  СЧ    ЧИСЛО
// GENERATED/FROM-LST serp3.lst:593 N_GEN 0535 КОМАНДА 00 000 7001  ЗП    D07001
// GENERATED/N2 L: +СЕРП/ЧИСЛО=070035 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003500007001
    emit_word(W_0283, f);
    // --- WORD 0284 @ 006434 ---
// GENERATED/FROM-LST serp3.lst:594 N_GEN 0536 КОМАНДА 00 010 7000  СЧ    D07000
// GENERATED/FROM-LST serp3.lst:595 N_GEN 0537 КОМАНДА 00 27 06716  ПЕ    G06716
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010700002706716
    emit_word(W_0284, f);
    // --- WORD 0285 @ 006435 ---
// GENERATED/FROM-LST serp3.lst:596 N_GEN 0538 КОМАНДА 00 010 0000  СЧ    РАЯ3
// GENERATED/FROM-LST serp3.lst:597 N_GEN 0539 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/N2 R: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001500110027
    emit_word(W_0285, f);
    // --- WORD 0286 @ 006436 ---
// GENERATED/FROM-LST serp3.lst:598 N_GEN 0540 КОМАНДА 00 26 06442  ПО    G06442
// GENERATED/FROM-LST serp3.lst:601 N_GEN 0541 КОМАНДА 00 010 0000  СЧ    РАЯ3
// GENERATED/N2 R: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260644201100015
    emit_word(W_0286, f);
    // --- WORD 0287 @ 006437 ---
// GENERATED/FROM-LST serp3.lst:602 N_GEN 0542 КОМАНДА 00 011 0000  И     Е40
// GENERATED/FROM-LST serp3.lst:603 N_GEN 0543 КОМАНДА 00 26 06502  ПО    G06502
// GENERATED/N2 L: +СЕРП/Е40=000046 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011004602606502
    emit_word(W_0287, f);
    // --- WORD 0288 @ 006440 ---
// GENERATED/FROM-LST serp3.lst:605 N_GEN 0544 КОМАНДА 13 31 06760 ПВ
// G06760(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106760
    emit_word(W_0288, f);
    // --- WORD 0289 @ 006441 ---
// GENERATED/FROM-LST serp3.lst:606 N_GEN 0545 КОМАНДА 00 30 06502  ПБ    G06502
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300650202200000
    emit_word(W_0289, f);
    // === SECTION: G06442 ===
    // --- WORD 0290 @ 006442 ---
// GENERATED/FROM-LST serp3.lst:608 N_GEN 0546 КОМАНДА 11 044 0007 G06442 УИИ
// М7(М11)
// GENERATED/FROM-LST serp3.lst:609 N_GEN 0547 КОМАНДА 07 25 00002  СЛИА  2(М7)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4444000736500002
    emit_word(W_0290, f);
    // --- WORD 0291 @ 006443 ---
// GENERATED/FROM-LST serp3.lst:611 N_GEN 0548 КОМАНДА 14 31 06751 ПВ
// G06751(М14)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063106751
    emit_word(W_0291, f);
    // === SECTION: G06444 ===
    // --- WORD 0292 @ 006444 ---
// GENERATED/FROM-LST serp3.lst:612 N_GEN 0549 КОМАНДА 07 044 0012 G06444 УИИ
// М12(М7)
// GENERATED/FROM-LST serp3.lst:613 N_GEN 0550 КОМАНДА 17 24 0000 УИА ЯЧ100(М17)
// GENERATED/N2 R: +СЕРП/ЯЧ100=070144 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3444001276470144
    emit_word(W_0292, f);
    // --- WORD 0293 @ 006445 ---
// GENERATED/FROM-LST serp3.lst:614 N_GEN 0551 КОМАНДА 10 24 0000 УИА ЧПАР(М10)
// GENERATED/FROM-LST serp3.lst:615 N_GEN 0552 КОМАНДА 13 31 06322 ПВ
// G06322(М13)
// GENERATED/N2 L: +СЕРП/ЧПАР=000011 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4240001157106322
    emit_word(W_0293, f);
    // --- WORD 0294 @ 006446 ---
// GENERATED/FROM-LST serp3.lst:616 N_GEN 0553 КОМАНДА 00 30 06502  ПБ    G06502
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300650202200000
    emit_word(W_0294, f);
    // === SECTION: G06447 ===
    // --- WORD 0295 @ 006447 ---
// GENERATED/FROM-LST serp3.lst:618 N_GEN 0554 КОМАНДА 11 24 0000 G06447 УИА
// БУФАРХ+61(М11)
// GENERATED/FROM-LST serp3.lst:619 N_GEN 0555 КОМАНДА 00 30 06425  ПБ    G06425
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00075 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4647407603006425
    emit_word(W_0295, f);
    // === SECTION: G06450 ===
    // --- WORD 0296 @ 006450 ---
// GENERATED/FROM-LST serp3.lst:620 N_GEN 0556 КОМАНДА 07 24 77770 G06450 УИА
// -8(М7)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3647777002200000
    emit_word(W_0296, f);
    // --- WORD 0297 @ 006451 ---
// GENERATED/FROM-LST serp3.lst:623 N_GEN 0557 КОМАНДА 07 065 0000 G06451 Э65
// МПЗ+8(М7)
// GENERATED/N2 R: +ДИСП70/МПЗ=002303 +literal 00010 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000034652313
    emit_word(W_0297, f);
    // --- WORD 0298 @ 006452 ---
// GENERATED/FROM-LST serp3.lst:624 N_GEN 0558 КОМАНДА 07 000 0000 ЗП
// АДРТЕК+6(М7)
// GENERATED/FROM-LST serp3.lst:625 N_GEN 0559 КОМАНДА 07 065 0000 Э65
// МПРЗ+8(М7)
// GENERATED/N2 L: +СЕРП/АДРТЕК=070146 +literal 00006 +extra 00000
// GENERATED/N2 R: +КИТ/МПРЗ=072331 +literal 00010 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3500015435652341
    emit_word(W_0298, f);
    // --- WORD 0299 @ 006453 ---
// GENERATED/FROM-LST serp3.lst:626 N_GEN 0560 КОМАНДА 07 000 0000 ЗП
// АДРТЕК+15(М7)
// GENERATED/FROM-LST serp3.lst:627 N_GEN 0561 КОМАНДА 07 37 06451 ЦИКЛ
// G06451(М7)
// GENERATED/N2 L: +СЕРП/АДРТЕК=070146 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3500016537706451
    emit_word(W_0299, f);
    // --- WORD 0300 @ 006454 ---
// GENERATED/FROM-LST serp3.lst:628 N_GEN 0562 КОМАНДА 15 24 06502 УИА
// G06502(М15)
// GENERATED/FROM-LST serp3.lst:629 N_GEN 0563 КОМАНДА 00 30 06766  ПБ    G06766
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640650203006766
    emit_word(W_0300, f);
    // === SECTION: G06455 ===
    // --- WORD 0301 @ 006455 ---
// GENERATED/FROM-LST serp3.lst:630 N_GEN 0564 КОМАНДА 00 010 7046 G06455 СЧ
// D07046
// GENERATED/FROM-LST serp3.lst:631 N_GEN 0565 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010704601001400
    emit_word(W_0301, f);
    // --- WORD 0302 @ 006456 ---
// GENERATED/FROM-LST serp3.lst:632 N_GEN 0566 КОМАНДА 15 24 06346 УИА
// G06346(М15)
// GENERATED/FROM-LST serp3.lst:633 N_GEN 0567 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640634663100455
    emit_word(W_0302, f);
    // --- WORD 0303 @ 006457 ---
// GENERATED/FROM-LST serp3.lst:634 N_GEN 0568 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp3.lst:635 N_GEN 0569 КОМАНДА 00 000 0000 ЗП АДРТЕК+8
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/N2 R: +СЕРП/АДРТЕК=070146 +literal 00010 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140001000156
    emit_word(W_0303, f);
    // --- WORD 0304 @ 006460 ---
// GENERATED/FROM-LST serp3.lst:636 N_GEN 0570 КОМАНДА 00 010 0000  СЧ    РАЯ3
// GENERATED/FROM-LST serp3.lst:637 N_GEN 0571 КОМАНДА 00 011 0000  И     Е48
// GENERATED/N2 L: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/N2 R: +СЕРП/Е48=000036 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001500110036
    emit_word(W_0304, f);
    // --- WORD 0305 @ 006461 ---
// GENERATED/FROM-LST serp3.lst:638 N_GEN 0572 КОМАНДА 00 27 06500  ПЕ    G06500
// GENERATED/FROM-LST serp3.lst:639 N_GEN 0573 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270650000100115
    emit_word(W_0305, f);
    // --- WORD 0306 @ 006462 ---
// GENERATED/FROM-LST serp3.lst:640 N_GEN 0574 КОМАНДА 00 000 0000  ЗП    РАЯ31
// GENERATED/FROM-LST serp3.lst:641 N_GEN 0575 КОМАНДА 15 31 07012 ПВ
// G07012(М15)
// GENERATED/N2 L: +СЕРП/РАЯ31=070025 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100002567107012
    emit_word(W_0306, f);
    // --- WORD 0307 @ 006463 ---
// GENERATED/FROM-LST serp3.lst:642 N_GEN 0576 КОМАНДА 00 010 0000  СЧ    РАЯ3
// GENERATED/FROM-LST serp3.lst:643 N_GEN 0577 КОМАНДА 00 011 0000  И     Е40
// GENERATED/N2 L: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/N2 R: +СЕРП/Е40=000046 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001500110046
    emit_word(W_0307, f);
    // --- WORD 0308 @ 006464 ---
// GENERATED/FROM-LST serp3.lst:644 N_GEN 0578 КОМАНДА 00 27 06500  ПЕ    G06500
// GENERATED/FROM-LST serp3.lst:645 N_GEN 0579 КОМАНДА 11 044 0017 УИИ М17(М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270650044440017
    emit_word(W_0308, f);
    // --- WORD 0309 @ 006465 ---
// GENERATED/FROM-LST serp3.lst:646 N_GEN 0580 КОМАНДА 11 010 0001  СЧ    1(М11)
// GENERATED/FROM-LST serp3.lst:647 N_GEN 0581 КОМАНДА 00 000 0000  ЗП    РАЯ22
// GENERATED/N2 R: +СЕРП/РАЯ22=070023 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4410000101000023
    emit_word(W_0309, f);
    // --- WORD 0310 @ 006466 ---
// GENERATED/FROM-LST serp3.lst:648 N_GEN 0582 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST serp3.lst:649 N_GEN 0583 КОМАНДА 00 010 0000  СЧ    РАЯ3
// GENERATED/N2 R: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001201100015
    emit_word(W_0310, f);
    // --- WORD 0311 @ 006467 ---
// GENERATED/FROM-LST serp3.lst:650 N_GEN 0584 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST serp3.lst:651 N_GEN 0585 КОМАНДА 00 26 06472  ПО    G06472
// GENERATED/N2 L: +СЕРП/Е15П1=000024 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002402606472
    emit_word(W_0311, f);
    // --- WORD 0312 @ 006470 ---
// GENERATED/FROM-LST serp3.lst:652 N_GEN 0586 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST serp3.lst:653 N_GEN 0587 КОМАНДА 11 045 0012 СЛИ М12(М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001044450012
    emit_word(W_0312, f);
    // --- WORD 0313 @ 006471 ---
// GENERATED/FROM-LST serp3.lst:655 N_GEN 0588 КОМАНДА 13 31 06322 ПВ
// G06322(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106322
    emit_word(W_0313, f);
    // === SECTION: G06472 ===
    // --- WORD 0314 @ 006472 ---
// GENERATED/FROM-LST serp3.lst:656 N_GEN 0589 КОМАНДА 00 010 0000 G06472 СЧ
// РАЯ22
// GENERATED/FROM-LST serp3.lst:657 N_GEN 0590 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/N2 L: +СЕРП/РАЯ22=070023 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110002300400010
    emit_word(W_0314, f);
    // --- WORD 0315 @ 006473 ---
// GENERATED/FROM-LST serp3.lst:659 N_GEN 0591 КОМАНДА 13 31 06755 ПВ
// G06755(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106755
    emit_word(W_0315, f);
    // --- WORD 0316 @ 006474 ---
// GENERATED/FROM-LST serp3.lst:661 N_GEN 0592 КОМАНДА 13 31 0000 G06474 ПВ
// ДАЙЗП(М13)
// GENERATED/N2 R: +СЕРП/ДАЙЗП=001344 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057101344
    emit_word(W_0316, f);
    // --- WORD 0317 @ 006475 ---
// GENERATED/FROM-LST serp3.lst:663 N_GEN 0593 КОМАНДА 00 070 7041  Э70   D07041
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000707041
    emit_word(W_0317, f);
    // --- WORD 0318 @ 006476 ---
// GENERATED/FROM-LST serp3.lst:666 N_GEN 0594 КОМАНДА 01 24 0000 УИА ТЕСТЬ1(М1)
// GENERATED/FROM-LST serp3.lst:667 N_GEN 0595 КОМАНДА 13 24 06455 УИА
// G06455(М13)
// GENERATED/N2 L: +СЕРП/ТЕСТЬ1=002641 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640264156406455
    emit_word(W_0318, f);
    // --- WORD 0319 @ 006477 ---
// GENERATED/FROM-LST serp3.lst:668 N_GEN 0596 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 L: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300071202200000
    emit_word(W_0319, f);
    // === SECTION: G06500 ===
    // --- WORD 0320 @ 006500 ---
// GENERATED/FROM-LST serp3.lst:670 N_GEN 0597 КОМАНДА 01 24 07043 G06500 УИА
// D07043(М1)
// GENERATED/FROM-LST serp3.lst:671 N_GEN 0598 КОМАНДА 13 24 06455 УИА
// G06455(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640704356406455
    emit_word(W_0320, f);
    // --- WORD 0321 @ 006501 ---
// GENERATED/FROM-LST serp3.lst:672 N_GEN 0599 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 L: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300071202200000
    emit_word(W_0321, f);
    // === SECTION: G06502 ===
    // --- WORD 0322 @ 006502 ---
// GENERATED/FROM-LST serp3.lst:674 N_GEN 0600 КОМАНДА 00 010 7047 G06502 СЧ
// D07047
// GENERATED/FROM-LST serp3.lst:675 N_GEN 0601 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010704701001400
    emit_word(W_0322, f);
    // --- WORD 0323 @ 006503 ---
// GENERATED/FROM-LST serp3.lst:676 N_GEN 0602 КОМАНДА 00 010 0000  СЧ    ПРИГЛ
// GENERATED/FROM-LST serp3.lst:677 N_GEN 0603 КОМАНДА 00 000 0000  ЗП    БФВВ+1
// GENERATED/N2 L: +СЕРП/ПРИГЛ=003603 +extra 00000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010360301001401
    emit_word(W_0323, f);
    // --- WORD 0324 @ 006504 ---
// GENERATED/FROM-LST serp3.lst:678 N_GEN 0604 КОМАНДА 15 24 06346 УИА
// G06346(М15)
// GENERATED/FROM-LST serp3.lst:679 N_GEN 0605 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640634663100455
    emit_word(W_0324, f);
    // --- WORD 0325 @ 006505 ---
// GENERATED/FROM-LST serp3.lst:680 N_GEN 0606 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp3.lst:681 N_GEN 0607 КОМАНДА 00 012 7003  НТЖ   ТРЕЗ
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000127003
    emit_word(W_0325, f);
    // --- WORD 0326 @ 006506 ---
// GENERATED/FROM-LST serp3.lst:682 N_GEN 0608 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST serp3.lst:683 N_GEN 0609 КОМАНДА 00 26 06661  ПО    G06661
// GENERATED/N2 L: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002702606661
    emit_word(W_0326, f);
    // --- WORD 0327 @ 006507 ---
// GENERATED/FROM-LST serp3.lst:684 N_GEN 0610 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp3.lst:685 N_GEN 0611 КОМАНДА 00 012 7005  НТЖ   D07005
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000127005
    emit_word(W_0327, f);
    // --- WORD 0328 @ 006510 ---
// GENERATED/FROM-LST serp3.lst:686 N_GEN 0612 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST serp3.lst:687 N_GEN 0613 КОМАНДА 00 26 06555  ПО    G06555
// GENERATED/N2 L: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002702606555
    emit_word(W_0328, f);
    // --- WORD 0329 @ 006511 ---
// GENERATED/FROM-LST serp3.lst:688 N_GEN 0614 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp3.lst:689 N_GEN 0615 КОМАНДА 00 012 0000  НТЖ   ТВЫД
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/N2 R: +СЕРП/ТВЫД=003604 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000123604
    emit_word(W_0329, f);
    // --- WORD 0330 @ 006512 ---
// GENERATED/FROM-LST serp3.lst:690 N_GEN 0616 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST serp3.lst:691 N_GEN 0617 КОМАНДА 00 26 06556  ПО    G06556
// GENERATED/N2 L: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002702606556
    emit_word(W_0330, f);
    // --- WORD 0331 @ 006513 ---
// GENERATED/FROM-LST serp3.lst:692 N_GEN 0618 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp3.lst:693 N_GEN 0619 КОМАНДА 00 012 0000  НТЖ   ТЗАП
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/N2 R: +СЕРП/ТЗАП=002640 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000122640
    emit_word(W_0331, f);
    // --- WORD 0332 @ 006514 ---
// GENERATED/FROM-LST serp3.lst:694 N_GEN 0620 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST serp3.lst:695 N_GEN 0621 КОМАНДА 00 26 06671  ПО    G06671
// GENERATED/N2 L: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002702606671
    emit_word(W_0332, f);
    // --- WORD 0333 @ 006515 ---
// GENERATED/FROM-LST serp3.lst:697 N_GEN 0622 КОМАНДА 15 31 0000 ПВ СЧИТ(М15)
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067100625
    emit_word(W_0333, f);
    // --- WORD 0334 @ 006516 ---
// GENERATED/FROM-LST serp3.lst:698 N_GEN 0623 КОМАНДА 00 011 0000  И     В7
// GENERATED/FROM-LST serp3.lst:699 N_GEN 0624 КОМАНДА 00 012 0000  НТЖ   СИМВОЛ
// GENERATED/N2 L: +СЕРП/В7=000033 +extra 10000
// GENERATED/N2 R: +СЕРП/СИМВОЛ=070034 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011003301120034
    emit_word(W_0334, f);
    // --- WORD 0335 @ 006517 ---
// GENERATED/FROM-LST serp3.lst:700 N_GEN 0625 КОМАНДА 00 27 06502  ПЕ    G06502
// GENERATED/FROM-LST serp3.lst:701 N_GEN 0626 КОМАНДА 00 010 0000  СЧ    СИМВОЛ
// GENERATED/N2 R: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270650201100034
    emit_word(W_0335, f);
    // --- WORD 0336 @ 006520 ---
// GENERATED/FROM-LST serp3.lst:702 N_GEN 0627 КОМАНДА 00 012 0000  НТЖ   В7
// GENERATED/FROM-LST serp3.lst:703 N_GEN 0628 КОМАНДА 00 26 06502  ПО    G06502
// GENERATED/N2 L: +СЕРП/В7=000033 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012003302606502
    emit_word(W_0336, f);
    // --- WORD 0337 @ 006521 ---
// GENERATED/FROM-LST serp3.lst:704 N_GEN 0629 КОМАНДА 00 23  0000  МОД   СИМВОЛ
// GENERATED/FROM-LST serp3.lst:705 N_GEN 0630 КОМАНДА 12 24 00000  УИА   0(М12)
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237003452400000
    emit_word(W_0337, f);
    // --- WORD 0338 @ 006522 ---
// GENERATED/FROM-LST serp3.lst:706 N_GEN 0631 КОМАНДА 12 044 0011 УИИ М11(М12)
// GENERATED/FROM-LST serp3.lst:707 N_GEN 0632 КОМАНДА 11 25 00001  СЛИА  1(М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5044001146500001
    emit_word(W_0338, f);
    // === SECTION: G06523 ===
    // --- WORD 0339 @ 006523 ---
// GENERATED/FROM-LST serp3.lst:708 N_GEN 0633 КОМАНДА 00 010 7011 G06523 СЧ
// D07011
// GENERATED/FROM-LST serp3.lst:709 N_GEN 0634 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010701101001400
    emit_word(W_0339, f);
    // --- WORD 0340 @ 006524 ---
// GENERATED/FROM-LST serp3.lst:710 N_GEN 0635 КОМАНДА 15 24 06540 УИА
// G06540(М15)
// GENERATED/FROM-LST serp3.lst:711 N_GEN 0636 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640654063100455
    emit_word(W_0340, f);
    // --- WORD 0341 @ 006525 ---
// GENERATED/FROM-LST serp3.lst:712 N_GEN 0637 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp3.lst:713 N_GEN 0638 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000360150
    emit_word(W_0341, f);
    // --- WORD 0342 @ 006526 ---
// GENERATED/FROM-LST serp3.lst:714 N_GEN 0639 КОМАНДА 00 000 0000  ЗП    РАЯ1
// GENERATED/FROM-LST serp3.lst:715 N_GEN 0640 КОМАНДА 00 011 0000  И     В7
// GENERATED/N2 L: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/N2 R: +СЕРП/В7=000033 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001300110033
    emit_word(W_0342, f);
    // --- WORD 0343 @ 006527 ---
// GENERATED/FROM-LST serp3.lst:716 N_GEN 0641 КОМАНДА 00 012 0000  НТЖ   РАЯ1
// GENERATED/FROM-LST serp3.lst:717 N_GEN 0642 КОМАНДА 00 27 06523  ПЕ    G06523
// GENERATED/N2 L: +СЕРП/РАЯ1=070013 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112001302706523
    emit_word(W_0343, f);
    // --- WORD 0344 @ 006530 ---
// GENERATED/FROM-LST serp3.lst:718 N_GEN 0643 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST serp3.lst:719 N_GEN 0644 КОМАНДА 00 015 0000  ИЛИ   Е48
// GENERATED/N2 R: +СЕРП/Е48=000036 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001200150036
    emit_word(W_0344, f);
    // --- WORD 0345 @ 006531 ---
// GENERATED/FROM-LST serp3.lst:720 N_GEN 0645 КОМАНДА 00 017 0000  УМН   В3
// GENERATED/FROM-LST serp3.lst:721 N_GEN 0646 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/N2 L: +СЕРП/В3=000116 +extra 70000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0017011600310100
    emit_word(W_0345, f);
    // --- WORD 0346 @ 006532 ---
// GENERATED/FROM-LST serp3.lst:722 N_GEN 0647 КОМАНДА 00 040 0007  УИ    М7
// GENERATED/FROM-LST serp3.lst:723 N_GEN 0648 КОМАНДА 00 010 0000  СЧ    В7
// GENERATED/N2 R: +СЕРП/В7=000033 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000700100033
    emit_word(W_0346, f);
    // --- WORD 0347 @ 006533 ---
// GENERATED/FROM-LST serp3.lst:724 N_GEN 0649 КОМАНДА 07 036 0023 СДА 64-45(М7)
// GENERATED/FROM-LST serp3.lst:725 N_GEN 0650 КОМАНДА 00 000 0000  ЗП    РАЯ2
// GENERATED/N2 R: +СЕРП/РАЯ2=070014 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3436002301000014
    emit_word(W_0347, f);
    // --- WORD 0348 @ 006534 ---
// GENERATED/FROM-LST serp3.lst:726 N_GEN 0651 КОМАНДА 00 010 0000  СЧ    РАЯ1
// GENERATED/FROM-LST serp3.lst:727 N_GEN 0652 КОМАНДА 07 036 0023 СДА 64-45(М7)
// GENERATED/N2 L: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001334360023
    emit_word(W_0348, f);
    // --- WORD 0349 @ 006535 ---
// GENERATED/FROM-LST serp3.lst:728 N_GEN 0653 КОМАНДА 00 000 0000  ЗП    РАЯ1
// GENERATED/FROM-LST serp3.lst:731 N_GEN 0654 КОМАНДА 00 010 0000 СЧ АДРТЕК+6
// GENERATED/N2 L: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/N2 R: +СЕРП/АДРТЕК=070146 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001301100154
    emit_word(W_0349, f);
    // --- WORD 0350 @ 006536 ---
// GENERATED/FROM-LST serp3.lst:732 N_GEN 0655 КОМАНДА 00 015 0000  ИЛИ   РАЯ2
// GENERATED/FROM-LST serp3.lst:733 N_GEN 0656 КОМАНДА 00 012 0000  НТЖ   РАЯ2
// GENERATED/N2 L: +СЕРП/РАЯ2=070014 +extra 50000
// GENERATED/N2 R: +СЕРП/РАЯ2=070014 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115001401120014
    emit_word(W_0350, f);
    // --- WORD 0351 @ 006537 ---
// GENERATED/FROM-LST serp3.lst:734 N_GEN 0657 КОМАНДА 00 015 0000  ИЛИ   РАЯ1
// GENERATED/FROM-LST serp3.lst:735 N_GEN 0658 КОМАНДА 00 000 0000 ЗП АДРТЕК+6
// GENERATED/N2 L: +СЕРП/РАЯ1=070013 +extra 50000
// GENERATED/N2 R: +СЕРП/АДРТЕК=070146 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115001301000154
    emit_word(W_0351, f);
    // === SECTION: G06540 ===
    // --- WORD 0352 @ 006540 ---
// GENERATED/FROM-LST serp3.lst:736 N_GEN 0659 КОМАНДА 00 010 7010 G06540 СЧ
// D07010
// GENERATED/FROM-LST serp3.lst:737 N_GEN 0660 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010701001001400
    emit_word(W_0352, f);
    // --- WORD 0353 @ 006541 ---
// GENERATED/FROM-LST serp3.lst:738 N_GEN 0661 КОМАНДА 00 010 0000  СЧ    ПРИГЛ
// GENERATED/FROM-LST serp3.lst:739 N_GEN 0662 КОМАНДА 00 000 0000  ЗП    БФВВ+1
// GENERATED/N2 L: +СЕРП/ПРИГЛ=003603 +extra 00000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010360301001401
    emit_word(W_0353, f);
    // --- WORD 0354 @ 006542 ---
// GENERATED/FROM-LST serp3.lst:740 N_GEN 0663 КОМАНДА 15 24 06502 УИА
// G06502(М15)
// GENERATED/FROM-LST serp3.lst:741 N_GEN 0664 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640650263100455
    emit_word(W_0354, f);
    // --- WORD 0355 @ 006543 ---
// GENERATED/FROM-LST serp3.lst:742 N_GEN 0665 КОМАНДА 16 24 00001  УИА   1(М16)
// GENERATED/FROM-LST serp3.lst:743 N_GEN 0666 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000100100000
    emit_word(W_0355, f);
    // === SECTION: G06544 ===
    // --- WORD 0356 @ 006544 ---
// GENERATED/FROM-LST serp3.lst:744 N_GEN 0667 КОМАНДА 00 000 0000 G06544 ЗП
// РАЯ2
// GENERATED/FROM-LST serp3.lst:745 N_GEN 0668 КОМАНДА 14 31 0000 ПВ ПРОГОН(М14)
// GENERATED/N2 L: +СЕРП/РАЯ2=070014 +extra 00000
// GENERATED/N2 R: +СЕРП/ПРОГОН=000633 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001463100633
    emit_word(W_0356, f);
    // --- WORD 0357 @ 006545 ---
// GENERATED/FROM-LST serp3.lst:746 N_GEN 0669 КОМАНДА 00 26 06553  ПО    G06553
// GENERATED/FROM-LST serp3.lst:747 N_GEN 0670 КОМАНДА 14 31 0000 ПВ ВВЧИС(М14)
// GENERATED/N2 R: +СЕРП/ВВЧИС=000653 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260655363100653
    emit_word(W_0357, f);
    // --- WORD 0358 @ 006546 ---
// GENERATED/FROM-LST serp3.lst:748 N_GEN 0671 КОМАНДА 00 26 06540  ПО    G06540
// GENERATED/FROM-LST serp3.lst:749 N_GEN 0672 КОМАНДА 00 005 0000  ВЧ    В60
// GENERATED/N2 R: +СЕРП/В60=000140 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260654000050140
    emit_word(W_0358, f);
    // --- WORD 0359 @ 006547 ---
// GENERATED/FROM-LST serp3.lst:750 N_GEN 0673 КОМАНДА 00 26 06540  ПО    G06540
// GENERATED/FROM-LST serp3.lst:751 N_GEN 0674 КОМАНДА 00 010 0000  СЧ    В60
// GENERATED/N2 R: +СЕРП/В60=000140 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260654000100140
    emit_word(W_0359, f);
    // --- WORD 0360 @ 006550 ---
// GENERATED/FROM-LST serp3.lst:752 N_GEN 0675 КОМАНДА 00 005 0000  ВЧ    ЧИСЛО
// GENERATED/FROM-LST serp3.lst:753 N_GEN 0676 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 L: +СЕРП/ЧИСЛО=070035 +extra 50000
// GENERATED/N2 R: +СЕРП/ВСЕЕД=000145 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0105003500120145
    emit_word(W_0360, f);
    // --- WORD 0361 @ 006551 ---
// GENERATED/FROM-LST serp3.lst:754 N_GEN 0677 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST serp3.lst:755 N_GEN 0678 КОМАНДА 15 010 0000 СЧ В3(М15)
// GENERATED/N2 R: +СЕРП/В3=000116 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001564100116
    emit_word(W_0361, f);
    // --- WORD 0362 @ 006552 ---
// GENERATED/FROM-LST serp3.lst:756 N_GEN 0679 КОМАНДА 00 015 0000  ИЛИ   РАЯ2
// GENERATED/FROM-LST serp3.lst:757 N_GEN 0680 КОМАНДА 00 30 06544  ПБ    G06544
// GENERATED/N2 L: +СЕРП/РАЯ2=070014 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115001403006544
    emit_word(W_0362, f);
    // === SECTION: G06553 ===
    // --- WORD 0363 @ 006553 ---
// GENERATED/FROM-LST serp3.lst:758 N_GEN 0681 КОМАНДА 00 010 0000 G06553 СЧ
// РАЯ2
// GENERATED/FROM-LST serp3.lst:759 N_GEN 0682 КОМАНДА 12 000 0000 ЗП ЯЧ100(М12)
// GENERATED/N2 L: +СЕРП/РАЯ2=070014 +extra 00000
// GENERATED/N2 R: +СЕРП/ЯЧ100=070144 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001451000144
    emit_word(W_0363, f);
    // --- WORD 0364 @ 006554 ---
// GENERATED/FROM-LST serp3.lst:760 N_GEN 0683 КОМАНДА 00 30 06502  ПБ    G06502
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300650202200000
    emit_word(W_0364, f);
    // === SECTION: G06555 ===
    // --- WORD 0365 @ 006555 ---
// GENERATED/FROM-LST serp3.lst:762 N_GEN 0684 КОМАНДА 13 24 06502 G06555 УИА
// G06502(М13)
// GENERATED/FROM-LST serp3.lst:763 N_GEN 0685 КОМАНДА 00 30 06760  ПБ    G06760
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640650203006760
    emit_word(W_0365, f);
    // === SECTION: G06556 ===
    // --- WORD 0366 @ 006556 ---
// GENERATED/FROM-LST serp3.lst:764 N_GEN 0686 КОМАНДА 16 24 00001 G06556 УИА
// 1(М16)
// GENERATED/FROM-LST serp3.lst:765 N_GEN 0687 КОМАНДА 14 31 0000 ПВ ПРОГОН(М14)
// GENERATED/N2 R: +СЕРП/ПРОГОН=000633 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240000163100633
    emit_word(W_0366, f);
    // --- WORD 0367 @ 006557 ---
// GENERATED/FROM-LST serp3.lst:766 N_GEN 0688 КОМАНДА 00 000 0000  ЗП    РАЯ1
// GENERATED/FROM-LST serp3.lst:767 N_GEN 0689 КОМАНДА 00 26 06563  ПО    G06563
// GENERATED/N2 L: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001302606563
    emit_word(W_0367, f);
    // --- WORD 0368 @ 006560 ---
// GENERATED/FROM-LST serp3.lst:768 N_GEN 0690 КОМАНДА 00 010 0000  СЧ    СИМВОЛ
// GENERATED/FROM-LST serp3.lst:769 N_GEN 0691 КОМАНДА 00 011 0000  И     В7
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/N2 R: +СЕРП/В7=000033 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003400110033
    emit_word(W_0368, f);
    // --- WORD 0369 @ 006561 ---
// GENERATED/FROM-LST serp3.lst:770 N_GEN 0692 КОМАНДА 00 012 0000  НТЖ   СИМВОЛ
// GENERATED/FROM-LST serp3.lst:771 N_GEN 0693 КОМАНДА 00 27 06502  ПЕ    G06502
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112003402706502
    emit_word(W_0369, f);
    // --- WORD 0370 @ 006562 ---
// GENERATED/FROM-LST serp3.lst:772 N_GEN 0694 КОМАНДА 00 010 0000  СЧ    СИМВОЛ
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003402200000
    emit_word(W_0370, f);
    // === SECTION: G06563 ===
    // --- WORD 0371 @ 006563 ---
// GENERATED/FROM-LST serp3.lst:774 N_GEN 0695 КОМАНДА 00 000 0000 G06563 ЗП
// СИМВОЛ
// GENERATED/FROM-LST serp3.lst:775 N_GEN 0696 КОМАНДА 05 24 0000 УИА БФВВ(М5)
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100003426471400
    emit_word(W_0371, f);
    // --- WORD 0372 @ 006564 ---
// GENERATED/FROM-LST serp3.lst:776 N_GEN 0697 КОМАНДА 06 24 77730 УИА -40(М6)
// GENERATED/FROM-LST serp3.lst:777 N_GEN 0698 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247773000100000
    emit_word(W_0372, f);
    // --- WORD 0373 @ 006565 ---
// GENERATED/FROM-LST serp3.lst:778 N_GEN 0699 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/FROM-LST serp3.lst:779 N_GEN 0700 КОМАНДА 00 010 0000  СЧ    П6П
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/N2 R: +СЕРП/П6П=000162 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140000100162
    emit_word(W_0373, f);
    // --- WORD 0374 @ 006566 ---
// GENERATED/FROM-LST serp3.lst:781 N_GEN 0701 КОМАНДА 15 31 0000 ПВ ЗАПСЛО(М15)
// GENERATED/N2 R: +СЕРП/ЗАПСЛО=001756 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067101756
    emit_word(W_0374, f);
    // --- WORD 0375 @ 006567 ---
// GENERATED/FROM-LST serp3.lst:782 N_GEN 0702 КОМАНДА 01 24 06647 УИА
// D06646+1(М1)
// GENERATED/FROM-LST serp3.lst:783 N_GEN 0703 КОМАНДА 14 24 06502 УИА
// G06502(М14)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640664762406502
    emit_word(W_0375, f);
    // --- WORD 0376 @ 006570 ---
// GENERATED/FROM-LST serp3.lst:784 N_GEN 0704 КОМАНДА 11 24 77773 УИА -5(М11)
// GENERATED/FROM-LST serp3.lst:785 N_GEN 0705 КОМАНДА 13 31 0000 ПВ ВЫДШАГ(М13)
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4647777357100713
    emit_word(W_0376, f);
    // === SECTION: G06571 ===
    // --- WORD 0377 @ 006571 ---
// GENERATED/FROM-LST serp3.lst:786 N_GEN 0706 КОМАНДА 07 24 00007 G06571 УИА
// 7(М7)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3640000702200000
    emit_word(W_0377, f);
    // --- WORD 0378 @ 006572 ---
// GENERATED/FROM-LST serp3.lst:789 N_GEN 0708 КОМАНДА 00 042 0007  СЧИ   М7
// GENERATED/FROM-LST serp3.lst:790 N_GEN 0709 КОМАНДА 00 26 06575  ПО    G06575
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000702606575
    emit_word(W_0378, f);
    // --- WORD 0379 @ 006573 ---
// GENERATED/FROM-LST serp3.lst:791 N_GEN 0710 КОМАНДА 07 25 77777  СЛИА  -1(М7)
// GENERATED/FROM-LST serp3.lst:792 N_GEN 0711 КОМАНДА 15 24 06572 УИА
// G06571+1(М15)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3657777766406572
    emit_word(W_0379, f);
    // --- WORD 0380 @ 006574 ---
// GENERATED/FROM-LST serp3.lst:793 N_GEN 0712 КОМАНДА 00 30  0000  ПБ    ЗАПСИМ
// GENERATED/N2 L: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300177502200000
    emit_word(W_0380, f);
    // === SECTION: G06575 ===
    // --- WORD 0381 @ 006575 ---
// GENERATED/FROM-LST serp3.lst:797 N_GEN 0713 КОМАНДА 11 34 06600 G06575 ПИО
// G06600(М11)
// GENERATED/FROM-LST serp3.lst:798 N_GEN 0714 КОМАНДА 15 31 0000 ПВ ЗАПСИМ(М15)
// GENERATED/N2 R: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4740660067101775
    emit_word(W_0381, f);
    // --- WORD 0382 @ 006576 ---
// GENERATED/FROM-LST serp3.lst:799 N_GEN 0715 КОМАНДА 00 010 0000  СЧ    Е4П1
// GENERATED/FROM-LST serp3.lst:800 N_GEN 0716 КОМАНДА 15 31 0000 ПВ ЗАПСИМ(М15)
// GENERATED/N2 L: +СЕРП/Е4П1=000032 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003267101775
    emit_word(W_0382, f);
    // --- WORD 0383 @ 006577 ---
// GENERATED/FROM-LST serp3.lst:801 N_GEN 0717 КОМАНДА 11 37 06571 ЦИКЛ
// G06571(М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4770657102200000
    emit_word(W_0383, f);
    // === SECTION: G06600 ===
    // --- WORD 0384 @ 006600 ---
// GENERATED/FROM-LST serp3.lst:803 N_GEN 0718 КОМАНДА 00 010 0000 G06600 СЧ ЕТХ
// GENERATED/FROM-LST serp3.lst:804 N_GEN 0719 КОМАНДА 15 31 0000 ПВ ЗАПСИМ(М15)
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017167101775
    emit_word(W_0384, f);
    // --- WORD 0385 @ 006601 ---
// GENERATED/FROM-LST serp3.lst:805 N_GEN 0720 КОМАНДА 01 24 0000 УИА БФВВ(М1)
// GENERATED/FROM-LST serp3.lst:806 N_GEN 0721 КОМАНДА 13 31 0000 ПВ ВЫДШАГ(М13)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0647140057100713
    emit_word(W_0385, f);
    // === SECTION: G06602 ===
    // --- WORD 0386 @ 006602 ---
// GENERATED/FROM-LST serp3.lst:807 N_GEN 0722 КОМАНДА 05 24 0000 G06602 УИА
// БФВВ(М5)
// GENERATED/FROM-LST serp3.lst:808 N_GEN 0723 КОМАНДА 06 24 77730 УИА -40(М6)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2647140032477730
    emit_word(W_0386, f);
    // --- WORD 0387 @ 006603 ---
// GENERATED/FROM-LST serp3.lst:809 N_GEN 0724 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp3.lst:810 N_GEN 0725 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001001400
    emit_word(W_0387, f);
    // --- WORD 0388 @ 006604 ---
// GENERATED/FROM-LST serp3.lst:811 N_GEN 0726 КОМАНДА 00 010 0000  СЧ    СИМВОЛ
// GENERATED/FROM-LST serp3.lst:812 N_GEN 0727 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003400360040
    emit_word(W_0388, f);
    // --- WORD 0389 @ 006605 ---
// GENERATED/FROM-LST serp3.lst:813 N_GEN 0728 КОМАНДА 00 015 6645  ИЛИ   D06645
// GENERATED/FROM-LST serp3.lst:814 N_GEN 0729 КОМАНДА 00 000 0000  ЗП    РАЯ
// GENERATED/N2 R: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015664501000012
    emit_word(W_0389, f);
    // --- WORD 0390 @ 006606 ---
// GENERATED/FROM-LST serp3.lst:815 N_GEN 0730 КОМАНДА 00 010 0000  СЧ    СИМВОЛ
// GENERATED/FROM-LST serp3.lst:816 N_GEN 0731 КОМАНДА 00 015 0000  ИЛИ   Е48
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/N2 R: +СЕРП/Е48=000036 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003400150036
    emit_word(W_0390, f);
    // --- WORD 0391 @ 006607 ---
// GENERATED/FROM-LST serp3.lst:817 N_GEN 0732 КОМАНДА 00 017 0000  УМН   В3
// GENERATED/FROM-LST serp3.lst:818 N_GEN 0733 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/N2 L: +СЕРП/В3=000116 +extra 70000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0017011600310100
    emit_word(W_0391, f);
    // --- WORD 0392 @ 006610 ---
// GENERATED/FROM-LST serp3.lst:819 N_GEN 0734 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST serp3.lst:820 N_GEN 0735 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +СЕРП/ВСЕЕД=000145 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014500400016
    emit_word(W_0392, f);
    // --- WORD 0393 @ 006611 ---
// GENERATED/FROM-LST serp3.lst:821 N_GEN 0736 КОМАНДА 16 25 00001  СЛИА  1(М16)
// GENERATED/FROM-LST serp3.lst:822 N_GEN 0737 КОМАНДА 00 010 0000 СЧ АДРТЕК+6
// GENERATED/N2 R: +СЕРП/АДРТЕК=070146 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7250000101100154
    emit_word(W_0393, f);
    // --- WORD 0394 @ 006612 ---
// GENERATED/FROM-LST serp3.lst:823 N_GEN 0738 КОМАНДА 16 036 0155 СДА
// 64+45(М16)
// GENERATED/FROM-LST serp3.lst:824 N_GEN 0739 КОМАНДА 00 011 0000  И     В7
// GENERATED/N2 R: +СЕРП/В7=000033 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7036015500110033
    emit_word(W_0394, f);
    // --- WORD 0395 @ 006613 ---
// GENERATED/FROM-LST serp3.lst:825 N_GEN 0740 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST serp3.lst:826 N_GEN 0741 КОМАНДА 00 015 0000  ИЛИ   РАЯ
// GENERATED/N2 R: +СЕРП/РАЯ=070012 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036006001150012
    emit_word(W_0395, f);
    // --- WORD 0396 @ 006614 ---
// GENERATED/FROM-LST serp3.lst:828 N_GEN 0742 КОМАНДА 15 31 0000 ПВ ЗАПСЛО(М15)
// GENERATED/N2 R: +СЕРП/ЗАПСЛО=001756 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067101756
    emit_word(W_0396, f);
    // --- WORD 0397 @ 006615 ---
// GENERATED/FROM-LST serp3.lst:829 N_GEN 0743 КОМАНДА 00 23  0000  МОД   СИМВОЛ
// GENERATED/FROM-LST serp3.lst:830 N_GEN 0744 КОМАНДА 00 010 0000  СЧ    ЯЧ100
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/N2 R: +СЕРП/ЯЧ100=070144 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237003401100144
    emit_word(W_0397, f);
    // === SECTION: G06616 ===
    // --- WORD 0398 @ 006616 ---
// GENERATED/FROM-LST serp3.lst:831 N_GEN 0745 КОМАНДА 00 036 0101 G06616 СДА
// 64+1
// GENERATED/FROM-LST serp3.lst:832 N_GEN 0746 КОМАНДА 00 000 0000  ЗП    РАЯ2
// GENERATED/N2 R: +СЕРП/РАЯ2=070014 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010101000014
    emit_word(W_0398, f);
    // --- WORD 0399 @ 006617 ---
// GENERATED/FROM-LST serp3.lst:833 N_GEN 0747 КОМАНДА 16 24 00007  УИА   7(М16)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000702200000
    emit_word(W_0399, f);
    // === SECTION: G06620 ===
    // --- WORD 0400 @ 006620 ---
// GENERATED/FROM-LST serp3.lst:835 N_GEN 0748 КОМАНДА 00 010 0000 G06620 СЧ
// РАЯ2
// GENERATED/FROM-LST serp3.lst:836 N_GEN 0749 КОМАНДА 00 26 06632  ПО    G06632
// GENERATED/N2 L: +СЕРП/РАЯ2=070014 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001402606632
    emit_word(W_0400, f);
    // --- WORD 0401 @ 006621 ---
// GENERATED/FROM-LST serp3.lst:837 N_GEN 0750 КОМАНДА 16 011 0000 И Е8(М16)
// GENERATED/FROM-LST serp3.lst:838 N_GEN 0751 КОМАНДА 00 26 06630  ПО    G06630
// GENERATED/N2 L: +СЕРП/Е8=000106 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7011010602606630
    emit_word(W_0401, f);
    // --- WORD 0402 @ 006622 ---
// GENERATED/FROM-LST serp3.lst:839 N_GEN 0752 КОМАНДА 00 010 6646  СЧ    D06646
// GENERATED/FROM-LST serp3.lst:840 N_GEN 0753 КОМАНДА 15 31 0000 ПВ ЗАПСИМ(М15)
// GENERATED/N2 R: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010664667101775
    emit_word(W_0402, f);
    // --- WORD 0403 @ 006623 ---
// GENERATED/FROM-LST serp3.lst:841 N_GEN 0754 КОМАНДА 16 34 06625 ПИО
// G06625(М16)
// GENERATED/FROM-LST serp3.lst:842 N_GEN 0755 КОМАНДА 16 25 77777 СЛИА -1(М16)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7340662572577777
    emit_word(W_0403, f);
    // --- WORD 0404 @ 006624 ---
// GENERATED/FROM-LST serp3.lst:843 N_GEN 0756 КОМАНДА 00 30 06620  ПБ    G06620
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300662002200000
    emit_word(W_0404, f);
    // === SECTION: G06625 ===
    // --- WORD 0405 @ 006625 ---
// GENERATED/FROM-LST serp3.lst:845 N_GEN 0757 КОМАНДА 00 010 0000 G06625 СЧ
// Е4П1
// GENERATED/FROM-LST serp3.lst:846 N_GEN 0758 КОМАНДА 15 31 0000 ПВ ЗАПСИМ(М15)
// GENERATED/N2 L: +СЕРП/Е4П1=000032 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003267101775
    emit_word(W_0405, f);
    // --- WORD 0406 @ 006626 ---
// GENERATED/FROM-LST serp3.lst:847 N_GEN 0759 КОМАНДА 00 010 0000  СЧ    РАЯ2
// GENERATED/FROM-LST serp3.lst:848 N_GEN 0760 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/N2 L: +СЕРП/РАЯ2=070014 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001400360107
    emit_word(W_0406, f);
    // --- WORD 0407 @ 006627 ---
// GENERATED/FROM-LST serp3.lst:849 N_GEN 0761 КОМАНДА 00 30 06616  ПБ    G06616
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300661602200000
    emit_word(W_0407, f);
    // === SECTION: G06630 ===
    // --- WORD 0408 @ 006630 ---
// GENERATED/FROM-LST serp3.lst:851 N_GEN 0762 КОМАНДА 00 010 0000 G06630 СЧ
// Е4П1
// GENERATED/FROM-LST serp3.lst:852 N_GEN 0763 КОМАНДА 15 24 06623 УИА
// G06620+3(М15)
// GENERATED/N2 L: +СЕРП/Е4П1=000032 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003266406623
    emit_word(W_0408, f);
    // --- WORD 0409 @ 006631 ---
// GENERATED/FROM-LST serp3.lst:853 N_GEN 0764 КОМАНДА 00 30  0000  ПБ    ЗАПСИМ
// GENERATED/N2 L: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300177502200000
    emit_word(W_0409, f);
    // === SECTION: G06632 ===
    // --- WORD 0410 @ 006632 ---
// GENERATED/FROM-LST serp3.lst:855 N_GEN 0765 КОМАНДА 00 010 0000 G06632 СЧ ЕТХ
// GENERATED/FROM-LST serp3.lst:856 N_GEN 0766 КОМАНДА 15 31 0000 ПВ ЗАПСИМ(М15)
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017167101775
    emit_word(W_0410, f);
    // --- WORD 0411 @ 006633 ---
// GENERATED/FROM-LST serp3.lst:857 N_GEN 0767 КОМАНДА 13 24 06634 УИА
// G06634(М13)
// GENERATED/FROM-LST serp3.lst:858 N_GEN 0768 КОМАНДА 00 30  0000  ПБ    ВЫДШАГ
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640663403000713
    emit_word(W_0411, f);
    // === SECTION: G06634 ===
    // --- WORD 0412 @ 006634 ---
// GENERATED/FROM-LST serp3.lst:861 N_GEN 0769 КОМАНДА 00 010 0000 G06634 СЧ
// РАЯ1
// GENERATED/FROM-LST serp3.lst:862 N_GEN 0770 КОМАНДА 00 27 06640  ПЕ    G06640
// GENERATED/N2 L: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001302706640
    emit_word(W_0412, f);
    // --- WORD 0413 @ 006635 ---
// GENERATED/FROM-LST serp3.lst:863 N_GEN 0771 КОМАНДА 00 010 0000  СЧ    СИМВОЛ
// GENERATED/FROM-LST serp3.lst:864 N_GEN 0772 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 30000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003400130115
    emit_word(W_0413, f);
    // --- WORD 0414 @ 006636 ---
// GENERATED/FROM-LST serp3.lst:865 N_GEN 0773 КОМАНДА 00 000 0000  ЗП    СИМВОЛ
// GENERATED/FROM-LST serp3.lst:866 N_GEN 0774 КОМАНДА 00 012 0000  НТЖ   В10
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/N2 R: +СЕРП/В10=000134 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100003400120134
    emit_word(W_0414, f);
    // --- WORD 0415 @ 006637 ---
// GENERATED/FROM-LST serp3.lst:867 N_GEN 0775 КОМАНДА 00 26 06640  ПО    G06640
// GENERATED/FROM-LST serp3.lst:868 N_GEN 0776 КОМАНДА 00 30 06602  ПБ    G06602
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260664003006602
    emit_word(W_0415, f);
    // === SECTION: G06640 ===
    // --- WORD 0416 @ 006640 ---
// GENERATED/FROM-LST serp3.lst:869 N_GEN 0777 КОМАНДА 00 010 0000 G06640 СЧ
// АДРТЕК+6
// GENERATED/FROM-LST serp3.lst:870 N_GEN 0778 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/N2 L: +СЕРП/АДРТЕК=070146 +literal 00006 +extra 00000
// GENERATED/N2 R: +СЕРП/Е5П1=000143 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110015400110143
    emit_word(W_0416, f);
    // --- WORD 0417 @ 006641 ---
// GENERATED/FROM-LST serp3.lst:871 N_GEN 0779 КОМАНДА 00 036 0027  СДА   64-41
// GENERATED/FROM-LST serp3.lst:872 N_GEN 0780 КОМАНДА 00 021 0000  РЗБ   П47
// GENERATED/N2 R: +СЕРП/П47=000156 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036002700210156
    emit_word(W_0417, f);
    // --- WORD 0418 @ 006642 ---
// GENERATED/FROM-LST serp3.lst:873 N_GEN 0781 КОМАНДА 00 015 0000  ИЛИ   П2П40
// GENERATED/FROM-LST serp3.lst:874 N_GEN 0782 КОМАНДА 00 015 0000  ИЛИ   ЕТХ
// GENERATED/N2 L: +СЕРП/П2П40=000150 +extra 50000
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015015000150171
    emit_word(W_0418, f);
    // --- WORD 0419 @ 006643 ---
// GENERATED/FROM-LST serp3.lst:875 N_GEN 0783 КОМАНДА 00 000 7004  ЗП    ТРЕЗ+1
// GENERATED/FROM-LST serp3.lst:876 N_GEN 0784 КОМАНДА 01 24 07003 УИА ТРЕЗ(М1)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000700406407003
    emit_word(W_0419, f);
    // --- WORD 0420 @ 006644 ---
// GENERATED/FROM-LST serp3.lst:877 N_GEN 0785 КОМАНДА 13 24 06502 УИА
// G06502(М13)
// GENERATED/FROM-LST serp3.lst:878 N_GEN 0786 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 R: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640650203000712
    emit_word(W_0420, f);
    // === SECTION: D06645 ===
    // --- WORD 0421 @ 006645 ---
// GENERATED/FROM-LST serp3.lst:879 N_GEN 0787 КОМАНДА 0360002200 011417 D06645
// КОНД П’ 0(0) ’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360002200011417
    emit_word(W_0421, f);
    // === SECTION: D06646 ===
    // --- WORD 0422 @ 006646 ---
// GENERATED/FROM-LST serp3.lst:880 N_GEN 0788 КОМАНДА 0000000000 000012 D06646
// КОНД П’00000+’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000012
    emit_word(W_0422, f);
    // --- WORD 0423 @ 006647 ---
// GENERATED/FROM-LST serp3.lst:881 N_GEN 0789 КОМАНДА 0360741703 607417 КОНД П’
// ’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0423, f);
    // --- WORD 0424 @ 006650 ---
// GENERATED/FROM-LST serp3.lst:882 N_GEN 0790 КОМАНДА 0360741703 602417 КОНД П’
// 5 ’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703602417
    emit_word(W_0424, f);
    // --- WORD 0425 @ 006651 ---
// GENERATED/FROM-LST serp3.lst:883 N_GEN 0791 КОМАНДА 0360741703 607417 КОНД П’
// ’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0425, f);
    // --- WORD 0426 @ 006652 ---
// GENERATED/FROM-LST serp3.lst:884 N_GEN 0792 КОМАНДА 0360201703 607417 КОНД П’
// 4 ’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360201703607417
    emit_word(W_0426, f);
    // --- WORD 0427 @ 006653 ---
// GENERATED/FROM-LST serp3.lst:885 N_GEN 0793 КОМАНДА 0360741703 601417 КОНД П’
// 3 ’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703601417
    emit_word(W_0427, f);
    // --- WORD 0428 @ 006654 ---
// GENERATED/FROM-LST serp3.lst:886 N_GEN 0794 КОМАНДА 0360741703 607417 КОНД П’
// ’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0428, f);
    // --- WORD 0429 @ 006655 ---
// GENERATED/FROM-LST serp3.lst:887 N_GEN 0795 КОМАНДА 0360101703 607417 КОНД П’
// 2 ’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360101703607417
    emit_word(W_0429, f);
    // --- WORD 0430 @ 006656 ---
// GENERATED/FROM-LST serp3.lst:888 N_GEN 0796 КОМАНДА 0360741703 600417 КОНД П’
// 1 ’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703600417
    emit_word(W_0430, f);
    // --- WORD 0431 @ 006657 ---
// GENERATED/FROM-LST serp3.lst:889 N_GEN 0797 КОМАНДА 0360741703 607417 КОНД П’
// ’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0431, f);
    // --- WORD 0432 @ 006660 ---
// GENERATED/FROM-LST serp3.lst:890 N_GEN 0798 КОМАНДА 0360001703 607777 КОНД П’
// 0 0’В’377’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360001703607777
    emit_word(W_0432, f);
    // === SECTION: G06661 ===
    // --- WORD 0433 @ 006661 ---
// GENERATED/FROM-LST serp3.lst:891 N_GEN 0799 КОМАНДА 16 24 00001 G06661 УИА
// 1(М16)
// GENERATED/FROM-LST serp3.lst:892 N_GEN 0800 КОМАНДА 14 31 0000 ПВ ПРОГОН(М14)
// GENERATED/N2 R: +СЕРП/ПРОГОН=000633 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240000163100633
    emit_word(W_0433, f);
    // --- WORD 0434 @ 006662 ---
// GENERATED/FROM-LST serp3.lst:893 N_GEN 0801 КОМАНДА 00 26 06502  ПО    G06502
// GENERATED/FROM-LST serp3.lst:894 N_GEN 0802 КОМАНДА 14 31 0000 ПВ ВВЧИС(М14)
// GENERATED/N2 R: +СЕРП/ВВЧИС=000653 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260650263100653
    emit_word(W_0434, f);
    // --- WORD 0435 @ 006663 ---
// GENERATED/FROM-LST serp3.lst:895 N_GEN 0803 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST serp3.lst:896 N_GEN 0804 КОМАНДА 00 000 0000  ЗП    ЧИСЛО
// GENERATED/N2 R: +СЕРП/ЧИСЛО=070035 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010201000035
    emit_word(W_0435, f);
    // --- WORD 0436 @ 006664 ---
// GENERATED/FROM-LST serp3.lst:897 N_GEN 0805 КОМАНДА 00 011 7002  И     D07002
// GENERATED/FROM-LST serp3.lst:898 N_GEN 0806 КОМАНДА 00 012 0000  НТЖ   ЧИСЛО
// GENERATED/N2 R: +СЕРП/ЧИСЛО=070035 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011700201120035
    emit_word(W_0436, f);
    // --- WORD 0437 @ 006665 ---
// GENERATED/FROM-LST serp3.lst:899 N_GEN 0807 КОМАНДА 00 27 06502  ПЕ    G06502
// GENERATED/FROM-LST serp3.lst:900 N_GEN 0808 КОМАНДА 00 010 0000 СЧ АДРТЕК+6
// GENERATED/N2 R: +СЕРП/АДРТЕК=070146 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270650201100154
    emit_word(W_0437, f);
    // --- WORD 0438 @ 006666 ---
// GENERATED/FROM-LST serp3.lst:901 N_GEN 0809 КОМАНДА 00 015 7002  ИЛИ   D07002
// GENERATED/FROM-LST serp3.lst:902 N_GEN 0810 КОМАНДА 00 012 7002  НТЖ   D07002
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015700200127002
    emit_word(W_0438, f);
    // --- WORD 0439 @ 006667 ---
// GENERATED/FROM-LST serp3.lst:903 N_GEN 0811 КОМАНДА 00 015 0000  ИЛИ   ЧИСЛО
// GENERATED/FROM-LST serp3.lst:904 N_GEN 0812 КОМАНДА 00 000 0000 ЗП АДРТЕК+6
// GENERATED/N2 L: +СЕРП/ЧИСЛО=070035 +extra 50000
// GENERATED/N2 R: +СЕРП/АДРТЕК=070146 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115003501000154
    emit_word(W_0439, f);
    // --- WORD 0440 @ 006670 ---
// GENERATED/FROM-LST serp3.lst:905 N_GEN 0813 КОМАНДА 00 30 06502  ПБ    G06502
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300650202200000
    emit_word(W_0440, f);
    // === SECTION: G06671 ===
    // --- WORD 0441 @ 006671 ---
// GENERATED/FROM-LST serp3.lst:907 N_GEN 0814 КОМАНДА 00 010 0000 G06671 СЧ
// Е24П1
// GENERATED/FROM-LST serp3.lst:908 N_GEN 0815 КОМАНДА 00 000 7000  ЗП    D07000
// GENERATED/N2 L: +СЕРП/Е24П1=000031 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003100007000
    emit_word(W_0441, f);
    // --- WORD 0442 @ 006672 ---
// GENERATED/FROM-LST serp3.lst:909 N_GEN 0816 КОМАНДА 00 010 0000  СЧ    ТИМЯ
// GENERATED/FROM-LST serp3.lst:910 N_GEN 0817 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 L: +СЕРП/ТИМЯ=003602 +extra 00000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010360201001400
    emit_word(W_0442, f);
    // --- WORD 0443 @ 006673 ---
// GENERATED/FROM-LST serp3.lst:911 N_GEN 0818 КОМАНДА 15 24 06502 УИА
// G06502(М15)
// GENERATED/FROM-LST serp3.lst:912 N_GEN 0819 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640650263100455
    emit_word(W_0443, f);
    // --- WORD 0444 @ 006674 ---
// GENERATED/FROM-LST serp3.lst:913 N_GEN 0820 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp3.lst:914 N_GEN 0821 КОМАНДА 00 012 7045  НТЖ   D07045
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000127045
    emit_word(W_0444, f);
    // --- WORD 0445 @ 006675 ---
// GENERATED/FROM-LST serp3.lst:915 N_GEN 0822 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST serp3.lst:916 N_GEN 0823 КОМАНДА 00 26 06732  ПО    G06732
// GENERATED/N2 L: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002702606732
    emit_word(W_0445, f);
    // --- WORD 0446 @ 006676 ---
// GENERATED/FROM-LST serp3.lst:917 N_GEN 0824 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp3.lst:918 N_GEN 0825 КОМАНДА 00 012 0000  НТЖ   ТРАБ
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/N2 R: +СЕРП/ТРАБ=003605 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000123605
    emit_word(W_0446, f);
    // --- WORD 0447 @ 006677 ---
// GENERATED/FROM-LST serp3.lst:919 N_GEN 0826 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST serp3.lst:920 N_GEN 0827 КОМАНДА 00 26 06742  ПО    G06742
// GENERATED/N2 L: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002702606742
    emit_word(W_0447, f);
    // --- WORD 0448 @ 006700 ---
// GENERATED/FROM-LST serp3.lst:921 N_GEN 0828 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp3.lst:922 N_GEN 0829 КОМАНДА 00 000 0000 ЗП АДРТЕК+8
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/N2 R: +СЕРП/АДРТЕК=070146 +literal 00010 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140001000156
    emit_word(W_0448, f);
    // --- WORD 0449 @ 006701 ---
// GENERATED/FROM-LST serp3.lst:923 N_GEN 0830 КОМАНДА 04 24 06502 УИА
// G06502(М4)
// GENERATED/FROM-LST serp3.lst:926 N_GEN 0831 КОМАНДА 00 010 0000  СЧ    РАЯ3
// GENERATED/N2 R: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2240650201100015
    emit_word(W_0449, f);
    // --- WORD 0450 @ 006702 ---
// GENERATED/FROM-LST serp3.lst:927 N_GEN 0832 КОМАНДА 00 011 0000  И     Е48
// GENERATED/FROM-LST serp3.lst:928 N_GEN 0833 КОМАНДА 00 26 06722  ПО    G06722
// GENERATED/N2 L: +СЕРП/Е48=000036 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011003602606722
    emit_word(W_0450, f);
    // === SECTION: G06703 ===
    // --- WORD 0451 @ 006703 ---
// GENERATED/FROM-LST serp3.lst:929 N_GEN 0834 КОМАНДА 00 010 0000 G06703 СЧ
// РАЯ21
// GENERATED/FROM-LST serp3.lst:930 N_GEN 0835 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/N2 L: +СЕРП/РАЯ21=070022 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110002200400011
    emit_word(W_0451, f);
    // --- WORD 0452 @ 006704 ---
// GENERATED/FROM-LST serp3.lst:931 N_GEN 0836 КОМАНДА 00 010 0000 СЧ АДРТЕК+8
// GENERATED/FROM-LST serp3.lst:932 N_GEN 0837 КОМАНДА 11 000 0000  ЗП    (М11)
// GENERATED/N2 L: +СЕРП/АДРТЕК=070146 +literal 00010 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110015644000000
    emit_word(W_0452, f);
    // --- WORD 0453 @ 006705 ---
// GENERATED/FROM-LST serp3.lst:933 N_GEN 0838 КОМАНДА 00 010 6775  СЧ    D06775
// GENERATED/FROM-LST serp3.lst:934 N_GEN 0839 КОМАНДА 11 000 0001  ЗП    1(М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010677544000001
    emit_word(W_0453, f);
    // --- WORD 0454 @ 006706 ---
// GENERATED/FROM-LST serp3.lst:936 N_GEN 0840 КОМАНДА 00 070 7042  Э70   D07042
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000707042
    emit_word(W_0454, f);
    // --- WORD 0455 @ 006707 ---
// GENERATED/FROM-LST serp3.lst:937 N_GEN 0841 КОМАНДА 11 044 0017 УИИ М17(М11)
// GENERATED/FROM-LST serp3.lst:938 N_GEN 0842 КОМАНДА 17 25 00002  СЛИА  2(М17)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4444001776500002
    emit_word(W_0455, f);
    // --- WORD 0456 @ 006710 ---
// GENERATED/FROM-LST serp3.lst:939 N_GEN 0843 КОМАНДА 05 24 77772  УИА   -6(М5)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2647777202200000
    emit_word(W_0456, f);
    // === SECTION: G06711 ===
    // --- WORD 0457 @ 006711 ---
// GENERATED/FROM-LST serp3.lst:941 N_GEN 0844 КОМАНДА 07 24 77770 G06711 УИА
// -8(М7)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3647777002200000
    emit_word(W_0457, f);
    // === SECTION: G06712 ===
    // --- WORD 0458 @ 006712 ---
// GENERATED/FROM-LST serp3.lst:943 N_GEN 0845 КОМАНДА 07 110 6313 G06712 СЧ
// ’76313’(М7)
// GENERATED/FROM-LST serp3.lst:944 N_GEN 0846 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3510631374000000
    emit_word(W_0458, f);
    // --- WORD 0459 @ 006713 ---
// GENERATED/FROM-LST serp3.lst:945 N_GEN 0847 КОМАНДА 07 37 06712 ЦИКЛ
// G06712(М7)
// GENERATED/FROM-LST serp3.lst:946 N_GEN 0848 КОМАНДА 05 37 06711 ЦИКЛ
// G06711(М5)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3770671227706711
    emit_word(W_0459, f);
    // === SECTION: G06714 ===
    // --- WORD 0460 @ 006714 ---
// GENERATED/FROM-LST serp3.lst:947 N_GEN 0849 КОМАНДА 11 044 0007 G06714 УИИ
// М7(М11)
// GENERATED/FROM-LST serp3.lst:948 N_GEN 0850 КОМАНДА 07 25 00002  СЛИА  2(М7)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4444000736500002
    emit_word(W_0460, f);
    // === SECTION: G06715 ===
    // --- WORD 0461 @ 006715 ---
// GENERATED/FROM-LST serp3.lst:949 N_GEN 0851 КОМАНДА 00 30 06425 G06715 ПБ
// G06425
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300642502200000
    emit_word(W_0461, f);
    // --- WORD 0462 @ 006716 ---
// GENERATED/FROM-LST serp3.lst:952 N_GEN 0852 КОМАНДА 14 31 06751 G06716 ПВ
// G06751(М14)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063106751
    emit_word(W_0462, f);
    // --- WORD 0463 @ 006717 ---
// GENERATED/FROM-LST serp3.lst:953 N_GEN 0853 КОМАНДА 07 044 0017 УИИ М17(М7)
// GENERATED/FROM-LST serp3.lst:954 N_GEN 0854 КОМАНДА 12 24 0000 УИА ЯЧ100(М12)
// GENERATED/N2 R: +СЕРП/ЯЧ100=070144 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3444001752470144
    emit_word(W_0463, f);
    // --- WORD 0464 @ 006720 ---
// GENERATED/FROM-LST serp3.lst:955 N_GEN 0855 КОМАНДА 10 24 0000 УИА ЧПАР(М10)
// GENERATED/FROM-LST serp3.lst:956 N_GEN 0856 КОМАНДА 13 24 06736 УИА
// G06736(М13)
// GENERATED/N2 L: +СЕРП/ЧПАР=000011 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4240001156406736
    emit_word(W_0464, f);
    // --- WORD 0465 @ 006721 ---
// GENERATED/FROM-LST serp3.lst:957 N_GEN 0857 КОМАНДА 00 30 06322  ПБ    G06322
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300632202200000
    emit_word(W_0465, f);
    // === SECTION: G06722 ===
    // --- WORD 0466 @ 006722 ---
// GENERATED/FROM-LST serp3.lst:959 N_GEN 0858 КОМАНДА 00 010 0000 G06722 СЧ Е1
// GENERATED/FROM-LST serp3.lst:960 N_GEN 0859 КОМАНДА 00 000 0000  ЗП    РАЯ31
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ31=070025 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011501000025
    emit_word(W_0466, f);
    // --- WORD 0467 @ 006723 ---
// GENERATED/FROM-LST serp3.lst:961 N_GEN 0860 КОМАНДА 15 044 0013 УИИ М13(М15)
// GENERATED/FROM-LST serp3.lst:962 N_GEN 0861 КОМАНДА 15 31 07012 ПВ
// G07012(М15)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444001367107012
    emit_word(W_0467, f);
    // --- WORD 0468 @ 006724 ---
// GENERATED/FROM-LST serp3.lst:963 N_GEN 0862 КОМАНДА 13 044 0015 УИИ М15(М13)
// GENERATED/FROM-LST serp3.lst:964 N_GEN 0863 КОМАНДА 00 010 0000  СЧ    РАЯ3
// GENERATED/N2 R: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5444001501100015
    emit_word(W_0468, f);
    // --- WORD 0469 @ 006725 ---
// GENERATED/FROM-LST serp3.lst:965 N_GEN 0864 КОМАНДА 00 011 0000  И     Е40
// GENERATED/FROM-LST serp3.lst:966 N_GEN 0865 КОМАНДА 00 26 06714  ПО    G06714
// GENERATED/N2 L: +СЕРП/Е40=000046 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011004602606714
    emit_word(W_0469, f);
    // --- WORD 0470 @ 006726 ---
// GENERATED/FROM-LST serp3.lst:967 N_GEN 0866 КОМАНДА 00 010 0000  СЧ    Е15П11
// GENERATED/FROM-LST serp3.lst:968 N_GEN 0867 КОМАНДА 00 005 0000  ВЧ    РАЯ21
// GENERATED/N2 L: +СЕРП/Е15П11=000005 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ21=070022 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000501050022
    emit_word(W_0470, f);
    // --- WORD 0471 @ 006727 ---
// GENERATED/FROM-LST serp3.lst:969 N_GEN 0868 КОМАНДА 00 005 6777  ВЧ    D06777
// GENERATED/FROM-LST serp3.lst:970 N_GEN 0869 КОМАНДА 00 26 06703  ПО    G06703
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005677702606703
    emit_word(W_0471, f);
    // --- WORD 0472 @ 006730 ---
// GENERATED/FROM-LST serp3.lst:971 N_GEN 0870 КОМАНДА 01 24 0000 УИА ТДЛФОР(М1)
// GENERATED/FROM-LST serp3.lst:972 N_GEN 0871 КОМАНДА 13 24 06502 УИА
// G06502(М13)
// GENERATED/N2 L: +СЕРП/ТДЛФОР=002450 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640245056406502
    emit_word(W_0472, f);
    // --- WORD 0473 @ 006731 ---
// GENERATED/FROM-LST serp3.lst:973 N_GEN 0872 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 L: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300071202200000
    emit_word(W_0473, f);
    // === SECTION: G06732 ===
    // --- WORD 0474 @ 006732 ---
// GENERATED/FROM-LST serp3.lst:975 N_GEN 0873 КОМАНДА 04 24 06502 G06732 УИА
// G06502(М4)
// GENERATED/FROM-LST serp3.lst:976 N_GEN 0874 КОМАНДА 07 24 0000 УИА
// БУФАРХ+63(М7)
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00077 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2240650236474100
    emit_word(W_0474, f);
    // --- WORD 0475 @ 006733 ---
// GENERATED/FROM-LST serp3.lst:977 N_GEN 0875 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST serp3.lst:978 N_GEN 0876 КОМАНДА 00 012 7001  НТЖ   D07001
// GENERATED/N2 L: +СЕРП/ГОД=070033 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003300127001
    emit_word(W_0475, f);
    // --- WORD 0476 @ 006734 ---
// GENERATED/FROM-LST serp3.lst:979 N_GEN 0877 КОМАНДА 00 011 0000  И     В7
// GENERATED/FROM-LST serp3.lst:980 N_GEN 0878 КОМАНДА 00 27 06715  ПЕ    G06715
// GENERATED/N2 L: +СЕРП/В7=000033 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011003302706715
    emit_word(W_0476, f);
    // --- WORD 0477 @ 006735 ---
// GENERATED/FROM-LST serp3.lst:981 N_GEN 0879 КОМАНДА 04 24 06742 УИА
// G06742(М4)
// GENERATED/FROM-LST serp3.lst:982 N_GEN 0880 КОМАНДА 00 30 06715  ПБ    G06715
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240674203006715
    emit_word(W_0477, f);
    // --- WORD 0478 @ 006736 ---
// GENERATED/FROM-LST serp3.lst:984 N_GEN 0881 КОМАНДА 13 31 0000 G06736 ПВ
// ДАЙЗП(М13)
// GENERATED/N2 R: +СЕРП/ДАЙЗП=001344 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057101344
    emit_word(W_0478, f);
    // --- WORD 0479 @ 006737 ---
// GENERATED/FROM-LST serp3.lst:986 N_GEN 0882 КОМАНДА 00 070 7041  Э70   D07041
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000707041
    emit_word(W_0479, f);
    // --- WORD 0480 @ 006740 ---
// GENERATED/FROM-LST serp3.lst:987 N_GEN 0883 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp3.lst:988 N_GEN 0884 КОМАНДА 00 000 0000  ЗП    РАЯ3
// GENERATED/N2 R: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001000015
    emit_word(W_0480, f);
    // --- WORD 0481 @ 006741 ---
// GENERATED/FROM-LST serp3.lst:991 N_GEN 0885 КОМАНДА 04 30 00000  ПБ    (М4)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2300000002200000
    emit_word(W_0481, f);
    // === SECTION: G06742 ===
    // --- WORD 0482 @ 006742 ---
// GENERATED/FROM-LST serp3.lst:993 N_GEN 0886 КОМАНДА 02 24 00007 G06742 УИА
// 7(М2)
// GENERATED/FROM-LST serp3.lst:994 N_GEN 0887 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000766400000
    emit_word(W_0482, f);
    // --- WORD 0483 @ 006743 ---
// GENERATED/FROM-LST serp3.lst:995 N_GEN 0888 КОМАНДА 00 010 0000 СЧ АДРТЕК+6
// GENERATED/FROM-LST serp3.lst:996 N_GEN 0889 КОМАНДА 00 050 0134  Э50   ’134’
// GENERATED/N2 L: +СЕРП/АДРТЕК=070146 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110015400500134
    emit_word(W_0483, f);
    // --- WORD 0484 @ 006744 ---
// GENERATED/FROM-LST serp3.lst:997 N_GEN 0890 КОМАНДА 12 24 77772 УИА -6(М12)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247777202200000
    emit_word(W_0484, f);
    // === SECTION: G06745 ===
    // --- WORD 0485 @ 006745 ---
// GENERATED/FROM-LST serp3.lst:999 N_GEN 0891 КОМАНДА 12 010 0000 G06745 СЧ
// АДРТЕК+4(М12)
// GENERATED/FROM-LST serp3.lst:1000 N_GEN 0892 КОМАНДА 12 044 0015 УИИ М15(М12)
// GENERATED/N2 L: +СЕРП/АДРТЕК=070146 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5110015250440015
    emit_word(W_0485, f);
    // --- WORD 0486 @ 006746 ---
// GENERATED/FROM-LST serp3.lst:1001 N_GEN 0893 КОМАНДА 15 25 00007 СЛИА 7(М15)
// GENERATED/FROM-LST serp3.lst:1002 N_GEN 0894 КОМАНДА 00 050 0134  Э50   ’134’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650000700500134
    emit_word(W_0486, f);
    // --- WORD 0487 @ 006747 ---
// GENERATED/FROM-LST serp3.lst:1003 N_GEN 0895 КОМАНДА 12 37 06745 ЦИКЛ
// G06745(М12)
// GENERATED/FROM-LST serp3.lst:1004 N_GEN 0896 КОМАНДА 01 24 0000 УИА
// ТЕСТЬ1(М1)
// GENERATED/N2 R: +СЕРП/ТЕСТЬ1=002641 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5370674506402641
    emit_word(W_0487, f);
    // --- WORD 0488 @ 006750 ---
// GENERATED/FROM-LST serp3.lst:1005 N_GEN 0897 КОМАНДА 13 24 06502 УИА
// G06502(М13)
// GENERATED/FROM-LST serp3.lst:1006 N_GEN 0898 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 R: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640650203000712
    emit_word(W_0488, f);
    // === SECTION: G06751 ===
    // --- WORD 0489 @ 006751 ---
// GENERATED/FROM-LST serp3.lst:1007 N_GEN 0899 КОМАНДА 00 010 7001 G06751 СЧ
// D07001
// GENERATED/FROM-LST serp3.lst:1008 N_GEN 0900 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010700100400010
    emit_word(W_0489, f);
    // === SECTION: G06752 ===
    // --- WORD 0490 @ 006752 ---
// GENERATED/FROM-LST serp3.lst:1009 N_GEN 0901 КОМАНДА 10 25 77777 G06752 СЛИА
// -1(М10)
// GENERATED/FROM-LST serp3.lst:1010 N_GEN 0902 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4257777762200000
    emit_word(W_0490, f);
    // --- WORD 0491 @ 006753 ---
// GENERATED/FROM-LST serp3.lst:1011 N_GEN 0903 КОМАНДА 10 34 00000  ПИО   (М10)
// GENERATED/FROM-LST serp3.lst:1012 N_GEN 0904 КОМАНДА 07 25 0000 СЛИА ЧПАР(М7)
// GENERATED/N2 R: +СЕРП/ЧПАР=000011 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4340000036500011
    emit_word(W_0491, f);
    // --- WORD 0492 @ 006754 ---
// GENERATED/FROM-LST serp3.lst:1013 N_GEN 0905 КОМАНДА 00 30 06752 ПБ G06752
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300675202200000
    emit_word(W_0492, f);
    // === SECTION: G06755 ===
    // --- WORD 0493 @ 006755 ---
// GENERATED/FROM-LST serp3.lst:1015 N_GEN 0906 КОМАНДА 00 010 0000  G06755 СЧ
// GENERATED/FROM-LST serp3.lst:1016 N_GEN 0907 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000074000000
    emit_word(W_0493, f);
    // --- WORD 0494 @ 006756 ---
// GENERATED/FROM-LST serp3.lst:1017 N_GEN 0908 КОМАНДА 10 25 77777 СЛИА -1(М10)
// GENERATED/FROM-LST serp3.lst:1018 N_GEN 0909 КОМАНДА 10 35 06755 ПИНО
// G06755(М10)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4257777743506755
    emit_word(W_0494, f);
    // --- WORD 0495 @ 006757 ---
// GENERATED/FROM-LST serp3.lst:1019 N_GEN 0910 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700000002200000
    emit_word(W_0495, f);
    // --- WORD 0496 @ 006760 ---
// GENERATED/FROM-LST serp3.lst:1022 N_GEN 0911 КОМАНДА 00 070 7042 G06760 Э70
// D07042
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000707042
    emit_word(W_0496, f);
    // --- WORD 0497 @ 006761 ---
// GENERATED/FROM-LST serp3.lst:1023 N_GEN 0912 КОМАНДА 07 24 77770 УИА -8(М7)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3647777002200000
    emit_word(W_0497, f);
    // === SECTION: G06762 ===
    // --- WORD 0498 @ 006762 ---
// GENERATED/FROM-LST serp3.lst:1025 N_GEN 0913 КОМАНДА 07 110 6313 G06762 СЧ
// ’76313’(М7)
// GENERATED/FROM-LST serp3.lst:1026 N_GEN 0914 КОМАНДА 07 000 0000 ЗП
// АДРТЕК+6(М7)
// GENERATED/N2 R: +СЕРП/АДРТЕК=070146 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3510631335000154
    emit_word(W_0498, f);
    // --- WORD 0499 @ 006763 ---
// GENERATED/FROM-LST serp3.lst:1028 N_GEN 0915 КОМАНДА 07 065 0000 Э65
// МПРЗ+8(М7)
// GENERATED/N2 R: +КИТ/МПРЗ=072331 +literal 00010 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000035652341
    emit_word(W_0499, f);
    // --- WORD 0500 @ 006764 ---
// GENERATED/FROM-LST serp3.lst:1029 N_GEN 0916 КОМАНДА 07 000 0000 ЗП
// АДРТЕК+15(М7)
// GENERATED/FROM-LST serp3.lst:1030 N_GEN 0917 КОМАНДА 07 37 06762 ЦИКЛ
// G06762(М7)
// GENERATED/N2 L: +СЕРП/АДРТЕК=070146 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3500016537706762
    emit_word(W_0500, f);
    // --- WORD 0501 @ 006765 ---
// GENERATED/FROM-LST serp3.lst:1031 N_GEN 0918 КОМАНДА 13 044 0015 УИИ М15(М13)
// GENERATED/FROM-LST serp3.lst:1032 N_GEN 0919 КОМАНДА 00 30 06766 ПБ G06766
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5444001503006766
    emit_word(W_0501, f);
    // === SECTION: G06766 ===
    // --- WORD 0502 @ 006766 ---
// GENERATED/FROM-LST serp3.lst:1033 N_GEN 0920 КОМАНДА 07 24 77770 G06766 УИА
// -8(М7)
// GENERATED/FROM-LST serp3.lst:1034 N_GEN 0921 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3647777006400000
    emit_word(W_0502, f);
    // --- WORD 0503 @ 006767 ---
// GENERATED/FROM-LST serp3.lst:1035 N_GEN 0922 КОМАНДА 00 010 0000 СЧ АДРТЕК+6
// GENERATED/FROM-LST serp3.lst:1036 N_GEN 0923 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/N2 L: +СЕРП/АДРТЕК=070146 +literal 00006 +extra 00000
// GENERATED/N2 R: +СЕРП/Е5П1=000143 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110015400110143
    emit_word(W_0503, f);
    // === SECTION: G06770 ===
    // --- WORD 0504 @ 006770 ---
// GENERATED/FROM-LST serp3.lst:1037 N_GEN 0924 КОМАНДА 00 000 0000 G06770 ЗП
// АДРТЕК+6
// GENERATED/FROM-LST serp3.lst:1038 N_GEN 0925 КОМАНДА 07 010 0000 СЧ
// АДРТЕК+15(М7)
// GENERATED/N2 L: +СЕРП/АДРТЕК=070146 +literal 00006 +extra 00000
// GENERATED/N2 R: +СЕРП/АДРТЕК=070146 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100015435100165
    emit_word(W_0504, f);
    // --- WORD 0505 @ 006771 ---
// GENERATED/FROM-LST serp3.lst:1039 N_GEN 0926 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST serp3.lst:1040 N_GEN 0927 КОМАНДА 00 011 0000  И     В7
// GENERATED/N2 R: +СЕРП/В7=000033 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036014400110033
    emit_word(W_0505, f);
    // --- WORD 0506 @ 006772 ---
// GENERATED/FROM-LST serp3.lst:1041 N_GEN 0928 КОМАНДА 01 036 0023 СДА
// 64-45(М1)
// GENERATED/FROM-LST serp3.lst:1042 N_GEN 0929 КОМАНДА 00 015 0000 ИЛИ АДРТЕК+6
// GENERATED/N2 R: +СЕРП/АДРТЕК=070146 +literal 00006 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0436002301150154
    emit_word(W_0506, f);
    // --- WORD 0507 @ 006773 ---
// GENERATED/FROM-LST serp3.lst:1043 N_GEN 0930 КОМАНДА 01 25 00003  СЛИА  3(М1)
// GENERATED/FROM-LST serp3.lst:1044 N_GEN 0931 КОМАНДА 07 37 06770 ЦИКЛ
// G06770(М7)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0650000337706770
    emit_word(W_0507, f);
    // --- WORD 0508 @ 006774 ---
// GENERATED/FROM-LST serp3.lst:1045 N_GEN 0932 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0508, f);
    // === SECTION: D06775 ===
    // --- WORD 0509 @ 006775 ---
// GENERATED/FROM-LST serp3.lst:1047 N_GEN 0933 КОМАНДА 1000000017 700101 D06775
// КОНД В’1000000017700101’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1000000017700101
    emit_word(W_0509, f);
    // === SECTION: D06776 ===
    // --- WORD 0510 @ 006776 ---
// GENERATED/FROM-LST serp3.lst:1048 N_GEN 0934 КОМАНДА 2123604213 005777 D06776
// КОНД П’NЭВМ-0’В’377’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2123604213005777
    emit_word(W_0510, f);
    // === SECTION: D06777 ===
    // --- WORD 0511 @ 006777 ---
// GENERATED/FROM-LST serp3.lst:1049 N_GEN 0935 КОМАНДА 0000000000 000101 D06777
// КОНД П’00000G’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000101
    emit_word(W_0511, f);
    // === SECTION: D07000 ===
    // --- WORD 0512 @ 007000 ---
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0512, f);
    // === SECTION: D07001 ===
    // --- WORD 0513 @ 007001 ---
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0513, f);
    // === SECTION: D07002 ===
    // --- WORD 0514 @ 007002 ---
// GENERATED/FROM-LST serp3.lst:1052 N_GEN 0938 КОМАНДА 0000000000 000037 D07002
// КОНД В’0000000000000037’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000037
    emit_word(W_0514, f);
    // === SECTION: ТРЕЗ ===
    // --- WORD 0515 @ 007003 ---
// GENERATED/FROM-LST serp3.lst:1053 N_GEN 0939 КОМАНДА 1402244711 230042 ТРЕЗ
// КОНД П’РЕЗЕРВ’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402244711230042
    emit_word(W_0515, f);
    // --- WORD 0516 @ 007004 ---
// GENERATED/FROM-LST serp3.lst:1056 N_GEN 0940 КОМАНДА 0360741700 000377 КОНД
// П’ 000’В’377’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741700000377
    emit_word(W_0516, f);
    // === SECTION: D07005 ===
    // --- WORD 0517 @ 007005 ---
// GENERATED/FROM-LST serp3.lst:1057 N_GEN 0941 КОМАНДА 1423137700 000000 D07005
// КОНД П’СТ0000’М24В’377’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423137700000000
    emit_word(W_0517, f);
    // === SECTION: D07006 ===
    // --- WORD 0518 @ 007006 ---
// GENERATED/FROM-LST serp3.lst:1058 N_GEN 0942 КОМАНДА 0010370000 550622 D07006
// КОНД В’0010370000550622’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010370000550622
    emit_word(W_0518, f);
    // --- WORD 0519 @ 007007 ---
// GENERATED/FROM-LST serp3.lst:1059 N_GEN 0943 КОМАНДА 0000370000 550622 КОНД
// В’0000370000550622’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000370000550622
    emit_word(W_0519, f);
    // === SECTION: D07010 ===
    // --- WORD 0520 @ 007010 ---
// GENERATED/FROM-LST serp3.lst:1060 N_GEN 0944 КОМАНДА 1242005510 025472 D07010
// КОНД П’КАНАЛЫ’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242005510025472
    emit_word(W_0520, f);
    // === SECTION: D07011 ===
    // --- WORD 0521 @ 007011 ---
// GENERATED/FROM-LST serp3.lst:1061 N_GEN 0945 КОМАНДА 1362706002 607777 D07011
// КОНД П’ПОР- 0’В’377’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362706002607777
    emit_word(W_0521, f);
    // === SECTION: G07012 ===
    // --- WORD 0522 @ 007012 ---
// GENERATED/FROM-LST serp3.lst:1062 N_GEN 0946 КОМАНДА 11 24 75000 G07012 УИА
// ’75000’(М11)
// GENERATED/FROM-LST serp3.lst:1063 N_GEN 0947 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4647500000100000
    emit_word(W_0522, f);
    // --- WORD 0523 @ 007013 ---
// GENERATED/FROM-LST serp3.lst:1064 N_GEN 0948 КОМАНДА 00 000 0000  ЗП    РАЯ3
// GENERATED/N2 L: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001502200000
    emit_word(W_0523, f);
    // === SECTION: G07014 ===
    // --- WORD 0524 @ 007014 ---
// GENERATED/FROM-LST serp3.lst:1066 N_GEN 0949 КОМАНДА 00 042 0011 G07014 СЧИ
// М11
// GENERATED/FROM-LST serp3.lst:1067 N_GEN 0950 КОМАНДА 00 012 0000 НТЖ Е15П11
// GENERATED/N2 R: +СЕРП/Е15П11=000005 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001100120005
    emit_word(W_0524, f);
    // --- WORD 0525 @ 007015 ---
// GENERATED/FROM-LST serp3.lst:1068 N_GEN 0951 КОМАНДА 00 26 07036 ПО G07036
// GENERATED/FROM-LST serp3.lst:1069 N_GEN 0952 КОМАНДА 11 010 0001 СЧ 1(М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260703644100001
    emit_word(W_0525, f);
    // --- WORD 0526 @ 007016 ---
// GENERATED/FROM-LST serp3.lst:1070 N_GEN 0953 КОМАНДА 00 26 07036 ПО G07036
// GENERATED/FROM-LST serp3.lst:1071 N_GEN 0954 КОМАНДА 00 036 0155  СДА   64+45
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260703600360155
    emit_word(W_0526, f);
    // --- WORD 0527 @ 007017 ---
// GENERATED/FROM-LST serp3.lst:1072 N_GEN 0955 КОМАНДА 00 012 0000  НТЖ   РАЯ31
// GENERATED/FROM-LST serp3.lst:1073 N_GEN 0956 КОМАНДА 00 27 07022 ПЕ G07022
// GENERATED/N2 L: +СЕРП/РАЯ31=070025 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112002502707022
    emit_word(W_0527, f);
    // --- WORD 0528 @ 007020 ---
// GENERATED/FROM-LST serp3.lst:1074 N_GEN 0957 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST serp3.lst:1075 N_GEN 0958 КОМАНДА 00 012 0000 НТЖ АДРТЕК+8
// GENERATED/N2 R: +СЕРП/АДРТЕК=070146 +literal 00010 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4410000001120156
    emit_word(W_0528, f);
    // --- WORD 0529 @ 007021 ---
// GENERATED/FROM-LST serp3.lst:1076 N_GEN 0959 КОМАНДА 00 26 07024 ПО G07024
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260702402200000
    emit_word(W_0529, f);
    // === SECTION: G07022 ===
    // --- WORD 0530 @ 007022 ---
// GENERATED/FROM-LST serp3.lst:1078 N_GEN 0960 КОМАНДА 11 23 00001 G07022 МОД
// 1(М11)
// GENERATED/FROM-LST serp3.lst:1079 N_GEN 0961 КОМАНДА 11 25 00000 СЛИА 0(М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4630000146500000
    emit_word(W_0530, f);
    // --- WORD 0531 @ 007023 ---
// GENERATED/FROM-LST serp3.lst:1080 N_GEN 0962 КОМАНДА 00 30 07014 ПБ G07014
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300701402200000
    emit_word(W_0531, f);
    // === SECTION: G07024 ===
    // --- WORD 0532 @ 007024 ---
// GENERATED/FROM-LST serp3.lst:1082 N_GEN 0963 КОМАНДА 11 010 0001 G07024 СЧ
// 1(М11)
// GENERATED/FROM-LST serp3.lst:1083 N_GEN 0964 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410000100400006
    emit_word(W_0532, f);
    // --- WORD 0533 @ 007025 ---
// GENERATED/FROM-LST serp3.lst:1084 N_GEN 0965 КОМАНДА 11 045 0006 СЛИ М6(М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4445000602200000
    emit_word(W_0533, f);
    // === SECTION: G07026 ===
    // --- WORD 0534 @ 007026 ---
// GENERATED/FROM-LST serp3.lst:1086 N_GEN 0966 КОМАНДА 00 042 0006 G07026 СЧИ
// М6
// GENERATED/FROM-LST serp3.lst:1087 N_GEN 0967 КОМАНДА 00 012 0000 НТЖ Е15П11
// GENERATED/N2 R: +СЕРП/Е15П11=000005 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000600120005
    emit_word(W_0534, f);
    // --- WORD 0535 @ 007027 ---
// GENERATED/FROM-LST serp3.lst:1088 N_GEN 0968 КОМАНДА 00 26 07034 ПО G07034
// GENERATED/FROM-LST serp3.lst:1089 N_GEN 0969 КОМАНДА 06 010 0001  СЧ    1(М6)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260703430100001
    emit_word(W_0535, f);
    // --- WORD 0536 @ 007030 ---
// GENERATED/FROM-LST serp3.lst:1090 N_GEN 0970 КОМАНДА 00 26 07034 ПО G07034
// GENERATED/FROM-LST serp3.lst:1091 N_GEN 0971 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 R: +СЕРП/Е15П1=000024 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260703400110024
    emit_word(W_0536, f);
    // --- WORD 0537 @ 007031 ---
// GENERATED/FROM-LST serp3.lst:1092 N_GEN 0972 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST serp3.lst:1093 N_GEN 0973 КОМАНДА 00 013 0000  СЛЦ   РАЯ3
// GENERATED/N2 R: +СЕРП/РАЯ3=070015 +extra 30000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001001130015
    emit_word(W_0537, f);
    // --- WORD 0538 @ 007032 ---
// GENERATED/FROM-LST serp3.lst:1094 N_GEN 0974 КОМАНДА 00 000 0000  ЗП    РАЯ3
// GENERATED/FROM-LST serp3.lst:1095 N_GEN 0975 КОМАНДА 10 045 0006 СЛИ М6(М10)
// GENERATED/N2 L: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001540450006
    emit_word(W_0538, f);
    // --- WORD 0539 @ 007033 ---
// GENERATED/FROM-LST serp3.lst:1096 N_GEN 0976 КОМАНДА 00 30 07026 ПБ G07026
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300702602200000
    emit_word(W_0539, f);
    // === SECTION: G07034 ===
    // --- WORD 0540 @ 007034 ---
// GENERATED/FROM-LST serp3.lst:1098 N_GEN 0977 КОМАНДА 00 042 0011 G07034 СЧИ
// М11
// GENERATED/FROM-LST serp3.lst:1099 N_GEN 0978 КОМАНДА 00 000 0000  ЗП    РАЯ21
// GENERATED/N2 R: +СЕРП/РАЯ21=070022 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001101000022
    emit_word(W_0540, f);
    // --- WORD 0541 @ 007035 ---
// GENERATED/FROM-LST serp3.lst:1100 N_GEN 0979 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0541, f);
    // === SECTION: G07036 ===
    // --- WORD 0542 @ 007036 ---
// GENERATED/FROM-LST serp3.lst:1102 N_GEN 0980 КОМАНДА 00 010 0000 G07036 СЧ
// Е40
// GENERATED/FROM-LST serp3.lst:1103 N_GEN 0981 КОМАНДА 00 000 0000  ЗП    РАЯ3
// GENERATED/N2 L: +СЕРП/Е40=000046 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010004601000015
    emit_word(W_0542, f);
    // --- WORD 0543 @ 007037 ---
// GENERATED/FROM-LST serp3.lst:1104 N_GEN 0982 КОМАНДА 00 30 07034 ПБ G07034
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300703402200000
    emit_word(W_0543, f);
    // === SECTION: D07040 ===
    // --- WORD 0544 @ 007040 ---
// GENERATED/FROM-LST serp3.lst:1106 N_GEN 0983 КОМАНДА 0010360000 550751 D07040
// КОНД В’0010360000550751’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010360000550751
    emit_word(W_0544, f);
    // === SECTION: D07041 ===
    // --- WORD 0545 @ 007041 ---
// GENERATED/FROM-LST serp3.lst:1107 N_GEN 0984 КОМАНДА 0000360000 550751 D07041
// КОНД В’0000360000550751’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000360000550751
    emit_word(W_0545, f);
    // === SECTION: D07042 ===
    // --- WORD 0546 @ 007042 ---
// GENERATED/FROM-LST serp3.lst:1108 N_GEN 0985 КОМАНДА 0010370000 550622 D07042
// КОНД В’0010370000550622’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010370000550622
    emit_word(W_0546, f);
    // === SECTION: D07043 ===
    // --- WORD 0547 @ 007043 ---
// GENERATED/FROM-LST serp3.lst:1109 N_GEN 0986 КОМАНДА 0362644514 407450 D07043
// КОНД П’ НЕТ И’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362644514407450
    emit_word(W_0547, f);
    // --- WORD 0548 @ 007044 ---
// GENERATED/FROM-LST serp3.lst:1110 N_GEN 0987 КОМАНДА 1302245512 177400 КОНД
// П’МЕНИ00’М8В’377’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302245512177400
    emit_word(W_0548, f);
    // === SECTION: D07045 ===
    // --- WORD 0549 @ 007045 ---
// GENERATED/FROM-LST serp3.lst:1111 N_GEN 0988 КОМАНДА 1062706213 421056 D07045
// КОНД П’ГОТОВО’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1062706213421056
    emit_word(W_0549, f);
    // === SECTION: D07046 ===
    // --- WORD 0550 @ 007046 ---
// GENERATED/FROM-LST serp3.lst:1112 N_GEN 0989 КОМАНДА 1462046002 777400 D07046
// КОНД П’УБР-00’М8В’377’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1462046002777400
    emit_word(W_0550, f);
    // === SECTION: D07047 ===
    // --- WORD 0551 @ 007047 ---
// GENERATED/FROM-LST serp3.lst:1113 N_GEN 0990 КОМАНДА 1242544014 230543 D07047
// КОНД П’КЛАСС0’В’143’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242544014230543
    emit_word(W_0551, f);
    // === SECTION: D07050 ===
    // --- WORD 0552 @ 007050 ---
// GENERATED/FROM-LST serp3.lst:1114 N_GEN 0991 КОМАНДА 1602406414 005777 D07050
// КОНД П’ШИФР-0’В’377’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602406414005777
    emit_word(W_0552, f);
    // === SECTION: D07051 ===
    // --- WORD 0553 @ 007051 ---
// GENERATED/FROM-LST serp3.lst:1115 N_GEN 0992 КОМАНДА 1463046214 005777 D07051
// КОНД П’УСТР-0’В’377’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1463046214005777
    emit_word(W_0553, f);
    // === SECTION: G07052 ===
    // --- WORD 0554 @ 007052 ---
// GENERATED/FROM-LST serp3.lst:1116 N_GEN 0993 КОМАНДА 07 24 77724 G07052 УИА
// -44(М7)
// GENERATED/FROM-LST serp3.lst:1117 N_GEN 0994 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3647772400100000
    emit_word(W_0554, f);
    // --- WORD 0555 @ 007053 ---
// GENERATED/FROM-LST serp3.lst:1118 N_GEN 0995 КОМАНДА 00 000 0000  ЗП    ЧИСЛО
// GENERATED/FROM-LST serp3.lst:1121 N_GEN 0996 КОМАНДА 00 010 0000 СЧ СИМВОЛ
// GENERATED/N2 L: +СЕРП/ЧИСЛО=070035 +extra 00000
// GENERATED/N2 R: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100003501100034
    emit_word(W_0555, f);
    // === SECTION: G07054 ===
    // --- WORD 0556 @ 007054 ---
// GENERATED/FROM-LST serp3.lst:1122 N_GEN 0997 КОМАНДА 00 012 0000 G07054 НТЖ
// ТЧК
// GENERATED/FROM-LST serp3.lst:1123 N_GEN 0998 КОМАНДА 00 27 07061 ПЕ G07061
// GENERATED/N2 L: +СЕРП/ТЧК=000203 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012020302707061
    emit_word(W_0556, f);
    // === SECTION: G07055 ===
    // --- WORD 0557 @ 007055 ---
// GENERATED/FROM-LST serp3.lst:1124 N_GEN 0999 КОМАНДА 00 010 0000 G07055 СЧ
// СИМВОЛ
// GENERATED/FROM-LST serp3.lst:1125 N_GEN 1000 КОМАНДА 07 036 0100 СДА 64(М7)
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003434360100
    emit_word(W_0557, f);
    // --- WORD 0558 @ 007056 ---
// GENERATED/FROM-LST serp3.lst:1126 N_GEN 1001 КОМАНДА 00 015 0000  ИЛИ   ЧИСЛО
// GENERATED/FROM-LST serp3.lst:1127 N_GEN 1002 КОМАНДА 00 000 0000  ЗП    ЧИСЛО
// GENERATED/N2 L: +СЕРП/ЧИСЛО=070035 +extra 50000
// GENERATED/N2 R: +СЕРП/ЧИСЛО=070035 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115003501000035
    emit_word(W_0558, f);
    // --- WORD 0559 @ 007057 ---
// GENERATED/FROM-LST serp3.lst:1128 N_GEN 1003 КОМАНДА 07 25 00004  СЛИА  4(М7)
// GENERATED/FROM-LST serp3.lst:1129 N_GEN 1004 КОМАНДА 15 31 0000 ПВ СЧИТ(М15)
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3650000467100625
    emit_word(W_0559, f);
    // --- WORD 0560 @ 007060 ---
// GENERATED/FROM-LST serp3.lst:1130 N_GEN 1005 КОМАНДА 10 37 07054 ЦИКЛ
// G07054(М10)
// GENERATED/FROM-LST serp3.lst:1131 N_GEN 1006 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4370705457000000
    emit_word(W_0560, f);
    // === SECTION: G07061 ===
    // --- WORD 0561 @ 007061 ---
// GENERATED/FROM-LST serp3.lst:1132 N_GEN 1007 КОМАНДА 00 010 0000 G07061 СЧ
// СИМВОЛ
// GENERATED/FROM-LST serp3.lst:1133 N_GEN 1008 КОМАНДА 00 005 0000  ВЧ    В12
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/N2 R: +СЕРП/В12=000133 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003400050133
    emit_word(W_0561, f);
    // --- WORD 0562 @ 007062 ---
// GENERATED/FROM-LST serp3.lst:1134 N_GEN 1009 КОМАНДА 00 26 07063 ПО G07063
// GENERATED/FROM-LST serp3.lst:1135 N_GEN 1010 КОМАНДА 00 30 07055 ПБ G07055
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260706303007055
    emit_word(W_0562, f);
    // === SECTION: G07063 ===
    // --- WORD 0563 @ 007063 ---
// GENERATED/FROM-LST serp3.lst:1136 N_GEN 1011 КОМАНДА 00 010 0000  G07063 СЧ
// GENERATED/FROM-LST serp3.lst:1137 N_GEN 1012 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000057000000
    emit_word(W_0563, f);
    // === SECTION: G07064 ===
    // --- WORD 0564 @ 007064 ---
// GENERATED/FROM-LST serp3.lst:1138 N_GEN 1013 КОМАНДА 01 24 77775 G07064 УИА
// -3(М1)
// GENERATED/FROM-LST serp3.lst:1139 N_GEN 1014 КОМАНДА 00 010 0000  СЧ    П6П
// GENERATED/N2 R: +СЕРП/П6П=000162 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0647777500100162
    emit_word(W_0564, f);
    // === SECTION: G07065 ===
    // --- WORD 0565 @ 007065 ---
// GENERATED/FROM-LST serp3.lst:1140 N_GEN 1015 КОМАНДА 00 000 0000 G07065 ЗП
// РАЯ11
// GENERATED/FROM-LST serp3.lst:1141 N_GEN 1016 КОМАНДА 15 31 0000 ПВ СЧИТ(М15)
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001767100625
    emit_word(W_0565, f);
    // --- WORD 0566 @ 007066 ---
// GENERATED/FROM-LST serp3.lst:1142 N_GEN 1017 КОМАНДА 14 24 77773 УИА -5(М14)
// GENERATED/FROM-LST serp3.lst:1143 N_GEN 1018 КОМАНДА 00 012 0000  НТЖ   ЕТХ
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6247777300120171
    emit_word(W_0566, f);
    // --- WORD 0567 @ 007067 ---
// GENERATED/FROM-LST serp3.lst:1144 N_GEN 1019 КОМАНДА 00 26 07073 ПО G07073
// GENERATED/FROM-LST serp3.lst:1145 N_GEN 1020 КОМАНДА 00 010 0000 СЧ СИМВОЛ
// GENERATED/N2 R: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260707301100034
    emit_word(W_0567, f);
    // --- WORD 0568 @ 007070 ---
// GENERATED/FROM-LST serp3.lst:1146 N_GEN 1021 КОМАНДА 00 012 0000  НТЖ   Е4П1
// GENERATED/FROM-LST serp3.lst:1147 N_GEN 1022 КОМАНДА 00 26 07073 ПО G07073
// GENERATED/N2 L: +СЕРП/Е4П1=000032 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012003202607073
    emit_word(W_0568, f);
    // --- WORD 0569 @ 007071 ---
// GENERATED/FROM-LST serp3.lst:1148 N_GEN 1023 КОМАНДА 00 010 0000  СЧ    РАЯ11
// GENERATED/FROM-LST serp3.lst:1149 N_GEN 1024 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001700360070
    emit_word(W_0569, f);
    // --- WORD 0570 @ 007072 ---
// GENERATED/FROM-LST serp3.lst:1150 N_GEN 1025 КОМАНДА 00 015 0000 ИЛИ СИМВОЛ
// GENERATED/FROM-LST serp3.lst:1151 N_GEN 1026 КОМАНДА 01 37 07065 ЦИКЛ
// G07065(М1)
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115003407707065
    emit_word(W_0570, f);
    // === SECTION: G07073 ===
    // --- WORD 0571 @ 007073 ---
// GENERATED/FROM-LST serp3.lst:1152 N_GEN 1027 КОМАНДА 14 010 7105 G07073 СЧ
// D07100+5(М14)
// GENERATED/FROM-LST serp3.lst:1153 N_GEN 1028 КОМАНДА 00 012 0000  НТЖ   РАЯ11
// GENERATED/N2 R: +СЕРП/РАЯ11=070017 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6010710501120017
    emit_word(W_0571, f);
    // --- WORD 0572 @ 007074 ---
// GENERATED/FROM-LST serp3.lst:1154 N_GEN 1029 КОМАНДА 00 26 07076 ПО G07076
// GENERATED/FROM-LST serp3.lst:1155 N_GEN 1030 КОМАНДА 14 37 07073 ЦИКЛ
// G07073(М14)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260707663707073
    emit_word(W_0572, f);
    // --- WORD 0573 @ 007075 ---
// GENERATED/FROM-LST serp3.lst:1156 N_GEN 1031 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700000002200000
    emit_word(W_0573, f);
    // === SECTION: G07076 ===
    // --- WORD 0574 @ 007076 ---
// GENERATED/FROM-LST serp3.lst:1158 N_GEN 1032 КОМАНДА 14 25 00006 G07076 СЛИА
// 6(М14)
// GENERATED/FROM-LST serp3.lst:1159 N_GEN 1033 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000657000000
    emit_word(W_0574, f);
    // --- WORD 0575 @ 007077 ---
// GENERATED/FROM-LST serp3.lst:1160 N_GEN 1034 КОМАНДА 0360741703 607417 КОНД
// П’ ’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0575, f);
    // === SECTION: D07100 ===
    // --- WORD 0576 @ 007100 ---
// GENERATED/FROM-LST serp3.lst:1161 N_GEN 1035 КОМАНДА 0360741703 620000 D07100
// КОНД П’ А0’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703620000
    emit_word(W_0576, f);
    // --- WORD 0577 @ 007101 ---
// GENERATED/FROM-LST serp3.lst:1162 N_GEN 1036 КОМАНДА 0360741703 627450 КОНД
// П’ ПИ’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703627450
    emit_word(W_0577, f);
    // --- WORD 0578 @ 007102 ---
// GENERATED/FROM-LST serp3.lst:1163 N_GEN 1037 КОМАНДА 0360741703 620001 КОНД
// П’ А1’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703620001
    emit_word(W_0578, f);
    // --- WORD 0579 @ 007103 ---
// GENERATED/FROM-LST serp3.lst:1164 N_GEN 1038 КОМАНДА 0360741703 627453 КОНД
// П’ ПЛ’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703627453
    emit_word(W_0579, f);
    // --- WORD 0580 @ 007104 ---
// GENERATED/FROM-LST serp3.lst:1165 N_GEN 1039 КОМАНДА 0360741712 425452 КОНД
// П’ КЛК’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741712425452
    emit_word(W_0580, f);
    // --- WORD 0581 @ 007105 ---
// GENERATED/FROM-LST serp3.lst:1166 N_GEN 1040 КОМАНДА 0360741703 621457 КОНД
// П’ ГП’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703621457
    emit_word(W_0581, f);
    // --- WORD 0582 @ 007106 ---
// GENERATED/FROM-LST serp3.lst:1167 N_GEN 1041 КОМАНДА 7760000000 000000 КОНД
// В’7760000000000000’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7760000000000000
    emit_word(W_0582, f);
    // === SECTION: D07107 ===
    // --- WORD 0583 @ 007107 ---
// GENERATED/FROM-LST serp3.lst:1168 N_GEN 1042 КОМАНДА 0010370000 550550 D07107
// КОНД В’0010370000550550’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010370000550550
    emit_word(W_0583, f);
    // === SECTION: ВЫВОД ===
    // --- WORD 0584 @ 007110 ---
// GENERATED/FROM-LST serp3.lst:1169 N_GEN 1043 КОМАНДА 00 010 0000 ВЫВОД СЧ
// ПРИГЛ
// GENERATED/FROM-LST serp3.lst:1170 N_GEN 1044 КОМАНДА 15 31 0000 ПВ
// ЗАППАР(М15)
// GENERATED/N2 L: +СЕРП/ПРИГЛ=003603 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАППАР=001171 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010360367101171
    emit_word(W_0584, f);
    // --- WORD 0585 @ 007111 ---
// GENERATED/FROM-LST serp3.lst:1171 N_GEN 1045 КОМАНДА 11 24 0000 УИА
// ПАРВЫВ(М11)
// GENERATED/FROM-LST serp3.lst:1172 N_GEN 1046 КОМАНДА 15 31 0000 ПВ ДЕКОД(М15)
// GENERATED/N2 L: +СЕРП/ПАРВЫВ=000430 +extra 00000
// GENERATED/N2 R: +СЕРП/ДЕКОД=001215 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4640043067101215
    emit_word(W_0585, f);
    // --- WORD 0586 @ 007112 ---
// GENERATED/FROM-LST serp3.lst:1173 N_GEN 1047 КОМАНДА 00 010 0000 СЧ МД2053
// GENERATED/FROM-LST serp3.lst:1174 N_GEN 1048 КОМАНДА 00 015 0000  ИЛИ   Е48
// GENERATED/N2 L: +СЕРП/МД2053=070070 +extra 00000
// GENERATED/N2 R: +СЕРП/Е48=000036 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110007000150036
    emit_word(W_0586, f);
    // --- WORD 0587 @ 007113 ---
// GENERATED/FROM-LST serp3.lst:1176 N_GEN 1049 КОМАНДА 13 31 0000 ПВ
// ЗАХВАТ(М13)
// GENERATED/N2 R: +СЕРП/ЗАХВАТ=001300 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057101300
    emit_word(W_0587, f);
    // === SECTION: G07114 ===
    // --- WORD 0588 @ 007114 ---
// GENERATED/FROM-LST serp3.lst:1177 N_GEN 1050 КОМАНДА 00 010 7050 G07114 СЧ
// D07050
// GENERATED/FROM-LST serp3.lst:1178 N_GEN 1051 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010705001001400
    emit_word(W_0588, f);
    // --- WORD 0589 @ 007115 ---
// GENERATED/FROM-LST serp3.lst:1179 N_GEN 1052 КОМАНДА 00 010 7107 СЧ D07107
// GENERATED/FROM-LST serp3.lst:1180 N_GEN 1053 КОМАНДА 00 062 0124  Э62   ’124’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010710700620124
    emit_word(W_0589, f);
    // --- WORD 0590 @ 007116 ---
// GENERATED/FROM-LST serp3.lst:1181 N_GEN 1054 КОМАНДА 15 24 07217 УИА
// G07217(М15)
// GENERATED/FROM-LST serp3.lst:1182 N_GEN 1055 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640721763100455
    emit_word(W_0590, f);
    // --- WORD 0591 @ 007117 ---
// GENERATED/FROM-LST serp3.lst:1183 N_GEN 1056 КОМАНДА 12 24 77741 УИА -31(М12)
// GENERATED/FROM-LST serp3.lst:1186 N_GEN 1057 КОМАНДА 15 31 0000 ПВ СЧИТ(М15)
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5247774167100625
    emit_word(W_0591, f);
    // --- WORD 0592 @ 007120 ---
// GENERATED/FROM-LST serp3.lst:1187 N_GEN 1058 КОМАНДА 11 24 0000 УИА
// ’76000’+ШПРИО(М11)
// GENERATED/FROM-LST serp3.lst:1188 N_GEN 1059 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/N2 L: +literal 76000 +РОБОТ/ШПРИО=001606 +extra 00000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4647760601101400
    emit_word(W_0592, f);
    // --- WORD 0593 @ 007121 ---
// GENERATED/FROM-LST serp3.lst:1189 N_GEN 1060 КОМАНДА 00 012 0000  НТЖ   ТВЫД
// GENERATED/FROM-LST serp3.lst:1190 N_GEN 1061 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 L: +СЕРП/ТВЫД=003604 +extra 20000
// GENERATED/N2 R: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012360400110027
    emit_word(W_0593, f);
    // --- WORD 0594 @ 007122 ---
// GENERATED/FROM-LST serp3.lst:1191 N_GEN 1062 КОМАНДА 00 26 07173 ПО G07173
// GENERATED/FROM-LST serp3.lst:1192 N_GEN 1063 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260717301101400
    emit_word(W_0594, f);
    // --- WORD 0595 @ 007123 ---
// GENERATED/FROM-LST serp3.lst:1193 N_GEN 1064 КОМАНДА 00 012 7046 НТЖ D07046
// GENERATED/FROM-LST serp3.lst:1194 N_GEN 1065 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 R: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012704600110027
    emit_word(W_0595, f);
    // --- WORD 0596 @ 007124 ---
// GENERATED/FROM-LST serp3.lst:1195 N_GEN 1066 КОМАНДА 00 26 07162 ПО G07162
// GENERATED/FROM-LST serp3.lst:1196 N_GEN 1067 КОМАНДА 10 24 77770 УИА -8(М10)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260716242477770
    emit_word(W_0596, f);
    // --- WORD 0597 @ 007125 ---
// GENERATED/FROM-LST serp3.lst:1198 N_GEN 1068 КОМАНДА 13 31 07052 ПВ
// G07052(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057107052
    emit_word(W_0597, f);
    // === SECTION: G07126 ===
    // --- WORD 0598 @ 007126 ---
// GENERATED/FROM-LST serp3.lst:1199 N_GEN 1069 КОМАНДА 00 26 07114 G07126 ПО
// G07114
// GENERATED/FROM-LST serp3.lst:1200 N_GEN 1070 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260711444100000
    emit_word(W_0598, f);
    // --- WORD 0599 @ 007127 ---
// GENERATED/FROM-LST serp3.lst:1201 N_GEN 1071 КОМАНДА 00 26 07131 ПО G07131
// GENERATED/FROM-LST serp3.lst:1202 N_GEN 1072 КОМАНДА 11 25 00001 СЛИА 1(М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260713146500001
    emit_word(W_0599, f);
    // --- WORD 0600 @ 007130 ---
// GENERATED/FROM-LST serp3.lst:1203 N_GEN 1073 КОМАНДА 12 37 07126 ЦИКЛ
// G07126(М12)
// GENERATED/FROM-LST serp3.lst:1204 N_GEN 1074 КОМАНДА 00 30 07154 ПБ G07154
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5370712603007154
    emit_word(W_0600, f);
    // === SECTION: G07131 ===
    // --- WORD 0601 @ 007131 ---
// GENERATED/FROM-LST serp3.lst:1205 N_GEN 1075 КОМАНДА 16 24 00000 G07131 УИА
// 0(М16)
// GENERATED/FROM-LST serp3.lst:1206 N_GEN 1076 КОМАНДА 14 31 0000 ПВ
// ПРОГОН(М14)
// GENERATED/N2 R: +СЕРП/ПРОГОН=000633 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240000063100633
    emit_word(W_0601, f);
    // --- WORD 0602 @ 007132 ---
// GENERATED/FROM-LST serp3.lst:1207 N_GEN 1077 КОМАНДА 00 26 07146 ПО G07146
// GENERATED/FROM-LST serp3.lst:1208 N_GEN 1078 КОМАНДА 00 010 0000  СЧ    ЧИСЛО
// GENERATED/N2 R: +СЕРП/ЧИСЛО=070035 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260714601100035
    emit_word(W_0602, f);
    // --- WORD 0603 @ 007133 ---
// GENERATED/FROM-LST serp3.lst:1209 N_GEN 1079 КОМАНДА 00 000 0000  ЗП    РАЯ3
// GENERATED/FROM-LST serp3.lst:1210 N_GEN 1080 КОМАНДА 14 31 0000 ПВ ВВЧИС(М14)
// GENERATED/N2 L: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/N2 R: +СЕРП/ВВЧИС=000653 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001563100653
    emit_word(W_0603, f);
    // --- WORD 0604 @ 007134 ---
// GENERATED/FROM-LST serp3.lst:1211 N_GEN 1081 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST serp3.lst:1212 N_GEN 1082 КОМАНДА 00 015 0000  ИЛИ   РАЯ3
// GENERATED/N2 R: +СЕРП/РАЯ3=070015 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007201150015
    emit_word(W_0604, f);
    // --- WORD 0605 @ 007135 ---
// GENERATED/FROM-LST serp3.lst:1213 N_GEN 1083 КОМАНДА 00 000 0000  ЗП    РАЯ3
// GENERATED/N2 L: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001502200000
    emit_word(W_0605, f);
    // --- WORD 0606 @ 007136 ---
// GENERATED/FROM-LST serp3.lst:1216 N_GEN 1085 КОМАНДА 16 24 00001 УИА 1(М16)
// GENERATED/FROM-LST serp3.lst:1217 N_GEN 1086 КОМАНДА 14 31 0000 ПВ
// ПРОГОН(М14)
// GENERATED/N2 R: +СЕРП/ПРОГОН=000633 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240000163100633
    emit_word(W_0606, f);
    // --- WORD 0607 @ 007137 ---
// GENERATED/FROM-LST serp3.lst:1218 N_GEN 1087 КОМАНДА 00 26 07151 ПО G07151
// GENERATED/FROM-LST serp3.lst:1219 N_GEN 1088 КОМАНДА 00 010 0000 СЧ СИМВОЛ
// GENERATED/N2 R: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260715101100034
    emit_word(W_0607, f);
    // --- WORD 0608 @ 007140 ---
// GENERATED/FROM-LST serp3.lst:1220 N_GEN 1089 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST serp3.lst:1221 N_GEN 1090 КОМАНДА 00 015 0000  ИЛИ   РАЯ3
// GENERATED/N2 R: +СЕРП/РАЯ3=070015 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007501150015
    emit_word(W_0608, f);
    // --- WORD 0609 @ 007141 ---
// GENERATED/FROM-LST serp3.lst:1222 N_GEN 1091 КОМАНДА 00 000 0000  ЗП    РАЯ3
// GENERATED/FROM-LST serp3.lst:1223 N_GEN 1092 КОМАНДА 13 31 07064 ПВ
// G07064(М13)
// GENERATED/N2 L: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001557107064
    emit_word(W_0609, f);
    // --- WORD 0610 @ 007142 ---
// GENERATED/FROM-LST serp3.lst:1224 N_GEN 1093 КОМАНДА 00 27 07151 ПЕ G07151
// GENERATED/FROM-LST serp3.lst:1225 N_GEN 1094 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270715100420014
    emit_word(W_0610, f);
    // --- WORD 0611 @ 007143 ---
// GENERATED/FROM-LST serp3.lst:1226 N_GEN 1095 КОМАНДА 00 015 0000  ИЛИ   РАЯ3
// GENERATED/FROM-LST serp3.lst:1227 N_GEN 1096 КОМАНДА 00 000 0000  ЗП    РАЯ3
// GENERATED/N2 L: +СЕРП/РАЯ3=070015 +extra 50000
// GENERATED/N2 R: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115001501000015
    emit_word(W_0611, f);
    // --- WORD 0612 @ 007144 ---
// GENERATED/FROM-LST serp3.lst:1228 N_GEN 1097 КОМАНДА 16 24 0000 УИА РАЯ3(М16)
// GENERATED/FROM-LST serp3.lst:1229 N_GEN 1098 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7247001500420016
    emit_word(W_0612, f);
    // --- WORD 0613 @ 007145 ---
// GENERATED/FROM-LST serp3.lst:1230 N_GEN 1099 КОМАНДА 00 015 7161 ИЛИ D07161
// GENERATED/FROM-LST serp3.lst:1231 N_GEN 1100 КОМАНДА 00 30 07156 ПБ G07156
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015716103007156
    emit_word(W_0613, f);
    // === SECTION: G07146 ===
    // --- WORD 0614 @ 007146 ---
// GENERATED/FROM-LST serp3.lst:1232 N_GEN 1101 КОМАНДА 00 010 0000 G07146 СЧ
// ПРИГЛ
// GENERATED/FROM-LST serp3.lst:1233 N_GEN 1102 КОМАНДА 00 000 0000 ЗП БФВВ+1
// GENERATED/N2 L: +СЕРП/ПРИГЛ=003603 +extra 00000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010360301001401
    emit_word(W_0614, f);
    // --- WORD 0615 @ 007147 ---
// GENERATED/FROM-LST serp3.lst:1234 N_GEN 1103 КОМАНДА 14 24 07131 УИА
// G07131(М14)
// GENERATED/FROM-LST serp3.lst:1235 N_GEN 1104 КОМАНДА 15 24 07114 УИА
// G07114(М15)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240713166407114
    emit_word(W_0615, f);
    // --- WORD 0616 @ 007150 ---
// GENERATED/FROM-LST serp3.lst:1236 N_GEN 1105 КОМАНДА 00 010 7047 СЧ D07047
// GENERATED/FROM-LST serp3.lst:1237 N_GEN 1106 КОМАНДА 00 30 07153 ПБ G07153
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010704703007153
    emit_word(W_0616, f);
    // === SECTION: G07151 ===
    // --- WORD 0617 @ 007151 ---
// GENERATED/FROM-LST serp3.lst:1238 N_GEN 1107 КОМАНДА 14 24 07136 G07151 УИА
// G07131+5(М14)
// GENERATED/FROM-LST serp3.lst:1239 N_GEN 1108 КОМАНДА 15 24 07144 УИА
// G07131+11(М15)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240713666407144
    emit_word(W_0617, f);
    // --- WORD 0618 @ 007152 ---
// GENERATED/FROM-LST serp3.lst:1240 N_GEN 1109 КОМАНДА 00 010 7051 СЧ D07051
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010705102200000
    emit_word(W_0618, f);
    // === SECTION: G07153 ===
    // --- WORD 0619 @ 007153 ---
// GENERATED/FROM-LST serp3.lst:1242 N_GEN 1110 КОМАНДА 00 000 0000 G07153 ЗП
// БФВВ
// GENERATED/FROM-LST serp3.lst:1243 N_GEN 1111 КОМАНДА 00 30  0000  ПБ    ПРИЕМ
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140003000455
    emit_word(W_0619, f);
    // === SECTION: G07154 ===
    // --- WORD 0620 @ 007154 ---
// GENERATED/FROM-LST serp3.lst:1244 N_GEN 1112 КОМАНДА 01 24 0000 G07154 УИА
// ТДЛФОР(М1)
// GENERATED/N2 L: +СЕРП/ТДЛФОР=002450 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640245002200000
    emit_word(W_0620, f);
    // --- WORD 0621 @ 007155 ---
// GENERATED/FROM-LST serp3.lst:1247 N_GEN 1114 КОМАНДА 13 24 07114 УИА
// G07114(М13)
// GENERATED/FROM-LST serp3.lst:1248 N_GEN 1115 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 R: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640711403000712
    emit_word(W_0621, f);
    // === SECTION: G07156 ===
    // --- WORD 0622 @ 007156 ---
// GENERATED/FROM-LST serp3.lst:1251 N_GEN 1116 КОМАНДА 13 24 07114 G07156 УИА
// G07114(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640711402200000
    emit_word(W_0622, f);
    // === SECTION: G07157 ===
    // --- WORD 0623 @ 007157 ---
// GENERATED/FROM-LST serp3.lst:1253 N_GEN 1117 КОМАНДА 17 24 65656 G07157 УИА
// ’65656’(М17)
// GENERATED/FROM-LST serp3.lst:1254 N_GEN 1118 КОМАНДА 00 050 0154  Э50   ’154’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7646565600500154
    emit_word(W_0623, f);
    // --- WORD 0624 @ 007160 ---
// GENERATED/FROM-LST serp3.lst:1255 N_GEN 1119 КОМАНДА 01 24 0000 УИА
// ТЕСТЬ1(М1)
// GENERATED/FROM-LST serp3.lst:1256 N_GEN 1120 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 L: +СЕРП/ТЕСТЬ1=002641 +extra 00000
// GENERATED/N2 R: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640264103000712
    emit_word(W_0624, f);
    // === SECTION: D07161 ===
    // --- WORD 0625 @ 007161 ---
// GENERATED/FROM-LST serp3.lst:1257 N_GEN 1121 КОМАНДА 0060000000 000000 D07161
// КОНД П’300000’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0060000000000000
    emit_word(W_0625, f);
    // === SECTION: G07162 ===
    // --- WORD 0626 @ 007162 ---
// GENERATED/FROM-LST serp3.lst:1258 N_GEN 1122 КОМАНДА 10 24 77770 G07162 УИА
// -8(М10)
// GENERATED/FROM-LST serp3.lst:1259 N_GEN 1123 КОМАНДА 14 31 0000 ПВ
// ПРОГПБ(М14)
// GENERATED/N2 R: +СЕРП/ПРОГПБ=000644 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4247777063100644
    emit_word(W_0626, f);
    // --- WORD 0627 @ 007163 ---
// GENERATED/FROM-LST serp3.lst:1260 N_GEN 1124 КОМАНДА 00 26 07114 ПО G07114
// GENERATED/FROM-LST serp3.lst:1261 N_GEN 1125 КОМАНДА 13 31 07052 ПВ
// G07052(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260711457107052
    emit_word(W_0627, f);
    // === SECTION: G07164 ===
    // --- WORD 0628 @ 007164 ---
// GENERATED/FROM-LST serp3.lst:1262 N_GEN 1126 КОМАНДА 00 26 07114 G07164 ПО
// G07114
// GENERATED/FROM-LST serp3.lst:1263 N_GEN 1127 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260711444100000
    emit_word(W_0628, f);
    // --- WORD 0629 @ 007165 ---
// GENERATED/FROM-LST serp3.lst:1264 N_GEN 1128 КОМАНДА 00 012 0000  НТЖ   ЧИСЛО
// GENERATED/FROM-LST serp3.lst:1265 N_GEN 1129 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/N2 L: +СЕРП/ЧИСЛО=070035 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112003500360114
    emit_word(W_0629, f);
    // --- WORD 0630 @ 007166 ---
// GENERATED/FROM-LST serp3.lst:1266 N_GEN 1130 КОМАНДА 00 26 07170 ПО G07170
// GENERATED/FROM-LST serp3.lst:1267 N_GEN 1131 КОМАНДА 11 25 00001 СЛИА 1(М11)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260717046500001
    emit_word(W_0630, f);
    // --- WORD 0631 @ 007167 ---
// GENERATED/FROM-LST serp3.lst:1268 N_GEN 1132 КОМАНДА 12 37 07164 ЦИКЛ
// G07164(М12)
// GENERATED/FROM-LST serp3.lst:1269 N_GEN 1133 КОМАНДА 00 30 07114 ПБ G07114
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5370716403007114
    emit_word(W_0631, f);
    // === SECTION: G07170 ===
    // --- WORD 0632 @ 007170 ---
// GENERATED/FROM-LST serp3.lst:1270 N_GEN 1134 КОМАНДА 12 25 00037 G07170 СЛИА
// 31(М12)
// GENERATED/FROM-LST serp3.lst:1271 N_GEN 1135 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250003700420012
    emit_word(W_0632, f);
    // --- WORD 0633 @ 007171 ---
// GENERATED/FROM-LST serp3.lst:1272 N_GEN 1136 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST serp3.lst:1273 N_GEN 1137 КОМАНДА 00 015 7161 ИЛИ D07161
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006100157161
    emit_word(W_0633, f);
    // --- WORD 0634 @ 007172 ---
// GENERATED/FROM-LST serp3.lst:1274 N_GEN 1138 КОМАНДА 00 015 0000  ИЛИ   Е48
// GENERATED/FROM-LST serp3.lst:1275 N_GEN 1139 КОМАНДА 00 30 07156 ПБ G07156
// GENERATED/N2 L: +СЕРП/Е48=000036 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015003603007156
    emit_word(W_0634, f);
    // === SECTION: G07173 ===
    // --- WORD 0635 @ 007173 ---
// GENERATED/FROM-LST serp3.lst:1276 N_GEN 1140 КОМАНДА 11 010 0000 G07173 СЧ
// (М11)
// GENERATED/FROM-LST serp3.lst:1277 N_GEN 1141 КОМАНДА 00 26 07214 ПО G07214
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410000002607214
    emit_word(W_0635, f);
    // --- WORD 0636 @ 007174 ---
// GENERATED/FROM-LST serp3.lst:1278 N_GEN 1142 КОМАНДА 00 000 0000  ЗП    РАЯ
// GENERATED/FROM-LST serp3.lst:1279 N_GEN 1143 КОМАНДА 00 021 0000  РЗБ   П6П
// GENERATED/N2 L: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/N2 R: +СЕРП/П6П=000162 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001200210162
    emit_word(W_0636, f);
    // --- WORD 0637 @ 007175 ---
// GENERATED/FROM-LST serp3.lst:1280 N_GEN 1144 КОМАНДА 00 000 0000 ЗП БФВВ+1
// GENERATED/FROM-LST serp3.lst:1281 N_GEN 1145 КОМАНДА 00 010 0000  СЧ    РАЯ
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140101100012
    emit_word(W_0637, f);
    // --- WORD 0638 @ 007176 ---
// GENERATED/FROM-LST serp3.lst:1282 N_GEN 1146 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST serp3.lst:1283 N_GEN 1147 КОМАНДА 00 021 0000  РЗБ   П6П
// GENERATED/N2 R: +СЕРП/П6П=000162 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005000210162
    emit_word(W_0638, f);
    // --- WORD 0639 @ 007177 ---
// GENERATED/FROM-LST serp3.lst:1284 N_GEN 1148 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST serp3.lst:1285 N_GEN 1149 КОМАНДА 00 015 0000  ИЛИ   П2П10
// GENERATED/N2 L: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/N2 R: +СЕРП/П2П10=000147 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002700150147
    emit_word(W_0639, f);
    // --- WORD 0640 @ 007200 ---
// GENERATED/FROM-LST serp3.lst:1286 N_GEN 1150 КОМАНДА 00 000 0000 ЗП БФВВ+2
// GENERATED/FROM-LST serp3.lst:1287 N_GEN 1151 КОМАНДА 00 010 0000  СЧ    П1П30
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00002 +extra 00000
// GENERATED/N2 R: +СЕРП/П1П30=000151 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140200100151
    emit_word(W_0640, f);
    // --- WORD 0641 @ 007201 ---
// GENERATED/FROM-LST serp3.lst:1288 N_GEN 1152 КОМАНДА 00 012 0000  НТЖ   П6П
// GENERATED/FROM-LST serp3.lst:1289 N_GEN 1153 КОМАНДА 00 000 0000  ЗП    РАЯ
// GENERATED/N2 L: +СЕРП/П6П=000162 +extra 20000
// GENERATED/N2 R: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012016201000012
    emit_word(W_0641, f);
    // --- WORD 0642 @ 007202 ---
// GENERATED/FROM-LST serp3.lst:1290 N_GEN 1154 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST serp3.lst:1291 N_GEN 1155 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410000000360026
    emit_word(W_0642, f);
    // --- WORD 0643 @ 007203 ---
// GENERATED/FROM-LST serp3.lst:1292 N_GEN 1156 КОМАНДА 00 021 0000  РЗБ   П47
// GENERATED/FROM-LST serp3.lst:1293 N_GEN 1157 КОМАНДА 00 015 0000  ИЛИ   РАЯ
// GENERATED/N2 L: +СЕРП/П47=000156 +extra 10000
// GENERATED/N2 R: +СЕРП/РАЯ=070012 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021015601150012
    emit_word(W_0643, f);
    // --- WORD 0644 @ 007204 ---
// GENERATED/FROM-LST serp3.lst:1294 N_GEN 1158 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/FROM-LST serp3.lst:1295 N_GEN 1159 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140044100000
    emit_word(W_0644, f);
    // --- WORD 0645 @ 007205 ---
// GENERATED/FROM-LST serp3.lst:1296 N_GEN 1160 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST serp3.lst:1297 N_GEN 1161 КОМАНДА 00 011 0000  И     Е4П1
// GENERATED/N2 R: +СЕРП/Е4П1=000032 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010600110032
    emit_word(W_0645, f);
    // --- WORD 0646 @ 007206 ---
// GENERATED/FROM-LST serp3.lst:1298 N_GEN 1162 КОМАНДА 00 015 0000 ИЛИ БФВВ+2
// GENERATED/FROM-LST serp3.lst:1299 N_GEN 1163 КОМАНДА 00 000 0000 ЗП БФВВ+2
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00002 +extra 50000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115140201001402
    emit_word(W_0646, f);
    // --- WORD 0647 @ 007207 ---
// GENERATED/FROM-LST serp3.lst:1300 N_GEN 1164 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST serp3.lst:1301 N_GEN 1165 КОМАНДА 00 011 0000  И     В7
// GENERATED/N2 R: +СЕРП/В7=000033 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4410000000110033
    emit_word(W_0647, f);
    // --- WORD 0648 @ 007210 ---
// GENERATED/FROM-LST serp3.lst:1302 N_GEN 1166 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST serp3.lst:1303 N_GEN 1167 КОМАНДА 15 010 7077 СЧ
// G07076+1(М15)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001564107077
    emit_word(W_0648, f);
    // --- WORD 0649 @ 007211 ---
// GENERATED/FROM-LST serp3.lst:1304 N_GEN 1168 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST serp3.lst:1305 N_GEN 1169 КОМАНДА 00 015 0000  ИЛИ   ЕТХ
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007000150171
    emit_word(W_0649, f);
    // --- WORD 0650 @ 007212 ---
// GENERATED/FROM-LST serp3.lst:1306 N_GEN 1170 КОМАНДА 00 000 0000 ЗП БФВВ+3
// GENERATED/FROM-LST serp3.lst:1307 N_GEN 1171 КОМАНДА 01 24 0000 УИА БФВВ(М1)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00003 +extra 00000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140306471400
    emit_word(W_0650, f);
    // --- WORD 0651 @ 007213 ---
// GENERATED/FROM-LST serp3.lst:1308 N_GEN 1172 КОМАНДА 14 24 07114 УИА
// G07114(М14)
// GENERATED/FROM-LST serp3.lst:1309 N_GEN 1173 КОМАНДА 13 31 0000 ПВ
// ВЫДШАГ(М13)
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240711457100713
    emit_word(W_0651, f);
    // === SECTION: G07214 ===
    // --- WORD 0652 @ 007214 ---
// GENERATED/FROM-LST serp3.lst:1310 N_GEN 1174 КОМАНДА 11 25 00001 G07214 СЛИА
// 1(М11)
// GENERATED/FROM-LST serp3.lst:1311 N_GEN 1175 КОМАНДА 12 37 07173 ЦИКЛ
// G07173(М12)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4650000153707173
    emit_word(W_0652, f);
    // --- WORD 0653 @ 007215 ---
// GENERATED/FROM-LST serp3.lst:1312 N_GEN 1176 КОМАНДА 00 30 07114 ПБ G07114
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300711402200000
    emit_word(W_0653, f);
    // === SECTION: D07216 ===
    // --- WORD 0654 @ 007216 ---
// GENERATED/FROM-LST serp3.lst:1316 N_GEN 1177 КОМАНДА 1302006112 420016 D07216
// КОНД П’МАСКА.’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302006112420016
    emit_word(W_0654, f);
    // === SECTION: G07217 ===
    // --- WORD 0655 @ 007217 ---
// GENERATED/FROM-LST serp3.lst:1317 N_GEN 1178 КОМАНДА 00 010 7216 G07217 СЧ
// D07216
// GENERATED/FROM-LST serp3.lst:1318 N_GEN 1179 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010721601001400
    emit_word(W_0655, f);
    // --- WORD 0656 @ 007220 ---
// GENERATED/FROM-LST serp3.lst:1319 N_GEN 1180 КОМАНДА 00 010 7051 СЧ D07051
// GENERATED/FROM-LST serp3.lst:1320 N_GEN 1181 КОМАНДА 00 000 0000 ЗП БФВВ+1
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010705101001401
    emit_word(W_0656, f);
    // --- WORD 0657 @ 007221 ---
// GENERATED/FROM-LST serp3.lst:1321 N_GEN 1182 КОМАНДА 15 24 07114 УИА
// G07114(М15)
// GENERATED/FROM-LST serp3.lst:1322 N_GEN 1183 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640711463100455
    emit_word(W_0657, f);
    // --- WORD 0658 @ 007222 ---
// GENERATED/FROM-LST serp3.lst:1323 N_GEN 1184 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp3.lst:1324 N_GEN 1185 КОМАНДА 00 012 0000  НТЖ   ТВЫД
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/N2 R: +СЕРП/ТВЫД=003604 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000123604
    emit_word(W_0658, f);
    // --- WORD 0659 @ 007223 ---
// GENERATED/FROM-LST serp3.lst:1325 N_GEN 1186 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST serp3.lst:1326 N_GEN 1187 КОМАНДА 00 26 07257 ПО G07257
// GENERATED/N2 L: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002702607257
    emit_word(W_0659, f);
    // --- WORD 0660 @ 007224 ---
// GENERATED/FROM-LST serp3.lst:1327 N_GEN 1188 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp3.lst:1328 N_GEN 1189 КОМАНДА 00 012 7046 НТЖ D07046
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000127046
    emit_word(W_0660, f);
    // --- WORD 0661 @ 007225 ---
// GENERATED/FROM-LST serp3.lst:1329 N_GEN 1190 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST serp3.lst:1330 N_GEN 1191 КОМАНДА 00 26 07256 ПО G07256
// GENERATED/N2 L: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002702607256
    emit_word(W_0661, f);
    // --- WORD 0662 @ 007226 ---
// GENERATED/FROM-LST serp3.lst:1331 N_GEN 1192 КОМАНДА 16 24 00001 УИА 1(М16)
// GENERATED/FROM-LST serp3.lst:1332 N_GEN 1193 КОМАНДА 14 31 0000 ПВ
// ПРОГОН(М14)
// GENERATED/N2 R: +СЕРП/ПРОГОН=000633 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240000163100633
    emit_word(W_0662, f);
    // === SECTION: G07227 ===
    // --- WORD 0663 @ 007227 ---
// GENERATED/FROM-LST serp3.lst:1333 N_GEN 1194 КОМАНДА 00 26 07217 G07227 ПО
// G07217
// GENERATED/FROM-LST serp3.lst:1334 N_GEN 1195 КОМАНДА 00 010 0000 СЧ СИМВОЛ
// GENERATED/N2 R: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260721701100034
    emit_word(W_0663, f);
    // --- WORD 0664 @ 007230 ---
// GENERATED/FROM-LST serp3.lst:1335 N_GEN 1196 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST serp3.lst:1336 N_GEN 1197 КОМАНДА 00 040 0007  УИ    М7
// GENERATED/N2 L: +СЕРП/ВСЕЕД=000145 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014500400007
    emit_word(W_0664, f);
    // --- WORD 0665 @ 007231 ---
// GENERATED/FROM-LST serp3.lst:1337 N_GEN 1198 КОМАНДА 07 25 00002  СЛИА  2(М7)
// GENERATED/FROM-LST serp3.lst:1338 N_GEN 1199 КОМАНДА 13 31 07064 ПВ
// G07064(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3650000257107064
    emit_word(W_0665, f);
    // === SECTION: G07232 ===
    // --- WORD 0666 @ 007232 ---
// GENERATED/FROM-LST serp3.lst:1339 N_GEN 1200 КОМАНДА 00 27 07217 G07232 ПЕ
// G07217
// GENERATED/FROM-LST serp3.lst:1340 N_GEN 1201 КОМАНДА 14 25 77777 СЛИА -1(М14)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270721762577777
    emit_word(W_0666, f);
    // --- WORD 0667 @ 007233 ---
// GENERATED/FROM-LST serp3.lst:1341 N_GEN 1202 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST serp3.lst:1342 N_GEN 1203 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +СЕРП/ВСЕЕД=000145 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001400120145
    emit_word(W_0667, f);
    // --- WORD 0668 @ 007234 ---
// GENERATED/FROM-LST serp3.lst:1343 N_GEN 1204 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST serp3.lst:1344 N_GEN 1205 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +СЕРП/Е15П1=000024 +extra 10000
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 30000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002400130115
    emit_word(W_0668, f);
    // --- WORD 0669 @ 007235 ---
// GENERATED/FROM-LST serp3.lst:1345 N_GEN 1206 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST serp3.lst:1346 N_GEN 1207 КОМАНДА 07 044 0005 УИИ М5(М7)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001434440005
    emit_word(W_0669, f);
    // --- WORD 0670 @ 007236 ---
// GENERATED/FROM-LST serp3.lst:1347 N_GEN 1208 КОМАНДА 00 010 0000 СЧ
// ’76000’+ШОЧ
// GENERATED/FROM-LST serp3.lst:1348 N_GEN 1209 КОМАНДА 00 30 07240 ПБ G07240
// GENERATED/N2 L: +literal 76000 +РОБОТ/ШОЧ=001675 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110767503007240
    emit_word(W_0670, f);
    // === SECTION: G07237 ===
    // --- WORD 0671 @ 007237 ---
// GENERATED/FROM-LST serp3.lst:1349 N_GEN 1210 КОМАНДА 00 036 0106 G07237 СДА
// 64+6
// GENERATED/FROM-LST serp3.lst:1350 N_GEN 1211 КОМАНДА 00 000 0000  ЗП    РАЯ2
// GENERATED/N2 R: +СЕРП/РАЯ2=070014 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010601000014
    emit_word(W_0671, f);
    // === SECTION: G07240 ===
    // --- WORD 0672 @ 007240 ---
// GENERATED/FROM-LST serp3.lst:1351 N_GEN 1212 КОМАНДА 05 37 07237 G07240 ЦИКЛ
// G07237(М5)
// GENERATED/FROM-LST serp3.lst:1352 N_GEN 1213 КОМАНДА 00 011 0000  И     Е6П1
// GENERATED/N2 R: +СЕРП/Е6П1=000021 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2770723700110021
    emit_word(W_0672, f);
    // --- WORD 0673 @ 007241 ---
// GENERATED/FROM-LST serp3.lst:1353 N_GEN 1214 КОМАНДА 14 015 0000 ИЛИ Е1(М14)
// GENERATED/FROM-LST serp3.lst:1354 N_GEN 1215 КОМАНДА 00 000 0000  ЗП    РАЯ2
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 50000
// GENERATED/N2 R: +СЕРП/РАЯ2=070014 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6015011501000014
    emit_word(W_0673, f);
    // --- WORD 0674 @ 007242 ---
// GENERATED/FROM-LST serp3.lst:1355 N_GEN 1216 КОМАНДА 00 010 0000  СЧ    Е6П1
// GENERATED/N2 L: +СЕРП/Е6П1=000021 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010002102200000
    emit_word(W_0674, f);
    // === SECTION: G07243 ===
    // --- WORD 0675 @ 007243 ---
// GENERATED/FROM-LST serp3.lst:1357 N_GEN 1217 КОМАНДА 00 000 0000 G07243 ЗП
// РАЯ1
// GENERATED/FROM-LST serp3.lst:1358 N_GEN 1218 КОМАНДА 07 37 07250 ЦИКЛ
// G07250(М7)
// GENERATED/N2 L: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001337707250
    emit_word(W_0675, f);
    // --- WORD 0676 @ 007244 ---
// GENERATED/FROM-LST serp3.lst:1359 N_GEN 1219 КОМАНДА 00 010 0000  СЧ    РАЯ1
// GENERATED/FROM-LST serp3.lst:1360 N_GEN 1220 КОМАНДА 00 015 0000 ИЛИ
// ’76000’+ШОЧ
// GENERATED/N2 L: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/N2 R: +literal 76000 +РОБОТ/ШОЧ=001675 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001301157675
    emit_word(W_0676, f);
    // --- WORD 0677 @ 007245 ---
// GENERATED/FROM-LST serp3.lst:1361 N_GEN 1221 КОМАНДА 00 012 0000  НТЖ   РАЯ1
// GENERATED/FROM-LST serp3.lst:1362 N_GEN 1222 КОМАНДА 00 015 0000  ИЛИ   РАЯ2
// GENERATED/N2 L: +СЕРП/РАЯ1=070013 +extra 20000
// GENERATED/N2 R: +СЕРП/РАЯ2=070014 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112001301150014
    emit_word(W_0677, f);
    // --- WORD 0678 @ 007246 ---
// GENERATED/FROM-LST serp3.lst:1363 N_GEN 1223 КОМАНДА 00 000 0000 ЗП
// ’76000’+ШОЧ
// GENERATED/FROM-LST serp3.lst:1364 N_GEN 1224 КОМАНДА 14 31 0000 ПВ
// ПРОГОН(М14)
// GENERATED/N2 L: +literal 76000 +РОБОТ/ШОЧ=001675 +extra 00000
// GENERATED/N2 R: +СЕРП/ПРОГОН=000633 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100767563100633
    emit_word(W_0678, f);
    // --- WORD 0679 @ 007247 ---
// GENERATED/FROM-LST serp3.lst:1365 N_GEN 1225 КОМАНДА 00 27 07227 ПЕ G07227
// GENERATED/FROM-LST serp3.lst:1366 N_GEN 1226 КОМАНДА 00 30 07253 ПБ G07253
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270722703007253
    emit_word(W_0679, f);
    // === SECTION: G07250 ===
    // --- WORD 0680 @ 007250 ---
// GENERATED/FROM-LST serp3.lst:1367 N_GEN 1227 КОМАНДА 00 010 0000 G07250 СЧ
// РАЯ2
// GENERATED/FROM-LST serp3.lst:1368 N_GEN 1228 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/N2 L: +СЕРП/РАЯ2=070014 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001400360072
    emit_word(W_0680, f);
    // --- WORD 0681 @ 007251 ---
// GENERATED/FROM-LST serp3.lst:1369 N_GEN 1229 КОМАНДА 00 000 0000  ЗП    РАЯ2
// GENERATED/FROM-LST serp3.lst:1370 N_GEN 1230 КОМАНДА 00 010 0000  СЧ    РАЯ1
// GENERATED/N2 L: +СЕРП/РАЯ2=070014 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001401100013
    emit_word(W_0681, f);
    // --- WORD 0682 @ 007252 ---
// GENERATED/FROM-LST serp3.lst:1371 N_GEN 1231 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST serp3.lst:1372 N_GEN 1232 КОМАНДА 00 30 07243 ПБ G07243
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007203007243
    emit_word(W_0682, f);
    // === SECTION: G07253 ===
    // --- WORD 0683 @ 007253 ---
// GENERATED/FROM-LST serp3.lst:1373 N_GEN 1233 КОМАНДА 16 24 0000 G07253 УИА
// ’76000’+ШОЧ(М16)
// GENERATED/FROM-LST serp3.lst:1374 N_GEN 1234 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +literal 76000 +РОБОТ/ШОЧ=001675 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7247767500420016
    emit_word(W_0683, f);
    // --- WORD 0684 @ 007254 ---
// GENERATED/FROM-LST serp3.lst:1375 N_GEN 1235 КОМАНДА 00 015 7161 ИЛИ D07161
// GENERATED/FROM-LST serp3.lst:1376 N_GEN 1236 КОМАНДА 13 24 07217 УИА
// G07217(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015716156407217
    emit_word(W_0684, f);
    // --- WORD 0685 @ 007255 ---
// GENERATED/FROM-LST serp3.lst:1377 N_GEN 1237 КОМАНДА 00 015 0000  ИЛИ   Е47
// GENERATED/FROM-LST serp3.lst:1378 N_GEN 1238 КОМАНДА 00 30 07157 ПБ G07157
// GENERATED/N2 L: +СЕРП/Е47=000037 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015003703007157
    emit_word(W_0685, f);
    // === SECTION: G07256 ===
    // --- WORD 0686 @ 007256 ---
// GENERATED/FROM-LST serp3.lst:1381 N_GEN 1239 КОМАНДА 00 000 0000 G07256 ЗП
// ’76000’+ШОЧ
// GENERATED/FROM-LST serp3.lst:1382 N_GEN 1240 КОМАНДА 00 30 07253 ПБ G07253
// GENERATED/N2 L: +literal 76000 +РОБОТ/ШОЧ=001675 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100767503007253
    emit_word(W_0686, f);
    // === SECTION: G07257 ===
    // --- WORD 0687 @ 007257 ---
// GENERATED/FROM-LST serp3.lst:1383 N_GEN 1241 КОМАНДА 01 24 07077 G07257 УИА
// G07076+1(М1)
// GENERATED/FROM-LST serp3.lst:1384 N_GEN 1242 КОМАНДА 13 31 0000 ПВ ВЫДША(М13)
// GENERATED/N2 R: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640707757100712
    emit_word(W_0687, f);
    // --- WORD 0688 @ 007260 ---
// GENERATED/FROM-LST serp3.lst:1385 N_GEN 1243 КОМАНДА 05 24 77772 УИА -6(М5)
// GENERATED/FROM-LST serp3.lst:1386 N_GEN 1244 КОМАНДА 00 010 0000 СЧ
// ’76000’+ШОЧ
// GENERATED/N2 R: +literal 76000 +РОБОТ/ШОЧ=001675 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2647777201107675
    emit_word(W_0688, f);
    // === SECTION: G07261 ===
    // --- WORD 0689 @ 007261 ---
// GENERATED/FROM-LST serp3.lst:1387 N_GEN 1245 КОМАНДА 00 000 0000 G07261 ЗП
// РАЯ
// GENERATED/FROM-LST serp3.lst:1388 N_GEN 1246 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/N2 L: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001206400000
    emit_word(W_0689, f);
    // --- WORD 0690 @ 007262 ---
// GENERATED/FROM-LST serp3.lst:1389 N_GEN 1247 КОМАНДА 06 24 77773 УИА -5(М6)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247777302200000
    emit_word(W_0690, f);
    // === SECTION: G07263 ===
    // --- WORD 0691 @ 007263 ---
// GENERATED/FROM-LST serp3.lst:1391 N_GEN 1248 КОМАНДА 06 011 0000 G07263 И
// Е6+5(М6)
// GENERATED/FROM-LST serp3.lst:1392 N_GEN 1249 КОМАНДА 00 27 07267 ПЕ G07267
// GENERATED/N2 L: +СЕРП/Е6=000110 +literal 00005 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3011011502707267
    emit_word(W_0691, f);
    // --- WORD 0692 @ 007264 ---
// GENERATED/FROM-LST serp3.lst:1393 N_GEN 1250 КОМАНДА 00 010 0000  СЧ    П6П
// GENERATED/FROM-LST serp3.lst:1394 N_GEN 1251 КОМАНДА 01 000 0000 ЗП
// БФВВ+6(М1)
// GENERATED/N2 L: +СЕРП/П6П=000162 +extra 00000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016205001406
    emit_word(W_0692, f);
    // === SECTION: G07265 ===
    // --- WORD 0693 @ 007265 ---
// GENERATED/FROM-LST serp3.lst:1395 N_GEN 1252 КОМАНДА 01 25 77777 G07265 СЛИА
// -1(М1)
// GENERATED/FROM-LST serp3.lst:1396 N_GEN 1253 КОМАНДА 00 010 0000  СЧ    РАЯ
// GENERATED/N2 R: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0657777701100012
    emit_word(W_0693, f);
    // --- WORD 0694 @ 007266 ---
// GENERATED/FROM-LST serp3.lst:1397 N_GEN 1254 КОМАНДА 06 37 07263 ЦИКЛ
// G07263(М6)
// GENERATED/FROM-LST serp3.lst:1398 N_GEN 1255 КОМАНДА 00 30 07271 ПБ G07271
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3370726303007271
    emit_word(W_0694, f);
    // === SECTION: G07267 ===
    // --- WORD 0695 @ 007267 ---
// GENERATED/FROM-LST serp3.lst:1399 N_GEN 1256 КОМАНДА 00 010 0000 G07267 СЧ Е1
// GENERATED/FROM-LST serp3.lst:1400 N_GEN 1257 КОМАНДА 00 015 0000  ИЛИ   П5П10
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 00000
// GENERATED/N2 R: +СЕРП/П5П10=000204 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011500150204
    emit_word(W_0695, f);
    // --- WORD 0696 @ 007270 ---
// GENERATED/FROM-LST serp3.lst:1401 N_GEN 1258 КОМАНДА 01 000 0000 ЗП
// БФВВ+6(М1)
// GENERATED/FROM-LST serp3.lst:1402 N_GEN 1259 КОМАНДА 00 30 07265 ПБ G07265
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0500140603007265
    emit_word(W_0696, f);
    // === SECTION: G07271 ===
    // --- WORD 0697 @ 007271 ---
// GENERATED/FROM-LST serp3.lst:1403 N_GEN 1260 КОМАНДА 05 25 00007 G07271 СЛИА
// 7(М5)
// GENERATED/FROM-LST serp3.lst:1404 N_GEN 1261 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000700420005
    emit_word(W_0697, f);
    // --- WORD 0698 @ 007272 ---
// GENERATED/FROM-LST serp3.lst:1405 N_GEN 1262 КОМАНДА 05 25 77771 СЛИА -7(М5)
// GENERATED/FROM-LST serp3.lst:1406 N_GEN 1263 КОМАНДА 00 015 0000  ИЛИ   П5П10
// GENERATED/N2 R: +СЕРП/П5П10=000204 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2657777100150204
    emit_word(W_0698, f);
    // --- WORD 0699 @ 007273 ---
// GENERATED/FROM-LST serp3.lst:1407 N_GEN 1264 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/FROM-LST serp3.lst:1408 N_GEN 1265 КОМАНДА 00 010 0000 СЧ М40ЕТХ
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/N2 R: +СЕРП/М40ЕТХ=000164 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140000100164
    emit_word(W_0699, f);
    // --- WORD 0700 @ 007274 ---
// GENERATED/FROM-LST serp3.lst:1409 N_GEN 1266 КОМАНДА 00 000 0000 ЗП БФВВ+7
// GENERATED/FROM-LST serp3.lst:1410 N_GEN 1267 КОМАНДА 01 24 0000 УИА БФВВ(М1)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00007 +extra 00000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140706471400
    emit_word(W_0700, f);
    // --- WORD 0701 @ 007275 ---
// GENERATED/FROM-LST serp3.lst:1411 N_GEN 1268 КОМАНДА 14 24 07217 УИА
// G07217(М14)
// GENERATED/FROM-LST serp3.lst:1412 N_GEN 1269 КОМАНДА 13 31 0000 ПВ
// ВЫДШАГ(М13)
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240721757100713
    emit_word(W_0701, f);
    // --- WORD 0702 @ 007276 ---
// GENERATED/FROM-LST serp3.lst:1413 N_GEN 1270 КОМАНДА 00 010 0000  СЧ    РАЯ
// GENERATED/FROM-LST serp3.lst:1414 N_GEN 1271 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/N2 L: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001200360106
    emit_word(W_0702, f);
    // --- WORD 0703 @ 007277 ---
// GENERATED/FROM-LST serp3.lst:1415 N_GEN 1272 КОМАНДА 05 37 07261 ЦИКЛ
// G07261(М5)
// GENERATED/FROM-LST serp3.lst:1416 N_GEN 1273 КОМАНДА 00 30 07217 ПБ G07217
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2770726103007217
    emit_word(W_0703, f);
    // === SECTION: ТОПТ1 ===
    // --- WORD 0704 @ 007300 ---
// GENERATED/FROM-LST serp3.lst:1417 N_GEN 1274 КОМАНДА 0621441703 627460 ТОПТ1
// ТЕКСТ П’** ПРОТОКОЛ РАБОТЫ ОПЕРАТОРСКОГО ’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0621441703627460
    emit_word(W_0704, f);
    // --- WORD 0705 @ 007301 ---
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343105612427053
    emit_word(W_0705, f);
    // --- WORD 0706 @ 007302 ---
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360746010020456
    emit_word(W_0706, f);
    // --- WORD 0707 @ 007303 ---
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1443501703627057
    emit_word(W_0707, f);
    // --- WORD 0708 @ 007304 ---
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1123004014427060
    emit_word(W_0708, f);
    // --- WORD 0709 @ 007305 ---
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422505610627017
    emit_word(W_0709, f);
    // --- WORD 0710 @ 007306 ---
// GENERATED/FROM-LST serp3.lst:1423 N_GEN 1275 КОМАНДА 0363104514 026050 ТЕКСТ
// П’ ТЕРМИНАЛА ’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363104514026050
    emit_word(W_0710, f);
    // --- WORD 0711 @ 007307 ---
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322005310007417
    emit_word(W_0711, f);
    // --- WORD 0712 @ 007310 ---
// GENERATED/FROM-LST serp3.lst:1425 N_GEN 1276 КОМАНДА 0621477700 000000 КОНД
// П’**0000’М24В’377’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0621477700000000
    emit_word(W_0712, f);
    // === SECTION: ТОПТ2 ===
    // --- WORD 0713 @ 007311 ---
// GENERATED/FROM-LST serp3.lst:1426 N_GEN 1277 КОМАНДА 1162705516 407417 ТОПТ2
// ТЕКСТ П’ЗОНЫ БУФЕРИЗАЦИИ ’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162705516407417
    emit_word(W_0713, f);
    // --- WORD 0714 @ 007312 ---
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1023146411230050
    emit_word(W_0714, f);
    // --- WORD 0715 @ 007313 ---
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162006612024017
    emit_word(W_0715, f);
    // --- WORD 0716 @ 007314 ---
// GENERATED/FROM-LST serp3.lst:1429 N_GEN 1278 КОМАНДА 1363146114 435377 КОНД
// П’ПУСТЫ0’В’377’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1363146114435377
    emit_word(W_0716, f);
    // === SECTION: D07315 ===
    // --- WORD 0717 @ 007315 ---
// GENERATED/FROM-LST serp3.lst:1430 N_GEN 1279 КОМАНДА 0010370000 540000 D07315
// КОНД В’0010370000540000’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010370000540000
    emit_word(W_0717, f);
    // === SECTION: D07316 ===
    // --- WORD 0718 @ 007316 ---
// GENERATED/FROM-LST serp3.lst:1431 N_GEN 1280 КОМАНДА 0000000000 000072 D07316
// КОНД П’00000Ы’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000072
    emit_word(W_0718, f);
    // === SECTION: D07317 ===
    // --- WORD 0719 @ 007317 ---
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0719, f);
    // === SECTION: D07320 ===
    // --- WORD 0720 @ 007320 ---
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0720, f);
    // === SECTION: D07321 ===
    // --- WORD 0721 @ 007321 ---
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0721, f);
    // === SECTION: D07322 ===
    // --- WORD 0722 @ 007322 ---
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0722, f);
    // === SECTION: D07323 ===
    // --- WORD 0723 @ 007323 ---
// GENERATED/FROM-LST serp3.lst:1436 N_GEN 1285 КОМАНДА 0000001600 000017 D07323
// КОНД П’00.00 ’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001600000017
    emit_word(W_0723, f);
    // === SECTION: D07324 ===
    // --- WORD 0724 @ 007324 ---
// GENERATED/FROM-LST serp3.lst:1437 N_GEN 1286 КОМАНДА 0060740001 607400 D07324
// КОНД П’3 07 0’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0060740001607400
    emit_word(W_0724, f);
    // === SECTION: ТОПТ3 ===
    // --- WORD 0725 @ 007325 ---
// GENERATED/FROM-LST serp3.lst:1438 N_GEN 1287 КОМАНДА 1343401603 621017 ТОПТ3
// КОНД П’ОШ. В ’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343401603621017
    emit_word(W_0725, f);
    // --- WORD 0726 @ 007326 ---
// GENERATED/FROM-LST serp3.lst:1439 N_GEN 1288 КОМАНДА 1102006211 207777 КОНД
// П’ДАТЕ 0’В’377’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102006211207777
    emit_word(W_0726, f);
    // === SECTION: ТОПТ4 ===
    // --- WORD 0727 @ 007327 ---
// GENERATED/FROM-LST serp3.lst:1440 N_GEN 1289 КОМАНДА 1343401603 621056 ТОПТ4
// ТЕКСТ П’ОШ. ВО ВРЕМЕ’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343401603621056
    emit_word(W_0727, f);
    // --- WORD 0728 @ 007330 ---
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362106011226045
    emit_word(W_0728, f);
    // --- WORD 0729 @ 007331 ---
// GENERATED/FROM-LST serp3.lst:1442 N_GEN 1290 КОМАНДА 1322437700 000000 КОНД
// П’НИ0000’М24В’377’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322437700000000
    emit_word(W_0729, f);
    // === SECTION: ТОПТ5 ===
    // --- WORD 0730 @ 007332 ---
// GENERATED/FROM-LST serp3.lst:1443 N_GEN 1291 КОМАНДА 1322241714 630462 ТОПТ5
// КОНД П’НЕ УСТ’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322241714630462
    emit_word(W_0730, f);
    // --- WORD 0731 @ 007333 ---
// GENERATED/FROM-LST serp3.lst:1446 N_GEN 1292 КОМАНДА 0357740000 000000 КОНД
// П’.00000’М32В’377’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0357740000000000
    emit_word(W_0731, f);
    // === SECTION: D07334 ===
    // --- WORD 0732 @ 007334 ---
// GENERATED/FROM-LST serp3.lst:1447 N_GEN 1293 КОМАНДА 0000000000 000011 D07334
// КОНД П’000009’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000011
    emit_word(W_0732, f);
    // === SECTION: D07335 ===
    // --- WORD 0733 @ 007335 ---
// GENERATED/FROM-LST serp3.lst:1448 N_GEN 1294 КОМАНДА 0000000000 000022 D07335
// КОНД В’0000000000000022’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000022
    emit_word(W_0733, f);
    // === SECTION: D07336 ===
    // --- WORD 0734 @ 007336 ---
// GENERATED/FROM-LST serp3.lst:1449 N_GEN 1295 КОМАНДА 0000000000 000403 D07336
// КОНД П’000013’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000403
    emit_word(W_0734, f);
    // === SECTION: D07337 ===
    // --- WORD 0735 @ 007337 ---
// GENERATED/FROM-LST serp3.lst:1450 N_GEN 1296 КОМАНДА 0000000000 001004 D07337
// КОНД П’000024’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000001004
    emit_word(W_0735, f);
    // === SECTION: D07340 ===
    // --- WORD 0736 @ 007340 ---
// GENERATED/FROM-LST serp3.lst:1451 N_GEN 1297 КОМАНДА 0000000000 001402 D07340
// КОНД П’000032’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000001402
    emit_word(W_0736, f);
    // === SECTION: D07341 ===
    // --- WORD 0737 @ 007341 ---
// GENERATED/FROM-LST serp3.lst:1452 N_GEN 1298 КОМАНДА 0000000000 003000 D07341
// КОНД П’000060’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000003000
    emit_word(W_0737, f);
    // === SECTION: D07342 ===
    // --- WORD 0738 @ 007342 ---
// GENERATED/FROM-LST serp3.lst:1453 N_GEN 1299 КОМАНДА 0000000000 000021 D07342
// КОНД В’0000000000000021’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000021
    emit_word(W_0738, f);
    // --- WORD 0739 @ 007343 ---
// GENERATED/FROM-LST serp3.lst:1454 N_GEN 1300 КОМАНДА 0000000000 000077 КОНД
// П’00000D’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000077
    emit_word(W_0739, f);
    // === SECTION: D07344 ===
    // --- WORD 0740 @ 007344 ---
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0740, f);
    // === SECTION: D07345 ===
    // --- WORD 0741 @ 007345 ---
// GENERATED/FROM-LST serp3.lst:1456 N_GEN 1302 КОМАНДА 0000000077 777777 D07345
// КОНД В’0000000077777777’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000077777777
    emit_word(W_0741, f);
    // === SECTION: D07346 ===
    // --- WORD 0742 @ 007346 ---
// GENERATED/FROM-LST serp3.lst:1457 N_GEN 1303 КОМАНДА 0526337700 000000 D07346
// КОНД В’0526337700000000’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0526337700000000
    emit_word(W_0742, f);
    // --- WORD 0743 @ 007347 ---
// GENERATED/FROM-LST serp3.lst:1458 N_GEN 1304 КОМАНДА 0000000000 000236 КОНД
// В’0000000000000236’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000236
    emit_word(W_0743, f);
    // === SECTION: ОПТ ===
    // --- WORD 0744 @ 007350 ---
// GENERATED/FROM-LST serp3.lst:1459 N_GEN 1305 КОМАНДА 01 24 07300 ОПТ УИА
// ТОПТ1(М1)
// GENERATED/FROM-LST serp3.lst:1460 N_GEN 1306 КОМАНДА 13 31 0000 ПВ ВЫДША(М13)
// GENERATED/N2 R: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640730057100712
    emit_word(W_0744, f);
    // --- WORD 0745 @ 007351 ---
// GENERATED/FROM-LST serp3.lst:1461 N_GEN 1307 КОМАНДА 00 010 7316 СЧ D07316
// GENERATED/FROM-LST serp3.lst:1462 N_GEN 1308 КОМАНДА 00 000 0000  ЗП    ЯЧ100
// GENERATED/N2 R: +СЕРП/ЯЧ100=070144 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010731601000144
    emit_word(W_0745, f);
    // --- WORD 0746 @ 007352 ---
// GENERATED/FROM-LST serp3.lst:1463 N_GEN 1309 КОМАНДА 00 015 7315 ИЛИ D07315
// GENERATED/FROM-LST serp3.lst:1464 N_GEN 1310 КОМАНДА 00 000 0000  ЗП    РАЯ
// GENERATED/N2 R: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015731501000012
    emit_word(W_0746, f);
    // --- WORD 0747 @ 007353 ---
// GENERATED/FROM-LST serp3.lst:1465 N_GEN 1311 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp3.lst:1466 N_GEN 1312 КОМАНДА 00 000 7320 ЗП D07320
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000007320
    emit_word(W_0747, f);
    // --- WORD 0748 @ 007354 ---
// GENERATED/FROM-LST serp3.lst:1467 N_GEN 1313 КОМАНДА 00 000 7321 ЗП D07321
// GENERATED/FROM-LST serp3.lst:1468 N_GEN 1314 КОМАНДА 00 070 0000  Э70   РАЯ
// GENERATED/N2 R: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000732101700012
    emit_word(W_0748, f);
    // --- WORD 0749 @ 007355 ---
// GENERATED/FROM-LST serp3.lst:1469 N_GEN 1315 КОМАНДА 00 010 0000  СЧ    ЛПРОЗ
// GENERATED/FROM-LST serp3.lst:1470 N_GEN 1316 КОМАНДА 00 012 7345 НТЖ D07345
// GENERATED/N2 L: +СЕРП/ЛПРОЗ=076000 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110600000127345
    emit_word(W_0749, f);
    // --- WORD 0750 @ 007356 ---
// GENERATED/FROM-LST serp3.lst:1471 N_GEN 1317 КОМАНДА 00 26 07360 ПО G07360
// GENERATED/FROM-LST serp3.lst:1472 N_GEN 1318 КОМАНДА 01 24 07311 УИА
// ТОПТ2(М1)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260736006407311
    emit_word(W_0750, f);
    // --- WORD 0751 @ 007357 ---
// GENERATED/FROM-LST serp3.lst:1473 N_GEN 1319 КОМАНДА 13 24 0000 УИА НАЧ1(М13)
// GENERATED/FROM-LST serp3.lst:1474 N_GEN 1320 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 L: +СЕРП/НАЧ1=000275 +extra 00000
// GENERATED/N2 R: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640027503000712
    emit_word(W_0751, f);
    // === SECTION: G07360 ===
    // --- WORD 0752 @ 007360 ---
// GENERATED/FROM-LST serp3.lst:1475 N_GEN 1321 КОМАНДА 00 000 0000 G07360 ЗП
// АДРТЕК+5
// GENERATED/FROM-LST serp3.lst:1476 N_GEN 1322 КОМАНДА 07 24 77773 УИА -5(М7)
// GENERATED/N2 L: +СЕРП/АДРТЕК=070146 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100015336477773
    emit_word(W_0752, f);
    // --- WORD 0753 @ 007361 ---
// GENERATED/FROM-LST serp3.lst:1477 N_GEN 1323 КОМАНДА 00 010 0000  СЧ    ЯЧ100
// GENERATED/N2 L: +СЕРП/ЯЧ100=070144 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110014402200000
    emit_word(W_0753, f);
    // === SECTION: G07362 ===
    // --- WORD 0754 @ 007362 ---
// GENERATED/FROM-LST serp3.lst:1479 N_GEN 1324 КОМАНДА 00 000 0000 G07362 ЗП
// ЯЧ100+1
// GENERATED/FROM-LST serp3.lst:1480 N_GEN 1325 КОМАНДА 00 015 7315 ИЛИ D07315
// GENERATED/N2 L: +СЕРП/ЯЧ100=070144 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100014500157315
    emit_word(W_0754, f);
    // --- WORD 0755 @ 007363 ---
// GENERATED/FROM-LST serp3.lst:1481 N_GEN 1326 КОМАНДА 00 000 0000  ЗП    РАЯ
// GENERATED/FROM-LST serp3.lst:1482 N_GEN 1327 КОМАНДА 00 070 0000  Э70   РАЯ
// GENERATED/N2 L: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001201700012
    emit_word(W_0755, f);
    // --- WORD 0756 @ 007364 ---
// GENERATED/FROM-LST serp3.lst:1483 N_GEN 1328 КОМАНДА 00 010 0000 СЧ ЛПРОЗ+1
// GENERATED/FROM-LST serp3.lst:1484 N_GEN 1329 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 L: +СЕРП/ЛПРОЗ=076000 +literal 00001 +extra 00000
// GENERATED/N2 R: +СЕРП/Е15П1=000024 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110600100110024
    emit_word(W_0756, f);
    // --- WORD 0757 @ 007365 ---
// GENERATED/FROM-LST serp3.lst:1485 N_GEN 1330 КОМАНДА 00 26 07376 ПО G07376
// GENERATED/FROM-LST serp3.lst:1486 N_GEN 1331 КОМАНДА 00 010 0000  СЧ    ЯЧ100
// GENERATED/N2 R: +СЕРП/ЯЧ100=070144 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260737601100144
    emit_word(W_0757, f);
    // --- WORD 0758 @ 007366 ---
// GENERATED/FROM-LST serp3.lst:1487 N_GEN 1332 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/FROM-LST serp3.lst:1488 N_GEN 1333 КОМАНДА 00 000 0000  ЗП    ЯЧ100
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 30000
// GENERATED/N2 R: +СЕРП/ЯЧ100=070144 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013011501000144
    emit_word(W_0758, f);
    // --- WORD 0759 @ 007367 ---
// GENERATED/FROM-LST serp3.lst:1489 N_GEN 1334 КОМАНДА 00 015 7315 ИЛИ D07315
// GENERATED/FROM-LST serp3.lst:1490 N_GEN 1335 КОМАНДА 00 000 0000  ЗП    РАЯ
// GENERATED/N2 R: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015731501000012
    emit_word(W_0759, f);
    // --- WORD 0760 @ 007370 ---
// GENERATED/FROM-LST serp3.lst:1492 N_GEN 1336 КОМАНДА 00 070 0000  Э70   РАЯ
// GENERATED/N2 R: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000001700012
    emit_word(W_0760, f);
    // --- WORD 0761 @ 007371 ---
// GENERATED/FROM-LST serp3.lst:1493 N_GEN 1337 КОМАНДА 00 010 0000  СЧ    ЛПРОЗ
// GENERATED/FROM-LST serp3.lst:1494 N_GEN 1338 КОМАНДА 00 012 7345 НТЖ D07345
// GENERATED/N2 L: +СЕРП/ЛПРОЗ=076000 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110600000127345
    emit_word(W_0761, f);
    // --- WORD 0762 @ 007372 ---
// GENERATED/FROM-LST serp3.lst:1495 N_GEN 1339 КОМАНДА 00 27 07374 ПЕ G07374
// GENERATED/FROM-LST serp3.lst:1496 N_GEN 1340 КОМАНДА 00 010 0000  СЧ    ЯЧ100
// GENERATED/N2 R: +СЕРП/ЯЧ100=070144 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270737401100144
    emit_word(W_0762, f);
    // --- WORD 0763 @ 007373 ---
// GENERATED/FROM-LST serp3.lst:1497 N_GEN 1341 КОМАНДА 00 30 07375 ПБ G07375
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300737502200000
    emit_word(W_0763, f);
    // === SECTION: G07374 ===
    // --- WORD 0764 @ 007374 ---
// GENERATED/FROM-LST serp3.lst:1499 N_GEN 1342 КОМАНДА 00 010 7316 G07374 СЧ
// D07316
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010731602200000
    emit_word(W_0764, f);
    // === SECTION: G07375 ===
    // --- WORD 0765 @ 007375 ---
// GENERATED/FROM-LST serp3.lst:1501 N_GEN 1343 КОМАНДА 00 000 0000 G07375 ЗП
// АДРТЕК
// GENERATED/FROM-LST serp3.lst:1502 N_GEN 1344 КОМАНДА 00 30 07400 ПБ G07400
// GENERATED/N2 L: +СЕРП/АДРТЕК=070146 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100014603007400
    emit_word(W_0765, f);
    // === SECTION: G07376 ===
    // --- WORD 0766 @ 007376 ---
// GENERATED/FROM-LST serp3.lst:1503 N_GEN 1345 КОМАНДА 00 010 0000 G07376 СЧ
// ЯЧ100
// GENERATED/FROM-LST serp3.lst:1504 N_GEN 1346 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +СЕРП/ЯЧ100=070144 +extra 00000
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 30000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110014400130115
    emit_word(W_0766, f);
    // --- WORD 0767 @ 007377 ---
// GENERATED/FROM-LST serp3.lst:1505 N_GEN 1347 КОМАНДА 00 000 0000  ЗП    ЯЧ100
// GENERATED/FROM-LST serp3.lst:1506 N_GEN 1348 КОМАНДА 07 37 07362 ЦИКЛ
// G07362(М7)
// GENERATED/N2 L: +СЕРП/ЯЧ100=070144 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100014437707362
    emit_word(W_0767, f);
    // === SECTION: G07400 ===
    // --- WORD 0768 @ 007400 ---
// GENERATED/FROM-LST serp3.lst:1507 N_GEN 1349 КОМАНДА 00 010 7346 G07400 СЧ
// D07346
// GENERATED/FROM-LST serp3.lst:1508 N_GEN 1350 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010734601001400
    emit_word(W_0768, f);
    // --- WORD 0769 @ 007401 ---
// GENERATED/FROM-LST serp3.lst:1511 N_GEN 1351 КОМАНДА 00 000 0000  ЗП    РАЯ1
// GENERATED/FROM-LST serp3.lst:1512 N_GEN 1352 КОМАНДА 00 010 0000 СЧ АДРТЕК
// GENERATED/N2 L: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/N2 R: +СЕРП/АДРТЕК=070146 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001301100146
    emit_word(W_0769, f);
    // --- WORD 0770 @ 007402 ---
// GENERATED/FROM-LST serp3.lst:1513 N_GEN 1353 КОМАНДА 00 000 0000  ЗП    ЯЧ100
// GENERATED/FROM-LST serp3.lst:1514 N_GEN 1354 КОМАНДА 10 24 00000 УИА 0(М10)
// GENERATED/N2 L: +СЕРП/ЯЧ100=070144 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100014442400000
    emit_word(W_0770, f);
    // --- WORD 0771 @ 007403 ---
// GENERATED/FROM-LST serp3.lst:1515 N_GEN 1355 КОМАНДА 11 24 00000 УИА 0(М11)
// GENERATED/FROM-LST serp3.lst:1516 N_GEN 1356 КОМАНДА 15 24 0000 УИА НАЧ1(М15)
// GENERATED/N2 R: +СЕРП/НАЧ1=000275 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4640000066400275
    emit_word(W_0771, f);
    // --- WORD 0772 @ 007404 ---
// GENERATED/FROM-LST serp3.lst:1518 N_GEN 1357 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063100455
    emit_word(W_0772, f);
    // --- WORD 0773 @ 007405 ---
// GENERATED/FROM-LST serp3.lst:1519 N_GEN 1358 КОМАНДА 16 24 77773 УИА -5(М16)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777302200000
    emit_word(W_0773, f);
    // === SECTION: G07406 ===
    // --- WORD 0774 @ 007406 ---
// GENERATED/FROM-LST serp3.lst:1521 N_GEN 1359 КОМАНДА 16 010 7416 G07406 СЧ
// D07411+5(М16)
// GENERATED/FROM-LST serp3.lst:1522 N_GEN 1360 КОМАНДА 00 012 0000  НТЖ   БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010741601121400
    emit_word(W_0774, f);
    // --- WORD 0775 @ 007407 ---
// GENERATED/FROM-LST serp3.lst:1523 N_GEN 1361 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST serp3.lst:1524 N_GEN 1362 КОМАНДА 00 26 07417 ПО G07417
// GENERATED/N2 L: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002702607417
    emit_word(W_0775, f);
    // --- WORD 0776 @ 007410 ---
// GENERATED/FROM-LST serp3.lst:1525 N_GEN 1363 КОМАНДА 16 37 07406 ЦИКЛ
// G07406(М16)
// GENERATED/FROM-LST serp3.lst:1526 N_GEN 1364 КОМАНДА 00 30 0000 ПБ ОШИБКА
// GENERATED/N2 R: +СЕРП/ОШИБКА=000705 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7370740603000705
    emit_word(W_0776, f);
    // === SECTION: D07411 ===
    // --- WORD 0777 @ 007411 ---
// GENERATED/FROM-LST serp3.lst:1527 N_GEN 1365 КОМАНДА 02 04 35044 D07411 КОНК
// П’ВЫД’
// GENERATED/FROM-LST serp3.lst:1528 N_GEN 1366 КОМАНДА 00 00 07545 КОНК
// А(G07545)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1043504400007545
    emit_word(W_0777, f);
    // --- WORD 0778 @ 007412 ---
// GENERATED/FROM-LST serp3.lst:1529 N_GEN 1367 КОМАНДА 03 30 21054 КОНК П’ЭВМ’
// GENERATED/FROM-LST serp3.lst:1530 N_GEN 1368 КОМАНДА 00 00 07420 КОНК
// А(G07420)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1702105400007420
    emit_word(W_0778, f);
    // --- WORD 0779 @ 007413 ---
// GENERATED/FROM-LST serp3.lst:1531 N_GEN 1369 КОМАНДА 02 32 20051 КОНК П’НАЙ’
// GENERATED/FROM-LST serp3.lst:1532 N_GEN 1370 КОМАНДА 00 00 07423 КОНК
// А(G07423)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1322005100007423
    emit_word(W_0779, f);
    // --- WORD 0780 @ 007414 ---
// GENERATED/FROM-LST serp3.lst:1533 N_GEN 1371 КОМАНДА 02 10 20062 КОНК П’ДАТ’
// GENERATED/FROM-LST serp3.lst:1534 N_GEN 1372 КОМАНДА 00 00 07442 КОНК
// А(G07442)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1102006200007442
    emit_word(W_0780, f);
    // --- WORD 0781 @ 007415 ---
// GENERATED/FROM-LST serp3.lst:1535 N_GEN 1373 КОМАНДА 02 04 30045 КОНК П’ВРЕ’
// GENERATED/FROM-LST serp3.lst:1536 N_GEN 1374 КОМАНДА 00 00 07466 КОНК
// А(G07466)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1043004500007466
    emit_word(W_0781, f);
    // --- WORD 0782 @ 007416 ---
// GENERATED/FROM-LST serp3.lst:1537 N_GEN 1375 КОМАНДА 03 02 26476 КОНК П’СНЯ’
// GENERATED/FROM-LST serp3.lst:1538 N_GEN 1376 КОМАНДА 00 00 07525 КОНК
// А(G07525)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1422647600007525
    emit_word(W_0782, f);
    // === SECTION: G07417 ===
    // --- WORD 0783 @ 007417 ---
// GENERATED/FROM-LST serp3.lst:1539 N_GEN 1377 КОМАНДА 16 23 07416 G07417 МОД
// D07411+5(М16)
// GENERATED/FROM-LST serp3.lst:1540 N_GEN 1378 КОМАНДА 00 30 00000  ПБ
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7230741603000000
    emit_word(W_0783, f);
    // === SECTION: G07420 ===
    // --- WORD 0784 @ 007420 ---
// GENERATED/FROM-LST serp3.lst:1541 N_GEN 1379 КОМАНДА 16 24 00001 G07420 УИА
// 1(М16)
// GENERATED/FROM-LST serp3.lst:1542 N_GEN 1380 КОМАНДА 14 31 0000 ПВ
// ПРОГОН(М14)
// GENERATED/N2 R: +СЕРП/ПРОГОН=000633 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240000163100633
    emit_word(W_0784, f);
    // --- WORD 0785 @ 007421 ---
// GENERATED/FROM-LST serp3.lst:1543 N_GEN 1381 КОМАНДА 00 26 07400 ПО G07400
// GENERATED/FROM-LST serp3.lst:1544 N_GEN 1382 КОМАНДА 14 31 0000 ПВ ВВЧИС(М14)
// GENERATED/N2 R: +СЕРП/ВВЧИС=000653 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260740063100653
    emit_word(W_0785, f);
    // --- WORD 0786 @ 007422 ---
// GENERATED/FROM-LST serp3.lst:1545 N_GEN 1383 КОМАНДА 00 000 0000 ЗП АДРТЕК+5
// GENERATED/FROM-LST serp3.lst:1546 N_GEN 1384 КОМАНДА 00 30 07400 ПБ G07400
// GENERATED/N2 L: +СЕРП/АДРТЕК=070146 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100015303007400
    emit_word(W_0786, f);
    // === SECTION: G07423 ===
    // --- WORD 0787 @ 007423 ---
// GENERATED/FROM-LST serp3.lst:1547 N_GEN 1385 КОМАНДА 10 24 00001 G07423 УИА
// 1(М10)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4240000102200000
    emit_word(W_0787, f);
    // --- WORD 0788 @ 007424 ---
// GENERATED/FROM-LST serp3.lst:1550 N_GEN 1386 КОМАНДА 15 31 0000 G07424 ПВ
// СЧИТ(М15)
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067100625
    emit_word(W_0788, f);
    // --- WORD 0789 @ 007425 ---
// GENERATED/FROM-LST serp3.lst:1551 N_GEN 1387 КОМАНДА 00 012 0000  НТЖ   ЕТХ
// GENERATED/FROM-LST serp3.lst:1552 N_GEN 1388 КОМАНДА 00 26 07400 ПО G07400
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017102607400
    emit_word(W_0789, f);
    // --- WORD 0790 @ 007426 ---
// GENERATED/FROM-LST serp3.lst:1553 N_GEN 1389 КОМАНДА 00 010 0000 СЧ СИМВОЛ
// GENERATED/FROM-LST serp3.lst:1554 N_GEN 1390 КОМАНДА 00 012 0000  НТЖ   Е4П1
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/N2 R: +СЕРП/Е4П1=000032 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003400120032
    emit_word(W_0790, f);
    // --- WORD 0791 @ 007427 ---
// GENERATED/FROM-LST serp3.lst:1555 N_GEN 1391 КОМАНДА 00 27 07431 ПЕ G07431
// GENERATED/FROM-LST serp3.lst:1556 N_GEN 1392 КОМАНДА 00 000 0000 ЗП АДРТЕК+8
// GENERATED/N2 R: +СЕРП/АДРТЕК=070146 +literal 00010 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270743101000156
    emit_word(W_0791, f);
    // --- WORD 0792 @ 007430 ---
// GENERATED/FROM-LST serp3.lst:1557 N_GEN 1393 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST serp3.lst:1558 N_GEN 1394 КОМАНДА 00 30 07424 ПБ G07424
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001003007424
    emit_word(W_0792, f);
    // === SECTION: G07431 ===
    // --- WORD 0793 @ 007431 ---
// GENERATED/FROM-LST serp3.lst:1559 N_GEN 1395 КОМАНДА 10 35 07424 G07431 ПИНО
// G07424(М10)
// GENERATED/FROM-LST serp3.lst:1560 N_GEN 1396 КОМАНДА 05 24 0000 УИА
// АДРТЕК+8(М5)
// GENERATED/N2 R: +СЕРП/АДРТЕК=070146 +literal 00010 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4350742426470156
    emit_word(W_0793, f);
    // --- WORD 0794 @ 007432 ---
// GENERATED/FROM-LST serp3.lst:1561 N_GEN 1397 КОМАНДА 06 24 77730 УИА -40(М6)
// GENERATED/FROM-LST serp3.lst:1562 N_GEN 1398 КОМАНДА 10 24 77772 УИА -6(М10)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247773042477772
    emit_word(W_0794, f);
    // --- WORD 0795 @ 007433 ---
// GENERATED/FROM-LST serp3.lst:1563 N_GEN 1399 КОМАНДА 00 30 07436 ПБ G07436
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300743602200000
    emit_word(W_0795, f);
    // --- WORD 0796 @ 007434 ---
// GENERATED/FROM-LST serp3.lst:1566 N_GEN 1400 КОМАНДА 15 31 0000 G07434 ПВ
// СЧИТ(М15)
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067100625
    emit_word(W_0796, f);
    // --- WORD 0797 @ 007435 ---
// GENERATED/FROM-LST serp3.lst:1567 N_GEN 1401 КОМАНДА 00 012 0000  НТЖ   ЕТХ
// GENERATED/FROM-LST serp3.lst:1568 N_GEN 1402 КОМАНДА 00 26 07440 ПО G07440
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017102607440
    emit_word(W_0797, f);
    // === SECTION: G07436 ===
    // --- WORD 0798 @ 007436 ---
// GENERATED/FROM-LST serp3.lst:1569 N_GEN 1403 КОМАНДА 00 010 0000 G07436 СЧ
// СИМВОЛ
// GENERATED/FROM-LST serp3.lst:1570 N_GEN 1404 КОМАНДА 15 31 0000 ПВ
// ЗАПСИМ(М15)
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003467101775
    emit_word(W_0798, f);
    // --- WORD 0799 @ 007437 ---
// GENERATED/FROM-LST serp3.lst:1571 N_GEN 1405 КОМАНДА 10 37 07434 ЦИКЛ
// G07434(М10)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4370743402200000
    emit_word(W_0799, f);
    // === SECTION: G07440 ===
    // --- WORD 0800 @ 007440 ---
// GENERATED/FROM-LST serp3.lst:1573 N_GEN 1406 КОМАНДА 10 25 00006 G07440 СЛИА
// 6(М10)
// GENERATED/FROM-LST serp3.lst:1576 N_GEN 1407 КОМАНДА 10 044 0011 УИИ М11(М10)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4250000640440011
    emit_word(W_0800, f);
    // --- WORD 0801 @ 007441 ---
// GENERATED/FROM-LST serp3.lst:1577 N_GEN 1408 КОМАНДА 04 24 00050 УИА 40(М4)
// GENERATED/FROM-LST serp3.lst:1578 N_GEN 1409 КОМАНДА 00 30 07545 ПБ G07545
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240005003007545
    emit_word(W_0801, f);
    // === SECTION: G07442 ===
    // --- WORD 0802 @ 007442 ---
// GENERATED/FROM-LST serp3.lst:1579 N_GEN 1410 КОМАНДА 16 24 00000 G07442 УИА
// 0(М16)
// GENERATED/FROM-LST serp3.lst:1580 N_GEN 1411 КОМАНДА 14 31 0000 ПВ
// ПРОГОН(М14)
// GENERATED/N2 R: +СЕРП/ПРОГОН=000633 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240000063100633
    emit_word(W_0802, f);
    // --- WORD 0803 @ 007443 ---
// GENERATED/FROM-LST serp3.lst:1581 N_GEN 1412 КОМАНДА 00 26 07530 ПО G07530
// GENERATED/FROM-LST serp3.lst:1582 N_GEN 1413 КОМАНДА 00 010 0000 СЧ СИМВОЛ
// GENERATED/N2 R: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260753001100034
    emit_word(W_0803, f);
    // --- WORD 0804 @ 007444 ---
// GENERATED/FROM-LST serp3.lst:1583 N_GEN 1414 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST serp3.lst:1584 N_GEN 1415 КОМАНДА 00 000 0000  ЗП    РАЯ11
// GENERATED/N2 R: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036003001000017
    emit_word(W_0804, f);
    // --- WORD 0805 @ 007445 ---
// GENERATED/FROM-LST serp3.lst:1586 N_GEN 1416 КОМАНДА 15 31 0000 ПВ СЧИТ(М15)
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067100625
    emit_word(W_0805, f);
    // --- WORD 0806 @ 007446 ---
// GENERATED/FROM-LST serp3.lst:1587 N_GEN 1417 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST serp3.lst:1588 N_GEN 1418 КОМАНДА 00 015 0000  ИЛИ   РАЯ11
// GENERATED/N2 R: +СЕРП/РАЯ11=070017 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004001150017
    emit_word(W_0806, f);
    // --- WORD 0807 @ 007447 ---
// GENERATED/FROM-LST serp3.lst:1589 N_GEN 1419 КОМАНДА 00 015 7323 ИЛИ D07323
// GENERATED/FROM-LST serp3.lst:1590 N_GEN 1420 КОМАНДА 00 000 0000  ЗП    РАЯ11
// GENERATED/N2 R: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015732301000017
    emit_word(W_0807, f);
    // --- WORD 0808 @ 007450 ---
// GENERATED/FROM-LST serp3.lst:1591 N_GEN 1421 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST serp3.lst:1592 N_GEN 1422 КОМАНДА 00 005 7340 ВЧ D07340
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014000057340
    emit_word(W_0808, f);
    // --- WORD 0809 @ 007451 ---
// GENERATED/FROM-LST serp3.lst:1593 N_GEN 1423 КОМАНДА 00 26 07464 ПО G07464
// GENERATED/FROM-LST serp3.lst:1594 N_GEN 1424 КОМАНДА 15 31 0000 ПВ СЧИТ(М15)
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260746467100625
    emit_word(W_0809, f);
    // --- WORD 0810 @ 007452 ---
// GENERATED/FROM-LST serp3.lst:1595 N_GEN 1425 КОМАНДА 00 012 0000  НТЖ   ТЧК
// GENERATED/FROM-LST serp3.lst:1596 N_GEN 1426 КОМАНДА 00 26 07463 ПО G07463
// GENERATED/N2 L: +СЕРП/ТЧК=000203 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012020302607463
    emit_word(W_0810, f);
    // --- WORD 0811 @ 007453 ---
// GENERATED/FROM-LST serp3.lst:1597 N_GEN 1427 КОМАНДА 00 010 0000 СЧ СИМВОЛ
// GENERATED/FROM-LST serp3.lst:1598 N_GEN 1428 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003400360060
    emit_word(W_0811, f);
    // --- WORD 0812 @ 007454 ---
// GENERATED/FROM-LST serp3.lst:1599 N_GEN 1429 КОМАНДА 00 015 0000  ИЛИ   РАЯ11
// GENERATED/FROM-LST serp3.lst:1600 N_GEN 1430 КОМАНДА 00 000 0000  ЗП    РАЯ11
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 50000
// GENERATED/N2 R: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115001701000017
    emit_word(W_0812, f);
    // --- WORD 0813 @ 007455 ---
// GENERATED/FROM-LST serp3.lst:1602 N_GEN 1431 КОМАНДА 15 31 0000 ПВ СЧИТ(М15)
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067100625
    emit_word(W_0813, f);
    // --- WORD 0814 @ 007456 ---
// GENERATED/FROM-LST serp3.lst:1603 N_GEN 1432 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST serp3.lst:1604 N_GEN 1433 КОМАНДА 00 015 0000  ИЛИ   РАЯ11
// GENERATED/N2 R: +СЕРП/РАЯ11=070017 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007001150017
    emit_word(W_0814, f);
    // --- WORD 0815 @ 007457 ---
// GENERATED/FROM-LST serp3.lst:1605 N_GEN 1434 КОМАНДА 00 000 0000  ЗП    РАЯ11
// GENERATED/FROM-LST serp3.lst:1606 N_GEN 1435 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001700360110
    emit_word(W_0815, f);
    // --- WORD 0816 @ 007460 ---
// GENERATED/FROM-LST serp3.lst:1607 N_GEN 1436 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST serp3.lst:1608 N_GEN 1437 КОМАНДА 00 005 7336 ВЧ D07336
// GENERATED/N2 L: +СЕРП/Е16П1=000026 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002600057336
    emit_word(W_0816, f);
    // --- WORD 0817 @ 007461 ---
// GENERATED/FROM-LST serp3.lst:1609 N_GEN 1438 КОМАНДА 00 26 07464 ПО G07464
// GENERATED/FROM-LST serp3.lst:1610 N_GEN 1439 КОМАНДА 00 010 0000  СЧ    РАЯ11
// GENERATED/N2 R: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260746401100017
    emit_word(W_0817, f);
    // --- WORD 0818 @ 007462 ---
// GENERATED/FROM-LST serp3.lst:1611 N_GEN 1440 КОМАНДА 00 000 7320 ЗП D07320
// GENERATED/FROM-LST serp3.lst:1612 N_GEN 1441 КОМАНДА 00 30 07400 ПБ G07400
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000732003007400
    emit_word(W_0818, f);
    // === SECTION: G07463 ===
    // --- WORD 0819 @ 007463 ---
// GENERATED/FROM-LST serp3.lst:1613 N_GEN 1442 КОМАНДА 15 24 07453 G07463 УИА
// G07442+9(М15)
// GENERATED/FROM-LST serp3.lst:1614 N_GEN 1443 КОМАНДА 00 30  0000  ПБ    СЧИТ
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640745303000625
    emit_word(W_0819, f);
    // === SECTION: G07464 ===
    // --- WORD 0820 @ 007464 ---
// GENERATED/FROM-LST serp3.lst:1615 N_GEN 1444 КОМАНДА 01 24 07325 G07464 УИА
// ТОПТ3(М1)
// GENERATED/FROM-LST serp3.lst:1616 N_GEN 1445 КОМАНДА 13 24 07400 УИА
// G07400(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640732556407400
    emit_word(W_0820, f);
    // --- WORD 0821 @ 007465 ---
// GENERATED/FROM-LST serp3.lst:1617 N_GEN 1446 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 L: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300071202200000
    emit_word(W_0821, f);
    // === SECTION: G07466 ===
    // --- WORD 0822 @ 007466 ---
// GENERATED/FROM-LST serp3.lst:1619 N_GEN 1447 КОМАНДА 16 24 00000 G07466 УИА
// 0(М16)
// GENERATED/FROM-LST serp3.lst:1620 N_GEN 1448 КОМАНДА 14 31 0000 ПВ
// ПРОГОН(М14)
// GENERATED/N2 R: +СЕРП/ПРОГОН=000633 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240000063100633
    emit_word(W_0822, f);
    // --- WORD 0823 @ 007467 ---
// GENERATED/FROM-LST serp3.lst:1621 N_GEN 1449 КОМАНДА 07 24 77777 УИА -1(М7)
// GENERATED/FROM-LST serp3.lst:1622 N_GEN 1450 КОМАНДА 00 26 07534 ПО G07534
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3647777702607534
    emit_word(W_0823, f);
    // === SECTION: G07470 ===
    // --- WORD 0824 @ 007470 ---
// GENERATED/FROM-LST serp3.lst:1623 N_GEN 1451 КОМАНДА 00 010 0000 G07470 СЧ
// СИМВОЛ
// GENERATED/FROM-LST serp3.lst:1624 N_GEN 1452 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003400360030
    emit_word(W_0824, f);
    // --- WORD 0825 @ 007471 ---
// GENERATED/FROM-LST serp3.lst:1625 N_GEN 1453 КОМАНДА 07 000 0000 ЗП
// РАЯ21+1(М7)
// GENERATED/FROM-LST serp3.lst:1626 N_GEN 1454 КОМАНДА 15 31 0000 ПВ СЧИТ(М15)
// GENERATED/N2 L: +СЕРП/РАЯ21=070022 +literal 00001 +extra 00000
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3500002367100625
    emit_word(W_0825, f);
    // --- WORD 0826 @ 007472 ---
// GENERATED/FROM-LST serp3.lst:1627 N_GEN 1455 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST serp3.lst:1628 N_GEN 1456 КОМАНДА 07 015 0000 ИЛИ
// РАЯ21+1(М7)
// GENERATED/N2 R: +СЕРП/РАЯ21=070022 +literal 00001 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004035150023
    emit_word(W_0826, f);
    // --- WORD 0827 @ 007473 ---
// GENERATED/FROM-LST serp3.lst:1629 N_GEN 1457 КОМАНДА 00 015 7323 ИЛИ D07323
// GENERATED/FROM-LST serp3.lst:1630 N_GEN 1458 КОМАНДА 07 000 0000 ЗП
// РАЯ21+1(М7)
// GENERATED/N2 R: +СЕРП/РАЯ21=070022 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015732335000023
    emit_word(W_0827, f);
    // --- WORD 0828 @ 007474 ---
// GENERATED/FROM-LST serp3.lst:1631 N_GEN 1459 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST serp3.lst:1632 N_GEN 1460 КОМАНДА 00 005 7337 ВЧ D07337
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014000057337
    emit_word(W_0828, f);
    // --- WORD 0829 @ 007475 ---
// GENERATED/FROM-LST serp3.lst:1633 N_GEN 1461 КОМАНДА 00 26 07523 ПО G07523
// GENERATED/FROM-LST serp3.lst:1634 N_GEN 1462 КОМАНДА 15 31 0000 ПВ СЧИТ(М15)
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260752367100625
    emit_word(W_0829, f);
    // --- WORD 0830 @ 007476 ---
// GENERATED/FROM-LST serp3.lst:1635 N_GEN 1463 КОМАНДА 00 012 0000  НТЖ   ТЧК
// GENERATED/FROM-LST serp3.lst:1636 N_GEN 1464 КОМАНДА 00 26 07522 ПО G07522
// GENERATED/N2 L: +СЕРП/ТЧК=000203 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012020302607522
    emit_word(W_0830, f);
    // --- WORD 0831 @ 007477 ---
// GENERATED/FROM-LST serp3.lst:1637 N_GEN 1465 КОМАНДА 00 010 0000 СЧ СИМВОЛ
// GENERATED/FROM-LST serp3.lst:1638 N_GEN 1466 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003400360060
    emit_word(W_0831, f);
    // --- WORD 0832 @ 007500 ---
// GENERATED/FROM-LST serp3.lst:1641 N_GEN 1467 КОМАНДА 07 015 0000 ИЛИ
// РАЯ21+1(М7)
// GENERATED/FROM-LST serp3.lst:1642 N_GEN 1468 КОМАНДА 07 000 0000 ЗП
// РАЯ21+1(М7)
// GENERATED/N2 L: +СЕРП/РАЯ21=070022 +literal 00001 +extra 50000
// GENERATED/N2 R: +СЕРП/РАЯ21=070022 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3515002335000023
    emit_word(W_0832, f);
    // --- WORD 0833 @ 007501 ---
// GENERATED/FROM-LST serp3.lst:1644 N_GEN 1469 КОМАНДА 15 31 0000 ПВ СЧИТ(М15)
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067100625
    emit_word(W_0833, f);
    // --- WORD 0834 @ 007502 ---
// GENERATED/FROM-LST serp3.lst:1645 N_GEN 1470 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST serp3.lst:1646 N_GEN 1471 КОМАНДА 07 015 0000 ИЛИ
// РАЯ21+1(М7)
// GENERATED/N2 R: +СЕРП/РАЯ21=070022 +literal 00001 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007035150023
    emit_word(W_0834, f);
    // --- WORD 0835 @ 007503 ---
// GENERATED/FROM-LST serp3.lst:1647 N_GEN 1472 КОМАНДА 07 000 0000 ЗП
// РАЯ21+1(М7)
// GENERATED/FROM-LST serp3.lst:1648 N_GEN 1473 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/N2 L: +СЕРП/РАЯ21=070022 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3500002300360110
    emit_word(W_0835, f);
    // --- WORD 0836 @ 007504 ---
// GENERATED/FROM-LST serp3.lst:1649 N_GEN 1474 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST serp3.lst:1650 N_GEN 1475 КОМАНДА 00 005 7341 ВЧ D07341
// GENERATED/N2 L: +СЕРП/Е16П1=000026 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002600057341
    emit_word(W_0836, f);
    // --- WORD 0837 @ 007505 ---
// GENERATED/FROM-LST serp3.lst:1651 N_GEN 1476 КОМАНДА 00 26 07523 ПО G07523
// GENERATED/FROM-LST serp3.lst:1652 N_GEN 1477 КОМАНДА 07 34 07515 ПИО
// G07515(М7)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260752337407515
    emit_word(W_0837, f);
    // --- WORD 0838 @ 007506 ---
// GENERATED/FROM-LST serp3.lst:1654 N_GEN 1478 КОМАНДА 15 31 0000 G07506 ПВ
// СЧИТ(М15)
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067100625
    emit_word(W_0838, f);
    // --- WORD 0839 @ 007507 ---
// GENERATED/FROM-LST serp3.lst:1655 N_GEN 1479 КОМАНДА 00 012 0000  НТЖ   ЕТХ
// GENERATED/FROM-LST serp3.lst:1656 N_GEN 1480 КОМАНДА 00 26 07523 ПО G07523
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017102607523
    emit_word(W_0839, f);
    // --- WORD 0840 @ 007510 ---
// GENERATED/FROM-LST serp3.lst:1657 N_GEN 1481 КОМАНДА 00 010 0000 СЧ СИМВОЛ
// GENERATED/FROM-LST serp3.lst:1658 N_GEN 1482 КОМАНДА 14 24 07514 УИА
// G07514(М14)
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003462407514
    emit_word(W_0840, f);
    // --- WORD 0841 @ 007511 ---
// GENERATED/FROM-LST serp3.lst:1659 N_GEN 1483 КОМАНДА 00 012 0000  НТЖ   В13
// GENERATED/FROM-LST serp3.lst:1660 N_GEN 1484 КОМАНДА 00 26 0000 ПО ПРОГОН
// GENERATED/N2 L: +СЕРП/В13=000132 +extra 20000
// GENERATED/N2 R: +СЕРП/ПРОГОН=000633 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012013202600633
    emit_word(W_0841, f);
    // --- WORD 0842 @ 007512 ---
// GENERATED/FROM-LST serp3.lst:1661 N_GEN 1485 КОМАНДА 00 010 0000 СЧ СИМВОЛ
// GENERATED/FROM-LST serp3.lst:1662 N_GEN 1486 КОМАНДА 00 012 0000  НТЖ   Е4П1
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/N2 R: +СЕРП/Е4П1=000032 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003400120032
    emit_word(W_0842, f);
    // --- WORD 0843 @ 007513 ---
// GENERATED/FROM-LST serp3.lst:1663 N_GEN 1487 КОМАНДА 00 26 0000 ПО ПРОГОН
// GENERATED/FROM-LST serp3.lst:1664 N_GEN 1488 КОМАНДА 00 30 07506 ПБ G07506
// GENERATED/N2 L: +СЕРП/ПРОГОН=000633 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260063303007506
    emit_word(W_0843, f);
    // === SECTION: G07514 ===
    // --- WORD 0844 @ 007514 ---
// GENERATED/FROM-LST serp3.lst:1665 N_GEN 1489 КОМАНДА 00 26 07523 G07514 ПО
// G07523
// GENERATED/FROM-LST serp3.lst:1666 N_GEN 1490 КОМАНДА 07 37 07470 ЦИКЛ
// G07470(М7)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260752337707470
    emit_word(W_0844, f);
    // === SECTION: G07515 ===
    // --- WORD 0845 @ 007515 ---
// GENERATED/FROM-LST serp3.lst:1667 N_GEN 1491 КОМАНДА 00 010 0000 G07515 СЧ
// РАЯ21+1
// GENERATED/FROM-LST serp3.lst:1668 N_GEN 1492 КОМАНДА 00 000 7317 ЗП D07317
// GENERATED/N2 L: +СЕРП/РАЯ21=070022 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110002300007317
    emit_word(W_0845, f);
    // --- WORD 0846 @ 007516 ---
// GENERATED/FROM-LST serp3.lst:1669 N_GEN 1493 КОМАНДА 00 010 0000  СЧ    РАЯ21
// GENERATED/FROM-LST serp3.lst:1670 N_GEN 1494 КОМАНДА 15 31 07665 ПВ
// G07665(М15)
// GENERATED/N2 L: +СЕРП/РАЯ21=070022 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110002267107665
    emit_word(W_0846, f);
    // === SECTION: G07517 ===
    // --- WORD 0847 @ 007517 ---
// GENERATED/FROM-LST serp3.lst:1671 N_GEN 1495 КОМАНДА 00 27 07523 G07517 ПЕ
// G07523
// GENERATED/FROM-LST serp3.lst:1672 N_GEN 1496 КОМАНДА 00 010 0000  СЧ    РАЯ21
// GENERATED/N2 R: +СЕРП/РАЯ21=070022 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270752301100022
    emit_word(W_0847, f);
    // --- WORD 0848 @ 007520 ---
// GENERATED/FROM-LST serp3.lst:1673 N_GEN 1497 КОМАНДА 00 000 7321 ЗП D07321
// GENERATED/FROM-LST serp3.lst:1674 N_GEN 1498 КОМАНДА 00 010 0000 СЧ РАЯ21+1
// GENERATED/N2 R: +СЕРП/РАЯ21=070022 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000732101100023
    emit_word(W_0848, f);
    // --- WORD 0849 @ 007521 ---
// GENERATED/FROM-LST serp3.lst:1675 N_GEN 1499 КОМАНДА 00 000 7322 ЗП D07322
// GENERATED/FROM-LST serp3.lst:1676 N_GEN 1500 КОМАНДА 00 30 07400 ПБ G07400
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000732203007400
    emit_word(W_0849, f);
    // === SECTION: G07522 ===
    // --- WORD 0850 @ 007522 ---
// GENERATED/FROM-LST serp3.lst:1677 N_GEN 1501 КОМАНДА 15 24 07477 G07522 УИА
// G07470+7(М15)
// GENERATED/FROM-LST serp3.lst:1678 N_GEN 1502 КОМАНДА 00 30  0000  ПБ    СЧИТ
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640747703000625
    emit_word(W_0850, f);
    // === SECTION: G07523 ===
    // --- WORD 0851 @ 007523 ---
// GENERATED/FROM-LST serp3.lst:1679 N_GEN 1503 КОМАНДА 01 24 07327 G07523 УИА
// ТОПТ4(М1)
// GENERATED/FROM-LST serp3.lst:1680 N_GEN 1504 КОМАНДА 13 24 07400 УИА
// G07400(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640732756407400
    emit_word(W_0851, f);
    // --- WORD 0852 @ 007524 ---
// GENERATED/FROM-LST serp3.lst:1681 N_GEN 1505 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 L: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300071202200000
    emit_word(W_0852, f);
    // === SECTION: G07525 ===
    // --- WORD 0853 @ 007525 ---
// GENERATED/FROM-LST serp3.lst:1683 N_GEN 1506 КОМАНДА 00 010 0000  G07525 СЧ
// GENERATED/FROM-LST serp3.lst:1684 N_GEN 1507 КОМАНДА 07 24 77776 УИА -2(М7)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000036477776
    emit_word(W_0853, f);
    // === SECTION: G07526 ===
    // --- WORD 0854 @ 007526 ---
// GENERATED/FROM-LST serp3.lst:1685 N_GEN 1508 КОМАНДА 07 000 7322 G07526 ЗП
// D07322(М7)
// GENERATED/FROM-LST serp3.lst:1686 N_GEN 1509 КОМАНДА 07 37 07526 ЦИКЛ
// G07526(М7)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400732237707526
    emit_word(W_0854, f);
    // --- WORD 0855 @ 007527 ---
// GENERATED/FROM-LST serp3.lst:1687 N_GEN 1510 КОМАНДА 00 30 07400 ПБ G07400
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300740002200000
    emit_word(W_0855, f);
    // === SECTION: G07530 ===
    // --- WORD 0856 @ 007530 ---
// GENERATED/FROM-LST serp3.lst:1689 N_GEN 1511 КОМАНДА 00 010 7320 G07530 СЧ
// D07320
// GENERATED/FROM-LST serp3.lst:1690 N_GEN 1512 КОМАНДА 00 26 07543 ПО G07543
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010732002607543
    emit_word(W_0856, f);
    // --- WORD 0857 @ 007531 ---
// GENERATED/FROM-LST serp3.lst:1691 N_GEN 1513 КОМАНДА 00 015 0000  ИЛИ   ЕТХ
// GENERATED/FROM-LST serp3.lst:1692 N_GEN 1514 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 50000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015017101001400
    emit_word(W_0857, f);
    // --- WORD 0858 @ 007532 ---
// GENERATED/FROM-LST serp3.lst:1693 N_GEN 1515 КОМАНДА 01 24 0000 УИА БФВВ(М1)
// GENERATED/FROM-LST serp3.lst:1694 N_GEN 1516 КОМАНДА 13 24 07400 УИА
// G07400(М13)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0647140056407400
    emit_word(W_0858, f);
    // --- WORD 0859 @ 007533 ---
// GENERATED/FROM-LST serp3.lst:1695 N_GEN 1517 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 L: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300071202200000
    emit_word(W_0859, f);
    // === SECTION: G07534 ===
    // --- WORD 0860 @ 007534 ---
// GENERATED/FROM-LST serp3.lst:1697 N_GEN 1518 КОМАНДА 07 010 7322 G07534 СЧ
// D07322(М7)
// GENERATED/FROM-LST serp3.lst:1698 N_GEN 1519 КОМАНДА 00 26 07543 ПО G07543
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410732202607543
    emit_word(W_0860, f);
    // --- WORD 0861 @ 007535 ---
// GENERATED/FROM-LST serp3.lst:1699 N_GEN 1520 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST serp3.lst:1700 N_GEN 1521 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011000360070
    emit_word(W_0861, f);
    // --- WORD 0862 @ 007536 ---
// GENERATED/FROM-LST serp3.lst:1701 N_GEN 1522 КОМАНДА 00 015 0000  ИЛИ   В13
// GENERATED/FROM-LST serp3.lst:1702 N_GEN 1523 КОМАНДА 07 35 07540 ПИНО
// G07540(М7)
// GENERATED/N2 L: +СЕРП/В13=000132 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015013237507540
    emit_word(W_0862, f);
    // --- WORD 0863 @ 007537 ---
// GENERATED/FROM-LST serp3.lst:1703 N_GEN 1524 КОМАНДА 00 015 0000  ИЛИ   ЕТХ
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015017102200000
    emit_word(W_0863, f);
    // === SECTION: G07540 ===
    // --- WORD 0864 @ 007540 ---
// GENERATED/FROM-LST serp3.lst:1707 N_GEN 1525 КОМАНДА 07 000 0000 G07540 ЗП
// БФВВ+1(М7)
// GENERATED/FROM-LST serp3.lst:1708 N_GEN 1526 КОМАНДА 07 37 07534 ЦИКЛ
// G07534(М7)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3500140137707534
    emit_word(W_0864, f);
    // --- WORD 0865 @ 007541 ---
// GENERATED/FROM-LST serp3.lst:1709 N_GEN 1527 КОМАНДА 01 24 0000 УИА БФВВ(М1)
// GENERATED/FROM-LST serp3.lst:1710 N_GEN 1528 КОМАНДА 13 24 07400 УИА
// G07400(М13)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0647140056407400
    emit_word(W_0865, f);
    // --- WORD 0866 @ 007542 ---
// GENERATED/FROM-LST serp3.lst:1711 N_GEN 1529 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 L: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300071202200000
    emit_word(W_0866, f);
    // === SECTION: G07543 ===
    // --- WORD 0867 @ 007543 ---
// GENERATED/FROM-LST serp3.lst:1713 N_GEN 1530 КОМАНДА 01 24 07332 G07543 УИА
// ТОПТ5(М1)
// GENERATED/FROM-LST serp3.lst:1714 N_GEN 1531 КОМАНДА 13 24 07400 УИА
// G07400(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640733256407400
    emit_word(W_0867, f);
    // --- WORD 0868 @ 007544 ---
// GENERATED/FROM-LST serp3.lst:1715 N_GEN 1532 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 L: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300071202200000
    emit_word(W_0868, f);
    // --- WORD 0869 @ 007545 ---
// GENERATED/FROM-LST serp3.lst:1718 N_GEN 1533 КОМАНДА 15 31 07722 G07545 ПВ
// G07722(М15)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107722
    emit_word(W_0869, f);
    // --- WORD 0870 @ 007546 ---
// GENERATED/FROM-LST serp3.lst:1719 N_GEN 1534 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST serp3.lst:1720 N_GEN 1535 КОМАНДА 00 000 0000 ЗП АДРТЕК+2
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 00000
// GENERATED/N2 R: +СЕРП/АДРТЕК=070146 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011501000150
    emit_word(W_0870, f);
    // --- WORD 0871 @ 007547 ---
// GENERATED/FROM-LST serp3.lst:1721 N_GEN 1536 КОМАНДА 05 24 0000 УИА
// БФВВ+2(М5)
// GENERATED/FROM-LST serp3.lst:1722 N_GEN 1537 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2647140200100000
    emit_word(W_0871, f);
    // --- WORD 0872 @ 007550 ---
// GENERATED/FROM-LST serp3.lst:1723 N_GEN 1538 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST serp3.lst:1724 N_GEN 1539 КОМАНДА 00 000 7344 ЗП D07344
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000000007344
    emit_word(W_0872, f);
    // --- WORD 0873 @ 007551 ---
// GENERATED/FROM-LST serp3.lst:1725 N_GEN 1540 КОМАНДА 06 24 77730 УИА -40(М6)
// GENERATED/FROM-LST serp3.lst:1726 N_GEN 1541 КОМАНДА 07 24 77773 УИА -5(М7)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247773036477773
    emit_word(W_0873, f);
    // --- WORD 0874 @ 007552 ---
// GENERATED/FROM-LST serp3.lst:1728 N_GEN 1542 КОМАНДА 00 050 0114  Э50   ’114’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500114
    emit_word(W_0874, f);
    // --- WORD 0875 @ 007553 ---
// GENERATED/FROM-LST serp3.lst:1729 N_GEN 1543 КОМАНДА 00 000 0000  ЗП    РАЯ2
// GENERATED/FROM-LST serp3.lst:1730 N_GEN 1544 КОМАНДА 00 036 0063  СДА   64-13
// GENERATED/N2 L: +СЕРП/РАЯ2=070014 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001400360063
    emit_word(W_0875, f);
    // --- WORD 0876 @ 007554 ---
// GENERATED/FROM-LST serp3.lst:1731 N_GEN 1545 КОМАНДА 00 021 7772 РЗБ D07772
// GENERATED/FROM-LST serp3.lst:1732 N_GEN 1546 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021777200360140
    emit_word(W_0876, f);
    // --- WORD 0877 @ 007555 ---
// GENERATED/FROM-LST serp3.lst:1733 N_GEN 1547 КОМАНДА 00 000 0000  ЗП    РАЯ3
// GENERATED/N2 L: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001502200000
    emit_word(W_0877, f);
    // --- WORD 0878 @ 007556 ---
// GENERATED/FROM-LST serp3.lst:1736 N_GEN 1548 КОМАНДА 14 31 07711 G07556 ПВ
// G07711(М14)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063107711
    emit_word(W_0878, f);
    // --- WORD 0879 @ 007557 ---
// GENERATED/FROM-LST serp3.lst:1737 N_GEN 1549 КОМАНДА 00 010 0000 СЧ АДРТЕК+2
// GENERATED/FROM-LST serp3.lst:1738 N_GEN 1550 КОМАНДА 00 26 07570 ПО G07570
// GENERATED/N2 L: +СЕРП/АДРТЕК=070146 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110015002607570
    emit_word(W_0879, f);
    // --- WORD 0880 @ 007560 ---
// GENERATED/FROM-LST serp3.lst:1739 N_GEN 1551 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp3.lst:1740 N_GEN 1552 КОМАНДА 00 000 0000 ЗП АДРТЕК+3
// GENERATED/N2 R: +СЕРП/АДРТЕК=070146 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001000151
    emit_word(W_0880, f);
    // --- WORD 0881 @ 007561 ---
// GENERATED/FROM-LST serp3.lst:1741 N_GEN 1553 КОМАНДА 00 000 0000 ЗП АДРТЕК+2
// GENERATED/FROM-LST serp3.lst:1742 N_GEN 1554 КОМАНДА 00 010 0000 СЧ СИМВОЛ
// GENERATED/N2 L: +СЕРП/АДРТЕК=070146 +literal 00002 +extra 00000
// GENERATED/N2 R: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100015001100034
    emit_word(W_0881, f);
    // --- WORD 0882 @ 007562 ---
// GENERATED/FROM-LST serp3.lst:1743 N_GEN 1555 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST serp3.lst:1744 N_GEN 1556 КОМАНДА 00 000 0000 ЗП СИМВОЛ
// GENERATED/N2 R: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010501000034
    emit_word(W_0882, f);
    // --- WORD 0883 @ 007563 ---
// GENERATED/FROM-LST serp3.lst:1745 N_GEN 1557 КОМАНДА 00 010 0000 СЧ АДРТЕК+5
// GENERATED/FROM-LST serp3.lst:1746 N_GEN 1558 КОМАНДА 00 26 07565 ПО G07565
// GENERATED/N2 L: +СЕРП/АДРТЕК=070146 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110015302607565
    emit_word(W_0883, f);
    // --- WORD 0884 @ 007564 ---
// GENERATED/FROM-LST serp3.lst:1747 N_GEN 1559 КОМАНДА 00 012 0000 НТЖ СИМВОЛ
// GENERATED/FROM-LST serp3.lst:1748 N_GEN 1560 КОМАНДА 00 000 0000 ЗП АДРТЕК+3
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 20000
// GENERATED/N2 R: +СЕРП/АДРТЕК=070146 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112003401000151
    emit_word(W_0884, f);
    // === SECTION: G07565 ===
    // --- WORD 0885 @ 007565 ---
// GENERATED/FROM-LST serp3.lst:1749 N_GEN 1561 КОМАНДА 00 010 0000 G07565 СЧ
// СИМВОЛ
// GENERATED/FROM-LST serp3.lst:1750 N_GEN 1562 КОМАНДА 15 31 0000 ПВ
// ЗАПСИМ(М15)
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003467101775
    emit_word(W_0885, f);
    // --- WORD 0886 @ 007566 ---
// GENERATED/FROM-LST serp3.lst:1751 N_GEN 1563 КОМАНДА 00 010 0000  СЧ    Е4П1
// GENERATED/FROM-LST serp3.lst:1752 N_GEN 1564 КОМАНДА 15 31 0000 ПВ
// ЗАПСИМ(М15)
// GENERATED/N2 L: +СЕРП/Е4П1=000032 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003267101775
    emit_word(W_0886, f);
    // --- WORD 0887 @ 007567 ---
// GENERATED/FROM-LST serp3.lst:1753 N_GEN 1565 КОМАНДА 00 30 07706 ПБ G07706
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300770602200000
    emit_word(W_0887, f);
    // === SECTION: G07570 ===
    // --- WORD 0888 @ 007570 ---
// GENERATED/FROM-LST serp3.lst:1755 N_GEN 1566 КОМАНДА 00 010 0000 G07570 СЧ
// СИМВОЛ
// GENERATED/FROM-LST serp3.lst:1756 N_GEN 1567 КОМАНДА 00 012 0000  НТЖ   ЕТХ
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003400120171
    emit_word(W_0888, f);
    // --- WORD 0889 @ 007571 ---
// GENERATED/FROM-LST serp3.lst:1757 N_GEN 1568 КОМАНДА 00 26 07576 ПО G07576
// GENERATED/FROM-LST serp3.lst:1758 N_GEN 1569 КОМАНДА 00 010 0000 СЧ СИМВОЛ
// GENERATED/N2 R: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260757601100034
    emit_word(W_0889, f);
    // --- WORD 0890 @ 007572 ---
// GENERATED/FROM-LST serp3.lst:1759 N_GEN 1570 КОМАНДА 00 012 0000  НТЖ   В172
// GENERATED/FROM-LST serp3.lst:1760 N_GEN 1571 КОМАНДА 00 26 07576 ПО G07576
// GENERATED/N2 L: +СЕРП/В172=000144 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014402607576
    emit_word(W_0890, f);
    // --- WORD 0891 @ 007573 ---
// GENERATED/FROM-LST serp3.lst:1761 N_GEN 1572 КОМАНДА 00 010 0000 СЧ СИМВОЛ
// GENERATED/FROM-LST serp3.lst:1762 N_GEN 1573 КОМАНДА 00 005 0000  ВЧ    В140
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/N2 R: +СЕРП/В140=000123 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003400050123
    emit_word(W_0891, f);
    // --- WORD 0892 @ 007574 ---
// GENERATED/FROM-LST serp3.lst:1763 N_GEN 1574 КОМАНДА 00 26 07706 ПО G07706
// GENERATED/FROM-LST serp3.lst:1764 N_GEN 1575 КОМАНДА 00 010 0000 СЧ СИМВОЛ
// GENERATED/N2 R: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260770601100034
    emit_word(W_0892, f);
    // --- WORD 0893 @ 007575 ---
// GENERATED/FROM-LST serp3.lst:1765 N_GEN 1576 КОМАНДА 00 012 7342 НТЖ D07342
// GENERATED/FROM-LST serp3.lst:1766 N_GEN 1577 КОМАНДА 00 27 07704 ПЕ G07704
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012734202707704
    emit_word(W_0893, f);
    // === SECTION: G07576 ===
    // --- WORD 0894 @ 007576 ---
// GENERATED/FROM-LST serp3.lst:1767 N_GEN 1578 КОМАНДА 00 010 0000 G07576 СЧ
// ЕТХ
// GENERATED/FROM-LST serp3.lst:1768 N_GEN 1579 КОМАНДА 00 000 0000 ЗП АДРТЕК+2
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/N2 R: +СЕРП/АДРТЕК=070146 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017101000150
    emit_word(W_0894, f);
    // --- WORD 0895 @ 007577 ---
// GENERATED/FROM-LST serp3.lst:1772 N_GEN 1580 КОМАНДА 15 31 0000 ПВ
// ЗАПСИМ(М15)
// GENERATED/N2 R: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067101775
    emit_word(W_0895, f);
    // --- WORD 0896 @ 007600 ---
// GENERATED/FROM-LST serp3.lst:1773 N_GEN 1581 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp3.lst:1774 N_GEN 1582 КОМАНДА 00 000 0000  ЗП    РАЯ
// GENERATED/N2 R: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001000012
    emit_word(W_0896, f);
    // --- WORD 0897 @ 007601 ---
// GENERATED/FROM-LST serp3.lst:1775 N_GEN 1583 КОМАНДА 05 24 77730 УИА -40(М5)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2647773002200000
    emit_word(W_0897, f);
    // --- WORD 0898 @ 007602 ---
// GENERATED/FROM-LST serp3.lst:1778 N_GEN 1584 КОМАНДА 14 31 07711 G07602 ПВ
// G07711(М14)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063107711
    emit_word(W_0898, f);
    // === SECTION: G07603 ===
    // --- WORD 0899 @ 007603 ---
// GENERATED/FROM-LST serp3.lst:1779 N_GEN 1585 КОМАНДА 05 036 0100 G07603 СДА
// 64(М5)
// GENERATED/FROM-LST serp3.lst:1780 N_GEN 1586 КОМАНДА 00 015 0000  ИЛИ   РАЯ
// GENERATED/N2 R: +СЕРП/РАЯ=070012 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2436010001150012
    emit_word(W_0899, f);
    // --- WORD 0900 @ 007604 ---
// GENERATED/FROM-LST serp3.lst:1781 N_GEN 1587 КОМАНДА 00 000 0000  ЗП    РАЯ
// GENERATED/FROM-LST serp3.lst:1782 N_GEN 1588 КОМАНДА 05 34 07606 ПИО
// G07606(М5)
// GENERATED/N2 L: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001227407606
    emit_word(W_0900, f);
    // --- WORD 0901 @ 007605 ---
// GENERATED/FROM-LST serp3.lst:1783 N_GEN 1589 КОМАНДА 05 25 00010  СЛИА  8(М5)
// GENERATED/FROM-LST serp3.lst:1784 N_GEN 1590 КОМАНДА 00 30 07602 ПБ G07602
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650001003007602
    emit_word(W_0901, f);
    // === SECTION: G07606 ===
    // --- WORD 0902 @ 007606 ---
// GENERATED/FROM-LST serp3.lst:1785 N_GEN 1591 КОМАНДА 00 010 0000 G07606 СЧ
// РАЯ
// GENERATED/FROM-LST serp3.lst:1786 N_GEN 1592 КОМАНДА 00 011 0000 И Е48П33
// GENERATED/N2 L: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/N2 R: +СЕРП/Е48П33=000030 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001200110030
    emit_word(W_0902, f);
    // --- WORD 0903 @ 007607 ---
// GENERATED/FROM-LST serp3.lst:1787 N_GEN 1593 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/FROM-LST serp3.lst:1788 N_GEN 1594 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140000360140
    emit_word(W_0903, f);
    // --- WORD 0904 @ 007610 ---
// GENERATED/FROM-LST serp3.lst:1789 N_GEN 1595 КОМАНДА 00 006 0000  ВЧОБ  РАЯ3
// GENERATED/FROM-LST serp3.lst:1790 N_GEN 1596 КОМАНДА 00 27 07671 ПЕ G07671
// GENERATED/N2 L: +СЕРП/РАЯ3=070015 +extra 60000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0106001502707671
    emit_word(W_0904, f);
    // --- WORD 0905 @ 007611 ---
// GENERATED/FROM-LST serp3.lst:1791 N_GEN 1597 КОМАНДА 00 010 0000  СЧ    РАЯ2
// GENERATED/N2 L: +СЕРП/РАЯ2=070014 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001402200000
    emit_word(W_0905, f);
    // === SECTION: G07612 ===
    // --- WORD 0906 @ 007612 ---
// GENERATED/FROM-LST serp3.lst:1793 N_GEN 1598 КОМАНДА 00 036 0055 G07612 СДА
// 64-19
// GENERATED/FROM-LST serp3.lst:1794 N_GEN 1599 КОМАНДА 00 021 7773 РЗБ D07773
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005500217773
    emit_word(W_0906, f);
    // --- WORD 0907 @ 007613 ---
// GENERATED/FROM-LST serp3.lst:1795 N_GEN 1600 КОМАНДА 00 015 7323 ИЛИ D07323
// GENERATED/FROM-LST serp3.lst:1796 N_GEN 1601 КОМАНДА 00 015 0000  ИЛИ   БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015732301151400
    emit_word(W_0907, f);
    // --- WORD 0908 @ 007614 ---
// GENERATED/FROM-LST serp3.lst:1797 N_GEN 1602 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/FROM-LST serp3.lst:1798 N_GEN 1603 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140000360140
    emit_word(W_0908, f);
    // --- WORD 0909 @ 007615 ---
// GENERATED/FROM-LST serp3.lst:1799 N_GEN 1604 КОМАНДА 00 26 07630 ПО G07630
// GENERATED/FROM-LST serp3.lst:1800 N_GEN 1605 КОМАНДА 00 010 7320 СЧ D07320
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260763000107320
    emit_word(W_0909, f);
    // --- WORD 0910 @ 007616 ---
// GENERATED/FROM-LST serp3.lst:1801 N_GEN 1606 КОМАНДА 00 27 07626 ПЕ G07626
// GENERATED/FROM-LST serp3.lst:1802 N_GEN 1607 КОМАНДА 00 010 7321 СЧ D07321
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270762600107321
    emit_word(W_0910, f);
    // --- WORD 0911 @ 007617 ---
// GENERATED/FROM-LST serp3.lst:1803 N_GEN 1608 КОМАНДА 00 27 07620 ПЕ G07620
// GENERATED/FROM-LST serp3.lst:1804 N_GEN 1609 КОМАНДА 00 30 07630 ПБ G07630
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270762003007630
    emit_word(W_0911, f);
    // === SECTION: G07620 ===
    // --- WORD 0912 @ 007620 ---
// GENERATED/FROM-LST serp3.lst:1805 N_GEN 1610 КОМАНДА 01 24 07622 G07620 УИА
// G07620+2(М1)
// GENERATED/FROM-LST serp3.lst:1806 N_GEN 1611 КОМАНДА 13 24 07400 УИА
// G07400(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640762256407400
    emit_word(W_0912, f);
    // --- WORD 0913 @ 007621 ---
// GENERATED/FROM-LST serp3.lst:1807 N_GEN 1612 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 L: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300071202200000
    emit_word(W_0913, f);
    // --- WORD 0914 @ 007622 ---
// GENERATED/FROM-LST serp3.lst:1809 N_GEN 1613 КОМАНДА 1343401603 621017 ТЕКСТ
// П’ОШ. В ЗАДАНИИ УСТА’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343401603621017
    emit_word(W_0914, f);
    // --- WORD 0915 @ 007623 ---
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162004410026450
    emit_word(W_0915, f);
    // --- WORD 0916 @ 007624 ---
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1200746314231040
    emit_word(W_0916, f);
    // --- WORD 0917 @ 007625 ---
// GENERATED/FROM-LST serp3.lst:1812 N_GEN 1614 КОМАНДА 1322704213 425377 КОНД
// П’НОВОК0’В’377’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322704213425377
    emit_word(W_0917, f);
    // === SECTION: G07626 ===
    // --- WORD 0918 @ 007626 ---
// GENERATED/FROM-LST serp3.lst:1813 N_GEN 1615 КОМАНДА 00 010 0000 G07626 СЧ
// БФВВ
// GENERATED/FROM-LST serp3.lst:1814 N_GEN 1616 КОМАНДА 00 012 7320 НТЖ D07320
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000127320
    emit_word(W_0918, f);
    // --- WORD 0919 @ 007627 ---
// GENERATED/FROM-LST serp3.lst:1815 N_GEN 1617 КОМАНДА 00 27 07702 ПЕ G07702
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270770202200000
    emit_word(W_0919, f);
    // === SECTION: G07630 ===
    // --- WORD 0920 @ 007630 ---
// GENERATED/FROM-LST serp3.lst:1817 N_GEN 1618 КОМАНДА 00 010 0000 G07630 СЧ
// РАЯ
// GENERATED/FROM-LST serp3.lst:1818 N_GEN 1619 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/N2 L: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001200360060
    emit_word(W_0920, f);
    // --- WORD 0921 @ 007631 ---
// GENERATED/FROM-LST serp3.lst:1819 N_GEN 1620 КОМАНДА 00 011 0000 И Е48П33
// GENERATED/FROM-LST serp3.lst:1820 N_GEN 1621 КОМАНДА 00 000 0000 ЗП БФВВ+1
// GENERATED/N2 L: +СЕРП/Е48П33=000030 +extra 10000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011003001001401
    emit_word(W_0921, f);
    // --- WORD 0922 @ 007632 ---
// GENERATED/FROM-LST serp3.lst:1821 N_GEN 1622 КОМАНДА 00 010 0000  СЧ    РАЯ
// GENERATED/FROM-LST serp3.lst:1822 N_GEN 1623 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/N2 R: +СЕРП/Е16П1=000026 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001200110026
    emit_word(W_0922, f);
    // --- WORD 0923 @ 007633 ---
// GENERATED/FROM-LST serp3.lst:1823 N_GEN 1624 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST serp3.lst:1824 N_GEN 1625 КОМАНДА 00 015 7323 ИЛИ D07323
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000157323
    emit_word(W_0923, f);
    // --- WORD 0924 @ 007634 ---
// GENERATED/FROM-LST serp3.lst:1825 N_GEN 1626 КОМАНДА 00 015 0000 ИЛИ БФВВ+1
// GENERATED/FROM-LST serp3.lst:1826 N_GEN 1627 КОМАНДА 00 000 0000 ЗП БФВВ+1
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00001 +extra 50000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115140101001401
    emit_word(W_0924, f);
    // --- WORD 0925 @ 007635 ---
// GENERATED/FROM-LST serp3.lst:1827 N_GEN 1628 КОМАНДА 00 000 7317 ЗП D07317
// GENERATED/FROM-LST serp3.lst:1828 N_GEN 1629 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000731700360140
    emit_word(W_0925, f);
    // --- WORD 0926 @ 007636 ---
// GENERATED/FROM-LST serp3.lst:1829 N_GEN 1630 КОМАНДА 00 006 7337 ВЧОБ D07337
// GENERATED/FROM-LST serp3.lst:1830 N_GEN 1631 КОМАНДА 00 26 07641 ПО G07641
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006733702607641
    emit_word(W_0926, f);
    // --- WORD 0927 @ 007637 ---
// GENERATED/FROM-LST serp3.lst:1831 N_GEN 1632 КОМАНДА 00 010 7344 СЧ D07344
// GENERATED/FROM-LST serp3.lst:1832 N_GEN 1633 КОМАНДА 00 27 07655 ПЕ G07655
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010734402707655
    emit_word(W_0927, f);
    // --- WORD 0928 @ 007640 ---
// GENERATED/FROM-LST serp3.lst:1833 N_GEN 1634 КОМАНДА 00 30 07702 ПБ G07702
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300770202200000
    emit_word(W_0928, f);
    // === SECTION: G07641 ===
    // --- WORD 0929 @ 007641 ---
// GENERATED/FROM-LST serp3.lst:1837 N_GEN 1635 КОМАНДА 00 010 7317 G07641 СЧ
// D07317
// GENERATED/FROM-LST serp3.lst:1838 N_GEN 1636 КОМАНДА 00 012 7323 НТЖ D07323
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010731700127323
    emit_word(W_0929, f);
    // --- WORD 0930 @ 007642 ---
// GENERATED/FROM-LST serp3.lst:1839 N_GEN 1637 КОМАНДА 00 27 07646 ПЕ G07646
// GENERATED/FROM-LST serp3.lst:1840 N_GEN 1638 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270764601101400
    emit_word(W_0930, f);
    // --- WORD 0931 @ 007643 ---
// GENERATED/FROM-LST serp3.lst:1841 N_GEN 1639 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST serp3.lst:1842 N_GEN 1640 КОМАНДА 00 27 07646 ПЕ G07646
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014002707646
    emit_word(W_0931, f);
    // --- WORD 0932 @ 007644 ---
// GENERATED/FROM-LST serp3.lst:1843 N_GEN 1641 КОМАНДА 00 010 7344 СЧ D07344
// GENERATED/FROM-LST serp3.lst:1844 N_GEN 1642 КОМАНДА 00 27 07655 ПЕ G07655
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010734402707655
    emit_word(W_0932, f);
    // --- WORD 0933 @ 007645 ---
// GENERATED/FROM-LST serp3.lst:1845 N_GEN 1643 КОМАНДА 00 30 07702 ПБ G07702
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300770202200000
    emit_word(W_0933, f);
    // === SECTION: G07646 ===
    // --- WORD 0934 @ 007646 ---
// GENERATED/FROM-LST serp3.lst:1847 N_GEN 1644 КОМАНДА 00 010 7320 G07646 СЧ
// D07320
// GENERATED/FROM-LST serp3.lst:1848 N_GEN 1645 КОМАНДА 00 26 07655 ПО G07655
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010732002607655
    emit_word(W_0934, f);
    // --- WORD 0935 @ 007647 ---
// GENERATED/FROM-LST serp3.lst:1849 N_GEN 1646 КОМАНДА 00 010 7321 СЧ D07321
// GENERATED/FROM-LST serp3.lst:1850 N_GEN 1647 КОМАНДА 00 26 07655 ПО G07655
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010732102607655
    emit_word(W_0935, f);
    // --- WORD 0936 @ 007650 ---
// GENERATED/FROM-LST serp3.lst:1852 N_GEN 1648 КОМАНДА 15 31 07665 ПВ
// G07665(М15)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107665
    emit_word(W_0936, f);
    // --- WORD 0937 @ 007651 ---
// GENERATED/FROM-LST serp3.lst:1853 N_GEN 1649 КОМАНДА 00 27 07702 ПЕ G07702
// GENERATED/FROM-LST serp3.lst:1854 N_GEN 1650 КОМАНДА 00 010 7322 СЧ D07322
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270770200107322
    emit_word(W_0937, f);
    // --- WORD 0938 @ 007652 ---
// GENERATED/FROM-LST serp3.lst:1855 N_GEN 1651 КОМАНДА 00 000 7317 ЗП D07317
// GENERATED/FROM-LST serp3.lst:1856 N_GEN 1652 КОМАНДА 00 010 0000 СЧ БФВВ+1
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000731701101401
    emit_word(W_0938, f);
    // --- WORD 0939 @ 007653 ---
// GENERATED/FROM-LST serp3.lst:1858 N_GEN 1653 КОМАНДА 15 31 07665 ПВ
// G07665(М15)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107665
    emit_word(W_0939, f);
    // --- WORD 0940 @ 007654 ---
// GENERATED/FROM-LST serp3.lst:1859 N_GEN 1654 КОМАНДА 00 27 07400 ПЕ G07400
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270740002200000
    emit_word(W_0940, f);
    // === SECTION: G07655 ===
    // --- WORD 0941 @ 007655 ---
// GENERATED/FROM-LST serp3.lst:1861 N_GEN 1655 КОМАНДА 00 010 0000 G07655 СЧ Е1
// GENERATED/FROM-LST serp3.lst:1862 N_GEN 1656 КОМАНДА 00 000 7344 ЗП D07344
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011500007344
    emit_word(W_0941, f);
    // --- WORD 0942 @ 007656 ---
// GENERATED/FROM-LST serp3.lst:1863 N_GEN 1657 КОМАНДА 05 24 0000 УИА
// БФВВ+2(М5)
// GENERATED/FROM-LST serp3.lst:1864 N_GEN 1658 КОМАНДА 06 24 77730 УИА -40(М6)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2647140232477730
    emit_word(W_0942, f);
    // --- WORD 0943 @ 007657 ---
// GENERATED/FROM-LST serp3.lst:1865 N_GEN 1659 КОМАНДА 00 010 0000 СЧ АДРТЕК+3
// GENERATED/FROM-LST serp3.lst:1866 N_GEN 1660 КОМАНДА 00 27 07662 ПЕ G07662
// GENERATED/N2 L: +СЕРП/АДРТЕК=070146 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110015102707662
    emit_word(W_0943, f);
    // --- WORD 0944 @ 007660 ---
// GENERATED/FROM-LST serp3.lst:1867 N_GEN 1661 КОМАНДА 10 35 07662 ПИНО
// G07662(М10)
// GENERATED/FROM-LST serp3.lst:1868 N_GEN 1662 КОМАНДА 01 24 0000 УИА БФВВ(М1)
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4350766206471400
    emit_word(W_0944, f);
    // --- WORD 0945 @ 007661 ---
// GENERATED/FROM-LST serp3.lst:1869 N_GEN 1663 КОМАНДА 14 24 07400 УИА
// G07400(М14)
// GENERATED/FROM-LST serp3.lst:1870 N_GEN 1664 КОМАНДА 13 31 0000 ПВ
// ВЫДШАГ(М13)
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240740057100713
    emit_word(W_0945, f);
    // === SECTION: G07662 ===
    // --- WORD 0946 @ 007662 ---
// GENERATED/FROM-LST serp3.lst:1871 N_GEN 1665 КОМАНДА 00 010 0000  G07662 СЧ
// GENERATED/FROM-LST serp3.lst:1872 N_GEN 1666 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000024000000
    emit_word(W_0946, f);
    // --- WORD 0947 @ 007663 ---
// GENERATED/FROM-LST serp3.lst:1873 N_GEN 1667 КОМАНДА 11 044 0010 УИИ М10(М11)
// GENERATED/FROM-LST serp3.lst:1874 N_GEN 1668 КОМАНДА 04 24 00050 УИА 40(М4)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4444001022400050
    emit_word(W_0947, f);
    // --- WORD 0948 @ 007664 ---
// GENERATED/FROM-LST serp3.lst:1875 N_GEN 1669 КОМАНДА 00 30 07706 ПБ G07706
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300770602200000
    emit_word(W_0948, f);
    // === SECTION: G07665 ===
    // --- WORD 0949 @ 007665 ---
// GENERATED/FROM-LST serp3.lst:1877 N_GEN 1670 КОМАНДА 00 020 7324 G07665 СБР
// D07324
// GENERATED/FROM-LST serp3.lst:1878 N_GEN 1671 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0020732400360144
    emit_word(W_0949, f);
    // --- WORD 0950 @ 007666 ---
// GENERATED/FROM-LST serp3.lst:1879 N_GEN 1672 КОМАНДА 00 000 0000  ЗП    РАЯ13
// GENERATED/FROM-LST serp3.lst:1880 N_GEN 1673 КОМАНДА 00 010 7317 СЧ D07317
// GENERATED/N2 L: +СЕРП/РАЯ13=070021 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100002100107317
    emit_word(W_0950, f);
    // --- WORD 0951 @ 007667 ---
// GENERATED/FROM-LST serp3.lst:1881 N_GEN 1674 КОМАНДА 00 020 7324 СБР D07324
// GENERATED/FROM-LST serp3.lst:1882 N_GEN 1675 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0020732400360144
    emit_word(W_0951, f);
    // --- WORD 0952 @ 007670 ---
// GENERATED/FROM-LST serp3.lst:1883 N_GEN 1676 КОМАНДА 00 005 0000  ВЧ    РАЯ13
// GENERATED/FROM-LST serp3.lst:1884 N_GEN 1677 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/N2 L: +СЕРП/РАЯ13=070021 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0105002167000000
    emit_word(W_0952, f);
    // === SECTION: G07671 ===
    // --- WORD 0953 @ 007671 ---
// GENERATED/FROM-LST serp3.lst:1885 N_GEN 1678 КОМАНДА 00 010 0000 G07671 СЧ
// РАЯ2
// GENERATED/FROM-LST serp3.lst:1886 N_GEN 1679 КОМАНДА 00 036 0055  СДА   64-19
// GENERATED/N2 L: +СЕРП/РАЯ2=070014 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001400360055
    emit_word(W_0953, f);
    // --- WORD 0954 @ 007672 ---
// GENERATED/FROM-LST serp3.lst:1887 N_GEN 1680 КОМАНДА 00 036 0153  СДА   64+43
// GENERATED/FROM-LST serp3.lst:1888 N_GEN 1681 КОМАНДА 00 005 0000  ВЧ    Е1
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036015300050115
    emit_word(W_0954, f);
    // --- WORD 0955 @ 007673 ---
// GENERATED/FROM-LST serp3.lst:1889 N_GEN 1682 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST serp3.lst:1890 N_GEN 1683 КОМАНДА 00 26 07700 ПО G07700
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012000002607700
    emit_word(W_0955, f);
    // --- WORD 0956 @ 007674 ---
// GENERATED/FROM-LST serp3.lst:1891 N_GEN 1684 КОМАНДА 00 000 0000  ЗП    РАЯ31
// GENERATED/FROM-LST serp3.lst:1892 N_GEN 1685 КОМАНДА 00 012 0000  НТЖ   Е4П1
// GENERATED/N2 L: +СЕРП/РАЯ31=070025 +extra 00000
// GENERATED/N2 R: +СЕРП/Е4П1=000032 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100002500120032
    emit_word(W_0956, f);
    // --- WORD 0957 @ 007675 ---
// GENERATED/FROM-LST serp3.lst:1893 N_GEN 1686 КОМАНДА 00 26 07677 ПО G07677
// GENERATED/FROM-LST serp3.lst:1894 N_GEN 1687 КОМАНДА 00 010 0000  СЧ    РАЯ31
// GENERATED/N2 R: +СЕРП/РАЯ31=070025 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260767701100025
    emit_word(W_0957, f);
    // --- WORD 0958 @ 007676 ---
// GENERATED/FROM-LST serp3.lst:1895 N_GEN 1688 КОМАНДА 00 30 07701 ПБ G07701
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300770102200000
    emit_word(W_0958, f);
    // === SECTION: G07677 ===
    // --- WORD 0959 @ 007677 ---
// GENERATED/FROM-LST serp3.lst:1897 N_GEN 1689 КОМАНДА 00 010 7334 G07677 СЧ
// D07334
// GENERATED/FROM-LST serp3.lst:1898 N_GEN 1690 КОМАНДА 00 30 07701 ПБ G07701
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010733403007701
    emit_word(W_0959, f);
    // === SECTION: G07700 ===
    // --- WORD 0960 @ 007700 ---
// GENERATED/FROM-LST serp3.lst:1901 N_GEN 1691 КОМАНДА 00 010 7335 G07700 СЧ
// D07335
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010733502200000
    emit_word(W_0960, f);
    // === SECTION: G07701 ===
    // --- WORD 0961 @ 007701 ---
// GENERATED/FROM-LST serp3.lst:1903 N_GEN 1692 КОМАНДА 00 036 0050 G07701 СДА
// 64-24
// GENERATED/FROM-LST serp3.lst:1904 N_GEN 1693 КОМАНДА 00 30 07612 ПБ G07612
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005003007612
    emit_word(W_0961, f);
    // === SECTION: G07702 ===
    // --- WORD 0962 @ 007702 ---
// GENERATED/FROM-LST serp3.lst:1905 N_GEN 1694 КОМАНДА 05 24 0000 G07702 УИА
// БФВВ+2(М5)
// GENERATED/FROM-LST serp3.lst:1906 N_GEN 1695 КОМАНДА 06 24 77730 УИА -40(М6)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2647140232477730
    emit_word(W_0962, f);
    // --- WORD 0963 @ 007703 ---
// GENERATED/FROM-LST serp3.lst:1907 N_GEN 1696 КОМАНДА 00 30 07662 ПБ G07662
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300766202200000
    emit_word(W_0963, f);
    // === SECTION: G07704 ===
    // --- WORD 0964 @ 007704 ---
// GENERATED/FROM-LST serp3.lst:1909 N_GEN 1697 КОМАНДА 00 010 0000 G07704 СЧ
// СИМВОЛ
// GENERATED/FROM-LST serp3.lst:1910 N_GEN 1698 КОМАНДА 15 31 0000 ПВ
// ЗАПСИМ(М15)
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003467101775
    emit_word(W_0964, f);
    // --- WORD 0965 @ 007705 ---
// GENERATED/FROM-LST serp3.lst:1911 N_GEN 1699 КОМАНДА 10 34 07706 ПИО
// G07706(М10)
// GENERATED/FROM-LST serp3.lst:1912 N_GEN 1700 КОМАНДА 15 31 07742 ПВ
// G07742(М15)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4340770667107742
    emit_word(W_0965, f);
    // === SECTION: G07706 ===
    // --- WORD 0966 @ 007706 ---
// GENERATED/FROM-LST serp3.lst:1913 N_GEN 1701 КОМАНДА 00 30 07556 G07706 ПБ
// G07556
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300755602200000
    emit_word(W_0966, f);
    // === SECTION: G07707 ===
    // --- WORD 0967 @ 007707 ---
// GENERATED/FROM-LST serp3.lst:1915 N_GEN 1702 КОМАНДА 01 24 06000 G07707 УИА
// D06001-1(М1)
// GENERATED/FROM-LST serp3.lst:1916 N_GEN 1703 КОМАНДА 13 24 07400 УИА
// G07400(М13)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640600056407400
    emit_word(W_0967, f);
    // --- WORD 0968 @ 007710 ---
// GENERATED/FROM-LST serp3.lst:1917 N_GEN 1704 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 L: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300071202200000
    emit_word(W_0968, f);
    // --- WORD 0969 @ 007711 ---
// GENERATED/FROM-LST serp3.lst:1920 N_GEN 1705 КОМАНДА 15 31 0000 G07711 ПВ
// СЧИТ(М15)
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067100625
    emit_word(W_0969, f);
    // --- WORD 0970 @ 007712 ---
// GENERATED/FROM-LST serp3.lst:1921 N_GEN 1706 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST serp3.lst:1922 N_GEN 1707 КОМАНДА 07 37 00000  ЦИКЛ  (М7)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6220000037700000
    emit_word(W_0970, f);
    // --- WORD 0971 @ 007713 ---
// GENERATED/FROM-LST serp3.lst:1923 N_GEN 1708 КОМАНДА 03 34 07717 ПИО
// G07717(М3)
// GENERATED/FROM-LST serp3.lst:1924 N_GEN 1709 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1740771700420003
    emit_word(W_0971, f);
    // --- WORD 0972 @ 007714 ---
// GENERATED/FROM-LST serp3.lst:1925 N_GEN 1710 КОМАНДА 00 006 0000 ВЧОБ
// АДРТЕК+4
// GENERATED/FROM-LST serp3.lst:1926 N_GEN 1711 КОМАНДА 00 27 07717 ПЕ G07717
// GENERATED/N2 L: +СЕРП/АДРТЕК=070146 +literal 00004 +extra 60000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0106015202707717
    emit_word(W_0972, f);
    // --- WORD 0973 @ 007715 ---
// GENERATED/FROM-LST serp3.lst:1927 N_GEN 1712 КОМАНДА 07 24 77773 УИА -5(М7)
// GENERATED/FROM-LST serp3.lst:1928 N_GEN 1713 КОМАНДА 00 010 0000 СЧ СИМВОЛ
// GENERATED/N2 R: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3647777301100034
    emit_word(W_0973, f);
    // --- WORD 0974 @ 007716 ---
// GENERATED/FROM-LST serp3.lst:1929 N_GEN 1714 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6300000002200000
    emit_word(W_0974, f);
    // === SECTION: G07717 ===
    // --- WORD 0975 @ 007717 ---
// GENERATED/FROM-LST serp3.lst:1931 N_GEN 1715 КОМАНДА 07 24 77773 G07717 УИА
// -5(М7)
// GENERATED/FROM-LST serp3.lst:1932 N_GEN 1716 КОМАНДА 15 31 07722 ПВ
// G07722(М15)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3647777367107722
    emit_word(W_0975, f);
    // === SECTION: G07720 ===
    // --- WORD 0976 @ 007720 ---
// GENERATED/FROM-LST serp3.lst:1933 N_GEN 1717 КОМАНДА 00 26 07707 G07720 ПО
// G07707
// GENERATED/FROM-LST serp3.lst:1934 N_GEN 1718 КОМАНДА 00 010 0000 СЧ СИМВОЛ
// GENERATED/N2 R: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260770701100034
    emit_word(W_0976, f);
    // --- WORD 0977 @ 007721 ---
// GENERATED/FROM-LST serp3.lst:1935 N_GEN 1719 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6300000002200000
    emit_word(W_0977, f);
    // === SECTION: G07722 ===
    // --- WORD 0978 @ 007722 ---
// GENERATED/FROM-LST serp3.lst:1937 N_GEN 1720 КОМАНДА 00 010 0000 G07722 СЧ
// РАЯ1
// GENERATED/FROM-LST serp3.lst:1938 N_GEN 1721 КОМАНДА 15 26 00000  ПО    (М15)
// GENERATED/N2 L: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001366600000
    emit_word(W_0978, f);
    // --- WORD 0979 @ 007723 ---
// GENERATED/FROM-LST serp3.lst:1939 N_GEN 1722 КОМАНДА 00 010 0000  СЧ    ЯЧ100
// GENERATED/FROM-LST serp3.lst:1940 N_GEN 1723 КОМАНДА 00 015 7315 ИЛИ D07315
// GENERATED/N2 L: +СЕРП/ЯЧ100=070144 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110014400157315
    emit_word(W_0979, f);
    // --- WORD 0980 @ 007724 ---
// GENERATED/FROM-LST serp3.lst:1941 N_GEN 1724 КОМАНДА 00 000 0000  ЗП    РАЯ
// GENERATED/FROM-LST serp3.lst:1942 N_GEN 1725 КОМАНДА 00 010 0000  СЧ    ЯЧ100
// GENERATED/N2 L: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/N2 R: +СЕРП/ЯЧ100=070144 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001201100144
    emit_word(W_0980, f);
    // --- WORD 0981 @ 007725 ---
// GENERATED/FROM-LST serp3.lst:1943 N_GEN 1726 КОМАНДА 00 012 0000 НТЖ ЯЧ100+1
// GENERATED/FROM-LST serp3.lst:1944 N_GEN 1727 КОМАНДА 00 000 0000  ЗП    РАЯ1
// GENERATED/N2 L: +СЕРП/ЯЧ100=070144 +literal 00001 +extra 20000
// GENERATED/N2 R: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112014501000013
    emit_word(W_0981, f);
    // --- WORD 0982 @ 007726 ---
// GENERATED/FROM-LST serp3.lst:1946 N_GEN 1728 КОМАНДА 00 070 0000  Э70   РАЯ
// GENERATED/N2 R: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000001700012
    emit_word(W_0982, f);
    // --- WORD 0983 @ 007727 ---
// GENERATED/FROM-LST serp3.lst:1947 N_GEN 1729 КОМАНДА 00 010 0000 СЧ ЛПРОЗ+1
// GENERATED/FROM-LST serp3.lst:1948 N_GEN 1730 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 L: +СЕРП/ЛПРОЗ=076000 +literal 00001 +extra 00000
// GENERATED/N2 R: +СЕРП/Е15П1=000024 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110600100110024
    emit_word(W_0983, f);
    // --- WORD 0984 @ 007730 ---
// GENERATED/FROM-LST serp3.lst:1949 N_GEN 1731 КОМАНДА 00 26 07732 ПО G07732
// GENERATED/FROM-LST serp3.lst:1950 N_GEN 1732 КОМАНДА 00 013 0000 СЛЦ Е15П11
// GENERATED/N2 R: +СЕРП/Е15П11=000005 +extra 30000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260773200130005
    emit_word(W_0984, f);
    // --- WORD 0985 @ 007731 ---
// GENERATED/FROM-LST serp3.lst:1951 N_GEN 1733 КОМАНДА 00 30 07733 ПБ G07733
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300773302200000
    emit_word(W_0985, f);
    // === SECTION: G07732 ===
    // --- WORD 0986 @ 007732 ---
// GENERATED/FROM-LST serp3.lst:1953 N_GEN 1734 КОМАНДА 00 010 0000 G07732 СЧ
// Е15П1
// GENERATED/N2 L: +СЕРП/Е15П1=000024 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010002402200000
    emit_word(W_0986, f);
    // === SECTION: G07733 ===
    // --- WORD 0987 @ 007733 ---
// GENERATED/FROM-LST serp3.lst:1955 N_GEN 1735 КОМАНДА 00 000 0000 G07733 ЗП
// АДРТЕК+4
// GENERATED/FROM-LST serp3.lst:1956 N_GEN 1736 КОМАНДА 03 24 0000 УИА
// ЛПРОЗ+2(М3)
// GENERATED/N2 L: +СЕРП/АДРТЕК=070146 +literal 00004 +extra 00000
// GENERATED/N2 R: +СЕРП/ЛПРОЗ=076000 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100015216476002
    emit_word(W_0987, f);
    // --- WORD 0988 @ 007734 ---
// GENERATED/FROM-LST serp3.lst:1957 N_GEN 1737 КОМАНДА 02 24 00050 УИА 40(М2)
// GENERATED/FROM-LST serp3.lst:1958 N_GEN 1738 КОМАНДА 00 010 0000  СЧ    ЯЧ100
// GENERATED/N2 R: +СЕРП/ЯЧ100=070144 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1240005001100144
    emit_word(W_0988, f);
    // --- WORD 0989 @ 007735 ---
// GENERATED/FROM-LST serp3.lst:1959 N_GEN 1739 КОМАНДА 00 012 0000  НТЖ   Е6П1
// GENERATED/FROM-LST serp3.lst:1960 N_GEN 1740 КОМАНДА 00 26 07740 ПО G07740
// GENERATED/N2 L: +СЕРП/Е6П1=000021 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012002102607740
    emit_word(W_0989, f);
    // --- WORD 0990 @ 007736 ---
// GENERATED/FROM-LST serp3.lst:1961 N_GEN 1741 КОМАНДА 00 010 0000  СЧ    ЯЧ100
// GENERATED/FROM-LST serp3.lst:1962 N_GEN 1742 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +СЕРП/ЯЧ100=070144 +extra 00000
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 30000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110014400130115
    emit_word(W_0990, f);
    // --- WORD 0991 @ 007737 ---
// GENERATED/FROM-LST serp3.lst:1963 N_GEN 1743 КОМАНДА 00 000 0000  ЗП    ЯЧ100
// GENERATED/FROM-LST serp3.lst:1966 N_GEN 1744 КОМАНДА 00 30 07741 ПБ G07741
// GENERATED/N2 L: +СЕРП/ЯЧ100=070144 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100014403007741
    emit_word(W_0991, f);
    // === SECTION: G07740 ===
    // --- WORD 0992 @ 007740 ---
// GENERATED/FROM-LST serp3.lst:1967 N_GEN 1745 КОМАНДА 00 010 7316 G07740 СЧ
// D07316
// GENERATED/FROM-LST serp3.lst:1968 N_GEN 1746 КОМАНДА 00 000 0000  ЗП    ЯЧ100
// GENERATED/N2 R: +СЕРП/ЯЧ100=070144 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010731601000144
    emit_word(W_0992, f);
    // === SECTION: G07741 ===
    // --- WORD 0993 @ 007741 ---
// GENERATED/FROM-LST serp3.lst:1969 N_GEN 1747 КОМАНДА 15 30 00000 G07741 ПБ
// (М15)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0993, f);
    // === SECTION: G07742 ===
    // --- WORD 0994 @ 007742 ---
// GENERATED/FROM-LST serp3.lst:1971 N_GEN 1748 КОМАНДА 00 010 0000 G07742 СЧ
// АДРТЕК+8
// GENERATED/FROM-LST serp3.lst:1972 N_GEN 1749 КОМАНДА 04 036 0100 СДА 64(М4)
// GENERATED/N2 L: +СЕРП/АДРТЕК=070146 +literal 00010 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110015620360100
    emit_word(W_0994, f);
    // --- WORD 0995 @ 007743 ---
// GENERATED/FROM-LST serp3.lst:1973 N_GEN 1750 КОМАНДА 00 011 0000  И     ЕТХ
// GENERATED/FROM-LST serp3.lst:1974 N_GEN 1751 КОМАНДА 00 012 0000 НТЖ СИМВОЛ
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 10000
// GENERATED/N2 R: +СЕРП/СИМВОЛ=070034 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017101120034
    emit_word(W_0995, f);
    // --- WORD 0996 @ 007744 ---
// GENERATED/FROM-LST serp3.lst:1975 N_GEN 1752 КОМАНДА 00 27 07746 ПЕ G07746
// GENERATED/FROM-LST serp3.lst:1976 N_GEN 1753 КОМАНДА 10 25 77777 СЛИА -1(М10)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270774642577777
    emit_word(W_0996, f);
    // --- WORD 0997 @ 007745 ---
// GENERATED/FROM-LST serp3.lst:1977 N_GEN 1754 КОМАНДА 04 25 77770 СЛИА -8(М4)
// GENERATED/FROM-LST serp3.lst:1978 N_GEN 1755 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2257777067000000
    emit_word(W_0997, f);
    // === SECTION: G07746 ===
    // --- WORD 0998 @ 007746 ---
// GENERATED/FROM-LST serp3.lst:1979 N_GEN 1756 КОМАНДА 11 044 0010 G07746 УИИ
// М10(М11)
// GENERATED/FROM-LST serp3.lst:1980 N_GEN 1757 КОМАНДА 04 24 00050 УИА 40(М4)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4444001022400050
    emit_word(W_0998, f);
    // --- WORD 0999 @ 007747 ---
// GENERATED/FROM-LST serp3.lst:1981 N_GEN 1758 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0999, f);
    // === SECTION: ВЕРС ===
    // --- WORD 1000 @ 007750 ---
// GENERATED/FROM-LST serp3.lst:1983 N_GEN 1759 КОМАНДА 00 010 0000 ВЕРС СЧ
// БФВВ+2
// GENERATED/FROM-LST serp3.lst:1984 N_GEN 1760 КОМАНДА 00 012 0000 НТЖ М40ЕТХ
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00002 +extra 00000
// GENERATED/N2 R: +СЕРП/М40ЕТХ=000164 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140200120164
    emit_word(W_1000, f);
    // --- WORD 1001 @ 007751 ---
// GENERATED/FROM-LST serp3.lst:1985 N_GEN 1761 КОМАНДА 00 27 07762 ПЕ G07762
// GENERATED/FROM-LST serp3.lst:1986 N_GEN 1762 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270776201101400
    emit_word(W_1001, f);
    // --- WORD 1002 @ 007752 ---
// GENERATED/FROM-LST serp3.lst:1987 N_GEN 1763 КОМАНДА 00 011 0000  И     ЕТХ
// GENERATED/FROM-LST serp3.lst:1988 N_GEN 1764 КОМАНДА 00 012 0000  НТЖ   БТ
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 10000
// GENERATED/N2 R: +СЕРП/БТ=000201 +extra 20000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017100120201
    emit_word(W_1002, f);
    // --- WORD 1003 @ 007753 ---
// GENERATED/FROM-LST serp3.lst:1989 N_GEN 1765 КОМАНДА 00 27 07762 ПЕ G07762
// GENERATED/FROM-LST serp3.lst:1990 N_GEN 1766 КОМАНДА 00 010 0000 СЧ БФВВ+1
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270776201101401
    emit_word(W_1003, f);
    // --- WORD 1004 @ 007754 ---
// GENERATED/FROM-LST serp3.lst:1991 N_GEN 1767 КОМАНДА 00 000 0000  ЗП    РАЯ
// GENERATED/FROM-LST serp3.lst:1992 N_GEN 1768 КОМАНДА 00 010 0000 СЧ МД2053
// GENERATED/N2 L: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/N2 R: +СЕРП/МД2053=070070 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001201100070
    emit_word(W_1004, f);
    // --- WORD 1005 @ 007755 ---
// GENERATED/FROM-LST serp3.lst:1994 N_GEN 1769 КОМАНДА 13 31 0000 ПВ
// ЗАХВАТ(М13)
// GENERATED/N2 R: +СЕРП/ЗАХВАТ=001300 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057101300
    emit_word(W_1005, f);
    // --- WORD 1006 @ 007756 ---
// GENERATED/FROM-LST serp3.lst:1996 N_GEN 1770 КОМАНДА 00 070 7774 Э70 D07774
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000707774
    emit_word(W_1006, f);
    // --- WORD 1007 @ 007757 ---
// GENERATED/FROM-LST serp3.lst:1997 N_GEN 1771 КОМАНДА 00 010 0000  СЧ    РАЯ
// GENERATED/FROM-LST serp3.lst:1998 N_GEN 1772 КОМАНДА 00 000 0000  ЗП    ПАРQ
// GENERATED/N2 L: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/N2 R: +СЕРП/ПАРQ=000437 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001200000437
    emit_word(W_1007, f);
    // --- WORD 1008 @ 007760 ---
// GENERATED/FROM-LST serp3.lst:1999 N_GEN 1773 КОМАНДА 00 000 0000 ЗП
// ПАРQ+’72000’
// GENERATED/FROM-LST serp3.lst:2000 N_GEN 1774 КОМАНДА 13 31 0000 ПВ ДАЙЗП(М13)
// GENERATED/N2 L: +СЕРП/ПАРQ=000437 +literal 72000 +extra 00000
// GENERATED/N2 R: +СЕРП/ДАЙЗП=001344 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100243757101344
    emit_word(W_1008, f);
    // --- WORD 1009 @ 007761 ---
// GENERATED/FROM-LST serp3.lst:2002 N_GEN 1775 КОМАНДА 00 070 7775 Э70 D07775
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000707775
    emit_word(W_1009, f);
    // === SECTION: G07762 ===
    // --- WORD 1010 @ 007762 ---
// GENERATED/FROM-LST serp3.lst:2003 N_GEN 1776 КОМАНДА 01 24 0000 G07762 УИА
// ТВЕРОС(М1)
// GENERATED/FROM-LST serp3.lst:2004 N_GEN 1777 КОМАНДА 13 24 0000 УИА НАЧ2(М13)
// GENERATED/N2 L: +СЕРП/ТВЕРОС=000334 +extra 00000
// GENERATED/N2 R: +СЕРП/НАЧ2=000304 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640033456400304
    emit_word(W_1010, f);
    // --- WORD 1011 @ 007763 ---
// GENERATED/FROM-LST serp3.lst:2005 N_GEN 1778 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp3.lst:2006 N_GEN 1779 КОМАНДА 00 000 0000 ЗП ВРЕОПЕ
// GENERATED/N2 R: +СЕРП/ВРЕОПЕ=070110 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001000110
    emit_word(W_1011, f);
    // --- WORD 1012 @ 007764 ---
// GENERATED/FROM-LST serp3.lst:2007 N_GEN 1780 КОМАНДА 00 010 0000 СЧ ТВЕРОС
// GENERATED/FROM-LST serp3.lst:2008 N_GEN 1781 КОМАНДА 00 27  0000  ПЕ    ВЫДША
// GENERATED/N2 L: +СЕРП/ТВЕРОС=000334 +extra 00000
// GENERATED/N2 R: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010033402700712
    emit_word(W_1012, f);
    // --- WORD 1013 @ 007765 ---
// GENERATED/FROM-LST serp3.lst:2010 N_GEN 1782 КОМАНДА 00 050 0165  Э50   ’165’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500165
    emit_word(W_1013, f);
    // --- WORD 1014 @ 007766 ---
// GENERATED/FROM-LST serp3.lst:2011 N_GEN 1783 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST serp3.lst:2012 N_GEN 1784 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600360114
    emit_word(W_1014, f);
    // --- WORD 1015 @ 007767 ---
// GENERATED/FROM-LST serp3.lst:2013 N_GEN 1785 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST serp3.lst:2014 N_GEN 1786 КОМАНДА 00 021 0000  РЗБ   П4П20
// GENERATED/N2 R: +СЕРП/П4П20=000152 +extra 10000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0031000000210152
    emit_word(W_1015, f);
    // --- WORD 1016 @ 007770 ---
// GENERATED/FROM-LST serp3.lst:2015 N_GEN 1787 КОМАНДА 00 015 0000  ИЛИ   П2П10
// GENERATED/FROM-LST serp3.lst:2016 N_GEN 1788 КОМАНДА 00 015 0000  ИЛИ   ЕТХ
// GENERATED/N2 L: +СЕРП/П2П10=000147 +extra 50000
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 50000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015014700150171
    emit_word(W_1016, f);
    // --- WORD 1017 @ 007771 ---
// GENERATED/FROM-LST serp3.lst:2017 N_GEN 1789 КОМАНДА 00 000 0000 ЗП ТВЕРОС
// GENERATED/FROM-LST serp3.lst:2018 N_GEN 1790 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 L: +СЕРП/ТВЕРОС=000334 +extra 00000
// GENERATED/N2 R: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000033403000712
    emit_word(W_1017, f);
    // === SECTION: D07772 ===
    // --- WORD 1018 @ 007772 ---
// GENERATED/FROM-LST serp3.lst:2019 N_GEN 1791 КОМАНДА 0060740000 000000 D07772
// КОНД П’3 0000’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0060740000000000
    emit_word(W_1018, f);
    // === SECTION: D07773 ===
    // --- WORD 1019 @ 007773 ---
// GENERATED/FROM-LST serp3.lst:2020 N_GEN 1792 КОМАНДА 0000000000 207400 D07773
// КОНД П’0001 0’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000207400
    emit_word(W_1019, f);
    // === SECTION: D07774 ===
    // --- WORD 1020 @ 007774 ---
// GENERATED/FROM-LST serp3.lst:2021 N_GEN 1793 КОМАНДА 0010360000 550732 D07774
// КОНД В’0010360000550732’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010360000550732
    emit_word(W_1020, f);
    // === SECTION: D07775 ===
    // --- WORD 1021 @ 007775 ---
// GENERATED/FROM-LST serp3.lst:2022 N_GEN 1794 КОМАНДА 0000360000 550732 D07775
// КОНД В’0000360000550732’
// GENERATED/FROM-LST: no serp3.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000360000550732
    emit_word(W_1021, f);
    fclose(f);
    return 0;
}
