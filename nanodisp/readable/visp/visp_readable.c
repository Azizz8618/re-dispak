// visp_readable.c - editable C source for ВИСП (core2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/visp.lst
// SHA256 LST : e62fc01836116c1c09dd74e6c2d73ed3b246132058a721dbd3358102303b2fed
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/visp.be
// SHA256 BE  : ad788c76ea9e264f6b36fa1e1e8378ff119eada11e0fd8e5971eb43c900f6547
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/visp.be.tab
// SHA256 TAB : 97d6131cc9827ddc97a941630ac0b3771a442c9054e5d8004cc362ff209f302d
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/visp.from_nano.bin
// SHA256 REF : 977c9c76bd5bbcb0a7c6ffa55d9672607ebbbf9340f50d1cd2b02ddd2263328a
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// ДЛИНА ПРОГ=00167 (119 words, 714 bytes), base 017606(8), src 'visp'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: visp.lst / visp.be; owner/address from visp.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/readable-core2/visp.readable.c.bin";
static const char *SYM_EZP = "ЕЗП"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_E15P1 = "Е15П1"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_E48P37 = "Е48П37"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_SHKSVM = "ШКСВМ"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_ZANYATA = "ЗАНЯТА"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_SHG = "ШГ"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_SHGP = "ШГП"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_SHKSVN = "ШКСВН"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_E44P42 = "Е44П42"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_P50 = "П50"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_NOMMB1 = "НОММБ1"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_NRE = "НРЕ"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_TVR1 = "ТВР1"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_SHKPLAV = "ШКПЛАВ"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_SHKOD = "ШКОД"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_SHKALA8 = "ШКАЛА8"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_RSHZN = "РШЗН"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_RSHKIV = "РШКИВ"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_IV23 = "ИВ23"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_IV25 = "ИВ25"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_P60P44 = "П60П44"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_LISTY = "ЛИСТЫ"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_SHKNPP = "ШКНПП"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_IV34 = "ИВ34"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_VIG11 = "ВИГ11"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_SHKOG = "ШКОГ"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_SKBE = "СКБЭ"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_SHKNP = "ШКНП"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_SHKCHTEN = "ШКЧТЕН"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_KUSNN = "КУСНН"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_VISP16 = "ВИСП16"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; visp.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; visp.be ВНЕШ
static const char *SYM_E48P42 = "Е48П42"; // owner КИТ; visp.be ВНЕШ
static const char *TEXT_00 = "V^ _ 2 9 _ _";
// N_GEN 0100 visp.lst:49 OBJECT 6240000202200000 [LST-PROVED]
static const char *TEXT_01 = "⏨ 4^ D ⏨ 4 I";
// N_GEN 0101 visp.lst:51 OBJECT 0410207704002102 [LST-TESTED]
static const char *TEXT_02 = "_ 0^ _ ⏨ 4 D";
// N_GEN 0103 visp.lst:53 OBJECT 0010000004002077 [LST-TESTED]
static const char *TEXT_03 = ": :^ 8^ _ 4^ I";
// N_GEN 0105 visp.lst:55 OBJECT 0771761000102102 [LST-TESTED]
static const char *TEXT_04 = "_ 6 F^ + _ 3";
// N_GEN 0119 visp.lst:69 OBJECT 0000330002400003 [LST-TESTED]
static const char *TEXT_05 = "- : ‾^ 1 Р _";
// N_GEN 0121 visp.lst:71 OBJECT 0261771500230000 [LST-PROVED]
static const char *TEXT_06 = "2 _ 1 ( F 2";
// N_GEN 0123 visp.lst:73 OBJECT 0040000104440002 [LST-PROVED]
static const char *TEXT_07 = "⩽ :^ )^ ⩽^ :^ ⏨^";
// N_GEN 0125 visp.lst:75 OBJECT 2351762363517620 [LST-PROVED]
static const char *TEXT_08 = "К 0^ F 9 _ _";
// N_GEN 0127 visp.lst:77 OBJECT 1250010002200000 [LST-PROVED]
static const char *TEXT_09 = "Й 4^ ⊃ _ 0^ Д";
// N_GEN 0129 visp.lst:80 OBJECT 1230212200100044 [LST-TESTED]
static const char *TEXT_10 = "2 _ 2 9 _ _";
// N_GEN 0136 visp.lst:89 OBJECT 0040000202200000 [LST-PROVED]
static const char *TEXT_11 = "_ 4^ К В F 5";
// N_GEN 0165 visp.lst:119 OBJECT 0010205210440005 [LST-TESTED]
static const char *TEXT_12 = "А ⏨^ I - : <^";
// N_GEN 0167 visp.lst:121 OBJECT 1011010202617635 [LST-PROVED]
static const char *TEXT_13 = "К _ , _ 1^ В";
// N_GEN 0169 visp.lst:123 OBJECT 1240001500100442 [LST-TESTED]
static const char *TEXT_14 = "_ 6^ F^ ⏨ А^ I";
// N_GEN 0179 visp.lst:133 OBJECT 0010330004120102 [LST-TESTED]
static const char *TEXT_15 = "/ : -^ 9 _ _";
// N_GEN 0181 visp.lst:135 OBJECT 0301761302200000 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: visp.lst КОМАНДА/N ГЕН; visp.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 119 // ДЛИНА ПРОГ=00167
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000154_EZP = 108;
// 0000154(8) ЕЗП owner ДИСП70; visp.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; visp.be ВНЕШ
static const int A_000166_E15P1 = 118;
// 0000166(8) Е15П1 owner ДИСП70; visp.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; visp.be ВНЕШ
static const int A_000225_E48P37 = 149;
// 0000225(8) Е48П37 owner ДИСП70; visp.be ВНЕШ
static const int A_000324_SHKSVM = 212;
// 0000324(8) ШКСВМ owner ДИСП70; visp.be ВНЕШ
static const int A_000442_ZANYATA = 290;
// 0000442(8) ЗАНЯТА owner ДИСП70; visp.be ВНЕШ
static const int A_000444_SHG = 292; // 0000444(8) ШГ owner ДИСП70; visp.be ВНЕШ
static const int A_000445_SHGP = 293;
// 0000445(8) ШГП owner ДИСП70; visp.be ВНЕШ
static const int A_000446_SHKSVN = 294;
// 0000446(8) ШКСВН owner ДИСП70; visp.be ВНЕШ
static const int A_000470_E44P42 = 312;
// 0000470(8) Е44П42 owner ДИСП70; visp.be ВНЕШ
static const int A_000530_P50 = 344;
// 0000530(8) П50 owner ДИСП70; visp.be ВНЕШ
static const int A_000604_NOMMB1 = 388;
// 0000604(8) НОММБ1 owner ДИСП70; visp.be ВНЕШ
static const int A_001165_NRE = 629;
// 0001165(8) НРЕ owner ДИСП70; visp.be ВНЕШ
static const int A_001353_TVR1 = 747;
// 0001353(8) ТВР1 owner ДИСП70; visp.be ВНЕШ
static const int A_001524_SHKPLAV = 852;
// 0001524(8) ШКПЛАВ owner ДИСП70; visp.be ВНЕШ
static const int A_001527_SHKOD = 855;
// 0001527(8) ШКОД owner ДИСП70; visp.be ВНЕШ
static const int A_002052_SHKALA8 = 1066;
// 0002052(8) ШКАЛА8 owner ДИСП70; visp.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; visp.be ВНЕШ
static const int A_002100_RSHZN = 1088;
// 0002100(8) РШЗН owner ДИСП70; visp.be ВНЕШ
static const int A_002102_RSHKIV = 1090;
// 0002102(8) РШКИВ owner ДИСП70; visp.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; visp.be ВНЕШ
static const int A_003265_IV23 = 1717;
// 0003265(8) ИВ23 owner ДИСП70; visp.be ВНЕШ
static const int A_003267_IV25 = 1719;
// 0003267(8) ИВ25 owner ДИСП70; visp.be ВНЕШ
static const int A_003271_P60P44 = 1721;
// 0003271(8) П60П44 owner ДИСП70; visp.be ВНЕШ
static const int A_003272_LISTY = 1722;
// 0003272(8) ЛИСТЫ owner ДИСП70; visp.be ВНЕШ
static const int A_003274_SHKNPP = 1724;
// 0003274(8) ШКНПП owner ДИСП70; visp.be ВНЕШ
static const int A_003300_IV34 = 1728;
// 0003300(8) ИВ34 owner ДИСП70; visp.be ВНЕШ
static const int A_003305_VIG11 = 1733;
// 0003305(8) ВИГ11 owner ДИСП70; visp.be ВНЕШ
static const int A_003411_SHKOG = 1801;
// 0003411(8) ШКОГ owner ДИСП70; visp.be ВНЕШ
static const int A_003415_SKBE = 1805;
// 0003415(8) СКБЭ owner ДИСП70; visp.be ВНЕШ
static const int A_003441_SHKNP = 1825;
// 0003441(8) ШКНП owner ДИСП70; visp.be ВНЕШ
static const int A_003451_SHKCHTEN = 1833;
// 0003451(8) ШКЧТЕН owner ДИСП70; visp.be ВНЕШ
static const int A_003452_KUSNN = 1834;
// 0003452(8) КУСНН owner ДИСП70; visp.be ВНЕШ
static const int A_004503_VISP16 = 2371;
// 0004503(8) ВИСП16 owner ДИСП70; visp.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; visp.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; visp.be ВНЕШ
static const int A_072135_E48P42 = 29789;
// 0072135(8) Е48П42 owner КИТ; visp.be ВНЕШ
static const long long W_0000 = 81363878969342;
// N_GEN 0098 visp.lst:47 OBJECT 2240000106477776 [LST-PROVED]
static const long long W_0001 = 222101382955008;
// N_GEN 0100 visp.lst:49 OBJECT 6240000202200000 [LST-PROVED]
static const long long W_0002 = 18160179741762;
// N_GEN 0101 visp.lst:51 OBJECT 0410207704002102 [LST-TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0003 = 549756863551;
// N_GEN 0103 visp.lst:53 OBJECT 0010000004002077 [LST-TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0004 = 34770041996354;
// N_GEN 0105 visp.lst:55 OBJECT 0771761000102102 [LST-TESTED] N2 R:
// +ДИСП70/РШКИВ=002102 +extra 00000
static const long long W_0005 = 28991684611;
// N_GEN 0119 visp.lst:69 OBJECT 0000330002400003 [LST-TESTED] N2 L:
// +ДИСП70/ИВ34=003300 +extra 00000
static const long long W_0006 = 12231211298816;
// N_GEN 0121 visp.lst:71 OBJECT 0261771500230000 [LST-PROVED]
static const long long W_0007 = 2199041228802;
// N_GEN 0123 visp.lst:73 OBJECT 0040000104440002 [LST-PROVED]
static const long long W_0008 = 86447286558608;
// N_GEN 0125 visp.lst:75 OBJECT 2351762363517620 [LST-PROVED]
static const long long W_0009 = 46730318512128;
// N_GEN 0127 visp.lst:77 OBJECT 1250010002200000 [LST-PROVED]
static const long long W_0010 = 45648288186404;
// N_GEN 0129 visp.lst:80 OBJECT 1230212200100044 [LST-TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0011 = 2062909739130;
// N_GEN 0134 visp.lst:87 OBJECT 0036011700110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0012 = 2199057399808;
// N_GEN 0136 visp.lst:89 OBJECT 0040000202200000 [LST-PROVED]
static const long long W_0013 = 567642570757;
// N_GEN 0165 visp.lst:119 OBJECT 0010205210440005 [LST-TESTED] N2 L:
// +ДИСП70/ШКАЛА8=002052 +extra 00000
static const long long W_0014 = 35803955404701;
// N_GEN 0167 visp.lst:121 OBJECT 1011010202617635 [LST-PROVED]
static const long long W_0015 = 46179706503458;
// N_GEN 0169 visp.lst:123 OBJECT 1240001500100442 [LST-TESTED] N2 R:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0016 = 620271181721;
// N_GEN 0171 visp.lst:125 OBJECT 0011015302617631 [LST-PROVED]
static const long long W_0017 = 578747932738;
// N_GEN 0179 visp.lst:133 OBJECT 0010330004120102 [LST-TESTED] N2 L:
// +ДИСП70/ИВ34=003300 +extra 00000
static const long long W_0018 = 13329616142336;
// N_GEN 0181 visp.lst:135 OBJECT 0301761302200000 [LST-PROVED]
static const long long W_0019 = 580374286548;
// N_GEN 0188 visp.lst:143 OBJECT 0010344100150324 [LST-TESTED] N2 L:
// +ДИСП70/ШКНП=003441 +extra 00000
static const long long W_0020 = 11012347207575;
// N_GEN 0190 visp.lst:145 OBJECT 0240200302617627 [LST-PROVED]
static const long long W_0021 = 554621259883;
// N_GEN 0192 visp.lst:147 OBJECT 0010044200150153 [LST-TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0022 = 4865982464;
// N_GEN 0194 visp.lst:151 OBJECT 0000044202200000 [LST-TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0023 = 554690449474;
// N_GEN 0202 visp.lst:160 OBJECT 0010044610110102 [LST-TESTED] N2 L:
// +ДИСП70/ШКСВН=000446 +extra 00000
static const long long W_0024 = 12230305289914;
// N_GEN 0204 visp.lst:162 OBJECT 0261762700113272 [LST-TESTED] N2 R:
// +ДИСП70/ЛИСТЫ=003272 +extra 10000
static const long long W_0025 = 12781269059260;
// N_GEN 0206 visp.lst:164 OBJECT 0271773700103274 [LST-TESTED] N2 R:
// +ДИСП70/ШКНПП=003274 +extra 00000
static const long long W_0026 = 35803955437521;
// N_GEN 0208 visp.lst:166 OBJECT 1011010202717721 [LST-PROVED]
static const long long W_0027 = 564052136002;
// N_GEN 0210 visp.lst:168 OBJECT 0010152410110102 [LST-TESTED] N2 L:
// +ДИСП70/ШКПЛАВ=001524 +extra 00000
static const long long W_0028 = 12230573719846;
// N_GEN 0212 visp.lst:170 OBJECT 0261764700100446 [LST-TESTED] N2 R:
// +ДИСП70/ШКСВН=000446 +extra 00000
static const long long W_0029 = 620975824807;
// N_GEN 0214 visp.lst:172 OBJECT 0011022502617647 [LST-TESTED] N2 L:
// +ДИСП70/Е48П37=000225 +extra 10000
static const long long W_0030 = 554688357204;
// N_GEN 0216 visp.lst:174 OBJECT 0010044600121524 [LST-TESTED] N2 L:
// +ДИСП70/ШКСВН=000446 +extra 00000
static const long long W_0031 = 632769552498;
// N_GEN 0218 visp.lst:176 OBJECT 0011152400220162 [LST-TESTED] N2 L:
// +ДИСП70/ШКПЛАВ=001524 +extra 10000
static const long long W_0032 = 2062692360087;
// N_GEN 0220 visp.lst:178 OBJECT 0036010202717627 [LST-PROVED]
static const long long W_0033 = 564102467650;
// N_GEN 0228 visp.lst:186 OBJECT 0010152710110102 [LST-TESTED] N2 L:
// +ДИСП70/ШКОД=001527 +extra 00000
static const long long W_0034 = 12230657605926;
// N_GEN 0230 visp.lst:188 OBJECT 0261765400100446 [LST-TESTED] N2 R:
// +ДИСП70/ШКСВН=000446 +extra 00000
static const long long W_0035 = 620975824812;
// N_GEN 0232 visp.lst:190 OBJECT 0011022502617654 [LST-TESTED] N2 L:
// +ДИСП70/Е48П37=000225 +extra 10000
static const long long W_0036 = 554688357207;
// N_GEN 0234 visp.lst:192 OBJECT 0010044600121527 [LST-TESTED] N2 L:
// +ДИСП70/ШКСВН=000446 +extra 00000
static const long long W_0037 = 632820572055;
// N_GEN 0236 visp.lst:194 OBJECT 0011152702717627 [LST-TESTED] N2 L:
// +ДИСП70/ШКОД=001527 +extra 10000
static const long long W_0038 = 11012346513185;
// N_GEN 0245 visp.lst:203 OBJECT 0240200300103441 [LST-TESTED] N2 R:
// +ДИСП70/ШКНП=003441 +extra 00000
static const long long W_0039 = 35803955437520;
// N_GEN 0247 visp.lst:205 OBJECT 1011010202717720 [LST-PROVED]
static const long long W_0040 = 553313345491;
// N_GEN 0249 visp.lst:207 OBJECT 0010032402717723 [LST-TESTED] N2 L:
// +ДИСП70/ШКСВМ=000324 +extra 00000
static const long long W_0041 = 580374962071;
// N_GEN 0251 visp.lst:209 OBJECT 0010344102617627 [LST-TESTED] N2 L:
// +ДИСП70/ШКНП=003441 +extra 00000
static const long long W_0042 = 1305670189059;
// N_GEN 0253 visp.lst:211 OBJECT 0023000000400003 [LST-PROVED]
static const long long W_0043 = 580377419842;
// N_GEN 0255 visp.lst:215 OBJECT 0010344114120102 [LST-TESTED] N2 L:
// +ДИСП70/ШКНП=003441 +extra 00000
static const long long W_0044 = 30621598802;
// N_GEN 0257 visp.lst:217 OBJECT 0000344114102122 [LST-TESTED] N2 L:
// +ДИСП70/ШКНП=003441 +extra 00000
static const long long W_0045 = 620455003845;
// N_GEN 0259 visp.lst:219 OBJECT 0011016600003305 [LST-TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0046 = 2062624543108;
// N_GEN 0267 visp.lst:227 OBJECT 0036007600150604 [LST-TESTED] N2 R:
// +ДИСП70/НОММБ1=000604 +extra 50000
static const long long W_0047 = 894980589237;
// N_GEN 0269 visp.lst:229 OBJECT 0015014100003265 [LST-TESTED] N2 R:
// +ДИСП70/ИВ23=003265 +extra 00000
static const long long W_0048 = 2336546150069;
// N_GEN 0271 visp.lst:231 OBJECT 0042000500153265 [LST-TESTED] N2 R:
// +ДИСП70/ИВ23=003265 +extra 50000
static const long long W_0049 = 9895620151934;
// N_GEN 0273 visp.lst:234 OBJECT 0220000073105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0050 = 554690453570;
// N_GEN 0286 visp.lst:247 OBJECT 0010044610120102 [LST-TESTED] N2 L:
// +ДИСП70/ШКСВН=000446 +extra 00000
static const long long W_0051 = 4934631490;
// N_GEN 0288 visp.lst:249 OBJECT 0000044610100102 [LST-TESTED] N2 L:
// +ДИСП70/ШКСВН=000446 +extra 00000
static const long long W_0052 = 903906067061;
// N_GEN 0290 visp.lst:251 OBJECT 0015116500001165 [LST-TESTED] N2 L:
// +ДИСП70/НРЕ=001165 +extra 50000
static const long long W_0053 = 37658326762578;
// N_GEN 0292 visp.lst:253 OBJECT 1044000314102122 [LST-TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0054 = 5035262006981;
// N_GEN 0294 visp.lst:255 OBJECT 0111213500153305 [LST-TESTED] N2 L:
// +КИТ/Е48П42=072135 +extra 10000
static const long long W_0055 = 52795113865218;
// N_GEN 0296 visp.lst:257 OBJECT 1400212200400002 [LST-TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0056 = 35184623792472;
// N_GEN 0298 visp.lst:259 OBJECT 1000001700130530 [LST-TESTED] N2 R:
// +ДИСП70/П50=000530 +extra 30000
static const long long W_0057 = 35184422454967;
// N_GEN 0300 visp.lst:261 OBJECT 1000000300103267 [LST-TESTED] N2 R:
// +ДИСП70/ИВ25=003267 +extra 00000
static const long long W_0058 = 688941694981;
// N_GEN 0303 visp.lst:264 OBJECT 0012015010000005 [LST-PROVED]
static const long long W_0059 = 554992402433;
// N_GEN 0305 visp.lst:266 OBJECT 0010047010000001 [LST-TESTED] N2 L:
// +ДИСП70/Е44П42=000470 +extra 00000
static const long long W_0060 = 53327435702256;
// N_GEN 0307 visp.lst:268 OBJECT 1410010267117760 [LST-PROVED]
static const long long W_0061 = 549760966598;
// N_GEN 0309 visp.lst:270 OBJECT 0010000023517706 [LST-PROVED]
static const long long W_0062 = 2336492527558;
// N_GEN 0311 visp.lst:272 OBJECT 0042000163517706 [LST-PROVED]
static const long long W_0063 = 895165726720;
// N_GEN 0313 visp.lst:274 OBJECT 0015015402200000 [LST-TESTED] N2 L:
// +ДИСП70/ЕЗП=000154 +extra 50000
static const long long W_0064 = 35184384705600;
// N_GEN 0314 visp.lst:276 OBJECT 1000000060102100 [LST-TESTED] N2 R:
// +ДИСП70/РШЗН=002100 +extra 00000
static const long long W_0065 = 18280500692032;
// N_GEN 0316 visp.lst:280 OBJECT 0412010260002100 [LST-TESTED] N2 R:
// +ДИСП70/РШЗН=002100 +extra 00000
static const long long W_0066 = 2336517693387;
// N_GEN 0318 visp.lst:282 OBJECT 0042000323517713 [LST-PROVED]
static const long long W_0067 = 2336492527563;
// N_GEN 0320 visp.lst:284 OBJECT 0042000163517713 [LST-PROVED]
static const long long W_0068 = 895165726720;
// N_GEN 0322 visp.lst:286 OBJECT 0015015402200000 [LST-TESTED] N2 L:
// +ДИСП70/ЕЗП=000154 +extra 50000
static const long long W_0069 = 2062409585746;
// N_GEN 0324 visp.lst:289 OBJECT 0036006114152122 [LST-TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 50000
static const long long W_0070 = 52795114528663;
// N_GEN 0326 visp.lst:291 OBJECT 1400212203017627 [LST-TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0071 = 226636168036352;
// N_GEN 0334 visp.lst:299 OBJECT 6341773022400000 [LST-PROVED]
static const long long W_0072 = 223200856278080;
// N_GEN 0336 visp.lst:301 OBJECT 6257777760102100 [LST-TESTED] N2 R:
// +ДИСП70/РШЗН=002100 +extra 00000
static const long long W_0073 = 13329616142336;
// N_GEN 0338 visp.lst:303 OBJECT 0301761302200000 [LST-PROVED]
static const long long W_0074 = 717813188385;
// N_GEN 0345 visp.lst:311 OBJECT 0012344100003441 [LST-TESTED] N2 L:
// +ДИСП70/ШКНП=003441 +extra 20000
static const long long W_0075 = 35752683540598;
// N_GEN 0347 visp.lst:313 OBJECT 1010212200110166 [LST-TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0076 = 29075709880;
// N_GEN 0349 visp.lst:315 OBJECT 0000330503017670 [LST-TESTED] N2 L:
// +ДИСП70/ВИГ11=003305 +extra 00000
static const long long W_0077 = 1307649806454;
// N_GEN 0357 visp.lst:323 OBJECT 0023016600110166 [LST-TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 30000
static const long long W_0078 = 2199073710136;
// N_GEN 0359 visp.lst:325 OBJECT 0040000300360070 [LST-PROVED]
static const long long W_0079 = 29074948308;
// N_GEN 0361 visp.lst:327 OBJECT 0000330500100324 [LST-TESTED] N2 L:
// +ДИСП70/ВИГ11=003305 +extra 00000
static const long long W_0080 = 53464876974292;
// N_GEN 0363 visp.lst:329 OBJECT 1412010300000324 [LST-TESTED] N2 R:
// +ДИСП70/ШКСВМ=000324 +extra 00000
static const long long W_0081 = 578831523764;
// N_GEN 0365 visp.lst:331 OBJECT 0010330503017664 [LST-TESTED] N2 L:
// +ДИСП70/ВИГ11=003305 +extra 00000
static const long long W_0082 = 11012351361022;
// N_GEN 0373 visp.lst:339 OBJECT 0240200322477776 [LST-PROVED]
static const long long W_0083 = 70936741073986;
// N_GEN 0375 visp.lst:341 OBJECT 2010207720152102 [LST-TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0084 = 70386986229721;
// N_GEN 0377 visp.lst:345 OBJECT 2000207723717731 [LST-TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0085 = 81913583304704;
// N_GEN 0379 visp.lst:347 OBJECT 2247777602200000 [LST-PROVED]
static const long long W_0086 = 70936741061698;
// N_GEN 0380 visp.lst:349 OBJECT 2010207720122102 [LST-TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0087 = 12779781070812;
// N_GEN 0382 visp.lst:351 OBJECT 0271760623717734 [LST-PROVED]
static const long long W_0088 = 29075704131;
// N_GEN 0384 visp.lst:353 OBJECT 0000330503004503 [LST-TESTED] N2 L:
// +ДИСП70/ВИГ11=003305 +extra 00000
static const long long W_0089 = 579973713986;
// N_GEN 0393 visp.lst:362 OBJECT 0010341110110102 [LST-TESTED] N2 L:
// +ДИСП70/ШКОГ=003411 +extra 00000
static const long long W_0090 = 12231597130022;
// N_GEN 0395 visp.lst:364 OBJECT 0261774400100446 [LST-TESTED] N2 R:
// +ДИСП70/ШКСВН=000446 +extra 00000
static const long long W_0091 = 620975824868;
// N_GEN 0397 visp.lst:366 OBJECT 0011022502617744 [LST-TESTED] N2 L:
// +ДИСП70/Е48П37=000225 +extra 10000
static const long long W_0092 = 554688358153;
// N_GEN 0399 visp.lst:368 OBJECT 0010044600123411 [LST-TESTED] N2 L:
// +ДИСП70/ШКСВН=000446 +extra 00000
static const long long W_0093 = 648691818391;
// N_GEN 0401 visp.lst:370 OBJECT 0011341102717627 [LST-TESTED] N2 L:
// +ДИСП70/ШКОГ=003411 +extra 10000
static const long long W_0094 = 35735235278521;
// N_GEN 0404 visp.lst:373 OBJECT 1010010200233271 [LST-TESTED] N2 R:
// +ДИСП70/П60П44=003271 +extra 30000
static const long long W_0095 = 549770266958;
// N_GEN 0408 visp.lst:377 OBJECT 0010000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0096 = 687195496343;
// N_GEN 0411 visp.lst:380 OBJECT 0012000002617627 [LST-PROVED]
static const long long W_0097 = 2062490273477;
// N_GEN 0413 visp.lst:382 OBJECT 0036006600003305 [LST-TESTED] N2 R:
// +ДИСП70/ВИГ11=003305 +extra 00000
static const long long W_0098 = 580510584898;
// N_GEN 0415 visp.lst:384 OBJECT 0010345110110102 [LST-TESTED] N2 L:
// +ДИСП70/ШКЧТЕН=003451 +extra 00000
static const long long W_0099 = 12231764946944;
// N_GEN 0417 visp.lst:386 OBJECT 0261775600230000 [LST-PROVED]
static const long long W_0100 = 2062255437610;
// N_GEN 0419 visp.lst:388 OBJECT 0036005000133452 [LST-TESTED] N2 R:
// +ДИСП70/КУСНН=003452 +extra 30000
static const long long W_0101 = 785004661374;
// N_GEN 0421 visp.lst:390 OBJECT 0013330573105176 [LST-TESTED] N2 L:
// +ДИСП70/ВИГ11=003305 +extra 30000
static const long long W_0102 = 580510588994;
// N_GEN 0423 visp.lst:392 OBJECT 0010345110120102 [LST-TESTED] N2 L:
// +ДИСП70/ШКЧТЕН=003451 +extra 00000
static const long long W_0103 = 30753226752;
// N_GEN 0425 visp.lst:394 OBJECT 0000345102200000 [LST-TESTED] N2 L:
// +ДИСП70/ШКЧТЕН=003451 +extra 00000
static const long long W_0104 = 578830852162;
// N_GEN 0426 visp.lst:396 OBJECT 0010330500360102 [LST-TESTED] N2 L:
// +ДИСП70/ВИГ11=003305 +extra 00000
static const long long W_0105 = 13330807324672;
// N_GEN 0428 visp.lst:398 OBJECT 0301772202200000 [LST-PROVED]
static const long long W_0106 = 11012346532132;
// N_GEN 0435 visp.lst:406 OBJECT 0240200300150444 [LST-TESTED] N2 R:
// +ДИСП70/ШГ=000444 +extra 50000
static const long long W_0107 = 4913364992;
// N_GEN 0437 visp.lst:410 OBJECT 0000044467000000 [LST-TESTED] N2 L:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_0108 = 11012346532133;
// N_GEN 0444 visp.lst:417 OBJECT 0240200300150445 [LST-TESTED] N2 R:
// +ДИСП70/ШГП=000445 +extra 50000
static const long long W_0109 = 4915758862;
// N_GEN 0446 visp.lst:419 OBJECT 0000044500103416 [LST-TESTED] N2 L:
// +ДИСП70/ШГП=000445 +extra 00000
static const long long W_0110 = 689124184357;
// N_GEN 0448 visp.lst:421 OBJECT 0012016300110445 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0111 = 12231916770645;
// N_GEN 0450 visp.lst:423 OBJECT 0261776703352525 [LST-PROVED]
static const long long W_0112 = 13331411304448;
// N_GEN 0452 visp.lst:425 OBJECT 0301776602200000 [LST-PROVED]
static const long long W_0113 = 554685956096;
// N_GEN 0453 visp.lst:427 OBJECT 0010044567000000 [LST-TESTED] N2 L:
// +ДИСП70/ШГП=000445 +extra 00000
static const long long W_0114 = 12563775488;
// N_GEN 0455 visp.lst:429 OBJECT 0000135467000000 [LST-TESTED] N2 L:
// +ДИСП70/ТВР1=001353 +literal 00001 +extra 00000
static const long long W_0115 = 11012346519844;
// N_GEN 0462 visp.lst:436 OBJECT 0240200300120444 [LST-TESTED] N2 R:
// +ДИСП70/ШГ=000444 +extra 20000
static const long long W_0116 = 4913364992;
// N_GEN 0464 visp.lst:438 OBJECT 0000044467000000 [LST-TESTED] N2 L:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_0117 = 11012346519845;
// N_GEN 0471 visp.lst:445 OBJECT 0240200300120445 [LST-TESTED] N2 R:
// +ДИСП70/ШГП=000445 +extra 20000
static const long long W_0118 = 13331360972800;
// N_GEN 0473 visp.lst:447 OBJECT 0301776302200000 [LST-PROVED]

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
    if (!strcmp(tok, ")^")) return 0x93;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, "-^")) return 0x8b;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "8^")) return 0x88;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, ":^")) return 0x9f;
    if (!strcmp(tok, "<^")) return 0x9d;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "D")) return 0x3f;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "V^")) return 0xca;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "Й")) return 0x29;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "‾^")) return 0xcd;
    if (!strcmp(tok, "⊃")) return 0x52;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "⩽")) return 0x4e;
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
    // FROM-LST/N2 tags are generated metadata; REF is the byte gate.
    // === SECTION: ВИСП1 ===
    // --- WORD 0000 @ 017606 ---
