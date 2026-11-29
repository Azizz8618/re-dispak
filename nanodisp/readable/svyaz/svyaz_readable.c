// svyaz_readable.c - editable C source for СВЯЗЬ (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/svyaz.lst
// SHA256 LST : f5256c2ffa45bb1e78fbfa51287b2f9e76cb0a211509f38c0f53aa49702f0810
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/svyaz.be
// SHA256 BE  : a066f6cd8e40c4fdc94a0ea7136345214dcd55a06bb8756d1f3afc3e76582577
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/svyaz.be.tab
// SHA256 TAB : e5dff8d5ee4dcf36f6263f33760f27d50efacfd4a153014873fdf6b3d9499d67
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/svyaz.from_nano.bin
// SHA256 REF : 8598c0956d9a1203574403301fd423b1ad32e6dd753e52f3ef4ef1c8b6324fde
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/svyaz.etalon.bin
// SHA256 ETALON:
// 8598c0956d9a1203574403301fd423b1ad32e6dd753e52f3ef4ef1c8b6324fde
// ЗОНА зонгп 430716 (0716, cache G0716-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real svyaz.be lines are tagged
// COMMENT-SOURCE svyaz.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00420 (272 words, 1632 bytes), base 010000(8), src 'svyaz'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: svyaz.lst / svyaz.be; owner/address from svyaz.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/svc-port/svyaz.readable.c.bin";
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_KLYUCHRZ = "КЛЮЧРЗ"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_SHGP = "ШГП"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_GUS = "ГУС"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_MPRP = "МПРП"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_PRIP = "ПРИП"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_SM = "СМ"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_RODON = "РОДОН"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_AVOSTA = "АВОСТА"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_BMV = "БМВ"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_GRP24 = "ГРП24"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_OBVNP3 = "ОБВНП3"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_USTPRP = "УСТПРП"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_TV67 = "ТВ67"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_GASHPRP = "ГАШПРП"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_TV67A = "ТВ67А"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_EKVYKH = "ЭКВЫХ"; // owner ДИСП70; svyaz.be ВНЕШ
static const char *SYM_ZAPEKS = "ЗАПЭКС"; // owner ВЗУ; svyaz.be ВНЕШ
static const char *SYM_ADRE77 = "АДРЭ77"; // owner ВЗУ; svyaz.be ВНЕШ
static const char *SYM_TTAS6 = "ТТАС6"; // owner ОСА; svyaz.be ВНЕШ
static const char *TEXT_00 = "_ 4^ (^ 9 .^ N";
// N_GEN 0084 svyaz.lst:25 OBJECT 0010222202307105 [TESTED]
static const char *TEXT_01 = "2 _ _ 1 Р^ :";
// N_GEN 0088 svyaz.lst:29 OBJECT 0040000000330037 [PROVED]
static const char *TEXT_02 = "2 _ _ / + _";
// N_GEN 0090 svyaz.lst:31 OBJECT 0040000003005000 [TESTED]
static const char *TEXT_03 = "_ 4^ -^ _ Б^ 4";
// N_GEN 0093 svyaz.lst:34 OBJECT 0010221300120404 [TESTED]
static const char *TEXT_04 = "9 .^ N - 0^ -";
// N_GEN 0095 svyaz.lst:36 OBJECT 0230710502700013 [TESTED]
static const char *TEXT_05 = "2 А - 9 .^ N";
// N_GEN 0099 svyaz.lst:40 OBJECT 0042001302307105 [TESTED]
static const char *TEXT_06 = "2 _ - _ 4^ (^";
// N_GEN 0103 svyaz.lst:44 OBJECT 0040001300102222 [TESTED]
static const char *TEXT_07 = "F^ _ _ Щ^ _ ↑";
// N_GEN 0112 svyaz.lst:54 OBJECT 6000000056200021 [PROVED]
static const char *TEXT_08 = "⩾^ 0^ _ _ 4^ -^";
// N_GEN 0114 svyaz.lst:56 OBJECT 6370000000102213 [TESTED]
static const char *TEXT_09 = "_ Б^ ∧ Ь^ 0^ ’";
// N_GEN 0118 svyaz.lst:60 OBJECT 0012052156700033 [TESTED]
static const char *TEXT_10 = "Э^ _ < 9 _ _";
// N_GEN 0128 svyaz.lst:70 OBJECT 5700003502200000 [PROVED]
static const char *TEXT_11 = "_ 0^ ÷ Э^ _ Ч";
// N_GEN 0135 svyaz.lst:78 OBJECT 0010012457000067 [PROVED]
static const char *TEXT_12 = "1 Р^ : 2 _ _";
// N_GEN 0149 svyaz.lst:94 OBJECT 0033003700400000 [PROVED]
static const char *TEXT_13 = "Э^ 1 3 9 _ _";
// N_GEN 0151 svyaz.lst:96 OBJECT 5700040302200000 [PROVED]
static const char *TEXT_14 = "+ 4 3 _ =^ И^";
// N_GEN 0152 svyaz.lst:98 OBJECT 0240200300112650 [TESTED]
static const char *TEXT_15 = "2 _ _ 1 Р^ :";
// N_GEN 0154 svyaz.lst:100 OBJECT 0040000000330037 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: svyaz.lst КОМАНДА/N ГЕН; svyaz.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 272 // ДЛИНА ПРОГ=00420
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; svyaz.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; svyaz.be ВНЕШ
static const int A_000404_KLYUCHRZ = 260;
// 0000404(8) КЛЮЧРЗ owner ДИСП70; svyaz.be ВНЕШ
static const int A_000445_SHGP = 293;
// 0000445(8) ШГП owner ДИСП70; svyaz.be ВНЕШ
static const int A_000474_GUS = 316;
// 0000474(8) ГУС owner ДИСП70; svyaz.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; svyaz.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; svyaz.be ВНЕШ
static const int A_000521_E48P43 = 337;
// 0000521(8) Е48П43 owner ДИСП70; svyaz.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; svyaz.be ВНЕШ
static const int A_001164_MPRP = 628;
// 0001164(8) МПРП owner ДИСП70; svyaz.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; svyaz.be ВНЕШ
static const int A_002033_PRIP = 1051;
// 0002033(8) ПРИП owner ДИСП70; svyaz.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; svyaz.be ВНЕШ
static const int A_002213_SM = 1163;
// 0002213(8) СМ owner ДИСП70; svyaz.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; svyaz.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; svyaz.be ВНЕШ
static const int A_003362_RODON = 1778;
// 0003362(8) РОДОН owner ДИСП70; svyaz.be ВНЕШ
static const int A_003574_AVOSTA = 1916;
// 0003574(8) АВОСТА owner ДИСП70; svyaz.be ВНЕШ
static const int A_003750_BMV = 2024;
// 0003750(8) БМВ owner ДИСП70; svyaz.be ВНЕШ
static const int A_004015_GRP24 = 2061;
// 0004015(8) ГРП24 owner ДИСП70; svyaz.be ВНЕШ
static const int A_004034_OBVNP3 = 2076;
// 0004034(8) ОБВНП3 owner ДИСП70; svyaz.be ВНЕШ
static const int A_004377_USTPRP = 2303;
// 0004377(8) УСТПРП owner ДИСП70; svyaz.be ВНЕШ
static const int A_004405_TV67 = 2309;
// 0004405(8) ТВ67 owner ДИСП70; svyaz.be ВНЕШ
static const int A_004413_GASHPRP = 2315;
// 0004413(8) ГАШПРП owner ДИСП70; svyaz.be ВНЕШ
static const int A_004417_TV67A = 2319;
// 0004417(8) ТВ67А owner ДИСП70; svyaz.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; svyaz.be ВНЕШ
static const int A_005000_EKVYKH = 2560;
// 0005000(8) ЭКВЫХ owner ДИСП70; svyaz.be ВНЕШ
static const int A_007102_ZAPEKS = 3650;
// 0007102(8) ЗАПЭКС owner ВЗУ; svyaz.be ВНЕШ
static const int A_007105_ADRE77 = 3653;
// 0007105(8) АДРЭ77 owner ВЗУ; svyaz.be ВНЕШ
static const int A_042645_TTAS6 = 17829;
// 0042645(8) ТТАС6 owner ОСА; svyaz.be ВНЕШ
static const long long W_0000 = 569385782853;
// N_GEN 0084 svyaz.lst:25 OBJECT 0010222202307105 [TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0001 = 3875569767;
// N_GEN 0086 svyaz.lst:27 OBJECT 0000034700100147 [PROVED]
static const long long W_0002 = 2199023366175;
// N_GEN 0088 svyaz.lst:29 OBJECT 0040000000330037 [PROVED]
static const long long W_0003 = 2199024044544;
// N_GEN 0090 svyaz.lst:31 OBJECT 0040000003005000 [TESTED] N2 R:
// +ДИСП70/ЭКВЫХ=005000 +extra 00000
static const long long W_0004 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0006 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 569267757316;
// N_GEN 0093 svyaz.lst:34 OBJECT 0010221300120404 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0009 = 10506648387595;
// N_GEN 0095 svyaz.lst:36 OBJECT 0230710502700013 [TESTED] N2 L:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0010 = 10506663231488;
// N_GEN 0097 svyaz.lst:38 OBJECT 0230710573400000 [TESTED] N2 L:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0011 = 2336647384645;
// N_GEN 0099 svyaz.lst:40 OBJECT 0042001302307105 [TESTED] N2 R:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0012 = 3909127749;
// N_GEN 0101 svyaz.lst:42 OBJECT 0000035100107105 [TESTED] N2 R:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0013 = 2199207838866;
// N_GEN 0103 svyaz.lst:44 OBJECT 0040001300102222 [TESTED] N2 R:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0014 = 194205129080860;
// N_GEN 0105 svyaz.lst:46 OBJECT 5412034756700034 [PROVED]
static const long long W_0015 = 2336675070186;
// N_GEN 0107 svyaz.lst:48 OBJECT 0042001454000352 [PROVED]
static const long long W_0016 = 222651071660032;
// N_GEN 0109 svyaz.lst:50 OBJECT 6247777602200000 [PROVED]
static const long long W_0017 = 213442958524653;
// N_GEN 0110 svyaz.lst:52 OBJECT 6042001756200355 [PROVED]
static const long long W_0018 = 211106244657169;
// N_GEN 0112 svyaz.lst:54 OBJECT 6000000056200021 [PROVED]
static const long long W_0019 = 228148662797451;
// N_GEN 0114 svyaz.lst:56 OBJECT 6370000000102213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0020 = 193517938839889;
// N_GEN 0116 svyaz.lst:58 OBJECT 5400035000110521 [TESTED] N2 R:
// +ДИСП70/Е48П43=000521 +extra 10000
static const long long W_0021 = 692860977179;
// N_GEN 0118 svyaz.lst:60 OBJECT 0012052156700033 [TESTED] N2 L:
// +ДИСП70/Е48П43=000521 +extra 20000
static const long long W_0022 = 194067761766511;
// N_GEN 0120 svyaz.lst:62 OBJECT 5410035400120157 [PROVED]
static const long long W_0023 = 205609491267820;
// N_GEN 0122 svyaz.lst:64 OBJECT 5660006054100354 [PROVED]
static const long long W_0024 = 2062720663579;
// N_GEN 0124 svyaz.lst:66 OBJECT 0036010356700033 [PROVED]
static const long long W_0025 = 10995178766572;
// N_GEN 0126 svyaz.lst:68 OBJECT 0240000356300354 [PROVED]
static const long long W_0026 = 206708673150976;
// N_GEN 0128 svyaz.lst:70 OBJECT 5700003502200000 [PROVED]
static const long long W_0027 = 549767348455;
// N_GEN 0129 svyaz.lst:72 OBJECT 0010000054000347 [PROVED]
static const long long W_0028 = 257286325669442;
// N_GEN 0131 svyaz.lst:74 OBJECT 7240004403007102 [TESTED] N2 R:
// +ВЗУ/ЗАПЭКС=007102 +extra 00000
static const long long W_0029 = 194067706937383;
// N_GEN 0133 svyaz.lst:76 OBJECT 5410035057000047 [PROVED]
static const long long W_0030 = 551177420855;
// N_GEN 0135 svyaz.lst:78 OBJECT 0010012457000067 [PROVED]
static const long long W_0031 = 194067706937403;
// N_GEN 0137 svyaz.lst:82 OBJECT 5410035057000073 [PROVED]
static const long long W_0032 = 194067606274115;
// N_GEN 0139 svyaz.lst:84 OBJECT 5410034257000103 [PROVED]
static const long long W_0033 = 194067706937424;
// N_GEN 0141 svyaz.lst:86 OBJECT 5410035057000120 [PROVED]
static const long long W_0034 = 551278084220;
// N_GEN 0143 svyaz.lst:88 OBJECT 0010013257000174 [PROVED]
static const long long W_0035 = 194067673383044;
// N_GEN 0145 svyaz.lst:90 OBJECT 5410034657000204 [PROVED]
static const long long W_0036 = 551500775424;
// N_GEN 0147 svyaz.lst:92 OBJECT 0010015000400000 [PROVED]
static const long long W_0037 = 1855946096640;
// N_GEN 0149 svyaz.lst:94 OBJECT 0033003700400000 [PROVED]
static const long long W_0038 = 206712531910656;
// N_GEN 0151 svyaz.lst:96 OBJECT 5700040302200000 [PROVED]
static const long long W_0039 = 11012346516904;
// N_GEN 0152 svyaz.lst:98 OBJECT 0240200300112650 [TESTED] N2 R:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0040 = 2199023366175;
// N_GEN 0154 svyaz.lst:100 OBJECT 0040000000330037 [PROVED]
static const long long W_0041 = 2199023288948;
// N_GEN 0156 svyaz.lst:102 OBJECT 0040000000101164 [TESTED] N2 R:
// +ДИСП70/МПРП=001164 +extra 00000
static const long long W_0042 = 194136529209611;
// N_GEN 0158 svyaz.lst:104 OBJECT 5411035667104413 [TESTED] N2 R:
// +ДИСП70/ГАШПРП=004413 +extra 00000
static const long long W_0043 = 194067946931203;
// N_GEN 0160 svyaz.lst:106 OBJECT 5410036702402003 [PROVED]
static const long long W_0044 = 257320193425618;
// N_GEN 0162 svyaz.lst:108 OBJECT 7240400656200322 [TESTED] N2 L:
// +ДИСП70/ГРП24=004015 -literal 00007 +extra 00000
static const long long W_0045 = 9895619100672;
// N_GEN 0164 svyaz.lst:110 OBJECT 0220000067100000 [PROVED]
static const long long W_0046 = 203414010724352;
// N_GEN 0166 svyaz.lst:112 OBJECT 5620040366400000 [PROVED]
static const long long W_0047 = 551165888773;
// N_GEN 0168 svyaz.lst:114 OBJECT 0010012403004405 [TESTED] N2 R:
// +ДИСП70/ТВ67=004405 +extra 00000
static const long long W_0048 = 257835371430116;
// N_GEN 0170 svyaz.lst:116 OBJECT 7247777156300344 [PROVED]
static const long long W_0049 = 239693535444992;
// N_GEN 0172 svyaz.lst:118 OBJECT 6640000002200000 [PROVED]
static const long long W_0050 = 203413675606023;
// N_GEN 0173 svyaz.lst:120 OBJECT 5620035770100007 [PROVED]
static const long long W_0051 = 10995131547655;
// N_GEN 0175 svyaz.lst:122 OBJECT 0240000072200007 [PROVED]
static const long long W_0052 = 228698419232771;
// N_GEN 0177 svyaz.lst:124 OBJECT 6400000002400003 [PROVED]
static const long long W_0053 = 203410505695232;
// N_GEN 0179 svyaz.lst:126 OBJECT 5620006273700000 [PROVED]
static const long long W_0054 = 206712531910656;
// N_GEN 0181 svyaz.lst:128 OBJECT 5700040302200000 [PROVED]
static const long long W_0055 = 9895619102991;
// N_GEN 0182 svyaz.lst:130 OBJECT 0220000067104417 [TESTED] N2 R:
// +ДИСП70/ТВ67А=004417 +extra 00000
static const long long W_0056 = 257320192868605;
// N_GEN 0184 svyaz.lst:132 OBJECT 7240400654100375 [TESTED] N2 L:
// +ДИСП70/ГРП24=004015 -literal 00007 +extra 00000
static const long long W_0057 = 203414010724352;
// N_GEN 0186 svyaz.lst:134 OBJECT 5620040366400000 [PROVED]
static const long long W_0058 = 206711709827072;
// N_GEN 0188 svyaz.lst:136 OBJECT 5700032202200000 [PROVED]
static const long long W_0059 = 194136526291170;
// N_GEN 0189 svyaz.lst:138 OBJECT 5411035654000342 [PROVED]
static const long long W_0060 = 275427613016064;
// N_GEN 0191 svyaz.lst:140 OBJECT 7647777502200000 [PROVED]
static const long long W_0061 = 273813558919168;
// N_GEN 0192 svyaz.lst:142 OBJECT 7620405772400000 [TESTED] N2 L:
// +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
static const long long W_0062 = 273778406883580;
// N_GEN 0194 svyaz.lst:146 OBJECT 7620000054100374 [PROVED]
static const long long W_0063 = 203413188804608;
// N_GEN 0196 svyaz.lst:148 OBJECT 5620032267100000 [PROVED]
static const long long W_0064 = 203410691293184;
// N_GEN 0198 svyaz.lst:150 OBJECT 5620007577700000 [PROVED]
static const long long W_0065 = 203414010724352;
// N_GEN 0200 svyaz.lst:152 OBJECT 5620040366400000 [PROVED]
static const long long W_0066 = 194067594742015;
// N_GEN 0202 svyaz.lst:154 OBJECT 5410034203004377 [TESTED] N2 R:
// +ДИСП70/УСТПРП=004377 +extra 00000
static const long long W_0067 = 203410823053312;
// N_GEN 0204 svyaz.lst:156 OBJECT 5620010566400000 [PROVED]
static const long long W_0068 = 13232979378176;
// N_GEN 0206 svyaz.lst:158 OBJECT 0300441302200000 [TESTED] N2 L:
// +ДИСП70/ГАШПРП=004413 +extra 00000
static const long long W_0069 = 275427613016064;
// N_GEN 0207 svyaz.lst:160 OBJECT 7647777502200000 [PROVED]
static const long long W_0070 = 273813558919168;
// N_GEN 0208 svyaz.lst:162 OBJECT 7620405772400000 [TESTED] N2 L:
// +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
static const long long W_0071 = 273778406883586;
// N_GEN 0210 svyaz.lst:164 OBJECT 7620000054100402 [PROVED]
static const long long W_0072 = 203413188804608;
// N_GEN 0212 svyaz.lst:166 OBJECT 5620032267100000 [PROVED]
static const long long W_0073 = 203410842288128;
// N_GEN 0214 svyaz.lst:168 OBJECT 5620010677700000 [PROVED]
static const long long W_0074 = 549767348450;
// N_GEN 0216 svyaz.lst:170 OBJECT 0010000054000342 [PROVED]
static const long long W_0075 = 206712531910656;
// N_GEN 0218 svyaz.lst:172 OBJECT 5700040302200000 [PROVED]
static const long long W_0076 = 194067639763066;
// N_GEN 0219 svyaz.lst:174 OBJECT 5410034456600172 [PROVED]
static const long long W_0077 = 194067694670879;
// N_GEN 0221 svyaz.lst:176 OBJECT 5410035000152037 [TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +literal 00004 +extra 50000
static const long long W_0078 = 704906264805;
// N_GEN 0223 svyaz.lst:178 OBJECT 0012203754000345 [TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +literal 00004 +extra 20000
static const long long W_0079 = 206710115991552;
// N_GEN 0225 svyaz.lst:180 OBJECT 5700016302200000 [PROVED]
static const long long W_0080 = 692860223720;
// N_GEN 0226 svyaz.lst:182 OBJECT 0012052154000350 [TESTED] N2 L:
// +ДИСП70/Е48П43=000521 +extra 20000
static const long long W_0081 = 10450678448128;
// N_GEN 0228 svyaz.lst:184 OBJECT 0230047476400000 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0082 = 2063089008868;
// N_GEN 0230 svyaz.lst:186 OBJECT 0036013154000344 [PROVED]
static const long long W_0083 = 620467257438;
// N_GEN 0232 svyaz.lst:188 OBJECT 0011016656600136 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0084 = 194067694653537;
// N_GEN 0234 svyaz.lst:190 OBJECT 5410035000110141 [PROVED]
static const long long W_0085 = 206160022634489;
// N_GEN 0236 svyaz.lst:192 OBJECT 5670013672477771 [PROVED]
static const long long W_0086 = 203963246444544;
// N_GEN 0238 svyaz.lst:194 OBJECT 5630034466400000 [PROVED]
static const long long W_0087 = 11012310368256;
// N_GEN 0240 svyaz.lst:196 OBJECT 0240200066200000 [PROVED]
static const long long W_0088 = 246840478532611;
// N_GEN 0242 svyaz.lst:198 OBJECT 7010000702402003 [PROVED]
static const long long W_0089 = 246291673710679;
// N_GEN 0244 svyaz.lst:200 OBJECT 7000007756200127 [PROVED]
static const long long W_0090 = 263333035507715;
// N_GEN 0246 svyaz.lst:202 OBJECT 7370000002400003 [PROVED]
static const long long W_0091 = 257835359862784;
// N_GEN 0248 svyaz.lst:204 OBJECT 7247777102200000 [PROVED]
static const long long W_0092 = 28901468;
// N_GEN 0249 svyaz.lst:206 OBJECT 0000000156200134 [PROVED]
static const long long W_0093 = 263333035442176;
// N_GEN 0251 svyaz.lst:208 OBJECT 7370000002200000 [PROVED]
static const long long W_0094 = 194067694653534;
// N_GEN 0252 svyaz.lst:212 OBJECT 5410035000110136 [PROVED]
static const long long W_0095 = 206159716843752;
// N_GEN 0254 svyaz.lst:214 OBJECT 5670011454100350 [PROVED]
static const long long W_0096 = 636175376450;
// N_GEN 0256 svyaz.lst:216 OBJECT 0011203700360102 [TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +literal 00004 +extra 10000
static const long long W_0097 = 620455133198;
// N_GEN 0258 svyaz.lst:218 OBJECT 0011016600400016 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0098 = 2062837350627;
// N_GEN 0260 svyaz.lst:220 OBJECT 0036011254000343 [PROVED]
static const long long W_0099 = 692781711373;
// N_GEN 0262 svyaz.lst:222 OBJECT 0012051500400015 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0100 = 194067694670879;
// N_GEN 0264 svyaz.lst:224 OBJECT 5410035000152037 [TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +literal 00004 +extra 50000
static const long long W_0101 = 704906264805;
// N_GEN 0266 svyaz.lst:226 OBJECT 0012203754000345 [TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +literal 00004 +extra 20000
static const long long W_0102 = 11012310859816;
// N_GEN 0268 svyaz.lst:228 OBJECT 0240200070100050 [PROVED]
static const long long W_0103 = 11012362240032;
// N_GEN 0270 svyaz.lst:230 OBJECT 0240200374100040 [PROVED]
static const long long W_0104 = 229592911577120;
// N_GEN 0272 svyaz.lst:232 OBJECT 6415010374000040 [PROVED]
static const long long W_0105 = 2336680435778;
// N_GEN 0274 svyaz.lst:234 OBJECT 0042001500360102 [PROVED]
static const long long W_0106 = 2199252893918;
// N_GEN 0276 svyaz.lst:236 OBJECT 0040001554000336 [PROVED]
static const long long W_0107 = 194067610767691;
// N_GEN 0278 svyaz.lst:238 OBJECT 5410034300110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0108 = 2199272357888;
// N_GEN 0280 svyaz.lst:240 OBJECT 0040001666200000 [PROVED]
static const long long W_0109 = 264432963851291;
// N_GEN 0282 svyaz.lst:242 OBJECT 7410003070112033 [TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 10000
static const long long W_0110 = 193517768999963;
// N_GEN 0284 svyaz.lst:244 OBJECT 5400033570202033 [TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 00000
static const long long W_0111 = 1185942655205;
// N_GEN 0286 svyaz.lst:246 OBJECT 0021203754150345 [TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +literal 00004 +extra 10000
static const long long W_0112 = 193517902692352;
// N_GEN 0288 svyaz.lst:248 OBJECT 5400034566200000 [PROVED]
static const long long W_0113 = 264432960708829;
// N_GEN 0290 svyaz.lst:250 OBJECT 7410003054120335 [PROVED]
static const long long W_0114 = 238594038956056;
// N_GEN 0292 svyaz.lst:252 OBJECT 6620000074000030 [PROVED]
static const long long W_0115 = 194067655856345;
// N_GEN 0294 svyaz.lst:254 OBJECT 5410034554110331 [PROVED]
static const long long W_0116 = 2199023366151;
// N_GEN 0296 svyaz.lst:256 OBJECT 0040000000330007 [PROVED]
static const long long W_0117 = 2199034822904;
// N_GEN 0298 svyaz.lst:258 OBJECT 0040000054100370 [PROVED]
static const long long W_0118 = 257320294088914;
// N_GEN 0300 svyaz.lst:260 OBJECT 7240401456200322 [TESTED] N2 L:
// +ДИСП70/ГРП24=004015 -literal 00001 +extra 00000
static const long long W_0119 = 9895619100672;
// N_GEN 0302 svyaz.lst:262 OBJECT 0220000067100000 [PROVED]
static const long long W_0120 = 203414010724352;
// N_GEN 0304 svyaz.lst:264 OBJECT 5620040366400000 [PROVED]
static const long long W_0121 = 551266552069;
// N_GEN 0306 svyaz.lst:266 OBJECT 0010013203004405 [TESTED] N2 R:
// +ДИСП70/ТВ67=004405 +extra 00000
static const long long W_0122 = 549767348455;
// N_GEN 0308 svyaz.lst:268 OBJECT 0010000054000347 [PROVED]
static const long long W_0123 = 274878176167804;
// N_GEN 0310 svyaz.lst:270 OBJECT 7640002003003574 [TESTED] N2 R:
// +ДИСП70/АВОСТА=003574 +extra 00000
static const long long W_0124 = 9895619102991;
// N_GEN 0312 svyaz.lst:272 OBJECT 0220000067104417 [TESTED] N2 R:
// +ДИСП70/ТВ67А=004417 +extra 00000
static const long long W_0125 = 551668547584;
// N_GEN 0314 svyaz.lst:276 OBJECT 0010016200400000 [PROVED]
static const long long W_0126 = 1855845433344;
// N_GEN 0316 svyaz.lst:278 OBJECT 0033003100400000 [PROVED]
static const long long W_0127 = 10506664017920;
// N_GEN 0318 svyaz.lst:280 OBJECT 0230710576400000 [TESTED] N2 L:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0128 = 203412871086080;
// N_GEN 0320 svyaz.lst:282 OBJECT 5620027773100000 [PROVED]
static const long long W_0129 = 203414010724352;
// N_GEN 0322 svyaz.lst:284 OBJECT 5620040366400000 [PROVED]
static const long long W_0130 = 257320293531902;
// N_GEN 0324 svyaz.lst:286 OBJECT 7240401454100376 [TESTED] N2 L:
// +ДИСП70/ГРП24=004015 -literal 00001 +extra 00000
static const long long W_0131 = 206711709827072;
// N_GEN 0326 svyaz.lst:288 OBJECT 5700032202200000 [PROVED]
static const long long W_0132 = 11012358013160;
// N_GEN 0327 svyaz.lst:290 OBJECT 0240200354000350 [PROVED]
static const long long W_0133 = 549767348454;
// N_GEN 0329 svyaz.lst:292 OBJECT 0010000054000346 [PROVED]
static const long long W_0134 = 206712531910656;
// N_GEN 0331 svyaz.lst:294 OBJECT 5700040302200000 [PROVED]
static const long long W_0135 = 551551602245;
// N_GEN 0334 svyaz.lst:298 OBJECT 0010015302307105 [TESTED] N2 R:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0136 = 274877923459215;
// N_GEN 0336 svyaz.lst:300 OBJECT 7640000077000217 [PROVED]
static const long long W_0137 = 551568379461;
// N_GEN 0338 svyaz.lst:302 OBJECT 0010015402307105 [TESTED] N2 R:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0138 = 274877923459215;
// N_GEN 0340 svyaz.lst:304 OBJECT 7640000077000217 [PROVED]
static const long long W_0139 = 551585156677;
// N_GEN 0342 svyaz.lst:306 OBJECT 0010015502307105 [TESTED] N2 R:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0140 = 274877923459215;
// N_GEN 0344 svyaz.lst:308 OBJECT 7640000077000217 [PROVED]
static const long long W_0141 = 551601933893;
// N_GEN 0346 svyaz.lst:310 OBJECT 0010015602307105 [TESTED] N2 R:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0142 = 274877907533824;
// N_GEN 0348 svyaz.lst:312 OBJECT 7640000002200000 [PROVED]
static const long long W_0143 = 264505058330600;
// N_GEN 0349 svyaz.lst:314 OBJECT 7411034202603750 [TESTED] N2 R:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0144 = 263886448152668;
// N_GEN 0351 svyaz.lst:316 OBJECT 7400033200150134 [PROVED]
static const long long W_0145 = 2199023366175;
// N_GEN 0353 svyaz.lst:318 OBJECT 0040000000330037 [PROVED]
static const long long W_0146 = 2199023368223;
// N_GEN 0355 svyaz.lst:320 OBJECT 0040000000334037 [PROVED]
static const long long W_0147 = 2199039021280;
// N_GEN 0357 svyaz.lst:322 OBJECT 0040000074110340 [PROVED]
static const long long W_0148 = 894509830362;
// N_GEN 0359 svyaz.lst:324 OBJECT 0015010474150332 [PROVED]
static const long long W_0149 = 264780018352358;
// N_GEN 0361 svyaz.lst:326 OBJECT 7415034674000346 [PROVED]
static const long long W_0150 = 240242217517056;
// N_GEN 0363 svyaz.lst:328 OBJECT 6647770002200000 [PROVED]
static const long long W_0151 = 2199023368220;
// N_GEN 0364 svyaz.lst:330 OBJECT 0040000000334034 [PROVED]
static const long long W_0152 = 2199039021282;
// N_GEN 0366 svyaz.lst:332 OBJECT 0040000074110342 [PROVED]
static const long long W_0153 = 275980052136087;
// N_GEN 0368 svyaz.lst:334 OBJECT 7660023476200227 [PROVED]
static const long long W_0154 = 245740848840817;
// N_GEN 0370 svyaz.lst:336 OBJECT 6770000000100161 [PROVED]
static const long long W_0155 = 264780018352358;
// N_GEN 0372 svyaz.lst:338 OBJECT 7415034674000346 [PROVED]
static const long long W_0156 = 264436352583947;
// N_GEN 0374 svyaz.lst:342 OBJECT 7410034267104413 [TESTED] N2 R:
// +ДИСП70/ГАШПРП=004413 +extra 00000
static const long long W_0157 = 264437076455427;
// N_GEN 0376 svyaz.lst:344 OBJECT 7410041600370003 [PROVED]
static const long long W_0158 = 263887337881600;
// N_GEN 0378 svyaz.lst:346 OBJECT 7400041702200000 [PROVED]
static const long long W_0159 = 274332698347564;
// N_GEN 0379 svyaz.lst:348 OBJECT 7630041702204054 [TESTED] N2 R:
// +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
static const long long W_0160 = 257285737251087;
// N_GEN 0381 svyaz.lst:350 OBJECT 7240000076300417 [PROVED]
static const long long W_0161 = 264436840988882;
// N_GEN 0383 svyaz.lst:352 OBJECT 7410037776200322 [PROVED]
static const long long W_0162 = 9895619100672;
// N_GEN 0385 svyaz.lst:354 OBJECT 0220000067100000 [PROVED]
static const long long W_0163 = 264437093126258;
// N_GEN 0387 svyaz.lst:356 OBJECT 7410041700050162 [PROVED]
static const long long W_0164 = 263887353741471;
// N_GEN 0389 svyaz.lst:358 OBJECT 7400041776600237 [PROVED]
static const long long W_0165 = 549771542754;
// N_GEN 0391 svyaz.lst:360 OBJECT 0010000074000342 [PROVED]
static const long long W_0166 = 277080403673088;
// N_GEN 0393 svyaz.lst:362 OBJECT 7700031702200000 [PROVED]
static const long long W_0167 = 10506664017920;
// N_GEN 0394 svyaz.lst:364 OBJECT 0230710576400000 [TESTED] N2 L:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0168 = 551179553039;
// N_GEN 0396 svyaz.lst:366 OBJECT 0010012467104417 [TESTED] N2 R:
// +ДИСП70/ТВ67А=004417 +extra 00000
static const long long W_0169 = 257320197062909;
// N_GEN 0398 svyaz.lst:368 OBJECT 7240400674100375 [TESTED] N2 L:
// +ДИСП70/ГРП24=004015 -literal 00007 +extra 00000
static const long long W_0170 = 273781932982272;
// N_GEN 0400 svyaz.lst:370 OBJECT 7620032267100000 [PROVED]
static const long long W_0171 = 550895669478;
// N_GEN 0402 svyaz.lst:372 OBJECT 0010010374150346 [PROVED]
static const long long W_0172 = 263886665941199;
// N_GEN 0404 svyaz.lst:374 OBJECT 7400034677000317 [PROVED]
static const long long W_0173 = 10506664017920;
// N_GEN 0406 svyaz.lst:376 OBJECT 0230710576400000 [TESTED] N2 L:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0174 = 551280216335;
// N_GEN 0408 svyaz.lst:378 OBJECT 0010013267104417 [TESTED] N2 R:
// +ДИСП70/ТВ67А=004417 +extra 00000
static const long long W_0175 = 257320297726206;
// N_GEN 0410 svyaz.lst:380 OBJECT 7240401474100376 [TESTED] N2 L:
// +ДИСП70/ГРП24=004015 -literal 00001 +extra 00000
static const long long W_0176 = 273781932982272;
// N_GEN 0412 svyaz.lst:382 OBJECT 7620032267100000 [PROVED]
static const long long W_0177 = 2199023368221;
// N_GEN 0414 svyaz.lst:384 OBJECT 0040000000334035 [PROVED]
static const long long W_0178 = 2199039021281;
// N_GEN 0416 svyaz.lst:386 OBJECT 0040000074110341 [PROVED]
static const long long W_0179 = 263886448222279;
// N_GEN 0418 svyaz.lst:388 OBJECT 7400033200360107 [PROVED]
static const long long W_0180 = 264779801350213;
// N_GEN 0420 svyaz.lst:390 OBJECT 7415033200150105 [PROVED]
static const long long W_0181 = 264780018352358;
// N_GEN 0422 svyaz.lst:392 OBJECT 7415034674000346 [PROVED]
static const long long W_0182 = 264436388499553;
// N_GEN 0424 svyaz.lst:394 OBJECT 7410034500110141 [PROVED]
static const long long W_0183 = 275980588450020;
// N_GEN 0426 svyaz.lst:396 OBJECT 7660027474100344 [PROVED]
static const long long W_0184 = 275980588056569;
// N_GEN 0428 svyaz.lst:398 OBJECT 7660027472477771 [PROVED]
static const long long W_0185 = 246841433719023;
// N_GEN 0430 svyaz.lst:400 OBJECT 7010007776200357 [PROVED]
static const long long W_0186 = 246290738380985;
// N_GEN 0432 svyaz.lst:402 OBJECT 7000000776200271 [PROVED]
static const long long W_0187 = 263333035508739;
// N_GEN 0434 svyaz.lst:406 OBJECT 7370000002402003 [PROVED]
static const long long W_0188 = 264436388499550;
// N_GEN 0436 svyaz.lst:408 OBJECT 7410034500110136 [PROVED]
static const long long W_0189 = 276530663588047;
// N_GEN 0438 svyaz.lst:410 OBJECT 7670031776200317 [PROVED]
static const long long W_0190 = 257285721489408;
// N_GEN 0440 svyaz.lst:412 OBJECT 7240000002200000 [PROVED]
static const long long W_0191 = 264436354961510;
// N_GEN 0441 svyaz.lst:414 OBJECT 7410034300150146 [PROVED]
static const long long W_0192 = 2062288519399;
// N_GEN 0443 svyaz.lst:416 OBJECT 0036005176300347 [PROVED]
static const long long W_0193 = 706824233047;
// N_GEN 0445 svyaz.lst:418 OBJECT 0012222200360127 [TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 20000
static const long long W_0194 = 620538593477;
// N_GEN 0447 svyaz.lst:420 OBJECT 0011017276700305 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0195 = 554687889639;
// N_GEN 0449 svyaz.lst:422 OBJECT 0010044576300347 [TESTED] N2 L:
// +ДИСП70/ШГП=000445 +extra 00000
static const long long W_0196 = 894460494117;
// N_GEN 0451 svyaz.lst:424 OBJECT 0015010200000445 [TESTED] N2 R:
// +ДИСП70/ШГП=000445 +extra 00000
static const long long W_0197 = 264436354949453;
// N_GEN 0453 svyaz.lst:426 OBJECT 7410034300120515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0198 = 263886481228007;
// N_GEN 0455 svyaz.lst:428 OBJECT 7400033376300347 [PROVED]
static const long long W_0199 = 569400922335;
// N_GEN 0457 svyaz.lst:430 OBJECT 0010222274110337 [TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0200 = 274332026668178;
// N_GEN 0459 svyaz.lst:432 OBJECT 7630034700002222 [TESTED] N2 R:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0201 = 2199255023648;
// N_GEN 0461 svyaz.lst:434 OBJECT 0040001564100040 [PROVED]
static const long long W_0202 = 274331825381443;
// N_GEN 0463 svyaz.lst:436 OBJECT 7630033300120103 [PROVED]
static const long long W_0203 = 228698971799774;
// N_GEN 0465 svyaz.lst:438 OBJECT 6400004076300336 [PROVED]
static const long long W_0204 = 229248592826589;
// N_GEN 0467 svyaz.lst:440 OBJECT 6410003074150335 [PROVED]
static const long long W_0205 = 274331889303576;
// N_GEN 0469 svyaz.lst:442 OBJECT 7630033664000030 [PROVED]
static const long long W_0206 = 259484744744960;
// N_GEN 0471 svyaz.lst:444 OBJECT 7300000002200000 [PROVED]
static const long long W_0207 = 264436422054010;
// N_GEN 0472 svyaz.lst:446 OBJECT 7410034700110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0208 = 894861707240;
// N_GEN 0474 svyaz.lst:448 OBJECT 0015013172403750 [TESTED] N2 R:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0209 = 13236234158080;
// N_GEN 0476 svyaz.lst:450 OBJECT 0300471502200000 [TESTED] N2 L:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0210 = 11012346486849;
// N_GEN 0477 svyaz.lst:452 OBJECT 0240200300020101 [PROVED]
static const long long W_0211 = 246290619990009;
// N_GEN 0479 svyaz.lst:454 OBJECT 7000000072477771 [PROVED]
static const long long W_0212 = 34180677;
// N_GEN 0481 svyaz.lst:456 OBJECT 0000000202307105 [TESTED] N2 R:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0213 = 263336592245052;
// N_GEN 0483 svyaz.lst:458 OBJECT 7370032402300474 [TESTED] N2 R:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0214 = 550141726787;
// N_GEN 0485 svyaz.lst:460 OBJECT 0010002700110103 [PROVED]
static const long long W_0215 = 241342802305095;
// N_GEN 0487 svyaz.lst:462 OBJECT 6670000000020107 [PROVED]
static const long long W_0216 = 241892558700544;
// N_GEN 0489 svyaz.lst:464 OBJECT 6700000002200000 [PROVED]
static const long long W_0217 = 33554431;
// N_GEN 0490 svyaz.lst:466 OBJECT 0000000177777777 [PROVED]
static const long long W_0218 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0219 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0220 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0221 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0222 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0223 = 281407330975743;
// N_GEN 0495 svyaz.lst:473 OBJECT 7777007777777777 [PROVED]
static const long long W_0224 = 2093056;
// N_GEN 0496 svyaz.lst:474 OBJECT 0000000007770000 [PROVED]
static const long long W_0225 = 129;
// N_GEN 0497 svyaz.lst:475 OBJECT 0000000000000201 [PROVED]
static const long long W_0226 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0227 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0228 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0229 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0230 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0231 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0232 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0233 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0234 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0235 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0236 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0237 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0238 = 255;
// N_GEN 0509 svyaz.lst:487 OBJECT 0000000000000377 [PROVED]
static const long long W_0239 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0240 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0241 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0242 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0243 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0244 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0245 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0246 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0247 = 10506648420519;
// N_GEN 0512 svyaz.lst:490 OBJECT 0230710503000247 [TESTED] N2 L:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0248 = 10506648420525;
// N_GEN 0515 svyaz.lst:493 OBJECT 0230710503000255 [TESTED] N2 L:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0249 = 10506648420487;
// N_GEN 0518 svyaz.lst:496 OBJECT 0230710503000207 [TESTED] N2 L:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0250 = 10506648420489;
// N_GEN 0520 svyaz.lst:498 OBJECT 0230710503000211 [TESTED] N2 L:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0251 = 10506648420491;
// N_GEN 0522 svyaz.lst:500 OBJECT 0230710503000213 [TESTED] N2 L:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0252 = 10506648420493;
// N_GEN 0524 svyaz.lst:502 OBJECT 0230710503000215 [TESTED] N2 L:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0253 = 10464336283045;
// N_GEN 0526 svyaz.lst:504 OBJECT 0230215303002645 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0254 = 563396480519;
// N_GEN 0528 svyaz.lst:506 OBJECT 0010145503007007 [TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0255 = 10475191140352;
// N_GEN 0531 svyaz.lst:509 OBJECT 0230336203000000 [TESTED] N2 L:
// +ДИСП70/РОДОН=003362 +extra 00000
static const long long W_0256 = 10475191140352;
// N_GEN 0533 svyaz.lst:511 OBJECT 0230336203000000 [TESTED] N2 L:
// +ДИСП70/РОДОН=003362 +extra 00000
static const long long W_0257 = 14860302420014;
// N_GEN 0535 svyaz.lst:513 OBJECT 0330175703004056 [TESTED] N2 R:
// +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
static const long long W_0258 = 14843407763503;
// N_GEN 0537 svyaz.lst:515 OBJECT 0330000003004057 [TESTED] N2 R:
// +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
static const long long W_0259 = 11012358701053;
// N_GEN 0539 svyaz.lst:517 OBJECT 0240200356477775 [PROVED]
static const long long W_0260 = 10506648223981;
// N_GEN 0541 svyaz.lst:519 OBJECT 0230710502200355 [TESTED] N2 L:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0261 = 194063813967887;
// N_GEN 0543 svyaz.lst:521 OBJECT 5410000054400017 [PROVED]
static const long long W_0262 = 10506660184324;
// N_GEN 0545 svyaz.lst:523 OBJECT 0230710557700404 [TESTED] N2 L:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0263 = 10506647666921;
// N_GEN 0547 svyaz.lst:525 OBJECT 0230710500100351 [TESTED] N2 L:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0264 = 2199208431173;
// N_GEN 0549 svyaz.lst:527 OBJECT 0040001302307105 [TESTED] N2 R:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0265 = 553648129163;
// N_GEN 0551 svyaz.lst:529 OBJECT 0010035000002213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0266 = 2336697131635;
// N_GEN 0553 svyaz.lst:531 OBJECT 0042001600121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0267 = 12687334018629;
// N_GEN 0555 svyaz.lst:533 OBJECT 0270500002307105 [TESTED] N2 L:
// +ДИСП70/ЭКВЫХ=005000 +extra 00000
static const long long W_0268 = 3876325888;
// N_GEN 0557 svyaz.lst:537 OBJECT 0000034703005000 [TESTED] N2 R:
// +ДИСП70/ЭКВЫХ=005000 +extra 00000
static const long long W_0269 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0270 = 3;
// N_GEN 0560 svyaz.lst:540 OBJECT 0000000000000003 [PROVED]
static const long long W_0271 = 0;
// N_GEN svyaz.lst:0 OBJECT 0000000000000000 [ASSUMED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "(^")) return 0x92;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, "-^")) return 0x8b;
    if (!strcmp(tok, ".^")) return 0x8e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, "<")) return 0x1d;
    if (!strcmp(tok, "=^")) return 0x95;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "N")) return 0x45;
    if (!strcmp(tok, "÷")) return 0x54;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Б^")) return 0xa1;
    if (!strcmp(tok, "И^")) return 0xa8;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "Ч")) return 0x37;
    if (!strcmp(tok, "Щ^")) return 0xb9;
    if (!strcmp(tok, "Ь^")) return 0xbb;
    if (!strcmp(tok, "Э^")) return 0xbc;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "↑")) return 0x11;
    if (!strcmp(tok, "∧")) return 0x51;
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
// GENERATED/FROM-LST svyaz.lst:25 N_GEN 0084 КОМАНДА 00 010 0000  СЧ    НЗАД
// GENERATED/FROM-LST svyaz.lst:26 N_GEN 0085 КОМАНДА 00 23  0000  МОД   АДРЭ77
// GENERATED/N2 L: +ДИСП70/НЗАД=002222 +extra 00000
// GENERATED/N2 R: +ВЗУ/АДРЭ77=007105 +extra 00000
// COMMENT-SOURCE svyaz.be:6 ∧К71 УСТВ 1
// PROVENANCE lst-reloc TESTED  OBJECT 0010222202307105
    // TEXT _ 4^ (^ 9 .^ N
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST svyaz.lst:27 N_GEN 0086 КОМАНДА 00 000 0347 ЗП
// D10347-СВЯЗЬ
// GENERATED/FROM-LST svyaz.lst:28 N_GEN 0087 КОМАНДА 00 010 0147  СЧ    Е12
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000034700100147
    emit_word(W_0001, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST svyaz.lst:29 N_GEN 0088 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST svyaz.lst:30 N_GEN 0089 КОМАНДА 00 033 0037  УВВ   ’37’
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000000330037
    // TEXT 2 _ _ 1 Р^ :
    emit_text_word(TEXT_01, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST svyaz.lst:31 N_GEN 0090 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST svyaz.lst:32 N_GEN 0091 КОМАНДА 00 30  0000  ПБ    ЭКВЫХ
// GENERATED/N2 R: +ДИСП70/ЭКВЫХ=005000 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000003005000
    // TEXT 2 _ _ / + _
    emit_text_word(TEXT_02, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // === SECTION: G10010 ===
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST svyaz.lst:34 N_GEN 0093 КОМАНДА 00 010 0000 G10010 СЧ СМ
// GENERATED/FROM-LST svyaz.lst:35 N_GEN 0094 КОМАНДА 00 012 0000  НТЖ   КЛЮЧРЗ
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/N2 R: +ДИСП70/КЛЮЧРЗ=000404 +extra 20000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010221300120404
    // TEXT _ 4^ -^ _ Б^ 4
    emit_text_word(TEXT_03, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST svyaz.lst:36 N_GEN 0095 КОМАНДА 00 23  0000  МОД   АДРЭ77
// GENERATED/FROM-LST svyaz.lst:37 N_GEN 0096 КОМАНДА 00 27 00013 ПЕ
// G10013-СВЯЗЬ
// GENERATED/N2 L: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230710502700013
    // TEXT 9 .^ N - 0^ -
    emit_text_word(TEXT_04, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST svyaz.lst:38 N_GEN 0097 КОМАНДА 00 23  0000  МОД   АДРЭ77
// GENERATED/FROM-LST svyaz.lst:39 N_GEN 0098 КОМАНДА 16 34 00000  ПИО   (М16)
// GENERATED/N2 L: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230710573400000
    emit_word(W_0010, f);
    // === SECTION: G10013 ===
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST svyaz.lst:40 N_GEN 0099 КОМАНДА 00 042 0013 G10013 СЧИ М13
// GENERATED/FROM-LST svyaz.lst:41 N_GEN 0100 КОМАНДА 00 23  0000  МОД   АДРЭ77
// GENERATED/N2 R: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001302307105
    // TEXT 2 А - 9 .^ N
    emit_text_word(TEXT_05, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST svyaz.lst:42 N_GEN 0101 КОМАНДА 00 000 0351 ЗП
// D10351-СВЯЗЬ
// GENERATED/FROM-LST svyaz.lst:43 N_GEN 0102 КОМАНДА 00 010 0000  СЧ    АДРЭ77
// GENERATED/N2 R: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000035100107105
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST svyaz.lst:44 N_GEN 0103 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST svyaz.lst:45 N_GEN 0104 КОМАНДА 00 010 0000  СЧ    НЗАД
// GENERATED/N2 R: +ДИСП70/НЗАД=002222 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001300102222
    // TEXT 2 _ - _ 4^ (^
    emit_text_word(TEXT_06, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST svyaz.lst:46 N_GEN 0105 КОМАНДА 13 012 0347 10347 НТЖ
// D10347
// GENERATED/FROM-LST svyaz.lst:47 N_GEN 0106 КОМАНДА 13 27 00034  ПЕ    28(М13)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5412034756700034
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST svyaz.lst:48 N_GEN 0107 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST svyaz.lst:49 N_GEN 0108 КОМАНДА 13 000 0352 10352 ЗП
// D10352
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001454000352
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST svyaz.lst:50 N_GEN 0109 КОМАНДА 14 24 77776  УИА   -2(М14)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247777602200000
    emit_word(W_0016, f);
    // === SECTION: G10021 ===
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST svyaz.lst:52 N_GEN 0110 КОМАНДА 14 042 0017 G10021 СЧИ
// М17(М14)
// GENERATED/FROM-LST svyaz.lst:53 N_GEN 0111 КОМАНДА 13 22 00355 10355 МОДА
// D10355
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6042001756200355
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST svyaz.lst:54 N_GEN 0112 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST svyaz.lst:55 N_GEN 0113 КОМАНДА 13 22 00021 10021 МОДА
// G10021
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000000056200021
    // TEXT F^ _ _ Щ^ _ ↑
    emit_text_word(TEXT_07, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST svyaz.lst:56 N_GEN 0114 КОМАНДА 14 37 00000  ЦИКЛ  (М14)
// GENERATED/FROM-LST svyaz.lst:57 N_GEN 0115 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6370000000102213
    // TEXT ⩾^ 0^ _ _ 4^ -^
    emit_text_word(TEXT_08, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST svyaz.lst:58 N_GEN 0116 КОМАНДА 13 000 0350 10350 ЗП
// D10350
// GENERATED/FROM-LST svyaz.lst:59 N_GEN 0117 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/N2 R: +ДИСП70/Е48П43=000521 +extra 10000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400035000110521
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST svyaz.lst:60 N_GEN 0118 КОМАНДА 00 012 0000  НТЖ   Е48П43
// GENERATED/FROM-LST svyaz.lst:61 N_GEN 0119 КОМАНДА 13 27 00033 10033 ПЕ
// G10033
// GENERATED/N2 L: +ДИСП70/Е48П43=000521 +extra 20000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012052156700033
    // TEXT _ Б^ ∧ Ь^ 0^ ’
    emit_text_word(TEXT_09, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST svyaz.lst:62 N_GEN 0120 КОМАНДА 13 010 0354 10354 СЧ
// D10354
// GENERATED/FROM-LST svyaz.lst:63 N_GEN 0121 КОМАНДА 00 012 0157  НТЖ   Е4
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410035400120157
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST svyaz.lst:64 N_GEN 0122 КОМАНДА 13 26 00060 10060 ПО
// G10060
// GENERATED/FROM-LST svyaz.lst:65 N_GEN 0123 КОМАНДА 13 010 0354 10354 СЧ
// D10354
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660006054100354
    emit_word(W_0023, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST svyaz.lst:66 N_GEN 0124 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST svyaz.lst:67 N_GEN 0125 КОМАНДА 13 27 00033 10033 ПЕ
// G10033
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010356700033
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST svyaz.lst:68 N_GEN 0126 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST svyaz.lst:69 N_GEN 0127 КОМАНДА 13 23 00354 10354 МОД
// D10354
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000356300354
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST svyaz.lst:70 N_GEN 0128 КОМАНДА 13 30 00035 10035 ПБ
// G10035
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700003502200000
    // TEXT Э^ _ < 9 _ _
    emit_text_word(TEXT_10, f);
    // === SECTION: G10033 ===
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST svyaz.lst:72 N_GEN 0129 КОМАНДА 00 010 0000  G10033 СЧ
// GENERATED/FROM-LST svyaz.lst:73 N_GEN 0130 КОМАНДА 13 000 0347 10347 ЗП
// D10347
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000054000347
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST svyaz.lst:74 N_GEN 0131 КОМАНДА 16 24 00044 УИА ’44’(М16)
// GENERATED/FROM-LST svyaz.lst:75 N_GEN 0132 КОМАНДА 00 30  0000  ПБ    ЗАПЭКС
// GENERATED/N2 R: +ВЗУ/ЗАПЭКС=007102 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240004403007102
    emit_word(W_0028, f);
    // === SECTION: G10035 ===
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST svyaz.lst:76 N_GEN 0133 КОМАНДА 13 010 0350 10350 G10035
// СЧ D10350
// GENERATED/FROM-LST svyaz.lst:77 N_GEN 0134 КОМАНДА 13 30 00047 10047 ПБ
// G10047
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410035057000047
    emit_word(W_0029, f);
    // === SECTION: G10036 ===
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST svyaz.lst:78 N_GEN 0135 КОМАНДА 00 010 0124 G10036 СЧ Е31
// GENERATED/FROM-LST svyaz.lst:81 N_GEN 0136 КОМАНДА 13 30 00067 10067 ПБ
// G10067
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010012457000067
    // TEXT _ 0^ ÷ Э^ _ Ч
    emit_text_word(TEXT_11, f);
    // === SECTION: G10037 ===
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST svyaz.lst:82 N_GEN 0137 КОМАНДА 13 010 0350 10350 G10037
// СЧ D10350
// GENERATED/FROM-LST svyaz.lst:83 N_GEN 0138 КОМАНДА 13 30 00073 10073 ПБ
// G10073
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410035057000073
    emit_word(W_0031, f);
    // === SECTION: G10040 ===
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST svyaz.lst:84 N_GEN 0139 КОМАНДА 13 010 0342 10342 G10040
// СЧ D10342
// GENERATED/FROM-LST svyaz.lst:85 N_GEN 0140 КОМАНДА 13 30 00103 10103 ПБ
// G10103
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410034257000103
    emit_word(W_0032, f);
    // === SECTION: G10041 ===
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST svyaz.lst:86 N_GEN 0141 КОМАНДА 13 010 0350 10350 G10041
// СЧ D10350
// GENERATED/FROM-LST svyaz.lst:87 N_GEN 0142 КОМАНДА 13 30 00120 10120 ПБ
// G10120
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410035057000120
    emit_word(W_0033, f);
    // === SECTION: G10042 ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST svyaz.lst:88 N_GEN 0143 КОМАНДА 00 010 0132 G10042 СЧ Е25
// GENERATED/FROM-LST svyaz.lst:89 N_GEN 0144 КОМАНДА 13 30 00174 10174 ПБ
// G10174
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010013257000174
    emit_word(W_0034, f);
    // === SECTION: G10043 ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST svyaz.lst:90 N_GEN 0145 КОМАНДА 13 010 0346 10346 G10043
// СЧ D10346
// GENERATED/FROM-LST svyaz.lst:91 N_GEN 0146 КОМАНДА 13 30 00204 10204 ПБ
// G10204
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410034657000204
    emit_word(W_0035, f);
    // === SECTION: G10044 ===
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST svyaz.lst:92 N_GEN 0147 КОМАНДА 00 010 0150 G10044 СЧ Е11
// GENERATED/FROM-LST svyaz.lst:93 N_GEN 0148 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010015000400000
    emit_word(W_0036, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST svyaz.lst:94 N_GEN 0149 КОМАНДА 00 033 0037  УВВ   ’37’
// GENERATED/FROM-LST svyaz.lst:95 N_GEN 0150 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033003700400000
    // TEXT 1 Р^ : 2 _ _
    emit_text_word(TEXT_12, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST svyaz.lst:96 N_GEN 0151 КОМАНДА 13 30 00403 10403 ПБ
// G10403
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700040302200000
    // TEXT Э^ 1 3 9 _ _
    emit_text_word(TEXT_13, f);
    // === SECTION: G10047 ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST svyaz.lst:98 N_GEN 0152 КОМАНДА 00 24 02003 G10047 УИА
// ’2003’
// GENERATED/FROM-LST svyaz.lst:99 N_GEN 0153 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300112650
    // TEXT + 4 3 _ =^ И^
    emit_text_word(TEXT_14, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST svyaz.lst:100 N_GEN 0154 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST svyaz.lst:101 N_GEN 0155 КОМАНДА 00 033 0037  УВВ   ’37’
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000000330037
    // TEXT 2 _ _ 1 Р^ :
    emit_text_word(TEXT_15, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST svyaz.lst:102 N_GEN 0156 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST svyaz.lst:103 N_GEN 0157 КОМАНДА 00 010 0000  СЧ    МПРП
// GENERATED/N2 R: +ДИСП70/МПРП=001164 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000000101164
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST svyaz.lst:104 N_GEN 0158 КОМАНДА 13 011 0356 10356 И
// МОЙЕТХ
// GENERATED/FROM-LST svyaz.lst:105 N_GEN 0159 КОМАНДА 15 31 0000 ПВ ГАШПРП(М15)
// GENERATED/N2 R: +ДИСП70/ГАШПРП=004413 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5411035667104413
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST svyaz.lst:106 N_GEN 0160 КОМАНДА 13 010 0367 10367 СЧ
// D10367
// GENERATED/FROM-LST svyaz.lst:107 N_GEN 0161 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410036702402003
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST svyaz.lst:108 N_GEN 0162 КОМАНДА 16 24 0000 УИА
// ГРП24-7(М16)
// GENERATED/FROM-LST svyaz.lst:109 N_GEN 0163 КОМАНДА 13 22 00322 10322 МОДА
// G10322
// GENERATED/N2 L: +ДИСП70/ГРП24=004015 -literal 00007 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240400656200322
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST svyaz.lst:110 N_GEN 0164 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST svyaz.lst:111 N_GEN 0165 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067100000
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST svyaz.lst:112 N_GEN 0166 КОМАНДА 13 22 00403 10403 МОДА
// G10403
// GENERATED/FROM-LST svyaz.lst:113 N_GEN 0167 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5620040366400000
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST svyaz.lst:114 N_GEN 0168 КОМАНДА 00 010 0124  СЧ    Е31
// GENERATED/FROM-LST svyaz.lst:115 N_GEN 0169 КОМАНДА 00 30  0000  ПБ    ТВ67
// GENERATED/N2 R: +ДИСП70/ТВ67=004405 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010012403004405
    emit_word(W_0047, f);
    // === SECTION: G10060 ===
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST svyaz.lst:116 N_GEN 0170 КОМАНДА 16 24 77771 G10060 УИА
// -7(М16)
// GENERATED/FROM-LST svyaz.lst:117 N_GEN 0171 КОМАНДА 13 23 00344 10344 МОД
// D10344
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777156300344
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST svyaz.lst:118 N_GEN 0172 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000002200000
    emit_word(W_0049, f);
    // === SECTION: G10062 ===
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST svyaz.lst:120 N_GEN 0173 КОМАНДА 13 22 00357 10357 G10062
// МОДА D10357
// GENERATED/FROM-LST svyaz.lst:121 N_GEN 0174 КОМАНДА 16 010 0007  СЧ    7(М16)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5620035770100007
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST svyaz.lst:122 N_GEN 0175 КОМАНДА 00 24 00000  УИА
// GENERATED/FROM-LST svyaz.lst:123 N_GEN 0176 КОМАНДА 16 22 00007  МОДА  7(М16)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000072200007
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST svyaz.lst:124 N_GEN 0177 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST svyaz.lst:125 N_GEN 0178 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6400000002400003
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST svyaz.lst:126 N_GEN 0179 КОМАНДА 13 22 00062 10062 МОДА
// G10062
// GENERATED/FROM-LST svyaz.lst:127 N_GEN 0180 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5620006273700000
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST svyaz.lst:128 N_GEN 0181 КОМАНДА 13 30 00403 10403 ПБ
// G10403
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700040302200000
    emit_word(W_0054, f);
    // === SECTION: G10067 ===
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST svyaz.lst:130 N_GEN 0182 КОМАНДА 00 22 00000  G10067 МОДА
// GENERATED/FROM-LST svyaz.lst:131 N_GEN 0183 КОМАНДА 15 31 0000 ПВ ТВ67А(М15)
// GENERATED/N2 R: +ДИСП70/ТВ67А=004417 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104417
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST svyaz.lst:132 N_GEN 0184 КОМАНДА 16 24 0000 УИА
// ГРП24-7(М16)
// GENERATED/FROM-LST svyaz.lst:133 N_GEN 0185 КОМАНДА 13 010 0375 10375 СЧ
// ВТТАС6
// GENERATED/N2 L: +ДИСП70/ГРП24=004015 -literal 00007 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240400654100375
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST svyaz.lst:134 N_GEN 0186 КОМАНДА 13 22 00403 10403 МОДА
// G10403
// GENERATED/FROM-LST svyaz.lst:135 N_GEN 0187 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5620040366400000
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST svyaz.lst:136 N_GEN 0188 КОМАНДА 13 30 00322 10322 ПБ
// G10322
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700032202200000
    emit_word(W_0058, f);
    // === SECTION: G10073 ===
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST svyaz.lst:138 N_GEN 0189 КОМАНДА 13 011 0356 10356 G10073
// И МОЙЕТХ
// GENERATED/FROM-LST svyaz.lst:139 N_GEN 0190 КОМАНДА 13 000 0342 10342 ЗП
// D10342
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5411035654000342
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST svyaz.lst:140 N_GEN 0191 КОМАНДА 17 24 77775 УИА -3(М17)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7647777502200000
    emit_word(W_0060, f);
    // === SECTION: G10075 ===
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST svyaz.lst:142 N_GEN 0192 КОМАНДА 17-22 00005 G10075 МОДА
// ОБВНП3+24-5(М17)
// GENERATED/FROM-LST svyaz.lst:143 N_GEN 0193 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/N2 L: +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7620405772400000
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST svyaz.lst:146 N_GEN 0194 КОМАНДА 17 22 00000  МОДА  (М17)
// GENERATED/FROM-LST svyaz.lst:147 N_GEN 0195 КОМАНДА 13 010 0374 10374 СЧ
// D10374
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7620000054100374
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST svyaz.lst:148 N_GEN 0196 КОМАНДА 13 22 00322 10322 МОДА
// G10322
// GENERATED/FROM-LST svyaz.lst:149 N_GEN 0197 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5620032267100000
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST svyaz.lst:150 N_GEN 0198 КОМАНДА 13 22 00075 10075 МОДА
// G10075
// GENERATED/FROM-LST svyaz.lst:151 N_GEN 0199 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5620007577700000
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST svyaz.lst:152 N_GEN 0200 КОМАНДА 13 22 00403 10403 МОДА
// G10403
// GENERATED/FROM-LST svyaz.lst:153 N_GEN 0201 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5620040366400000
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST svyaz.lst:154 N_GEN 0202 КОМАНДА 13 010 0342 10342 СЧ
// D10342
// GENERATED/FROM-LST svyaz.lst:155 N_GEN 0203 КОМАНДА 00 30  0000  ПБ    УСТПРП
// GENERATED/N2 R: +ДИСП70/УСТПРП=004377 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410034203004377
    emit_word(W_0066, f);
    // === SECTION: G10103 ===
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST svyaz.lst:156 N_GEN 0204 КОМАНДА 13 22 00105 10105 G10103
// МОДА G10105
// GENERATED/FROM-LST svyaz.lst:157 N_GEN 0205 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5620010566400000
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST svyaz.lst:158 N_GEN 0206 КОМАНДА 00 30  0000  ПБ    ГАШПРП
// GENERATED/N2 L: +ДИСП70/ГАШПРП=004413 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300441302200000
    emit_word(W_0068, f);
    // === SECTION: G10105 ===
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST svyaz.lst:160 N_GEN 0207 КОМАНДА 17 24 77775 G10105 УИА
// -3(М17)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7647777502200000
    emit_word(W_0069, f);
    // === SECTION: G10106 ===
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST svyaz.lst:162 N_GEN 0208 КОМАНДА 17-22 00005 G10106 МОДА
// ОБВНП3+24-5(М17)
// GENERATED/FROM-LST svyaz.lst:163 N_GEN 0209 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/N2 L: +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7620405772400000
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST svyaz.lst:164 N_GEN 0210 КОМАНДА 17 22 00000  МОДА  (М17)
// GENERATED/FROM-LST svyaz.lst:165 N_GEN 0211 КОМАНДА 13 010 0402 СЧ ’402’(М13)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7620000054100402
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST svyaz.lst:166 N_GEN 0212 КОМАНДА 13 22 00322 10322 МОДА
// G10322
// GENERATED/FROM-LST svyaz.lst:167 N_GEN 0213 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5620032267100000
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST svyaz.lst:168 N_GEN 0214 КОМАНДА 13 22 00106 10106 МОДА
// G10106
// GENERATED/FROM-LST svyaz.lst:169 N_GEN 0215 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5620010677700000
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST svyaz.lst:170 N_GEN 0216 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST svyaz.lst:171 N_GEN 0217 КОМАНДА 13 000 0342 10342 ЗП
// D10342
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000054000342
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST svyaz.lst:172 N_GEN 0218 КОМАНДА 13 30 00403 10403 ПБ
// G10403
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700040302200000
    emit_word(W_0075, f);
    // === SECTION: G10114 ===
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST svyaz.lst:174 N_GEN 0219 КОМАНДА 13 010 0344 10344 G10114
// СЧ D10344
// GENERATED/FROM-LST svyaz.lst:175 N_GEN 0220 КОМАНДА 13 26 00172 10172 ПО
// G10172
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410034456600172
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST svyaz.lst:176 N_GEN 0221 КОМАНДА 13 010 0350 10350 СЧ
// D10350
// GENERATED/FROM-LST svyaz.lst:177 N_GEN 0222 КОМАНДА 00 015 0000  ИЛИ   ПРИП+4
// GENERATED/N2 R: +ДИСП70/ПРИП=002033 +literal 00004 +extra 50000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410035000152037
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST svyaz.lst:178 N_GEN 0223 КОМАНДА 00 012 0000  НТЖ   ПРИП+4
// GENERATED/FROM-LST svyaz.lst:179 N_GEN 0224 КОМАНДА 13 000 0345 10345 ЗП
// D10345
// GENERATED/N2 L: +ДИСП70/ПРИП=002033 +literal 00004 +extra 20000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012203754000345
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST svyaz.lst:180 N_GEN 0225 КОМАНДА 13 30 00163 10163 ПБ
// G10163
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700016302200000
    emit_word(W_0079, f);
    // === SECTION: G10120 ===
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST svyaz.lst:182 N_GEN 0226 КОМАНДА 00 012 0000 G10120 НТЖ
// Е48П43
// GENERATED/FROM-LST svyaz.lst:183 N_GEN 0227 КОМАНДА 13 000 0350 10350 ЗП
// D10350
// GENERATED/N2 L: +ДИСП70/Е48П43=000521 +extra 20000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012052154000350
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST svyaz.lst:184 N_GEN 0228 КОМАНДА 00 23  0000  МОД   ГУС
// GENERATED/FROM-LST svyaz.lst:185 N_GEN 0229 КОМАНДА 17 24 00000  УИА   0(М17)
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230047476400000
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST svyaz.lst:186 N_GEN 0230 КОМАНДА 00 036 0131  СДА   64+25
// GENERATED/FROM-LST svyaz.lst:187 N_GEN 0231 КОМАНДА 13 000 0344 10344 ЗП
// D10344
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013154000344
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST svyaz.lst:188 N_GEN 0232 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST svyaz.lst:189 N_GEN 0233 КОМАНДА 13 26 00136 10136 ПО
// G10136
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016656600136
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST svyaz.lst:190 N_GEN 0234 КОМАНДА 13 010 0350 10350 СЧ
// D10350
// GENERATED/FROM-LST svyaz.lst:191 N_GEN 0235 КОМАНДА 00 011 0141  И     Е18
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410035000110141
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST svyaz.lst:192 N_GEN 0236 КОМАНДА 13 27 00136 10136 ПЕ
// G10136
// GENERATED/FROM-LST svyaz.lst:193 N_GEN 0237 КОМАНДА 16 24 77771 УИА -7(М16)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5670013672477771
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST svyaz.lst:194 N_GEN 0238 КОМАНДА 13 23 00344 10344 МОД
// D10344
// GENERATED/FROM-LST svyaz.lst:195 N_GEN 0239 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5630034466400000
    emit_word(W_0086, f);
    // === SECTION: G10127 ===
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST svyaz.lst:196 N_GEN 0240 КОМАНДА 00 24 02000 G10127 УИА
// ’2000’
// GENERATED/FROM-LST svyaz.lst:197 N_GEN 0241 КОМАНДА 15 22 00000  МОДА  (М15)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200066200000
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST svyaz.lst:198 N_GEN 0242 КОМАНДА 16 010 0007  СЧ    7(М16)
// GENERATED/FROM-LST svyaz.lst:199 N_GEN 0243 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000702402003
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST svyaz.lst:200 N_GEN 0244 КОМАНДА 16 000 0077 ЗП ’77’(М16)
// GENERATED/FROM-LST svyaz.lst:201 N_GEN 0245 КОМАНДА 13 22 00127 10127 МОДА
// G10127
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000007756200127
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST svyaz.lst:202 N_GEN 0246 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST svyaz.lst:203 N_GEN 0247 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370000002400003
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST svyaz.lst:204 N_GEN 0248 КОМАНДА 16 24 77771 УИА -7(М16)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777102200000
    emit_word(W_0091, f);
    // === SECTION: G10134 ===
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST svyaz.lst:206 N_GEN 0249 КОМАНДА 00 000 0001 G10134 ЗП 1
// GENERATED/FROM-LST svyaz.lst:207 N_GEN 0250 КОМАНДА 13 22 00134 10134 МОДА
// G10134
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000156200134
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST svyaz.lst:208 N_GEN 0251 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370000002200000
    emit_word(W_0093, f);
    // === SECTION: G10136 ===
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST svyaz.lst:212 N_GEN 0252 КОМАНДА 13 010 0350 10350 G10136
// СЧ D10350
// GENERATED/FROM-LST svyaz.lst:213 N_GEN 0253 КОМАНДА 00 011 0136  И     Е21
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410035000110136
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST svyaz.lst:214 N_GEN 0254 КОМАНДА 13 27 00114 10114 ПЕ
// G10114
// GENERATED/FROM-LST svyaz.lst:215 N_GEN 0255 КОМАНДА 13 010 0350 10350 СЧ
// D10350
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5670011454100350
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST svyaz.lst:216 N_GEN 0256 КОМАНДА 00 011 0000  И     ПРИП+4
// GENERATED/FROM-LST svyaz.lst:217 N_GEN 0257 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/N2 L: +ДИСП70/ПРИП=002033 +literal 00004 +extra 10000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011203700360102
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST svyaz.lst:218 N_GEN 0258 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST svyaz.lst:219 N_GEN 0259 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016600400016
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST svyaz.lst:220 N_GEN 0260 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST svyaz.lst:221 N_GEN 0261 КОМАНДА 13 000 0343 10343 ЗП
// D10343
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011254000343
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST svyaz.lst:222 N_GEN 0262 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST svyaz.lst:223 N_GEN 0263 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012051500400015
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST svyaz.lst:224 N_GEN 0264 КОМАНДА 13 010 0350 10350 СЧ
// D10350
// GENERATED/FROM-LST svyaz.lst:225 N_GEN 0265 КОМАНДА 00 015 0000  ИЛИ   ПРИП+4
// GENERATED/N2 R: +ДИСП70/ПРИП=002033 +literal 00004 +extra 50000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410035000152037
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST svyaz.lst:226 N_GEN 0266 КОМАНДА 00 012 0000  НТЖ   ПРИП+4
// GENERATED/FROM-LST svyaz.lst:227 N_GEN 0267 КОМАНДА 13 000 0345 10345 ЗП
// D10345
// GENERATED/N2 L: +ДИСП70/ПРИП=002033 +literal 00004 +extra 20000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012203754000345
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST svyaz.lst:228 N_GEN 0268 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST svyaz.lst:229 N_GEN 0269 КОМАНДА 16 010 0050 СЧ ’50’(М16)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200070100050
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST svyaz.lst:230 N_GEN 0270 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST svyaz.lst:231 N_GEN 0271 КОМАНДА 17 010 0040 СЧ ’40’(М17)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200374100040
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST svyaz.lst:232 N_GEN 0272 КОМАНДА 15 015 0103 ИЛИ Е48(М15)
// GENERATED/FROM-LST svyaz.lst:233 N_GEN 0273 КОМАНДА 17 000 0040 ЗП ’40’(М17)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6415010374000040
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST svyaz.lst:234 N_GEN 0274 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST svyaz.lst:235 N_GEN 0275 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001500360102
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST svyaz.lst:236 N_GEN 0276 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST svyaz.lst:237 N_GEN 0277 КОМАНДА 13 000 0336 10336 ЗП
// D10336
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001554000336
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST svyaz.lst:238 N_GEN 0278 КОМАНДА 13 010 0343 10343 СЧ
// D10343
// GENERATED/FROM-LST svyaz.lst:239 N_GEN 0279 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410034300110513
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST svyaz.lst:240 N_GEN 0280 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST svyaz.lst:241 N_GEN 0281 КОМАНДА 15 22 00000  МОДА  (М15)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001666200000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST svyaz.lst:242 N_GEN 0282 КОМАНДА 17 010 0030 СЧ 24(М17)
// GENERATED/FROM-LST svyaz.lst:243 N_GEN 0283 КОМАНДА 16 011 0000 И ПРИП(М16)
// GENERATED/N2 R: +ДИСП70/ПРИП=002033 +extra 10000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410003070112033
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST svyaz.lst:244 N_GEN 0284 КОМАНДА 13 000 0335 10335 ЗП
// D10335
// GENERATED/FROM-LST svyaz.lst:245 N_GEN 0285 КОМАНДА 16 020 0000 СБР ПРИП(М16)
// GENERATED/N2 R: +ДИСП70/ПРИП=002033 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400033570202033
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST svyaz.lst:246 N_GEN 0286 КОМАНДА 00 021 0000  РЗБ   ПРИП+4
// GENERATED/FROM-LST svyaz.lst:247 N_GEN 0287 КОМАНДА 13 015 0345 10345 ИЛИ
// D10345
// GENERATED/N2 L: +ДИСП70/ПРИП=002033 +literal 00004 +extra 10000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021203754150345
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST svyaz.lst:248 N_GEN 0288 КОМАНДА 13 000 0345 10345 ЗП
// D10345
// GENERATED/FROM-LST svyaz.lst:249 N_GEN 0289 КОМАНДА 15 22 00000  МОДА  (М15)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400034566200000
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST svyaz.lst:250 N_GEN 0290 КОМАНДА 17 010 0030 СЧ 24(М17)
// GENERATED/FROM-LST svyaz.lst:251 N_GEN 0291 КОМАНДА 13 012 0335 10335 НТЖ
// D10335
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410003054120335
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST svyaz.lst:252 N_GEN 0292 КОМАНДА 15 22 00000  МОДА  (М15)
// GENERATED/FROM-LST svyaz.lst:253 N_GEN 0293 КОМАНДА 17 000 0030 ЗП 24(М17)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6620000074000030
    emit_word(W_0114, f);
    // === SECTION: G10163 ===
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST svyaz.lst:254 N_GEN 0294 КОМАНДА 13 010 0345 10345 G10163
// СЧ D10345
// GENERATED/FROM-LST svyaz.lst:255 N_GEN 0295 КОМАНДА 13 011 0331 10331 И Е25П1
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410034554110331
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST svyaz.lst:256 N_GEN 0296 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST svyaz.lst:257 N_GEN 0297 КОМАНДА 00 033 0007  УВВ   ’7’
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000000330007
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST svyaz.lst:258 N_GEN 0298 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST svyaz.lst:259 N_GEN 0299 КОМАНДА 13 010 0370 10370 СЧ
// D10370
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000054100370
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST svyaz.lst:260 N_GEN 0300 КОМАНДА 16 24 0000 УИА
// ГРП24-1(М16)
// GENERATED/FROM-LST svyaz.lst:261 N_GEN 0301 КОМАНДА 13 22 00322 10322 МОДА
// G10322
// GENERATED/N2 L: +ДИСП70/ГРП24=004015 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240401456200322
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST svyaz.lst:262 N_GEN 0302 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST svyaz.lst:263 N_GEN 0303 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067100000
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST svyaz.lst:264 N_GEN 0304 КОМАНДА 13 22 00403 10403 МОДА
// G10403
// GENERATED/FROM-LST svyaz.lst:265 N_GEN 0305 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5620040366400000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST svyaz.lst:266 N_GEN 0306 КОМАНДА 00 010 0132  СЧ    Е25
// GENERATED/FROM-LST svyaz.lst:267 N_GEN 0307 КОМАНДА 00 30  0000  ПБ    ТВ67
// GENERATED/N2 R: +ДИСП70/ТВ67=004405 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013203004405
    emit_word(W_0121, f);
    // === SECTION: G10172 ===
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST svyaz.lst:268 N_GEN 0308 КОМАНДА 00 010 0000  G10172 СЧ
// GENERATED/FROM-LST svyaz.lst:269 N_GEN 0309 КОМАНДА 13 000 0347 10347 ЗП
// D10347
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000054000347
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST svyaz.lst:270 N_GEN 0310 КОМАНДА 17 24 00020 УИА 16(М17)
// GENERATED/FROM-LST svyaz.lst:271 N_GEN 0311 КОМАНДА 00 30  0000  ПБ    АВОСТА
// GENERATED/N2 R: +ДИСП70/АВОСТА=003574 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7640002003003574
    emit_word(W_0123, f);
    // === SECTION: G10174 ===
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST svyaz.lst:272 N_GEN 0312 КОМАНДА 00 22 00000  G10174 МОДА
// GENERATED/FROM-LST svyaz.lst:273 N_GEN 0313 КОМАНДА 15 31 0000 ПВ ТВ67А(М15)
// GENERATED/N2 R: +ДИСП70/ТВ67А=004417 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104417
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST svyaz.lst:276 N_GEN 0314 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST svyaz.lst:277 N_GEN 0315 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016200400000
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST svyaz.lst:278 N_GEN 0316 КОМАНДА 00 033 0031  УВВ   ’31’
// GENERATED/FROM-LST svyaz.lst:279 N_GEN 0317 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033003100400000
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST svyaz.lst:280 N_GEN 0318 КОМАНДА 00 23  0000  МОД   АДРЭ77
// GENERATED/FROM-LST svyaz.lst:281 N_GEN 0319 КОМАНДА 17 24 00000  УИА   0(М17)
// GENERATED/N2 L: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230710576400000
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST svyaz.lst:282 N_GEN 0320 КОМАНДА 13 22 00277 10277 МОДА
// G10277
// GENERATED/FROM-LST svyaz.lst:283 N_GEN 0321 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5620027773100000
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST svyaz.lst:284 N_GEN 0322 КОМАНДА 13 22 00403 10403 МОДА
// G10403
// GENERATED/FROM-LST svyaz.lst:285 N_GEN 0323 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5620040366400000
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST svyaz.lst:286 N_GEN 0324 КОМАНДА 16 24 0000 УИА
// ГРП24-1(М16)
// GENERATED/FROM-LST svyaz.lst:287 N_GEN 0325 КОМАНДА 13 010 0376 10376 СЧ
// D10376
// GENERATED/N2 L: +ДИСП70/ГРП24=004015 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240401454100376
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST svyaz.lst:288 N_GEN 0326 КОМАНДА 13 30 00322 10322 ПБ
// G10322
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700032202200000
    emit_word(W_0131, f);
    // === SECTION: G10204 ===
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST svyaz.lst:290 N_GEN 0327 КОМАНДА 00 24 02003 G10204 УИА
// ’2003’
// GENERATED/FROM-LST svyaz.lst:291 N_GEN 0328 КОМАНДА 13 000 0350 10350 ЗП
// D10350
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200354000350
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST svyaz.lst:292 N_GEN 0329 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST svyaz.lst:293 N_GEN 0330 КОМАНДА 13 000 0346 10346 ЗП
// D10346
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000054000346
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST svyaz.lst:294 N_GEN 0331 КОМАНДА 13 30 00403 10403 ПБ
// G10403
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700040302200000
    emit_word(W_0134, f);
    // === SECTION: G10207 ===
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST svyaz.lst:298 N_GEN 0334 КОМАНДА 00 010 0153 G10207 СЧ Е8
// GENERATED/FROM-LST svyaz.lst:299 N_GEN 0335 КОМАНДА 00 23  0000  МОД   АДРЭ77
// GENERATED/N2 R: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015302307105
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST svyaz.lst:300 N_GEN 0336 КОМАНДА 17 24 00000  УИА   0(М17)
// GENERATED/FROM-LST svyaz.lst:301 N_GEN 0337 КОМАНДА 17 30 00217 10217 ПБ
// G10217
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000077000217
    emit_word(W_0136, f);
    // === SECTION: G10211 ===
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST svyaz.lst:302 N_GEN 0338 КОМАНДА 00 010 0154 G10211 СЧ Е7
// GENERATED/FROM-LST svyaz.lst:303 N_GEN 0339 КОМАНДА 00 23  0000  МОД   АДРЭ77
// GENERATED/N2 R: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015402307105
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST svyaz.lst:304 N_GEN 0340 КОМАНДА 17 24 00000  УИА   0(М17)
// GENERATED/FROM-LST svyaz.lst:305 N_GEN 0341 КОМАНДА 17 30 00217 10217 ПБ
// G10217
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000077000217
    emit_word(W_0138, f);
    // === SECTION: G10213 ===
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST svyaz.lst:306 N_GEN 0342 КОМАНДА 00 010 0155 G10213 СЧ Е6
// GENERATED/FROM-LST svyaz.lst:307 N_GEN 0343 КОМАНДА 00 23  0000  МОД   АДРЭ77
// GENERATED/N2 R: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015502307105
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST svyaz.lst:308 N_GEN 0344 КОМАНДА 17 24 00000  УИА   0(М17)
// GENERATED/FROM-LST svyaz.lst:309 N_GEN 0345 КОМАНДА 17 30 00217 10217 ПБ
// G10217
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000077000217
    emit_word(W_0140, f);
    // === SECTION: G10215 ===
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST svyaz.lst:310 N_GEN 0346 КОМАНДА 00 010 0156 G10215 СЧ Е5
// GENERATED/FROM-LST svyaz.lst:311 N_GEN 0347 КОМАНДА 00 23  0000  МОД   АДРЭ77
// GENERATED/N2 R: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015602307105
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST svyaz.lst:312 N_GEN 0348 КОМАНДА 17 24 00000  УИА   0(М17)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000002200000
    emit_word(W_0142, f);
    // === SECTION: G10217 ===
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST svyaz.lst:314 N_GEN 0349 КОМАНДА 17 011 0342 10342 G10217
// И D10342
// GENERATED/FROM-LST svyaz.lst:315 N_GEN 0350 КОМАНДА 00 26  0000  ПО    БМВ
// GENERATED/N2 R: +ДИСП70/БМВ=003750 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7411034202603750
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST svyaz.lst:316 N_GEN 0351 КОМАНДА 17 000 0332 10332 ЗП
// D10332
// GENERATED/FROM-LST svyaz.lst:317 N_GEN 0352 КОМАНДА 00 015 0134  ИЛИ   Е23
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400033200150134
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST svyaz.lst:318 N_GEN 0353 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST svyaz.lst:319 N_GEN 0354 КОМАНДА 00 033 0037  УВВ   ’37’
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000000330037
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST svyaz.lst:320 N_GEN 0355 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST svyaz.lst:321 N_GEN 0356 КОМАНДА 00 033 4037  УВВ   ’4037’
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000000334037
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST svyaz.lst:322 N_GEN 0357 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST svyaz.lst:323 N_GEN 0358 КОМАНДА 17 011 0340 10340 И
// Е21П13
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000074110340
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST svyaz.lst:324 N_GEN 0359 КОМАНДА 00 015 0104  ИЛИ   Е47
// GENERATED/FROM-LST svyaz.lst:325 N_GEN 0360 КОМАНДА 17 015 0332 10332 ИЛИ
// D10332
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015010474150332
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST svyaz.lst:326 N_GEN 0361 КОМАНДА 17 015 0346 10346 ИЛИ
// D10346
// GENERATED/FROM-LST svyaz.lst:327 N_GEN 0362 КОМАНДА 17 000 0346 10346 ЗП
// D10346
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7415034674000346
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST svyaz.lst:328 N_GEN 0363 КОМАНДА 15 24 77700 УИА -64(М15)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647770002200000
    emit_word(W_0150, f);
    // === SECTION: G10227 ===
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST svyaz.lst:330 N_GEN 0364 КОМАНДА 00 040 0000  G10227 УИ
// GENERATED/FROM-LST svyaz.lst:331 N_GEN 0365 КОМАНДА 00 033 4034  УВВ   ’4034’
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000000334034
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST svyaz.lst:332 N_GEN 0366 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST svyaz.lst:333 N_GEN 0367 КОМАНДА 17 011 0342 10342 И
// D10342
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000074110342
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST svyaz.lst:334 N_GEN 0368 КОМАНДА 17 26 00234 10234 ПО
// G10234
// GENERATED/FROM-LST svyaz.lst:335 N_GEN 0369 КОМАНДА 17 22 00227 10227 МОДА
// G10227
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7660023476200227
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST svyaz.lst:336 N_GEN 0370 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST svyaz.lst:337 N_GEN 0371 КОМАНДА 00 010 0161  СЧ    Е2
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770000000100161
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST svyaz.lst:338 N_GEN 0372 КОМАНДА 17 015 0346 10346 ИЛИ
// D10346
// GENERATED/FROM-LST svyaz.lst:341 N_GEN 0373 КОМАНДА 17 000 0346 10346 ЗП
// D10346
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7415034674000346
    emit_word(W_0155, f);
    // === SECTION: G10234 ===
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST svyaz.lst:342 N_GEN 0374 КОМАНДА 17 010 0342 10342 G10234
// СЧ D10342
// GENERATED/FROM-LST svyaz.lst:343 N_GEN 0375 КОМАНДА 15 31 0000 ПВ ГАШПРП(М15)
// GENERATED/N2 R: +ДИСП70/ГАШПРП=004413 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410034267104413
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST svyaz.lst:344 N_GEN 0376 КОМАНДА 17 010 0416 10416 СЧ
// МОЙП3
// GENERATED/FROM-LST svyaz.lst:345 N_GEN 0377 КОМАНДА 00 037 0003  РЖА   ’3’
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410041600370003
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST svyaz.lst:346 N_GEN 0378 КОМАНДА 17 000 0417 10417 ЗП
// D10417
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400041702200000
    emit_word(W_0158, f);
    // === SECTION: G10237 ===
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST svyaz.lst:348 N_GEN 0379 КОМАНДА 17 23 00417 10417 G10237
// МОД D10417
// GENERATED/FROM-LST svyaz.lst:349 N_GEN 0380 КОМАНДА 00-22 00010 МОДА
// ОБВНП3+24-8
// GENERATED/N2 R: +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7630041702204054
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST svyaz.lst:350 N_GEN 0381 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST svyaz.lst:351 N_GEN 0382 КОМАНДА 17 23 00417 10417 МОД
// D10417
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000076300417
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST svyaz.lst:352 N_GEN 0383 КОМАНДА 17 010 0377 10377 СЧ
// D10377
// GENERATED/FROM-LST svyaz.lst:353 N_GEN 0384 КОМАНДА 17 22 00322 10322 МОДА
// G10322
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410037776200322
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST svyaz.lst:354 N_GEN 0385 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST svyaz.lst:355 N_GEN 0386 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067100000
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST svyaz.lst:356 N_GEN 0387 КОМАНДА 17 010 0417 10417 СЧ
// D10417
// GENERATED/FROM-LST svyaz.lst:357 N_GEN 0388 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410041700050162
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST svyaz.lst:358 N_GEN 0389 КОМАНДА 17 000 0417 10417 ЗП
// D10417
// GENERATED/FROM-LST svyaz.lst:359 N_GEN 0390 КОМАНДА 17 26 00237 10237 ПО
// G10237
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400041776600237
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST svyaz.lst:360 N_GEN 0391 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST svyaz.lst:361 N_GEN 0392 КОМАНДА 17 000 0342 10342 ЗП
// D10342
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000074000342
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST svyaz.lst:362 N_GEN 0393 КОМАНДА 17 30 00317 10317 ПБ
// G10317
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7700031702200000
    emit_word(W_0166, f);
    // === SECTION: G10247 ===
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST svyaz.lst:364 N_GEN 0394 КОМАНДА 00 23 0000 G10247 МОД
// АДРЭ77
// GENERATED/FROM-LST svyaz.lst:365 N_GEN 0395 КОМАНДА 17 24 00000  УИА   0(М17)
// GENERATED/N2 L: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230710576400000
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST svyaz.lst:366 N_GEN 0396 КОМАНДА 00 010 0124  СЧ    Е31
// GENERATED/FROM-LST svyaz.lst:367 N_GEN 0397 КОМАНДА 15 31 0000 ПВ ТВ67А(М15)
// GENERATED/N2 R: +ДИСП70/ТВ67А=004417 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010012467104417
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST svyaz.lst:368 N_GEN 0398 КОМАНДА 16 24 0000 УИА
// ГРП24-7(М16)
// GENERATED/FROM-LST svyaz.lst:369 N_GEN 0399 КОМАНДА 17 010 0375 10375 СЧ
// ВТТАС6
// GENERATED/N2 L: +ДИСП70/ГРП24=004015 -literal 00007 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240400674100375
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST svyaz.lst:370 N_GEN 0400 КОМАНДА 17 22 00322 10322 МОДА
// G10322
// GENERATED/FROM-LST svyaz.lst:371 N_GEN 0401 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7620032267100000
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST svyaz.lst:372 N_GEN 0402 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST svyaz.lst:373 N_GEN 0403 КОМАНДА 17 015 0346 10346 ИЛИ
// D10346
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010010374150346
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST svyaz.lst:374 N_GEN 0404 КОМАНДА 17 000 0346 10346 ЗП
// D10346
// GENERATED/FROM-LST svyaz.lst:375 N_GEN 0405 КОМАНДА 17 30 00317 10317 ПБ
// G10317
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400034677000317
    emit_word(W_0172, f);
    // === SECTION: G10255 ===
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST svyaz.lst:376 N_GEN 0406 КОМАНДА 00 23 0000 G10255 МОД
// АДРЭ77
// GENERATED/FROM-LST svyaz.lst:377 N_GEN 0407 КОМАНДА 17 24 00000  УИА   0(М17)
// GENERATED/N2 L: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230710576400000
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST svyaz.lst:378 N_GEN 0408 КОМАНДА 00 010 0132  СЧ    Е25
// GENERATED/FROM-LST svyaz.lst:379 N_GEN 0409 КОМАНДА 15 31 0000 ПВ ТВ67А(М15)
// GENERATED/N2 R: +ДИСП70/ТВ67А=004417 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013267104417
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST svyaz.lst:380 N_GEN 0410 КОМАНДА 16 24 0000 УИА
// ГРП24-1(М16)
// GENERATED/FROM-LST svyaz.lst:381 N_GEN 0411 КОМАНДА 17 010 0376 10376 СЧ
// D10376
// GENERATED/N2 L: +ДИСП70/ГРП24=004015 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240401474100376
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST svyaz.lst:382 N_GEN 0412 КОМАНДА 17 22 00322 10322 МОДА
// G10322
// GENERATED/FROM-LST svyaz.lst:383 N_GEN 0413 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7620032267100000
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST svyaz.lst:384 N_GEN 0414 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST svyaz.lst:385 N_GEN 0415 КОМАНДА 00 033 4035  УВВ   ’4035’
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000000334035
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST svyaz.lst:386 N_GEN 0416 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST svyaz.lst:387 N_GEN 0417 КОМАНДА 17 011 0341 10341 И Е8Е1
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000074110341
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST svyaz.lst:388 N_GEN 0418 КОМАНДА 17 000 0332 10332 ЗП
// D10332
// GENERATED/FROM-LST svyaz.lst:389 N_GEN 0419 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400033200360107
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST svyaz.lst:390 N_GEN 0420 КОМАНДА 17 015 0332 10332 ИЛИ
// D10332
// GENERATED/FROM-LST svyaz.lst:391 N_GEN 0421 КОМАНДА 00 015 0105  ИЛИ   Е46
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7415033200150105
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST svyaz.lst:392 N_GEN 0422 КОМАНДА 17 015 0346 10346 ИЛИ
// D10346
// GENERATED/FROM-LST svyaz.lst:393 N_GEN 0423 КОМАНДА 17 000 0346 10346 ЗП
// D10346
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7415034674000346
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST svyaz.lst:394 N_GEN 0424 КОМАНДА 17 010 0345 10345 СЧ
// D10345
// GENERATED/FROM-LST svyaz.lst:395 N_GEN 0425 КОМАНДА 00 011 0141  И     Е18
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410034500110141
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST svyaz.lst:396 N_GEN 0426 КОМАНДА 17 26 00274 10274 ПО
// G10274
// GENERATED/FROM-LST svyaz.lst:397 N_GEN 0427 КОМАНДА 17 010 0344 10344 СЧ
// D10344
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7660027474100344
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST svyaz.lst:398 N_GEN 0428 КОМАНДА 17 26 00274 10274 ПО
// G10274
// GENERATED/FROM-LST svyaz.lst:399 N_GEN 0429 КОМАНДА 16 24 77771 УИА -7(М16)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7660027472477771
    emit_word(W_0184, f);
    // === SECTION: G10271 ===
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST svyaz.lst:400 N_GEN 0430 КОМАНДА 16 010 0077 G10271 СЧ
// ’77’(М16)
// GENERATED/FROM-LST svyaz.lst:401 N_GEN 0431 КОМАНДА 17 22 00357 10357 МОДА
// D10357
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010007776200357
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST svyaz.lst:402 N_GEN 0432 КОМАНДА 16 000 0007  ЗП    7(М16)
// GENERATED/FROM-LST svyaz.lst:403 N_GEN 0433 КОМАНДА 17 22 00271 10271 МОДА
// G10271
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000776200271
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST svyaz.lst:406 N_GEN 0434 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST svyaz.lst:407 N_GEN 0435 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370000002402003
    emit_word(W_0187, f);
    // === SECTION: G10274 ===
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST svyaz.lst:408 N_GEN 0436 КОМАНДА 17 010 0345 10345 G10274
// СЧ D10345
// GENERATED/FROM-LST svyaz.lst:409 N_GEN 0437 КОМАНДА 00 011 0136  И     Е21
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410034500110136
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST svyaz.lst:410 N_GEN 0438 КОМАНДА 17 27 00317 10317 ПЕ
// G10317
// GENERATED/FROM-LST svyaz.lst:411 N_GEN 0439 КОМАНДА 17 22 00317 10317 МОДА
// G10317
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7670031776200317
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST svyaz.lst:412 N_GEN 0440 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000002200000
    emit_word(W_0190, f);
    // === SECTION: G10277 ===
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST svyaz.lst:414 N_GEN 0441 КОМАНДА 17 010 0343 10343 G10277
// СЧ D10343
// GENERATED/FROM-LST svyaz.lst:415 N_GEN 0442 КОМАНДА 00 015 0146  ИЛИ   Е13
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410034300150146
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST svyaz.lst:416 N_GEN 0443 КОМАНДА 00 036 0051  СДА   64-23
// GENERATED/FROM-LST svyaz.lst:417 N_GEN 0444 КОМАНДА 17 23 00347 10347 МОД
// D10347
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005176300347
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST svyaz.lst:418 N_GEN 0445 КОМАНДА 00 012 0000  НТЖ   НЗАД
// GENERATED/FROM-LST svyaz.lst:419 N_GEN 0446 КОМАНДА 00 036 0127  СДА   64+23
// GENERATED/N2 L: +ДИСП70/НЗАД=002222 +extra 20000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012222200360127
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST svyaz.lst:420 N_GEN 0447 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST svyaz.lst:421 N_GEN 0448 КОМАНДА 17 27 00305 10305 ПЕ
// G10305
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017276700305
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST svyaz.lst:422 N_GEN 0449 КОМАНДА 00 010 0000  СЧ    ШГП
// GENERATED/FROM-LST svyaz.lst:423 N_GEN 0450 КОМАНДА 17 23 00347 10347 МОД
// D10347
// GENERATED/N2 L: +ДИСП70/ШГП=000445 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010044576300347
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST svyaz.lst:424 N_GEN 0451 КОМАНДА 00 015 0102  ИЛИ   Е48-1
// GENERATED/FROM-LST svyaz.lst:425 N_GEN 0452 КОМАНДА 00 000 0000  ЗП    ШГП
// GENERATED/N2 R: +ДИСП70/ШГП=000445 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015010200000445
    emit_word(W_0196, f);
    // === SECTION: G10305 ===
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST svyaz.lst:426 N_GEN 0453 КОМАНДА 17 010 0343 10343 G10305
// СЧ D10343
// GENERATED/FROM-LST svyaz.lst:427 N_GEN 0454 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410034300120515
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST svyaz.lst:428 N_GEN 0455 КОМАНДА 17 000 0333 10333 ЗП
// D10333
// GENERATED/FROM-LST svyaz.lst:429 N_GEN 0456 КОМАНДА 17 23 00347 10347 МОД
// D10347
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400033376300347
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST svyaz.lst:430 N_GEN 0457 КОМАНДА 00 010 0000  СЧ    НЗАД
// GENERATED/FROM-LST svyaz.lst:431 N_GEN 0458 КОМАНДА 17 011 0337 10337 И
// Н36П31
// GENERATED/N2 L: +ДИСП70/НЗАД=002222 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010222274110337
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST svyaz.lst:432 N_GEN 0459 КОМАНДА 17 23 00347 10347 МОД
// D10347
// GENERATED/FROM-LST svyaz.lst:433 N_GEN 0460 КОМАНДА 00 000 0000  ЗП    НЗАД
// GENERATED/N2 R: +ДИСП70/НЗАД=002222 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7630034700002222
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST svyaz.lst:434 N_GEN 0461 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST svyaz.lst:435 N_GEN 0462 КОМАНДА 15 010 0040 СЧ ’40’(М15)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001564100040
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST svyaz.lst:436 N_GEN 0463 КОМАНДА 17 23 00333 10333 МОД
// D10333
// GENERATED/FROM-LST svyaz.lst:437 N_GEN 0464 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630033300120103
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST svyaz.lst:438 N_GEN 0465 КОМАНДА 15 000 0040 ЗП ’40’(М15)
// GENERATED/FROM-LST svyaz.lst:439 N_GEN 0466 КОМАНДА 17 23 00336 10336 МОД
// D10336
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6400004076300336
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST svyaz.lst:440 N_GEN 0467 КОМАНДА 15 010 0030 СЧ 24(М15)
// GENERATED/FROM-LST svyaz.lst:441 N_GEN 0468 КОМАНДА 17 015 0335 10335 ИЛИ
// D10335
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410003074150335
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST svyaz.lst:442 N_GEN 0469 КОМАНДА 17 23 00336 10336 МОД
// D10336
// GENERATED/FROM-LST svyaz.lst:443 N_GEN 0470 КОМАНДА 15 000 0030 ЗП 24(М15)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630033664000030
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST svyaz.lst:444 N_GEN 0471 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7300000002200000
    emit_word(W_0206, f);
    // === SECTION: G10317 ===
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST svyaz.lst:446 N_GEN 0472 КОМАНДА 17 010 0347 10347 G10317
// СЧ D10347
// GENERATED/FROM-LST svyaz.lst:447 N_GEN 0473 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410034700110172
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST svyaz.lst:448 N_GEN 0474 КОМАНДА 00 015 0131  ИЛИ   Е26
// GENERATED/FROM-LST svyaz.lst:449 N_GEN 0475 КОМАНДА 16 24 0000 УИА БМВ(М16)
// GENERATED/N2 R: +ДИСП70/БМВ=003750 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015013172403750
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST svyaz.lst:450 N_GEN 0476 КОМАНДА 00 30  0000  ПБ    ЗАПВЕТ
// GENERATED/N2 L: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300471502200000
    emit_word(W_0209, f);
    // === SECTION: G10322 ===
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST svyaz.lst:452 N_GEN 0477 КОМАНДА 00 24 02003 G10322 УИА
// ’2003’
// GENERATED/FROM-LST svyaz.lst:453 N_GEN 0478 КОМАНДА 00 002 0101  РЕГ   ’101’
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200300020101
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST svyaz.lst:454 N_GEN 0479 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST svyaz.lst:455 N_GEN 0480 КОМАНДА 16 24 77771 УИА -7(М16)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000072477771
    emit_word(W_0211, f);
    // === SECTION: G10324 ===
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST svyaz.lst:456 N_GEN 0481 КОМАНДА 00 000 0002 G10324 ЗП 2
// GENERATED/FROM-LST svyaz.lst:457 N_GEN 0482 КОМАНДА 00 23  0000  МОД   АДРЭ77
// GENERATED/N2 R: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000000202307105
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST svyaz.lst:458 N_GEN 0483 КОМАНДА 16 37 00324 ЦИКЛ
// G10324-СВЯЗЬ(М16)
// GENERATED/FROM-LST svyaz.lst:459 N_GEN 0484 КОМАНДА 00 23  0000  МОД   ГУС
// GENERATED/N2 R: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7370032402300474
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST svyaz.lst:460 N_GEN 0485 КОМАНДА 00 010 0027  СЧ    23
// GENERATED/FROM-LST svyaz.lst:461 N_GEN 0486 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010002700110103
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST svyaz.lst:462 N_GEN 0487 КОМАНДА 15 27 00000  ПЕ    (М15)
// GENERATED/FROM-LST svyaz.lst:463 N_GEN 0488 КОМАНДА 00 002 0107  РЕГ   ’107’
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6670000000020107
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST svyaz.lst:464 N_GEN 0489 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0216, f);
    // === SECTION: Е25П1 ===
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST svyaz.lst:466 N_GEN 0490 КОМАНДА 0000000177 777777 Е25П1
// КОНД В’177777777’
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000177777777
    emit_word(W_0217, f);
    // === SECTION: D10332 ===
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0218, f);
    // === SECTION: D10333 ===
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0220, f);
    // === SECTION: D10335 ===
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0221, f);
    // === SECTION: D10336 ===
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0222, f);
    // === SECTION: Н36П31 ===
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST svyaz.lst:473 N_GEN 0495 КОМАНДА 7777007777 777777 Н36П31
// КОНД М30В’77’В’-1’
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777007777777777
    emit_word(W_0223, f);
    // === SECTION: Е21П13 ===
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST svyaz.lst:474 N_GEN 0496 КОМАНДА 0000000007 770000 Е21П13
// КОНД В’7770000’
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000007770000
    emit_word(W_0224, f);
    // === SECTION: Е8Е1 ===
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST svyaz.lst:475 N_GEN 0497 КОМАНДА 0000000000 000201 Е8Е1
// КОНД В’201’
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000201
    emit_word(W_0225, f);
    // === SECTION: D10342 ===
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0226, f);
    // === SECTION: D10343 ===
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0227, f);
    // === SECTION: D10344 ===
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0228, f);
    // === SECTION: D10345 ===
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0229, f);
    // === SECTION: D10346 ===
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0230, f);
    // === SECTION: D10347 ===
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0231, f);
    // === SECTION: D10350 ===
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0232, f);
    // === SECTION: D10351 ===
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0233, f);
    // === SECTION: D10352 ===
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0235, f);
    // === SECTION: D10354 ===
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0236, f);
    // === SECTION: D10355 ===
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0237, f);
    // === SECTION: МОЙЕТХ ===
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST svyaz.lst:487 N_GEN 0509 КОМАНДА 0000000000 000377 МОЙЕТХ
// КОНД В’377’
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000377
    emit_word(W_0238, f);
    // === SECTION: D10357 ===
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0246, f);
    // === SECTION: D10367 ===
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST svyaz.lst:490 N_GEN 0512 КОМАНДА 00 23 0000 D10367 МОД
// АДРЭ77
// GENERATED/FROM-LST svyaz.lst:491 N_GEN 0513 КОМАНДА 00 30 00247 ПБ
// G10247-СВЯЗЬ
// GENERATED/N2 L: +ВЗУ/АДРЭ77=007105 +extra 00000
// COMMENT-SOURCE svyaz.be:437 next insn used as data
// PROVENANCE lst-reloc TESTED  OBJECT 0230710503000247
    emit_word(W_0247, f);
    // === SECTION: D10370 ===
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST svyaz.lst:493 N_GEN 0515 КОМАНДА 00 23 0000 D10370 МОД
// АДРЭ77
// GENERATED/FROM-LST svyaz.lst:494 N_GEN 0516 КОМАНДА 00 30 00255 ПБ
// G10255-СВЯЗЬ
// GENERATED/N2 L: +ВЗУ/АДРЭ77=007105 +extra 00000
// COMMENT-SOURCE svyaz.be:440 next insn used as data
// PROVENANCE lst-reloc TESTED  OBJECT 0230710503000255
    emit_word(W_0248, f);
    // === SECTION: D10371 ===
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST svyaz.lst:496 N_GEN 0518 КОМАНДА 00 23 0000 D10371 МОД
// АДРЭ77
// GENERATED/FROM-LST svyaz.lst:497 N_GEN 0519 КОМАНДА 00 30 00207 ПБ
// G10207-СВЯЗЬ
// GENERATED/N2 L: +ВЗУ/АДРЭ77=007105 +extra 00000
// COMMENT-SOURCE svyaz.be:443 next insn used as data
// PROVENANCE lst-reloc TESTED  OBJECT 0230710503000207
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST svyaz.lst:498 N_GEN 0520 КОМАНДА 00 23  0000  МОД   АДРЭ77
// GENERATED/FROM-LST svyaz.lst:499 N_GEN 0521 КОМАНДА 00 30 00211 ПБ
// G10211-СВЯЗЬ
// GENERATED/N2 L: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230710503000211
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST svyaz.lst:500 N_GEN 0522 КОМАНДА 00 23  0000  МОД   АДРЭ77
// GENERATED/FROM-LST svyaz.lst:501 N_GEN 0523 КОМАНДА 00 30 00213 ПБ
// G10213-СВЯЗЬ
// GENERATED/N2 L: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230710503000213
    emit_word(W_0251, f);
    // === SECTION: D10374 ===
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST svyaz.lst:502 N_GEN 0524 КОМАНДА 00 23 0000 D10374 МОД
// АДРЭ77
// GENERATED/FROM-LST svyaz.lst:503 N_GEN 0525 КОМАНДА 00 30 00215 ПБ
// G10215-СВЯЗЬ
// GENERATED/N2 L: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230710503000215
    emit_word(W_0252, f);
    // === SECTION: ВТТАС6 ===
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST svyaz.lst:504 N_GEN 0526 КОМАНДА 00+23 00031 ВТТАС6 МОД
// ТУС-1+’31’ ОСА
// GENERATED/FROM-LST svyaz.lst:505 N_GEN 0527 КОМАНДА 00 30 0000 ПБ ТТАС6-ОСА
// ДЛЯ ДРУГОЙ ВЕРСИИ ОС
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/N2 R: +ОСА/ТТАС6=042645 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230215303002645
    emit_word(W_0253, f);
    // === SECTION: D10376 ===
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST svyaz.lst:506 N_GEN 0528 КОМАНДА 00 010 0000 D10376 СЧ
// МГРП
// GENERATED/FROM-LST svyaz.lst:507 N_GEN 0529 КОМАНДА 00 30 0000 ПБ ВТРУБУ -
// !ГРАФОПОСТРОИТЕЛЬ
// GENERATED/N2 L: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/N2 R: NO ADDRESS for МОТТ/ВТРУБУ
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010145503007007
    emit_word(W_0254, f);
    // === SECTION: D10377 ===
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST svyaz.lst:509 N_GEN 0531 КОМАНДА 00 23 0000 D10377 МОД
// РОДОН
// GENERATED/FROM-LST svyaz.lst:510 N_GEN 0532 КОМАНДА 00 30 00000  ПБ
// GENERATED/N2 L: +ДИСП70/РОДОН=003362 +extra 00000
// COMMENT-SOURCE svyaz.be:456 next insn used as data
// PROVENANCE lst-reloc TESTED  OBJECT 0230336203000000
    emit_word(W_0255, f);
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST svyaz.lst:511 N_GEN 0533 КОМАНДА 00 23  0000  МОД   РОДОН
// GENERATED/FROM-LST svyaz.lst:512 N_GEN 0534 КОМАНДА 00 30 00000  ПБ
// GENERATED/N2 L: +ДИСП70/РОДОН=003362 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230336203000000
    emit_word(W_0256, f);
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST svyaz.lst:513 N_GEN 0535 КОМАНДА 00 33 01757  СТОП  1007
// GENERATED/FROM-LST svyaz.lst:514 N_GEN 0536 КОМАНДА 00-30 00006 ПБ
// ОБВНП3+24-6
// GENERATED/N2 R: +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0330175703004056
    emit_word(W_0257, f);
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST svyaz.lst:515 N_GEN 0537 КОМАНДА 00 33 00000  СТОП
// GENERATED/FROM-LST svyaz.lst:516 N_GEN 0538 КОМАНДА 00-30 00005 ПБ
// ОБВНП3+24-5
// GENERATED/N2 R: +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0330000003004057
    emit_word(W_0258, f);
    // === SECTION: G10403 ===
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST svyaz.lst:517 N_GEN 0539 КОМАНДА 00 24 02003 G10403 УИА
// ’2003’
// GENERATED/FROM-LST svyaz.lst:518 N_GEN 0540 КОМАНДА 13 24 77775 УИА -3(М13)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200356477775
    emit_word(W_0259, f);
    // === SECTION: G10404 ===
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST svyaz.lst:519 N_GEN 0541 КОМАНДА 00 23 0000 G10404 МОД
// АДРЭ77
// GENERATED/FROM-LST svyaz.lst:520 N_GEN 0542 КОМАНДА 00 22 00355 МОДА
// D10355-СВЯЗЬ
// GENERATED/N2 L: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230710502200355
    emit_word(W_0260, f);
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST svyaz.lst:521 N_GEN 0543 КОМАНДА 13 010 0000  СЧ    (М13)
// GENERATED/FROM-LST svyaz.lst:522 N_GEN 0544 КОМАНДА 13 040 0017 УИ М17(М13)
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410000054400017
    emit_word(W_0261, f);
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST svyaz.lst:523 N_GEN 0545 КОМАНДА 00 23  0000  МОД   АДРЭ77
// GENERATED/FROM-LST svyaz.lst:524 N_GEN 0546 КОМАНДА 13 37 00404 ЦИКЛ
// G10404-СВЯЗЬ(М13)
// GENERATED/N2 L: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230710557700404
    emit_word(W_0262, f);
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST svyaz.lst:525 N_GEN 0547 КОМАНДА 00 23  0000  МОД   АДРЭ77
// GENERATED/FROM-LST svyaz.lst:526 N_GEN 0548 КОМАНДА 00 010 0351 СЧ
// D10351-СВЯЗЬ
// GENERATED/N2 L: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230710500100351
    emit_word(W_0263, f);
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST svyaz.lst:527 N_GEN 0549 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST svyaz.lst:528 N_GEN 0550 КОМАНДА 00 23  0000  МОД   АДРЭ77
// GENERATED/N2 R: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001302307105
    emit_word(W_0264, f);
    // --- WORD 0265 @ 010411 ---