// [FROM-LST visp.lst:47] N_GEN 0098 КОМАНДА 04 24 00001  ВИСП1  УИА   1(М4)
// [FROM-LST visp.lst:48] N_GEN 0099 КОМАНДА 01 24 77776  УИА   -2(М1)
// [visp.be:2] МОДУЛЬ ВИСП – УПРЯТЫВАНИЕ И ВОССТАНОВЛЕНИЕ   *
// [visp.be:3] ЗАДАЧ И НЕРЕЗИДЕНТОВ. ЗАГРУЖАЕТСЯ В ОЗУ ПО   *
// [visp.be:4] АДРЕСУ 17606₈. РАБОТАЕТ В ПАРЕ С БОЭК1 И     *
// [visp.be:5] ДИСП70, ОБЕСПЕЧИВАЯ ПОДКАЧКУ МОДУЛЕЙ С МБ.   *
// [visp.be:7] точка входа
// [visp.be:8] начало блока данных
// [visp.be:9] начало программного кода
// [visp.be:12] ВИСП1 – НАЧАЛО ОБРАБОТКИ ЗАКАЗОВ ИЗ ШКИВ.     *
// [visp.be:13] Сохраняет текущие шкалы инициатив (ШКИВ) в  *
// [visp.be:14] резервные (РШКИВ), затем обнуляет ШКИВ.      *
// [visp.be:15] После этого начинает разбор заказов.         *
// [visp.be:17] Используются:                               *
// [visp.be:18] М1  – счётчик цикла (0, -1, -2)            *
// [visp.be:19] М4  – признак источника заказов (1 – ШКИВ, *
// [visp.be:20] 2 – ШГП?)                             *
// [visp.be:21] М14 – признак типа задачи (1 – системная, *
// [visp.be:22] 2 – пользовательская)                *
// [visp.be:24] М4 := 1 – заказы из ШКИВ
// [visp.be:25] цикл по двум словам ШКИВ
// [visp.be:26] М14 := 2 – системные задачи
// [visp.be:27] загрузить текущую шкалу
// [visp.be:28] сохранить в резервную
// [PROVENANCE] lst-code LST-PROVED  OBJECT 2240000106477776
    emit_word(W_0000, f);
    // --- WORD 0001 @ 017607 ---
// [FROM-LST visp.lst:49] N_GEN 0100 КОМАНДА 14 24 00002  УИА   2(М14)
// [visp.be:29] обнулить сумматор
// [visp.be:30] очистить текущую шкалу
// [PROVENANCE] lst-code LST-PROVED  OBJECT 6240000202200000
    // TEXT V^ _ 2 9 _ _
    emit_text_word(TEXT_00, f);
    // === SECTION: РАСКОЛ ===
    // --- WORD 0002 @ 017610 ---
// [FROM-LST visp.lst:51] N_GEN 0101 КОМАНДА 01 010 0000  РАСКОЛ СЧ    ШКИВ(М1)
// [FROM-LST visp.lst:52] N_GEN 0102 КОМАНДА 01 000 0000  ЗП    РШКИВ(М1)
// [N2] L: +ДИСП70/ШКИВ=002077 +extra 00000
// [N2] R: +ДИСП70/РШКИВ=002102 +extra 00000
// [visp.be:31] повторить для второй шкалы
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0410207704002102
    // TEXT ⏨ 4^ D ⏨ 4 I
    emit_text_word(TEXT_01, f);
    // --- WORD 0003 @ 017611 ---
// [FROM-LST visp.lst:53] N_GEN 0103 КОМАНДА 00 010 0000  СЧ    0
// [FROM-LST visp.lst:54] N_GEN 0104 КОМАНДА 01 000 0000  ЗП    ШКИВ(М1)
// [N2] R: +ДИСП70/ШКИВ=002077 +extra 00000
// [visp.be:32] загрузить первую сохранённую
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010000004002077
    // TEXT _ 0^ _ ⏨ 4 D
    emit_text_word(TEXT_02, f);
    // --- WORD 0004 @ 017612 ---
// [FROM-LST visp.lst:55] N_GEN 0105 КОМАНДА 01 37 17610  ЦИКЛ  РАСКОЛ(М1)
// [FROM-LST visp.lst:56] N_GEN 0106 КОМАНДА 00 010 0000  СЧ    РШКИВ
// [N2] R: +ДИСП70/РШКИВ=002102 +extra 00000
// [visp.be:35] ВИСП2 – ОСНОВНОЙ ЦИКЛ ВЫБОРА ЗАКАЗА.           *
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0771761000102102
    // TEXT : :^ 8^ _ 4^ I
    emit_text_word(TEXT_03, f);
    // === SECTION: ВИСП2 ===
    // --- WORD 0005 @ 017613 ---
// [FROM-LST visp.lst:69] N_GEN 0119 КОМАНДА 00 000 0000  ВИСП2  ЗП    ИВ34
// [FROM-LST visp.lst:70] N_GEN 0120 КОМАНДА 00 24 00003  УИА   3
// [N2] L: +ДИСП70/ИВ34=003300 +extra 00000
// [visp.be:36] Если заказов нет – переход к ВИСП10 (конец).  *
// [visp.be:37] Иначе находит старший бит (номер задачи),     *
// [visp.be:38] определяет номер нерезидента через ТУС и     *
// [visp.be:39] переходит к обработке.                       *
// [visp.be:41] Регистры:                                    *
// [visp.be:42] М1 – номер задачи (или заказа)              *
// [visp.be:43] М2 – номер нерезидента (после МАК)          *
// [visp.be:45] сохранить текущую шкалу
// [visp.be:46] разрешить прерывания
// [visp.be:47] если заказов нет – к концу
// [visp.be:48] найти старший бит
// [visp.be:49] М1 := номер задачи
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000330002400003
    // TEXT _ 6 F^ + _ 3
    emit_text_word(TEXT_04, f);
    // --- WORD 0006 @ 017614 ---
// [FROM-LST visp.lst:71] N_GEN 0121 КОМАНДА 00 26 17715  ПО    ВИСП10
// [FROM-LST visp.lst:72] N_GEN 0122 КОМАНДА 00 023 0000  НЕД   0
// [visp.be:50] М2 := М1 (копия)
// [visp.be:51] если М4≠1 – к ВИСП2А
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0261771500230000
    // TEXT - : ‾^ 1 Р _
    emit_text_word(TEXT_05, f);
    // --- WORD 0007 @ 017615 ---
// [FROM-LST visp.lst:73] N_GEN 0123 КОМАНДА 00 040 0001  УИ    М1
// [FROM-LST visp.lst:74] N_GEN 0124 КОМАНДА 01 044 0002  УИИ   М2(М1)
// [visp.be:52] если М14≠2 – к ОР
// [visp.be:53] для системной задачи: +64
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0040000104440002
    // TEXT 2 _ 1 ( F 2
    emit_text_word(TEXT_06, f);
    // --- WORD 0008 @ 017616 ---