// GENERATED/FROM-LST svyaz.lst:529 N_GEN 0551 КОМАНДА 00 010 0350 СЧ
// D10350-СВЯЗЬ
// GENERATED/FROM-LST svyaz.lst:530 N_GEN 0552 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010035000002213
    emit_word(W_0265, f);
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST svyaz.lst:531 N_GEN 0553 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST svyaz.lst:532 N_GEN 0554 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 20000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001600121163
    emit_word(W_0266, f);
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST svyaz.lst:533 N_GEN 0555 КОМАНДА 00 27  0000  ПЕ    ЭКВЫХ
// GENERATED/FROM-LST svyaz.lst:536 N_GEN 0556 КОМАНДА 00 23  0000  МОД   АДРЭ77
// GENERATED/N2 L: +ДИСП70/ЭКВЫХ=005000 +extra 00000
// GENERATED/N2 R: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270500002307105
    emit_word(W_0267, f);
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST svyaz.lst:537 N_GEN 0557 КОМАНДА 00 000 0347 ЗП
// D10347-СВЯЗЬ
// GENERATED/FROM-LST svyaz.lst:538 N_GEN 0558 КОМАНДА 00 30  0000  ПБ    ЭКВЫХ
// GENERATED/N2 R: +ДИСП70/ЭКВЫХ=005000 +extra 00000
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000034703005000
    emit_word(W_0268, f);
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0269, f);
    // === SECTION: МОЙП3 ===
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST svyaz.lst:540 N_GEN 0560 КОМАНДА 0000000000 000003 МОЙП3
// КОНД П’3’
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000003
    emit_word(W_0270, f);
    // === SECTION: D10417 ===
    // --- WORD 0271 @ 010417 ---
// GENERATED/FROM-LST: no svyaz.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0271, f);
    fclose(f);
    return 0;
}