// [FROM-LST visp.lst:75] N_GEN 0125 КОМАНДА 04 35 17623  ПИНО  ВИСП2А(М4)
// [FROM-LST visp.lst:76] N_GEN 0126 КОМАНДА 14 35 17620  ПИНО  ОР(М14)
// [visp.be:54] метка-разделитель
// [visp.be:55] адрес ИПЗ задачи
// [PROVENANCE] lst-code LST-PROVED  OBJECT 2351762363517620
    // TEXT ⩽ :^ )^ ⩽^ :^ ⏨^
    emit_text_word(TEXT_07, f);
    // --- WORD 0009 @ 017617 ---
// [FROM-LST visp.lst:77] N_GEN 0127 КОМАНДА 02 25 00100  СЛИА  64(М2)
// [visp.be:56] СЧ      36          , закомментировано
// [visp.be:57] ПБ      МАК         , закомментировано
// [PROVENANCE] lst-code LST-PROVED  OBJECT 1250010002200000
    // TEXT К 0^ F 9 _ _
    emit_text_word(TEXT_08, f);
    // --- WORD 0010 @ 017620 ---
// [FROM-LST visp.lst:80] N_GEN 0129 КОМАНДА 02 23  0000  МОД   ТУС-1(М2)
// [FROM-LST visp.lst:86] N_GEN 0133 КОМАНДА 00 010 0044  СЧ    36
// [N2] L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [visp.be:58] ОР     МОД     ТУСП-1(М1)  , старый вариант
// [visp.be:59] читаем 36-е слово ИПЗ
// [visp.be:60] выделяем старшие биты
// [visp.be:61] оставляем 6 бит
// [visp.be:62] М2 := номер нерезидента
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1230212200100044
    // TEXT Й 4^ ⊃ _ 0^ Д
    emit_text_word(TEXT_09, f);
    // === SECTION: МАК ===
    // --- WORD 0011 @ 017621 ---
// [FROM-LST visp.lst:87] N_GEN 0134 КОМАНДА 00 036 0117  МАК    СДА   64+15
// [FROM-LST visp.lst:88] N_GEN 0135 КОМАНДА 00 011 0000  И     П77
// [N2] R: +ДИСП70/П77=000172 +extra 10000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0036011700110172
    emit_word(W_0011, f);
    // --- WORD 0012 @ 017622 ---
// [FROM-LST visp.lst:89] N_GEN 0136 КОМАНДА 00 040 0002  УИ    М2
// [visp.be:65] ВИСП2А – ПРОВЕРКА ВОЗМОЖНОСТИ ВЫЗОВА.          *
// [visp.be:66] (Закомментированный блок проверок исключён).  *
// [visp.be:67] В настоящее время сразу переходит к ВИСП2Б.  *
// [visp.be:69] метка-заглушка
// [visp.be:70] УИА     -1(М3)      , закомментировано
// [visp.be:71] УИА     1027        , закомментировано
// [visp.be:72] ВИСП2В СЧ      ШКСИН(М3)   , закомментировано
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0040000202200000
    // TEXT 2 _ 2 9 _ _
    emit_text_word(TEXT_10, f);
    // --- WORD 0013 @ 017623 ---
// [FROM-LST visp.lst:119] N_GEN 0165 КОМАНДА 00 010 0000  СЧ    ШКАЛА8
// [FROM-LST visp.lst:120] N_GEN 0166 КОМАНДА 02 044 0005  УИИ   М5(М2)
// [N2] L: +ДИСП70/ШКАЛА8=002052 +extra 00000
// [visp.be:73] И       Е48-1(М2)   , закомментировано
// [visp.be:74] ПО      ВИСП2Б-1    , закомментировано
// [visp.be:75] СЧ      ШКСВН       , закомментировано
// [visp.be:76] И       Е48П37      , закомментировано
// [visp.be:77] ПО      ВИСП2Б      , закомментировано
// [visp.be:78] СЧ      ШКСВН       , закомментировано
// [visp.be:79] НТЖ     ШКСИН(М3)   , закомментировано
// [visp.be:80] И       ШКСИН(М3)   , закомментировано
// [visp.be:81] ПЕ      ВИСП4А      , закомментировано
// [visp.be:82] ЦИКЛ    ВИСП2В(М3)  , закомментировано
// [visp.be:85] ВИСП2Б – ПРОВЕРКА НЕРЕЗИДЕНТА ПО ШКАЛЕ Е8.     *
// [visp.be:86] Если нерезидент не помечен в ШКАЛА8, то       *
// [visp.be:87] переход к ВИСП4У (обычная загрузка).          *
// [visp.be:88] Если помечен, проверяем занятость ресурса Е8.*
// [visp.be:90] метка-разделитель
// [visp.be:91] загрузить шкалу Е8
// [visp.be:92] М5 := номер нерезидента
// [visp.be:93] проверить бит
// [visp.be:94] если не Е8 – к обычной
// [visp.be:95] для Е8: М2 := 13
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010205210440005
    // TEXT _ 4^ К В F 5
    emit_text_word(TEXT_11, f);
    // --- WORD 0014 @ 017624 ---
// [FROM-LST visp.lst:121] N_GEN 0167 КОМАНДА 02 011 0102  И     Е48-1(М2)
// [FROM-LST visp.lst:122] N_GEN 0168 КОМАНДА 00 26 17635  ПО    ВИСП4У
// [visp.be:96] проверить занятость
// [visp.be:97] бит Е8
// [PROVENANCE] lst-code LST-PROVED  OBJECT 1011010202617635
    // TEXT А ⏨^ I - : <^
    emit_text_word(TEXT_12, f);
    // --- WORD 0015 @ 017625 ---
// [FROM-LST visp.lst:123] N_GEN 0169 КОМАНДА 02 24 00015  УИА   13(М2)
// [FROM-LST visp.lst:124] N_GEN 0170 КОМАНДА 00 010 0000  СЧ    ЗАНЯТА
// [N2] R: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// [visp.be:98] если свободен – к ВИСП4Е
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1240001500100442
    // TEXT К _ , _ 1^ В
    emit_text_word(TEXT_13, f);
    // --- WORD 0016 @ 017626 ---
// [FROM-LST visp.lst:125] N_GEN 0171 КОМАНДА 00 011 0153  И     Е8
// [FROM-LST visp.lst:126] N_GEN 0172 КОМАНДА 00 26 17631  ПО    ВИСП4Е
// [visp.be:101] ВИСП4А – ОТКАЗ ОТ ТЕКУЩЕГО ЗАКАЗА.             *
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0011015302617631
    emit_word(W_0016, f);
    // === SECTION: ВИСП4А ===
    // --- WORD 0017 @ 017627 ---
// [FROM-LST visp.lst:133] N_GEN 0179 КОМАНДА 00 010 0000  ВИСП4А СЧ    ИВ34
// [FROM-LST visp.lst:134] N_GEN 0180 КОМАНДА 01 012 0102  НТЖ   Е48-1(М1)
// [N2] L: +ДИСП70/ИВ34=003300 +extra 00000
// [visp.be:102] Снимает бит задачи из текущей шкалы и         *
// [visp.be:103] переходит к следующему заказу.               *
// [visp.be:105] восстановить текущую шкалу
// [visp.be:106] сбросить бит задачи
// [visp.be:107] вернуться к выбору
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010330004120102
    // TEXT _ 6^ F^ ⏨ А^ I
    emit_text_word(TEXT_14, f);
    // --- WORD 0018 @ 017630 ---
// [FROM-LST visp.lst:135] N_GEN 0181 КОМАНДА 00 30 17613  ПБ    ВИСП2
// [visp.be:110] ВИСП4Е – РЕСУРС Е8 СВОБОДЕН.                   *
// [visp.be:111] Проверяем, можно ли загрузить нерезидента     *
// [visp.be:112] (по ШКНП или ШКСВМ). Если да – занимаем Е8.  *
// [visp.be:114] загрузить шкалу нерезидентов
// [visp.be:115] добавить шкалу готовых
// [visp.be:116] блокировка прерываний
// [visp.be:117] если пусто – отказ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0301761302200000
    // TEXT / : -^ 9 _ _
    emit_text_word(TEXT_15, f);
    // === SECTION: ВИСП4Е ===
    // --- WORD 0019 @ 017631 ---
// [FROM-LST visp.lst:143] N_GEN 0188 КОМАНДА 00 010 0000  ВИСП4Е СЧ    ШКНП
// [FROM-LST visp.lst:144] N_GEN 0189 КОМАНДА 00 015 0000  ИЛИ   ШКСВМ
// [N2] L: +ДИСП70/ШКНП=003441 +extra 00000
// [N2] R: +ДИСП70/ШКСВМ=000324 +extra 50000
// [visp.be:118] иначе занять ресурс
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010344100150324
    emit_word(W_0019, f);
    // --- WORD 0020 @ 017632 ---
// [FROM-LST visp.lst:145] N_GEN 0190 КОМАНДА 00 24 02003  УИА   1027
// [FROM-LST visp.lst:146] N_GEN 0191 КОМАНДА 00 26 17627  ПО    ВИСП4А
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0240200302617627
    emit_word(W_0020, f);
    // --- WORD 0021 @ 017633 ---
// [FROM-LST visp.lst:147] N_GEN 0192 КОМАНДА 00 010 0000  СЧ    ЗАНЯТА
// [FROM-LST visp.lst:150] N_GEN 0193 КОМАНДА 00 015 0153  ИЛИ   Е8
// [N2] L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010044200150153
    emit_word(W_0021, f);
    // --- WORD 0022 @ 017634 ---
// [FROM-LST visp.lst:151] N_GEN 0194 КОМАНДА 00 000 0000  ЗП    ЗАНЯТА
// [N2] L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// [visp.be:123] ВИСП4У – ПРОВЕРКА ЛИСТОВ И ШКАЛ ДЛЯ ЗАГРУЗКИ.  *
// [visp.be:124] Если нерезидент в ШКСВН и есть свободные      *
// [visp.be:125] листы, переходим к ВИС3. Иначе дальнейшие     *
// [visp.be:126] проверки или отказ.                           *
// [visp.be:128] загрузить шкалу нерезидентов
// [visp.be:129] проверить бит
// [visp.be:130] если не загружен – отказ
// [visp.be:131] проверить свободные листы
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000044202200000
    emit_word(W_0022, f);
    // === SECTION: ВИСП4У ===
    // --- WORD 0023 @ 017635 ---
// [FROM-LST visp.lst:160] N_GEN 0202 КОМАНДА 00 010 0000  ВИСП4У СЧ    ШКСВН
// [FROM-LST visp.lst:161] N_GEN 0203 КОМАНДА 02 011 0102  И     Е48-1(М2)
// [N2] L: +ДИСП70/ШКСВН=000446 +extra 00000
// [visp.be:132] если есть – к неф0
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010044610110102
    emit_word(W_0023, f);
    // --- WORD 0024 @ 017636 ---
// [FROM-LST visp.lst:162] N_GEN 0204 КОМАНДА 00 26 17627  ПО    ВИСП4А
// [FROM-LST visp.lst:163] N_GEN 0205 КОМАНДА 00 011 0000  И     ЛИСТЫ
// [N2] R: +ДИСП70/ЛИСТЫ=003272 +extra 10000
// [visp.be:133] проверить шкалу ожидающих
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0261762700113272
    emit_word(W_0024, f);
    // --- WORD 0025 @ 017637 ---
// [FROM-LST visp.lst:164] N_GEN 0206 КОМАНДА 00 27 17737  ПЕ    НЕФ0
// [FROM-LST visp.lst:165] N_GEN 0207 КОМАНДА 00 010 0000  СЧ    ШКНПП
// [N2] R: +ДИСП70/ШКНПП=003274 +extra 00000
// [visp.be:135] если есть – к ВП9
// [visp.be:136] проверить шкалу плавания
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0271773700103274
    emit_word(W_0025, f);
    // --- WORD 0026 @ 017640 ---
// [FROM-LST visp.lst:166] N_GEN 0208 КОМАНДА 02 011 0102  И     Е48-1(М2)
// [FROM-LST visp.lst:167] N_GEN 0209 КОМАНДА 00 27 17721  ПЕ    ВП9
// [visp.be:138] если нет – к ВИС3
// [PROVENANCE] lst-code LST-PROVED  OBJECT 1011010202717721
    emit_word(W_0026, f);
    // --- WORD 0027 @ 017641 ---
// [FROM-LST visp.lst:168] N_GEN 0210 КОМАНДА 00 010 0000  СЧ    ШКПЛАВ
// [FROM-LST visp.lst:169] N_GEN 0211 КОМАНДА 02 011 0102  И     Е48-1(М2)
// [N2] L: +ДИСП70/ШКПЛАВ=001524 +extra 00000
// [visp.be:139] проверить все листы
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010152410110102
    emit_word(W_0027, f);
    // --- WORD 0028 @ 017642 ---
// [FROM-LST visp.lst:170] N_GEN 0212 КОМАНДА 00 26 17647  ПО    ВИС3
// [FROM-LST visp.lst:171] N_GEN 0213 КОМАНДА 00 010 0000  СЧ    ШКСВН
// [N2] R: +ДИСП70/ШКСВН=000446 +extra 00000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0261764700100446
    emit_word(W_0028, f);
    // --- WORD 0029 @ 017643 ---
// [FROM-LST visp.lst:172] N_GEN 0214 КОМАНДА 00 011 0000  И     Е48П37
// [FROM-LST visp.lst:173] N_GEN 0215 КОМАНДА 00 26 17647  ПО    ВИС3
// [N2] L: +ДИСП70/Е48П37=000225 +extra 10000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011022502617647
    emit_word(W_0029, f);
    // --- WORD 0030 @ 017644 ---
// [FROM-LST visp.lst:174] N_GEN 0216 КОМАНДА 00 010 0000  СЧ    ШКСВН
// [FROM-LST visp.lst:175] N_GEN 0217 КОМАНДА 00 012 0000  НТЖ   ШКПЛАВ
// [N2] L: +ДИСП70/ШКСВН=000446 +extra 00000
// [N2] R: +ДИСП70/ШКПЛАВ=001524 +extra 20000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010044600121524
    emit_word(W_0030, f);
    // --- WORD 0031 @ 017645 ---
// [FROM-LST visp.lst:176] N_GEN 0218 КОМАНДА 00 011 0000  И     ШКПЛАВ
// [FROM-LST visp.lst:177] N_GEN 0219 КОМАНДА 00 022 0162  ЧЕД   Е1
// [N2] L: +ДИСП70/ШКПЛАВ=001524 +extra 10000
// [visp.be:147] если не один лист – отказ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011152400220162
    emit_word(W_0031, f);
    // --- WORD 0032 @ 017646 ---
// [FROM-LST visp.lst:178] N_GEN 0220 КОМАНДА 00 036 0102  СДА   64+2
// [FROM-LST visp.lst:179] N_GEN 0221 КОМАНДА 00 27 17627  ПЕ    ВИСП4А
// [visp.be:150] ВИС3 – ПРОВЕРКА КОДА ОТЛАДКИ (ШКОД) И ШКНП.    *
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0036010202717627
    emit_word(W_0032, f);
    // === SECTION: ВИС3 ===
    // --- WORD 0033 @ 017647 ---
// [FROM-LST visp.lst:186] N_GEN 0228 КОМАНДА 00 010 0000  ВИС3   СЧ    ШКОД
// [FROM-LST visp.lst:187] N_GEN 0229 КОМАНДА 02 011 0102  И     Е48-1(М2)
// [N2] L: +ДИСП70/ШКОД=001527 +extra 00000
// [visp.be:151] Если нерезидент не отлаживается или совпадает *
// [visp.be:152] с кодом, переход к ВИС95. Иначе отказ.        *
// [visp.be:154] загрузить шкалу отладки
// [visp.be:156] если нет – к ВИС95
// [visp.be:157] проверить листы
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010152710110102
    emit_word(W_0033, f);
    // --- WORD 0034 @ 017650 ---
// [FROM-LST visp.lst:188] N_GEN 0230 КОМАНДА 00 26 17654  ПО    ВИС95
// [FROM-LST visp.lst:189] N_GEN 0231 КОМАНДА 00 010 0000  СЧ    ШКСВН
// [N2] R: +ДИСП70/ШКСВН=000446 +extra 00000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0261765400100446
    emit_word(W_0034, f);
    // --- WORD 0035 @ 017651 ---
// [FROM-LST visp.lst:190] N_GEN 0232 КОМАНДА 00 011 0000  И     Е48П37
// [FROM-LST visp.lst:191] N_GEN 0233 КОМАНДА 00 26 17654  ПО    ВИС95
// [N2] L: +ДИСП70/Е48П37=000225 +extra 10000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011022502617654
    emit_word(W_0035, f);
    // --- WORD 0036 @ 017652 ---
// [FROM-LST visp.lst:192] N_GEN 0234 КОМАНДА 00 010 0000  СЧ    ШКСВН
// [FROM-LST visp.lst:193] N_GEN 0235 КОМАНДА 00 012 0000  НТЖ   ШКОД
// [N2] L: +ДИСП70/ШКСВН=000446 +extra 00000
// [N2] R: +ДИСП70/ШКОД=001527 +extra 20000
// [visp.be:163] если не совпадает – отказ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010044600121527
    emit_word(W_0036, f);
    // --- WORD 0037 @ 017653 ---
// [FROM-LST visp.lst:194] N_GEN 0236 КОМАНДА 00 011 0000  И     ШКОД
// [FROM-LST visp.lst:195] N_GEN 0237 КОМАНДА 00 27 17627  ПЕ    ВИСП4А
// [N2] L: +ДИСП70/ШКОД=001527 +extra 10000
// [visp.be:166] ВИС95 – ПРОВЕРКА ШКНП И ШКСВМ.                 *
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011152702717627
    emit_word(W_0037, f);
    // === SECTION: ВИС95 ===
    // --- WORD 0038 @ 017654 ---
// [FROM-LST visp.lst:203] N_GEN 0245 КОМАНДА 00 24 02003  ВИС95  УИА   1027
// [FROM-LST visp.lst:204] N_GEN 0246 КОМАНДА 00 010 0000  СЧ    ШКНП
// [N2] R: +ДИСП70/ШКНП=003441 +extra 00000
// [visp.be:167] Если нерезидент не в ШКНП и ШКСВМ пусто,      *
// [visp.be:168] то отказ. Иначе продолжаем поиск свободного   *
// [visp.be:169] слота в ШКНП.                                *
// [visp.be:171] блокировка прерываний
// [visp.be:172] проверить шкалу занятости
// [visp.be:174] если уже занят – к ВИСП8А
// [visp.be:175] загрузить шкалу свободных
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0240200300103441
    emit_word(W_0038, f);
    // --- WORD 0039 @ 017655 ---
// [FROM-LST visp.lst:205] N_GEN 0247 КОМАНДА 02 011 0102  И     Е48-1(М2)
// [FROM-LST visp.lst:206] N_GEN 0248 КОМАНДА 00 27 17720  ПЕ    ВИСП8А
// [visp.be:176] если не пусто – к ВИСП11
// [visp.be:177] иначе проверить всю шкалу
// [PROVENANCE] lst-code LST-PROVED  OBJECT 1011010202717720
    emit_word(W_0039, f);
    // --- WORD 0040 @ 017656 ---
// [FROM-LST visp.lst:207] N_GEN 0249 КОМАНДА 00 010 0000  СЧ    ШКСВМ
// [FROM-LST visp.lst:208] N_GEN 0250 КОМАНДА 00 27 17723  ПЕ    ВИСП11
// [N2] L: +ДИСП70/ШКСВМ=000324 +extra 00000
// [visp.be:178] если пусто – отказ
// [visp.be:179] найти старший бит
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010032402717723
    emit_word(W_0040, f);
    // --- WORD 0041 @ 017657 ---
// [FROM-LST visp.lst:209] N_GEN 0251 КОМАНДА 00 010 0000  СЧ    ШКНП
// [FROM-LST visp.lst:210] N_GEN 0252 КОМАНДА 00 26 17627  ПО    ВИСП4А
// [N2] L: +ДИСП70/ШКНП=003441 +extra 00000
// [visp.be:180] М3 := номер слота
// [visp.be:181] сбросить бит в ШКНП
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010344102617627
    emit_word(W_0041, f);
    // --- WORD 0042 @ 017660 ---
// [FROM-LST visp.lst:211] N_GEN 0253 КОМАНДА 00 023 0000  НЕД   0
// [FROM-LST visp.lst:212] N_GEN 0254 КОМАНДА 00 040 0003  УИ    М3
// [visp.be:183] (нерезидент больше не в ОЗУ)
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0023000000400003
    emit_word(W_0042, f);
    // --- WORD 0043 @ 017661 ---
// [FROM-LST visp.lst:215] N_GEN 0255 КОМАНДА 00 010 0000  СЧ    ШКНП
// [FROM-LST visp.lst:216] N_GEN 0256 КОМАНДА 03 012 0102  НТЖ   Е48-1(М3)
// [N2] L: +ДИСП70/ШКНП=003441 +extra 00000
// [visp.be:184] адрес ТУС для нерезидента
// [visp.be:185] младшие 15 бит
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010344114120102
    emit_word(W_0043, f);
    // --- WORD 0044 @ 017662 ---
// [FROM-LST visp.lst:217] N_GEN 0257 КОМАНДА 00 000 0000  ЗП    ШКНП
// [FROM-LST visp.lst:218] N_GEN 0258 КОМАНДА 03 010 0000  СЧ    ТУС-1(М3)
// [N2] L: +ДИСП70/ШКНП=003441 +extra 00000
// [N2] R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [visp.be:186] сохранить адрес загрузки
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000344114102122
    emit_word(W_0044, f);
    // --- WORD 0045 @ 017663 ---
// [FROM-LST visp.lst:219] N_GEN 0259 КОМАНДА 00 011 0000  И     Е15П1
// [FROM-LST visp.lst:220] N_GEN 0260 КОМАНДА 00 000 0000  ЗП    ВИГ11
// [N2] L: +ДИСП70/Е15П1=000166 +extra 10000
// [N2] R: +ДИСП70/ВИГ11=003305 +extra 00000
// [visp.be:189] ВИСП12 – ФОРМИРОВАНИЕ КУС И ЧТЕНИЕ С МБ.       *
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011016600003305
    emit_word(W_0045, f);
    // === SECTION: ВИСП12 ===
    // --- WORD 0046 @ 017664 ---
// [FROM-LST visp.lst:227] N_GEN 0267 КОМАНДА 00 036 0076  ВИСП12 СДА   64-2
// [FROM-LST visp.lst:228] N_GEN 0268 КОМАНДА 00 015 0000  ИЛИ   НОММБ1
// [N2] R: +ДИСП70/НОММБ1=000604 +extra 50000
// [visp.be:190] Формирует управляющее слово для ФИЗОБМ,      *
// [visp.be:191] затем вызывает физический обмен.              *
// [visp.be:193] сдвинуть адрес для КУС
// [visp.be:194] добавить номер МБ
// [visp.be:195] признак чтения
// [visp.be:196] сохранить КУС
// [visp.be:197] добавить номер нерезидента
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0036007600150604
    emit_word(W_0046, f);
    // --- WORD 0047 @ 017665 ---
// [FROM-LST visp.lst:229] N_GEN 0269 КОМАНДА 00 015 0141  ИЛИ   Е18
// [FROM-LST visp.lst:230] N_GEN 0270 КОМАНДА 00 000 0000  ЗП    ИВ23
// [N2] R: +ДИСП70/ИВ23=003265 +extra 00000
// [visp.be:199] вызов ФИЗОБМ для чтения
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0015014100003265
    emit_word(W_0047, f);
    // --- WORD 0048 @ 017666 ---
// [FROM-LST visp.lst:231] N_GEN 0271 КОМАНДА 00 042 0005  СЧИ   М5
// [FROM-LST visp.lst:232] N_GEN 0272 КОМАНДА 00 015 0000  ИЛИ   ИВ23
// [N2] R: +ДИСП70/ИВ23=003265 +extra 50000
// [visp.be:201] ВИСП8 – ОБРАБОТКА УСПЕШНОЙ ЗАГРУЗКИ НЕРЕЗИДЕНТА *
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0042000500153265
    emit_word(W_0048, f);
    // --- WORD 0049 @ 017667 ---
// [FROM-LST visp.lst:234] N_GEN 0273 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16) , ВЫЗОВ
// ФИЗОБМ ДЛЯ ЧТЕНИЯ
// [N2] R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0220000073105176
    emit_word(W_0049, f);
    // === SECTION: ВИСП8 ===
    // --- WORD 0050 @ 017670 ---
// [FROM-LST visp.lst:247] N_GEN 0286 КОМАНДА 00 010 0000  ВИСП8  СЧ    ШКСВН
// [FROM-LST visp.lst:248] N_GEN 0287 КОМАНДА 02 012 0102  НТЖ   Е48-1(М2)
// [N2] L: +ДИСП70/ШКСВН=000446 +extra 00000
// [visp.be:202] После чтения модуля с МБ (ФИЗОБМ) фиксируем   *
// [visp.be:203] занятость нерезидента в ШКСВН и НРЕ, формируем *
// [visp.be:204] ТУС и ИПЗ для новой задачи, активируем её.     *
// [visp.be:206] Используются:                                 *
// [visp.be:207] М2 – номер нерезидента (после МАК)          *
// [visp.be:208] М3 – номер слота/задачи (после ВИСП12)       *
// [visp.be:209] М1 – номер исходного заказа                  *
// [visp.be:210] ВИГ11 – адрес загрузки модуля               *
// [visp.be:212] загрузить шкалу нерезидентов
// [visp.be:213] сбросить бит
// [visp.be:214] отметить: нерезидент занят
// [visp.be:215] установить бит в НРЕ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010044610120102
    emit_word(W_0050, f);
    // --- WORD 0051 @ 017671 ---
// [FROM-LST visp.lst:249] N_GEN 0288 КОМАНДА 00 000 0000  ЗП    ШКСВН
// [FROM-LST visp.lst:250] N_GEN 0289 КОМАНДА 02 010 0102  СЧ    Е48-1(М2)
// [N2] L: +ДИСП70/ШКСВН=000446 +extra 00000
// [visp.be:217] (нерезидент загружен)
// [visp.be:218] М3 := номер нерезидента
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000044610100102
    emit_word(W_0051, f);
    // --- WORD 0052 @ 017672 ---
// [FROM-LST visp.lst:251] N_GEN 0290 КОМАНДА 00 015 0000  ИЛИ   НРЕ
// [FROM-LST visp.lst:252] N_GEN 0291 КОМАНДА 00 000 0000  ЗП    НРЕ
// [N2] L: +ДИСП70/НРЕ=001165 +extra 50000
// [N2] R: +ДИСП70/НРЕ=001165 +extra 00000
// [visp.be:219] загрузить старый ТУС
// [visp.be:220] очистить адрес (оставить номер)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0015116500001165
    emit_word(W_0052, f);
    // --- WORD 0053 @ 017673 ---
// [FROM-LST visp.lst:253] N_GEN 0292 КОМАНДА 02 044 0003  УИИ   М3(М2)
// [FROM-LST visp.lst:254] N_GEN 0293 КОМАНДА 03 010 0000  СЧ    ТУС-1(М3)
// [N2] R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [visp.be:221] добавить адрес загрузки
// [visp.be:222] обновить ТУС
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1044000314102122
    emit_word(W_0053, f);
    // --- WORD 0054 @ 017674 ---
// [FROM-LST visp.lst:255] N_GEN 0294 КОМАНДА 00 011 0000  И     Е48П42
// [FROM-LST visp.lst:256] N_GEN 0295 КОМАНДА 00 015 0000  ИЛИ   ВИГ11
// [N2] L: +КИТ/Е48П42=072135 +extra 10000
// [N2] R: +ДИСП70/ВИГ11=003305 +extra 50000
// [visp.be:223] М2 := адрес ИПЗ нового нерезидента
// [visp.be:224] записать М7 в ИПЗ (слово 15)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0111213500153305
    emit_word(W_0054, f);
    // --- WORD 0055 @ 017675 ---
// [FROM-LST visp.lst:257] N_GEN 0296 КОМАНДА 03 000 0000  ЗП    ТУС-1(М3)
// [FROM-LST visp.lst:258] N_GEN 0297 КОМАНДА 00 040 0002  УИ    М2
// [N2] L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [visp.be:225] добавить 50₈ – получить М33
// [visp.be:226] записать в ИПЗ (адрес возврата)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1400212200400002
    emit_word(W_0055, f);
    // --- WORD 0056 @ 017676 ---
// [FROM-LST visp.lst:259] N_GEN 0298 КОМАНДА 02 000 0017  ЗП    15(М2)
// [FROM-LST visp.lst:260] N_GEN 0299 КОМАНДА 00 013 0000  СЛЦ   П50
// [N2] R: +ДИСП70/П50=000530 +extra 30000
// [visp.be:227] загрузить конфигурацию прерывания
// [visp.be:228] НТЖ     Е19          , закомментировано
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1000001700130530
    emit_word(W_0056, f);
    // --- WORD 0057 @ 017677 ---
// [FROM-LST visp.lst:261] N_GEN 0300 КОМАНДА 02 000 0003  ЗП    3(М2)
// [FROM-LST visp.lst:262] N_GEN 0301 КОМАНДА 00 010 0000  СЧ    ИВ25
// [N2] R: +ДИСП70/ИВ25=003267 +extra 00000
// [visp.be:229] снять бит 11 (изменение режима)
// [visp.be:230] записать в ИПЗ (М27)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1000000300103267
    emit_word(W_0057, f);
    // --- WORD 0058 @ 017700 ---
// [FROM-LST visp.lst:264] N_GEN 0303 КОМАНДА 00 012 0150  НТЖ   Е11
// [FROM-LST visp.lst:265] N_GEN 0304 КОМАНДА 02 000 0005  ЗП    5(М2)
// [visp.be:231] загрузить маску (РК)
// [visp.be:232] записать в ИПЗ (РК)
// [visp.be:233] установить бит задачи в ШГ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0012015010000005
    emit_word(W_0058, f);
    // --- WORD 0059 @ 017701 ---
// [FROM-LST visp.lst:266] N_GEN 0305 КОМАНДА 00 010 0000  СЧ    Е44П42
// [FROM-LST visp.lst:267] N_GEN 0306 КОМАНДА 02 000 0001  ЗП    1(М2)
// [N2] L: +ДИСП70/Е44П42=000470 +extra 00000
// [visp.be:234] вызов ВШГ (установка готовности)
// [visp.be:235] очистить сумматор
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010047010000001
    emit_word(W_0059, f);
    // --- WORD 0060 @ 017702 ---
// [FROM-LST visp.lst:268] N_GEN 0307 КОМАНДА 03 010 0102  СЧ    Е48-1(М3)
// [FROM-LST visp.lst:269] N_GEN 0308 КОМАНДА 15 31 17760  ПВ    ВШГ(М15)
// [visp.be:236] если М4≠0 – переход к ВИС1
// [visp.be:237] иначе загрузить номер заказа
// [PROVENANCE] lst-code LST-PROVED  OBJECT 1410010267117760
    emit_word(W_0060, f);
    // --- WORD 0061 @ 017703 ---
// [FROM-LST visp.lst:270] N_GEN 0309 КОМАНДА 00 010 0000  СЧ
// [FROM-LST visp.lst:271] N_GEN 0310 КОМАНДА 04 35 17706  ПИНО  ВИС1(М4)
// [visp.be:238] если М14≠0 – к ВИС1
// [visp.be:239] добавить признак ЕЗП
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0010000023517706
    emit_word(W_0061, f);
    // --- WORD 0062 @ 017704 ---
// [FROM-LST visp.lst:272] N_GEN 0311 КОМАНДА 00 042 0001  СЧИ   М1
// [FROM-LST visp.lst:273] N_GEN 0312 КОМАНДА 14 35 17706  ПИНО  ВИС1(М14)
// [visp.be:240] записать в ИПЗ (СМ)
// [visp.be:241] сбросить бит задачи в РШЗН
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0042000163517706
    emit_word(W_0062, f);
    // --- WORD 0063 @ 017705 ---
// [FROM-LST visp.lst:274] N_GEN 0313 КОМАНДА 00 015 0000  ИЛИ   ЕЗП
// [N2] L: +ДИСП70/ЕЗП=000154 +extra 50000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0015015402200000
    emit_word(W_0063, f);
    // === SECTION: ВИС1 ===
    // --- WORD 0064 @ 017706 ---
// [FROM-LST visp.lst:276] N_GEN 0314 КОМАНДА 02 000 0000  ВИС1   ЗП    (М2)
// [FROM-LST visp.lst:277] N_GEN 0315 КОМАНДА 14 010 0000  СЧ    РШЗН(М14)
// [N2] R: +ДИСП70/РШЗН=002100 +extra 00000
// [visp.be:244] загрузить номер нерезидента
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1000000060102100
    emit_word(W_0064, f);
    // --- WORD 0065 @ 017707 ---
// [FROM-LST visp.lst:280] N_GEN 0316 КОМАНДА 01 012 0102  НТЖ   Е48-1(М1)
// [FROM-LST visp.lst:281] N_GEN 0317 КОМАНДА 14 000 0000  ЗП    РШЗН(М14)
// [N2] R: +ДИСП70/РШЗН=002100 +extra 00000
// [visp.be:245] если М4≠0 – к ВИ1
// [visp.be:246] иначе номер заказа
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0412010260002100
    emit_word(W_0065, f);
    // --- WORD 0066 @ 017710 ---
// [FROM-LST visp.lst:282] N_GEN 0318 КОМАНДА 00 042 0003  СЧИ   М3
// [FROM-LST visp.lst:283] N_GEN 0319 КОМАНДА 04 35 17713  ПИНО  ВИ1(М4)
// [visp.be:247] если М14≠0 – к ВИ1
// [visp.be:248] добавить ЕЗП
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0042000323517713
    emit_word(W_0066, f);
    // --- WORD 0067 @ 017711 ---
// [FROM-LST visp.lst:284] N_GEN 0320 КОМАНДА 00 042 0001  СЧИ   М1
// [FROM-LST visp.lst:285] N_GEN 0321 КОМАНДА 14 35 17713  ПИНО  ВИ1(М14)
// [visp.be:249] метка-заглушка
// [visp.be:250] сдвинуть для вставки в ТУС
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0042000163517713
    emit_word(W_0067, f);
    // --- WORD 0068 @ 017712 ---
// [FROM-LST visp.lst:286] N_GEN 0322 КОМАНДА 00 015 0000  ИЛИ   ЕЗП
// [N2] L: +ДИСП70/ЕЗП=000154 +extra 50000
// [visp.be:251] добавить к текущему ТУС
// [visp.be:252] обновить ТУС
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0015015402200000
    emit_word(W_0068, f);
    // --- WORD 0069 @ 017713 ---
// [FROM-LST visp.lst:289] N_GEN 0324 КОМАНДА 00 036 0061  СДА   64-15
// [FROM-LST visp.lst:290] N_GEN 0325 КОМАНДА 03 015 0000  ИЛИ   ТУС-1(М3)
// [N2] R: +ДИСП70/ТУС=002123 -literal 00001 +extra 50000
// [visp.be:253] перейти к следующему заказу
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0036006114152122
    emit_word(W_0069, f);
    // --- WORD 0070 @ 017714 ---
// [FROM-LST visp.lst:291] N_GEN 0326 КОМАНДА 03 000 0000  ЗП    ТУС-1(М3)
// [FROM-LST visp.lst:292] N_GEN 0327 КОМАНДА 00 30 17627  ПБ    ВИСП4А
// [N2] L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [visp.be:256] ВИСП10 – ЗАВЕРШЕНИЕ ЦИКЛА ОБРАБОТКИ ЗАКАЗОВ.   *
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1400212203017627
    emit_word(W_0070, f);
    // === SECTION: ВИСП10 ===
    // --- WORD 0071 @ 017715 ---
// [FROM-LST visp.lst:299] N_GEN 0334 КОМАНДА 14 34 17730 ВИСП10 ПИО ВИСП13(М14)
// [FROM-LST visp.lst:300] N_GEN 0335 КОМАНДА 04 24 00000  УИА   (М4)
// [visp.be:257] Если все заказы выполнены, переходим к РЫК    *
// [visp.be:258] для восстановления шкал и выхода.              *
// [visp.be:260] если М14=0 – к ВИСП13 (конец)
// [visp.be:261] сбросить М4
// [visp.be:262] перейти к следующему типу
// [visp.be:263] загрузить резервную шкалу
// [visp.be:264] продолжить обработку
// [PROVENANCE] lst-code LST-PROVED  OBJECT 6341773022400000
    emit_word(W_0071, f);
    // --- WORD 0072 @ 017716 ---
// [FROM-LST visp.lst:301] N_GEN 0336 КОМАНДА 14 25 77777  СЛИА  -1(М14)
// [FROM-LST visp.lst:302] N_GEN 0337 КОМАНДА 14 010 0000  СЧ    РШЗН(М14)
// [N2] R: +ДИСП70/РШЗН=002100 +extra 00000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 6257777760102100
    emit_word(W_0072, f);
    // --- WORD 0073 @ 017717 ---
// [FROM-LST visp.lst:303] N_GEN 0338 КОМАНДА 00 30 17613  ПБ    ВИСП2
// [visp.be:267] ВИСП8А – НЕРЕЗИДЕНТ УЖЕ В ПАМЯТИ (ШКНП).        *
// [visp.be:268] Снимаем бит в ШКНП и переходим к ВП9 для      *
// [visp.be:269] определения места в ОЗУ.                      *
// [visp.be:271] сбросить бит в ШКНП
// [visp.be:272] (нерезидент больше не занят)
// [visp.be:273] загрузить ТУС нерезидента
// [visp.be:274] оставить адрес
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0301761302200000
    emit_word(W_0073, f);
    // === SECTION: ВИСП8А ===
    // --- WORD 0074 @ 017720 ---
// [FROM-LST visp.lst:311] N_GEN 0345 КОМАНДА 00 012 0000  ВИСП8А НТЖ   ШКНП
// [FROM-LST visp.lst:312] N_GEN 0346 КОМАНДА 00 000 0000  ЗП    ШКНП
// [N2] L: +ДИСП70/ШКНП=003441 +extra 20000
// [N2] R: +ДИСП70/ШКНП=003441 +extra 00000
// [visp.be:275] сохранить адрес загрузки
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0012344100003441
    emit_word(W_0074, f);
    // === SECTION: ВП9 ===
    // --- WORD 0075 @ 017721 ---
// [FROM-LST visp.lst:313] N_GEN 0347 КОМАНДА 02 010 0000 ВП9 СЧ ТУС-1(М2)
// [FROM-LST visp.lst:314] N_GEN 0348 КОМАНДА 00 011 0000  И     Е15П1
// [N2] L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// [N2] R: +ДИСП70/Е15П1=000166 +extra 10000
// [visp.be:276] перейти к ВИСП8
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1010212200110166
    emit_word(W_0075, f);
    // === SECTION: ВП ===
    // --- WORD 0076 @ 017722 ---
// [FROM-LST visp.lst:315] N_GEN 0349 КОМАНДА 00 000 0000  ВП     ЗП    ВИГ11
// [FROM-LST visp.lst:316] N_GEN 0350 КОМАНДА 00 30 17670  ПБ    ВИСП8
// [N2] L: +ДИСП70/ВИГ11=003305 +extra 00000
// [visp.be:279] ВИСП11 – ПОИСК СВОБОДНОГО МЕСТА В ШКСВМ.        *
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000330503017670
    emit_word(W_0076, f);
    // === SECTION: ВИСП11 ===
    // --- WORD 0077 @ 017723 ---
// [FROM-LST visp.lst:323] N_GEN 0357 КОМАНДА 00 023 0000  ВИСП11 НЕД   Е15П1
// [FROM-LST visp.lst:324] N_GEN 0358 КОМАНДА 00 011 0000  И     Е15П1
// [N2] L: +ДИСП70/Е15П1=000166 +extra 30000
// [N2] R: +ДИСП70/Е15П1=000166 +extra 10000
// [visp.be:280] Если ШКСВМ не пусто, выбираем свободный слот,  *
// [visp.be:281] формируем адрес для ВИГ11 и сбрасываем бит.    *
// [visp.be:283] найти старший бит
// [visp.be:284] оставить только его
// [visp.be:285] М3 := номер свободного слота
// [visp.be:286] сдвинуть для адреса
// [visp.be:287] сохранить в ВИГ11
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0023016600110166
    emit_word(W_0077, f);
    // --- WORD 0078 @ 017724 ---
// [FROM-LST visp.lst:325] N_GEN 0359 КОМАНДА 00 040 0003  УИ    М3
// [FROM-LST visp.lst:326] N_GEN 0360 КОМАНДА 00 036 0070  СДА   64-8
// [visp.be:288] сбросить бит в ШКСВМ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0040000300360070
    emit_word(W_0078, f);
    // --- WORD 0079 @ 017725 ---
// [FROM-LST visp.lst:327] N_GEN 0361 КОМАНДА 00 000 0000  ЗП    ВИГ11
// [FROM-LST visp.lst:328] N_GEN 0362 КОМАНДА 00 010 0000  СЧ    ШКСВМ
// [N2] L: +ДИСП70/ВИГ11=003305 +extra 00000
// [N2] R: +ДИСП70/ШКСВМ=000324 +extra 00000
// [visp.be:291] загрузить адрес
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000330500100324
    emit_word(W_0079, f);
    // --- WORD 0080 @ 017726 ---
// [FROM-LST visp.lst:329] N_GEN 0363 КОМАНДА 03 012 0103  НТЖ   Е48(М3)
// [FROM-LST visp.lst:330] N_GEN 0364 КОМАНДА 00 000 0000  ЗП    ШКСВМ
// [N2] R: +ДИСП70/ШКСВМ=000324 +extra 00000
// [visp.be:292] перейти к чтению с МБ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1412010300000324
    emit_word(W_0080, f);
    // --- WORD 0081 @ 017727 ---
// [FROM-LST visp.lst:331] N_GEN 0365 КОМАНДА 00 010 0000  СЧ    ВИГ11
// [FROM-LST visp.lst:332] N_GEN 0366 КОМАНДА 00 30 17664  ПБ    ВИСП12
// [N2] L: +ДИСП70/ВИГ11=003305 +extra 00000
// [visp.be:295] ВИСП13 – ВОССТАНОВЛЕНИЕ ШКАЛ И ЗАВЕРШЕНИЕ.      *
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010330503017664
    emit_word(W_0081, f);
    // === SECTION: ВИСП13 ===
    // --- WORD 0082 @ 017730 ---
// [FROM-LST visp.lst:339] N_GEN 0373 КОМАНДА 00 24 02003  ВИСП13 УИА   ’2003’
// [FROM-LST visp.lst:340] N_GEN 0374 КОМАНДА 04 24 77776  УИА   -2(М4)
// [visp.be:296] Объединяем РШКИВ и ШКИВ, проверяем изменения,  *
// [visp.be:297] при необходимости повторяем цикл, иначе выход. *
// [visp.be:299] блокировка прерываний
// [visp.be:300] цикл по двум шкалам
// [visp.be:301] загрузить текущую шкалу
// [visp.be:302] добавить резервную
// [visp.be:303] сохранить объединённую
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0240200322477776
    emit_word(W_0082, f);
    // === SECTION: РЫК ===
    // --- WORD 0083 @ 017731 ---
// [FROM-LST visp.lst:341] N_GEN 0375 КОМАНДА 04 010 0000  РЫК    СЧ    ШКИВ(М4)
// [FROM-LST visp.lst:342] N_GEN 0376 КОМАНДА 04 015 0000  ИЛИ   РШКИВ(М4)
// [N2] L: +ДИСП70/ШКИВ=002077 +extra 00000
// [N2] R: +ДИСП70/РШКИВ=002102 +extra 50000
// [visp.be:304] повторить
// [visp.be:305] снова цикл
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 2010207720152102
    emit_word(W_0083, f);
    // --- WORD 0084 @ 017732 ---
// [FROM-LST visp.lst:345] N_GEN 0377 КОМАНДА 04 000 0000  ЗП    ШКИВ(М4)
// [FROM-LST visp.lst:346] N_GEN 0378 КОМАНДА 04 37 17731  ЦИКЛ  РЫК(М4)
// [N2] L: +ДИСП70/ШКИВ=002077 +extra 00000
// [visp.be:306] загрузить шкалу
// [visp.be:307] сравнить с резервной
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 2000207723717731
    emit_word(W_0084, f);
    // --- WORD 0085 @ 017733 ---
// [FROM-LST visp.lst:347] N_GEN 0379 КОМАНДА 04 24 77776  УИА   -2(М4)
// [visp.be:308] если изменилась – повторить
// [visp.be:309] иначе продолжить
// [PROVENANCE] lst-code LST-PROVED  OBJECT 2247777602200000
    emit_word(W_0085, f);
    // === SECTION: РОК ===
    // --- WORD 0086 @ 017734 ---
// [FROM-LST visp.lst:349] N_GEN 0380 КОМАНДА 04 010 0000  РОК    СЧ    ШКИВ(М4)
// [FROM-LST visp.lst:350] N_GEN 0381 КОМАНДА 04 012 0000  НТЖ   РШКИВ(М4)
// [N2] L: +ДИСП70/ШКИВ=002077 +extra 00000
// [N2] R: +ДИСП70/РШКИВ=002102 +extra 20000
// [visp.be:310] очистить ВИГ11
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 2010207720122102
    emit_word(W_0086, f);
    // --- WORD 0087 @ 017735 ---
// [FROM-LST visp.lst:351] N_GEN 0382 КОМАНДА 00 27 17606  ПЕ    ВИСП1
// [FROM-LST visp.lst:352] N_GEN 0383 КОМАНДА 04 37 17734  ЦИКЛ  РОК(М4)
// [visp.be:311] переход к планировщику
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0271760623717734
    emit_word(W_0087, f);
    // --- WORD 0088 @ 017736 ---
// [FROM-LST visp.lst:353] N_GEN 0384 КОМАНДА 00 000 0000  ЗП    ВИГ11
// [FROM-LST visp.lst:354] N_GEN 0385 КОМАНДА 00 30  0000  ПБ    ВИСП16
// [N2] L: +ДИСП70/ВИГ11=003305 +extra 00000
// [N2] R: +ДИСП70/ВИСП16=004503 +extra 00000
// [visp.be:314] НЕФ0 – ПРОВЕРКА ШКАЛЫ ОГРАНИЧЕНИЙ И ЗАГРУЗКА.   *
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000330503004503
    emit_word(W_0088, f);
    // === SECTION: НЕФ0 ===
    // --- WORD 0089 @ 017737 ---
// [FROM-LST visp.lst:362] N_GEN 0393 КОМАНДА 00 010 0000  НЕФ0   СЧ    ШКОГ
// [FROM-LST visp.lst:363] N_GEN 0394 КОМАНДА 02 011 0102  И     Е48-1(М2)
// [N2] L: +ДИСП70/ШКОГ=003411 +extra 00000
// [visp.be:315] Если есть свободный лист и нерезидент ещё не   *
// [visp.be:316] загружен, выделяем лист через ТБУФ и читаем    *
// [visp.be:317] модуль с МБ или диска.                        *
// [visp.be:319] загрузить шкалу ограничений
// [visp.be:320] проверить бит
// [visp.be:321] если нет – к НЕФ
// [visp.be:322] проверить все листы
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010341110110102
    emit_word(W_0089, f);
    // --- WORD 0090 @ 017740 ---
// [FROM-LST visp.lst:364] N_GEN 0395 КОМАНДА 00 26 17744  ПО    НЕФ
// [FROM-LST visp.lst:365] N_GEN 0396 КОМАНДА 00 010 0000  СЧ    ШКСВН
// [N2] R: +ДИСП70/ШКСВН=000446 +extra 00000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0261774400100446
    emit_word(W_0090, f);
    // --- WORD 0091 @ 017741 ---
// [FROM-LST visp.lst:366] N_GEN 0397 КОМАНДА 00 011 0000  И     Е48П37
// [FROM-LST visp.lst:367] N_GEN 0398 КОМАНДА 00 26 17744  ПО    НЕФ
// [N2] L: +ДИСП70/Е48П37=000225 +extra 10000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011022502617744
    emit_word(W_0091, f);
    // --- WORD 0092 @ 017742 ---
// [FROM-LST visp.lst:368] N_GEN 0399 КОМАНДА 00 010 0000  СЧ    ШКСВН
// [FROM-LST visp.lst:369] N_GEN 0400 КОМАНДА 00 012 0000  НТЖ   ШКОГ
// [N2] L: +ДИСП70/ШКСВН=000446 +extra 00000
// [N2] R: +ДИСП70/ШКОГ=003411 +extra 20000
// [visp.be:328] если не совпадает – отказ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010044600123411
    emit_word(W_0092, f);
    // --- WORD 0093 @ 017743 ---
// [FROM-LST visp.lst:370] N_GEN 0401 КОМАНДА 00 011 0000  И     ШКОГ
// [FROM-LST visp.lst:371] N_GEN 0402 КОМАНДА 00 27 17627  ПЕ    ВИСП4А
// [N2] L: +ДИСП70/ШКОГ=003411 +extra 10000
// [visp.be:330] загрузить маску
// [visp.be:331] найти старший бит (номер)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0011341102717627
    emit_word(W_0093, f);
    // === SECTION: НЕФ ===
    // --- WORD 0094 @ 017744 ---
// [FROM-LST visp.lst:373] N_GEN 0404 КОМАНДА 02 010 0102 НЕФ СЧ Е48-1(М2)
// [FROM-LST visp.lst:374] N_GEN 0405 КОМАНДА 00 023 0000  НЕД   П60П44
// [N2] R: +ДИСП70/П60П44=003271 +extra 30000
// [visp.be:332] запросить буфер (лист)
// [visp.be:333] проверить результат
// [visp.be:334] если нет памяти – отказ
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 1010010200233271
    emit_word(W_0094, f);
    // === SECTION: .VZ1 ===
    // --- WORD 0095 @ 017745 ---
// [FROM-LST visp.lst:377] N_GEN 0408 КОМАНДА 00 010 0000  СЧ    0
// [FROM-LST visp.lst:379] N_GEN 0410 КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
// [N2] R: +ДИСП70/ТБУФ=004516 +extra 00000
// [visp.be:335] выделить адрес
// [visp.be:336] сохранить адрес загрузки
// [visp.be:337] проверить шкалу чтения
// [visp.be:339] если не читали – к БЧТЕН
// [visp.be:340] иначе определить источник
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010000067104516
    emit_word(W_0095, f);
    // --- WORD 0096 @ 017746 ---
// [FROM-LST visp.lst:380] N_GEN 0411 КОМАНДА 00 012 0000  НТЖ   0
// [FROM-LST visp.lst:381] N_GEN 0412 КОМАНДА 00 26 17627  ПО    ВИСП4А
// [visp.be:342] добавить КУС
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0012000002617627
    emit_word(W_0096, f);
    // --- WORD 0097 @ 017747 ---
// [FROM-LST visp.lst:382] N_GEN 0413 КОМАНДА 00 036 0066  СДА   64-10
// [FROM-LST visp.lst:383] N_GEN 0414 КОМАНДА 00 000 0000  ЗП    ВИГ11
// [N2] R: +ДИСП70/ВИГ11=003305 +extra 00000
// [visp.be:343] добавить адрес
// [visp.be:344] физический обмен
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0036006600003305
    emit_word(W_0097, f);
    // --- WORD 0098 @ 017750 ---
// [FROM-LST visp.lst:384] N_GEN 0415 КОМАНДА 00 010 0000  СЧ    ШКЧТЕН
// [FROM-LST visp.lst:385] N_GEN 0416 КОМАНДА 02 011 0102  И     Е48-1(М2)
// [N2] L: +ДИСП70/ШКЧТЕН=003451 +extra 00000
// [visp.be:345] сбросить бит чтения
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010345110110102
    emit_word(W_0098, f);
    // --- WORD 0099 @ 017751 ---
// [FROM-LST visp.lst:386] N_GEN 0417 КОМАНДА 00 26 17756  ПО    БЧТЕН
// [FROM-LST visp.lst:387] N_GEN 0418 КОМАНДА 00 023 0000  НЕД   0
// [visp.be:348] загрузить адрес
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0261775600230000
    emit_word(W_0099, f);
    // --- WORD 0100 @ 017752 ---
// [FROM-LST visp.lst:388] N_GEN 0419 КОМАНДА 00 036 0050  СДА   64-24
// [FROM-LST visp.lst:389] N_GEN 0420 КОМАНДА 00 013 0000  СЛЦ   КУСНН
// [N2] R: +ДИСП70/КУСНН=003452 +extra 30000
// [visp.be:349] сдвинуть для ВП
// [visp.be:350] перейти к ВП
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0036005000133452
    emit_word(W_0100, f);
    // --- WORD 0101 @ 017753 ---
// [FROM-LST visp.lst:390] N_GEN 0421 КОМАНДА 00 013 0000  СЛЦ   ВИГ11
// [FROM-LST visp.lst:391] N_GEN 0422 КОМАНДА 16 31  0000  ПВ    ФИЗОБМ(М16)
// [N2] L: +ДИСП70/ВИГ11=003305 +extra 30000
// [N2] R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0013330573105176
    emit_word(W_0101, f);
    // --- WORD 0102 @ 017754 ---
// [FROM-LST visp.lst:392] N_GEN 0423 КОМАНДА 00 010 0000  СЧ    ШКЧТЕН
// [FROM-LST visp.lst:393] N_GEN 0424 КОМАНДА 02 012 0102  НТЖ   Е48-1(М2)
// [N2] L: +ДИСП70/ШКЧТЕН=003451 +extra 00000
// [visp.be:353] ВШГ – УСТАНОВКА БИТА В СИСТЕМНУЮ ШКАЛУ ГОТОВНОСТИ*
// [visp.be:354] Вход: СМ содержит маску (бит) для установки.   *
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010345110120102
    emit_word(W_0102, f);
    // --- WORD 0103 @ 017755 ---
// [FROM-LST visp.lst:394] N_GEN 0425 КОМАНДА 00 000 0000  ЗП    ШКЧТЕН
// [N2] L: +ДИСП70/ШКЧТЕН=003451 +extra 00000
// [visp.be:355] Блокирует прерывания, изменяет ШГ и возвращает. *
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000345102200000
    emit_word(W_0103, f);
    // === SECTION: БЧТЕН ===
    // --- WORD 0104 @ 017756 ---
// [FROM-LST visp.lst:396] N_GEN 0426 КОМАНДА 00 010 0000  БЧТЕН  СЧ    ВИГ11
// [FROM-LST visp.lst:397] N_GEN 0427 КОМАНДА 00 036 0102  СДА   64+2
// [N2] L: +ДИСП70/ВИГ11=003305 +extra 00000
// [visp.be:357] блокировка прерываний
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010330500360102
    emit_word(W_0104, f);
    // --- WORD 0105 @ 017757 ---
// [FROM-LST visp.lst:398] N_GEN 0428 КОМАНДА 00 30 17722  ПБ    ВП
// [visp.be:358] добавить маску к ШГ
// [visp.be:359] сохранить
// [visp.be:360] возврат
// [visp.be:363] ВШГП – УСТАНОВКА БИТА В ПОЛЬЗОВАТЕЛЬСКУЮ ШКАЛУ. *
// [visp.be:364] Аналогично ВШГ, но для ШГП, с проверкой СКБЭ.  *
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0301772202200000
    emit_word(W_0105, f);
    // === SECTION: ВШГ ===
    // --- WORD 0106 @ 017760 ---
// [FROM-LST visp.lst:406] N_GEN 0435 КОМАНДА 00 24 02003  ВШГ    УИА   1027
// [FROM-LST visp.lst:407] N_GEN 0436 КОМАНДА 00 015 0000  ИЛИ   ШГ
// [N2] R: +ДИСП70/ШГ=000444 +extra 50000
// [visp.be:366] блокировка прерываний
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0240200300150444
    emit_word(W_0106, f);
    // --- WORD 0107 @ 017761 ---
// [FROM-LST visp.lst:410] N_GEN 0437 КОМАНДА 00 000 0000  ЗП    ШГ
// [FROM-LST visp.lst:411] N_GEN 0438 КОМАНДА 15 30 00000  ПБ    (М15)
// [N2] L: +ДИСП70/ШГ=000444 +extra 00000
// [visp.be:367] добавить маску к ШГП
// [visp.be:368] сохранить
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000044467000000
    emit_word(W_0107, f);
    // === SECTION: ВШГП ===
    // --- WORD 0108 @ 017762 ---
// [FROM-LST visp.lst:417] N_GEN 0444 КОМАНДА 00 24 02003  ВШГП   УИА   1027
// [FROM-LST visp.lst:418] N_GEN 0445 КОМАНДА 00 015 0000  ИЛИ   ШГП
// [N2] R: +ДИСП70/ШГП=000445 +extra 50000
// [visp.be:369] проверить счётчик блокировок
// [visp.be:370] инвертировать
// [visp.be:371] выделить запрещённые
// [visp.be:372] если нет – к вш1
// [visp.be:373] останов при ошибке
// [visp.be:374] ловушка (бесконечный цикл)
// [visp.be:375] загрузить ШГП
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0240200300150445
    emit_word(W_0108, f);
    // === SECTION: ВШ ===
    // --- WORD 0109 @ 017763 ---
// [FROM-LST visp.lst:419] N_GEN 0446 КОМАНДА 00 000 0000  ВШ     ЗП    ШГП
// [FROM-LST visp.lst:420] N_GEN 0447 КОМАНДА 00 010 0000  СЧ    СКБЭ+1
// [N2] L: +ДИСП70/ШГП=000445 +extra 00000
// [N2] R: +ДИСП70/СКБЭ=003415 +literal 00001 +extra 00000
// [visp.be:376] возврат
// [visp.be:377] (используется при отладке)
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000044500103416
    emit_word(W_0109, f);
    // --- WORD 0110 @ 017764 ---
// [FROM-LST visp.lst:421] N_GEN 0448 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// [FROM-LST visp.lst:422] N_GEN 0449 КОМАНДА 00 011 0000  И     ШГП
// [N2] L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// [N2] R: +ДИСП70/ШГП=000445 +extra 10000
// [visp.be:378] возврат
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0012016300110445
    emit_word(W_0110, f);
    // --- WORD 0111 @ 017765 ---
// [FROM-LST visp.lst:423] N_GEN 0450 КОМАНДА 00 26 17767  ПО    ВШ1
// [FROM-LST visp.lst:424] N_GEN 0451 КОМАНДА 00 33 52525  СТОП  21845
// [visp.be:381] ИЗШГ – СНЯТИЕ БИТА ИЗ СИСТЕМНОЙ ШКАЛЫ.          *
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0261776703352525
    emit_word(W_0111, f);
    // === SECTION: ЛОВУШК ===
    // --- WORD 0112 @ 017766 ---
// [FROM-LST visp.lst:425] N_GEN 0452 КОМАНДА 00 30 17766  ЛОВУШК ПБ    ЛОВУШК
// [visp.be:382] Вход: СМ содержит маску для снятия.             *
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0301776602200000
    emit_word(W_0112, f);
    // === SECTION: ВШ1 ===
    // --- WORD 0113 @ 017767 ---
// [FROM-LST visp.lst:427] N_GEN 0453 КОМАНДА 00 010 0000  ВШ1    СЧ    ШГП
// [FROM-LST visp.lst:428] N_GEN 0454 КОМАНДА 15 30 00000  ПБ    (М15)
// [N2] L: +ДИСП70/ШГП=000445 +extra 00000
// [visp.be:384] блокировка прерываний
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0010044567000000
    emit_word(W_0113, f);
    // === SECTION: ВШ2 ===
    // --- WORD 0114 @ 017770 ---
// [FROM-LST visp.lst:429] N_GEN 0455 КОМАНДА 00 000 0000  ВШ2    ЗП    ТВР1+1
// [FROM-LST visp.lst:430] N_GEN 0456 КОМАНДА 15 30 00000  ПБ    (М15)
// [N2] L: +ДИСП70/ТВР1=001353 +literal 00001 +extra 00000
// [visp.be:385] сбросить бит
// [visp.be:386] сохранить
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000135467000000
    emit_word(W_0114, f);
    // === SECTION: ИЗШГ ===
    // --- WORD 0115 @ 017771 ---
// [FROM-LST visp.lst:436] N_GEN 0462 КОМАНДА 00 24 02003  ИЗШГ   УИА   1027
// [FROM-LST visp.lst:437] N_GEN 0463 КОМАНДА 00 012 0000  НТЖ   ШГ
// [N2] R: +ДИСП70/ШГ=000444 +extra 20000
// [visp.be:387] возврат
// [visp.be:390] ИЗШГП – СНЯТИЕ БИТА ИЗ ПОЛЬЗОВАТЕЛЬСКОЙ ШКАЛЫ.  *
// [visp.be:391] Аналогично ИЗШГ, но для ШГП с переходом на ВШ. *
// [visp.be:393] блокировка прерываний
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0240200300120444
    emit_word(W_0115, f);
    // --- WORD 0116 @ 017772 ---
// [FROM-LST visp.lst:438] N_GEN 0464 КОМАНДА 00 000 0000  ЗП    ШГ
// [FROM-LST visp.lst:439] N_GEN 0465 КОМАНДА 15 30 00000  ПБ    (М15)
// [N2] L: +ДИСП70/ШГ=000444 +extra 00000
// [visp.be:394] сбросить бит
// [visp.be:395] переход к проверке и возврату
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0000044467000000
    emit_word(W_0116, f);
    // === SECTION: ИЗШГП ===
    // --- WORD 0117 @ 017773 ---
// [FROM-LST visp.lst:445] N_GEN 0471 КОМАНДА 00 24 02003  ИЗШГП  УИА   1027
// [FROM-LST visp.lst:446] N_GEN 0472 КОМАНДА 00 012 0000  НТЖ   ШГП
// [N2] R: +ДИСП70/ШГП=000445 +extra 20000
// [PROVENANCE] lst-reloc LST-TESTED  OBJECT 0240200300120445
    emit_word(W_0117, f);
    // === SECTION: ВЗУ ===
    // --- WORD 0118 @ 017774 ---
// [FROM-LST visp.lst:447] N_GEN 0473 КОМАНДА 00 30 17763  ПБ    ВШ
// [PROVENANCE] lst-code LST-PROVED  OBJECT 0301776302200000
    emit_word(W_0118, f);
    fclose(f);
    return 0;
}
