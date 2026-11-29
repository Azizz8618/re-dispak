// janus_readable.c - editable C source for ЯНУС (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/janus.lst
// SHA256 LST : 67ff407fe011f8f6cb766059e05aca37d87bb68b96fbb253c9b8f5afb5767e1d
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/janus.be
// SHA256 BE  : ebf34759674adac149c47a1c4a2a8b2c595a49d30abdd46828cdba065e667b52
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/janus.be.tab
// SHA256 TAB : 8da03cbc856d999571e82492263b27ee9e2e7bdc4180782e82394169a1f76310
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/janus.from_nano.bin
// SHA256 REF : 779e86c52ea488d5f63ce6b73eff05f0ac269b38dd11eae3e8cde053831c82d7
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/janus.etalon.bin
// SHA256 ETALON:
// 779e86c52ea488d5f63ce6b73eff05f0ac269b38dd11eae3e8cde053831c82d7
// ЗОНА зонгп 430674 (0674, cache G0674-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real janus.be lines are tagged
// COMMENT-SOURCE janus.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=01772 (1018 words, 6108 bytes), base 050000(8), src 'janus'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: janus.lst / janus.be; owner/address from janus.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/switch-port/janus.readable.c.bin";
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_E15P1 = "Е15П1"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_K2003 = "К2003"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_R = "R"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_P2007 = "П2007"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_GUS = "ГУС"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_E24P16 = "Е24П16"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_P140 = "П140"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_MPRP = "МПРП"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_E48P16 = "Е48П16"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_R4 = "Р4"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_TOP = "ТОП"; // owner СОСТАВ; janus.be ВНЕШ
static const char *SYM_CH01D = "Ч01Д"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_RE4 = "РЭ4"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_SM = "СМ"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_RK = "РК"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_RMR = "РМР"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_I15 = "И15"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_I16 = "И16"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_I17 = "И17"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_I20 = "И20"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_P27 = "П27"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_TV201 = "ТВ201"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_ZAPRK = "ЗАПРК"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_ZPSCH = "ЗПСЧ"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_TV202 = "ТВ202"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_TV215 = "ТВ215"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_OBVNP1 = "ОБВНП1"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_KIK = "КИК"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_KIK1 = "КИК1"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_EKVYKH = "ЭКВЫХ"; // owner ДИСП70; janus.be ВНЕШ
static const char *SYM_ZAPEKS = "ЗАПЭКС"; // owner ВЗУ; janus.be ВНЕШ
static const char *SYM_ADRE77 = "АДРЭ77"; // owner ВЗУ; janus.be ВНЕШ
static const char *SYM_TABKOD = "ТАБКОД"; // owner ТЕРМ; janus.be ВНЕШ
static const char *SYM_E48P42 = "Е48П42"; // owner КИТ; janus.be ВНЕШ
static const char *SYM_P143 = "П143"; // owner МОТТ; janus.be ВНЕШ
static const char *SYM_PROB6 = "ПРОБ6"; // owner МОТТ; janus.be ВНЕШ
static const char *TEXT_00 = "_ А G _ 1^ Э";
// N_GEN 0107 janus.lst:48 OBJECT 0002010100100474 [TESTED]
static const char *TEXT_01 = "_ _ _ _ _ \"";
// N_GEN 0116 janus.lst:55 OBJECT 0000000000000134 [PROVED]
static const char *TEXT_02 = "_ _ _ _ _ ↑";
// N_GEN 0117 janus.lst:56 OBJECT 0000000000000021 [PROVED]
static const char *TEXT_03 = "_ _ _ 2 1 4";
// N_GEN 0118 janus.lst:57 OBJECT 0000000000400404 [PROVED]
static const char *TEXT_04 = "_ _ _ _ _ +";
// N_GEN 0128 janus.lst:67 OBJECT 0000000000000012 [PROVED]
static const char *TEXT_05 = "_ _ _ _ _ .";
// N_GEN 0129 janus.lst:68 OBJECT 0000000000000016 [PROVED]
static const char *TEXT_06 = "_ _ _ _ _ :";
// N_GEN 0130 janus.lst:69 OBJECT 0000000000000037 [PROVED]
static const char *TEXT_07 = "_ _ _ _ _ =";
// N_GEN 0131 janus.lst:70 OBJECT 0000000000000025 [PROVED]
static const char *TEXT_08 = "_ _ _ _ _ /";
// N_GEN 0132 janus.lst:71 OBJECT 0000000000000014 [PROVED]
static const char *TEXT_09 = "_ _ _ _ _ ,";
// N_GEN 0147 janus.lst:93 OBJECT 0000000000000015 [PROVED]
static const char *TEXT_10 = "_ _ _ _ _ ,";
// N_GEN 0148 janus.lst:94 OBJECT 0000000000000015 [PROVED]
static const char *TEXT_11 = "_ _ _ _ _ >";
// N_GEN 0160 janus.lst:106 OBJECT 0000000000000036 [PROVED]
static const char *TEXT_12 = "_ _ [ _ _ 5";
// N_GEN 0169 janus.lst:115 OBJECT 0000002700000005 [PROVED]
static const char *TEXT_13 = "_ _ ‘ _ _ 4";
// N_GEN 0170 janus.lst:116 OBJECT 0000003200000004 [PROVED]
static const char *TEXT_14 = "_ _ ’ _ _ 3";
// N_GEN 0171 janus.lst:117 OBJECT 0000003300000003 [PROVED]
static const char *TEXT_15 = "_ _ ≠ _ _ ;";
// N_GEN 0172 janus.lst:118 OBJECT 0000003400000026 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: janus.lst КОМАНДА/N ГЕН; janus.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1018 // ДЛИНА ПРОГ=01772
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; janus.be ВНЕШ
static const int A_000166_E15P1 = 118;
// 0000166(8) Е15П1 owner ДИСП70; janus.be ВНЕШ
static const int A_000216_K2003 = 142;
// 0000216(8) К2003 owner ДИСП70; janus.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; janus.be ВНЕШ
static const int A_000327_R = 215; // 0000327(8) R owner ДИСП70; janus.be ВНЕШ
static const int A_000375_P5 = 253; // 0000375(8) П5 owner ДИСП70; janus.be ВНЕШ
static const int A_000433_P2007 = 283;
// 0000433(8) П2007 owner ДИСП70; janus.be ВНЕШ
static const int A_000474_GUS = 316;
// 0000474(8) ГУС owner ДИСП70; janus.be ВНЕШ
static const int A_000507_E24P16 = 327;
// 0000507(8) Е24П16 owner ДИСП70; janus.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; janus.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; janus.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; janus.be ВНЕШ
static const int A_000544_P140 = 356;
// 0000544(8) П140 owner ДИСП70; janus.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; janus.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; janus.be ВНЕШ
static const int A_001164_MPRP = 628;
// 0001164(8) МПРП owner ДИСП70; janus.be ВНЕШ
static const int A_001414_E48P16 = 780;
// 0001414(8) Е48П16 owner ДИСП70; janus.be ВНЕШ
static const int A_001424_R4 = 788; // 0001424(8) Р4 owner ДИСП70; janus.be ВНЕШ
static const int A_002000_TOP = 1024;
// 0002000(8) ТОП owner СОСТАВ; janus.be ВНЕШ
static const int A_002050_CH01D = 1064;
// 0002050(8) Ч01Д owner ДИСП70; janus.be ВНЕШ
static const int A_002207_RE4 = 1159;
// 0002207(8) РЭ4 owner ДИСП70; janus.be ВНЕШ
static const int A_002213_SM = 1163;
// 0002213(8) СМ owner ДИСП70; janus.be ВНЕШ
static const int A_002214_RK = 1164;
// 0002214(8) РК owner ДИСП70; janus.be ВНЕШ
static const int A_002215_RMR = 1165;
// 0002215(8) РМР owner ДИСП70; janus.be ВНЕШ
static const int A_002216_I15 = 1166;
// 0002216(8) И15 owner ДИСП70; janus.be ВНЕШ
static const int A_002217_I16 = 1167;
// 0002217(8) И16 owner ДИСП70; janus.be ВНЕШ
static const int A_002220_I17 = 1168;
// 0002220(8) И17 owner ДИСП70; janus.be ВНЕШ
static const int A_002221_I20 = 1169;
// 0002221(8) И20 owner ДИСП70; janus.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; janus.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; janus.be ВНЕШ
static const int A_003324_P27 = 1748;
// 0003324(8) П27 owner ДИСП70; janus.be ВНЕШ
static const int A_003502_TV201 = 1858;
// 0003502(8) ТВ201 owner ДИСП70; janus.be ВНЕШ
static const int A_003553_ZAPRK = 1899;
// 0003553(8) ЗАПРК owner ДИСП70; janus.be ВНЕШ
static const int A_003604_ZPSCH = 1924;
// 0003604(8) ЗПСЧ owner ДИСП70; janus.be ВНЕШ
static const int A_003614_TV202 = 1932;
// 0003614(8) ТВ202 owner ДИСП70; janus.be ВНЕШ
static const int A_003616_TV215 = 1934;
// 0003616(8) ТВ215 owner ДИСП70; janus.be ВНЕШ
static const int A_003765_OBVNP1 = 2037;
// 0003765(8) ОБВНП1 owner ДИСП70; janus.be ВНЕШ
static const int A_004370_KIK = 2296;
// 0004370(8) КИК owner ДИСП70; janus.be ВНЕШ
static const int A_004371_KIK1 = 2297;
// 0004371(8) КИК1 owner ДИСП70; janus.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; janus.be ВНЕШ
static const int A_005000_EKVYKH = 2560;
// 0005000(8) ЭКВЫХ owner ДИСП70; janus.be ВНЕШ
static const int A_007102_ZAPEKS = 3650;
// 0007102(8) ЗАПЭКС owner ВЗУ; janus.be ВНЕШ
static const int A_007105_ADRE77 = 3653;
// 0007105(8) АДРЭ77 owner ВЗУ; janus.be ВНЕШ
static const int A_007565_TABKOD = 3957;
// 0007565(8) ТАБКОД owner ТЕРМ; janus.be ВНЕШ
static const int A_072135_E48P42 = 29789;
// 0072135(8) Е48П42 owner КИТ; janus.be ВНЕШ
static const int A_076015_P143 = 31757;
// 0076015(8) П143 owner МОТТ; janus.be ВНЕШ
static const int A_077204_PROB6 = 32388;
// 0077204(8) ПРОБ6 owner МОТТ; janus.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0001 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0002 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0003 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0006 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 10506661920776;
// N_GEN 0101 janus.lst:42 OBJECT 0230710566400010 [TESTED] N2 L:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0009 = 229250154156143;
// N_GEN 0103 janus.lst:44 OBJECT 6410016600150157 [PROVED]
static const long long W_0010 = 689070669942;
// N_GEN 0105 janus.lst:46 OBJECT 0012015764000166 [PROVED]
static const long long W_0011 = 138529505596;
// N_GEN 0107 janus.lst:48 OBJECT 0002010100100474 [TESTED] N2 R:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0012 = 238596572086272;
// N_GEN janus.lst:0 OBJECT 6620022773100000 [ASSUMED]
static const long long W_0013 = 231172463133171;
// N_GEN 0112 janus.lst:51 OBJECT 6444001043000763 [PROVED]
static const long long W_0014 = 92;
// N_GEN 0116 janus.lst:55 OBJECT 0000000000000134 [PROVED]
static const long long W_0015 = 17;
// N_GEN 0117 janus.lst:56 OBJECT 0000000000000021 [PROVED]
static const long long W_0016 = 131332;
// N_GEN 0118 janus.lst:57 OBJECT 0000000000400404 [PROVED]
static const long long W_0017 = 279275953487871;
// N_GEN 0119 janus.lst:58 OBJECT 7740000000077777 [PROVED]
static const long long W_0018 = 65535;
// N_GEN 0120 janus.lst:59 OBJECT 0000000000177777 [PROVED]
static const long long W_0019 = 280375465082880;
// N_GEN 0121 janus.lst:60 OBJECT 7760000000000000 [PROVED]
static const long long W_0020 = 1095216660480;
// N_GEN 0122 janus.lst:61 OBJECT 0017740000000000 [PROVED]
static const long long W_0021 = 4278190080;
// N_GEN 0123 janus.lst:62 OBJECT 0000037700000000 [PROVED]
static const long long W_0022 = 16711680;
// N_GEN 0124 janus.lst:63 OBJECT 0000000077600000 [PROVED]
static const long long W_0023 = 65280;
// N_GEN 0125 janus.lst:64 OBJECT 0000000000177400 [PROVED]
static const long long W_0024 = 255;
// N_GEN 0126 janus.lst:65 OBJECT 0000000000000377 [PROVED]
static const long long W_0025 = 15;
// N_GEN 0127 janus.lst:66 OBJECT 0000000000000017 [PROVED]
static const long long W_0026 = 10;
// N_GEN 0128 janus.lst:67 OBJECT 0000000000000012 [PROVED]
static const long long W_0027 = 14;
// N_GEN 0129 janus.lst:68 OBJECT 0000000000000016 [PROVED]
static const long long W_0028 = 31;
// N_GEN 0130 janus.lst:69 OBJECT 0000000000000037 [PROVED]
static const long long W_0029 = 21;
// N_GEN 0131 janus.lst:70 OBJECT 0000000000000025 [PROVED]
static const long long W_0030 = 12;
// N_GEN 0132 janus.lst:71 OBJECT 0000000000000014 [PROVED]
static const long long W_0031 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0032 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0033 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0034 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0035 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0036 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0037 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0038 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0039 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0040 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0041 = 125767371423615;
// N_GEN 0143 janus.lst:84 OBJECT 3446117737677577 [PROVED]
static const long long W_0042 = 16617715994417;
// N_GEN 0144 janus.lst:85 OBJECT 0361643503607461 [PROVED]
static const long long W_0043 = 39780239752719;
// N_GEN janus.lst:0 OBJECT 1102701703637017 [PROVED]
static const long long W_0044 = 49543304392975;
// N_GEN janus.lst:0 OBJECT 1320746303630417 [PROVED]
static const long long W_0045 = 16600302495024;
// N_GEN janus.lst:0 OBJECT 0361441710422460 [PROVED]
static const long long W_0046 = 15458362330882;
// N_GEN janus.lst:0 OBJECT 0340745614407402 [PROVED]
static const long long W_0047 = 6662537421327;
// N_GEN janus.lst:0 OBJECT 0140747613221017 [PROVED]
static const long long W_0048 = 8809231556351;
// N_GEN 0145 janus.lst:91 OBJECT 0200141707417377 [PROVED]
static const long long W_0049 = 68302831353856;
// N_GEN 0146 janus.lst:92 OBJECT 1741737600000000 [PROVED]
static const long long W_0050 = 13;
// N_GEN 0147 janus.lst:93 OBJECT 0000000000000015 [PROVED]
static const long long W_0051 = 13;
// N_GEN 0148 janus.lst:94 OBJECT 0000000000000015 [PROVED]
static const long long W_0052 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0053 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0054 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0055 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0056 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0057 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0058 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0059 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0060 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0061 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0062 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0063 = 30;
// N_GEN 0160 janus.lst:106 OBJECT 0000000000000036 [PROVED]
static const long long W_0064 = 12159692321791;
// N_GEN 0161 janus.lst:107 OBJECT 0260744611031777 [PROVED]
static const long long W_0065 = 12159760212223;
// N_GEN 0162 janus.lst:108 OBJECT 0260745214020377 [PROVED]
static const long long W_0066 = 12159709871872;
// N_GEN 0163 janus.lst:109 OBJECT 0260744713777400 [PROVED]
static const long long W_0067 = 19950123094799;
// N_GEN 0164 janus.lst:110 OBJECT 0442240000011417 [PROVED]
static const long long W_0068 = 12159878168320;
// N_GEN 0165 janus.lst:111 OBJECT 0260746115777400 [PROVED]
static const long long W_0069 = 40927370311934;
// N_GEN 0166 janus.lst:112 OBJECT 1123444527474376 [PROVED]
static const long long W_0070 = 273748212644088;
// N_GEN 0167 janus.lst:113 OBJECT 7617437076174370 [PROVED]
static const long long W_0071 = 109278520348431;
// N_GEN 0168 janus.lst:114 OBJECT 3066154330607417 [PROVED]
static const long long W_0072 = 385875973;
// N_GEN 0169 janus.lst:115 OBJECT 0000002700000005 [PROVED]
static const long long W_0073 = 436207620;
// N_GEN 0170 janus.lst:116 OBJECT 0000003200000004 [PROVED]
static const long long W_0074 = 452984835;
// N_GEN 0171 janus.lst:117 OBJECT 0000003300000003 [PROVED]
static const long long W_0075 = 469762070;
// N_GEN 0172 janus.lst:118 OBJECT 0000003400000026 [PROVED]
static const long long W_0076 = 486539287;
// N_GEN 0173 janus.lst:119 OBJECT 0000003500000027 [PROVED]
static const long long W_0077 = 0;
// N_GEN 0174 janus.lst:120 OBJECT 0000000000000000 [PROVED]
static const long long W_0078 = 1;
// N_GEN 0175 janus.lst:121 OBJECT 0000000000000001 [PROVED]
static const long long W_0079 = 2;
// N_GEN 0176 janus.lst:122 OBJECT 0000000000000002 [PROVED]
static const long long W_0080 = 3;
// N_GEN 0177 janus.lst:123 OBJECT 0000000000000003 [PROVED]
static const long long W_0081 = 4;
// N_GEN 0178 janus.lst:124 OBJECT 0000000000000004 [PROVED]
static const long long W_0082 = 5;
// N_GEN 0179 janus.lst:125 OBJECT 0000000000000005 [PROVED]
static const long long W_0083 = 6;
// N_GEN 0180 janus.lst:126 OBJECT 0000000000000006 [PROVED]
static const long long W_0084 = 7;
// N_GEN 0181 janus.lst:127 OBJECT 0000000000000007 [PROVED]
static const long long W_0085 = 8;
// N_GEN 0182 janus.lst:128 OBJECT 0000000000000010 [PROVED]
static const long long W_0086 = 9;
// N_GEN 0183 janus.lst:129 OBJECT 0000000000000011 [PROVED]
static const long long W_0087 = 32;
// N_GEN 0184 janus.lst:130 OBJECT 0000000000000040 [PROVED]
static const long long W_0088 = 34;
// N_GEN 0185 janus.lst:131 OBJECT 0000000000000042 [PROVED]
static const long long W_0089 = 49;
// N_GEN 0186 janus.lst:132 OBJECT 0000000000000061 [PROVED]
static const long long W_0090 = 63;
// N_GEN 0187 janus.lst:133 OBJECT 0000000000000077 [PROVED]
static const long long W_0091 = 37;
// N_GEN 0188 janus.lst:134 OBJECT 0000000000000045 [PROVED]
static const long long W_0092 = 64;
// N_GEN 0189 janus.lst:135 OBJECT 0000000000000100 [PROVED]
static const long long W_0093 = 30182672135;
// N_GEN 0190 janus.lst:136 OBJECT 0000340701603407 [PROVED]
static const long long W_0094 = 460551;
// N_GEN 0191 janus.lst:137 OBJECT 0000000001603407 [PROVED]
static const long long W_0095 = 7726764066560;
// N_GEN 0192 janus.lst:138 OBJECT 0160340701603400 [PROVED]
static const long long W_0096 = 117901063;
// N_GEN 0193 janus.lst:139 OBJECT 0000000701603407 [PROVED]
static const long long W_0097 = 1799;
// N_GEN 0194 janus.lst:140 OBJECT 0000000000003407 [PROVED]
static const long long W_0098 = 123732144695458;
// N_GEN 0195 janus.lst:141 OBJECT 3410424242024242 [PROVED]
static const long long W_0099 = 150120431102114;
// N_GEN 0196 janus.lst:142 OBJECT 4210424276024242 [PROVED]
static const long long W_0100 = 150120889855138;
// N_GEN 0197 janus.lst:143 OBJECT 4210427624026242 [PROVED]
static const long long W_0101 = 150120420338340;
// N_GEN 0198 janus.lst:146 OBJECT 4210424224765244 [PROVED]
static const long long W_0102 = 150120420223416;
// N_GEN 0199 janus.lst:147 OBJECT 4210424224424670 [PROVED]
static const long long W_0103 = 150120420223140;
// N_GEN 0200 janus.lst:148 OBJECT 4210424224424244 [PROVED]
static const long long W_0104 = 150102971918498;
// N_GEN 0201 janus.lst:149 OBJECT 4210222224424242 [PROVED]
static const long long W_0105 = 127421180422306;
// N_GEN 0202 janus.lst:150 OBJECT 3476161614424242 [PROVED]
static const long long W_0106 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0107 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0108 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0109 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0110 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0111 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0112 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0113 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0114 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0115 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0116 = 1130;
// N_GEN 0204 janus.lst:152 OBJECT 0000000000002152 [PROVED]
static const long long W_0117 = 9;
// N_GEN 0205 janus.lst:153 OBJECT 0000000000000011 [PROVED]
static const long long W_0118 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0119 = 397312;
// N_GEN 0207 janus.lst:155 OBJECT 0000000001410000 [PROVED]
static const long long W_0120 = 9895605437364;
// N_GEN 0209 janus.lst:157 OBJECT 0220000003001664 [PROVED]
static const long long W_0121 = 239709826320268;
// N_GEN 0211 janus.lst:159 OBJECT 6640171303003614 [TESTED] N2 R:
// +ДИСП70/ТВ202=003614 +extra 00000
static const long long W_0122 = 239709826320194;
// N_GEN 0214 janus.lst:162 OBJECT 6640171303003502 [TESTED] N2 R:
// +ДИСП70/ТВ201=003502 +extra 00000
static const long long W_0123 = 10464972636160;
// N_GEN 0217 janus.lst:165 OBJECT 0230222076400000 [TESTED] N2 L:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0124 = 239725982779276;
// N_GEN 0220 janus.lst:168 OBJECT 6640361603003614 [TESTED] N2 L:
// +ДИСП70/ТВ215=003616 +extra 00000
static const long long W_0125 = 239725395576642;
// N_GEN 0223 janus.lst:171 OBJECT 6640355303003502 [TESTED] N2 L:
// +ДИСП70/ЗАПРК=003553 +extra 00000
static const long long W_0126 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0127 = 141288032829453;
// N_GEN 0231 janus.lst:179 OBJECT 4010005700400015 [PROVED]
static const long long W_0128 = 2062910423828;
// N_GEN 0233 janus.lst:181 OBJECT 0036011702601424 [TESTED] N2 R:
// +ДИСП70/Р4=001424 +extra 00000
static const long long W_0129 = 2199322132480;
// N_GEN 0235 janus.lst:183 OBJECT 0040002164100000 [PROVED]
static const long long W_0130 = 11012358799360;
// N_GEN 0237 janus.lst:185 OBJECT 0240200357000000 [PROVED]
static const long long W_0131 = 141287948832882;
// N_GEN 0239 janus.lst:187 OBJECT 4010005200050162 [PROVED]
static const long long W_0132 = 140738193125383;
// N_GEN 0241 janus.lst:189 OBJECT 4000005200370007 [PROVED]
static const long long W_0133 = 206158430347275;
// N_GEN 0243 janus.lst:191 OBJECT 5670000000420013 [PROVED]
static const long long W_0134 = 140738226692109;
// N_GEN 0245 janus.lst:193 OBJECT 4000005400420015 [PROVED]
static const long long W_0135 = 140738260246534;
// N_GEN 0247 janus.lst:195 OBJECT 4000005600420006 [PROVED]
static const long long W_0136 = 140737899429931;
// N_GEN 0249 janus.lst:197 OBJECT 4000003040100053 [PROVED]
static const long long W_0137 = 140738201976893;
// N_GEN 0251 janus.lst:199 OBJECT 4000005242200075 [ASSUMED]
static const long long W_0138 = 63771683389646;
// N_GEN janus.lst:0 OBJECT 1640000042200316 [ASSUMED]
static const long long W_0139 = 9895617003520;
// N_GEN janus.lst:0 OBJECT 0220000057100000 [ASSUMED]
static const long long W_0140 = 150634740973568;
// N_GEN janus.lst:0 OBJECT 4220014216400000 [ASSUMED]
static const long long W_0141 = 150637402423296;
// N_GEN janus.lst:0 OBJECT 4220040067100000 [ASSUMED]
static const long long W_0142 = 141288896765963;
// N_GEN 0264 janus.lst:204 OBJECT 4010014240120013 [PROVED]
static const long long W_0143 = 141356157338111;
// N_GEN 0266 janus.lst:206 OBJECT 4011001342700777 [PROVED]
static const long long W_0144 = 151183634857984;
// N_GEN 0268 janus.lst:208 OBJECT 4230005666400000 [PROVED]
static const long long W_0145 = 151183258419200;
// N_GEN 0270 janus.lst:212 OBJECT 4230003032400000 [PROVED]
static const long long W_0146 = 151183587803136;
// N_GEN 0272 janus.lst:214 OBJECT 4230005403000000 [PROVED]
static const long long W_0147 = 150640472653824;
// N_GEN janus.lst:0 OBJECT 4220066767100000 [ASSUMED]
static const long long W_0148 = 141288099930191;
// N_GEN 0277 janus.lst:217 OBJECT 4010006300360117 [PROVED]
static const long long W_0149 = 2199273406464;
// N_GEN 0279 janus.lst:219 OBJECT 0040001672200000 [PROVED]
static const long long W_0150 = 141288192082395;
// N_GEN 0281 janus.lst:221 OBJECT 4010007040000733 [PROVED]
static const long long W_0151 = 141288099930217;
// N_GEN 0283 janus.lst:223 OBJECT 4010006300360151 [PROVED]
static const long long W_0152 = 141151173149133;
// N_GEN 0285 janus.lst:225 OBJECT 4006012142200715 [ASSUMED]
static const long long W_0153 = 9895619100672;
// N_GEN janus.lst:0 OBJECT 0220000067100000 [ASSUMED]
static const long long W_0154 = 2062398050363;
// N_GEN 0289 janus.lst:227 OBJECT 0036006040150073 [PROVED]
static const long long W_0155 = 140745449177139;
// N_GEN 0291 janus.lst:229 OBJECT 4000073240100063 [PROVED]
static const long long W_0156 = 2062566523352;
// N_GEN 0293 janus.lst:231 OBJECT 0036007242700730 [PROVED]
static const long long W_0157 = 141288309522905;
// N_GEN 0295 janus.lst:233 OBJECT 4010007740000731 [PROVED]
static const long long W_0158 = 153939547324416;
// N_GEN 0297 janus.lst:235 OBJECT 4300073002200000 [PROVED]
static const long long W_0159 = 2199275053070;
// N_GEN 0300 janus.lst:239 OBJECT 0040001700420016 [PROVED]
static const long long W_0160 = 228698853769220;
// N_GEN 0302 janus.lst:241 OBJECT 6400003174100004 [PROVED]
static const long long W_0161 = 631575150618;
// N_GEN 0304 janus.lst:243 OBJECT 0011141464000032 [TESTED] N2 L:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0162 = 2336861716507;
// N_GEN 0306 janus.lst:245 OBJECT 0042002764000033 [PROVED]
static const long long W_0163 = 569267729548;
// N_GEN 0308 janus.lst:247 OBJECT 0010221300032214 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0164 = 225704030235;
// N_GEN 0310 janus.lst:249 OBJECT 0003221500430033 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 30000
static const long long W_0165 = 2405631578138;
// N_GEN 0312 janus.lst:251 OBJECT 0043003264150032 [PROVED]
static const long long W_0166 = 264088949134092;
// N_GEN 0314 janus.lst:253 OBJECT 7403000000111414 [TESTED] N2 R:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0167 = 229592224773265;
// N_GEN 0316 janus.lst:255 OBJECT 6415003300032221 [TESTED] N2 R:
// +ДИСП70/И20=002221 +extra 30000
static const long long W_0168 = 225754231951;
// N_GEN 0318 janus.lst:257 OBJECT 0003222000032217 [TESTED] N2 L:
// +ДИСП70/И17=002220 +extra 30000
static const long long W_0169 = 225735999501;
// N_GEN 0320 janus.lst:259 OBJECT 0003221672400015 [TESTED] N2 L:
// +ДИСП70/И15=002216 +extra 30000
static const long long W_0170 = 253162550919167;
// N_GEN 0322 janus.lst:261 OBJECT 7143777772577777 [PROVED]
static const long long W_0171 = 238596756766720;
// N_GEN 0324 janus.lst:263 OBJECT 6620024273500000 [PROVED]
static const long long W_0172 = 239144199258112;
// N_GEN 0326 janus.lst:265 OBJECT 6630003103000000 [PROVED]
static const long long W_0173 = 1857221066859;
// N_GEN 0330 janus.lst:269 OBJECT 0033015300100153 [PROVED]
static const long long W_0174 = 150636461850624;
// N_GEN janus.lst:0 OBJECT 4220031063100000 [ASSUMED]
static const long long W_0175 = 150637345800192;
// N_GEN janus.lst:0 OBJECT 4220037537100000 [ASSUMED]
static const long long W_0176 = 150638609334272;
// N_GEN janus.lst:0 OBJECT 4220051063100000 [ASSUMED]
static const long long W_0177 = 1891446665323;
// N_GEN 0341 janus.lst:276 OBJECT 0033414300330153 [PROVED]
static const long long W_0178 = 140738293698660;
// N_GEN 0343 janus.lst:278 OBJECT 4000006000110144 [PROVED]
static const long long W_0179 = 152834943254576;
// N_GEN 0345 janus.lst:280 OBJECT 4260025040100060 [PROVED]
static const long long W_0180 = 624213139567;
// N_GEN 0347 janus.lst:282 OBJECT 0011052600120157 [TESTED] N2 L:
// +ДИСП70/П30=000526 +extra 10000
static const long long W_0181 = 152835077472304;
// N_GEN 0349 janus.lst:284 OBJECT 4260026040100060 [PROVED]
static const long long W_0182 = 899091046742;
// N_GEN 0351 janus.lst:286 OBJECT 0015052600120526 [TESTED] N2 L:
// +ДИСП70/П30=000526 +extra 50000
static const long long W_0183 = 140738302836912;
// N_GEN 0353 janus.lst:288 OBJECT 4000006043000260 [PROVED]
static const long long W_0184 = 555728613404;
// N_GEN 0355 janus.lst:290 OBJECT 0010054400330034 [TESTED] N2 L:
// +ДИСП70/П140=000544 +extra 00000
static const long long W_0185 = 1857221066863;
// N_GEN 0357 janus.lst:292 OBJECT 0033015300100157 [PROVED]
static const long long W_0186 = 150636461850624;
// N_GEN janus.lst:0 OBJECT 4220031063100000 [ASSUMED]
static const long long W_0187 = 150637345800192;
// N_GEN janus.lst:0 OBJECT 4220037537100000 [ASSUMED]
static const long long W_0188 = 46729219047440;
// N_GEN 0365 janus.lst:296 OBJECT 1247777640100020 [PROVED]
static const long long W_0189 = 150636512182272;
// N_GEN janus.lst:0 OBJECT 4220031363100000 [ASSUMED]
static const long long W_0190 = 150637345800192;
// N_GEN janus.lst:0 OBJECT 4220037537100000 [ASSUMED]
static const long long W_0191 = 150636149571584;
// N_GEN janus.lst:0 OBJECT 4220026613700000 [ASSUMED]
static const long long W_0192 = 150636461850624;
// N_GEN janus.lst:0 OBJECT 4220031063100000 [ASSUMED]
static const long long W_0193 = 150637345800192;
// N_GEN janus.lst:0 OBJECT 4220037537100000 [ASSUMED]
static const long long W_0194 = 549755924587;
// N_GEN 0382 janus.lst:303 OBJECT 0010000000330153 [PROVED]
static const long long W_0195 = 1855845040128;
// N_GEN 0384 janus.lst:305 OBJECT 0033003077000000 [PROVED]
static const long long W_0196 = 150640153886720;
// N_GEN janus.lst:0 OBJECT 4220064467100000 [ASSUMED]
static const long long W_0197 = 141357012976084;
// N_GEN 0389 janus.lst:308 OBJECT 4011007642700724 [PROVED]
static const long long W_0198 = 141288141815893;
// N_GEN 0391 janus.lst:310 OBJECT 4010006540200125 [PROVED]
static const long long W_0199 = 2063224012800;
// N_GEN 0393 janus.lst:312 OBJECT 0036014157000000 [PROVED]
static const long long W_0200 = 150640153886720;
// N_GEN janus.lst:0 OBJECT 4220064467100000 [ASSUMED]
static const long long W_0201 = 5559902396504;
// N_GEN 0398 janus.lst:315 OBJECT 0120720400360130 [TESTED] N2 L:
// +МОТТ/ПРОБ6=077204 +extra 00000
static const long long W_0202 = 140737913716731;
// N_GEN 0400 janus.lst:317 OBJECT 4000003126477773 [PROVED]
static const long long W_0203 = 141288142340112;
// N_GEN 0402 janus.lst:319 OBJECT 4010006542200020 [PROVED]
static const long long W_0204 = 89060441964667;
// N_GEN 0404 janus.lst:321 OBJECT 2420000000340173 [PROVED]
static const long long W_0205 = 152839976976579;
// N_GEN 0406 janus.lst:323 OBJECT 4260072442200303 [PROVED]
static const long long W_0206 = 105003368874009;
// N_GEN janus.lst:0 OBJECT 2770000040100031 [ASSUMED]
static const long long W_0207 = 195988174930373;
// N_GEN 0411 janus.lst:326 OBJECT 5444001543000705 [PROVED]
static const long long W_0208 = 140737907818641;
// N_GEN 0416 janus.lst:331 OBJECT 4000003100100221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0209 = 628994658404;
// N_GEN 0418 janus.lst:333 OBJECT 0011116300150144 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0210 = 141631261573120;
// N_GEN 0420 janus.lst:335 OBJECT 4015003102200000 [PROVED]
static const long long W_0211 = 140737916207214;
// N_GEN 0424 janus.lst:342 OBJECT 4000003140100156 [PROVED]
static const long long W_0212 = 2062532268057;
// N_GEN 0426 janus.lst:344 OBJECT 0036007040150031 [PROVED]
static const long long W_0213 = 140737921155072;
// N_GEN 0428 janus.lst:346 OBJECT 4000003163000000 [PROVED]
static const long long W_0214 = 150639146205184;
// N_GEN janus.lst:0 OBJECT 4220055063100000 [ASSUMED]
static const long long W_0215 = 46729160327279;
// N_GEN 0436 janus.lst:352 OBJECT 1247777300100157 [PROVED]
static const long long W_0216 = 150636461850624;
// N_GEN janus.lst:0 OBJECT 4220031063100000 [ASSUMED]
static const long long W_0217 = 150637345800192;
// N_GEN janus.lst:0 OBJECT 4220037537100000 [ASSUMED]
static const long long W_0218 = 141289223934059;
// N_GEN 0444 janus.lst:356 OBJECT 4010016600150153 [PROVED]
static const long long W_0219 = 140739476488208;
// N_GEN 0446 janus.lst:358 OBJECT 4000016640100020 [PROVED]
static const long long W_0220 = 153935671787520;
// N_GEN 0448 janus.lst:360 OBJECT 4300036102200000 [ASSUMED]
static const long long W_0221 = 150638257012736;
// N_GEN janus.lst:0 OBJECT 4220046363100000 [ASSUMED]
static const long long W_0222 = 2199273537434;
// N_GEN 0452 janus.lst:362 OBJECT 0040001672577632 [PROVED]
static const long long W_0223 = 150637101580288;
// N_GEN janus.lst:0 OBJECT 4220035673400000 [ASSUMED]
static const long long W_0224 = 258385040179439;
// N_GEN 0457 janus.lst:365 OBJECT 7257776442200357 [PROVED]
static const long long W_0225 = 261683782811643;
// N_GEN janus.lst:0 OBJECT 7340000072577773 [ASSUMED]
static const long long W_0226 = 150637118357504;
// N_GEN janus.lst:0 OBJECT 4220035773400000 [ASSUMED]
static const long long W_0227 = 258385224728815;
// N_GEN 0465 janus.lst:369 OBJECT 7257777742200357 [PROVED]
static const long long W_0228 = 261683782811647;
// N_GEN janus.lst:0 OBJECT 7340000072577777 [ASSUMED]
static const long long W_0229 = 150637118357504;
// N_GEN janus.lst:0 OBJECT 4220035773400000 [ASSUMED]
static const long long W_0230 = 258385224728820;
// N_GEN 0473 janus.lst:373 OBJECT 7257777742200364 [PROVED]
static const long long W_0231 = 261683782811645;
// N_GEN janus.lst:0 OBJECT 7340000072577775 [ASSUMED]
static const long long W_0232 = 150637068025856;
// N_GEN janus.lst:0 OBJECT 4220035473400000 [ASSUMED]
static const long long W_0233 = 258385224728815;
// N_GEN 0481 janus.lst:377 OBJECT 7257777742200357 [PROVED]
static const long long W_0234 = 261683782811647;
// N_GEN janus.lst:0 OBJECT 7340000072577777 [ASSUMED]
static const long long W_0235 = 150637118357504;
// N_GEN janus.lst:0 OBJECT 4220035773400000 [ASSUMED]
static const long long W_0236 = 258385023402221;
// N_GEN 0489 janus.lst:381 OBJECT 7257776342200355 [PROVED]
static const long long W_0237 = 261683782811534;
// N_GEN janus.lst:0 OBJECT 7340000072577616 [ASSUMED]
static const long long W_0238 = 150637319684096;
// N_GEN janus.lst:0 OBJECT 4220037373400000 [ASSUMED]
static const long long W_0239 = 258385224728820;
// N_GEN 0497 janus.lst:385 OBJECT 7257777742200364 [TESTED] N2 R:
// +МОТТ/П143=076015 +extra 50000
static const long long W_0240 = 261683767696397;
// N_GEN janus.lst:0 OBJECT 7340000001056015 [ASSUMED]
static const long long W_0241 = 153385881956359;
// N_GEN 0502 janus.lst:388 OBJECT 4270035700370007 [PROVED]
static const long long W_0242 = 152835689934851;
// N_GEN 0504 janus.lst:390 OBJECT 4260032500370003 [PROVED]
static const long long W_0243 = 141288629076209;
// N_GEN 0506 janus.lst:392 OBJECT 4010012243000361 [PROVED]
static const long long W_0244 = 141287354007793;
// N_GEN 0508 janus.lst:394 OBJECT 4010000643000361 [PROVED]
static const long long W_0245 = 141287555334385;
// N_GEN 0510 janus.lst:396 OBJECT 4010002243000361 [PROVED]
static const long long W_0246 = 4999602766065;
// N_GEN 0512 janus.lst:398 OBJECT 0110601743000361 [TESTED] N2 L:
// +МОТТ/П143=076015 +literal 00002 +extra 00000
static const long long W_0247 = 151183721271157;
// N_GEN 0514 janus.lst:400 OBJECT 4230006400107565 [TESTED] N2 R:
// +ТЕРМ/ТАБКОД=007565 +extra 00000
static const long long W_0248 = 2063203340304;
// N_GEN 0516 janus.lst:402 OBJECT 0036014040110020 [PROVED]
static const long long W_0249 = 150636512182272;
// N_GEN janus.lst:0 OBJECT 4220031363100000 [ASSUMED]
static const long long W_0250 = 150637345800192;
// N_GEN janus.lst:0 OBJECT 4220037537100000 [ASSUMED]
static const long long W_0251 = 153935202025472;
// N_GEN 0524 janus.lst:408 OBJECT 4300032502200000 [PROVED]
static const long long W_0252 = 141287555137739;
// N_GEN 0525 janus.lst:410 OBJECT 4010002242200313 [ASSUMED]
static const long long W_0253 = 9895618052096;
// N_GEN janus.lst:0 OBJECT 0220000063100000 [ASSUMED]
static const long long W_0254 = 150637345800192;
// N_GEN janus.lst:0 OBJECT 4220037537100000 [ASSUMED]
static const long long W_0255 = 141289223921771;
// N_GEN 0532 janus.lst:413 OBJECT 4010016600120153 [PROVED]
static const long long W_0256 = 140739477045424;
// N_GEN 0534 janus.lst:415 OBJECT 4000016642200260 [ASSUMED]
static const long long W_0257 = 9895621197824;
// N_GEN janus.lst:0 OBJECT 0220000077100000 [ASSUMED]
static const long long W_0258 = 153933692076032;
// N_GEN 0538 janus.lst:417 OBJECT 4300017302200000 [PROVED]
static const long long W_0259 = 141289223921771;
// N_GEN 0539 janus.lst:419 OBJECT 4010016600120153 [PROVED]
static const long long W_0260 = 140739480387584;
// N_GEN 0541 janus.lst:421 OBJECT 4000016657000000 [PROVED]
static const long long W_0261 = 150638626111488;
// N_GEN janus.lst:0 OBJECT 4220051163100000 [ASSUMED]
static const long long W_0262 = 141287663710307;
// N_GEN 0549 janus.lst:427 OBJECT 4010003100330143 [PROVED]
static const long long W_0263 = 549763940352;
// N_GEN 0551 janus.lst:429 OBJECT 0010000037000000 [PROVED]
static const long long W_0264 = 141287764316274;
// N_GEN 0553 janus.lst:431 OBJECT 4010003700150162 [PROVED]
static const long long W_0265 = 140738016870443;
// N_GEN 0555 janus.lst:433 OBJECT 4000003740100053 [PROVED]
static const long long W_0266 = 140738201977008;
// N_GEN 0557 janus.lst:435 OBJECT 4000005242200260 [ASSUMED]
static const long long W_0267 = 9895621197824;
// N_GEN janus.lst:0 OBJECT 0220000077100000 [ASSUMED]
static const long long W_0268 = 46729160884224;
// N_GEN 0561 janus.lst:437 OBJECT 1247777302200000 [ASSUMED]
static const long long W_0269 = 150638609334272;
// N_GEN janus.lst:0 OBJECT 4220051063100000 [ASSUMED]
static const long long W_0270 = 1891446665323;
// N_GEN 0565 janus.lst:439 OBJECT 0033414300330153 [PROVED]
static const long long W_0271 = 140738360893512;
// N_GEN 0567 janus.lst:441 OBJECT 4000006400360110 [PROVED]
static const long long W_0272 = 141357347807342;
// N_GEN 0569 janus.lst:443 OBJECT 4011012240120156 [PROVED]
static const long long W_0273 = 153386259349556;
// N_GEN 0571 janus.lst:445 OBJECT 4270040540100064 [PROVED]
static const long long W_0274 = 620145377581;
// N_GEN 0573 janus.lst:447 OBJECT 0011014342700455 [PROVED]
static const long long W_0275 = 141288116621412;
// N_GEN 0575 janus.lst:449 OBJECT 4010006400110144 [PROVED]
static const long long W_0276 = 153386930438196;
// N_GEN 0577 janus.lst:451 OBJECT 4270045540100064 [PROVED]
static const long long W_0277 = 624464887813;
// N_GEN 0579 janus.lst:453 OBJECT 0011054500400005 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0278 = 9961997369344;
// N_GEN 0581 janus.lst:455 OBJECT 0220756524100000 [TESTED] N2 L:
// +ТЕРМ/ТАБКОД=007565 +extra 00000
static const long long W_0279 = 2062800687120;
// N_GEN 0583 janus.lst:457 OBJECT 0036011040110020 [PROVED]
static const long long W_0280 = 140738360807531;
// N_GEN 0585 janus.lst:459 OBJECT 4000006400110153 [PROVED]
static const long long W_0281 = 152836839079988;
// N_GEN 0587 janus.lst:461 OBJECT 4260043140100064 [PROVED]
static const long long W_0282 = 2199113105278;
// N_GEN 0589 janus.lst:463 OBJECT 0040000526577576 [PROVED]
static const long long W_0283 = 150637897449472;
// N_GEN janus.lst:0 OBJECT 4220043627400000 [ASSUMED]
static const long long W_0284 = 100055533551917;
// N_GEN 0594 janus.lst:466 OBJECT 2657777642200455 [PROVED]
static const long long W_0285 = 103354098974719;
// N_GEN janus.lst:0 OBJECT 2740000026577777 [ASSUMED]
static const long long W_0286 = 150637981335552;
// N_GEN janus.lst:0 OBJECT 4220044327400000 [ASSUMED]
static const long long W_0287 = 100055550329131;
// N_GEN 0602 janus.lst:472 OBJECT 2657777742200453 [PROVED]
static const long long W_0288 = 103354102186245;
// N_GEN janus.lst:0 OBJECT 2740000043000405 [ASSUMED]
static const long long W_0289 = 150638340898816;
// N_GEN janus.lst:0 OBJECT 4220047063100000 [ASSUMED]
static const long long W_0290 = 2336520949868;
// N_GEN 0610 janus.lst:476 OBJECT 0042000340050154 [PROVED]
static const long long W_0291 = 141151643042053;
// N_GEN 0612 janus.lst:478 OBJECT 4006015542600405 [PROVED]
static const long long W_0292 = 150640998875136;
// N_GEN janus.lst:0 OBJECT 4220072716400000 [ASSUMED]
static const long long W_0293 = 153936728752128;
// N_GEN 0617 janus.lst:481 OBJECT 4300046002200000 [PROVED]
static const long long W_0294 = 2336495808765;
// N_GEN 0618 janus.lst:483 OBJECT 0042000200130375 [TESTED] N2 R:
// +ДИСП70/П5=000375 +extra 30000
static const long long W_0295 = 141356241191201;
// N_GEN 0620 janus.lst:485 OBJECT 4011002042600441 [PROVED]
static const long long W_0296 = 47278992392453;
// N_GEN 0622 janus.lst:487 OBJECT 1257777743000405 [PROVED]
static const long long W_0297 = 64871172014080;
// N_GEN 0624 janus.lst:489 OBJECT 1657777712400000 [PROVED]
static const long long W_0298 = 153936007331840;
// N_GEN 0626 janus.lst:491 OBJECT 4300040502200000 [PROVED]
static const long long W_0299 = 141287520993332;
// N_GEN 0627 janus.lst:493 OBJECT 4010002040000064 [PROVED]
static const long long W_0300 = 150638340898816;
// N_GEN janus.lst:0 OBJECT 4220047063100000 [ASSUMED]
static const long long W_0301 = 150634740973568;
// N_GEN janus.lst:0 OBJECT 4220014216400000 [ASSUMED]
static const long long W_0302 = 141287764316274;
// N_GEN 0635 janus.lst:497 OBJECT 4010003700150162 [PROVED]
static const long long W_0303 = 689115758623;
// N_GEN 0637 janus.lst:499 OBJECT 0012016240000037 [PROVED]
static const long long W_0304 = 150639146205184;
// N_GEN janus.lst:0 OBJECT 4220055063100000 [ASSUMED]
static const long long W_0305 = 150640998875136;
// N_GEN janus.lst:0 OBJECT 4220072716400000 [ASSUMED]
static const long long W_0306 = 231172513464526;
// N_GEN 0645 janus.lst:503 OBJECT 6444001343000316 [PROVED]
static const long long W_0307 = 150638197243904;
// N_GEN janus.lst:0 OBJECT 4220046017100000 [ASSUMED]
static const long long W_0308 = 131358403723264;
// N_GEN 0650 janus.lst:506 OBJECT 3567410277400000 [PROVED]
static const long long W_0309 = 150638197243904;
// N_GEN janus.lst:0 OBJECT 4220046017100000 [ASSUMED]
static const long long W_0310 = 131359300920647;
// N_GEN 0654 janus.lst:508 OBJECT 3567417036022507 [PROVED]
static const long long W_0311 = 79156247265280;
// N_GEN 0655 janus.lst:509 OBJECT 2177700000000000 [PROVED]
static const long long W_0312 = 150636561465344;
// N_GEN janus.lst:0 OBJECT 4220031657100000 [ASSUMED]
static const long long W_0313 = 150634740973568;
// N_GEN janus.lst:0 OBJECT 4220014216400000 [ASSUMED]
static const long long W_0314 = 153935923445760;
// N_GEN 0662 janus.lst:512 OBJECT 4300040002200000 [PROVED]
static const long long W_0315 = 53326322925584;
// N_GEN 0666 janus.lst:517 OBJECT 1410000042200020 [PROVED]
static const long long W_0316 = 36283883839592;
// N_GEN 0668 janus.lst:519 OBJECT 1020000000360150 [PROVED]
static const long long W_0317 = 140738373943296;
// N_GEN 0670 janus.lst:521 OBJECT 4000006462200000 [PROVED]
static const long long W_0318 = 52226805104635;
// N_GEN janus.lst:0 OBJECT 1370000012477773 [ASSUMED]
static const long long W_0319 = 64321460371456;
// N_GEN 0675 janus.lst:524 OBJECT 1650000163000000 [PROVED]
static const long long W_0320 = 53326322925584;
// N_GEN 0677 janus.lst:526 OBJECT 1410000042200020 [PROVED]
static const long long W_0321 = 36077734264848;
// N_GEN 0679 janus.lst:528 OBJECT 1015000042200020 [PROVED]
static const long long W_0322 = 35871570001920;
// N_GEN 0681 janus.lst:530 OBJECT 1012000014000000 [PROVED]
static const long long W_0323 = 141288116707352;
// N_GEN 0683 janus.lst:532 OBJECT 4010006400360030 [PROVED]
static const long long W_0324 = 150633363607552;
// N_GEN 0685 janus.lst:536 OBJECT 4220002010210000 [PROVED]
static const long long W_0325 = 53669914476544;
// N_GEN 0687 janus.lst:538 OBJECT 1415000014000000 [PROVED]
static const long long W_0326 = 221001840295936;
// N_GEN janus.lst:0 OBJECT 6220000013700000 [ASSUMED]
static const long long W_0327 = 64321449787387;
// N_GEN 0692 janus.lst:541 OBJECT 1650000112477773 [PROVED]
static const long long W_0328 = 549769183232;
// N_GEN 0694 janus.lst:543 OBJECT 0010000063000000 [PROVED]
static const long long W_0329 = 140737924604019;
// N_GEN 0696 janus.lst:545 OBJECT 4000003200120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0330 = 2199023263775;
// N_GEN 0698 janus.lst:547 OBJECT 0040000000020037 [PROVED]
static const long long W_0331 = 150638538915840;
// N_GEN janus.lst:0 OBJECT 4220050446400000 [ASSUMED]
static const long long W_0332 = 140114956314;
// N_GEN 0703 janus.lst:550 OBJECT 0002023740110032 [PROVED]
static const long long W_0333 = 152838055436403;
// N_GEN 0705 janus.lst:552 OBJECT 4260054200120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0334 = 2062658052127;
// N_GEN 0707 janus.lst:554 OBJECT 0036010000020037 [PROVED]
static const long long W_0335 = 224300372656128;
// N_GEN 0709 janus.lst:556 OBJECT 6300000002200000 [PROVED]
static const long long W_0336 = 551576928606;
// N_GEN 0713 janus.lst:561 OBJECT 0010015443000536 [PROVED]
static const long long W_0337 = 1890255409260;
// N_GEN 0718 janus.lst:566 OBJECT 0033403400110154 [PROVED]
static const long long W_0338 = 152837753518179;
// N_GEN 0720 janus.lst:568 OBJECT 4260052000334143 [PROVED]
static const long long W_0339 = 1857221156936;
// N_GEN 0722 janus.lst:570 OBJECT 0033015300360110 [PROVED]
static const long long W_0340 = 141426537042002;
// N_GEN 0724 janus.lst:572 OBJECT 4012015640110122 [PROVED]
static const long long W_0341 = 153387400200310;
// N_GEN 0726 janus.lst:574 OBJECT 4270051140100166 [PROVED]
static const long long W_0342 = 895139971190;
// N_GEN 0728 janus.lst:576 OBJECT 0015015240000166 [PROVED]
static const long long W_0343 = 153937148182528;
// N_GEN 0730 janus.lst:578 OBJECT 4300051102200000 [PROVED]
static const long long W_0344 = 141289223917674;
// N_GEN 0731 janus.lst:580 OBJECT 4010016600110152 [PROVED]
static const long long W_0345 = 152837946384502;
// N_GEN 0733 janus.lst:582 OBJECT 4260053340120166 [PROVED]
static const long long W_0346 = 140739468656640;
// N_GEN 0735 janus.lst:584 OBJECT 4000016602200000 [PROVED]
static const long long W_0347 = 1890255409261;
// N_GEN 0736 janus.lst:586 OBJECT 0033403400110155 [PROVED]
static const long long W_0348 = 152837812158574;
// N_GEN 0738 janus.lst:588 OBJECT 4260052340100156 [PROVED]
static const long long W_0349 = 2062523879535;
// N_GEN 0740 janus.lst:590 OBJECT 0036007000150157 [PROVED]
static const long long W_0350 = 895039307802;
// N_GEN 0742 janus.lst:592 OBJECT 0015014440000032 [PROVED]
static const long long W_0351 = 552188547699;
// N_GEN 0744 janus.lst:594 OBJECT 0010022100111163 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0352 = 141631277871203;
// N_GEN 0746 janus.lst:596 OBJECT 4015003200330143 [PROVED]
static const long long W_0353 = 141289223917675;
// N_GEN 0748 janus.lst:598 OBJECT 4010016600110153 [PROVED]
static const long long W_0354 = 153386083745792;
// N_GEN 0750 janus.lst:602 OBJECT 4270037302200000 [PROVED]
static const long long W_0355 = 1890255409261;
// N_GEN 0751 janus.lst:604 OBJECT 0033403400110155 [PROVED]
static const long long W_0356 = 223750625231177;
// N_GEN 0753 janus.lst:606 OBJECT 6270000042200511 [PROVED]
static const long long W_0357 = 169324799852898;
// N_GEN janus.lst:0 OBJECT 4640000043000542 [ASSUMED]
static const long long W_0358 = 140737925152768;
// N_GEN 0758 janus.lst:609 OBJECT 4000003202200000 [PROVED]
static const long long W_0359 = 1890263797786;
// N_GEN 0759 janus.lst:611 OBJECT 0033403440110032 [PROVED]
static const long long W_0360 = 152838005104755;
// N_GEN 0761 janus.lst:613 OBJECT 4260053700120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0361 = 1855841894400;
// N_GEN 0763 janus.lst:615 OBJECT 0033003063000000 [PROVED]
static const long long W_0362 = 257835359305728;
// N_GEN 0768 janus.lst:620 OBJECT 7247777100100000 [PROVED]
static const long long W_0363 = 25756003;
// N_GEN 0770 janus.lst:622 OBJECT 0000000142200543 [PROVED]
static const long long W_0364 = 263333050220537;
// N_GEN janus.lst:0 OBJECT 7370000072477771 [ASSUMED]
static const long long W_0365 = 150634617667591;
// N_GEN 0775 janus.lst:625 OBJECT 4220013270100007 [PROVED]
static const long long W_0366 = 246428169994597;
// N_GEN 0777 janus.lst:627 OBJECT 7002000742200545 [PROVED]
static const long long W_0367 = 263333045075968;
// N_GEN janus.lst:0 OBJECT 7370000047000000 [ASSUMED]
static const long long W_0368 = 141287777566720;
// N_GEN 0782 janus.lst:630 OBJECT 4010003762600000 [PROVED]
static const long long W_0369 = 620401229824;
// N_GEN 0784 janus.lst:632 OBJECT 0011016262700000 [PROVED]
static const long long W_0370 = 46729160433667;
// N_GEN 0786 janus.lst:634 OBJECT 1247777300420003 [PROVED]
static const long long W_0371 = 140737874370572;
// N_GEN 0788 janus.lst:636 OBJECT 4000002700420014 [PROVED]
static const long long W_0372 = 140738243362928;
// N_GEN 0790 janus.lst:638 OBJECT 4000005500100160 [PROVED]
static const long long W_0373 = 151183352246284;
// N_GEN 0792 janus.lst:640 OBJECT 4230003600330014 [PROVED]
static const long long W_0374 = 150639963045888;
// N_GEN janus.lst:0 OBJECT 4220063137100000 [ASSUMED]
static const long long W_0375 = 150638257012736;
// N_GEN janus.lst:0 OBJECT 4220046363100000 [ASSUMED]
static const long long W_0376 = 141424977445259;
// N_GEN 0800 janus.lst:644 OBJECT 4012002142600613 [PROVED]
static const long long W_0377 = 141288116605284;
// N_GEN 0802 janus.lst:646 OBJECT 4010006400050544 [TESTED] N2 R:
// +ДИСП70/П140=000544 +extra 50000
static const long long W_0378 = 153388222283828;
// N_GEN 0804 janus.lst:648 OBJECT 4270057240100064 [PROVED]
static const long long W_0379 = 141424960700790;
// N_GEN 0806 janus.lst:650 OBJECT 4012002042700566 [PROVED]
static const long long W_0380 = 150639811887104;
// N_GEN janus.lst:0 OBJECT 4220062036400000 [ASSUMED]
static const long long W_0381 = 153938406473728;
// N_GEN 0811 janus.lst:653 OBJECT 4300062402200000 [PROVED]
static const long long W_0382 = 689116479888;
// N_GEN 0812 janus.lst:655 OBJECT 0012016242600620 [PROVED]
static const long long W_0383 = 150639258238976;
// N_GEN janus.lst:0 OBJECT 4220055736400000 [ASSUMED]
static const long long W_0384 = 141288125014024;
// N_GEN 0817 janus.lst:658 OBJECT 4010006440120010 [PROVED]
static const long long W_0385 = 152838903431563;
// N_GEN 0819 janus.lst:660 OBJECT 4260062443000613 [PROVED]
static const long long W_0386 = 141287722360884;
// N_GEN 0821 janus.lst:662 OBJECT 4010003440120064 [PROVED]
static const long long W_0387 = 152838534136220;
// N_GEN 0823 janus.lst:666 OBJECT 4260057642200634 [ASSUMED]
static const long long W_0388 = 9895612809216;
// N_GEN janus.lst:0 OBJECT 0220000037100000 [ASSUMED]
static const long long W_0389 = 153937970266112;
// N_GEN 0827 janus.lst:668 OBJECT 4300057202200000 [PROVED]
static const long long W_0390 = 141287730753606;
// N_GEN 0828 janus.lst:670 OBJECT 4010003500130106 [PROVED]
static const long long W_0391 = 140737984037250;
// N_GEN 0830 janus.lst:672 OBJECT 4000003542700602 [PROVED]
static const long long W_0392 = 150639442788352;
// N_GEN janus.lst:0 OBJECT 4220057236400000 [ASSUMED]
static const long long W_0393 = 153938540691456;
// N_GEN 0835 janus.lst:675 OBJECT 4300063402200000 [PROVED]
static const long long W_0394 = 628994736140;
// N_GEN 0836 janus.lst:677 OBJECT 0011116300400014 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0395 = 141287739133968;
// N_GEN 0838 janus.lst:679 OBJECT 4010003540110020 [PROVED]
static const long long W_0396 = 2062708400128;
// N_GEN 0840 janus.lst:681 OBJECT 0036010300060000 [PROVED]
static const long long W_0397 = 2199266557982;
// N_GEN 0842 janus.lst:683 OBJECT 0040001640100036 [PROVED]
static const long long W_0398 = 2062607843335;
// N_GEN 0844 janus.lst:685 OBJECT 0036007500400007 [PROVED]
static const long long W_0399 = 551683219520;
// N_GEN 0846 janus.lst:687 OBJECT 0010016270360100 [PROVED]
static const long long W_0400 = 125688136970272;
// N_GEN 0848 janus.lst:689 OBJECT 3445001460330040 [PROVED]
static const long long W_0401 = 2199023386624;
// N_GEN 0850 janus.lst:691 OBJECT 0040000000400000 [PROVED]
static const long long W_0402 = 1855426461696;
// N_GEN 0852 janus.lst:693 OBJECT 0033000002200000 [PROVED]
static const long long W_0403 = 141287730753650;
// N_GEN 0853 janus.lst:695 OBJECT 4010003500130162 [PROVED]
static const long long W_0404 = 140737974931563;
// N_GEN 0855 janus.lst:697 OBJECT 4000003500110153 [PROVED]
static const long long W_0405 = 152838282477972;
// N_GEN 0857 janus.lst:699 OBJECT 4260055742200624 [ASSUMED]
static const long long W_0406 = 9895618052096;
// N_GEN janus.lst:0 OBJECT 0220000063100000 [ASSUMED]
static const long long W_0407 = 153937785716736;
// N_GEN 0861 janus.lst:701 OBJECT 4300055702200000 [PROVED]
static const long long W_0408 = 141287555170334;
// N_GEN 0862 janus.lst:703 OBJECT 4010002242300036 [PROVED]
static const long long W_0409 = 1855636209687;
// N_GEN 0864 janus.lst:705 OBJECT 0033001442300027 [PROVED]
static const long long W_0410 = 63771683422253;
// N_GEN 0866 janus.lst:707 OBJECT 1640000042300055 [PROVED]
static const long long W_0411 = 13194140123136;
// N_GEN 0868 janus.lst:709 OBJECT 0300000002200000 [PROVED]
static const long long W_0412 = 141287764385871;
// N_GEN 0869 janus.lst:711 OBJECT 4010003700360117 [PROVED]
static const long long W_0413 = 140737907818610;
// N_GEN 0871 janus.lst:713 OBJECT 4000003100100162 [PROVED]
static const long long W_0414 = 151183352246284;
// N_GEN 0873 janus.lst:715 OBJECT 4230003600330014 [PROVED]
static const long long W_0415 = 1855853727769;
// N_GEN 0875 janus.lst:717 OBJECT 0033003140110031 [PROVED]
static const long long W_0416 = 153388708790301;
// N_GEN 0877 janus.lst:719 OBJECT 4270062740000035 [PROVED]
static const long long W_0417 = 141287520993308;
// N_GEN 0879 janus.lst:721 OBJECT 4010002040000034 [PROVED]
static const long long W_0418 = 141287773241665;
// N_GEN 0881 janus.lst:723 OBJECT 4010003742200501 [ASSUMED]
static const long long W_0419 = 9895618052096;
// N_GEN janus.lst:0 OBJECT 0220000063100000 [ASSUMED]
static const long long W_0420 = 141287739133968;
// N_GEN 0885 janus.lst:725 OBJECT 4010003540110020 [PROVED]
static const long long W_0421 = 140737983316000;
// N_GEN 0887 janus.lst:727 OBJECT 4000003540100040 [PROVED]
static const long long W_0422 = 150638491893760;
// N_GEN janus.lst:0 OBJECT 4220050163100000 [ASSUMED]
static const long long W_0423 = 141287713976434;
// N_GEN 0892 janus.lst:732 OBJECT 4010003400130162 [PROVED]
static const long long W_0424 = 624473145372;
// N_GEN 0894 janus.lst:734 OBJECT 0011054540000034 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0425 = 349579215267;
// N_GEN 0896 janus.lst:736 OBJECT 0005054442700643 [TESTED] N2 L:
// +ДИСП70/П140=000544 +extra 50000
static const long long W_0426 = 549764202524;
// N_GEN 0898 janus.lst:738 OBJECT 0010000040000034 [PROVED]
static const long long W_0427 = 141287722057728;
// N_GEN 0900 janus.lst:740 OBJECT 4010003437000000 [PROVED]
static const long long W_0428 = 549764202549;
// N_GEN 0902 janus.lst:742 OBJECT 0010000040000065 [PROVED]
static const long long W_0429 = 140738394914816;
// N_GEN 0904 janus.lst:744 OBJECT 4000006602200000 [ASSUMED]
static const long long W_0430 = 150638257012736;
// N_GEN janus.lst:0 OBJECT 4220046363100000 [ASSUMED]
static const long long W_0431 = 257835376640000;
// N_GEN 0908 janus.lst:746 OBJECT 7247777202200000 [PROVED]
static const long long W_0432 = 141288125562896;
// N_GEN 0909 janus.lst:748 OBJECT 4010006442200020 [PROVED]
static const long long W_0433 = 246977909162417;
// N_GEN 0911 janus.lst:750 OBJECT 7012000642600661 [PROVED]
static const long long W_0434 = 150640222240768;
// N_GEN janus.lst:0 OBJECT 4220065073700000 [ASSUMED]
static const long long W_0435 = 141288125014071;
// N_GEN 0916 janus.lst:753 OBJECT 4010006440120067 [PROVED]
static const long long W_0436 = 152839171113013;
// N_GEN 0918 janus.lst:755 OBJECT 4260064440100065 [PROVED]
static const long long W_0437 = 2062532268084;
// N_GEN 0920 janus.lst:757 OBJECT 0036007040150064 [PROVED]
static const long long W_0438 = 140738385969206;
// N_GEN 0922 janus.lst:759 OBJECT 4000006540100066 [PROVED]
static const long long W_0439 = 2062532268048;
// N_GEN 0924 janus.lst:761 OBJECT 0036007040150020 [PROVED]
static const long long W_0440 = 140738403500454;
// N_GEN 0926 janus.lst:763 OBJECT 4000006643000646 [PROVED]
static const long long W_0441 = 141288147779584;
// N_GEN 0928 janus.lst:765 OBJECT 4010006567000000 [PROVED]
static const long long W_0442 = 141288158564366;
// N_GEN 0930 janus.lst:767 OBJECT 4010006640110016 [PROVED]
static const long long W_0443 = 241342810718261;
// N_GEN 0932 janus.lst:769 OBJECT 6670000040100065 [PROVED]
static const long long W_0444 = 2062532214837;
// N_GEN 0934 janus.lst:771 OBJECT 0036007040000065 [PROVED]
static const long long W_0445 = 141288150261816;
// N_GEN 0936 janus.lst:773 OBJECT 4010006600360070 [PROVED]
static const long long W_0446 = 140738403500466;
// N_GEN 0938 janus.lst:775 OBJECT 4000006643000662 [PROVED]
static const long long W_0447 = 141289223917680;
// N_GEN 0940 janus.lst:777 OBJECT 4010016600110160 [PROVED]
static const long long W_0448 = 152839556997238;
// N_GEN 0942 janus.lst:779 OBJECT 4260067340120166 [PROVED]
static const long long W_0449 = 140739476488255;
// N_GEN 0944 janus.lst:781 OBJECT 4000016640100077 [PROVED]
static const long long W_0450 = 140745438396416;
// N_GEN 0946 janus.lst:783 OBJECT 4000073167000000 [PROVED]
static const long long W_0451 = 141288032821279;
// N_GEN 0948 janus.lst:785 OBJECT 4010005700360037 [PROVED]
static const long long W_0452 = 141907187519505;
// N_GEN 0950 janus.lst:787 OBJECT 4021012740150021 [PROVED]
static const long long W_0453 = 140745438396416;
// N_GEN 0952 janus.lst:789 OBJECT 4000073167000000 [PROVED]
static const long long W_0454 = 141287663722557;
// N_GEN 0954 janus.lst:791 OBJECT 4010003100360075 [PROVED]
static const long long W_0455 = 140737907888128;
// N_GEN 0956 janus.lst:793 OBJECT 4000003100310000 [PROVED]
static const long long W_0456 = 140738375188480;
// N_GEN 0958 janus.lst:797 OBJECT 4000006467000000 [PROVED]
static const long long W_0457 = 150641032429568;
// N_GEN janus.lst:0 OBJECT 4220073116400000 [ASSUMED]
static const long long W_0458 = 150636561465344;
// N_GEN janus.lst:0 OBJECT 4220031657100000 [ASSUMED]
static const long long W_0459 = 141288032743538;
// N_GEN 0966 janus.lst:801 OBJECT 4010005700130162 [PROVED]
static const long long W_0460 = 140738291302400;
// N_GEN 0968 janus.lst:803 OBJECT 4000005767000000 [PROVED]
static const long long W_0461 = 2062129561625;
// N_GEN 0970 janus.lst:805 OBJECT 0036004040000031 [PROVED]
static const long long W_0462 = 99505752014848;
// N_GEN 0972 janus.lst:807 OBJECT 2647777500100000 [PROVED]
static const long long W_0463 = 1034399354944;
// N_GEN 0974 janus.lst:809 OBJECT 0017032700310100 [TESTED] N2 L:
// +ДИСП70/R=000327 +extra 70000
static const long long W_0464 = 140737932984345;
// N_GEN 0976 janus.lst:811 OBJECT 4000003240100031 [PROVED]
static const long long W_0465 = 2062599323673;
// N_GEN 0978 janus.lst:813 OBJECT 0036007440000031 [PROVED]
static const long long W_0466 = 1717995352090;
// N_GEN 0980 janus.lst:815 OBJECT 0031000040130032 [PROVED]
static const long long W_0467 = 150640732897280;
// N_GEN janus.lst:0 OBJECT 4220070727700000 [ASSUMED]
static const long long W_0468 = 241892558700544;
// N_GEN 0985 janus.lst:818 OBJECT 6700000002200000 [PROVED]
static const long long W_0469 = 140737923153915;
// N_GEN 0986 janus.lst:820 OBJECT 4000003172477773 [PROVED]
static const long long W_0470 = 2062800650266;
// N_GEN 0988 janus.lst:822 OBJECT 0036011040000032 [PROVED]
static const long long W_0471 = 141287663662120;
// N_GEN 0990 janus.lst:824 OBJECT 4010003100172050 [TESTED] N2 R:
// +ДИСП70/Ч01Д=002050 +extra 70000
static const long long W_0472 = 140737907888192;
// N_GEN 0992 janus.lst:826 OBJECT 4000003100310100 [PROVED]
static const long long W_0473 = 1034399375384;
// N_GEN 0994 janus.lst:828 OBJECT 0017032700360030 [TESTED] N2 L:
// +ДИСП70/R=000327 +extra 70000
static const long long W_0474 = 141631286739406;
// N_GEN 0996 janus.lst:830 OBJECT 4015003242200716 [PROVED]
static const long long W_0475 = 263333049270272;
// N_GEN janus.lst:0 OBJECT 7370000067000000 [ASSUMED]
static const long long W_0476 = 150641653350400;
// N_GEN janus.lst:0 OBJECT 4220077617100000 [ASSUMED]
static const long long W_0477 = 16691185066495;
// N_GEN 1004 janus.lst:834 OBJECT 0362707012020777 [PROVED]
static const long long W_0478 = 150641653350400;
// N_GEN janus.lst:0 OBJECT 4220077617100000 [ASSUMED]
static const long long W_0479 = 107075185344000;
// N_GEN 1008 janus.lst:836 OBJECT 3026114230577000 [PROVED]
static const long long W_0480 = 150641653350400;
// N_GEN janus.lst:0 OBJECT 4220077617100000 [ASSUMED]
static const long long W_0481 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0482 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0483 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0484 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0485 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0486 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0487 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0488 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0489 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0490 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0491 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0492 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0493 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0494 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0495 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0496 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0497 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0498 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0499 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0500 = 0;
// N_GEN janus.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0501 = 150641653350400;
// N_GEN janus.lst:0 OBJECT 4220077617100000 [ASSUMED]
static const long long W_0502 = 49650411513343;
// N_GEN 1018 janus.lst:842 OBJECT 1322404311022777 [PROVED]
static const long long W_0503 = 150641653350400;
// N_GEN janus.lst:0 OBJECT 4220077617100000 [ASSUMED]
static const long long W_0504 = 82601921633279;
// N_GEN 1022 janus.lst:844 OBJECT 2262010214455777 [PROVED]
static const long long W_0505 = 150641653350400;
// N_GEN janus.lst:0 OBJECT 4220077617100000 [ASSUMED]
static const long long W_0506 = 16686572002303;
// N_GEN 1026 janus.lst:846 OBJECT 0362644514455777 [PROVED]
static const long long W_0507 = 11012346605571;
// N_GEN 1027 janus.lst:847 OBJECT 0240200300370003 [PROVED]
static const long long W_0508 = 150634737225728;
// N_GEN 1029 janus.lst:849 OBJECT 4220014200150000 [PROVED]
static const long long W_0509 = 2336739033196;
// N_GEN 1031 janus.lst:851 OBJECT 0042002040000154 [PROVED]
static const long long W_0510 = 549822959943;
// N_GEN 1033 janus.lst:853 OBJECT 0010000400110507 [TESTED] N2 R:
// +ДИСП70/Е24П16=000507 +extra 10000
static const long long W_0511 = 692681674306;
// N_GEN 1035 janus.lst:855 OBJECT 0012050702707102 [TESTED] N2 L:
// +ДИСП70/Е24П16=000507 +extra 20000
static const long long W_0512 = 549831348306;
// N_GEN 1037 janus.lst:857 OBJECT 0010000440110122 [PROVED]
static const long long W_0513 = 152840580366446;
// N_GEN 1039 janus.lst:861 OBJECT 4260077040000156 [PROVED]
static const long long W_0514 = 418114142712;
// N_GEN 1041 janus.lst:863 OBJECT 0006053142700770 [TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 60000
static const long long W_0515 = 555728613404;
// N_GEN 1043 janus.lst:865 OBJECT 0010054400330034 [TESTED] N2 L:
// +ДИСП70/П140=000544 +extra 00000
static const long long W_0516 = 150635877793792;
// N_GEN janus.lst:0 OBJECT 4220024577100000 [ASSUMED]
static const long long W_0517 = 150633650454528;
// N_GEN janus.lst:0 OBJECT 4220004116400000 [ASSUMED]
static const long long W_0518 = 150636561465344;
// N_GEN janus.lst:0 OBJECT 4220031657100000 [ASSUMED]
static const long long W_0519 = 150633784672256;
// N_GEN janus.lst:0 OBJECT 4220005116400000 [ASSUMED]
static const long long W_0520 = 150636561465344;
// N_GEN janus.lst:0 OBJECT 4220031657100000 [ASSUMED]
static const long long W_0521 = 150634740973568;
// N_GEN janus.lst:0 OBJECT 4220014216400000 [ASSUMED]
static const long long W_0522 = 150637402423296;
// N_GEN janus.lst:0 OBJECT 4220040067100000 [ASSUMED]
static const long long W_0523 = 46729169272930;
// N_GEN 1066 janus.lst:874 OBJECT 1247777342200142 [PROVED]
static const long long W_0524 = 63771680342000;
// N_GEN janus.lst:0 OBJECT 1640000026477760 [ASSUMED]
static const long long W_0525 = 150640153886720;
// N_GEN janus.lst:0 OBJECT 4220064467100000 [ASSUMED]
static const long long W_0526 = 141288159248895;
// N_GEN 1074 janus.lst:878 OBJECT 4010006642600777 [PROVED]
static const long long W_0527 = 141288141787198;
// N_GEN 1076 janus.lst:880 OBJECT 4010006540110076 [PROVED]
static const long long W_0528 = 152843181425074;
// N_GEN 1078 janus.lst:882 OBJECT 4260122342200662 [ASSUMED]
static const long long W_0529 = 9895619100672;
// N_GEN janus.lst:0 OBJECT 0220000067100000 [ASSUMED]
static const long long W_0530 = 150642057314320;
// N_GEN 1082 janus.lst:884 OBJECT 4220102624100020 [PROVED]
static const long long W_0531 = 141425580740662;
// N_GEN 1084 janus.lst:886 OBJECT 4012006540110066 [PROVED]
static const long long W_0532 = 152840950055434;
// N_GEN 1086 janus.lst:888 OBJECT 4260101642201012 [PROVED]
static const long long W_0533 = 105003369628116;
// N_GEN janus.lst:0 OBJECT 2770000043000724 [ASSUMED]
static const long long W_0534 = 141296191705195;
// N_GEN 1091 janus.lst:891 OBJECT 4010102524110153 [PROVED]
static const long long W_0535 = 152840999829622;
// N_GEN 1093 janus.lst:893 OBJECT 4260102140100166 [PROVED]
static const long long W_0536 = 620397003249;
// N_GEN 1095 janus.lst:895 OBJECT 0011016242600761 [PROVED]
static const long long W_0537 = 141296191705171;
// N_GEN 1097 janus.lst:897 OBJECT 4010102524110123 [PROVED]
static const long long W_0538 = 152841050161204;
// N_GEN 1099 janus.lst:899 OBJECT 4260102440100064 [PROVED]
static const long long W_0539 = 141424960668116;
// N_GEN 1101 janus.lst:901 OBJECT 4012002042600724 [PROVED]
static const long long W_0540 = 150642058067984;
// N_GEN 1103 janus.lst:903 OBJECT 4220102627000020 [PROVED]
static const long long W_0541 = 114076479324160;
// N_GEN 1105 janus.lst:905 OBJECT 3174020001600000 [PROVED]
static const long long W_0542 = 153940874437669;
// N_GEN 1106 janus.lst:906 OBJECT 4300104710622045 [PROVED]
static const long long W_0543 = 153942652625968;
// N_GEN 1108 janus.lst:908 OBJECT 4300122110022060 [PROVED]
static const long long W_0544 = 153941327362607;
// N_GEN 1110 janus.lst:910 OBJECT 4300110210435057 [PROVED]
static const long long W_0545 = 153946628962869;
// N_GEN 1112 janus.lst:912 OBJECT 4300157610435065 [PROVED]
static const long long W_0546 = 153946461578280;
// N_GEN 1114 janus.lst:914 OBJECT 4300156412022050 [PROVED]
static const long long W_0547 = 153947283796000;
// N_GEN 1116 janus.lst:916 OBJECT 4300164512430040 [PROVED]
static const long long W_0548 = 153947048718080;
// N_GEN 1118 janus.lst:918 OBJECT 4300162711627400 [PROVED]
static const long long W_0549 = 153947082929920;
// N_GEN 1120 janus.lst:920 OBJECT 4300163114233400 [PROVED]
static const long long W_0550 = 153942418272256;
// N_GEN 1122 janus.lst:922 OBJECT 4300120312030000 [PROVED]
static const long long W_0551 = 153947350639667;
// N_GEN 1124 janus.lst:926 OBJECT 4300165111422063 [PROVED]
static const long long W_0552 = 153942368529408;
// N_GEN 1126 janus.lst:928 OBJECT 4300120014226000 [PROVED]
static const long long W_0553 = 153942385241136;
// N_GEN 1128 janus.lst:930 OBJECT 4300120114026060 [PROVED]
static const long long W_0554 = 153942402017792;
// N_GEN 1130 janus.lst:932 OBJECT 4300120214025000 [PROVED]
static const long long W_0555 = 153941076225334;
// N_GEN 1132 janus.lst:934 OBJECT 4300106312426466 [PROVED]
static const long long W_0556 = 153940925555232;
// N_GEN 1134 janus.lst:936 OBJECT 4300105213621040 [PROVED]
static const long long W_0557 = 153941797121585;
// N_GEN 1136 janus.lst:938 OBJECT 4300113610427061 [PROVED]
static const long long W_0558 = 153941261688867;
// N_GEN 1138 janus.lst:940 OBJECT 4300107616020043 [PROVED]
static const long long W_0559 = 141289223917682;
// N_GEN 1140 janus.lst:942 OBJECT 4010016600110162 [PROVED]
static const long long W_0560 = 152840395849779;
// N_GEN 1142 janus.lst:944 OBJECT 4260075540100063 [PROVED]
static const long long W_0561 = 140738286059659;
// N_GEN 1144 janus.lst:946 OBJECT 4000005743000213 [PROVED]
static const long long W_0562 = 141288125014032;
// N_GEN 1146 janus.lst:948 OBJECT 4010006440120020 [PROVED]
static const long long W_0563 = 152841554034876;
// N_GEN 1148 janus.lst:950 OBJECT 4260106242200274 [ASSUMED]
static const long long W_0564 = 9895617003520;
// N_GEN janus.lst:0 OBJECT 0220000057100000 [ASSUMED]
static const long long W_0565 = 140737991794753;
// N_GEN 1152 janus.lst:952 OBJECT 4000003600360101 [PROVED]
static const long long W_0566 = 153389732823070;
// N_GEN 1154 janus.lst:954 OBJECT 4270072442300036 [PROVED]
static const long long W_0567 = 551039270943;
// N_GEN 1156 janus.lst:956 OBJECT 0010011440000037 [PROVED]
static const long long W_0568 = 151183352168515;
// N_GEN 1158 janus.lst:958 OBJECT 4230003600100103 [PROVED]
static const long long W_0569 = 140738034401791;
// N_GEN 1160 janus.lst:960 OBJECT 4000004043000777 [PROVED]
static const long long W_0570 = 140738017624575;
// N_GEN 1162 janus.lst:962 OBJECT 4000003743000777 [PROVED]
static const long long W_0571 = 138537894003;
// N_GEN 1164 janus.lst:964 OBJECT 0002010140100163 [PROVED]
static const long long W_0572 = 38528909428;
// N_GEN 1166 janus.lst:966 OBJECT 0000437040100164 [TESTED] N2 L:
// +ДИСП70/КИК=004370 +extra 00000
static const long long W_0573 = 34787590261;
// N_GEN 1168 janus.lst:968 OBJECT 0000403140100165 [TESTED] N2 L:
// +ДИСП70/ОБВНП1=003765 +literal 00030 +extra 00000
static const long long W_0574 = 32279400005;
// N_GEN 1170 janus.lst:970 OBJECT 0000360400107105 [TESTED] N2 L:
// +ДИСП70/ЗПСЧ=003604 +extra 00000
static const long long W_0575 = 620455125054;
// N_GEN 1172 janus.lst:972 OBJECT 0011016600360076 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0576 = 894978263374;
// N_GEN 1174 janus.lst:974 OBJECT 0015014067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0577 = 141289223921731;
// N_GEN 1176 janus.lst:976 OBJECT 4010016600120103 [PROVED]
static const long long W_0578 = 141426671222902;
// N_GEN 1178 janus.lst:978 OBJECT 4012016640000166 [PROVED]
static const long long W_0579 = 140738344095744;
// N_GEN 1180 janus.lst:980 OBJECT 4000006300310000 [PROVED]
static const long long W_0580 = 620339268096;
// N_GEN 1182 janus.lst:982 OBJECT 0011015706405000 [TESTED] N2 R:
// +ДИСП70/ЭКВЫХ=005000 +extra 00000
static const long long W_0581 = 152847157822333;
// N_GEN 1184 janus.lst:984 OBJECT 4260160043001575 [PROVED]
static const long long W_0582 = 150636326584320;
// N_GEN janus.lst:0 OBJECT 4220030057100000 [ASSUMED]
static const long long W_0583 = 140738193019211;
// N_GEN 1189 janus.lst:987 OBJECT 4000005200050513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 50000
static const long long W_0584 = 153389732233258;
// N_GEN 1191 janus.lst:991 OBJECT 4270072440100052 [PROVED]
static const long long W_0585 = 140738218951167;
// N_GEN 1193 janus.lst:993 OBJECT 4000005343000777 [PROVED]
static const long long W_0586 = 150643060375552;
// N_GEN janus.lst:0 OBJECT 4220112206400000 [ASSUMED]
static const long long W_0587 = 2336487374895;
// N_GEN 1198 janus.lst:996 OBJECT 0042000140000057 [PROVED]
static const long long W_0588 = 116548240965750;
// N_GEN 1200 janus.lst:998 OBJECT 3240000040100166 [PROVED]
static const long long W_0589 = 895207080054;
// N_GEN 1202 janus.lst:1000 OBJECT 0015015640000166 [PROVED]
static const long long W_0590 = 153945637453824;
// N_GEN 1204 janus.lst:1002 OBJECT 4300150302200000 [PROVED]
static const long long W_0591 = 141426671222902;
// N_GEN 1205 janus.lst:1004 OBJECT 4012016640000166 [PROVED]
static const long long W_0592 = 10450678448150;
// N_GEN 1207 janus.lst:1006 OBJECT 0230047476400026 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0593 = 257835291148288;
// N_GEN 1209 janus.lst:1008 OBJECT 7247776474100000 [PROVED]
static const long long W_0594 = 248558566084165;
// N_GEN 1211 janus.lst:1010 OBJECT 7041001502307105 [TESTED] N2 R:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0595 = 9905586012160;
// N_GEN janus.lst:0 OBJECT 0220112273700000 [ASSUMED]
static const long long W_0596 = 2267977618576;
// N_GEN 1216 janus.lst:1013 OBJECT 0041001600012220 [TESTED] N2 R:
// +ДИСП70/И17=002220 +extra 10000
static const long long W_0597 = 2268011302935;
// N_GEN 1218 janus.lst:1015 OBJECT 0041002000410027 [PROVED]
static const long long W_0598 = 2268179075099;
// N_GEN 1220 janus.lst:1017 OBJECT 0041003200410033 [PROVED]
static const long long W_0599 = 569351733263;
// N_GEN 1222 janus.lst:1019 OBJECT 0010222000400017 [TESTED] N2 L:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0600 = 569301311488;
// N_GEN 1224 janus.lst:1021 OBJECT 0010221500120000 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0601 = 569267811468;
// N_GEN 1226 janus.lst:1023 OBJECT 0010221300272214 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0602 = 2199023386624;
// N_GEN 1228 janus.lst:1025 OBJECT 0040000000400000 [PROVED]
static const long long W_0603 = 11012346479755;
// N_GEN 1230 janus.lst:1027 OBJECT 0240200300002213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0604 = 1650324407436;
// N_GEN 1232 janus.lst:1029 OBJECT 0030007700002214 [TESTED] N2 R:
// +ДИСП70/РК=002214 +extra 00000
static const long long W_0605 = 2130354212864;
// N_GEN 1234 janus.lst:1031 OBJECT 0037000300310000 [PROVED]
static const long long W_0606 = 19545595920;
// N_GEN 1236 janus.lst:1033 OBJECT 0000221500420020 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0607 = 19612704783;
// N_GEN 1238 janus.lst:1035 OBJECT 0000222100420017 [TESTED] N2 L:
// +ДИСП70/И20=002221 +extra 00000
static const long long W_0608 = 19595927566;
// N_GEN 1240 janus.lst:1037 OBJECT 0000222000420016 [TESTED] N2 L:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0609 = 19579150349;
// N_GEN 1242 janus.lst:1039 OBJECT 0000221700420015 [TESTED] N2 L:
// +ДИСП70/И16=002217 +extra 00000
static const long long W_0610 = 19562860101;
// N_GEN 1244 janus.lst:1041 OBJECT 0000221602307105 [TESTED] N2 L:
// +ДИСП70/И15=002216 +extra 00000
static const long long W_0611 = 239693669105980;
// N_GEN 1246 janus.lst:1043 OBJECT 6640001000100474 [TESTED] N2 R:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0612 = 238596572086272;
// N_GEN janus.lst:0 OBJECT 6620022773100000 [ASSUMED]
static const long long W_0613 = 231172463133183;
// N_GEN 1251 janus.lst:1046 OBJECT 6444001043000777 [PROVED]
static const long long W_0614 = 141288125014032;
// N_GEN 1253 janus.lst:1048 OBJECT 4010006440120020 [PROVED]
static const long long W_0615 = 153392089432071;
// N_GEN 1255 janus.lst:1050 OBJECT 4270114100100007 [PROVED]
static const long long W_0616 = 28587345052268;
// N_GEN 1257 janus.lst:1052 OBJECT 0640000243001154 [PROVED]
static const long long W_0617 = 150636259475456;
// N_GEN janus.lst:0 OBJECT 4220027457100000 [ASSUMED]
static const long long W_0618 = 140737907812052;
// N_GEN 1262 janus.lst:1057 OBJECT 4000003100063324 [TESTED] N2 R:
// +ДИСП70/П27=003324 +extra 60000
static const long long W_0619 = 153389732220945;
// N_GEN 1264 janus.lst:1059 OBJECT 4270072440050021 [PROVED]
static const long long W_0620 = 152839976419353;
// N_GEN 1266 janus.lst:1061 OBJECT 4260072440100031 [PROVED]
static const long long W_0621 = 2062708506625;
// N_GEN 1268 janus.lst:1063 OBJECT 0036010300400001 [PROVED]
static const long long W_0622 = 141287663637107;
// N_GEN 1270 janus.lst:1065 OBJECT 4010003100111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0623 = 2062549045359;
// N_GEN 1272 janus.lst:1067 OBJECT 0036007140150157 [PROVED]
static const long long W_0624 = 140737916207156;
// N_GEN 1274 janus.lst:1069 OBJECT 4000003140100064 [PROVED]
static const long long W_0625 = 141424960668116;
// N_GEN 1276 janus.lst:1071 OBJECT 4012002042600724 [PROVED]
static const long long W_0626 = 150636259475456;
// N_GEN janus.lst:0 OBJECT 4220027457100000 [ASSUMED]
static const long long W_0627 = 2062632931353;
// N_GEN 1281 janus.lst:1074 OBJECT 0036007640150031 [PROVED]
static const long long W_0628 = 19447611949056;
// N_GEN 1283 janus.lst:1076 OBJECT 0433000000100000 [PROVED]
static const long long W_0629 = 2062658052127;
// N_GEN 1285 janus.lst:1078 OBJECT 0036010000020037 [PROVED]
static const long long W_0630 = 140107616324;
// N_GEN 1287 janus.lst:1080 OBJECT 0002023704110104 [PROVED]
static const long long W_0631 = 152842560225294;
// N_GEN 1289 janus.lst:1082 OBJECT 4260115640440016 [PROVED]
static const long long W_0632 = 554503897111;
// N_GEN 1294 janus.lst:1087 OBJECT 0010043300400027 [TESTED] N2 L:
// +ДИСП70/П2007=000433 +extra 00000
static const long long W_0633 = 895215599633;
// N_GEN 1296 janus.lst:1089 OBJECT 0015015700400021 [PROVED]
static const long long W_0634 = 275427461464064;
// N_GEN 1298 janus.lst:1091 OBJECT 7647776400100000 [PROVED]
static const long long W_0635 = 266082047296115;
// N_GEN 1300 janus.lst:1093 OBJECT 7440001572201163 [PROVED]
static const long long W_0636 = 280925237313529;
// N_GEN janus.lst:0 OBJECT 7770000076477771 [ASSUMED]
static const long long W_0637 = 264020362330741;
// N_GEN 1305 janus.lst:1096 OBJECT 7402000772201165 [PROVED]
static const long long W_0638 = 280925237313529;
// N_GEN janus.lst:0 OBJECT 7770000076477771 [ASSUMED]
static const long long W_0639 = 264020630766199;
// N_GEN 1310 janus.lst:1099 OBJECT 7402002772201167 [PROVED]
static const long long W_0640 = 280925237313533;
// N_GEN janus.lst:0 OBJECT 7770000076477775 [ASSUMED]
static const long long W_0641 = 266082316197915;
// N_GEN 1315 janus.lst:1102 OBJECT 7440003574020033 [PROVED]
static const long long W_0642 = 256196845993984;
// N_GEN janus.lst:0 OBJECT 7220117177700000 [ASSUMED]
static const long long W_0643 = 2199258267664;
// N_GEN 1320 janus.lst:1105 OBJECT 0040001600400020 [PROVED]
static const long long W_0644 = 138529583132;
// N_GEN 1322 janus.lst:1107 OBJECT 0002010100330034 [PROVED]
static const long long W_0645 = 1855828533278;
// N_GEN 1324 janus.lst:1109 OBJECT 0033003000020036 [PROVED]
static const long long W_0646 = 137959088128;
// N_GEN 1326 janus.lst:1111 OBJECT 0002003700120000 [PROVED]
static const long long W_0647 = 2130371675136;
// N_GEN 1328 janus.lst:1113 OBJECT 0037000403002000 [TESTED] N2 R:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0648 = 116548241719949;
// N_GEN 1333 janus.lst:1118 OBJECT 3240000043001215 [PROVED]
static const long long W_0649 = 116548275274381;
// N_GEN 1335 janus.lst:1122 OBJECT 3240000243001215 [PROVED]
static const long long W_0650 = 116548258497165;
// N_GEN 1337 janus.lst:1124 OBJECT 3240000143001215 [PROVED]
static const long long W_0651 = 150636259475456;
// N_GEN janus.lst:0 OBJECT 4220027457100000 [ASSUMED]
static const long long W_0652 = 140738386657748;
// N_GEN 1342 janus.lst:1127 OBJECT 4000006542600724 [PROVED]
static const long long W_0653 = 141149922787334;
// N_GEN 1344 janus.lst:1129 OBJECT 4006000700400006 [PROVED]
static const long long W_0654 = 117098081354381;
// N_GEN 1346 janus.lst:1131 OBJECT 3250000542601215 [PROVED]
static const long long W_0655 = 257835410194432;
// N_GEN 1348 janus.lst:1133 OBJECT 7247777402200000 [PROVED]
static const long long W_0656 = 150634181459972;
// N_GEN 1349 janus.lst:1135 OBJECT 4220010070100004 [PROVED]
static const long long W_0657 = 2199124041816;
// N_GEN 1351 janus.lst:1137 OBJECT 0040000600360130 [PROVED]
static const long long W_0658 = 141425581425293;
// N_GEN 1353 janus.lst:1139 OBJECT 4012006542601215 [PROVED]
static const long long W_0659 = 150643980337152;
// N_GEN janus.lst:0 OBJECT 4220121073700000 [ASSUMED]
static const long long W_0660 = 153939480215552;
// N_GEN 1358 janus.lst:1142 OBJECT 4300072402200000 [PROVED]
static const long long W_0661 = 10450669043712;
// N_GEN 1359 janus.lst:1144 OBJECT 0230047432500000 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0662 = 141289223934064;
// N_GEN 1361 janus.lst:1146 OBJECT 4010016600150160 [PROVED]
static const long long W_0663 = 140739468206086;
// N_GEN 1363 janus.lst:1148 OBJECT 4000016600420006 [PROVED]
static const long long W_0664 = 116548241719957;
// N_GEN 1365 janus.lst:1150 OBJECT 3240000043001225 [PROVED]
static const long long W_0665 = 150640153886720;
// N_GEN janus.lst:0 OBJECT 4220064467100000 [ASSUMED]
static const long long W_0666 = 141357012976111;
// N_GEN 1370 janus.lst:1153 OBJECT 4011007642700757 [PROVED]
static const long long W_0667 = 141288141815893;
// N_GEN 1372 janus.lst:1155 OBJECT 4010006540200125 [PROVED]
static const long long W_0668 = 2063218638848;
// N_GEN 1374 janus.lst:1157 OBJECT 0036014132400000 [PROVED]
static const long long W_0669 = 140738276917390;
// N_GEN 1376 janus.lst:1159 OBJECT 4000005700100216 [TESTED] N2 R:
// +ДИСП70/К2003=000216 +extra 00000
static const long long W_0670 = 2062414827567;
// N_GEN 1378 janus.lst:1161 OBJECT 0036006140150057 [PROVED]
static const long long W_0671 = 140738285305908;
// N_GEN 1380 janus.lst:1163 OBJECT 4000005740100064 [PROVED]
static const long long W_0672 = 141425061364380;
// N_GEN 1382 janus.lst:1165 OBJECT 4012002642701234 [PROVED]
static const long long W_0673 = 555309195313;
// N_GEN 1384 janus.lst:1167 OBJECT 0010051300360061 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0674 = 141425480040495;
// N_GEN 1386 janus.lst:1169 OBJECT 4012005740000057 [PROVED]
static const long long W_0675 = 150638257012736;
// N_GEN janus.lst:0 OBJECT 4220046363100000 [ASSUMED]
static const long long W_0676 = 141288125014032;
// N_GEN 1391 janus.lst:1172 OBJECT 4010006440120020 [PROVED]
static const long long W_0677 = 152843851956276;
// N_GEN 1393 janus.lst:1174 OBJECT 4260127340100064 [PROVED]
static const long long W_0678 = 141424994255525;
// N_GEN 1395 janus.lst:1176 OBJECT 4012002242701245 [PROVED]
static const long long W_0679 = 150640153886720;
// N_GEN janus.lst:0 OBJECT 4220064467100000 [ASSUMED]
static const long long W_0680 = 141288141815894;
// N_GEN 1400 janus.lst:1179 OBJECT 4010006540200126 [PROVED]
static const long long W_0681 = 2063321465509;
// N_GEN 1402 janus.lst:1181 OBJECT 0036014742601245 [PROVED]
static const long long W_0682 = 412316905586;
// N_GEN 1404 janus.lst:1183 OBJECT 0006000000130162 [PROVED]
static const long long W_0683 = 2199132340276;
// N_GEN 1406 janus.lst:1187 OBJECT 0040000640100064 [PROVED]
static const long long W_0684 = 141424960668347;
// N_GEN 1408 janus.lst:1189 OBJECT 4012002042601273 [PROVED]
static const long long W_0685 = 141288125014036;
// N_GEN 1410 janus.lst:1191 OBJECT 4010006440120024 [PROVED]
static const long long W_0686 = 152845376192508;
// N_GEN 1412 janus.lst:1193 OBJECT 4260142626477774 [PROVED]
static const long long W_0687 = 150640153886720;
// N_GEN janus.lst:0 OBJECT 4220064467100000 [ASSUMED]
static const long long W_0688 = 141288142471867;
// N_GEN 1417 janus.lst:1196 OBJECT 4010006542601273 [PROVED]
static const long long W_0689 = 150640388767744;
// N_GEN janus.lst:0 OBJECT 4220066267100000 [ASSUMED]
static const long long W_0690 = 150644691337216;
// N_GEN 1422 janus.lst:1199 OBJECT 4220126324100000 [PROVED]
static const long long W_0691 = 141425580740662;
// N_GEN 1424 janus.lst:1201 OBJECT 4012006540110066 [PROVED]
static const long long W_0692 = 150644692025344;
// N_GEN 1426 janus.lst:1203 OBJECT 4220126326600000 [PROVED]
static const long long W_0693 = 150644541325312;
// N_GEN janus.lst:0 OBJECT 4220125227700000 [ASSUMED]
static const long long W_0694 = 153939480215552;
// N_GEN 1431 janus.lst:1206 OBJECT 4300072402200000 [PROVED]
static const long long W_0695 = 153943241076527;
// N_GEN 1432 janus.lst:1208 OBJECT 4300126414627457 [PROVED]
static const long long W_0696 = 153943912284160;
// N_GEN 1434 janus.lst:1210 OBJECT 4300133415200000 [PROVED]
static const long long W_0697 = 153944180010540;
// N_GEN 1436 janus.lst:1212 OBJECT 4300135412427054 [PROVED]
static const long long W_0698 = 153943358384942;
// N_GEN 1438 janus.lst:1214 OBJECT 4300127314225456 [PROVED]
static const long long W_0699 = 153943374110761;
// N_GEN 1440 janus.lst:1216 OBJECT 4300127410220051 [PROVED]
static const long long W_0700 = 150640472653824;
// N_GEN janus.lst:0 OBJECT 4220066767100000 [ASSUMED]
static const long long W_0701 = 150635101847552;
// N_GEN janus.lst:0 OBJECT 4220016757100000 [ASSUMED]
static const long long W_0702 = 140745449177099;
// N_GEN 1448 janus.lst:1220 OBJECT 4000073240100013 [PROVED]
static const long long W_0703 = 140745466511809;
// N_GEN 1450 janus.lst:1222 OBJECT 4000073342200701 [ASSUMED]
static const long long W_0704 = 9895619100672;
// N_GEN janus.lst:0 OBJECT 0220000067100000 [ASSUMED]
static const long long W_0705 = 150644710146048;
// N_GEN janus.lst:0 OBJECT 4220126433700000 [ASSUMED]
static const long long W_0706 = 153940201635840;
// N_GEN 1457 janus.lst:1225 OBJECT 4300077702200000 [PROVED]
static const long long W_0707 = 555553129151;
// N_GEN 1458 janus.lst:1227 OBJECT 0010053143001277 [TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 00000
static const long long W_0708 = 150644899577856;
// N_GEN janus.lst:0 OBJECT 4220127756400000 [ASSUMED]
static const long long W_0709 = 141288125014032;
// N_GEN 1463 janus.lst:1230 OBJECT 4010006440120020 [PROVED]
static const long long W_0710 = 153385093333103;
// N_GEN 1465 janus.lst:1232 OBJECT 4270030000100157 [PROVED]
static const long long W_0711 = 140737950450132;
// N_GEN 1467 janus.lst:1234 OBJECT 4000003342600724 [PROVED]
static const long long W_0712 = 2199107166553;
// N_GEN 1469 janus.lst:1236 OBJECT 0040000500060531 [TESTED] N2 R:
// +ДИСП70/П60=000531 +extra 60000
static const long long W_0713 = 153389732790391;
// N_GEN 1471 janus.lst:1238 OBJECT 4270072442200167 [ASSUMED]
static const long long W_0714 = 9895617003520;
// N_GEN janus.lst:0 OBJECT 0220000057100000 [ASSUMED]
static const long long W_0715 = 140738386526647;
// N_GEN 1475 janus.lst:1240 OBJECT 4000006542200667 [ASSUMED]
static const long long W_0716 = 9895619100672;
// N_GEN janus.lst:0 OBJECT 0220000067100000 [ASSUMED]
static const long long W_0717 = 150641049206784;
// N_GEN janus.lst:0 OBJECT 4220073216400000 [ASSUMED]
static const long long W_0718 = 46729160327283;
// N_GEN 1482 janus.lst:1243 OBJECT 1247777300100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0719 = 90023588368384;
// N_GEN 1484 janus.lst:1245 OBJECT 2436010000310000 [PROVED]
static const long long W_0720 = 140737924636672;
// N_GEN 1486 janus.lst:1247 OBJECT 4000003200220000 [PROVED]
static const long long W_0721 = 204509180133376;
// N_GEN 1488 janus.lst:1251 OBJECT 5640000102200000 [PROVED]
static const long long W_0722 = 205608657637707;
// N_GEN 1489 janus.lst:1253 OBJECT 5657777700050513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 50000
static const long long W_0723 = 153393901465607;
// N_GEN 1491 janus.lst:1255 OBJECT 4270131500370007 [PROVED]
static const long long W_0724 = 153393851596800;
// N_GEN 1493 janus.lst:1257 OBJECT 4270131202200000 [PROVED]
static const long long W_0725 = 412316991502;
// N_GEN 1494 janus.lst:1259 OBJECT 0006000000400016 [PROVED]
static const long long W_0726 = 141288141815834;
// N_GEN 1496 janus.lst:1261 OBJECT 4010006540200032 [PROVED]
static const long long W_0727 = 248353271054361;
// N_GEN 1498 janus.lst:1263 OBJECT 7036010040000031 [PROVED]
static const long long W_0728 = 150640590094336;
// N_GEN janus.lst:0 OBJECT 4220067667100000 [ASSUMED]
static const long long W_0729 = 150638340898816;
// N_GEN janus.lst:0 OBJECT 4220047063100000 [ASSUMED]
static const long long W_0730 = 150645185150976;
// N_GEN janus.lst:0 OBJECT 4220132057700000 [ASSUMED]
static const long long W_0731 = 141287537770548;
// N_GEN 1509 janus.lst:1268 OBJECT 4010002140000064 [PROVED]
static const long long W_0732 = 150638340898816;
// N_GEN janus.lst:0 OBJECT 4220047063100000 [ASSUMED]
static const long long W_0733 = 141287685742656;
// N_GEN 1514 janus.lst:1271 OBJECT 4010003224360100 [PROVED]
static const long long W_0734 = 153393825873936;
// N_GEN 1516 janus.lst:1273 OBJECT 4270131040100020 [PROVED]
static const long long W_0735 = 140738369749304;
// N_GEN 1518 janus.lst:1275 OBJECT 4000006442200470 [ASSUMED]
static const long long W_0736 = 9895618052096;
// N_GEN janus.lst:0 OBJECT 0220000063100000 [ASSUMED]
static const long long W_0737 = 150640640425984;
// N_GEN janus.lst:0 OBJECT 4220070167100000 [ASSUMED]
static const long long W_0738 = 141287706133183;
// N_GEN 1525 janus.lst:1278 OBJECT 4010003342201277 [PROVED]
static const long long W_0739 = 122595555672575;
// N_GEN janus.lst:0 OBJECT 3370000043000777 [ASSUMED]
static const long long W_0740 = 150640472653824;
// N_GEN janus.lst:0 OBJECT 4220066767100000 [ASSUMED]
static const long long W_0741 = 150641049206784;
// N_GEN janus.lst:0 OBJECT 4220073216400000 [ASSUMED]
static const long long W_0742 = 46729166225397;
// N_GEN 1536 janus.lst:1283 OBJECT 1247777326477765 [PROVED]
static const long long W_0743 = 150635101847552;
// N_GEN janus.lst:0 OBJECT 4220016757100000 [ASSUMED]
static const long long W_0744 = 140737907908668;
// N_GEN 1541 janus.lst:1286 OBJECT 4000003100360074 [PROVED]
static const long long W_0745 = 140737907888128;
// N_GEN 1543 janus.lst:1288 OBJECT 4000003100310000 [PROVED]
static const long long W_0746 = 140738369781812;
// N_GEN 1545 janus.lst:1290 OBJECT 4000006442300064 [PROVED]
static const long long W_0747 = 141288410185780;
// N_GEN 1547 janus.lst:1292 OBJECT 4010010540000064 [PROVED]
static const long long W_0748 = 150638340898816;
// N_GEN janus.lst:0 OBJECT 4220047063100000 [ASSUMED]
static const long long W_0749 = 141287672578784;
// N_GEN 1552 janus.lst:1295 OBJECT 4010003142201340 [PROVED]
static const long long W_0750 = 105003368874000;
// N_GEN janus.lst:0 OBJECT 2770000040100020 [ASSUMED]
static const long long W_0751 = 140738369749304;
// N_GEN 1557 janus.lst:1298 OBJECT 4000006442200470 [ASSUMED]
static const long long W_0752 = 9895618052096;
// N_GEN janus.lst:0 OBJECT 0220000063100000 [ASSUMED]
static const long long W_0753 = 150640640425984;
// N_GEN janus.lst:0 OBJECT 4220070167100000 [ASSUMED]
static const long long W_0754 = 150645381234688;
// N_GEN janus.lst:0 OBJECT 4220133433700000 [ASSUMED]
static const long long W_0755 = 153940201635840;
// N_GEN 1567 janus.lst:1302 OBJECT 4300077702200000 [ASSUMED]
static const long long W_0756 = 150640472653824;
// N_GEN janus.lst:0 OBJECT 4220066767100000 [ASSUMED]
static const long long W_0757 = 150641049206784;
// N_GEN janus.lst:0 OBJECT 4220073216400000 [ASSUMED]
static const long long W_0758 = 46729169272951;
// N_GEN 1574 janus.lst:1305 OBJECT 1247777342200167 [ASSUMED]
static const long long W_0759 = 9895617003520;
// N_GEN janus.lst:0 OBJECT 0220000057100000 [ASSUMED]
static const long long W_0760 = 99505786126336;
// N_GEN 1578 janus.lst:1307 OBJECT 2647777702200000 [PROVED]
static const long long W_0761 = 2062649655321;
// N_GEN 1579 janus.lst:1309 OBJECT 0036007740000031 [PROVED]
static const long long W_0762 = 1717995307060;
// N_GEN 1581 janus.lst:1311 OBJECT 0031000040000064 [PROVED]
static const long long W_0763 = 150638340898816;
// N_GEN janus.lst:0 OBJECT 4220047063100000 [ASSUMED]
static const long long W_0764 = 150640590094336;
// N_GEN janus.lst:0 OBJECT 4220067667100000 [ASSUMED]
static const long long W_0765 = 150638340898816;
// N_GEN janus.lst:0 OBJECT 4220047063100000 [ASSUMED]
static const long long W_0766 = 141287537770548;
// N_GEN 1592 janus.lst:1318 OBJECT 4010002140000064 [PROVED]
static const long long W_0767 = 150638340898816;
// N_GEN janus.lst:0 OBJECT 4220047063100000 [ASSUMED]
static const long long W_0768 = 141287663636547;
// N_GEN 1597 janus.lst:1321 OBJECT 4010003100110103 [PROVED]
static const long long W_0769 = 152845009584153;
// N_GEN 1599 janus.lst:1323 OBJECT 4260140040100031 [PROVED]
static const long long W_0770 = 2062632878105;
// N_GEN 1601 janus.lst:1325 OBJECT 0036007640000031 [PROVED]
static const long long W_0771 = 1717995307060;
// N_GEN 1603 janus.lst:1327 OBJECT 0031000040000064 [PROVED]
static const long long W_0772 = 150638340898816;
// N_GEN janus.lst:0 OBJECT 4220047063100000 [ASSUMED]
static const long long W_0773 = 150640590094336;
// N_GEN janus.lst:0 OBJECT 4220067667100000 [ASSUMED]
static const long long W_0774 = 150638340898816;
// N_GEN janus.lst:0 OBJECT 4220047063100000 [ASSUMED]
static const long long W_0775 = 134690116469512;
// N_GEN 1614 janus.lst:1332 OBJECT 3647777443001410 [PROVED]
static const long long W_0776 = 141287663722558;
// N_GEN 1616 janus.lst:1334 OBJECT 4010003100360076 [PROVED]
static const long long W_0777 = 140737907888128;
// N_GEN 1618 janus.lst:1336 OBJECT 4000003100310000 [PROVED]
static const long long W_0778 = 140738368798719;
// N_GEN 1620 janus.lst:1338 OBJECT 4000006436477777 [PROVED]
static const long long W_0779 = 150638340898816;
// N_GEN janus.lst:0 OBJECT 4220047063100000 [ASSUMED]
static const long long W_0780 = 150640590094336;
// N_GEN janus.lst:0 OBJECT 4220067667100000 [ASSUMED]
static const long long W_0781 = 150638340898816;
// N_GEN janus.lst:0 OBJECT 4220047063100000 [ASSUMED]
static const long long W_0782 = 150646053371904;
// N_GEN janus.lst:0 OBJECT 4220140437700000 [ASSUMED]
static const long long W_0783 = 134690124660736;
// N_GEN 1634 janus.lst:1344 OBJECT 3647777502200000 [PROVED]
static const long long W_0784 = 141287537770548;
// N_GEN 1635 janus.lst:1346 OBJECT 4010002140000064 [PROVED]
static const long long W_0785 = 150638340898816;
// N_GEN janus.lst:0 OBJECT 4220047063100000 [ASSUMED]
static const long long W_0786 = 150640590094336;
// N_GEN janus.lst:0 OBJECT 4220067667100000 [ASSUMED]
static const long long W_0787 = 150638340898816;
// N_GEN janus.lst:0 OBJECT 4220047063100000 [ASSUMED]
static const long long W_0788 = 150646154035200;
// N_GEN janus.lst:0 OBJECT 4220141237700000 [ASSUMED]
static const long long W_0789 = 141287537770548;
// N_GEN 1649 janus.lst:1352 OBJECT 4010002140000064 [PROVED]
static const long long W_0790 = 150638340898816;
// N_GEN janus.lst:0 OBJECT 4220047063100000 [ASSUMED]
static const long long W_0791 = 141287672578801;
// N_GEN 1654 janus.lst:1355 OBJECT 4010003142201361 [PROVED]
static const long long W_0792 = 105003368874000;
// N_GEN janus.lst:0 OBJECT 2770000040100020 [ASSUMED]
static const long long W_0793 = 140738369749304;
// N_GEN 1659 janus.lst:1358 OBJECT 4000006442200470 [ASSUMED]
static const long long W_0794 = 9895618052096;
// N_GEN janus.lst:0 OBJECT 0220000063100000 [ASSUMED]
static const long long W_0795 = 150640640425984;
// N_GEN janus.lst:0 OBJECT 4220070167100000 [ASSUMED]
static const long long W_0796 = 150645649670144;
// N_GEN janus.lst:0 OBJECT 4220135433700000 [ASSUMED]
static const long long W_0797 = 153940201635840;
// N_GEN 1669 janus.lst:1362 OBJECT 4300077702200000 [ASSUMED]
static const long long W_0798 = 150638257012736;
// N_GEN janus.lst:0 OBJECT 4220046363100000 [ASSUMED]
static const long long W_0799 = 141425044586964;
// N_GEN 1673 janus.lst:1364 OBJECT 4012002542700724 [PROVED]
static const long long W_0800 = 150640153886720;
// N_GEN janus.lst:0 OBJECT 4220064467100000 [ASSUMED]
static const long long W_0801 = 152839973928955;
// N_GEN 1678 janus.lst:1367 OBJECT 4260072426477773 [PROVED]
static const long long W_0802 = 150640388767744;
// N_GEN janus.lst:0 OBJECT 4220066267100000 [ASSUMED]
static const long long W_0803 = 150646587162624;
// N_GEN 1683 janus.lst:1370 OBJECT 4220144424100000 [PROVED]
static const long long W_0804 = 141425580740662;
// N_GEN 1685 janus.lst:1372 OBJECT 4012006540110066 [PROVED]
static const long long W_0805 = 152845630898971;
// N_GEN 1687 janus.lst:1374 OBJECT 4260144542201433 [PROVED]
static const long long W_0806 = 105003369628116;
// N_GEN janus.lst:0 OBJECT 2770000043000724 [ASSUMED]
static const long long W_0807 = 153945639628332;
// N_GEN 1692 janus.lst:1377 OBJECT 4300150312427054 [PROVED]
static const long long W_0808 = 153945220655918;
// N_GEN 1694 janus.lst:1381 OBJECT 4300145214225456 [PROVED]
static const long long W_0809 = 153945371901952;
// N_GEN 1696 janus.lst:1383 OBJECT 4300146315200000 [PROVED]
static const long long W_0810 = 153945187233583;
// N_GEN 1698 janus.lst:1385 OBJECT 4300145014627457 [PROVED]
static const long long W_0811 = 153946327493376;
// N_GEN 1700 janus.lst:1387 OBJECT 4300155412425400 [PROVED]
static const long long W_0812 = 153946394603264;
// N_GEN 1702 janus.lst:1389 OBJECT 4300156012427400 [PROVED]
static const long long W_0813 = 141288125014032;
// N_GEN 1704 janus.lst:1391 OBJECT 4010006440120020 [PROVED]
static const long long W_0814 = 152839976977188;
// N_GEN 1706 janus.lst:1393 OBJECT 4260072442201444 [PROVED]
static const long long W_0815 = 101155070345216;
// N_GEN 1708 janus.lst:1395 OBJECT 2700000002200000 [ASSUMED]
static const long long W_0816 = 150640153886720;
// N_GEN janus.lst:0 OBJECT 4220064467100000 [ASSUMED]
static const long long W_0817 = 140737916961633;
// N_GEN 1712 janus.lst:1397 OBJECT 4000003143001541 [PROVED]
static const long long W_0818 = 99505533911040;
// N_GEN 1714 janus.lst:1399 OBJECT 2647776000100000 [PROVED]
static const long long W_0819 = 140737908375552;
// N_GEN 1716 janus.lst:1401 OBJECT 4000003102200000 [ASSUMED]
static const long long W_0820 = 150638257012736;
// N_GEN janus.lst:0 OBJECT 4220046363100000 [ASSUMED]
static const long long W_0821 = 141424960668513;
// N_GEN 1720 janus.lst:1403 OBJECT 4012002042601541 [PROVED]
static const long long W_0822 = 141288116609651;
// N_GEN 1722 janus.lst:1405 OBJECT 4010006400061163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 60000
static const long long W_0823 = 153389732233241;
// N_GEN 1724 janus.lst:1407 OBJECT 4270072440100031 [PROVED]
static const long long W_0824 = 2062616154164;
// N_GEN 1726 janus.lst:1409 OBJECT 0036007540150064 [PROVED]
static const long long W_0825 = 140737916764972;
// N_GEN 1728 janus.lst:1411 OBJECT 4000003142201454 [PROVED]
static const long long W_0826 = 105003369628116;
// N_GEN janus.lst:0 OBJECT 2770000043000724 [ASSUMED]
static const long long W_0827 = 99505601019904;
// N_GEN 1733 janus.lst:1414 OBJECT 2647776400100000 [PROVED]
static const long long W_0828 = 140737908375552;
// N_GEN 1735 janus.lst:1416 OBJECT 4000003102200000 [ASSUMED]
static const long long W_0829 = 150638257012736;
// N_GEN janus.lst:0 OBJECT 4220046363100000 [ASSUMED]
static const long long W_0830 = 141424960668513;
// N_GEN 1739 janus.lst:1418 OBJECT 4012002042601541 [PROVED]
static const long long W_0831 = 150646997942272;
// N_GEN janus.lst:0 OBJECT 4220147463100000 [ASSUMED]
static const long long W_0832 = 141287663722556;
// N_GEN 1744 janus.lst:1421 OBJECT 4010003100360074 [PROVED]
static const long long W_0833 = 141631722356761;
// N_GEN 1746 janus.lst:1423 OBJECT 4015006440000031 [PROVED]
static const long long W_0834 = 150646873358336;
// N_GEN janus.lst:0 OBJECT 4220146527700000 [ASSUMED]
static const long long W_0835 = 153939480215552;
// N_GEN 1751 janus.lst:1426 OBJECT 4300072402200000 [PROVED]
static const long long W_0836 = 134689923334144;
// N_GEN 1752 janus.lst:1428 OBJECT 3647776102200000 [PROVED]
static const long long W_0837 = 150634509664256;
// N_GEN 1753 janus.lst:1430 OBJECT 4220012434100000 [PROVED]
static const long long W_0838 = 141425564648257;
// N_GEN 1755 janus.lst:1432 OBJECT 4012006442601501 [PROVED]
static const long long W_0839 = 150647009673216;
// N_GEN janus.lst:0 OBJECT 4220147537700000 [ASSUMED]
static const long long W_0840 = 153939480215552;
// N_GEN 1760 janus.lst:1435 OBJECT 4300072402200000 [PROVED]
static const long long W_0841 = 134690426200071;
// N_GEN 1761 janus.lst:1437 OBJECT 3650001700420007 [PROVED]
static const long long W_0842 = 140738374139904;
// N_GEN 1763 janus.lst:1439 OBJECT 4000006463000000 [PROVED]
static const long long W_0843 = 549764202521;
// N_GEN 1765 janus.lst:1441 OBJECT 0010000040000031 [PROVED]
static const long long W_0844 = 134140424519679;
// N_GEN 1767 janus.lst:1443 OBJECT 3640000026477777 [PROVED]
static const long long W_0845 = 141288125014032;
// N_GEN 1769 janus.lst:1447 OBJECT 4010006440120020 [PROVED]
static const long long W_0846 = 152839972847619;
// N_GEN 1771 janus.lst:1449 OBJECT 4260072422400003 [PROVED]
static const long long W_0847 = 150640153886720;
// N_GEN janus.lst:0 OBJECT 4220064467100000 [ASSUMED]
static const long long W_0848 = 141288141815897;
// N_GEN 1776 janus.lst:1452 OBJECT 4010006540200131 [PROVED]
static const long long W_0849 = 125207935242265;
// N_GEN 1778 janus.lst:1454 OBJECT 3436007640150031 [PROVED]
static const long long W_0850 = 140737916207156;
// N_GEN 1780 janus.lst:1456 OBJECT 4000003140100064 [PROVED]
static const long long W_0851 = 141424960668116;
// N_GEN 1782 janus.lst:1458 OBJECT 4012002042600724 [PROVED]
static const long long W_0852 = 150638257012736;
// N_GEN janus.lst:0 OBJECT 4220046363100000 [ASSUMED]
static const long long W_0853 = 125207264153625;
// N_GEN 1787 janus.lst:1461 OBJECT 3436002640150031 [PROVED]
static const long long W_0854 = 140737916207156;
// N_GEN 1789 janus.lst:1463 OBJECT 4000003140100064 [PROVED]
static const long long W_0855 = 414238573396;
// N_GEN 1791 janus.lst:1465 OBJECT 0006016242601524 [PROVED]
static const long long W_0856 = 150640153886720;
// N_GEN janus.lst:0 OBJECT 4220064467100000 [ASSUMED]
static const long long W_0857 = 141288140824601;
// N_GEN 1796 janus.lst:1468 OBJECT 4010006534360031 [PROVED]
static const long long W_0858 = 141631269371929;
// N_GEN 1798 janus.lst:1470 OBJECT 4015003140000031 [PROVED]
static const long long W_0859 = 81363869631319;
// N_GEN 1800 janus.lst:1472 OBJECT 2240000043001527 [PROVED]
static const long long W_0860 = 150640153886720;
// N_GEN janus.lst:0 OBJECT 4220064467100000 [ASSUMED]
static const long long W_0861 = 141838500618310;
// N_GEN 1805 janus.lst:1475 OBJECT 4020013134360106 [PROVED]
static const long long W_0862 = 141631269371929;
// N_GEN 1807 janus.lst:1477 OBJECT 4015003140000031 [PROVED]
static const long long W_0863 = 141288125014032;
// N_GEN 1809 janus.lst:1479 OBJECT 4010006440120020 [PROVED]
static const long long W_0864 = 152839976976804;
// N_GEN 1811 janus.lst:1481 OBJECT 4260072442200644 [ASSUMED]
static const long long W_0865 = 9895619100672;
// N_GEN janus.lst:0 OBJECT 0220000067100000 [ASSUMED]
static const long long W_0866 = 141288141787198;
// N_GEN 1815 janus.lst:1483 OBJECT 4010006540110076 [PROVED]
static const long long W_0867 = 153389732233269;
// N_GEN 1817 janus.lst:1485 OBJECT 4270072440100065 [PROVED]
static const long long W_0868 = 150634523328512;
// N_GEN 1819 janus.lst:1487 OBJECT 4220012520200000 [PROVED]
static const long long W_0869 = 133040911278153;
// N_GEN 1821 janus.lst:1489 OBJECT 3620000020360111 [PROVED]
static const long long W_0870 = 141631269371929;
// N_GEN 1823 janus.lst:1491 OBJECT 4015003140000031 [PROVED]
static const long long W_0871 = 134690586035013;
// N_GEN 1825 janus.lst:1493 OBJECT 3650003042201505 [PROVED]
static const long long W_0872 = 105003360460865;
// N_GEN janus.lst:0 OBJECT 2770000000020101 [ASSUMED]
static const long long W_0873 = 141288032829453;
// N_GEN 1830 janus.lst:1496 OBJECT 4010005700400015 [PROVED]
static const long long W_0874 = 2062909833230;
// N_GEN 1832 janus.lst:1498 OBJECT 0036011700400016 [PROVED]
static const long long W_0875 = 141287678427153;
// N_GEN 1834 janus.lst:1500 OBJECT 4010003170440021 [PROVED]
static const long long W_0876 = 228698419233795;
// N_GEN 1836 janus.lst:1502 OBJECT 6400000002402003 [PROVED]
static const long long W_0877 = 138636066809;
// N_GEN 1838 janus.lst:1504 OBJECT 0002010726477771 [PROVED]
static const long long W_0878 = 25756518;
// N_GEN 1840 janus.lst:1506 OBJECT 0000000142201546 [PROVED]
static const long long W_0879 = 105003368874031;
// N_GEN janus.lst:0 OBJECT 2770000040100057 [ASSUMED]
static const long long W_0880 = 757835235375;
// N_GEN 1845 janus.lst:1511 OBJECT 0013016240000057 [PROVED]
static const long long W_0881 = 150647612604416;
// N_GEN janus.lst:0 OBJECT 4220154133700000 [ASSUMED]
static const long long W_0882 = 141289223917678;
// N_GEN 1850 janus.lst:1514 OBJECT 4010016600110156 [PROVED]
static const long long W_0883 = 153391662367231;
// N_GEN 1852 janus.lst:1516 OBJECT 4270110743000777 [PROVED]
static const long long W_0884 = 98956054495232;
// N_GEN 1854 janus.lst:1518 OBJECT 2640000036400000 [PROVED]
static const long long W_0885 = 151183637381120;
// N_GEN 1856 janus.lst:1520 OBJECT 4230005700100000 [PROVED]
static const long long W_0886 = 642777088025;
// N_GEN 1858 janus.lst:1522 OBJECT 0011265040000031 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0887 = 153945671008256;
// N_GEN 1860 janus.lst:1524 OBJECT 4300150502200000 [PROVED]
static const long long W_0888 = 98956054495256;
// N_GEN 1861 janus.lst:1526 OBJECT 2640000036400030 [PROVED]
static const long long W_0889 = 151183637381120;
// N_GEN 1863 janus.lst:1528 OBJECT 4230005700100000 [PROVED]
static const long long W_0890 = 642760310809;
// N_GEN 1865 janus.lst:1530 OBJECT 0011264740000031 [TESTED] N2 L:
// +ДИСП70/Е48П25=002647 +extra 10000
static const long long W_0891 = 153945671008256;
// N_GEN 1867 janus.lst:1532 OBJECT 4300150502200000 [PROVED]
static const long long W_0892 = 141288125014032;
// N_GEN 1868 janus.lst:1534 OBJECT 4010006440120020 [PROVED]
static const long long W_0893 = 153396761886771;
// N_GEN 1870 janus.lst:1536 OBJECT 4270156740100063 [PROVED]
static const long long W_0894 = 152840463713145;
// N_GEN 1872 janus.lst:1538 OBJECT 4260076143001571 [PROVED]
static const long long W_0895 = 150636259475456;
// N_GEN janus.lst:0 OBJECT 4220027457100000 [ASSUMED]
static const long long W_0896 = 10450662064131;
// N_GEN 1877 janus.lst:1541 OBJECT 0230047400000003 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0897 = 141288075395965;
// N_GEN 1879 janus.lst:1543 OBJECT 4010006142701575 [PROVED]
static const long long W_0898 = 141288092173181;
// N_GEN 1881 janus.lst:1545 OBJECT 4010006242701575 [PROVED]
static const long long W_0899 = 141289223934066;
// N_GEN 1883 janus.lst:1547 OBJECT 4010016600150162 [PROVED]
static const long long W_0900 = 689115758710;
// N_GEN 1885 janus.lst:1549 OBJECT 0012016240000166 [PROVED]
static const long long W_0901 = 28625831986048;
// N_GEN 1887 janus.lst:1551 OBJECT 0640437043001600 [TESTED] N2 L:
// +ДИСП70/КИК=004370 +extra 00000
static const long long W_0902 = 141289223917679;
// N_GEN 1889 janus.lst:1553 OBJECT 4010016600110157 [PROVED]
static const long long W_0903 = 153390212057600;
// N_GEN 1891 janus.lst:1555 OBJECT 4270076106405000 [TESTED] N2 R:
// +ДИСП70/ЭКВЫХ=005000 +extra 00000
static const long long W_0904 = 150636062343168;
// N_GEN janus.lst:0 OBJECT 4220026077100000 [ASSUMED]
static const long long W_0905 = 150638626111488;
// N_GEN janus.lst:0 OBJECT 4220051163100000 [ASSUMED]
static const long long W_0906 = 141288049586275;
// N_GEN 1899 janus.lst:1559 OBJECT 4010006000330143 [PROVED]
static const long long W_0907 = 10506661920776;
// N_GEN 1901 janus.lst:1561 OBJECT 0230710566400010 [TESTED] N2 L:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0908 = 2336492617753;
// N_GEN 1906 janus.lst:1566 OBJECT 0042000164000031 [PROVED]
static const long long W_0909 = 10450678448150;
// N_GEN 1908 janus.lst:1568 OBJECT 0230047476400026 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0910 = 257835307925504;
// N_GEN 1910 janus.lst:1570 OBJECT 7247776574100000 [PROVED]
static const long long W_0911 = 248558562902919;
// N_GEN 1912 janus.lst:1572 OBJECT 7041001466201607 [TESTED] N2 R:
// +ДИСП70/И15=002216 +extra 10000
static const long long W_0912 = 263333034857614;
// N_GEN janus.lst:0 OBJECT 7370000000012216 [ASSUMED]
static const long long W_0913 = 88298493072;
// N_GEN 1917 janus.lst:1577 OBJECT 0001221700012220 [TESTED] N2 L:
// +ДИСП70/И16=002217 +extra 10000
static const long long W_0914 = 88332177431;
// N_GEN 1919 janus.lst:1579 OBJECT 0001222100410027 [TESTED] N2 L:
// +ДИСП70/И20=002221 +extra 10000
static const long long W_0915 = 2268179075099;
// N_GEN 1921 janus.lst:1581 OBJECT 0041003200410033 [PROVED]
static const long long W_0916 = 88264938636;
// N_GEN 1923 janus.lst:1583 OBJECT 0001221500012214 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 10000
static const long long W_0917 = 88245043318;
// N_GEN 1925 janus.lst:1585 OBJECT 0001221364100166 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 10000
static const long long W_0918 = 895229100150;
// N_GEN 1927 janus.lst:1587 OBJECT 0015015764000166 [PROVED]
static const long long W_0919 = 138630758716;
// N_GEN 1929 janus.lst:1589 OBJECT 0002010702300474 [TESTED] N2 R:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0920 = 550141726787;
// N_GEN 1931 janus.lst:1591 OBJECT 0010002700110103 [PROVED]
static const long long W_0921 = 240808380866625;
// N_GEN 1933 janus.lst:1593 OBJECT 6660162200020101 [PROVED]
static const long long W_0922 = 560292016156;
// N_GEN 1935 janus.lst:1595 OBJECT 0010116400330034 [TESTED] N2 L:
// +ДИСП70/МПРП=001164 +extra 00000
static const long long W_0923 = 229250154139715;
// N_GEN 1937 janus.lst:1597 OBJECT 6410016600110103 [PROVED]
static const long long W_0924 = 688333226902;
// N_GEN 1939 janus.lst:1599 OBJECT 0012010366701626 [PROVED]
static const long long W_0925 = 61287759872;
// N_GEN 1941 janus.lst:1601 OBJECT 0000710502200000 [TESTED] N2 L:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0926 = 239144199258112;
// N_GEN 1942 janus.lst:1603 OBJECT 6630003103000000 [PROVED]
static const long long W_0927 = 141289223934060;
// N_GEN 1947 janus.lst:1608 OBJECT 4010016600150154 [PROVED]
static const long long W_0928 = 140739477242779;
// N_GEN 1949 janus.lst:1610 OBJECT 4000016643001633 [PROVED]
static const long long W_0929 = 141289223934060;
// N_GEN 1951 janus.lst:1612 OBJECT 4010016600150154 [PROVED]
static const long long W_0930 = 689015095414;
// N_GEN 1953 janus.lst:1614 OBJECT 0012015440000166 [PROVED]
static const long long W_0931 = 150636259475456;
// N_GEN janus.lst:0 OBJECT 4220027457100000 [ASSUMED]
static const long long W_0932 = 140738327224385;
// N_GEN 1958 janus.lst:1617 OBJECT 4000006200020101 [PROVED]
static const long long W_0933 = 2336596549672;
// N_GEN 1960 janus.lst:1619 OBJECT 0042001000360050 [PROVED]
static const long long W_0934 = 141495315203972;
// N_GEN 1962 janus.lst:1621 OBJECT 4013016200003604 [TESTED] N2 R:
// +ДИСП70/ЗПСЧ=003604 +extra 00000
static const long long W_0935 = 141289223917676;
// N_GEN 1964 janus.lst:1623 OBJECT 4010016600110154 [PROVED]
static const long long W_0936 = 152847702327406;
// N_GEN 1966 janus.lst:1625 OBJECT 4260164100100156 [PROVED]
static const long long W_0937 = 895735685169;
// N_GEN 1968 janus.lst:1627 OBJECT 0015021600360061 [TESTED] N2 L:
// +ДИСП70/К2003=000216 +extra 50000
static const long long W_0938 = 141631688802354;
// N_GEN 1970 janus.lst:1629 OBJECT 4015006240000062 [PROVED]
static const long long W_0939 = 141289223934061;
// N_GEN 1972 janus.lst:1631 OBJECT 4010016600150155 [PROVED]
static const long long W_0940 = 140739477242799;
// N_GEN 1974 janus.lst:1633 OBJECT 4000016643001657 [PROVED]
static const long long W_0941 = 150636259475456;
// N_GEN janus.lst:0 OBJECT 4220027457100000 [ASSUMED]
static const long long W_0942 = 140738318860406;
// N_GEN 1979 janus.lst:1636 OBJECT 4000006140100166 [PROVED]
static const long long W_0943 = 895257411702;
// N_GEN 1981 janus.lst:1638 OBJECT 0015016140000166 [PROVED]
static const long long W_0944 = 153947449393152;
// N_GEN 1983 janus.lst:1642 OBJECT 4300165702200000 [ASSUMED]
static const long long W_0945 = 150636326584320;
// N_GEN janus.lst:0 OBJECT 4220030057100000 [ASSUMED]
static const long long W_0946 = 152839968022873;
// N_GEN 1987 janus.lst:1644 OBJECT 4260072400060531 [TESTED] N2 R:
// +ДИСП70/П60=000531 +extra 60000
static const long long W_0947 = 153389723857010;
// N_GEN 1989 janus.lst:1646 OBJECT 4270072400130162 [PROVED]
static const long long W_0948 = 2061978566707;
// N_GEN 1991 janus.lst:1648 OBJECT 0036002740000063 [PROVED]
static const long long W_0949 = 141289223934283;
// N_GEN 1993 janus.lst:1650 OBJECT 4010016600150513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 50000
static const long long W_0950 = 689098981494;
// N_GEN 1995 janus.lst:1652 OBJECT 0012016140000166 [PROVED]
static const long long W_0951 = 138529611784;
// N_GEN 1997 janus.lst:1654 OBJECT 0002010100420010 [PROVED]
static const long long W_0952 = 141495281649912;
// N_GEN 1999 janus.lst:1656 OBJECT 4013016000004370 [TESTED] N2 R:
// +ДИСП70/КИК=004370 +extra 00000
static const long long W_0953 = 141289232306256;
// N_GEN 2001 janus.lst:1658 OBJECT 4010016640110120 [PROVED]
static const long long W_0954 = 153390453653622;
// N_GEN 2003 janus.lst:1660 OBJECT 4270077740100166 [PROVED]
static const long long W_0955 = 153941225046016;
// N_GEN 2005 janus.lst:1662 OBJECT 4300107402200000 [PROVED]
static const long long W_0956 = 10506664017928;
// N_GEN 2008 janus.lst:1666 OBJECT 0230710576400010 [TESTED] N2 L:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0957 = 555073183795;
// N_GEN 2011 janus.lst:1669 OBJECT 0010047474120063 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0958 = 5035278435271;
// N_GEN 2013 janus.lst:1671 OBJECT 0111213576701707 [TESTED] N2 L:
// +КИТ/Е48П42=072135 +extra 10000
static const long long W_0959 = 264434526228589;
// N_GEN 2015 janus.lst:1673 OBJECT 7410016600110155 [PROVED]
static const long long W_0960 = 275993456574514;
// N_GEN 2017 janus.lst:1675 OBJECT 7660167374100062 [PROVED]
static const long long W_0961 = 2199509917775;
// N_GEN 2019 janus.lst:1677 OBJECT 0040003500360117 [PROVED]
static const long long W_0962 = 2199324984263;
// N_GEN 2021 janus.lst:1679 OBJECT 0040002177001707 [PROVED]
static const long long W_0963 = 138529611791;
// N_GEN 2023 janus.lst:1681 OBJECT 0002010100420017 [PROVED]
static const long long W_0964 = 2062271164529;
// N_GEN 2025 janus.lst:1683 OBJECT 0036005074130161 [PROVED]
static const long long W_0965 = 34794930294;
// N_GEN 2027 janus.lst:1685 OBJECT 0000403174100166 [TESTED] N2 L:
// +ДИСП70/ОБВНП1=003765 +literal 00030 +extra 00000
static const long long W_0966 = 620387599302;
// N_GEN 2029 janus.lst:1687 OBJECT 0011016176701706 [PROVED]
static const long long W_0967 = 2336848207938;
// N_GEN 2031 janus.lst:1689 OBJECT 0042002700360102 [PROVED]
static const long long W_0968 = 624045032388;
// N_GEN 2033 janus.lst:1691 OBJECT 0011051376701704 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0969 = 10450662096899;
// N_GEN 2035 janus.lst:1693 OBJECT 0230047400100003 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0970 = 11012296278044;
// N_GEN 2037 janus.lst:1695 OBJECT 0240200000400034 [PROVED]
static const long long W_0971 = 11012362994631;
// N_GEN 2039 janus.lst:1697 OBJECT 0240200377001707 [PROVED]
static const long long W_0972 = 10450662096899;
// N_GEN 2041 janus.lst:1699 OBJECT 0230047400100003 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0973 = 2199509533639;
// N_GEN 2043 janus.lst:1701 OBJECT 0040003477001707 [PROVED]
static const long long W_0974 = 264433368694812;
// N_GEN 2045 janus.lst:1703 OBJECT 7410006100400034 [PROVED]
static const long long W_0975 = 10464972636160;
// N_GEN 2049 janus.lst:1709 OBJECT 0230222076400000 [TESTED] N2 L:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0976 = 10450662096919;
// N_GEN 2051 janus.lst:1711 OBJECT 0230047400100027 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0977 = 619600120057;
// N_GEN 2053 janus.lst:1713 OBJECT 0011010302704371 [TESTED] N2 R:
// +ДИСП70/КИК1=004371 +extra 00000
static const long long W_0978 = 138630924537;
// N_GEN 2055 janus.lst:1715 OBJECT 0002010703004371 [TESTED] N2 R:
// +ДИСП70/КИК1=004371 +extra 00000
static const long long W_0979 = 10506661920776;
// N_GEN 2058 janus.lst:1718 OBJECT 0230710566400010 [TESTED] N2 L:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0980 = 2336848207938;
// N_GEN 2061 janus.lst:1721 OBJECT 0042002700360102 [PROVED]
static const long long W_0981 = 624042935254;
// N_GEN 2063 janus.lst:1723 OBJECT 0011051366701726 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0982 = 569200644199;
// N_GEN 2065 janus.lst:1725 OBJECT 0010220700110147 [TESTED] N2 L:
// +ДИСП70/РЭ4=002207 +extra 00000
static const long long W_0983 = 241359227814204;
// N_GEN 2067 janus.lst:1727 OBJECT 6670172302300474 [TESTED] N2 R:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0984 = 550155362354;
// N_GEN 2069 janus.lst:1729 OBJECT 0010002764120062 [PROVED]
static const long long W_0985 = 620469387381;
// N_GEN 2071 janus.lst:1731 OBJECT 0011016666700165 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0986 = 241909033926656;
// N_GEN 2073 janus.lst:1733 OBJECT 6700172602200000 [PROVED]
static const long long W_0987 = 10450662096918;
// N_GEN 2074 janus.lst:1735 OBJECT 0230047400100026 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0988 = 229386435465334;
// N_GEN 2076 janus.lst:1737 OBJECT 6412006100110166 [TESTED] N2 R:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0989 = 241344749043712;
// N_GEN 2078 janus.lst:1739 OBJECT 6670016402200000 [PROVED]
static const long long W_0990 = 555071635607;
// N_GEN 2079 janus.lst:1741 OBJECT 0010047466200227 [ASSUMED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0991 = 9895620149248;
// N_GEN janus.lst:0 OBJECT 0220000073100000 [ASSUMED]
static const long long W_0992 = 231172454084611;
// N_GEN 2083 janus.lst:1743 OBJECT 6444001000370003 [PROVED]
static const long long W_0993 = 138529505596;
// N_GEN 2088 janus.lst:1748 OBJECT 0002010100100474 [TESTED] N2 R:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0994 = 5035270340659;
// N_GEN 2090 janus.lst:1750 OBJECT 0111213540000063 [TESTED] N2 L:
// +КИТ/Е48П42=072135 +extra 10000
static const long long W_0995 = 2336923635763;
// N_GEN 2092 janus.lst:1752 OBJECT 0042003340150063 [PROVED]
static const long long W_0996 = 141356123029555;
// N_GEN 2094 janus.lst:1754 OBJECT 4011001140000063 [PROVED]
static const long long W_0997 = 140738276918407;
// N_GEN 2096 janus.lst:1756 OBJECT 4000005700102207 [TESTED] N2 R:
// +ДИСП70/РЭ4=002207 +extra 00000
static const long long W_0998 = 620212487145;
// N_GEN 2098 janus.lst:1758 OBJECT 0011014742701751 [PROVED]
static const long long W_0999 = 141289223921773;
// N_GEN 2100 janus.lst:1760 OBJECT 4010016600120155 [PROVED]
static const long long W_1000 = 140739476488309;
// N_GEN 2102 janus.lst:1762 OBJECT 4000016640100165 [PROVED]
static const long long W_1001 = 32279396352;
// N_GEN 2104 janus.lst:1764 OBJECT 0000360400100000 [TESTED] N2 L:
// +ДИСП70/ЗПСЧ=003604 +extra 00000
static const long long W_1002 = 2199518183474;
// N_GEN 2106 janus.lst:1766 OBJECT 0040003540000062 [PROVED]
static const long long W_1003 = 569200644194;
// N_GEN 2108 janus.lst:1768 OBJECT 0010220700110142 [TESTED] N2 L:
// +ДИСП70/РЭ4=002207 +extra 00000
static const long long W_1004 = 153398632547463;
// N_GEN 2110 janus.lst:1772 OBJECT 4270174700102207 [TESTED] N2 R:
// +ДИСП70/РЭ4=002207 +extra 00000
static const long long W_1005 = 688855712903;
// N_GEN 2112 janus.lst:1774 OBJECT 0012014300002207 [TESTED] N2 R:
// +ДИСП70/РЭ4=002207 +extra 00000
static const long long W_1006 = 551392379885;
// N_GEN 2114 janus.lst:1776 OBJECT 0010014143001755 [PROVED]
static const long long W_1007 = 706639561863;
// N_GEN 2116 janus.lst:1778 OBJECT 0012220700002207 [TESTED] N2 L:
// +ДИСП70/РЭ4=002207 +extra 20000
static const long long W_1008 = 551409157101;
// N_GEN 2118 janus.lst:1780 OBJECT 0010014243001755 [PROVED]
static const long long W_1009 = 706639561863;
// N_GEN 2120 janus.lst:1782 OBJECT 0012220700002207 [TESTED] N2 L:
// +ДИСП70/РЭ4=002207 +extra 20000
static const long long W_1010 = 141289190328345;
// N_GEN 2122 janus.lst:1784 OBJECT 4010016400004031 [TESTED] N2 R:
// +ДИСП70/ОБВНП1=003765 +literal 00030 +extra 00000
static const long long W_1011 = 549764202545;
// N_GEN 2124 janus.lst:1786 OBJECT 0010000040000061 [PROVED]
static const long long W_1012 = 2199493050467;
// N_GEN 2126 janus.lst:1788 OBJECT 0040003400100143 [PROVED]
static const long long W_1013 = 141631705579571;
// N_GEN 2128 janus.lst:1790 OBJECT 4015006340000063 [PROVED]
static const long long W_1014 = 150635877793792;
// N_GEN janus.lst:0 OBJECT 4220024577100000 [ASSUMED]
static const long long W_1015 = 141288074694706;
// N_GEN 2133 janus.lst:1793 OBJECT 4010006140150062 [PROVED]
static const long long W_1016 = 153384212529267;
// N_GEN 2135 janus.lst:1795 OBJECT 4270021340100163 [PROVED]
static const long long W_1017 = 38529663115;
// N_GEN 2137 janus.lst:1797 OBJECT 0000437043000213 [TESTED] N2 L:
// +ДИСП70/КИК=004370 +extra 00000

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "\"")) return 0x5c;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, ";")) return 0x16;
    if (!strcmp(tok, "=")) return 0x15;
    if (!strcmp(tok, ">")) return 0x1e;
    if (!strcmp(tok, "[")) return 0x17;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "G")) return 0x41;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Э")) return 0x3c;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "↑")) return 0x11;
    if (!strcmp(tok, "≠")) return 0x1c;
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
    // --- WORD 0000 @ 050000 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 050001 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0001, f);
    // --- WORD 0002 @ 050002 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 050003 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 050004 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 050005 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 050006 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 050007 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 050010 ---
// GENERATED/FROM-LST janus.lst:42 N_GEN 0101 КОМАНДА 00 23  0000  МОД   АДРЭ77
// GENERATED/FROM-LST janus.lst:43 N_GEN 0102 КОМАНДА 15 24 00010  УИА   8(М15)
// GENERATED/N2 L: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230710566400010
    emit_word(W_0008, f);
    // --- WORD 0009 @ 050011 ---
// GENERATED/FROM-LST janus.lst:44 N_GEN 0103 КОМАНДА 15 010 0166 50176 СЧ ФЛАГИ
// GENERATED/FROM-LST janus.lst:45 N_GEN 0104 КОМАНДА 00 015 0157  ИЛИ   Е4
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410016600150157
    emit_word(W_0009, f);
    // --- WORD 0010 @ 050012 ---
// GENERATED/FROM-LST janus.lst:46 N_GEN 0105 КОМАНДА 00 012 0157  НТЖ   Е4
// GENERATED/FROM-LST janus.lst:47 N_GEN 0106 КОМАНДА 15 000 0166 50176 ЗП ФЛАГИ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012015764000166
    emit_word(W_0010, f);
    // --- WORD 0011 @ 050013 ---
// GENERATED/FROM-LST janus.lst:48 N_GEN 0107 КОМАНДА 00 002 0101  РЕГ   ’101’
// GENERATED/FROM-LST janus.lst:49 N_GEN 0108 КОМАНДА 00 010 0000  СЧ    ГУС
// GENERATED/N2 R: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0002010100100474
    // TEXT _ А G _ 1^ Э
    emit_text_word(TEXT_00, f);
    // --- WORD 0012 @ 050014 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 6620022773100000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 050015 ---
// GENERATED/FROM-LST janus.lst:51 N_GEN 0112 КОМАНДА 15 044 0010 УИИ М10(М15)
// GENERATED/FROM-LST janus.lst:54 N_GEN 0115 КОМАНДА 10 30 00763 50773 ПБ
// G50773
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444001043000763
    emit_word(W_0013, f);
    // === SECTION: П134 ===
    // --- WORD 0014 @ 050016 ---
// GENERATED/FROM-LST janus.lst:55 N_GEN 0116 КОМАНДА 0000000000 000134 П134
// КОНД В’134’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000134
    // TEXT _ _ _ _ _ "
    emit_text_word(TEXT_01, f);
    // === SECTION: D50017 ===
    // --- WORD 0015 @ 050017 ---
// GENERATED/FROM-LST janus.lst:56 N_GEN 0117 КОМАНДА 0000000000 000021 D50017
// КОНД В’0000000000000021’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000021
    // TEXT _ _ _ _ _ ↑
    emit_text_word(TEXT_02, f);
    // === SECTION: LF ===
    // --- WORD 0016 @ 050020 ---
// GENERATED/FROM-LST janus.lst:57 N_GEN 0118 КОМАНДА 0000000000 400404 LF КОНД
// П’000214’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000400404
    // TEXT _ _ _ 2 1 4
    emit_text_word(TEXT_03, f);
    // === SECTION: D50021 ===
    // --- WORD 0017 @ 050021 ---
// GENERATED/FROM-LST janus.lst:58 N_GEN 0119 КОМАНДА 7740000000 077777 D50021
// КОНД В’7740000000077777’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7740000000077777
    emit_word(W_0017, f);
    // === SECTION: Е16П1 ===
    // --- WORD 0018 @ 050022 ---
// GENERATED/FROM-LST janus.lst:59 N_GEN 0120 КОМАНДА 0000000000 177777 Е16П1
// КОНД В’177777’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000177777
    emit_word(W_0018, f);
    // === SECTION: БАЙТЫ ===
    // --- WORD 0019 @ 050023 ---
// GENERATED/FROM-LST janus.lst:60 N_GEN 0121 КОМАНДА 7760000000 000000 БАЙТЫ
// КОНД В’7760000000000000’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7760000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 050024 ---
// GENERATED/FROM-LST janus.lst:61 N_GEN 0122 КОМАНДА 0017740000 000000 КОНД
// В’0017740000000000’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0017740000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 050025 ---
// GENERATED/FROM-LST janus.lst:62 N_GEN 0123 КОМАНДА 0000037700 000000 КОНД
// В’0000037700000000’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000037700000000
    emit_word(W_0021, f);
    // === SECTION: Е24П17 ===
    // --- WORD 0022 @ 050026 ---
// GENERATED/FROM-LST janus.lst:63 N_GEN 0124 КОМАНДА 0000000077 600000 Е24П17
// КОНД В’0000000077600000’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000077600000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 050027 ---
// GENERATED/FROM-LST janus.lst:64 N_GEN 0125 КОМАНДА 0000000000 177400 КОНД
// В’0000000000177400’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000177400
    emit_word(W_0023, f);
    // === SECTION: П377 ===
    // --- WORD 0024 @ 050030 ---
// GENERATED/FROM-LST janus.lst:65 N_GEN 0126 КОМАНДА 0000000000 000377 П377
// КОНД В’0000000000000377’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000377
    emit_word(W_0024, f);
    // === SECTION: ПРОБЕЛ ===
    // --- WORD 0025 @ 050031 ---
// GENERATED/FROM-LST janus.lst:66 N_GEN 0127 КОМАНДА 0000000000 000017 ПРОБЕЛ
// КОНД П’ ’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000017
    emit_word(W_0025, f);
    // === SECTION: ПЛЮС ===
    // --- WORD 0026 @ 050032 ---
// GENERATED/FROM-LST janus.lst:67 N_GEN 0128 КОМАНДА 0000000000 000012 ПЛЮС
// КОНД П’+’ АSСII LF
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000012
    // TEXT _ _ _ _ _ +
    emit_text_word(TEXT_04, f);
    // === SECTION: ТЧК ===
    // --- WORD 0027 @ 050033 ---
// GENERATED/FROM-LST janus.lst:68 N_GEN 0129 КОМАНДА 0000000000 000016 ТЧК КОНД
// П’.’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000016
    // TEXT _ _ _ _ _ .
    emit_text_word(TEXT_05, f);
    // === SECTION: ДВЕТЧК ===
    // --- WORD 0028 @ 050034 ---
// GENERATED/FROM-LST janus.lst:69 N_GEN 0130 КОМАНДА 0000000000 000037 ДВЕТЧК
// КОНД П’:’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000037
    // TEXT _ _ _ _ _ :
    emit_text_word(TEXT_06, f);
    // === SECTION: РАВНО ===
    // --- WORD 0029 @ 050035 ---
// GENERATED/FROM-LST janus.lst:70 N_GEN 0131 КОМАНДА 0000000000 000025 РАВНО
// КОНД П’=’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000025
    // TEXT _ _ _ _ _ =
    emit_text_word(TEXT_07, f);
    // === SECTION: СЛЕШ ===
    // --- WORD 0030 @ 050036 ---
// GENERATED/FROM-LST janus.lst:71 N_GEN 0132 КОМАНДА 0000000000 000014 СЛЕШ
// КОНД П’/’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000014
    // TEXT _ _ _ _ _ /
    emit_text_word(TEXT_08, f);
    // === SECTION: D50037 ===
    // --- WORD 0031 @ 050037 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // === SECTION: D50040 ===
    // --- WORD 0032 @ 050040 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0032, f);
    // === SECTION: D50041 ===
    // --- WORD 0033 @ 050041 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0033, f);
    // === SECTION: D50042 ===
    // --- WORD 0034 @ 050042 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // === SECTION: D50043 ===
    // --- WORD 0035 @ 050043 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // === SECTION: D50044 ===
    // --- WORD 0036 @ 050044 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: D50045 ===
    // --- WORD 0037 @ 050045 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // === SECTION: D50046 ===
    // --- WORD 0038 @ 050046 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // === SECTION: D50047 ===
    // --- WORD 0039 @ 050047 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // === SECTION: D50050 ===
    // --- WORD 0040 @ 050050 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0040, f);
    // === SECTION: ЗАГОЛ ===
    // --- WORD 0041 @ 050051 ---
// GENERATED/FROM-LST janus.lst:84 N_GEN 0143 КОМАНДА 3446117737 677577 ЗАГОЛ
// КОНД М40В’162’М32В’142’М24В’177’М16В’177’М8В’177’В’177’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3446117737677577
    emit_word(W_0041, f);
    // --- WORD 0042 @ 050052 ---
// GENERATED/FROM-LST janus.lst:85 N_GEN 0144 КОМАНДА 0361643503 607461 ТЕКСТ П’
// << СДО Я Н У С * ВЕР. ОТ 26 ЯНВ ’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0361643503607461
    emit_word(W_0042, f);
    // --- WORD 0043 @ 050053 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102701703637017
    emit_word(W_0043, f);
    // --- WORD 0044 @ 050054 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1320746303630417
    emit_word(W_0044, f);
    // --- WORD 0045 @ 050055 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0361441710422460
    emit_word(W_0045, f);
    // --- WORD 0046 @ 050056 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0340745614407402
    emit_word(W_0046, f);
    // --- WORD 0047 @ 050057 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0140747613221017
    emit_word(W_0047, f);
    // --- WORD 0048 @ 050060 ---
// GENERATED/FROM-LST janus.lst:91 N_GEN 0145 КОМАНДА 0200141707 417377 КОНД
// П’83 >>0’В’377’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0200141707417377
    emit_word(W_0048, f);
    // === SECTION: ПРИГЛ ===
    // --- WORD 0049 @ 050061 ---
// GENERATED/FROM-LST janus.lst:92 N_GEN 0146 КОМАНДА 1741737600 000000 ПРИГЛ
// КОНД П’Я>0000’М24В’376’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1741737600000000
    emit_word(W_0049, f);
    // === SECTION: СТРОК ===
    // --- WORD 0050 @ 050062 ---
// GENERATED/FROM-LST janus.lst:93 N_GEN 0147 КОМАНДА 0000000000 000015 СТРОК
// КОНД В’15’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000015
    // TEXT _ _ _ _ _ ,
    emit_text_word(TEXT_09, f);
    // === SECTION: МАХСТР ===
    // --- WORD 0051 @ 050063 ---
// GENERATED/FROM-LST janus.lst:94 N_GEN 0148 КОМАНДА 0000000000 000015 МАХСТР
// КОНД В’15’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000015
    // TEXT _ _ _ _ _ ,
    emit_text_word(TEXT_10, f);
    // === SECTION: D50064 ===
    // --- WORD 0052 @ 050064 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0052, f);
    // === SECTION: D50065 ===
    // --- WORD 0053 @ 050065 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0053, f);
    // === SECTION: D50066 ===
    // --- WORD 0054 @ 050066 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0054, f);
    // === SECTION: D50067 ===
    // --- WORD 0055 @ 050067 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0055, f);
    // === SECTION: СЛОГ ===
    // --- WORD 0056 @ 050070 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0056, f);
    // === SECTION: D50071 ===
    // --- WORD 0057 @ 050071 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0057, f);
    // === SECTION: D50072 ===
    // --- WORD 0058 @ 050072 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0058, f);
    // === SECTION: АДРЕС ===
    // --- WORD 0059 @ 050073 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0059, f);
    // === SECTION: СИМ ===
    // --- WORD 0060 @ 050074 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0060, f);
    // === SECTION: D50075 ===
    // --- WORD 0061 @ 050075 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0061, f);
    // === SECTION: D50076 ===
    // --- WORD 0062 @ 050076 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0062, f);
    // === SECTION: БОЛЬШЕ ===
    // --- WORD 0063 @ 050077 ---
// GENERATED/FROM-LST janus.lst:106 N_GEN 0160 КОМАНДА 0000000000 000036 БОЛЬШЕ
// КОНД П’>’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000036
    // TEXT _ _ _ _ _ >
    emit_text_word(TEXT_11, f);
    // === SECTION: ТИПЫ ===
    // --- WORD 0064 @ 050100 ---
// GENERATED/FROM-LST janus.lst:107 N_GEN 0161 КОМАНДА 0260744611 031777 ТИПЫ
// КОНД П’- ЖДУ0’В’377’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260744611031777
    emit_word(W_0064, f);
    // --- WORD 0065 @ 050101 ---
// GENERATED/FROM-LST janus.lst:108 N_GEN 0162 КОМАНДА 0260745214 020377 КОНД
// П’- КРА0’В’377’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260745214020377
    emit_word(W_0065, f);
    // --- WORD 0066 @ 050102 ---
// GENERATED/FROM-LST janus.lst:109 N_GEN 0163 КОМАНДА 0260744713 777400 КОНД
// П’- ЗП00’М8В’377’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260744713777400
    emit_word(W_0066, f);
    // --- WORD 0067 @ 050103 ---
// GENERATED/FROM-LST janus.lst:110 N_GEN 0164 КОМАНДА 0442240000 011417 КОНД
// П’(Е00) ’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0442240000011417
    emit_word(W_0067, f);
    // --- WORD 0068 @ 050104 ---
// GENERATED/FROM-LST janus.lst:111 N_GEN 0165 КОМАНДА 0260746115 777400 КОНД
// П’- СЧ00’М8В’377’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260746115777400
    emit_word(W_0068, f);
    // === SECTION: ЕЩЕ ===
    // --- WORD 0069 @ 050105 ---
// GENERATED/FROM-LST janus.lst:112 N_GEN 0166 КОМАНДА 1123444527 474376 ЕЩЕ
// КОНД П’ЕЩЕ000’М16В’136’М8В’170’В’376’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1123444527474376
    emit_word(W_0069, f);
    // === SECTION: ВСЕ370 ===
    // --- WORD 0070 @ 050106 ---
// GENERATED/FROM-LST janus.lst:113 N_GEN 0167 КОМАНДА 7617437076 174370 ВСЕ370
// КОНД М40В’370’М32В’370’М24В’370’М16В’370’М8В’370’В’370’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7617437076174370
    emit_word(W_0070, f);
    // === SECTION: ПРОБ4 ===
    // --- WORD 0071 @ 050107 ---
// GENERATED/FROM-LST janus.lst:114 N_GEN 0168 КОМАНДА 3066154330 607417 ПРОБ4
// КОНД М40В’143’М32В’143’М24В’143’М16В’143’П’ ’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3066154330607417
    emit_word(W_0071, f);
    // === SECTION: D50110 ===
    // --- WORD 0072 @ 050110 ---
// GENERATED/FROM-LST janus.lst:115 N_GEN 0169 КОМАНДА 0000002700 000005 D50110
// КОНД В’0000002700000005’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000002700000005
    // TEXT _ _ [ _ _ 5
    emit_text_word(TEXT_12, f);
    // --- WORD 0073 @ 050111 ---
// GENERATED/FROM-LST janus.lst:116 N_GEN 0170 КОМАНДА 0000003200 000004 КОНД
// В’0000003200000004’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000003200000004
    // TEXT _ _ ‘ _ _ 4
    emit_text_word(TEXT_13, f);
    // --- WORD 0074 @ 050112 ---
// GENERATED/FROM-LST janus.lst:117 N_GEN 0171 КОМАНДА 0000003300 000003 КОНД
// В’0000003300000003’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000003300000003
    // TEXT _ _ ’ _ _ 3
    emit_text_word(TEXT_14, f);
    // --- WORD 0075 @ 050113 ---
// GENERATED/FROM-LST janus.lst:118 N_GEN 0172 КОМАНДА 0000003400 000026 КОНД
// В’0000003400000026’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000003400000026
    // TEXT _ _ ≠ _ _ ;
    emit_text_word(TEXT_15, f);
    // --- WORD 0076 @ 050114 ---
// GENERATED/FROM-LST janus.lst:119 N_GEN 0173 КОМАНДА 0000003500 000027 КОНД
// В’0000003500000027’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000003500000027
    emit_word(W_0076, f);
    // === SECTION: ЦИФРЫ ===
    // --- WORD 0077 @ 050115 ---
// GENERATED/FROM-LST janus.lst:120 N_GEN 0174 КОМАНДА 0000000000 000000 ЦИФРЫ
// КОНД П’0’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0077, f);
    // --- WORD 0078 @ 050116 ---
// GENERATED/FROM-LST janus.lst:121 N_GEN 0175 КОМАНДА 0000000000 000001 КОНД
// П’1’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000001
    emit_word(W_0078, f);
    // --- WORD 0079 @ 050117 ---
// GENERATED/FROM-LST janus.lst:122 N_GEN 0176 КОМАНДА 0000000000 000002 КОНД
// П’2’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000002
    emit_word(W_0079, f);
    // --- WORD 0080 @ 050120 ---
// GENERATED/FROM-LST janus.lst:123 N_GEN 0177 КОМАНДА 0000000000 000003 КОНД
// П’3’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000003
    emit_word(W_0080, f);
    // --- WORD 0081 @ 050121 ---
// GENERATED/FROM-LST janus.lst:124 N_GEN 0178 КОМАНДА 0000000000 000004 КОНД
// П’4’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000004
    emit_word(W_0081, f);
    // --- WORD 0082 @ 050122 ---
// GENERATED/FROM-LST janus.lst:125 N_GEN 0179 КОМАНДА 0000000000 000005 КОНД
// П’5’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000005
    emit_word(W_0082, f);
    // --- WORD 0083 @ 050123 ---
// GENERATED/FROM-LST janus.lst:126 N_GEN 0180 КОМАНДА 0000000000 000006 КОНД
// П’6’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000006
    emit_word(W_0083, f);
    // --- WORD 0084 @ 050124 ---
// GENERATED/FROM-LST janus.lst:127 N_GEN 0181 КОМАНДА 0000000000 000007 КОНД
// П’7’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000007
    emit_word(W_0084, f);
    // --- WORD 0085 @ 050125 ---
// GENERATED/FROM-LST janus.lst:128 N_GEN 0182 КОМАНДА 0000000000 000010 КОНД
// П’8’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000010
    emit_word(W_0085, f);
    // --- WORD 0086 @ 050126 ---
// GENERATED/FROM-LST janus.lst:129 N_GEN 0183 КОМАНДА 0000000000 000011 КОНД
// П’9’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000011
    emit_word(W_0086, f);
    // --- WORD 0087 @ 050127 ---
// GENERATED/FROM-LST janus.lst:130 N_GEN 0184 КОМАНДА 0000000000 000040 КОНД
// П’А’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000040
    emit_word(W_0087, f);
    // === SECTION: Е6Е2 ===
    // --- WORD 0088 @ 050130 ---
// GENERATED/FROM-LST janus.lst:131 N_GEN 0185 КОМАНДА 0000000000 000042 Е6Е2
// КОНД П’В’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000042
    emit_word(W_0088, f);
    // === SECTION: П61 ===
    // --- WORD 0089 @ 050131 ---
// GENERATED/FROM-LST janus.lst:132 N_GEN 0186 КОМАНДА 0000000000 000061 П61
// КОНД П’С’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000061
    emit_word(W_0089, f);
    // === SECTION: П77 ===
    // --- WORD 0090 @ 050132 ---
// GENERATED/FROM-LST janus.lst:133 N_GEN 0187 КОМАНДА 0000000000 000077 П77
// КОНД П’D’ АSСII ВОПР. ЗНАК
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000077
    emit_word(W_0090, f);
    // --- WORD 0091 @ 050133 ---
// GENERATED/FROM-LST janus.lst:134 N_GEN 0188 КОМАНДА 0000000000 000045 КОНД
// П’Е’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000045
    emit_word(W_0091, f);
    // --- WORD 0092 @ 050134 ---
// GENERATED/FROM-LST janus.lst:135 N_GEN 0189 КОМАНДА 0000000000 000100 КОНД
// П’F’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000100
    emit_word(W_0092, f);
    // === SECTION: МПРАВ5 ===
    // --- WORD 0093 @ 050135 ---
// GENERATED/FROM-LST janus.lst:136 N_GEN 0190 КОМАНДА 0000340701 603407 МПРАВ5
// КОНД П’077777’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000340701603407
    emit_word(W_0093, f);
    // === SECTION: МАСКА3 ===
    // --- WORD 0094 @ 050136 ---
// GENERATED/FROM-LST janus.lst:137 N_GEN 0191 КОМАНДА 0000000001 603407 МАСКА3
// КОНД П’000777’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000001603407
    emit_word(W_0094, f);
    // === SECTION: МЛЕВ5 ===
    // --- WORD 0095 @ 050137 ---
// GENERATED/FROM-LST janus.lst:138 N_GEN 0192 КОМАНДА 0160340701 603400 МЛЕВ5
// КОНД П’777770’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0160340701603400
    emit_word(W_0095, f);
    // === SECTION: МАСКА4 ===
    // --- WORD 0096 @ 050140 ---
// GENERATED/FROM-LST janus.lst:139 N_GEN 0193 КОМАНДА 0000000701 603407 МАСКА4
// КОНД П’007777’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000701603407
    emit_word(W_0096, f);
    // === SECTION: МАСКА2 ===
    // --- WORD 0097 @ 050141 ---
// GENERATED/FROM-LST janus.lst:140 N_GEN 0194 КОМАНДА 0000000000 003407 МАСКА2
// КОНД П’000077’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000003407
    emit_word(W_0097, f);
    // === SECTION: ОТЛАДЧ ===
    // --- WORD 0098 @ 050142 ---
// GENERATED/FROM-LST janus.lst:141 N_GEN 0195 КОМАНДА 3410424242 024242 ОТЛАДЧ
// КОНД В’3410424242024242’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3410424242024242
    emit_word(W_0098, f);
    // --- WORD 0099 @ 050143 ---
// GENERATED/FROM-LST janus.lst:142 N_GEN 0196 КОМАНДА 4210424276 024242 КОНД
// В’4210424276024242’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4210424276024242
    emit_word(W_0099, f);
    // --- WORD 0100 @ 050144 ---
// GENERATED/FROM-LST janus.lst:143 N_GEN 0197 КОМАНДА 4210427624 026242 КОНД
// В’4210427624026242’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4210427624026242
    emit_word(W_0100, f);
    // --- WORD 0101 @ 050145 ---
// GENERATED/FROM-LST janus.lst:146 N_GEN 0198 КОМАНДА 4210424224 765244 КОНД
// В’4210424224765244’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4210424224765244
    emit_word(W_0101, f);
    // --- WORD 0102 @ 050146 ---
// GENERATED/FROM-LST janus.lst:147 N_GEN 0199 КОМАНДА 4210424224 424670 КОНД
// В’4210424224424670’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4210424224424670
    emit_word(W_0102, f);
    // --- WORD 0103 @ 050147 ---
// GENERATED/FROM-LST janus.lst:148 N_GEN 0200 КОМАНДА 4210424224 424244 КОНД
// В’4210424224424244’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4210424224424244
    emit_word(W_0103, f);
    // --- WORD 0104 @ 050150 ---
// GENERATED/FROM-LST janus.lst:149 N_GEN 0201 КОМАНДА 4210222224 424242 КОНД
// В’4210222224424242’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4210222224424242
    emit_word(W_0104, f);
    // --- WORD 0105 @ 050151 ---
// GENERATED/FROM-LST janus.lst:150 N_GEN 0202 КОМАНДА 3476161614 424242 КОНД
// В’3476161614424242’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3476161614424242
    emit_word(W_0105, f);
    // === SECTION: D50152 ===
    // --- WORD 0106 @ 050152 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0106, f);
    // --- WORD 0107 @ 050153 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0107, f);
    // --- WORD 0108 @ 050154 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 050155 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0109, f);
    // --- WORD 0110 @ 050156 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0110, f);
    // --- WORD 0111 @ 050157 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 050160 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0112, f);
    // --- WORD 0113 @ 050161 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 050162 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 050163 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0115, f);
    // === SECTION: D50164 ===
    // --- WORD 0116 @ 050164 ---
// GENERATED/FROM-LST janus.lst:152 N_GEN 0204 КОМАНДА 0000000000 002152 D50164
// КОНД В’0000000000002152’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000002152
    emit_word(W_0116, f);
    // === SECTION: D50165 ===
    // --- WORD 0117 @ 050165 ---
// GENERATED/FROM-LST janus.lst:153 N_GEN 0205 КОМАНДА 0000000000 000011 D50165
// КОНД П’000009’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000011
    emit_word(W_0117, f);
    // === SECTION: NТЕРМ ===
    // --- WORD 0118 @ 050166 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0118, f);
    // === SECTION: D50167 ===
    // --- WORD 0119 @ 050167 ---
// GENERATED/FROM-LST janus.lst:155 N_GEN 0207 КОМАНДА 0000000001 410000 D50167
// КОНД В’0000000001410000’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000001410000
    emit_word(W_0119, f);
    // === SECTION: УСТКИК ===
    // --- WORD 0120 @ 050170 ---
// GENERATED/FROM-LST janus.lst:157 N_GEN 0209 КОМАНДА 00 22 00000  УСТКИК МОДА
// GENERATED/FROM-LST janus.lst:158 N_GEN 0210 КОМАНДА 00 30 01664 ПБ
// МОЙКИК-ЯНУС-8
// COMMENT-SOURCE janus.be:132 next insn used as data
// PROVENANCE lst-code PROVED  OBJECT 0220000003001664
    emit_word(W_0120, f);
    // === SECTION: D50171 ===
    // --- WORD 0121 @ 050171 ---
// GENERATED/FROM-LST janus.lst:159 N_GEN 0211 КОМАНДА 15 24 01713 D50171 УИА
// КОНТЧК-ЯНУС-8(М15)
// GENERATED/FROM-LST janus.lst:160 N_GEN 0212 КОМАНДА 00 30  0000  ПБ    ТВ202
// GENERATED/N2 R: +ДИСП70/ТВ202=003614 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640171303003614
    emit_word(W_0121, f);
    // === SECTION: D50172 ===
    // --- WORD 0122 @ 050172 ---
// GENERATED/FROM-LST janus.lst:162 N_GEN 0214 КОМАНДА 15 24 01713 D50172 УИА
// КОНТЧК-ЯНУС-8(М15)
// GENERATED/FROM-LST janus.lst:163 N_GEN 0215 КОМАНДА 00 30  0000  ПБ    ТВ201
// GENERATED/N2 R: +ДИСП70/ТВ201=003502 +extra 00000
// COMMENT-SOURCE janus.be:137 next insn used as data
// PROVENANCE lst-reloc TESTED  OBJECT 6640171303003502
    emit_word(W_0122, f);
    // === SECTION: ВОСКИК ===
    // --- WORD 0123 @ 050173 ---
// GENERATED/FROM-LST janus.lst:165 N_GEN 0217 КОМАНДА 00 23 0000 ВОСКИК МОД И17
// GENERATED/FROM-LST janus.lst:166 N_GEN 0218 КОМАНДА 17 24 00000  УИА   0(М17)
// GENERATED/N2 L: +ДИСП70/И17=002220 +extra 00000
// COMMENT-SOURCE janus.be:140 next insn used as data
// PROVENANCE lst-reloc TESTED  OBJECT 0230222076400000
    emit_word(W_0123, f);
    // === SECTION: G50174 ===
    // --- WORD 0124 @ 050174 ---
// GENERATED/FROM-LST janus.lst:168 N_GEN 0220 КОМАНДА 15 24 0000 G50174 УИА
// ТВ215(М15)
// GENERATED/FROM-LST janus.lst:169 N_GEN 0221 КОМАНДА 00 30  0000  ПБ    ТВ202
// GENERATED/N2 L: +ДИСП70/ТВ215=003616 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТВ202=003614 +extra 00000
// COMMENT-SOURCE janus.be:143 next insn used as data
// PROVENANCE lst-reloc TESTED  OBJECT 6640361603003614
    emit_word(W_0124, f);
    // === SECTION: G50175 ===
    // --- WORD 0125 @ 050175 ---
// GENERATED/FROM-LST janus.lst:171 N_GEN 0223 КОМАНДА 15 24 0000 G50175 УИА
// ЗАПРК(М15)
// GENERATED/FROM-LST janus.lst:172 N_GEN 0224 КОМАНДА 00 30  0000  ПБ    ТВ201
// GENERATED/N2 L: +ДИСП70/ЗАПРК=003553 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТВ201=003502 +extra 00000
// COMMENT-SOURCE janus.be:146 next insn used as data
// PROVENANCE lst-reloc TESTED  OBJECT 6640355303003502
    emit_word(W_0125, f);
    // === SECTION: ФЛАГИ ===
    // --- WORD 0126 @ 050176 ---
// COMMENT-SOURCE janus.be:150 ФЛАГИ:
// COMMENT-SOURCE janus.be:151 Е9: принят слог во время ожидания выдачи
// COMMENT-SOURCE janus.be:152 Е8: идет выдача строки
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0126, f);
    // === SECTION: G50177 ===
    // --- WORD 0127 @ 050177 ---
// GENERATED/FROM-LST janus.lst:179 N_GEN 0231 КОМАНДА 10 010 0057 50067 G50177
// СЧ D50067
// GENERATED/FROM-LST janus.lst:180 N_GEN 0232 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010005700400015
    emit_word(W_0127, f);
    // --- WORD 0128 @ 050200 ---
// GENERATED/FROM-LST janus.lst:181 N_GEN 0233 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST janus.lst:182 N_GEN 0234 КОМАНДА 00 26 0000 ПО Р4 В
// ДИСП70: ПАМ 1
// GENERATED/N2 R: +ДИСП70/Р4=001424 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011702601424
    emit_word(W_0128, f);
    // --- WORD 0129 @ 050201 ---
// GENERATED/FROM-LST janus.lst:183 N_GEN 0235 КОМАНДА 00 040 0021  УИ    М21
// GENERATED/FROM-LST janus.lst:184 N_GEN 0236 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040002164100000
    emit_word(W_0129, f);
    // --- WORD 0130 @ 050202 ---
// GENERATED/FROM-LST janus.lst:185 N_GEN 0237 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST janus.lst:186 N_GEN 0238 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200357000000
    emit_word(W_0130, f);
    // === SECTION: G50203 ===
    // --- WORD 0131 @ 050203 ---
// GENERATED/FROM-LST janus.lst:187 N_GEN 0239 КОМАНДА 10 010 0052 50062 G50203
// СЧ СТРОК
// GENERATED/FROM-LST janus.lst:188 N_GEN 0240 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010005200050162
    emit_word(W_0131, f);
    // --- WORD 0132 @ 050204 ---
// GENERATED/FROM-LST janus.lst:189 N_GEN 0241 КОМАНДА 10 000 0052 50062 ЗП
// СТРОК
// GENERATED/FROM-LST janus.lst:190 N_GEN 0242 КОМАНДА 00 037 0007  РЖА   ’7’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000005200370007
    emit_word(W_0132, f);
    // --- WORD 0133 @ 050205 ---
// GENERATED/FROM-LST janus.lst:191 N_GEN 0243 КОМАНДА 13 27 00000  ПЕ    (М13)
// GENERATED/FROM-LST janus.lst:192 N_GEN 0244 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5670000000420013
    emit_word(W_0133, f);
    // --- WORD 0134 @ 050206 ---
// GENERATED/FROM-LST janus.lst:193 N_GEN 0245 КОМАНДА 10 000 0054 50064 ЗП
// D50064
// GENERATED/FROM-LST janus.lst:194 N_GEN 0246 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000005400420015
    emit_word(W_0134, f);
    // --- WORD 0135 @ 050207 ---
// GENERATED/FROM-LST janus.lst:195 N_GEN 0247 КОМАНДА 10 000 0056 50066 ЗП
// D50066
// GENERATED/FROM-LST janus.lst:196 N_GEN 0248 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000005600420006
    emit_word(W_0135, f);
    // --- WORD 0136 @ 050210 ---
// GENERATED/FROM-LST janus.lst:197 N_GEN 0249 КОМАНДА 10 000 0030 50040 ЗП
// D50040
// GENERATED/FROM-LST janus.lst:198 N_GEN 0250 КОМАНДА 10 010 0053 50063 СЧ
// МАХСТР
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003040100053
    emit_word(W_0136, f);
    // --- WORD 0137 @ 050211 ---
// GENERATED/FROM-LST janus.lst:199 N_GEN 0251 КОМАНДА 10 000 0052 50062 ЗП
// СТРОК
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 4000005242200075
    emit_word(W_0137, f);
    // --- WORD 0138 @ 050212 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 1640000042200316
    emit_word(W_0138, f);
    // --- WORD 0139 @ 050213 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0220000057100000
    emit_word(W_0139, f);
    // --- WORD 0140 @ 050214 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220014216400000
    emit_word(W_0140, f);
    // --- WORD 0141 @ 050215 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220040067100000
    emit_word(W_0141, f);
    // --- WORD 0142 @ 050216 ---
// GENERATED/FROM-LST janus.lst:204 N_GEN 0264 КОМАНДА 10 010 0142 50152 СЧ
// D50152
// GENERATED/FROM-LST janus.lst:205 N_GEN 0265 КОМАНДА 10 012 0013 50023 НТЖ
// БАЙТЫ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010014240120013
    emit_word(W_0142, f);
    // --- WORD 0143 @ 050217 ---
// GENERATED/FROM-LST janus.lst:206 N_GEN 0266 КОМАНДА 10 011 0013 50023 И БАЙТЫ
// GENERATED/FROM-LST janus.lst:207 N_GEN 0267 КОМАНДА 10 27 00777 51007 ПЕ
// G51007
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4011001342700777
    emit_word(W_0143, f);
    // --- WORD 0144 @ 050220 ---
// GENERATED/FROM-LST janus.lst:208 N_GEN 0268 КОМАНДА 10 23 00056 50066 МОД
// D50066
// GENERATED/FROM-LST janus.lst:211 N_GEN 0269 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4230005666400000
    emit_word(W_0144, f);
    // --- WORD 0145 @ 050221 ---
// GENERATED/FROM-LST janus.lst:212 N_GEN 0270 КОМАНДА 10 23 00030 50040 МОД
// D50040
// GENERATED/FROM-LST janus.lst:213 N_GEN 0271 КОМАНДА 06 24 00000  УИА   0(М6)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4230003032400000
    emit_word(W_0145, f);
    // --- WORD 0146 @ 050222 ---
// GENERATED/FROM-LST janus.lst:214 N_GEN 0272 КОМАНДА 10 23 00054 50064 МОД
// D50064
// GENERATED/FROM-LST janus.lst:215 N_GEN 0273 КОМАНДА 00 30 00000  ПБ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4230005403000000
    emit_word(W_0146, f);
    // === SECTION: G50223 ===
    // --- WORD 0147 @ 050223 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220066767100000
    emit_word(W_0147, f);
    // --- WORD 0148 @ 050224 ---
// GENERATED/FROM-LST janus.lst:217 N_GEN 0277 КОМАНДА 10 010 0063 50073 СЧ
// АДРЕС
// GENERATED/FROM-LST janus.lst:218 N_GEN 0278 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006300360117
    emit_word(W_0148, f);
    // --- WORD 0149 @ 050225 ---
// GENERATED/FROM-LST janus.lst:219 N_GEN 0279 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST janus.lst:220 N_GEN 0280 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001672200000
    emit_word(W_0149, f);
    // --- WORD 0150 @ 050226 ---
// GENERATED/FROM-LST janus.lst:221 N_GEN 0281 КОМАНДА 10 010 0070 50100 СЧ ТИПЫ
// GENERATED/FROM-LST janus.lst:222 N_GEN 0282 КОМАНДА 10 000 0733 50743 ЗП
// D50743
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010007040000733
    emit_word(W_0150, f);
    // --- WORD 0151 @ 050227 ---
// GENERATED/FROM-LST janus.lst:223 N_GEN 0283 КОМАНДА 10 010 0063 50073 СЧ
// АДРЕС
// GENERATED/FROM-LST janus.lst:224 N_GEN 0284 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006300360151
    emit_word(W_0151, f);
    // --- WORD 0152 @ 050230 ---
// GENERATED/FROM-LST janus.lst:225 N_GEN 0285 КОМАНДА 10 006 0121 50131 ВЧОБ
// П61
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 4006012142200715
    emit_word(W_0152, f);
    // --- WORD 0153 @ 050231 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0220000067100000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 050232 ---
// GENERATED/FROM-LST janus.lst:227 N_GEN 0289 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST janus.lst:228 N_GEN 0290 КОМАНДА 10 015 0073 50103 ИЛИ
// ТИПЫ+3
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006040150073
    emit_word(W_0154, f);
    // --- WORD 0155 @ 050233 ---
// GENERATED/FROM-LST janus.lst:229 N_GEN 0291 КОМАНДА 10 000 0732 50742 ЗП
// D50742
// GENERATED/FROM-LST janus.lst:230 N_GEN 0292 КОМАНДА 10 010 0063 50073 СЧ
// АДРЕС
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000073240100063
    emit_word(W_0155, f);
    // --- WORD 0156 @ 050234 ---
// GENERATED/FROM-LST janus.lst:231 N_GEN 0293 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST janus.lst:232 N_GEN 0294 КОМАНДА 10 27 00730 50740 ПЕ
// G50740
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007242700730
    emit_word(W_0156, f);
    // --- WORD 0157 @ 050235 ---
// GENERATED/FROM-LST janus.lst:233 N_GEN 0295 КОМАНДА 10 010 0077 50107 СЧ
// ПРОБ4
// GENERATED/FROM-LST janus.lst:234 N_GEN 0296 КОМАНДА 10 000 0731 50741 ЗП
// D50741
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010007740000731
    emit_word(W_0157, f);
    // --- WORD 0158 @ 050236 ---
// GENERATED/FROM-LST janus.lst:235 N_GEN 0297 КОМАНДА 10 30 00730 50740 ПБ
// G50740
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300073002200000
    emit_word(W_0158, f);
    // === SECTION: G50237 ===
    // --- WORD 0159 @ 050237 ---
// GENERATED/FROM-LST janus.lst:239 N_GEN 0300 КОМАНДА 00 040 0017 G50237 УИ М17
// GENERATED/FROM-LST janus.lst:240 N_GEN 0301 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001700420016
    emit_word(W_0159, f);
    // --- WORD 0160 @ 050240 ---
// GENERATED/FROM-LST janus.lst:241 N_GEN 0302 КОМАНДА 15 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST janus.lst:242 N_GEN 0303 КОМАНДА 17 010 0004  СЧ    4(М17)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6400003174100004
    emit_word(W_0160, f);
    // --- WORD 0161 @ 050241 ---
// GENERATED/FROM-LST janus.lst:243 N_GEN 0304 КОМАНДА 00 011 0000  И     Е48П16
// GENERATED/FROM-LST janus.lst:244 N_GEN 0305 КОМАНДА 15 000 0032 50042 ЗП
// D50042
// GENERATED/N2 L: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011141464000032
    emit_word(W_0161, f);
    // --- WORD 0162 @ 050242 ---
// GENERATED/FROM-LST janus.lst:245 N_GEN 0306 КОМАНДА 00 042 0027  СЧИ   М27
// GENERATED/FROM-LST janus.lst:246 N_GEN 0307 КОМАНДА 15 000 0033 50043 ЗП
// D50043
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042002764000033
    emit_word(W_0162, f);
    // --- WORD 0163 @ 050243 ---
// GENERATED/FROM-LST janus.lst:247 N_GEN 0308 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/FROM-LST janus.lst:248 N_GEN 0309 КОМАНДА 00 003 0000  СЧМ   РК
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/N2 R: +ДИСП70/РК=002214 +extra 30000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010221300032214
    emit_word(W_0163, f);
    // --- WORD 0164 @ 050244 ---
// GENERATED/FROM-LST janus.lst:249 N_GEN 0310 КОМАНДА 00 003 0000  СЧМ   РМР
// GENERATED/FROM-LST janus.lst:250 N_GEN 0311 КОМАНДА 00 043 0033  СЧИМ  М33
// GENERATED/N2 L: +ДИСП70/РМР=002215 +extra 30000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0003221500430033
    emit_word(W_0164, f);
    // --- WORD 0165 @ 050245 ---
// GENERATED/FROM-LST janus.lst:251 N_GEN 0312 КОМАНДА 00 043 0032  СЧИМ  М32
// GENERATED/FROM-LST janus.lst:252 N_GEN 0313 КОМАНДА 15 015 0032 50042 ИЛИ
// D50042
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0043003264150032
    emit_word(W_0165, f);
    // --- WORD 0166 @ 050246 ---
// GENERATED/FROM-LST janus.lst:253 N_GEN 0314 КОМАНДА 17 003 0000  СЧМ   (М17)
// GENERATED/FROM-LST janus.lst:254 N_GEN 0315 КОМАНДА 00 011 0000  И     Е48П16
// GENERATED/N2 R: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7403000000111414
    emit_word(W_0166, f);
    // --- WORD 0167 @ 050247 ---
// GENERATED/FROM-LST janus.lst:255 N_GEN 0316 КОМАНДА 15 015 0033 50043 ИЛИ
// D50043
// GENERATED/FROM-LST janus.lst:256 N_GEN 0317 КОМАНДА 00 003 0000  СЧМ   И20
// GENERATED/N2 R: +ДИСП70/И20=002221 +extra 30000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6415003300032221
    emit_word(W_0167, f);
    // --- WORD 0168 @ 050250 ---
// GENERATED/FROM-LST janus.lst:257 N_GEN 0318 КОМАНДА 00 003 0000  СЧМ   И17
// GENERATED/FROM-LST janus.lst:258 N_GEN 0319 КОМАНДА 00 003 0000  СЧМ   И16
// GENERATED/N2 L: +ДИСП70/И17=002220 +extra 30000
// GENERATED/N2 R: +ДИСП70/И16=002217 +extra 30000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0003222000032217
    emit_word(W_0168, f);
    // --- WORD 0169 @ 050251 ---
// GENERATED/FROM-LST janus.lst:259 N_GEN 0320 КОМАНДА 00 003 0000  СЧМ   И15
// GENERATED/FROM-LST janus.lst:260 N_GEN 0321 КОМАНДА 16 24 00015 УИА 13(М16)
// GENERATED/N2 L: +ДИСП70/И15=002216 +extra 30000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0003221672400015
    emit_word(W_0169, f);
    // === SECTION: G50252 ===
    // --- WORD 0170 @ 050252 ---
// GENERATED/FROM-LST janus.lst:261 N_GEN 0322 КОМАНДА 16 143 7777 G50252 СЧИМ
// -1(М16)
// GENERATED/FROM-LST janus.lst:262 N_GEN 0323 КОМАНДА 16 25 77777 СЛИА -1(М16)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7143777772577777
    emit_word(W_0170, f);
    // --- WORD 0171 @ 050253 ---
// GENERATED/FROM-LST janus.lst:263 N_GEN 0324 КОМАНДА 15 22 00242 50252 МОДА
// G50252
// GENERATED/FROM-LST janus.lst:264 N_GEN 0325 КОМАНДА 16 35 00000  ПИНО  (М16)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6620024273500000
    emit_word(W_0171, f);
    // --- WORD 0172 @ 050254 ---
// GENERATED/FROM-LST janus.lst:265 N_GEN 0326 КОМАНДА 15 23 00031 50041 МОД
// D50041
// GENERATED/FROM-LST janus.lst:266 N_GEN 0327 КОМАНДА 00 30 00000  ПБ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6630003103000000
    emit_word(W_0172, f);
    // === SECTION: ИНИЦ ===
    // --- WORD 0173 @ 050255 ---
// GENERATED/FROM-LST janus.lst:269 N_GEN 0330 КОМАНДА 00 033 0153 ИНИЦ УВВ
// ’153’
// GENERATED/FROM-LST janus.lst:270 N_GEN 0331 КОМАНДА 00 010 0153  СЧ    Е8
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033015300100153
    emit_word(W_0173, f);
    // --- WORD 0174 @ 050256 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220031063100000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 050257 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220037537100000
    emit_word(W_0175, f);
    // === SECTION: ЖДСЛСЛ ===
    // --- WORD 0176 @ 050260 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220051063100000
    emit_word(W_0176, f);
    // --- WORD 0177 @ 050261 ---
// GENERATED/FROM-LST janus.lst:276 N_GEN 0341 КОМАНДА 00 033 4143  УВВ   ’4143’
// GENERATED/FROM-LST janus.lst:277 N_GEN 0342 КОМАНДА 00 033 0153  УВВ   ’153’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033414300330153
    emit_word(W_0177, f);
    // --- WORD 0178 @ 050262 ---
// GENERATED/FROM-LST janus.lst:278 N_GEN 0343 КОМАНДА 10 000 0060 50070 ЗП СЛОГ
// GENERATED/FROM-LST janus.lst:279 N_GEN 0344 КОМАНДА 00 011 0144  И     Е15
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000006000110144
    emit_word(W_0178, f);
    // --- WORD 0179 @ 050263 ---
// GENERATED/FROM-LST janus.lst:280 N_GEN 0345 КОМАНДА 10 26 00250 50260 ПО
// ЖДСЛСЛ
// GENERATED/FROM-LST janus.lst:281 N_GEN 0346 КОМАНДА 10 010 0060 50070 СЧ СЛОГ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260025040100060
    emit_word(W_0179, f);
    // --- WORD 0180 @ 050264 ---
// GENERATED/FROM-LST janus.lst:282 N_GEN 0347 КОМАНДА 00 011 0000  И     П30
// GENERATED/FROM-LST janus.lst:283 N_GEN 0348 КОМАНДА 00 012 0157  НТЖ   Е4
// GENERATED/N2 L: +ДИСП70/П30=000526 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011052600120157
    emit_word(W_0180, f);
    // --- WORD 0181 @ 050265 ---
// GENERATED/FROM-LST janus.lst:284 N_GEN 0349 КОМАНДА 10 26 00260 50270 ПО
// G50270
// GENERATED/FROM-LST janus.lst:285 N_GEN 0350 КОМАНДА 10 010 0060 50070 СЧ СЛОГ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260026040100060
    emit_word(W_0181, f);
    // --- WORD 0182 @ 050266 ---
// GENERATED/FROM-LST janus.lst:286 N_GEN 0351 КОМАНДА 00 015 0000  ИЛИ   П30
// GENERATED/FROM-LST janus.lst:287 N_GEN 0352 КОМАНДА 00 012 0000  НТЖ   П30
// GENERATED/N2 L: +ДИСП70/П30=000526 +extra 50000
// GENERATED/N2 R: +ДИСП70/П30=000526 +extra 20000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015052600120526
    emit_word(W_0182, f);
    // --- WORD 0183 @ 050267 ---
// GENERATED/FROM-LST janus.lst:288 N_GEN 0353 КОМАНДА 10 000 0060 50070 ЗП СЛОГ
// GENERATED/FROM-LST janus.lst:289 N_GEN 0354 КОМАНДА 10 30 00260 50270 ПБ
// G50270
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000006043000260
    emit_word(W_0183, f);
    // === SECTION: G50270 ===
    // --- WORD 0184 @ 050270 ---
// GENERATED/FROM-LST janus.lst:290 N_GEN 0355 КОМАНДА 00 010 0000 G50270 СЧ
// П140
// GENERATED/FROM-LST janus.lst:291 N_GEN 0356 КОМАНДА 00 033 0034  УВВ   ’34’
// GENERATED/N2 L: +ДИСП70/П140=000544 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010054400330034
    emit_word(W_0184, f);
    // --- WORD 0185 @ 050271 ---
// GENERATED/FROM-LST janus.lst:292 N_GEN 0357 КОМАНДА 00 033 0153  УВВ   ’153’
// GENERATED/FROM-LST janus.lst:293 N_GEN 0358 КОМАНДА 00 010 0157  СЧ    Е4
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033015300100157
    emit_word(W_0185, f);
    // --- WORD 0186 @ 050272 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220031063100000
    emit_word(W_0186, f);
    // --- WORD 0187 @ 050273 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220037537100000
    emit_word(W_0187, f);
    // --- WORD 0188 @ 050274 ---
// GENERATED/FROM-LST janus.lst:296 N_GEN 0365 КОМАНДА 02 24 77776  УИА   -2(М2)
// GENERATED/FROM-LST janus.lst:297 N_GEN 0366 КОМАНДА 10 010 0020 50030 СЧ П377
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1247777640100020
    emit_word(W_0188, f);
    // --- WORD 0189 @ 050275 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220031363100000
    emit_word(W_0189, f);
    // === SECTION: G50276 ===
    // --- WORD 0190 @ 050276 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220037537100000
    emit_word(W_0190, f);
    // --- WORD 0191 @ 050277 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220026613700000
    emit_word(W_0191, f);
    // --- WORD 0192 @ 050300 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220031063100000
    emit_word(W_0192, f);
    // --- WORD 0193 @ 050301 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220037537100000
    emit_word(W_0193, f);
    // --- WORD 0194 @ 050302 ---
// GENERATED/FROM-LST janus.lst:303 N_GEN 0382 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST janus.lst:304 N_GEN 0383 КОМАНДА 00 033 0153  УВВ   ’153’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000330153
    emit_word(W_0194, f);
    // --- WORD 0195 @ 050303 ---
// GENERATED/FROM-LST janus.lst:305 N_GEN 0384 КОМАНДА 00 033 0030  УВВ   ’30’
// GENERATED/FROM-LST janus.lst:306 N_GEN 0385 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033003077000000
    emit_word(W_0195, f);
    // === SECTION: ЧИТ8 ===
    // --- WORD 0196 @ 050304 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220064467100000
    emit_word(W_0196, f);
    // --- WORD 0197 @ 050305 ---
// GENERATED/FROM-LST janus.lst:308 N_GEN 0389 КОМАНДА 10 011 0076 50106 И
// ВСЕ370
// GENERATED/FROM-LST janus.lst:309 N_GEN 0390 КОМАНДА 10 27 00724 50734 ПЕ ОШИБ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4011007642700724
    emit_word(W_0197, f);
    // --- WORD 0198 @ 050306 ---
// GENERATED/FROM-LST janus.lst:310 N_GEN 0391 КОМАНДА 10 010 0065 50075 СЧ
// D50075
// GENERATED/FROM-LST janus.lst:311 N_GEN 0392 КОМАНДА 10 020 0125 50135 СБР
// МПРАВ5
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006540200125
    emit_word(W_0198, f);
    // --- WORD 0199 @ 050307 ---
// GENERATED/FROM-LST janus.lst:312 N_GEN 0393 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/FROM-LST janus.lst:313 N_GEN 0394 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014157000000
    emit_word(W_0199, f);
    // === SECTION: G50310 ===
    // --- WORD 0200 @ 050310 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220064467100000
    emit_word(W_0200, f);
    // --- WORD 0201 @ 050311 ---
// GENERATED/FROM-LST janus.lst:315 N_GEN 0398 КОМАНДА 00 020 0000  СБР   ПРОБ6
// GENERATED/FROM-LST janus.lst:316 N_GEN 0399 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +МОТТ/ПРОБ6=077204 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0120720400360130
    emit_word(W_0201, f);
    // --- WORD 0202 @ 050312 ---
// GENERATED/FROM-LST janus.lst:317 N_GEN 0400 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST janus.lst:318 N_GEN 0401 КОМАНДА 05 24 77773  УИА   -5(М5)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003126477773
    emit_word(W_0202, f);
    // === SECTION: G50313 ===
    // --- WORD 0203 @ 050313 ---
// GENERATED/FROM-LST janus.lst:319 N_GEN 0402 КОМАНДА 10 010 0065 50075 G50313
// СЧ D50075
// GENERATED/FROM-LST janus.lst:320 N_GEN 0403 КОМАНДА 10 22 00020 50030 МОДА
// П377
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006542200020
    emit_word(W_0203, f);
    // --- WORD 0204 @ 050314 ---
// GENERATED/FROM-LST janus.lst:321 N_GEN 0404 КОМАНДА 05 020 0000  СБР   (М5)
// GENERATED/FROM-LST janus.lst:322 N_GEN 0405 КОМАНДА 00 034 0173  СЛПА  64+59
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2420000000340173
    emit_word(W_0204, f);
    // --- WORD 0205 @ 050315 ---
// GENERATED/FROM-LST janus.lst:323 N_GEN 0406 КОМАНДА 10 26 00724 50734 ПО ОШИБ
// GENERATED/FROM-LST janus.lst:325 N_GEN 0410 КОМАНДА 10 010 0031 50041 СЧ
// D50041
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260072442200303
    emit_word(W_0205, f);
    // --- WORD 0206 @ 050316 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 2770000040100031
    emit_word(W_0206, f);
    // --- WORD 0207 @ 050317 ---
// GENERATED/FROM-LST janus.lst:326 N_GEN 0411 КОМАНДА 13 044 0015 УИИ М15(М13)
// GENERATED/FROM-LST janus.lst:327 N_GEN 0412 КОМАНДА 10 30 00705 50715 ПБ
// G50715
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5444001543000705
    emit_word(W_0207, f);
    // === SECTION: СЛУЖСЛ ===
    // --- WORD 0208 @ 050320 ---
// GENERATED/FROM-LST janus.lst:331 N_GEN 0416 КОМАНДА 10 000 0031 50041 СЛУЖСЛ
// ЗП D50041
// GENERATED/FROM-LST janus.lst:332 N_GEN 0417 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// COMMENT-SOURCE janus.be:300 сделай служебный слог(М14)
// PROVENANCE lst-reloc TESTED  OBJECT 4000003100100221
    emit_word(W_0208, f);
    // --- WORD 0209 @ 050321 ---
// GENERATED/FROM-LST janus.lst:333 N_GEN 0418 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST janus.lst:334 N_GEN 0419 КОМАНДА 00 015 0144  ИЛИ   Е15
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300150144
    emit_word(W_0209, f);
    // --- WORD 0210 @ 050322 ---
// GENERATED/FROM-LST janus.lst:335 N_GEN 0420 КОМАНДА 10 015 0031 50041 ИЛИ
// D50041
// COMMENT-SOURCE janus.be:308 сделай слог(М14)
// PROVENANCE lst-code PROVED  OBJECT 4015003102200000
    emit_word(W_0210, f);
    // === SECTION: ФОРМСЛ ===
    // --- WORD 0211 @ 050323 ---
// GENERATED/FROM-LST janus.lst:342 N_GEN 0424 КОМАНДА 10 000 0031 50041 ФОРМСЛ
// ЗП D50041
// GENERATED/FROM-LST janus.lst:343 N_GEN 0425 КОМАНДА 10 010 0156 50166 СЧ
// NТЕРМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003140100156
    emit_word(W_0211, f);
    // --- WORD 0212 @ 050324 ---
// GENERATED/FROM-LST janus.lst:344 N_GEN 0426 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST janus.lst:345 N_GEN 0427 КОМАНДА 10 015 0031 50041 ИЛИ
// D50041
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007040150031
    emit_word(W_0212, f);
    // --- WORD 0213 @ 050325 ---
// GENERATED/FROM-LST janus.lst:346 N_GEN 0428 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST janus.lst:347 N_GEN 0429 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003163000000
    emit_word(W_0213, f);
    // === SECTION: ВЫДСТР ===
    // --- WORD 0214 @ 050326 ---
// COMMENT-SOURCE janus.be:317 выдача строки(М13), строка на М3
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220055063100000
    emit_word(W_0214, f);
    // --- WORD 0215 @ 050327 ---
// GENERATED/FROM-LST janus.lst:352 N_GEN 0436 КОМАНДА 02 24 77773  УИА   -5(М2)
// GENERATED/FROM-LST janus.lst:353 N_GEN 0437 КОМАНДА 00 010 0157  СЧ    Е4
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1247777300100157
    emit_word(W_0215, f);
    // --- WORD 0216 @ 050330 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220031063100000
    emit_word(W_0216, f);
    // --- WORD 0217 @ 050331 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220037537100000
    emit_word(W_0217, f);
    // --- WORD 0218 @ 050332 ---
// GENERATED/FROM-LST janus.lst:356 N_GEN 0444 КОМАНДА 10 010 0166 50176 СЧ
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:357 N_GEN 0445 КОМАНДА 00 015 0153  ИЛИ   Е8
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010016600150153
    emit_word(W_0218, f);
    // --- WORD 0219 @ 050333 ---
// GENERATED/FROM-LST janus.lst:358 N_GEN 0446 КОМАНДА 10 000 0166 50176 ЗП
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:359 N_GEN 0447 КОМАНДА 10 010 0020 50030 СЧ П377
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000016640100020
    emit_word(W_0219, f);
    // === SECTION: СЛЕДСИ ===
    // --- WORD 0220 @ 050334 ---
// GENERATED/FROM-LST janus.lst:360 N_GEN 0448 КОМАНДА 10 30 00361 50371 ПБ
// ВЫДСИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 4300036102200000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 050335 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220046363100000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 050336 ---
// GENERATED/FROM-LST janus.lst:362 N_GEN 0452 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST janus.lst:363 N_GEN 0453 КОМАНДА 16 25 77632 СЛИА
// -’146’(М16)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001672577632
    emit_word(W_0222, f);
    // --- WORD 0223 @ 050337 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220035673400000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 050340 ---
// GENERATED/FROM-LST janus.lst:365 N_GEN 0457 КОМАНДА 16 25 77764 СЛИА
// ’146’-’162’(М16)
// GENERATED/FROM-LST janus.lst:367 N_GEN 0461 КОМАНДА 16 25 77773 СЛИА
// ’162’-’167’(М16)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257776442200357
    emit_word(W_0224, f);
    // --- WORD 0225 @ 050341 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 7340000072577773
    emit_word(W_0225, f);
    // --- WORD 0226 @ 050342 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220035773400000
    emit_word(W_0226, f);
    // --- WORD 0227 @ 050343 ---
// GENERATED/FROM-LST janus.lst:369 N_GEN 0465 КОМАНДА 16 25 77777 СЛИА
// ’167’-’170’(М16)
// GENERATED/FROM-LST janus.lst:371 N_GEN 0469 КОМАНДА 16 25 77777 СЛИА
// ’170’-’171’(М16)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257777742200357
    emit_word(W_0227, f);
    // --- WORD 0228 @ 050344 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 7340000072577777
    emit_word(W_0228, f);
    // --- WORD 0229 @ 050345 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220035773400000
    emit_word(W_0229, f);
    // --- WORD 0230 @ 050346 ---
// GENERATED/FROM-LST janus.lst:373 N_GEN 0473 КОМАНДА 16 25 77777 СЛИА
// ’171’-’172’(М16)
// GENERATED/FROM-LST janus.lst:375 N_GEN 0477 КОМАНДА 16 25 77775 СЛИА
// ’172’-’175’(М16)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257777742200364
    emit_word(W_0230, f);
    // --- WORD 0231 @ 050347 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 7340000072577775
    emit_word(W_0231, f);
    // --- WORD 0232 @ 050350 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220035473400000
    emit_word(W_0232, f);
    // --- WORD 0233 @ 050351 ---
// GENERATED/FROM-LST janus.lst:377 N_GEN 0481 КОМАНДА 16 25 77777 СЛИА
// ’175’-’176’(М16)
// GENERATED/FROM-LST janus.lst:379 N_GEN 0485 КОМАНДА 16 25 77777 СЛИА
// ’176’-’177’(М16)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257777742200357
    emit_word(W_0233, f);
    // --- WORD 0234 @ 050352 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 7340000072577777
    emit_word(W_0234, f);
    // --- WORD 0235 @ 050353 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220035773400000
    emit_word(W_0235, f);
    // --- WORD 0236 @ 050354 ---
// GENERATED/FROM-LST janus.lst:381 N_GEN 0489 КОМАНДА 16 25 77763 СЛИА
// ’177’-’214’(М16)
// GENERATED/FROM-LST janus.lst:383 N_GEN 0493 КОМАНДА 16 25 77616 СЛИА
// ’214’-’376’(М16)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257776342200355
    emit_word(W_0236, f);
    // --- WORD 0237 @ 050355 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 7340000072577616
    emit_word(W_0237, f);
    // --- WORD 0238 @ 050356 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220037373400000
    emit_word(W_0238, f);
    // --- WORD 0239 @ 050357 ---
// GENERATED/FROM-LST janus.lst:385 N_GEN 0497 КОМАНДА 16 25 77777 СЛИА
// ’376’-’377’(М16)
// GENERATED/FROM-LST janus.lst:387 N_GEN 0501 КОМАНДА 00 005 0000  ВЧ    П143
// GENERATED/N2 R: +МОТТ/П143=076015 +extra 50000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7257777742200364
    emit_word(W_0239, f);
    // --- WORD 0240 @ 050360 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 7340000001056015
    emit_word(W_0240, f);
    // --- WORD 0241 @ 050361 ---
// GENERATED/FROM-LST janus.lst:388 N_GEN 0502 КОМАНДА 10 27 00357 50367 ПЕ
// G50367
// GENERATED/FROM-LST janus.lst:389 N_GEN 0503 КОМАНДА 00 037 0007  РЖА   ’7’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270035700370007
    emit_word(W_0241, f);
    // --- WORD 0242 @ 050362 ---
// GENERATED/FROM-LST janus.lst:390 N_GEN 0504 КОМАНДА 10 26 00325 50335 ПО
// СЛЕДСИ
// GENERATED/FROM-LST janus.lst:391 N_GEN 0505 КОМАНДА 00 037 0003  РЖА   ’3’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260032500370003
    emit_word(W_0242, f);
    // --- WORD 0243 @ 050363 ---
// GENERATED/FROM-LST janus.lst:392 N_GEN 0506 КОМАНДА 10 010 0122 50132 СЧ П77
// GENERATED/FROM-LST janus.lst:393 N_GEN 0507 КОМАНДА 10 30 00361 50371 ПБ
// ВЫДСИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010012243000361
    emit_word(W_0243, f);
    // === SECTION: G50364 ===
    // --- WORD 0244 @ 050364 ---
// GENERATED/FROM-LST janus.lst:394 N_GEN 0508 КОМАНДА 10 010 0006 50016 G50364
// СЧ П134
// GENERATED/FROM-LST janus.lst:395 N_GEN 0509 КОМАНДА 10 30 00361 50371 ПБ
// ВЫДСИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010000643000361
    emit_word(W_0244, f);
    // === SECTION: G50365 ===
    // --- WORD 0245 @ 050365 ---
// GENERATED/FROM-LST janus.lst:396 N_GEN 0510 КОМАНДА 10 010 0022 50032 G50365
// СЧ ПЛЮС
// GENERATED/FROM-LST janus.lst:397 N_GEN 0511 КОМАНДА 10 30 00361 50371 ПБ
// ВЫДСИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010002243000361
    emit_word(W_0245, f);
    // === SECTION: G50366 ===
    // --- WORD 0246 @ 050366 ---
// GENERATED/FROM-LST janus.lst:398 N_GEN 0512 КОМАНДА 00 010 0000 G50366 СЧ
// П143+2
// GENERATED/FROM-LST janus.lst:399 N_GEN 0513 КОМАНДА 10 30 00361 50371 ПБ
// ВЫДСИМ
// GENERATED/N2 L: +МОТТ/П143=076015 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110601743000361
    emit_word(W_0246, f);
    // === SECTION: G50367 ===
    // --- WORD 0247 @ 050367 ---
// GENERATED/FROM-LST janus.lst:400 N_GEN 0514 КОМАНДА 10 23 00064 50074 G50367
// МОД СИМ
// GENERATED/FROM-LST janus.lst:401 N_GEN 0515 КОМАНДА 00 010 0000  СЧ    ТАБКОД
// GENERATED/N2 R: +ТЕРМ/ТАБКОД=007565 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4230006400107565
    emit_word(W_0247, f);
    // --- WORD 0248 @ 050370 ---
// GENERATED/FROM-LST janus.lst:402 N_GEN 0516 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST janus.lst:403 N_GEN 0517 КОМАНДА 10 011 0020 50030 И П377
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014040110020
    emit_word(W_0248, f);
    // === SECTION: ВЫДСИМ ===
    // --- WORD 0249 @ 050371 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220031363100000
    emit_word(W_0249, f);
    // --- WORD 0250 @ 050372 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220037537100000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 050373 ---
// GENERATED/FROM-LST janus.lst:408 N_GEN 0524 КОМАНДА 10 30 00325 50335 ПБ
// СЛЕДСИ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300032502200000
    emit_word(W_0251, f);
    // === SECTION: КОНЕЦС ===
    // --- WORD 0252 @ 050374 ---
// GENERATED/FROM-LST janus.lst:410 N_GEN 0525 КОМАНДА 10 010 0022 50032 КОНЕЦС
// СЧ ПЛЮС
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 4010002242200313
    emit_word(W_0252, f);
    // --- WORD 0253 @ 050375 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0220000063100000
    emit_word(W_0253, f);
    // --- WORD 0254 @ 050376 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220037537100000
    emit_word(W_0254, f);
    // --- WORD 0255 @ 050377 ---
// GENERATED/FROM-LST janus.lst:413 N_GEN 0532 КОМАНДА 10 010 0166 50176 СЧ
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:414 N_GEN 0533 КОМАНДА 00 012 0153  НТЖ   Е8
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010016600120153
    emit_word(W_0255, f);
    // --- WORD 0256 @ 050400 ---
// GENERATED/FROM-LST janus.lst:415 N_GEN 0534 КОМАНДА 10 000 0166 50176 ЗП
// ФЛАГИ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 4000016642200260
    emit_word(W_0256, f);
    // --- WORD 0257 @ 050401 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0220000077100000
    emit_word(W_0257, f);
    // --- WORD 0258 @ 050402 ---
// GENERATED/FROM-LST janus.lst:417 N_GEN 0538 КОМАНДА 10 30 00173 50203 ПБ
// G50203
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300017302200000
    emit_word(W_0258, f);
    // === SECTION: G50403 ===
    // --- WORD 0259 @ 050403 ---
// GENERATED/FROM-LST janus.lst:419 N_GEN 0539 КОМАНДА 10 010 0166 50176 G50403
// СЧ ФЛАГИ
// GENERATED/FROM-LST janus.lst:420 N_GEN 0540 КОМАНДА 00 012 0153  НТЖ   Е8
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010016600120153
    emit_word(W_0259, f);
    // --- WORD 0260 @ 050404 ---
// GENERATED/FROM-LST janus.lst:421 N_GEN 0541 КОМАНДА 10 000 0166 50176 ЗП
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:422 N_GEN 0542 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000016657000000
    emit_word(W_0260, f);
    // === SECTION: ВЫДСЛ ===
    // --- WORD 0261 @ 050405 ---
// COMMENT-SOURCE janus.be:388 выдай слог(М7)
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220051163100000
    emit_word(W_0261, f);
    // --- WORD 0262 @ 050406 ---
// GENERATED/FROM-LST janus.lst:427 N_GEN 0549 КОМАНДА 10 010 0031 50041 СЧ
// D50041
// GENERATED/FROM-LST janus.lst:428 N_GEN 0550 КОМАНДА 00 033 0143  УВВ   ’143’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010003100330143
    emit_word(W_0262, f);
    // --- WORD 0263 @ 050407 ---
// GENERATED/FROM-LST janus.lst:429 N_GEN 0551 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST janus.lst:430 N_GEN 0552 КОМАНДА 07 30 00000  ПБ    (М7)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000037000000
    emit_word(W_0263, f);
    // === SECTION: G50410 ===
    // --- WORD 0264 @ 050410 ---
// GENERATED/FROM-LST janus.lst:431 N_GEN 0553 КОМАНДА 10 010 0037 50047 G50410
// СЧ D50047
// GENERATED/FROM-LST janus.lst:432 N_GEN 0554 КОМАНДА 00 015 0162  ИЛИ   Е1
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010003700150162
    emit_word(W_0264, f);
    // --- WORD 0265 @ 050411 ---
// GENERATED/FROM-LST janus.lst:433 N_GEN 0555 КОМАНДА 10 000 0037 50047 ЗП
// D50047
// GENERATED/FROM-LST janus.lst:434 N_GEN 0556 КОМАНДА 10 010 0053 50063 СЧ
// МАХСТР
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003740100053
    emit_word(W_0265, f);
    // --- WORD 0266 @ 050412 ---
// GENERATED/FROM-LST janus.lst:435 N_GEN 0557 КОМАНДА 10 000 0052 50062 ЗП
// СТРОК
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 4000005242200260
    emit_word(W_0266, f);
    // --- WORD 0267 @ 050413 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0220000077100000
    emit_word(W_0267, f);
    // === SECTION: G50415 ===
    // --- WORD 0268 @ 050414 ---
// GENERATED/FROM-LST janus.lst:437 N_GEN 0561 КОМАНДА 02 24 77773  УИА   -5(М2)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 1247777302200000
    emit_word(W_0268, f);
    // --- WORD 0269 @ 050415 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220051063100000
    emit_word(W_0269, f);
    // --- WORD 0270 @ 050416 ---
// GENERATED/FROM-LST janus.lst:439 N_GEN 0565 КОМАНДА 00 033 4143  УВВ   ’4143’
// GENERATED/FROM-LST janus.lst:440 N_GEN 0566 КОМАНДА 00 033 0153  УВВ   ’153’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033414300330153
    emit_word(W_0270, f);
    // --- WORD 0271 @ 050417 ---
// GENERATED/FROM-LST janus.lst:441 N_GEN 0567 КОМАНДА 10 000 0064 50074 ЗП СИМ
// GENERATED/FROM-LST janus.lst:442 N_GEN 0568 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000006400360110
    emit_word(W_0271, f);
    // --- WORD 0272 @ 050420 ---
// GENERATED/FROM-LST janus.lst:443 N_GEN 0569 КОМАНДА 10 011 0122 50132 И П77
// GENERATED/FROM-LST janus.lst:444 N_GEN 0570 КОМАНДА 10 012 0156 50166 НТЖ
// NТЕРМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4011012240120156
    emit_word(W_0272, f);
    // --- WORD 0273 @ 050421 ---
// GENERATED/FROM-LST janus.lst:445 N_GEN 0571 КОМАНДА 10 27 00405 50415 ПЕ
// G50415
// GENERATED/FROM-LST janus.lst:446 N_GEN 0572 КОМАНДА 10 010 0064 50074 СЧ СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270040540100064
    emit_word(W_0273, f);
    // --- WORD 0274 @ 050422 ---
// GENERATED/FROM-LST janus.lst:447 N_GEN 0573 КОМАНДА 00 011 0143  И     Е16
// GENERATED/FROM-LST janus.lst:448 N_GEN 0574 КОМАНДА 10 27 00455 50465 ПЕ ЕRR
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011014342700455
    emit_word(W_0274, f);
    // --- WORD 0275 @ 050423 ---
// GENERATED/FROM-LST janus.lst:449 N_GEN 0575 КОМАНДА 10 010 0064 50074 СЧ СИМ
// GENERATED/FROM-LST janus.lst:450 N_GEN 0576 КОМАНДА 00 011 0144  И     Е15
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006400110144
    emit_word(W_0275, f);
    // --- WORD 0276 @ 050424 ---
// GENERATED/FROM-LST janus.lst:451 N_GEN 0577 КОМАНДА 10 27 00455 50465 ПЕ ЕRR
// GENERATED/FROM-LST janus.lst:452 N_GEN 0578 КОМАНДА 10 010 0064 50074 СЧ СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270045540100064
    emit_word(W_0276, f);
    // --- WORD 0277 @ 050425 ---
// GENERATED/FROM-LST janus.lst:453 N_GEN 0579 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST janus.lst:454 N_GEN 0580 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054500400005
    emit_word(W_0277, f);
    // --- WORD 0278 @ 050426 ---
// GENERATED/FROM-LST janus.lst:455 N_GEN 0581 КОМАНДА 00 22  0000  МОДА  ТАБКОД
// GENERATED/FROM-LST janus.lst:456 N_GEN 0582 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/N2 L: +ТЕРМ/ТАБКОД=007565 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220756524100000
    emit_word(W_0278, f);
    // --- WORD 0279 @ 050427 ---
// GENERATED/FROM-LST janus.lst:457 N_GEN 0583 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST janus.lst:458 N_GEN 0584 КОМАНДА 10 011 0020 50030 И П377
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011040110020
    emit_word(W_0279, f);
    // --- WORD 0280 @ 050430 ---
// GENERATED/FROM-LST janus.lst:459 N_GEN 0585 КОМАНДА 10 000 0064 50074 ЗП СИМ
// GENERATED/FROM-LST janus.lst:460 N_GEN 0586 КОМАНДА 00 011 0153  И     Е8
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000006400110153
    emit_word(W_0280, f);
    // --- WORD 0281 @ 050431 ---
// GENERATED/FROM-LST janus.lst:461 N_GEN 0587 КОМАНДА 10 26 00431 50441 ПО
// G50441
// GENERATED/FROM-LST janus.lst:462 N_GEN 0588 КОМАНДА 10 010 0064 50074 СЧ СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260043140100064
    emit_word(W_0281, f);
    // --- WORD 0282 @ 050432 ---
// GENERATED/FROM-LST janus.lst:463 N_GEN 0589 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST janus.lst:464 N_GEN 0590 КОМАНДА 05 25 77576 СЛИА
// ’77576’(М5)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000526577576
    emit_word(W_0282, f);
    // --- WORD 0283 @ 050433 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220043627400000
    emit_word(W_0283, f);
    // --- WORD 0284 @ 050434 ---
// GENERATED/FROM-LST janus.lst:466 N_GEN 0594 КОМАНДА 05 25 77776  СЛИА  -2(М5)
// GENERATED/FROM-LST janus.lst:468 N_GEN 0598 КОМАНДА 05 25 77777  СЛИА  -1(М5)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2657777642200455
    emit_word(W_0284, f);
    // --- WORD 0285 @ 050435 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 2740000026577777
    emit_word(W_0285, f);
    // --- WORD 0286 @ 050436 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220044327400000
    emit_word(W_0286, f);
    // --- WORD 0287 @ 050437 ---
// GENERATED/FROM-LST janus.lst:472 N_GEN 0602 КОМАНДА 05 25 77777  СЛИА  -1(М5)
// GENERATED/FROM-LST janus.lst:474 N_GEN 0606 КОМАНДА 10 30 00405 50415 ПБ
// G50415
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2657777742200453
    emit_word(W_0287, f);
    // --- WORD 0288 @ 050440 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 2740000043000405
    emit_word(W_0288, f);
    // === SECTION: G50441 ===
    // --- WORD 0289 @ 050441 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220047063100000
    emit_word(W_0289, f);
    // --- WORD 0290 @ 050442 ---
// GENERATED/FROM-LST janus.lst:476 N_GEN 0610 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST janus.lst:477 N_GEN 0611 КОМАНДА 10 005 0154 50164 ВЧ
// D50164
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000340050154
    emit_word(W_0290, f);
    // --- WORD 0291 @ 050443 ---
// GENERATED/FROM-LST janus.lst:478 N_GEN 0612 КОМАНДА 10 006 0155 50165 ВЧОБ
// D50165
// GENERATED/FROM-LST janus.lst:479 N_GEN 0613 КОМАНДА 10 26 00405 50415 ПО
// G50415
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4006015542600405
    emit_word(W_0291, f);
    // --- WORD 0292 @ 050444 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220072716400000
    emit_word(W_0292, f);
    // --- WORD 0293 @ 050445 ---
// GENERATED/FROM-LST janus.lst:481 N_GEN 0617 КОМАНДА 10 30 00460 50470 ПБ
// G50470
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300046002200000
    emit_word(W_0293, f);
    // === SECTION: G50446 ===
    // --- WORD 0294 @ 050446 ---
// GENERATED/FROM-LST janus.lst:483 N_GEN 0618 КОМАНДА 00 042 0002 G50446 СЧИ М2
// GENERATED/FROM-LST janus.lst:484 N_GEN 0619 КОМАНДА 00 013 0000  СЛЦ   П5
// GENERATED/N2 R: +ДИСП70/П5=000375 +extra 30000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000200130375
    emit_word(W_0294, f);
    // --- WORD 0295 @ 050447 ---
// GENERATED/FROM-LST janus.lst:485 N_GEN 0620 КОМАНДА 10 011 0020 50030 И П377
// GENERATED/FROM-LST janus.lst:486 N_GEN 0621 КОМАНДА 10 26 00441 50451 ПО
// G50451
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4011002042600441
    emit_word(W_0295, f);
    // --- WORD 0296 @ 050450 ---
// GENERATED/FROM-LST janus.lst:487 N_GEN 0622 КОМАНДА 02 25 77777  СЛИА  -1(М2)
// GENERATED/FROM-LST janus.lst:488 N_GEN 0623 КОМАНДА 10 30 00405 50415 ПБ
// G50415
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1257777743000405
    emit_word(W_0296, f);
    // === SECTION: G50451 ===
    // --- WORD 0297 @ 050451 ---
// GENERATED/FROM-LST janus.lst:489 N_GEN 0624 КОМАНДА 03 25 77777 G50451 СЛИА
// -1(М3)
// GENERATED/FROM-LST janus.lst:490 N_GEN 0625 КОМАНДА 02 24 00000  УИА   0(М2)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1657777712400000
    emit_word(W_0297, f);
    // --- WORD 0298 @ 050452 ---
// GENERATED/FROM-LST janus.lst:491 N_GEN 0626 КОМАНДА 10 30 00405 50415 ПБ
// G50415
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300040502200000
    emit_word(W_0298, f);
    // === SECTION: G50453 ===
    // --- WORD 0299 @ 050453 ---
// GENERATED/FROM-LST janus.lst:493 N_GEN 0627 КОМАНДА 10 010 0020 50030 G50453
// СЧ П377
// GENERATED/FROM-LST janus.lst:494 N_GEN 0628 КОМАНДА 10 000 0064 50074 ЗП СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010002040000064
    emit_word(W_0299, f);
    // --- WORD 0300 @ 050454 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220047063100000
    emit_word(W_0300, f);
    // --- WORD 0301 @ 050455 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220014216400000
    emit_word(W_0301, f);
    // --- WORD 0302 @ 050456 ---
// GENERATED/FROM-LST janus.lst:497 N_GEN 0635 КОМАНДА 10 010 0037 50047 СЧ
// D50047
// GENERATED/FROM-LST janus.lst:498 N_GEN 0636 КОМАНДА 00 015 0162  ИЛИ   Е1
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010003700150162
    emit_word(W_0302, f);
    // --- WORD 0303 @ 050457 ---
// GENERATED/FROM-LST janus.lst:499 N_GEN 0637 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST janus.lst:500 N_GEN 0638 КОМАНДА 10 000 0037 50047 ЗП
// D50047
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012016240000037
    emit_word(W_0303, f);
    // --- WORD 0304 @ 050460 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220055063100000
    emit_word(W_0304, f);
    // --- WORD 0305 @ 050461 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220072716400000
    emit_word(W_0305, f);
    // --- WORD 0306 @ 050462 ---
// GENERATED/FROM-LST janus.lst:503 N_GEN 0645 КОМАНДА 15 044 0013 УИИ М13(М15)
// GENERATED/FROM-LST janus.lst:504 N_GEN 0646 КОМАНДА 10 30 00316 50326 ПБ
// ВЫДСТР
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444001343000316
    emit_word(W_0306, f);
    // === SECTION: I ===
    // --- WORD 0307 @ 050463 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220046017100000
    emit_word(W_0307, f);
    // --- WORD 0308 @ 050464 ---
// GENERATED/FROM-LST janus.lst:506 N_GEN 0650 КОМАНДА 3567410277 400000 КОНД
// М40В’167’М32В’170’М24П’I’М16В’376’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3567410277400000
    emit_word(W_0308, f);
    // === SECTION: ЕRR ===
    // --- WORD 0309 @ 050465 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220046017100000
    emit_word(W_0309, f);
    // --- WORD 0310 @ 050466 ---
// GENERATED/FROM-LST janus.lst:508 N_GEN 0654 КОМАНДА 3567417036 022507 КОНД
// М40В’167’М32В’170’М24В’170’М16В’170’П’ЕR’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3567417036022507
    emit_word(W_0310, f);
    // --- WORD 0311 @ 050467 ---
// GENERATED/FROM-LST janus.lst:509 N_GEN 0655 КОМАНДА 2177700000 000000 КОНД
// М40П’R’М32В’376’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2177700000000000
    emit_word(W_0311, f);
    // === SECTION: G50470 ===
    // --- WORD 0312 @ 050470 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220031657100000
    emit_word(W_0312, f);
    // --- WORD 0313 @ 050471 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220014216400000
    emit_word(W_0313, f);
    // --- WORD 0314 @ 050472 ---
// GENERATED/FROM-LST janus.lst:512 N_GEN 0662 КОМАНДА 10 30 00400 50410 ПБ
// G50410
// COMMENT-SOURCE janus.be:474 выбор символа(М14) по М3, М2
// PROVENANCE lst-code PROVED  OBJECT 4300040002200000
    emit_word(W_0314, f);
    // === SECTION: ВЫБСИМ ===
    // --- WORD 0315 @ 050473 ---
// GENERATED/FROM-LST janus.lst:517 N_GEN 0666 КОМАНДА 03 010 0000 ВЫБСИМ СЧ
// (М3)
// GENERATED/FROM-LST janus.lst:518 N_GEN 0667 КОМАНДА 10 22 00020 50030 МОДА
// П377
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000042200020
    emit_word(W_0315, f);
    // --- WORD 0316 @ 050474 ---
// GENERATED/FROM-LST janus.lst:519 N_GEN 0668 КОМАНДА 02 020 0000  СБР   (М2)
// GENERATED/FROM-LST janus.lst:520 N_GEN 0669 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1020000000360150
    emit_word(W_0316, f);
    // --- WORD 0317 @ 050475 ---
// GENERATED/FROM-LST janus.lst:521 N_GEN 0670 КОМАНДА 10 000 0064 50074 ЗП СИМ
// GENERATED/FROM-LST janus.lst:523 N_GEN 0674 КОМАНДА 02 24 77773  УИА   -5(М2)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000006462200000
    emit_word(W_0317, f);
    // --- WORD 0318 @ 050476 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 1370000012477773
    emit_word(W_0318, f);
    // --- WORD 0319 @ 050477 ---
// GENERATED/FROM-LST janus.lst:524 N_GEN 0675 КОМАНДА 03 25 00001  СЛИА  1(М3)
// GENERATED/FROM-LST janus.lst:525 N_GEN 0676 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1650000163000000
    emit_word(W_0319, f);
    // === SECTION: G50500 ===
    // --- WORD 0320 @ 050500 ---
// GENERATED/FROM-LST janus.lst:526 N_GEN 0677 КОМАНДА 03 010 0000 G50500 СЧ
// (М3)
// GENERATED/FROM-LST janus.lst:527 N_GEN 0678 КОМАНДА 10 22 00020 50030 МОДА
// П377
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000042200020
    emit_word(W_0320, f);
    // --- WORD 0321 @ 050501 ---
// GENERATED/FROM-LST janus.lst:528 N_GEN 0679 КОМАНДА 02 015 0000  ИЛИ   (М2)
// GENERATED/FROM-LST janus.lst:529 N_GEN 0680 КОМАНДА 10 22 00020 50030 МОДА
// П377
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1015000042200020
    emit_word(W_0321, f);
    // --- WORD 0322 @ 050502 ---
// GENERATED/FROM-LST janus.lst:530 N_GEN 0681 КОМАНДА 02 012 0000  НТЖ   (М2)
// GENERATED/FROM-LST janus.lst:531 N_GEN 0682 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1012000014000000
    emit_word(W_0322, f);
    // --- WORD 0323 @ 050503 ---
// GENERATED/FROM-LST janus.lst:532 N_GEN 0683 КОМАНДА 10 010 0064 50074 СЧ СИМ
// GENERATED/FROM-LST janus.lst:533 N_GEN 0684 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006400360030
    emit_word(W_0323, f);
    // --- WORD 0324 @ 050504 ---
// GENERATED/FROM-LST janus.lst:536 N_GEN 0685 КОМАНДА 10 22 00020 50030 МОДА
// П377
// GENERATED/FROM-LST janus.lst:537 N_GEN 0686 КОМАНДА 02 021 0000  РЗБ   (М2)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220002010210000
    emit_word(W_0324, f);
    // --- WORD 0325 @ 050505 ---
// GENERATED/FROM-LST janus.lst:538 N_GEN 0687 КОМАНДА 03 015 0000  ИЛИ   (М3)
// GENERATED/FROM-LST janus.lst:539 N_GEN 0688 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415000014000000
    emit_word(W_0325, f);
    // --- WORD 0326 @ 050506 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 6220000013700000
    emit_word(W_0326, f);
    // --- WORD 0327 @ 050507 ---
// GENERATED/FROM-LST janus.lst:541 N_GEN 0692 КОМАНДА 03 25 00001  СЛИА  1(М3)
// GENERATED/FROM-LST janus.lst:542 N_GEN 0693 КОМАНДА 02 24 77773  УИА   -5(М2)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1650000112477773
    emit_word(W_0327, f);
    // --- WORD 0328 @ 050510 ---
// GENERATED/FROM-LST janus.lst:543 N_GEN 0694 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST janus.lst:544 N_GEN 0695 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000063000000
    emit_word(W_0328, f);
    // === SECTION: G50511 ===
    // --- WORD 0329 @ 050511 ---
// GENERATED/FROM-LST janus.lst:545 N_GEN 0696 КОМАНДА 10 000 0032 50042 G50511
// ЗП D50042
// GENERATED/FROM-LST janus.lst:546 N_GEN 0697 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4000003200120163
    emit_word(W_0329, f);
    // --- WORD 0330 @ 050512 ---
// GENERATED/FROM-LST janus.lst:547 N_GEN 0698 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST janus.lst:548 N_GEN 0699 КОМАНДА 00 002 0037  РЕГ   ’37’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000000020037
    emit_word(W_0330, f);
    // --- WORD 0331 @ 050513 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220050446400000
    emit_word(W_0331, f);
    // === SECTION: G50514 ===
    // --- WORD 0332 @ 050514 ---
// GENERATED/FROM-LST janus.lst:550 N_GEN 0703 КОМАНДА 00 002 0237 G50514 РЕГ
// ’237’
// GENERATED/FROM-LST janus.lst:551 N_GEN 0704 КОМАНДА 10 011 0032 50042 И
// D50042
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0002023740110032
    emit_word(W_0332, f);
    // --- WORD 0333 @ 050515 ---
// GENERATED/FROM-LST janus.lst:552 N_GEN 0705 КОМАНДА 10 26 00542 50552 ПО
// БАННЕР
// GENERATED/FROM-LST janus.lst:553 N_GEN 0706 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4260054200120163
    emit_word(W_0333, f);
    // --- WORD 0334 @ 050516 ---
// GENERATED/FROM-LST janus.lst:554 N_GEN 0707 КОМАНДА 00 036 0100  СДА   64
// GENERATED/FROM-LST janus.lst:555 N_GEN 0708 КОМАНДА 00 002 0037  РЕГ   ’37’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010000020037
    emit_word(W_0334, f);
    // --- WORD 0335 @ 050517 ---
// GENERATED/FROM-LST janus.lst:556 N_GEN 0709 КОМАНДА 14 30 00000  ПБ    (М14)
// COMMENT-SOURCE janus.be:515 жди слог(М14)
// PROVENANCE lst-code PROVED  OBJECT 6300000002200000
    emit_word(W_0335, f);
    // === SECTION: ЖДИСЛ ===
    // --- WORD 0336 @ 050520 ---
// GENERATED/FROM-LST janus.lst:561 N_GEN 0713 КОМАНДА 00 010 0154 ЖДИСЛ СЧ Е7
// GENERATED/FROM-LST janus.lst:562 N_GEN 0714 КОМАНДА 10 30 00536 50546 ПБ
// G50546
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010015443000536
    emit_word(W_0336, f);
    // === SECTION: ЖДИВЫД ===
    // --- WORD 0337 @ 050521 ---
// GENERATED/FROM-LST janus.lst:566 N_GEN 0718 КОМАНДА 00 033 4034 ЖДИВЫД УВВ
// ’4034’
// GENERATED/FROM-LST janus.lst:567 N_GEN 0719 КОМАНДА 00 011 0154  И     Е7
// COMMENT-SOURCE janus.be:520 жди разрешения на выдачу, пожирая ввод(М14)
// PROVENANCE lst-code PROVED  OBJECT 0033403400110154
    emit_word(W_0337, f);
    // --- WORD 0338 @ 050522 ---
// GENERATED/FROM-LST janus.lst:568 N_GEN 0720 КОМАНДА 10 26 00520 50530 ПО
// ПУСТО
// GENERATED/FROM-LST janus.lst:569 N_GEN 0721 КОМАНДА 00 033 4143  УВВ   ’4143’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260052000334143
    emit_word(W_0338, f);
    // --- WORD 0339 @ 050523 ---
// GENERATED/FROM-LST janus.lst:570 N_GEN 0722 КОМАНДА 00 033 0153  УВВ   ’153’
// GENERATED/FROM-LST janus.lst:571 N_GEN 0723 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033015300360110
    emit_word(W_0339, f);
    // --- WORD 0340 @ 050524 ---
// GENERATED/FROM-LST janus.lst:572 N_GEN 0724 КОМАНДА 10 012 0156 50166 НТЖ
// NТЕРМ
// GENERATED/FROM-LST janus.lst:573 N_GEN 0725 КОМАНДА 10 011 0122 50132 И П77
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012015640110122
    emit_word(W_0340, f);
    // --- WORD 0341 @ 050525 ---
// GENERATED/FROM-LST janus.lst:574 N_GEN 0726 КОМАНДА 10 27 00511 50521 ПЕ
// ЖДИВЫД
// GENERATED/FROM-LST janus.lst:575 N_GEN 0727 КОМАНДА 10 010 0166 50176 СЧ
// ФЛАГИ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270051140100166
    emit_word(W_0341, f);
    // --- WORD 0342 @ 050526 ---
// GENERATED/FROM-LST janus.lst:576 N_GEN 0728 КОМАНДА 00 015 0152  ИЛИ   Е9
// GENERATED/FROM-LST janus.lst:577 N_GEN 0729 КОМАНДА 10 000 0166 50176 ЗП
// ФЛАГИ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015015240000166
    emit_word(W_0342, f);
    // --- WORD 0343 @ 050527 ---
// GENERATED/FROM-LST janus.lst:578 N_GEN 0730 КОМАНДА 10 30 00511 50521 ПБ
// ЖДИВЫД
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300051102200000
    emit_word(W_0343, f);
    // === SECTION: ПУСТО ===
    // --- WORD 0344 @ 050530 ---
// GENERATED/FROM-LST janus.lst:580 N_GEN 0731 КОМАНДА 10 010 0166 50176 ПУСТО
// СЧ ФЛАГИ
// GENERATED/FROM-LST janus.lst:581 N_GEN 0732 КОМАНДА 00 011 0152  И     Е9
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010016600110152
    emit_word(W_0344, f);
    // --- WORD 0345 @ 050531 ---
// GENERATED/FROM-LST janus.lst:582 N_GEN 0733 КОМАНДА 10 26 00533 50543 ПО
// G50543
// GENERATED/FROM-LST janus.lst:583 N_GEN 0734 КОМАНДА 10 012 0166 50176 НТЖ
// ФЛАГИ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260053340120166
    emit_word(W_0345, f);
    // --- WORD 0346 @ 050532 ---
// GENERATED/FROM-LST janus.lst:584 N_GEN 0735 КОМАНДА 10 000 0166 50176 ЗП
// ФЛАГИ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000016602200000
    emit_word(W_0346, f);
    // === SECTION: ЖДУГОТ ===
    // --- WORD 0347 @ 050533 ---
// GENERATED/FROM-LST janus.lst:586 N_GEN 0736 КОМАНДА 00 033 4034 ЖДУГОТ УВВ
// ’4034’
// GENERATED/FROM-LST janus.lst:587 N_GEN 0737 КОМАНДА 00 011 0155  И     Е6
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033403400110155
    emit_word(W_0347, f);
    // --- WORD 0348 @ 050534 ---
// GENERATED/FROM-LST janus.lst:588 N_GEN 0738 КОМАНДА 10 26 00523 50533 ПО
// ЖДУГОТ
// GENERATED/FROM-LST janus.lst:589 N_GEN 0739 КОМАНДА 10 010 0156 50166 СЧ
// NТЕРМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260052340100156
    emit_word(W_0348, f);
    // --- WORD 0349 @ 050535 ---
// GENERATED/FROM-LST janus.lst:590 N_GEN 0740 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST janus.lst:591 N_GEN 0741 КОМАНДА 00 015 0157  ИЛИ   Е4
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000150157
    emit_word(W_0349, f);
    // --- WORD 0350 @ 050536 ---
// GENERATED/FROM-LST janus.lst:592 N_GEN 0742 КОМАНДА 00 015 0144  ИЛИ   Е15
// GENERATED/FROM-LST janus.lst:593 N_GEN 0743 КОМАНДА 10 000 0032 50042 ЗП
// D50042
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015014440000032
    emit_word(W_0350, f);
    // --- WORD 0351 @ 050537 ---
// GENERATED/FROM-LST janus.lst:594 N_GEN 0744 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST janus.lst:595 N_GEN 0745 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100111163
    emit_word(W_0351, f);
    // --- WORD 0352 @ 050540 ---
// GENERATED/FROM-LST janus.lst:596 N_GEN 0746 КОМАНДА 10 015 0032 50042 ИЛИ
// D50042
// GENERATED/FROM-LST janus.lst:597 N_GEN 0747 КОМАНДА 00 033 0143  УВВ   ’143’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4015003200330143
    emit_word(W_0352, f);
    // --- WORD 0353 @ 050541 ---
// GENERATED/FROM-LST janus.lst:598 N_GEN 0748 КОМАНДА 10 010 0166 50176 СЧ
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:601 N_GEN 0749 КОМАНДА 00 011 0153  И     Е8
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010016600110153
    emit_word(W_0353, f);
    // --- WORD 0354 @ 050542 ---
// GENERATED/FROM-LST janus.lst:602 N_GEN 0750 КОМАНДА 10 27 00373 50403 ПЕ
// G50403
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270037302200000
    emit_word(W_0354, f);
    // === SECTION: G50543 ===
    // --- WORD 0355 @ 050543 ---
// GENERATED/FROM-LST janus.lst:604 N_GEN 0751 КОМАНДА 00 033 4034 G50543 УВВ
// ’4034’
// GENERATED/FROM-LST janus.lst:605 N_GEN 0752 КОМАНДА 00 011 0155  И     Е6
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033403400110155
    emit_word(W_0355, f);
    // --- WORD 0356 @ 050544 ---
// GENERATED/FROM-LST janus.lst:606 N_GEN 0753 КОМАНДА 14 27 00000  ПЕ    (М14)
// GENERATED/FROM-LST janus.lst:608 N_GEN 0757 КОМАНДА 10 30 00542 50552 ПБ
// БАННЕР
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6270000042200511
    emit_word(W_0356, f);
    // --- WORD 0357 @ 050545 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4640000043000542
    emit_word(W_0357, f);
    // === SECTION: G50546 ===
    // --- WORD 0358 @ 050546 ---
// GENERATED/FROM-LST janus.lst:609 N_GEN 0758 КОМАНДА 10 000 0032 50042 G50546
// ЗП D50042
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003202200000
    emit_word(W_0358, f);
    // === SECTION: G50547 ===
    // --- WORD 0359 @ 050547 ---
// GENERATED/FROM-LST janus.lst:611 N_GEN 0759 КОМАНДА 00 033 4034 G50547 УВВ
// ’4034’
// GENERATED/FROM-LST janus.lst:612 N_GEN 0760 КОМАНДА 10 011 0032 50042 И
// D50042
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033403440110032
    emit_word(W_0359, f);
    // --- WORD 0360 @ 050550 ---
// GENERATED/FROM-LST janus.lst:613 N_GEN 0761 КОМАНДА 10 26 00537 50547 ПО
// G50547
// GENERATED/FROM-LST janus.lst:614 N_GEN 0762 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4260053700120163
    emit_word(W_0360, f);
    // --- WORD 0361 @ 050551 ---
// GENERATED/FROM-LST janus.lst:615 N_GEN 0763 КОМАНДА 00 033 0030  УВВ   ’30’
// GENERATED/FROM-LST janus.lst:616 N_GEN 0764 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033003063000000
    emit_word(W_0361, f);
    // === SECTION: БАННЕР ===
    // --- WORD 0362 @ 050552 ---
// GENERATED/FROM-LST janus.lst:620 N_GEN 0768 КОМАНДА 16 24 77771 БАННЕР УИА
// -7(М16)
// GENERATED/FROM-LST janus.lst:621 N_GEN 0769 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE janus.be:568 "ОТЛАДЧИК" на БРЗ(М11)
// PROVENANCE lst-code PROVED  OBJECT 7247777100100000
    emit_word(W_0362, f);
    // === SECTION: ВТБРЗ ===
    // --- WORD 0363 @ 050553 ---
// GENERATED/FROM-LST janus.lst:622 N_GEN 0770 КОМАНДА 00 000 0001 ВТБРЗ ЗП 1
// GENERATED/FROM-LST janus.lst:624 N_GEN 0774 КОМАНДА 16 24 77771 УИА -7(М16)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000142200543
    emit_word(W_0363, f);
    // --- WORD 0364 @ 050554 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 7370000072477771
    emit_word(W_0364, f);
    // === SECTION: НАБРЗ ===
    // --- WORD 0365 @ 050555 ---
// GENERATED/FROM-LST janus.lst:625 N_GEN 0775 КОМАНДА 10 22 00132 50142 НАБРЗ
// МОДА ОТЛАДЧ
// GENERATED/FROM-LST janus.lst:626 N_GEN 0776 КОМАНДА 16 010 0007  СЧ    7(М16)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220013270100007
    emit_word(W_0365, f);
    // --- WORD 0366 @ 050556 ---
// GENERATED/FROM-LST janus.lst:627 N_GEN 0777 КОМАНДА 16 002 0007 РЕГ ’7’(М16)
// GENERATED/FROM-LST janus.lst:629 N_GEN 0781 КОМАНДА 11 30 00000  ПБ    (М11)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7002000742200545
    emit_word(W_0366, f);
    // --- WORD 0367 @ 050557 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 7370000047000000
    emit_word(W_0367, f);
    // === SECTION: G50560 ===
    // --- WORD 0368 @ 050560 ---
// GENERATED/FROM-LST janus.lst:630 N_GEN 0782 КОМАНДА 10 010 0037 50047 G50560
// СЧ D50047
// GENERATED/FROM-LST janus.lst:631 N_GEN 0783 КОМАНДА 14 26 00000  ПО    (М14)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010003762600000
    emit_word(W_0368, f);
    // --- WORD 0369 @ 050561 ---
// GENERATED/FROM-LST janus.lst:632 N_GEN 0784 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST janus.lst:633 N_GEN 0785 КОМАНДА 14 27 00000  ПЕ    (М14)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011016262700000
    emit_word(W_0369, f);
    // --- WORD 0370 @ 050562 ---
// GENERATED/FROM-LST janus.lst:634 N_GEN 0786 КОМАНДА 02 24 77773  УИА   -5(М2)
// GENERATED/FROM-LST janus.lst:635 N_GEN 0787 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1247777300420003
    emit_word(W_0370, f);
    // --- WORD 0371 @ 050563 ---
// GENERATED/FROM-LST janus.lst:636 N_GEN 0788 КОМАНДА 10 000 0027 50037 ЗП
// D50037
// GENERATED/FROM-LST janus.lst:637 N_GEN 0789 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000002700420014
    emit_word(W_0371, f);
    // --- WORD 0372 @ 050564 ---
// GENERATED/FROM-LST janus.lst:638 N_GEN 0790 КОМАНДА 10 000 0055 50065 ЗП
// D50065
// GENERATED/FROM-LST janus.lst:639 N_GEN 0791 КОМАНДА 00 010 0160  СЧ    Е3
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000005500100160
    emit_word(W_0372, f);
    // --- WORD 0373 @ 050565 ---
// GENERATED/FROM-LST janus.lst:640 N_GEN 0792 КОМАНДА 10 23 00036 50046 МОД
// D50046
// GENERATED/FROM-LST janus.lst:641 N_GEN 0793 КОМАНДА 00 033 0014  УВВ   ’14’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4230003600330014
    emit_word(W_0373, f);
    // --- WORD 0374 @ 050566 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220063137100000
    emit_word(W_0374, f);
    // === SECTION: G50567 ===
    // --- WORD 0375 @ 050567 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220046363100000
    emit_word(W_0375, f);
    // --- WORD 0376 @ 050570 ---
// GENERATED/FROM-LST janus.lst:644 N_GEN 0800 КОМАНДА 10 012 0021 50031 НТЖ
// ПРОБЕЛ
// GENERATED/FROM-LST janus.lst:645 N_GEN 0801 КОМАНДА 10 26 00613 50623 ПО
// G50623
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012002142600613
    emit_word(W_0376, f);
    // --- WORD 0377 @ 050571 ---
// GENERATED/FROM-LST janus.lst:646 N_GEN 0802 КОМАНДА 10 010 0064 50074 СЧ СИМ
// GENERATED/FROM-LST janus.lst:647 N_GEN 0803 КОМАНДА 00 005 0000  ВЧ    П140
// GENERATED/N2 R: +ДИСП70/П140=000544 +extra 50000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010006400050544
    emit_word(W_0377, f);
    // --- WORD 0378 @ 050572 ---
// GENERATED/FROM-LST janus.lst:648 N_GEN 0804 КОМАНДА 10 27 00572 50602 ПЕ
// G50602
// GENERATED/FROM-LST janus.lst:649 N_GEN 0805 КОМАНДА 10 010 0064 50074 СЧ СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270057240100064
    emit_word(W_0378, f);
    // --- WORD 0379 @ 050573 ---
// GENERATED/FROM-LST janus.lst:650 N_GEN 0806 КОМАНДА 10 012 0020 50030 НТЖ
// П377
// GENERATED/FROM-LST janus.lst:651 N_GEN 0807 КОМАНДА 10 27 00566 50576 ПЕ
// G50576
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012002042700566
    emit_word(W_0379, f);
    // --- WORD 0380 @ 050574 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220062036400000
    emit_word(W_0380, f);
    // --- WORD 0381 @ 050575 ---
// GENERATED/FROM-LST janus.lst:653 N_GEN 0811 КОМАНДА 10 30 00624 50634 ПБ
// G50634
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300062402200000
    emit_word(W_0381, f);
    // === SECTION: G50576 ===
    // --- WORD 0382 @ 050576 ---
// GENERATED/FROM-LST janus.lst:655 N_GEN 0812 КОМАНДА 00 012 0162 G50576 НТЖ Е1
// GENERATED/FROM-LST janus.lst:656 N_GEN 0813 КОМАНДА 10 26 00620 50630 ПО
// G50630
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012016242600620
    emit_word(W_0382, f);
    // --- WORD 0383 @ 050577 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220055736400000
    emit_word(W_0383, f);
    // --- WORD 0384 @ 050600 ---
// GENERATED/FROM-LST janus.lst:658 N_GEN 0817 КОМАНДА 10 010 0064 50074 СЧ СИМ
// GENERATED/FROM-LST janus.lst:659 N_GEN 0818 КОМАНДА 10 012 0010 50020 НТЖ LF
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006440120010
    emit_word(W_0384, f);
    // --- WORD 0385 @ 050601 ---
// GENERATED/FROM-LST janus.lst:660 N_GEN 0819 КОМАНДА 10 26 00624 50634 ПО
// G50634
// GENERATED/FROM-LST janus.lst:661 N_GEN 0820 КОМАНДА 10 30 00613 50623 ПБ
// G50623
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260062443000613
    emit_word(W_0385, f);
    // === SECTION: G50602 ===
    // --- WORD 0386 @ 050602 ---
// GENERATED/FROM-LST janus.lst:662 N_GEN 0821 КОМАНДА 10 010 0034 50044 G50602
// СЧ D50044
// GENERATED/FROM-LST janus.lst:663 N_GEN 0822 КОМАНДА 10 012 0064 50074 НТЖ СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010003440120064
    emit_word(W_0386, f);
    // --- WORD 0387 @ 050603 ---
// GENERATED/FROM-LST janus.lst:666 N_GEN 0823 КОМАНДА 10 26 00576 50606 ПО
// G50606
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 4260057642200634
    emit_word(W_0387, f);
    // --- WORD 0388 @ 050604 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0220000037100000
    emit_word(W_0388, f);
    // --- WORD 0389 @ 050605 ---
// GENERATED/FROM-LST janus.lst:668 N_GEN 0827 КОМАНДА 10 30 00572 50602 ПБ
// G50602
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300057202200000
    emit_word(W_0389, f);
    // === SECTION: G50606 ===
    // --- WORD 0390 @ 050606 ---
// GENERATED/FROM-LST janus.lst:670 N_GEN 0828 КОМАНДА 10 010 0035 50045 G50606
// СЧ D50045
// GENERATED/FROM-LST janus.lst:671 N_GEN 0829 КОМАНДА 00 013 0106  СЛЦ   Е45
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010003500130106
    emit_word(W_0390, f);
    // --- WORD 0391 @ 050607 ---
// GENERATED/FROM-LST janus.lst:672 N_GEN 0830 КОМАНДА 10 000 0035 50045 ЗП
// D50045
// GENERATED/FROM-LST janus.lst:673 N_GEN 0831 КОМАНДА 10 27 00602 50612 ПЕ
// G50612
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003542700602
    emit_word(W_0391, f);
    // --- WORD 0392 @ 050610 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220057236400000
    emit_word(W_0392, f);
    // --- WORD 0393 @ 050611 ---
// GENERATED/FROM-LST janus.lst:675 N_GEN 0835 КОМАНДА 10 30 00634 50644 ПБ
// G50644
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300063402200000
    emit_word(W_0393, f);
    // === SECTION: G50612 ===
    // --- WORD 0394 @ 050612 ---
// GENERATED/FROM-LST janus.lst:677 N_GEN 0836 КОМАНДА 00 011 0000 G50612 И П7
// GENERATED/FROM-LST janus.lst:678 N_GEN 0837 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300400014
    emit_word(W_0394, f);
    // --- WORD 0395 @ 050613 ---
// GENERATED/FROM-LST janus.lst:679 N_GEN 0838 КОМАНДА 10 010 0035 50045 СЧ
// D50045
// GENERATED/FROM-LST janus.lst:680 N_GEN 0839 КОМАНДА 10 011 0020 50030 И П377
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010003540110020
    emit_word(W_0395, f);
    // --- WORD 0396 @ 050614 ---
// GENERATED/FROM-LST janus.lst:681 N_GEN 0840 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST janus.lst:682 N_GEN 0841 КОМАНДА 00 006 0000  ВЧОБ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010300060000
    emit_word(W_0396, f);
    // --- WORD 0397 @ 050615 ---
// GENERATED/FROM-LST janus.lst:683 N_GEN 0842 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST janus.lst:684 N_GEN 0843 КОМАНДА 10 010 0036 50046 СЧ
// D50046
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001640100036
    emit_word(W_0397, f);
    // --- WORD 0398 @ 050616 ---
// GENERATED/FROM-LST janus.lst:685 N_GEN 0844 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST janus.lst:686 N_GEN 0845 КОМАНДА 00 040 0007  УИ    М7
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007500400007
    emit_word(W_0398, f);
    // --- WORD 0399 @ 050617 ---
// GENERATED/FROM-LST janus.lst:687 N_GEN 0846 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST janus.lst:688 N_GEN 0847 КОМАНДА 16 036 0100 СДА 64(М16)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016270360100
    emit_word(W_0399, f);
    // --- WORD 0400 @ 050620 ---
// GENERATED/FROM-LST janus.lst:689 N_GEN 0848 КОМАНДА 07 045 0014 СЛИ М14(М7)
// GENERATED/FROM-LST janus.lst:690 N_GEN 0849 КОМАНДА 14 033 0040 УВВ ’40’(М14)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3445001460330040
    emit_word(W_0400, f);
    // --- WORD 0401 @ 050621 ---
// GENERATED/FROM-LST janus.lst:691 N_GEN 0850 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST janus.lst:692 N_GEN 0851 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000000400000
    emit_word(W_0401, f);
    // --- WORD 0402 @ 050622 ---
// GENERATED/FROM-LST janus.lst:693 N_GEN 0852 КОМАНДА 00 033 0000  УВВ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033000002200000
    emit_word(W_0402, f);
    // === SECTION: G50623 ===
    // --- WORD 0403 @ 050623 ---
// GENERATED/FROM-LST janus.lst:695 N_GEN 0853 КОМАНДА 10 010 0035 50045 G50623
// СЧ D50045
// GENERATED/FROM-LST janus.lst:696 N_GEN 0854 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010003500130162
    emit_word(W_0403, f);
    // --- WORD 0404 @ 050624 ---
// GENERATED/FROM-LST janus.lst:697 N_GEN 0855 КОМАНДА 10 000 0035 50045 ЗП
// D50045
// GENERATED/FROM-LST janus.lst:698 N_GEN 0856 КОМАНДА 00 011 0153  И     Е8
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003500110153
    emit_word(W_0404, f);
    // --- WORD 0405 @ 050625 ---
// GENERATED/FROM-LST janus.lst:699 N_GEN 0857 КОМАНДА 10 26 00557 50567 ПО
// G50567
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 4260055742200624
    emit_word(W_0405, f);
    // --- WORD 0406 @ 050626 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0220000063100000
    emit_word(W_0406, f);
    // --- WORD 0407 @ 050627 ---
// GENERATED/FROM-LST janus.lst:701 N_GEN 0861 КОМАНДА 10 30 00557 50567 ПБ
// G50567
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300055702200000
    emit_word(W_0407, f);
    // === SECTION: G50630 ===
    // --- WORD 0408 @ 050630 ---
// GENERATED/FROM-LST janus.lst:703 N_GEN 0862 КОМАНДА 10 010 0022 50032 G50630
// СЧ ПЛЮС
// GENERATED/FROM-LST janus.lst:704 N_GEN 0863 КОМАНДА 10 23 00036 50046 МОД
// D50046
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010002242300036
    emit_word(W_0408, f);
    // --- WORD 0409 @ 050631 ---
// GENERATED/FROM-LST janus.lst:705 N_GEN 0864 КОМАНДА 00 033 0014  УВВ   ’14’
// GENERATED/FROM-LST janus.lst:706 N_GEN 0865 КОМАНДА 10 23 00027 50037 МОД
// D50037
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033001442300027
    emit_word(W_0409, f);
    // --- WORD 0410 @ 050632 ---
// GENERATED/FROM-LST janus.lst:707 N_GEN 0866 КОМАНДА 03 24 00000  УИА   0(М3)
// GENERATED/FROM-LST janus.lst:708 N_GEN 0867 КОМАНДА 10 23 00055 50065 МОД
// D50065
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1640000042300055
    emit_word(W_0410, f);
    // --- WORD 0411 @ 050633 ---
// GENERATED/FROM-LST janus.lst:709 N_GEN 0868 КОМАНДА 00 30 00000  ПБ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300000002200000
    emit_word(W_0411, f);
    // === SECTION: G50634 ===
    // --- WORD 0412 @ 050634 ---
// GENERATED/FROM-LST janus.lst:711 N_GEN 0869 КОМАНДА 10 010 0037 50047 G50634
// СЧ D50047
// GENERATED/FROM-LST janus.lst:712 N_GEN 0870 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010003700360117
    emit_word(W_0412, f);
    // --- WORD 0413 @ 050635 ---
// GENERATED/FROM-LST janus.lst:713 N_GEN 0871 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST janus.lst:714 N_GEN 0872 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003100100162
    emit_word(W_0413, f);
    // --- WORD 0414 @ 050636 ---
// GENERATED/FROM-LST janus.lst:715 N_GEN 0873 КОМАНДА 10 23 00036 50046 МОД
// D50046
// GENERATED/FROM-LST janus.lst:716 N_GEN 0874 КОМАНДА 00 033 0014  УВВ   ’14’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4230003600330014
    emit_word(W_0414, f);
    // === SECTION: G50637 ===
    // --- WORD 0415 @ 050637 ---
// GENERATED/FROM-LST janus.lst:717 N_GEN 0875 КОМАНДА 00 033 0031 G50637 УВВ
// ’31’
// GENERATED/FROM-LST janus.lst:718 N_GEN 0876 КОМАНДА 10 011 0031 50041 И
// D50041
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033003140110031
    emit_word(W_0415, f);
    // --- WORD 0416 @ 050640 ---
// GENERATED/FROM-LST janus.lst:719 N_GEN 0877 КОМАНДА 10 27 00627 50637 ПЕ
// G50637
// GENERATED/FROM-LST janus.lst:720 N_GEN 0878 КОМАНДА 10 000 0035 50045 ЗП
// D50045
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270062740000035
    emit_word(W_0416, f);
    // === SECTION: G50641 ===
    // --- WORD 0417 @ 050641 ---
// GENERATED/FROM-LST janus.lst:721 N_GEN 0879 КОМАНДА 10 010 0020 50030 G50641
// СЧ П377
// GENERATED/FROM-LST janus.lst:722 N_GEN 0880 КОМАНДА 10 000 0034 50044 ЗП
// D50044
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010002040000034
    emit_word(W_0417, f);
    // --- WORD 0418 @ 050642 ---
// GENERATED/FROM-LST janus.lst:723 N_GEN 0881 КОМАНДА 10 010 0037 50047 СЧ
// D50047
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 4010003742200501
    emit_word(W_0418, f);
    // --- WORD 0419 @ 050643 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0220000063100000
    emit_word(W_0419, f);
    // === SECTION: G50644 ===
    // --- WORD 0420 @ 050644 ---
// GENERATED/FROM-LST janus.lst:725 N_GEN 0885 КОМАНДА 10 010 0035 50045 G50644
// СЧ D50045
// GENERATED/FROM-LST janus.lst:726 N_GEN 0886 КОМАНДА 10 011 0020 50030 И П377
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010003540110020
    emit_word(W_0420, f);
    // --- WORD 0421 @ 050645 ---
// GENERATED/FROM-LST janus.lst:727 N_GEN 0887 КОМАНДА 10 000 0035 50045 ЗП
// D50045
// GENERATED/FROM-LST janus.lst:728 N_GEN 0888 КОМАНДА 10 010 0040 50050 СЧ
// D50050
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003540100040
    emit_word(W_0421, f);
    // --- WORD 0422 @ 050646 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220050163100000
    emit_word(W_0422, f);
    // --- WORD 0423 @ 050647 ---
// GENERATED/FROM-LST janus.lst:732 N_GEN 0892 КОМАНДА 10 010 0034 50044 СЧ
// D50044
// GENERATED/FROM-LST janus.lst:733 N_GEN 0893 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010003400130162
    emit_word(W_0423, f);
    // --- WORD 0424 @ 050650 ---
// GENERATED/FROM-LST janus.lst:734 N_GEN 0894 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST janus.lst:735 N_GEN 0895 КОМАНДА 10 000 0034 50044 ЗП
// D50044
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054540000034
    emit_word(W_0424, f);
    // --- WORD 0425 @ 050651 ---
// GENERATED/FROM-LST janus.lst:736 N_GEN 0896 КОМАНДА 00 005 0000  ВЧ    П140
// GENERATED/FROM-LST janus.lst:737 N_GEN 0897 КОМАНДА 10 27 00643 50653 ПЕ
// G50653
// GENERATED/N2 L: +ДИСП70/П140=000544 +extra 50000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005054442700643
    emit_word(W_0425, f);
    // --- WORD 0426 @ 050652 ---
// GENERATED/FROM-LST janus.lst:738 N_GEN 0898 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST janus.lst:739 N_GEN 0899 КОМАНДА 10 000 0034 50044 ЗП
// D50044
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000040000034
    emit_word(W_0426, f);
    // === SECTION: G50653 ===
    // --- WORD 0427 @ 050653 ---
// GENERATED/FROM-LST janus.lst:740 N_GEN 0900 КОМАНДА 10 010 0034 50044 G50653
// СЧ D50044
// GENERATED/FROM-LST janus.lst:741 N_GEN 0901 КОМАНДА 07 30 00000  ПБ    (М7)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010003437000000
    emit_word(W_0427, f);
    // === SECTION: G50654 ===
    // --- WORD 0428 @ 050654 ---
// GENERATED/FROM-LST janus.lst:742 N_GEN 0902 КОМАНДА 00 010 0000  G50654 СЧ
// GENERATED/FROM-LST janus.lst:743 N_GEN 0903 КОМАНДА 10 000 0065 50075 ЗП
// D50075
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000040000065
    emit_word(W_0428, f);
    // === SECTION: G50656 ===
    // --- WORD 0429 @ 050655 ---
// GENERATED/FROM-LST janus.lst:744 N_GEN 0904 КОМАНДА 10 000 0066 50076 ЗП
// D50076
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 4000006602200000
    emit_word(W_0429, f);
    // --- WORD 0430 @ 050656 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220046363100000
    emit_word(W_0430, f);
    // --- WORD 0431 @ 050657 ---
// GENERATED/FROM-LST janus.lst:746 N_GEN 0908 КОМАНДА 16 24 77772 УИА -6(М16)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777202200000
    emit_word(W_0431, f);
    // === SECTION: G50660 ===
    // --- WORD 0432 @ 050660 ---
// GENERATED/FROM-LST janus.lst:748 N_GEN 0909 КОМАНДА 10 010 0064 50074 G50660
// СЧ СИМ
// GENERATED/FROM-LST janus.lst:749 N_GEN 0910 КОМАНДА 10 22 00020 50030 МОДА
// П377
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006442200020
    emit_word(W_0432, f);
    // --- WORD 0433 @ 050661 ---
// GENERATED/FROM-LST janus.lst:750 N_GEN 0911 КОМАНДА 16 012 0006  НТЖ   6(М16)
// GENERATED/FROM-LST janus.lst:751 N_GEN 0912 КОМАНДА 10 26 00661 50671 ПО
// G50671
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7012000642600661
    emit_word(W_0433, f);
    // --- WORD 0434 @ 050662 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220065073700000
    emit_word(W_0434, f);
    // --- WORD 0435 @ 050663 ---
// GENERATED/FROM-LST janus.lst:753 N_GEN 0916 КОМАНДА 10 010 0064 50074 СЧ СИМ
// GENERATED/FROM-LST janus.lst:754 N_GEN 0917 КОМАНДА 10 012 0067 50077 НТЖ
// БОЛЬШЕ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006440120067
    emit_word(W_0435, f);
    // --- WORD 0436 @ 050664 ---
// GENERATED/FROM-LST janus.lst:755 N_GEN 0918 КОМАНДА 10 26 00644 50654 ПО
// G50654
// GENERATED/FROM-LST janus.lst:756 N_GEN 0919 КОМАНДА 10 010 0065 50075 СЧ
// D50075
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260064440100065
    emit_word(W_0436, f);
    // --- WORD 0437 @ 050665 ---
// GENERATED/FROM-LST janus.lst:757 N_GEN 0920 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST janus.lst:758 N_GEN 0921 КОМАНДА 10 015 0064 50074 ИЛИ СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007040150064
    emit_word(W_0437, f);
    // --- WORD 0438 @ 050666 ---
// GENERATED/FROM-LST janus.lst:759 N_GEN 0922 КОМАНДА 10 000 0065 50075 ЗП
// D50075
// GENERATED/FROM-LST janus.lst:760 N_GEN 0923 КОМАНДА 10 010 0066 50076 СЧ
// D50076
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000006540100066
    emit_word(W_0438, f);
    // --- WORD 0439 @ 050667 ---
// GENERATED/FROM-LST janus.lst:761 N_GEN 0924 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST janus.lst:762 N_GEN 0925 КОМАНДА 10 015 0020 50030 ИЛИ
// П377
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007040150020
    emit_word(W_0439, f);
    // --- WORD 0440 @ 050670 ---
// GENERATED/FROM-LST janus.lst:763 N_GEN 0926 КОМАНДА 10 000 0066 50076 ЗП
// D50076
// GENERATED/FROM-LST janus.lst:764 N_GEN 0927 КОМАНДА 10 30 00646 50656 ПБ
// G50656
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000006643000646
    emit_word(W_0440, f);
    // === SECTION: G50671 ===
    // --- WORD 0441 @ 050671 ---
// GENERATED/FROM-LST janus.lst:765 N_GEN 0928 КОМАНДА 10 010 0065 50075 G50671
// СЧ D50075
// GENERATED/FROM-LST janus.lst:766 N_GEN 0929 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006567000000
    emit_word(W_0441, f);
    // === SECTION: G50672 ===
    // --- WORD 0442 @ 050672 ---
// GENERATED/FROM-LST janus.lst:767 N_GEN 0930 КОМАНДА 10 010 0066 50076 G50672
// СЧ D50076
// GENERATED/FROM-LST janus.lst:768 N_GEN 0931 КОМАНДА 10 011 0016 50026 И
// Е24П17
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006640110016
    emit_word(W_0442, f);
    // --- WORD 0443 @ 050673 ---
// GENERATED/FROM-LST janus.lst:769 N_GEN 0932 КОМАНДА 15 27 00000  ПЕ    (М15)
// GENERATED/FROM-LST janus.lst:770 N_GEN 0933 КОМАНДА 10 010 0065 50075 СЧ
// D50075
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6670000040100065
    emit_word(W_0443, f);
    // --- WORD 0444 @ 050674 ---
// GENERATED/FROM-LST janus.lst:771 N_GEN 0934 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST janus.lst:772 N_GEN 0935 КОМАНДА 10 000 0065 50075 ЗП
// D50075
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007040000065
    emit_word(W_0444, f);
    // --- WORD 0445 @ 050675 ---
// GENERATED/FROM-LST janus.lst:773 N_GEN 0936 КОМАНДА 10 010 0066 50076 СЧ
// D50076
// GENERATED/FROM-LST janus.lst:774 N_GEN 0937 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006600360070
    emit_word(W_0445, f);
    // --- WORD 0446 @ 050676 ---
// GENERATED/FROM-LST janus.lst:775 N_GEN 0938 КОМАНДА 10 000 0066 50076 ЗП
// D50076
// GENERATED/FROM-LST janus.lst:776 N_GEN 0939 КОМАНДА 10 30 00662 50672 ПБ
// G50672
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000006643000662
    emit_word(W_0446, f);
    // === SECTION: G50677 ===
    // --- WORD 0447 @ 050677 ---
// GENERATED/FROM-LST janus.lst:777 N_GEN 0940 КОМАНДА 10 010 0166 50176 G50677
// СЧ ФЛАГИ
// GENERATED/FROM-LST janus.lst:778 N_GEN 0941 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010016600110160
    emit_word(W_0447, f);
    // --- WORD 0448 @ 050700 ---
// GENERATED/FROM-LST janus.lst:779 N_GEN 0942 КОМАНДА 10 26 00673 50703 ПО
// G50703
// GENERATED/FROM-LST janus.lst:780 N_GEN 0943 КОМАНДА 10 012 0166 50176 НТЖ
// ФЛАГИ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260067340120166
    emit_word(W_0448, f);
    // --- WORD 0449 @ 050701 ---
// GENERATED/FROM-LST janus.lst:781 N_GEN 0944 КОМАНДА 10 000 0166 50176 ЗП
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:782 N_GEN 0945 КОМАНДА 10 010 0077 50107 СЧ
// ПРОБ4
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000016640100077
    emit_word(W_0449, f);
    // --- WORD 0450 @ 050702 ---
// GENERATED/FROM-LST janus.lst:783 N_GEN 0946 КОМАНДА 10 000 0731 50741 ЗП
// D50741
// GENERATED/FROM-LST janus.lst:784 N_GEN 0947 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000073167000000
    emit_word(W_0450, f);
    // === SECTION: G50703 ===
    // --- WORD 0451 @ 050703 ---
// GENERATED/FROM-LST janus.lst:785 N_GEN 0948 КОМАНДА 10 010 0057 50067 G50703
// СЧ D50067
// GENERATED/FROM-LST janus.lst:786 N_GEN 0949 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010005700360037
    emit_word(W_0451, f);
    // --- WORD 0452 @ 050704 ---
// GENERATED/FROM-LST janus.lst:787 N_GEN 0950 КОМАНДА 10 021 0127 50137 РЗБ
// МЛЕВ5
// GENERATED/FROM-LST janus.lst:788 N_GEN 0951 КОМАНДА 10 015 0021 50031 ИЛИ
// ПРОБЕЛ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4021012740150021
    emit_word(W_0452, f);
    // --- WORD 0453 @ 050705 ---
// GENERATED/FROM-LST janus.lst:789 N_GEN 0952 КОМАНДА 10 000 0731 50741 ЗП
// D50741
// GENERATED/FROM-LST janus.lst:790 N_GEN 0953 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000073167000000
    emit_word(W_0453, f);
    // === SECTION: G50706 ===
    // --- WORD 0454 @ 050706 ---
// GENERATED/FROM-LST janus.lst:791 N_GEN 0954 КОМАНДА 10 010 0031 50041 G50706
// СЧ D50041
// GENERATED/FROM-LST janus.lst:792 N_GEN 0955 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010003100360075
    emit_word(W_0454, f);
    // --- WORD 0455 @ 050707 ---
// GENERATED/FROM-LST janus.lst:793 N_GEN 0956 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST janus.lst:796 N_GEN 0957 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003100310000
    emit_word(W_0455, f);
    // --- WORD 0456 @ 050710 ---
// GENERATED/FROM-LST janus.lst:797 N_GEN 0958 КОМАНДА 10 000 0064 50074 ЗП СИМ
// GENERATED/FROM-LST janus.lst:798 N_GEN 0959 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000006467000000
    emit_word(W_0456, f);
    // === SECTION: G50711 ===
    // --- WORD 0457 @ 050711 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220073116400000
    emit_word(W_0457, f);
    // --- WORD 0458 @ 050712 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220031657100000
    emit_word(W_0458, f);
    // --- WORD 0459 @ 050713 ---
// GENERATED/FROM-LST janus.lst:801 N_GEN 0966 КОМАНДА 10 010 0057 50067 СЧ
// D50067
// GENERATED/FROM-LST janus.lst:802 N_GEN 0967 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010005700130162
    emit_word(W_0459, f);
    // --- WORD 0460 @ 050714 ---
// GENERATED/FROM-LST janus.lst:803 N_GEN 0968 КОМАНДА 10 000 0057 50067 ЗП
// D50067
// GENERATED/FROM-LST janus.lst:804 N_GEN 0969 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000005767000000
    emit_word(W_0460, f);
    // === SECTION: G50715 ===
    // --- WORD 0461 @ 050715 ---
// GENERATED/FROM-LST janus.lst:805 N_GEN 0970 КОМАНДА 00 036 0040 G50715 СДА
// 64-32
// GENERATED/FROM-LST janus.lst:806 N_GEN 0971 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036004040000031
    emit_word(W_0461, f);
    // --- WORD 0462 @ 050716 ---
// GENERATED/FROM-LST janus.lst:807 N_GEN 0972 КОМАНДА 05 24 77775  УИА   -3(М5)
// GENERATED/FROM-LST janus.lst:808 N_GEN 0973 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2647777500100000
    emit_word(W_0462, f);
    // === SECTION: G50717 ===
    // --- WORD 0463 @ 050717 ---
// GENERATED/FROM-LST janus.lst:809 N_GEN 0974 КОМАНДА 00 017 0000 G50717 УМН R
// GENERATED/FROM-LST janus.lst:810 N_GEN 0975 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/N2 L: +ДИСП70/R=000327 +extra 70000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0017032700310100
    emit_word(W_0463, f);
    // --- WORD 0464 @ 050720 ---
// GENERATED/FROM-LST janus.lst:811 N_GEN 0976 КОМАНДА 10 000 0032 50042 ЗП
// D50042
// GENERATED/FROM-LST janus.lst:812 N_GEN 0977 КОМАНДА 10 010 0031 50041 СЧ
// D50041
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003240100031
    emit_word(W_0464, f);
    // --- WORD 0465 @ 050721 ---
// GENERATED/FROM-LST janus.lst:813 N_GEN 0978 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST janus.lst:814 N_GEN 0979 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007440000031
    emit_word(W_0465, f);
    // --- WORD 0466 @ 050722 ---
// GENERATED/FROM-LST janus.lst:815 N_GEN 0980 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST janus.lst:816 N_GEN 0981 КОМАНДА 10 013 0032 50042 СЛЦ
// D50042
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000040130032
    emit_word(W_0466, f);
    // --- WORD 0467 @ 050723 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220070727700000
    emit_word(W_0467, f);
    // --- WORD 0468 @ 050724 ---
// GENERATED/FROM-LST janus.lst:818 N_GEN 0985 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0468, f);
    // === SECTION: G50725 ===
    // --- WORD 0469 @ 050725 ---
// GENERATED/FROM-LST janus.lst:820 N_GEN 0986 КОМАНДА 10 000 0031 50041 G50725
// ЗП D50041
// GENERATED/FROM-LST janus.lst:821 N_GEN 0987 КОМАНДА 16 24 77773 УИА -5(М16)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003172477773
    emit_word(W_0469, f);
    // === SECTION: G50726 ===
    // --- WORD 0470 @ 050726 ---
// GENERATED/FROM-LST janus.lst:822 N_GEN 0988 КОМАНДА 00 036 0110 G50726 СДА
// 64+8
// GENERATED/FROM-LST janus.lst:823 N_GEN 0989 КОМАНДА 10 000 0032 50042 ЗП
// D50042
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011040000032
    emit_word(W_0470, f);
    // --- WORD 0471 @ 050727 ---
// GENERATED/FROM-LST janus.lst:824 N_GEN 0990 КОМАНДА 10 010 0031 50041 СЧ
// D50041
// GENERATED/FROM-LST janus.lst:825 N_GEN 0991 КОМАНДА 00 017 0000  УМН   Ч01Д
// GENERATED/N2 R: +ДИСП70/Ч01Д=002050 +extra 70000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010003100172050
    emit_word(W_0471, f);
    // --- WORD 0472 @ 050730 ---
// GENERATED/FROM-LST janus.lst:826 N_GEN 0992 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST janus.lst:827 N_GEN 0993 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003100310100
    emit_word(W_0472, f);
    // --- WORD 0473 @ 050731 ---
// GENERATED/FROM-LST janus.lst:828 N_GEN 0994 КОМАНДА 00 017 0000  УМН   R
// GENERATED/FROM-LST janus.lst:829 N_GEN 0995 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/N2 L: +ДИСП70/R=000327 +extra 70000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0017032700360030
    emit_word(W_0473, f);
    // --- WORD 0474 @ 050732 ---
// GENERATED/FROM-LST janus.lst:830 N_GEN 0996 КОМАНДА 10 015 0032 50042 ИЛИ
// D50042
// GENERATED/FROM-LST janus.lst:832 N_GEN 1000 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4015003242200716
    emit_word(W_0474, f);
    // --- WORD 0475 @ 050733 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 7370000067000000
    emit_word(W_0475, f);
    // === SECTION: ОШИБ ===
    // --- WORD 0476 @ 050734 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220077617100000
    emit_word(W_0476, f);
    // --- WORD 0477 @ 050735 ---
// GENERATED/FROM-LST janus.lst:834 N_GEN 1004 КОМАНДА 0362707012 020777 КОНД П’
// ОШИБ0’В’377’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362707012020777
    emit_word(W_0477, f);
    // --- WORD 0478 @ 050736 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220077617100000
    emit_word(W_0478, f);
    // === SECTION: G50737 ===
    // --- WORD 0479 @ 050737 ---
// GENERATED/FROM-LST janus.lst:836 N_GEN 1008 КОМАНДА 3026114230 577000 G50737
// КОНД М40В’141’М32В’142’М24В’142’М16В’142’М8В’376’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3026114230577000
    emit_word(W_0479, f);
    // === SECTION: G50740 ===
    // --- WORD 0480 @ 050740 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220077617100000
    emit_word(W_0480, f);
    // === SECTION: D50741 ===
    // --- WORD 0481 @ 050741 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0481, f);
    // === SECTION: D50742 ===
    // --- WORD 0482 @ 050742 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0482, f);
    // === SECTION: D50743 ===
    // --- WORD 0483 @ 050743 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0483, f);
    // --- WORD 0484 @ 050744 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0484, f);
    // --- WORD 0485 @ 050745 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0485, f);
    // --- WORD 0486 @ 050746 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0486, f);
    // --- WORD 0487 @ 050747 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0487, f);
    // --- WORD 0488 @ 050750 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0488, f);
    // --- WORD 0489 @ 050751 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0489, f);
    // --- WORD 0490 @ 050752 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0490, f);
    // --- WORD 0491 @ 050753 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0491, f);
    // --- WORD 0492 @ 050754 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0492, f);
    // --- WORD 0493 @ 050755 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0493, f);
    // --- WORD 0494 @ 050756 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0494, f);
    // --- WORD 0495 @ 050757 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0495, f);
    // --- WORD 0496 @ 050760 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0496, f);
    // --- WORD 0497 @ 050761 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0497, f);
    // --- WORD 0498 @ 050762 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0498, f);
    // --- WORD 0499 @ 050763 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0499, f);
    // --- WORD 0500 @ 050764 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0500, f);
    // === SECTION: G50765 ===
    // --- WORD 0501 @ 050765 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220077617100000
    emit_word(W_0501, f);
    // --- WORD 0502 @ 050766 ---
// GENERATED/FROM-LST janus.lst:842 N_GEN 1018 КОМАНДА 1322404311 022777 КОНД
// П’НИГДЕ0’В’377’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322404311022777
    emit_word(W_0502, f);
    // === SECTION: WАIТ ===
    // --- WORD 0503 @ 050767 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220077617100000
    emit_word(W_0503, f);
    // --- WORD 0504 @ 050770 ---
// GENERATED/FROM-LST janus.lst:844 N_GEN 1022 КОМАНДА 2262010214 455777 КОНД
// П’WАIТ!0’В’377’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2262010214455777
    emit_word(W_0504, f);
    // === SECTION: НЕТ ===
    // --- WORD 0505 @ 050771 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220077617100000
    emit_word(W_0505, f);
    // --- WORD 0506 @ 050772 ---
// GENERATED/FROM-LST janus.lst:846 N_GEN 1026 КОМАНДА 0362644514 455777 КОНД П’
// НЕТ!0’В’377’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362644514455777
    emit_word(W_0506, f);
    // === SECTION: G50773 ===
    // --- WORD 0507 @ 050773 ---
// GENERATED/FROM-LST janus.lst:847 N_GEN 1027 КОМАНДА 00 24 02003 G50773 УИА
// ’2003’
// GENERATED/FROM-LST janus.lst:848 N_GEN 1028 КОМАНДА 00 037 0003  РЖА   ’3’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200300370003
    emit_word(W_0507, f);
    // --- WORD 0508 @ 050774 ---
// GENERATED/FROM-LST janus.lst:849 N_GEN 1029 КОМАНДА 10 22 00142 50152 МОДА
// D50152
// GENERATED/FROM-LST janus.lst:850 N_GEN 1030 КОМАНДА 00 015 0000 ИЛИ ,
// ПУСТЫШКА ДЛЯ СЧИ М20
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220014200150000
    emit_word(W_0508, f);
    // --- WORD 0509 @ 050775 ---
// GENERATED/FROM-LST janus.lst:851 N_GEN 1031 КОМАНДА 00 042 0020  СЧИ   М20
// GENERATED/FROM-LST janus.lst:852 N_GEN 1032 КОМАНДА 10 000 0154 50164 ЗП
// D50164
// COMMENT-SOURCE janus.be:786 пустышка для счи М20
// PROVENANCE lst-code PROVED  OBJECT 0042002040000154
    emit_word(W_0509, f);
    // --- WORD 0510 @ 050776 ---
// GENERATED/FROM-LST janus.lst:853 N_GEN 1033 КОМАНДА 00 010 0004  СЧ    4
// GENERATED/FROM-LST janus.lst:854 N_GEN 1034 КОМАНДА 00 011 0000  И     Е24П16
// GENERATED/N2 R: +ДИСП70/Е24П16=000507 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000400110507
    emit_word(W_0510, f);
    // --- WORD 0511 @ 050777 ---
// GENERATED/FROM-LST janus.lst:855 N_GEN 1035 КОМАНДА 00 012 0000  НТЖ   Е24П16
// GENERATED/FROM-LST janus.lst:856 N_GEN 1036 КОМАНДА 00 27  0000  ПЕ    ЗАПЭКС
// GENERATED/N2 L: +ДИСП70/Е24П16=000507 +extra 20000
// GENERATED/N2 R: +ВЗУ/ЗАПЭКС=007102 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012050702707102
    emit_word(W_0511, f);
    // === SECTION: ЖДУТР4 ===
    // --- WORD 0512 @ 051000 ---
// GENERATED/FROM-LST janus.lst:857 N_GEN 1037 КОМАНДА 00 010 0004 ЖДУТР4 СЧ 4
// GENERATED/FROM-LST janus.lst:858 N_GEN 1038 КОМАНДА 10 011 0122 50132 И П77
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000440110122
    emit_word(W_0512, f);
    // --- WORD 0513 @ 051001 ---
// GENERATED/FROM-LST janus.lst:861 N_GEN 1039 КОМАНДА 10 26 00770 51000 ПО
// ЖДУТР4
// GENERATED/FROM-LST janus.lst:862 N_GEN 1040 КОМАНДА 10 000 0156 50166 ЗП
// NТЕРМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260077040000156
    emit_word(W_0513, f);
    // --- WORD 0514 @ 051002 ---
// GENERATED/FROM-LST janus.lst:863 N_GEN 1041 КОМАНДА 00 006 0000  ВЧОБ  П60
// GENERATED/FROM-LST janus.lst:864 N_GEN 1042 КОМАНДА 10 27 00770 51000 ПЕ
// ЖДУТР4
// GENERATED/N2 L: +ДИСП70/П60=000531 +extra 60000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006053142700770
    emit_word(W_0514, f);
    // --- WORD 0515 @ 051003 ---
// GENERATED/FROM-LST janus.lst:865 N_GEN 1043 КОМАНДА 00 010 0000  СЧ    П140
// GENERATED/FROM-LST janus.lst:866 N_GEN 1044 КОМАНДА 00 033 0034  УВВ   ’34’
// GENERATED/N2 L: +ДИСП70/П140=000544 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010054400330034
    emit_word(W_0515, f);
    // --- WORD 0516 @ 051004 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220024577100000
    emit_word(W_0516, f);
    // --- WORD 0517 @ 051005 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220004116400000
    emit_word(W_0517, f);
    // === SECTION: ВЫД6СИ ===
    // --- WORD 0518 @ 051006 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220031657100000
    emit_word(W_0518, f);
    // === SECTION: G51007 ===
    // --- WORD 0519 @ 051007 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220005116400000
    emit_word(W_0519, f);
    // --- WORD 0520 @ 051010 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220031657100000
    emit_word(W_0520, f);
    // --- WORD 0521 @ 051011 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220014216400000
    emit_word(W_0521, f);
    // --- WORD 0522 @ 051012 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220040067100000
    emit_word(W_0522, f);
    // --- WORD 0523 @ 051013 ---
// GENERATED/FROM-LST janus.lst:874 N_GEN 1066 КОМАНДА 02 24 77773  УИА   -5(М2)
// GENERATED/FROM-LST janus.lst:876 N_GEN 1070 КОМАНДА 05 24 77760 УИА -16(М5)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1247777342200142
    emit_word(W_0523, f);
    // --- WORD 0524 @ 051014 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 1640000026477760
    emit_word(W_0524, f);
    // --- WORD 0525 @ 051015 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220064467100000
    emit_word(W_0525, f);
    // --- WORD 0526 @ 051016 ---
// GENERATED/FROM-LST janus.lst:878 N_GEN 1074 КОМАНДА 10 010 0066 50076 СЧ
// D50076
// GENERATED/FROM-LST janus.lst:879 N_GEN 1075 КОМАНДА 10 26 00777 51007 ПО
// G51007
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006642600777
    emit_word(W_0526, f);
    // --- WORD 0527 @ 051017 ---
// GENERATED/FROM-LST janus.lst:880 N_GEN 1076 КОМАНДА 10 010 0065 50075 СЧ
// D50075
// GENERATED/FROM-LST janus.lst:881 N_GEN 1077 КОМАНДА 10 011 0076 50106 И
// ВСЕ370
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006540110076
    emit_word(W_0527, f);
    // --- WORD 0528 @ 051020 ---
// GENERATED/FROM-LST janus.lst:882 N_GEN 1078 КОМАНДА 10 26 01223 51233 ПО
// G51233
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 4260122342200662
    emit_word(W_0528, f);
    // --- WORD 0529 @ 051021 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0220000067100000
    emit_word(W_0529, f);
    // === SECTION: G51022 ===
    // --- WORD 0530 @ 051022 ---
// GENERATED/FROM-LST janus.lst:884 N_GEN 1082 КОМАНДА 10 22 01026 51036 G51022
// МОДА G51036
// GENERATED/FROM-LST janus.lst:885 N_GEN 1083 КОМАНДА 05 010 0020  СЧ    16(М5)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220102624100020
    emit_word(W_0530, f);
    // --- WORD 0531 @ 051023 ---
// GENERATED/FROM-LST janus.lst:886 N_GEN 1084 КОМАНДА 10 012 0065 50075 НТЖ
// D50075
// GENERATED/FROM-LST janus.lst:887 N_GEN 1085 КОМАНДА 10 011 0066 50076 И
// D50076
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012006540110066
    emit_word(W_0531, f);
    // --- WORD 0532 @ 051024 ---
// GENERATED/FROM-LST janus.lst:888 N_GEN 1086 КОМАНДА 10 26 01016 51026 ПО
// G51026
// GENERATED/FROM-LST janus.lst:890 N_GEN 1090 КОМАНДА 10 30 00724 50734 ПБ ОШИБ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260101642201012
    emit_word(W_0532, f);
    // --- WORD 0533 @ 051025 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 2770000043000724
    emit_word(W_0533, f);
    // === SECTION: G51026 ===
    // --- WORD 0534 @ 051026 ---
// GENERATED/FROM-LST janus.lst:891 N_GEN 1091 КОМАНДА 10 010 1025 51035 G51026
// СЧ D51035
// GENERATED/FROM-LST janus.lst:892 N_GEN 1092 КОМАНДА 05 011 0153  И     Е8(М5)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010102524110153
    emit_word(W_0534, f);
    // --- WORD 0535 @ 051027 ---
// GENERATED/FROM-LST janus.lst:893 N_GEN 1093 КОМАНДА 10 26 01021 51031 ПО
// G51031
// GENERATED/FROM-LST janus.lst:894 N_GEN 1094 КОМАНДА 10 010 0166 50176 СЧ
// ФЛАГИ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260102140100166
    emit_word(W_0535, f);
    // --- WORD 0536 @ 051030 ---
// GENERATED/FROM-LST janus.lst:895 N_GEN 1095 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST janus.lst:896 N_GEN 1096 КОМАНДА 10 26 00761 50771 ПО НЕТ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011016242600761
    emit_word(W_0536, f);
    // === SECTION: G51031 ===
    // --- WORD 0537 @ 051031 ---
// GENERATED/FROM-LST janus.lst:897 N_GEN 1097 КОМАНДА 10 010 1025 51035 G51031
// СЧ D51035
// GENERATED/FROM-LST janus.lst:898 N_GEN 1098 КОМАНДА 05 011 0123 И Е32(М5)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010102524110123
    emit_word(W_0537, f);
    // --- WORD 0538 @ 051032 ---
// GENERATED/FROM-LST janus.lst:899 N_GEN 1099 КОМАНДА 10 26 01024 51034 ПО
// G51034
// GENERATED/FROM-LST janus.lst:900 N_GEN 1100 КОМАНДА 10 010 0064 50074 СЧ СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260102440100064
    emit_word(W_0538, f);
    // --- WORD 0539 @ 051033 ---
// GENERATED/FROM-LST janus.lst:901 N_GEN 1101 КОМАНДА 10 012 0020 50030 НТЖ
// П377
// GENERATED/FROM-LST janus.lst:902 N_GEN 1102 КОМАНДА 10 26 00724 50734 ПО ОШИБ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012002042600724
    emit_word(W_0539, f);
    // === SECTION: G51034 ===
    // --- WORD 0540 @ 051034 ---
// GENERATED/FROM-LST janus.lst:903 N_GEN 1103 КОМАНДА 10 22 01026 51036 G51034
// МОДА G51036
// GENERATED/FROM-LST janus.lst:904 N_GEN 1104 КОМАНДА 05 30 00020  ПБ    16(М5)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220102627000020
    emit_word(W_0540, f);
    // === SECTION: D51035 ===
    // --- WORD 0541 @ 051035 ---
// GENERATED/FROM-LST janus.lst:905 N_GEN 1105 КОМАНДА 3174020001 600000 D51035
// КОНД В’3174020001600000’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3174020001600000
    emit_word(W_0541, f);
    // === SECTION: G51036 ===
    // --- WORD 0542 @ 051036 ---
// GENERATED/FROM-LST janus.lst:906 N_GEN 1106 КОМАНДА 10 30 01047 51057 G51036
// ПБ ГДЕ
// GENERATED/FROM-LST janus.lst:907 N_GEN 1107 КОМАНДА 02 06 22045  КОНК  П’ГДЕ’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300104710622045
    emit_word(W_0542, f);
    // --- WORD 0543 @ 051037 ---
// GENERATED/FROM-LST janus.lst:908 N_GEN 1108 КОМАНДА 10 30 01221 51231 ПБ АДР
// GENERATED/FROM-LST janus.lst:909 N_GEN 1109 КОМАНДА 02 00 22060  КОНК  П’АДР’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300122110022060
    emit_word(W_0543, f);
    // --- WORD 0544 @ 051040 ---
// GENERATED/FROM-LST janus.lst:910 N_GEN 1110 КОМАНДА 10 30 01102 51112 ПБ ВЫП
// GENERATED/FROM-LST janus.lst:911 N_GEN 1111 КОМАНДА 02 04 35057  КОНК  П’ВЫП’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300110210435057
    emit_word(W_0544, f);
    // --- WORD 0545 @ 051041 ---
// GENERATED/FROM-LST janus.lst:912 N_GEN 1112 КОМАНДА 10 30 01576 51606 ПБ ВЫХ
// GENERATED/FROM-LST janus.lst:913 N_GEN 1113 КОМАНДА 02 04 35065  КОНК  П’ВЫХ’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300157610435065
    emit_word(W_0545, f);
    // --- WORD 0546 @ 051042 ---
// GENERATED/FROM-LST janus.lst:914 N_GEN 1114 КОМАНДА 10 30 01564 51574 ПБ ИДИ
// GENERATED/FROM-LST janus.lst:915 N_GEN 1115 КОМАНДА 02 20 22050  КОНК  П’ИДИ’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300156412022050
    emit_word(W_0546, f);
    // --- WORD 0547 @ 051043 ---
// GENERATED/FROM-LST janus.lst:916 N_GEN 1116 КОМАНДА 10 30 01645 51655 ПБ КРА
// GENERATED/FROM-LST janus.lst:917 N_GEN 1117 КОМАНДА 02 24 30040  КОНК  П’КРА’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300164512430040
    emit_word(W_0547, f);
    // --- WORD 0548 @ 051044 ---
// GENERATED/FROM-LST janus.lst:918 N_GEN 1118 КОМАНДА 10 30 01627 51637 ПБ КЗП
// GENERATED/FROM-LST janus.lst:919 N_GEN 1119 КОМАНДА 02 16 27400  КОНК  П’ЗП0’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300162711627400
    emit_word(W_0548, f);
    // --- WORD 0549 @ 051045 ---
// GENERATED/FROM-LST janus.lst:920 N_GEN 1120 КОМАНДА 10 30 01631 51641 ПБ КСЧ
// GENERATED/FROM-LST janus.lst:921 N_GEN 1121 КОМАНДА 03 02 33400  КОНК  П’СЧ0’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300163114233400
    emit_word(W_0549, f);
    // --- WORD 0550 @ 051046 ---
// GENERATED/FROM-LST janus.lst:922 N_GEN 1122 КОМАНДА 10 30 01203 51213 ПБ КИР
// GENERATED/FROM-LST janus.lst:923 N_GEN 1123 КОМАНДА 02 20 30000  КОНК  П’ИР0’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300120312030000
    emit_word(W_0550, f);
    // --- WORD 0551 @ 051047 ---
// GENERATED/FROM-LST janus.lst:926 N_GEN 1124 КОМАНДА 10 30 01651 51661 ПБ ЖДУ
// GENERATED/FROM-LST janus.lst:927 N_GEN 1125 КОМАНДА 02 14 22063  КОНК  П’ЖДУ’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300165111422063
    emit_word(W_0551, f);
    // --- WORD 0552 @ 051050 ---
// GENERATED/FROM-LST janus.lst:928 N_GEN 1126 КОМАНДА 10 30 01200 51210 ПБ КСМ
// GENERATED/FROM-LST janus.lst:929 N_GEN 1127 КОМАНДА 03 02 26000  КОНК  П’СМ0’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300120014226000
    emit_word(W_0552, f);
    // --- WORD 0553 @ 051051 ---
// GENERATED/FROM-LST janus.lst:930 N_GEN 1128 КОМАНДА 10 30 01201 51211 ПБ КРМР
// GENERATED/FROM-LST janus.lst:931 N_GEN 1129 КОМАНДА 03 00 26060  КОНК  П’РМР’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300120114026060
    emit_word(W_0553, f);
    // --- WORD 0554 @ 051052 ---
// GENERATED/FROM-LST janus.lst:932 N_GEN 1130 КОМАНДА 10 30 01202 51212 ПБ КРК
// GENERATED/FROM-LST janus.lst:933 N_GEN 1131 КОМАНДА 03 00 25000  КОНК  П’РК0’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300120214025000
    emit_word(W_0554, f);
    // --- WORD 0555 @ 051053 ---
// GENERATED/FROM-LST janus.lst:934 N_GEN 1132 КОМАНДА 10 30 01063 51073 ПБ КНЦ
// GENERATED/FROM-LST janus.lst:935 N_GEN 1133 КОМАНДА 02 24 26466  КОНК  П’КНЦ’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300106312426466
    emit_word(W_0555, f);
    // --- WORD 0556 @ 051054 ---
// GENERATED/FROM-LST janus.lst:936 N_GEN 1134 КОМАНДА 10 30 01052 51062 ПБ ПВА
// GENERATED/FROM-LST janus.lst:937 N_GEN 1135 КОМАНДА 02 36 21040  КОНК  П’ПВА’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300105213621040
    emit_word(W_0556, f);
    // --- WORD 0557 @ 051055 ---
// GENERATED/FROM-LST janus.lst:938 N_GEN 1136 КОМАНДА 10 30 01136 51146 ПБ ВОС
// GENERATED/FROM-LST janus.lst:939 N_GEN 1137 КОМАНДА 02 04 27061  КОНК  П’ВОС’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300113610427061
    emit_word(W_0557, f);
    // --- WORD 0558 @ 051056 ---
// GENERATED/FROM-LST janus.lst:940 N_GEN 1138 КОМАНДА 10 30 01076 51106 ПБ ШАГ
// GENERATED/FROM-LST janus.lst:941 N_GEN 1139 КОМАНДА 03 20 20043  КОНК  П’ШАГ’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300107616020043
    emit_word(W_0558, f);
    // === SECTION: ГДЕ ===
    // --- WORD 0559 @ 051057 ---
// GENERATED/FROM-LST janus.lst:942 N_GEN 1140 КОМАНДА 10 010 0166 50176 ГДЕ СЧ
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:943 N_GEN 1141 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010016600110162
    emit_word(W_0559, f);
    // --- WORD 0560 @ 051060 ---
// GENERATED/FROM-LST janus.lst:944 N_GEN 1142 КОМАНДА 10 26 00755 50765 ПО
// G50765
// GENERATED/FROM-LST janus.lst:945 N_GEN 1143 КОМАНДА 10 010 0063 50073 СЧ
// АДРЕС
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260075540100063
    emit_word(W_0560, f);
    // --- WORD 0561 @ 051061 ---
// GENERATED/FROM-LST janus.lst:946 N_GEN 1144 КОМАНДА 10 000 0057 50067 ЗП
// D50067
// GENERATED/FROM-LST janus.lst:947 N_GEN 1145 КОМАНДА 10 30 00213 50223 ПБ
// G50223
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000005743000213
    emit_word(W_0561, f);
    // === SECTION: ПВА ===
    // --- WORD 0562 @ 051062 ---
// GENERATED/FROM-LST janus.lst:948 N_GEN 1146 КОМАНДА 10 010 0064 50074 ПВА СЧ
// СИМ
// GENERATED/FROM-LST janus.lst:949 N_GEN 1147 КОМАНДА 10 012 0020 50030 НТЖ
// П377
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006440120020
    emit_word(W_0562, f);
    // --- WORD 0563 @ 051063 ---
// GENERATED/FROM-LST janus.lst:950 N_GEN 1148 КОМАНДА 10 26 01062 51072 ПО
// G51072
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 4260106242200274
    emit_word(W_0563, f);
    // --- WORD 0564 @ 051064 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0220000057100000
    emit_word(W_0564, f);
    // --- WORD 0565 @ 051065 ---
// GENERATED/FROM-LST janus.lst:952 N_GEN 1152 КОМАНДА 10 000 0036 50046 ЗП
// D50046
// GENERATED/FROM-LST janus.lst:953 N_GEN 1153 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003600360101
    emit_word(W_0565, f);
    // --- WORD 0566 @ 051066 ---
// GENERATED/FROM-LST janus.lst:954 N_GEN 1154 КОМАНДА 10 27 00724 50734 ПЕ ОШИБ
// GENERATED/FROM-LST janus.lst:955 N_GEN 1155 КОМАНДА 10 23 00036 50046 МОД
// D50046
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270072442300036
    emit_word(W_0566, f);
    // --- WORD 0567 @ 051067 ---
// GENERATED/FROM-LST janus.lst:956 N_GEN 1156 КОМАНДА 00 010 0114  СЧ    Е39
// GENERATED/FROM-LST janus.lst:957 N_GEN 1157 КОМАНДА 10 000 0037 50047 ЗП
// D50047
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010011440000037
    emit_word(W_0567, f);
    // --- WORD 0568 @ 051070 ---
// GENERATED/FROM-LST janus.lst:958 N_GEN 1158 КОМАНДА 10 23 00036 50046 МОД
// D50046
// GENERATED/FROM-LST janus.lst:959 N_GEN 1159 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4230003600100103
    emit_word(W_0568, f);
    // --- WORD 0569 @ 051071 ---
// GENERATED/FROM-LST janus.lst:960 N_GEN 1160 КОМАНДА 10 000 0040 50050 ЗП
// D50050
// GENERATED/FROM-LST janus.lst:961 N_GEN 1161 КОМАНДА 10 30 00777 51007 ПБ
// G51007
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000004043000777
    emit_word(W_0569, f);
    // === SECTION: G51072 ===
    // --- WORD 0570 @ 051072 ---
// GENERATED/FROM-LST janus.lst:962 N_GEN 1162 КОМАНДА 10 000 0037 50047 G51072
// ЗП D50047
// GENERATED/FROM-LST janus.lst:963 N_GEN 1163 КОМАНДА 10 30 00777 51007 ПБ
// G51007
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003743000777
    emit_word(W_0570, f);
    // === SECTION: КНЦ ===
    // --- WORD 0571 @ 051073 ---
// GENERATED/FROM-LST janus.lst:964 N_GEN 1164 КОМАНДА 00 002 0101 КНЦ РЕГ ’101’
// GENERATED/FROM-LST janus.lst:965 N_GEN 1165 КОМАНДА 10 010 0163 50173 СЧ
// ВОСКИК
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0002010140100163
    emit_word(W_0571, f);
    // --- WORD 0572 @ 051074 ---
// GENERATED/FROM-LST janus.lst:966 N_GEN 1166 КОМАНДА 00 000 0000  ЗП    КИК
// GENERATED/FROM-LST janus.lst:967 N_GEN 1167 КОМАНДА 10 010 0164 50174 СЧ
// G50174
// GENERATED/N2 L: +ДИСП70/КИК=004370 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000437040100164
    emit_word(W_0572, f);
    // --- WORD 0573 @ 051075 ---
// GENERATED/FROM-LST janus.lst:968 N_GEN 1168 КОМАНДА 00+00000014 ЗП
// ОБВНП1+24+12
// GENERATED/FROM-LST janus.lst:969 N_GEN 1169 КОМАНДА 10 010 0165 50175 СЧ
// G50175
// GENERATED/N2 L: +ДИСП70/ОБВНП1=003765 +literal 00030 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000403140100165
    emit_word(W_0573, f);
    // --- WORD 0574 @ 051076 ---
// GENERATED/FROM-LST janus.lst:970 N_GEN 1170 КОМАНДА 00 000 0000  ЗП    ЗПСЧ
// GENERATED/FROM-LST janus.lst:971 N_GEN 1171 КОМАНДА 00 010 0000  СЧ    АДРЭ77
// GENERATED/N2 L: +ДИСП70/ЗПСЧ=003604 +extra 00000
// GENERATED/N2 R: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000360400107105
    emit_word(W_0574, f);
    // --- WORD 0575 @ 051077 ---
// GENERATED/FROM-LST janus.lst:972 N_GEN 1172 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST janus.lst:973 N_GEN 1173 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/N2 L: +ДИСП70/Е15П1=000166 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016600360076
    emit_word(W_0575, f);
    // --- WORD 0576 @ 051100 ---
// GENERATED/FROM-LST janus.lst:974 N_GEN 1174 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST janus.lst:975 N_GEN 1175 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015014067104516
    emit_word(W_0576, f);
    // --- WORD 0577 @ 051101 ---
// GENERATED/FROM-LST janus.lst:976 N_GEN 1176 КОМАНДА 10 010 0166 50176 СЧ
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:977 N_GEN 1177 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010016600120103
    emit_word(W_0577, f);
    // --- WORD 0578 @ 051102 ---
// GENERATED/FROM-LST janus.lst:978 N_GEN 1178 КОМАНДА 10 012 0166 50176 НТЖ
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:979 N_GEN 1179 КОМАНДА 10 000 0166 50176 ЗП
// ФЛАГИ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012016640000166
    emit_word(W_0578, f);
    // --- WORD 0579 @ 051103 ---
// GENERATED/FROM-LST janus.lst:980 N_GEN 1180 КОМАНДА 10 000 0063 50073 ЗП
// АДРЕС
// GENERATED/FROM-LST janus.lst:981 N_GEN 1181 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000006300310000
    emit_word(W_0579, f);
    // === SECTION: G51104 ===
    // --- WORD 0580 @ 051104 ---
// GENERATED/FROM-LST janus.lst:982 N_GEN 1182 КОМАНДА 00 011 0157 G51104 И Е4
// GENERATED/FROM-LST janus.lst:983 N_GEN 1183 КОМАНДА 01 24 0000 УИА ЭКВЫХ(М1)
// GENERATED/N2 R: +ДИСП70/ЭКВЫХ=005000 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011015706405000
    emit_word(W_0580, f);
    // --- WORD 0581 @ 051105 ---
// GENERATED/FROM-LST janus.lst:984 N_GEN 1184 КОМАНДА 10 26 01600 51610 ПО
// G51610
// GENERATED/FROM-LST janus.lst:985 N_GEN 1185 КОМАНДА 10 30 01575 51605 ПБ
// G51605
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260160043001575
    emit_word(W_0581, f);
    // === SECTION: ШАГ ===
    // --- WORD 0582 @ 051106 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220030057100000
    emit_word(W_0582, f);
    // --- WORD 0583 @ 051107 ---
// GENERATED/FROM-LST janus.lst:987 N_GEN 1189 КОМАНДА 10 000 0052 50062 ЗП
// СТРОК
// GENERATED/FROM-LST janus.lst:988 N_GEN 1190 КОМАНДА 00 005 0000  ВЧ    П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 50000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4000005200050513
    emit_word(W_0583, f);
    // --- WORD 0584 @ 051110 ---
// GENERATED/FROM-LST janus.lst:991 N_GEN 1191 КОМАНДА 10 27 00724 50734 ПЕ ОШИБ
// GENERATED/FROM-LST janus.lst:992 N_GEN 1192 КОМАНДА 10 010 0052 50062 СЧ
// СТРОК
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270072440100052
    emit_word(W_0584, f);
    // --- WORD 0585 @ 051111 ---
// GENERATED/FROM-LST janus.lst:993 N_GEN 1193 КОМАНДА 10 000 0053 50063 ЗП
// МАХСТР
// GENERATED/FROM-LST janus.lst:994 N_GEN 1194 КОМАНДА 10 30 00777 51007 ПБ
// G51007
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000005343000777
    emit_word(W_0585, f);
    // === SECTION: ВЫП ===
    // --- WORD 0586 @ 051112 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220112206400000
    emit_word(W_0586, f);
    // --- WORD 0587 @ 051113 ---
// GENERATED/FROM-LST janus.lst:996 N_GEN 1198 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST janus.lst:997 N_GEN 1199 КОМАНДА 10 000 0057 50067 ЗП
// D50067
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000140000057
    emit_word(W_0587, f);
    // --- WORD 0588 @ 051114 ---
// GENERATED/FROM-LST janus.lst:998 N_GEN 1200 КОМАНДА 06 24 00000  УИА   0(М6)
// GENERATED/FROM-LST janus.lst:999 N_GEN 1201 КОМАНДА 10 010 0166 50176 СЧ
// ФЛАГИ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3240000040100166
    emit_word(W_0588, f);
    // --- WORD 0589 @ 051115 ---
// GENERATED/FROM-LST janus.lst:1000 N_GEN 1202 КОМАНДА 00 015 0156  ИЛИ   Е5
// GENERATED/FROM-LST janus.lst:1001 N_GEN 1203 КОМАНДА 10 000 0166 50176 ЗП
// ФЛАГИ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015015640000166
    emit_word(W_0589, f);
    // --- WORD 0590 @ 051116 ---
// GENERATED/FROM-LST janus.lst:1002 N_GEN 1204 КОМАНДА 10 30 01503 51513 ПБ КОМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300150302200000
    emit_word(W_0590, f);
    // === SECTION: G51117 ===
    // --- WORD 0591 @ 051117 ---
// GENERATED/FROM-LST janus.lst:1004 N_GEN 1205 КОМАНДА 10 012 0166 50176 G51117
// НТЖ ФЛАГИ
// GENERATED/FROM-LST janus.lst:1005 N_GEN 1206 КОМАНДА 10 000 0166 50176 ЗП
// ФЛАГИ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012016640000166
    emit_word(W_0591, f);
    // --- WORD 0592 @ 051120 ---
// GENERATED/FROM-LST janus.lst:1006 N_GEN 1207 КОМАНДА 00 23  0000  МОД   ГУС
// GENERATED/FROM-LST janus.lst:1007 N_GEN 1208 КОМАНДА 17 24 00026 УИА 22(М17)
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230047476400026
    emit_word(W_0592, f);
    // --- WORD 0593 @ 051121 ---
// GENERATED/FROM-LST janus.lst:1008 N_GEN 1209 КОМАНДА 16 24 77764 УИА -12(М16)
// GENERATED/FROM-LST janus.lst:1009 N_GEN 1210 КОМАНДА 17 010 0000  СЧ    (М17)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247776474100000
    emit_word(W_0593, f);
    // === SECTION: G51122 ===
    // --- WORD 0594 @ 051122 ---
// GENERATED/FROM-LST janus.lst:1010 N_GEN 1211 КОМАНДА 16 041 0015 G51122 УИМ
// М15(М16)
// GENERATED/FROM-LST janus.lst:1011 N_GEN 1212 КОМАНДА 00 23 0000 МОД АДРЭ77
// GENERATED/N2 R: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7041001502307105
    emit_word(W_0594, f);
    // --- WORD 0595 @ 051123 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0220112273700000
    emit_word(W_0595, f);
    // --- WORD 0596 @ 051124 ---
// GENERATED/FROM-LST janus.lst:1013 N_GEN 1216 КОМАНДА 00 041 0016  УИМ   М16
// GENERATED/FROM-LST janus.lst:1014 N_GEN 1217 КОМАНДА 00 001 0000  ЗПМ   И17
// GENERATED/N2 R: +ДИСП70/И17=002220 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0041001600012220
    emit_word(W_0596, f);
    // --- WORD 0597 @ 051125 ---
// GENERATED/FROM-LST janus.lst:1015 N_GEN 1218 КОМАНДА 00 041 0020  УИМ   М20
// GENERATED/FROM-LST janus.lst:1016 N_GEN 1219 КОМАНДА 00 041 0027  УИМ   М27
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0041002000410027
    emit_word(W_0597, f);
    // --- WORD 0598 @ 051126 ---
// GENERATED/FROM-LST janus.lst:1017 N_GEN 1220 КОМАНДА 00 041 0032  УИМ   М32
// GENERATED/FROM-LST janus.lst:1018 N_GEN 1221 КОМАНДА 00 041 0033  УИМ   М33
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0041003200410033
    emit_word(W_0598, f);
    // --- WORD 0599 @ 051127 ---
// GENERATED/FROM-LST janus.lst:1019 N_GEN 1222 КОМАНДА 00 010 0000  СЧ    И17
// GENERATED/FROM-LST janus.lst:1020 N_GEN 1223 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/N2 L: +ДИСП70/И17=002220 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010222000400017
    emit_word(W_0599, f);
    // --- WORD 0600 @ 051130 ---
// GENERATED/FROM-LST janus.lst:1021 N_GEN 1224 КОМАНДА 00 010 0000  СЧ    РМР
// GENERATED/FROM-LST janus.lst:1022 N_GEN 1225 КОМАНДА 00 012 0000  НТЖ
// GENERATED/N2 L: +ДИСП70/РМР=002215 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010221500120000
    emit_word(W_0600, f);
    // --- WORD 0601 @ 051131 ---
// GENERATED/FROM-LST janus.lst:1023 N_GEN 1226 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/FROM-LST janus.lst:1024 N_GEN 1227 КОМАНДА 00 027 0000  РЖ    РК
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/N2 R: +ДИСП70/РК=002214 +extra 70000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010221300272214
    emit_word(W_0601, f);
    // === SECTION: G51132 ===
    // --- WORD 0602 @ 051132 ---
// GENERATED/FROM-LST janus.lst:1025 N_GEN 1228 КОМАНДА 00 040 0000  G51132 УИ
// GENERATED/FROM-LST janus.lst:1026 N_GEN 1229 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000000400000
    emit_word(W_0602, f);
    // --- WORD 0603 @ 051133 ---
// GENERATED/FROM-LST janus.lst:1027 N_GEN 1230 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST janus.lst:1028 N_GEN 1231 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300002213
    emit_word(W_0603, f);
    // --- WORD 0604 @ 051134 ---
// GENERATED/FROM-LST janus.lst:1029 N_GEN 1232 КОМАНДА 00 030 0077  СЧРЖ  ’77’
// GENERATED/FROM-LST janus.lst:1030 N_GEN 1233 КОМАНДА 00 000 0000  ЗП    РК
// GENERATED/N2 R: +ДИСП70/РК=002214 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0030007700002214
    emit_word(W_0604, f);
    // --- WORD 0605 @ 051135 ---
// GENERATED/FROM-LST janus.lst:1031 N_GEN 1234 КОМАНДА 00 037 0003  РЖА   ’3’
// GENERATED/FROM-LST janus.lst:1032 N_GEN 1235 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000300310000
    emit_word(W_0605, f);
    // --- WORD 0606 @ 051136 ---
// GENERATED/FROM-LST janus.lst:1033 N_GEN 1236 КОМАНДА 00 000 0000  ЗП    РМР
// GENERATED/FROM-LST janus.lst:1034 N_GEN 1237 КОМАНДА 00 042 0020  СЧИ   М20
// GENERATED/N2 L: +ДИСП70/РМР=002215 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000221500420020
    emit_word(W_0606, f);
    // --- WORD 0607 @ 051137 ---
// GENERATED/FROM-LST janus.lst:1035 N_GEN 1238 КОМАНДА 00 000 0000  ЗП    И20
// GENERATED/FROM-LST janus.lst:1036 N_GEN 1239 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/N2 L: +ДИСП70/И20=002221 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000222100420017
    emit_word(W_0607, f);
    // --- WORD 0608 @ 051140 ---
// GENERATED/FROM-LST janus.lst:1037 N_GEN 1240 КОМАНДА 00 000 0000  ЗП    И17
// GENERATED/FROM-LST janus.lst:1038 N_GEN 1241 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +ДИСП70/И17=002220 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000222000420016
    emit_word(W_0608, f);
    // --- WORD 0609 @ 051141 ---
// GENERATED/FROM-LST janus.lst:1039 N_GEN 1242 КОМАНДА 00 000 0000  ЗП    И16
// GENERATED/FROM-LST janus.lst:1040 N_GEN 1243 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/N2 L: +ДИСП70/И16=002217 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000221700420015
    emit_word(W_0609, f);
    // --- WORD 0610 @ 051142 ---
// GENERATED/FROM-LST janus.lst:1041 N_GEN 1244 КОМАНДА 00 000 0000  ЗП    И15
// GENERATED/FROM-LST janus.lst:1042 N_GEN 1245 КОМАНДА 00 23 0000 МОД АДРЭ77
// GENERATED/N2 L: +ДИСП70/И15=002216 +extra 00000
// GENERATED/N2 R: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000221602307105
    emit_word(W_0610, f);
    // --- WORD 0611 @ 051143 ---
// GENERATED/FROM-LST janus.lst:1043 N_GEN 1246 КОМАНДА 15 24 00010 УИА 8(М15)
// GENERATED/FROM-LST janus.lst:1044 N_GEN 1247 КОМАНДА 00 010 0000  СЧ    ГУС
// GENERATED/N2 R: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640001000100474
    emit_word(W_0611, f);
    // --- WORD 0612 @ 051144 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 6620022773100000
    emit_word(W_0612, f);
    // --- WORD 0613 @ 051145 ---
// GENERATED/FROM-LST janus.lst:1046 N_GEN 1251 КОМАНДА 15 044 0010 УИИ М10(М15)
// GENERATED/FROM-LST janus.lst:1047 N_GEN 1252 КОМАНДА 10 30 00777 51007 ПБ
// G51007
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444001043000777
    emit_word(W_0613, f);
    // === SECTION: ВОС ===
    // --- WORD 0614 @ 051146 ---
// GENERATED/FROM-LST janus.lst:1048 N_GEN 1253 КОМАНДА 10 010 0064 50074 ВОС СЧ
// СИМ
// GENERATED/FROM-LST janus.lst:1049 N_GEN 1254 КОМАНДА 10 012 0020 50030 НТЖ
// П377
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006440120020
    emit_word(W_0614, f);
    // --- WORD 0615 @ 051147 ---
// GENERATED/FROM-LST janus.lst:1050 N_GEN 1255 КОМАНДА 10 27 01141 51151 ПЕ
// G51151
// GENERATED/FROM-LST janus.lst:1051 N_GEN 1256 КОМАНДА 00 010 0007  СЧ    7
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270114100100007
    emit_word(W_0615, f);
    // --- WORD 0616 @ 051150 ---
// GENERATED/FROM-LST janus.lst:1052 N_GEN 1257 КОМАНДА 01 24 00002  УИА   2(М1)
// GENERATED/FROM-LST janus.lst:1053 N_GEN 1258 КОМАНДА 10 30 01154 51164 ПБ
// G51164
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640000243001154
    emit_word(W_0616, f);
    // === SECTION: G51151 ===
    // --- WORD 0617 @ 051151 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220027457100000
    emit_word(W_0617, f);
    // --- WORD 0618 @ 051152 ---
// GENERATED/FROM-LST janus.lst:1057 N_GEN 1262 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST janus.lst:1058 N_GEN 1263 КОМАНДА 00 006 0000  ВЧОБ  П27
// GENERATED/N2 R: +ДИСП70/П27=003324 +extra 60000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4000003100063324
    emit_word(W_0618, f);
    // --- WORD 0619 @ 051153 ---
// GENERATED/FROM-LST janus.lst:1059 N_GEN 1264 КОМАНДА 10 27 00724 50734 ПЕ
// ОШИБ
// GENERATED/FROM-LST janus.lst:1060 N_GEN 1265 КОМАНДА 10 005 0021 50031 ВЧ
// ПРОБЕЛ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270072440050021
    emit_word(W_0619, f);
    // --- WORD 0620 @ 051154 ---
// GENERATED/FROM-LST janus.lst:1061 N_GEN 1266 КОМАНДА 10 26 00724 50734 ПО
// ОШИБ
// GENERATED/FROM-LST janus.lst:1062 N_GEN 1267 КОМАНДА 10 010 0031 50041 СЧ
// D50041
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260072440100031
    emit_word(W_0620, f);
    // --- WORD 0621 @ 051155 ---
// GENERATED/FROM-LST janus.lst:1063 N_GEN 1268 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST janus.lst:1064 N_GEN 1269 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010300400001
    emit_word(W_0621, f);
    // --- WORD 0622 @ 051156 ---
// GENERATED/FROM-LST janus.lst:1065 N_GEN 1270 КОМАНДА 10 010 0031 50041 СЧ
// D50041
// GENERATED/FROM-LST janus.lst:1066 N_GEN 1271 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010003100111163
    emit_word(W_0622, f);
    // --- WORD 0623 @ 051157 ---
// GENERATED/FROM-LST janus.lst:1067 N_GEN 1272 КОМАНДА 00 036 0071  СДА   64-7
// GENERATED/FROM-LST janus.lst:1068 N_GEN 1273 КОМАНДА 10 015 0157 50167 ИЛИ
// D50167
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007140150157
    emit_word(W_0623, f);
    // --- WORD 0624 @ 051160 ---
// GENERATED/FROM-LST janus.lst:1069 N_GEN 1274 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST janus.lst:1070 N_GEN 1275 КОМАНДА 10 010 0064 50074 СЧ СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003140100064
    emit_word(W_0624, f);
    // --- WORD 0625 @ 051161 ---
// GENERATED/FROM-LST janus.lst:1071 N_GEN 1276 КОМАНДА 10 012 0020 50030 НТЖ
// П377
// GENERATED/FROM-LST janus.lst:1072 N_GEN 1277 КОМАНДА 10 26 00724 50734 ПО
// ОШИБ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012002042600724
    emit_word(W_0625, f);
    // --- WORD 0626 @ 051162 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220027457100000
    emit_word(W_0626, f);
    // --- WORD 0627 @ 051163 ---
// GENERATED/FROM-LST janus.lst:1074 N_GEN 1281 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST janus.lst:1075 N_GEN 1282 КОМАНДА 10 015 0031 50041 ИЛИ
// D50041
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007640150031
    emit_word(W_0627, f);
    // === SECTION: G51164 ===
    // --- WORD 0628 @ 051164 ---
// GENERATED/FROM-LST janus.lst:1076 N_GEN 1283 КОМАНДА 01 033 0000 G51164 УВВ
// (М1)
// GENERATED/FROM-LST janus.lst:1077 N_GEN 1284 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0433000000100000
    emit_word(W_0628, f);
    // --- WORD 0629 @ 051165 ---
// GENERATED/FROM-LST janus.lst:1078 N_GEN 1285 КОМАНДА 00 036 0100  СДА   64
// GENERATED/FROM-LST janus.lst:1079 N_GEN 1286 КОМАНДА 00 002 0037  РЕГ   ’37’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010000020037
    emit_word(W_0629, f);
    // === SECTION: G51166 ===
    // --- WORD 0630 @ 051166 ---
// GENERATED/FROM-LST janus.lst:1080 N_GEN 1287 КОМАНДА 00 002 0237 G51166 РЕГ
// ’237’
// GENERATED/FROM-LST janus.lst:1081 N_GEN 1288 КОМАНДА 01 011 0104 И Е47(М1)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0002023704110104
    emit_word(W_0630, f);
    // --- WORD 0631 @ 051167 ---
// GENERATED/FROM-LST janus.lst:1082 N_GEN 1289 КОМАНДА 10 26 01156 51166 ПО
// G51166
// GENERATED/FROM-LST janus.lst:1083 N_GEN 1290 КОМАНДА 10 044 0016 УИИ М16(М10)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260115640440016
    emit_word(W_0631, f);
    // --- WORD 0632 @ 051170 ---
// GENERATED/FROM-LST janus.lst:1087 N_GEN 1294 КОМАНДА 00 010 0000  СЧ    П2007
// GENERATED/FROM-LST janus.lst:1088 N_GEN 1295 КОМАНДА 00 040 0027  УИ    М27
// GENERATED/N2 L: +ДИСП70/П2007=000433 +extra 00000
// COMMENT-SOURCE janus.be:1012 --------------------
// PROVENANCE lst-reloc TESTED  OBJECT 0010043300400027
    emit_word(W_0632, f);
    // --- WORD 0633 @ 051171 ---
// GENERATED/FROM-LST janus.lst:1089 N_GEN 1296 КОМАНДА 00 015 0157  ИЛИ   Е4
// GENERATED/FROM-LST janus.lst:1090 N_GEN 1297 КОМАНДА 00 040 0021  УИ    М21
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015015700400021
    emit_word(W_0633, f);
    // --- WORD 0634 @ 051172 ---
// GENERATED/FROM-LST janus.lst:1091 N_GEN 1298 КОМАНДА 17 24 77764 УИА -12(М17)
// GENERATED/FROM-LST janus.lst:1092 N_GEN 1299 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7647776400100000
    emit_word(W_0634, f);
    // === SECTION: G51173 ===
    // --- WORD 0635 @ 051173 ---
// GENERATED/FROM-LST janus.lst:1093 N_GEN 1300 КОМАНДА 17 040 0015 G51173 УИ
// М15(М17)
// GENERATED/FROM-LST janus.lst:1095 N_GEN 1304 КОМАНДА 17 24 77771 УИА -7(М17)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7440001572201163
    emit_word(W_0635, f);
    // --- WORD 0636 @ 051174 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 7770000076477771
    emit_word(W_0636, f);
    // === SECTION: G51175 ===
    // --- WORD 0637 @ 051175 ---
// GENERATED/FROM-LST janus.lst:1096 N_GEN 1305 КОМАНДА 17 002 0007 G51175 РЕГ
// ’7’(М17)
// GENERATED/FROM-LST janus.lst:1098 N_GEN 1309 КОМАНДА 17 24 77771 УИА -7(М17)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7402000772201165
    emit_word(W_0637, f);
    // --- WORD 0638 @ 051176 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 7770000076477771
    emit_word(W_0638, f);
    // === SECTION: G51177 ===
    // --- WORD 0639 @ 051177 ---
// GENERATED/FROM-LST janus.lst:1099 N_GEN 1310 КОМАНДА 17 002 0027 G51177 РЕГ
// ’27’(М17)
// GENERATED/FROM-LST janus.lst:1101 N_GEN 1314 КОМАНДА 17 24 77775 УИА -3(М17)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7402002772201167
    emit_word(W_0639, f);
    // --- WORD 0640 @ 051200 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 7770000076477775
    emit_word(W_0640, f);
    // === SECTION: G51201 ===
    // --- WORD 0641 @ 051201 ---
// GENERATED/FROM-LST janus.lst:1102 N_GEN 1315 КОМАНДА 17 040 0035 G51201 УИ
// М35(М17)
// GENERATED/FROM-LST janus.lst:1103 N_GEN 1316 КОМАНДА 17 002 0033 РЕГ
// ’33’(М17)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7440003574020033
    emit_word(W_0641, f);
    // --- WORD 0642 @ 051202 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 7220117177700000
    emit_word(W_0642, f);
    // --- WORD 0643 @ 051203 ---
// GENERATED/FROM-LST janus.lst:1105 N_GEN 1320 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST janus.lst:1106 N_GEN 1321 КОМАНДА 00 040 0020  УИ    М20
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001600400020
    emit_word(W_0643, f);
    // --- WORD 0644 @ 051204 ---
// GENERATED/FROM-LST janus.lst:1107 N_GEN 1322 КОМАНДА 00 002 0101  РЕГ   ’101’
// GENERATED/FROM-LST janus.lst:1108 N_GEN 1323 КОМАНДА 00 033 0034  УВВ   ’34’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0002010100330034
    emit_word(W_0644, f);
    // --- WORD 0645 @ 051205 ---
// GENERATED/FROM-LST janus.lst:1109 N_GEN 1324 КОМАНДА 00 033 0030  УВВ   ’30’
// GENERATED/FROM-LST janus.lst:1110 N_GEN 1325 КОМАНДА 00 002 0036  РЕГ   ’36’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033003000020036
    emit_word(W_0645, f);
    // --- WORD 0646 @ 051206 ---
// GENERATED/FROM-LST janus.lst:1111 N_GEN 1326 КОМАНДА 00 002 0037  РЕГ   ’37’
// GENERATED/FROM-LST janus.lst:1112 N_GEN 1327 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0002003700120000
    emit_word(W_0646, f);
    // --- WORD 0647 @ 051207 ---
// GENERATED/FROM-LST janus.lst:1113 N_GEN 1328 КОМАНДА 00 037 0004  РЖА   ’4’
// GENERATED/FROM-LST janus.lst:1114 N_GEN 1329 КОМАНДА 00 30  0000  ПБ    ТОП
// GENERATED/N2 R: +СОСТАВ/ТОП=002000 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0037000403002000
    emit_word(W_0647, f);
    // === SECTION: КСМ ===
    // --- WORD 0648 @ 051210 ---
// GENERATED/FROM-LST janus.lst:1118 N_GEN 1333 КОМАНДА 06 24 00000 КСМ УИА
// 0(М6)
// GENERATED/FROM-LST janus.lst:1121 N_GEN 1334 КОМАНДА 10 30 01215 51225 ПБ
// G51225
// COMMENT-SOURCE janus.be:1043 --------------------
// PROVENANCE lst-code PROVED  OBJECT 3240000043001215
    emit_word(W_0648, f);
    // === SECTION: КРМР ===
    // --- WORD 0649 @ 051211 ---
// GENERATED/FROM-LST janus.lst:1122 N_GEN 1335 КОМАНДА 06 24 00002 КРМР УИА
// 2(М6)
// GENERATED/FROM-LST janus.lst:1123 N_GEN 1336 КОМАНДА 10 30 01215 51225 ПБ
// G51225
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3240000243001215
    emit_word(W_0649, f);
    // === SECTION: КРК ===
    // --- WORD 0650 @ 051212 ---
// GENERATED/FROM-LST janus.lst:1124 N_GEN 1337 КОМАНДА 06 24 00001 КРК УИА
// 1(М6)
// GENERATED/FROM-LST janus.lst:1125 N_GEN 1338 КОМАНДА 10 30 01215 51225 ПБ
// G51225
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3240000143001215
    emit_word(W_0650, f);
    // === SECTION: КИР ===
    // --- WORD 0651 @ 051213 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220027457100000
    emit_word(W_0651, f);
    // --- WORD 0652 @ 051214 ---
// GENERATED/FROM-LST janus.lst:1127 N_GEN 1342 КОМАНДА 10 000 0065 50075 ЗП
// D50075
// GENERATED/FROM-LST janus.lst:1128 N_GEN 1343 КОМАНДА 10 26 00724 50734 ПО
// ОШИБ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000006542600724
    emit_word(W_0652, f);
    // --- WORD 0653 @ 051215 ---
// GENERATED/FROM-LST janus.lst:1129 N_GEN 1344 КОМАНДА 10 006 0007 50017 ВЧОБ
// D50017
// GENERATED/FROM-LST janus.lst:1130 N_GEN 1345 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4006000700400006
    emit_word(W_0653, f);
    // --- WORD 0654 @ 051216 ---
// GENERATED/FROM-LST janus.lst:1131 N_GEN 1346 КОМАНДА 06 25 00005  СЛИА  5(М6)
// GENERATED/FROM-LST janus.lst:1132 N_GEN 1347 КОМАНДА 10 26 01215 51225 ПО
// G51225
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3250000542601215
    emit_word(W_0654, f);
    // --- WORD 0655 @ 051217 ---
// GENERATED/FROM-LST janus.lst:1133 N_GEN 1348 КОМАНДА 16 24 77774 УИА -4(М16)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777402200000
    emit_word(W_0655, f);
    // === SECTION: G51220 ===
    // --- WORD 0656 @ 051220 ---
// GENERATED/FROM-LST janus.lst:1135 N_GEN 1349 КОМАНДА 10 22 00100 50110 G51220
// МОДА D50110
// GENERATED/FROM-LST janus.lst:1136 N_GEN 1350 КОМАНДА 16 010 0004 СЧ 4(М16)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220010070100004
    emit_word(W_0656, f);
    // --- WORD 0657 @ 051221 ---
// GENERATED/FROM-LST janus.lst:1137 N_GEN 1351 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST janus.lst:1138 N_GEN 1352 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000600360130
    emit_word(W_0657, f);
    // --- WORD 0658 @ 051222 ---
// GENERATED/FROM-LST janus.lst:1139 N_GEN 1353 КОМАНДА 10 012 0065 50075 НТЖ
// D50075
// GENERATED/FROM-LST janus.lst:1140 N_GEN 1354 КОМАНДА 10 26 01215 51225 ПО
// G51225
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012006542601215
    emit_word(W_0658, f);
    // --- WORD 0659 @ 051223 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220121073700000
    emit_word(W_0659, f);
    // --- WORD 0660 @ 051224 ---
// GENERATED/FROM-LST janus.lst:1142 N_GEN 1358 КОМАНДА 10 30 00724 50734 ПБ
// ОШИБ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300072402200000
    emit_word(W_0660, f);
    // === SECTION: G51225 ===
    // --- WORD 0661 @ 051225 ---
// GENERATED/FROM-LST janus.lst:1144 N_GEN 1359 КОМАНДА 00 23 0000 G51225 МОД
// ГУС
// GENERATED/FROM-LST janus.lst:1145 N_GEN 1360 КОМАНДА 06 25 00000  СЛИА  0(М6)
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230047432500000
    emit_word(W_0661, f);
    // --- WORD 0662 @ 051226 ---
// GENERATED/FROM-LST janus.lst:1146 N_GEN 1361 КОМАНДА 10 010 0166 50176 СЧ
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:1147 N_GEN 1362 КОМАНДА 00 015 0160  ИЛИ   Е3
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010016600150160
    emit_word(W_0662, f);
    // --- WORD 0663 @ 051227 ---
// GENERATED/FROM-LST janus.lst:1148 N_GEN 1363 КОМАНДА 10 000 0166 50176 ЗП
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:1149 N_GEN 1364 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000016600420006
    emit_word(W_0663, f);
    // --- WORD 0664 @ 051230 ---
// GENERATED/FROM-LST janus.lst:1150 N_GEN 1365 КОМАНДА 06 24 00000  УИА   0(М6)
// GENERATED/FROM-LST janus.lst:1151 N_GEN 1366 КОМАНДА 10 30 01225 51235 ПБ
// G51235
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3240000043001225
    emit_word(W_0664, f);
    // === SECTION: АДР ===
    // --- WORD 0665 @ 051231 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220064467100000
    emit_word(W_0665, f);
    // --- WORD 0666 @ 051232 ---
// GENERATED/FROM-LST janus.lst:1153 N_GEN 1370 КОМАНДА 10 011 0076 50106 И
// ВСЕ370
// GENERATED/FROM-LST janus.lst:1154 N_GEN 1371 КОМАНДА 10 27 00757 50767 ПЕ
// WАIТ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4011007642700757
    emit_word(W_0666, f);
    // === SECTION: G51233 ===
    // --- WORD 0667 @ 051233 ---
// GENERATED/FROM-LST janus.lst:1155 N_GEN 1372 КОМАНДА 10 010 0065 50075 G51233
// СЧ D50075
// GENERATED/FROM-LST janus.lst:1156 N_GEN 1373 КОМАНДА 10 020 0125 50135 СБР
// МПРАВ5
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006540200125
    emit_word(W_0667, f);
    // --- WORD 0668 @ 051234 ---
// GENERATED/FROM-LST janus.lst:1157 N_GEN 1374 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/FROM-LST janus.lst:1158 N_GEN 1375 КОМАНДА 06 24 00000  УИА   0(М6)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014132400000
    emit_word(W_0668, f);
    // === SECTION: G51235 ===
    // --- WORD 0669 @ 051235 ---
// GENERATED/FROM-LST janus.lst:1159 N_GEN 1376 КОМАНДА 10 000 0057 50067 G51235
// ЗП D50067
// GENERATED/FROM-LST janus.lst:1160 N_GEN 1377 КОМАНДА 00 010 0000  СЧ    К2003
// GENERATED/N2 R: +ДИСП70/К2003=000216 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4000005700100216
    emit_word(W_0669, f);
    // --- WORD 0670 @ 051236 ---
// GENERATED/FROM-LST janus.lst:1161 N_GEN 1378 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST janus.lst:1162 N_GEN 1379 КОМАНДА 10 015 0057 50067 ИЛИ
// D50067
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006140150057
    emit_word(W_0670, f);
    // --- WORD 0671 @ 051237 ---
// GENERATED/FROM-LST janus.lst:1163 N_GEN 1380 КОМАНДА 10 000 0057 50067 ЗП
// D50067
// GENERATED/FROM-LST janus.lst:1164 N_GEN 1381 КОМАНДА 10 010 0064 50074 СЧ СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000005740100064
    emit_word(W_0671, f);
    // --- WORD 0672 @ 051240 ---
// GENERATED/FROM-LST janus.lst:1165 N_GEN 1382 КОМАНДА 10 012 0026 50036 НТЖ
// СЛЕШ
// GENERATED/FROM-LST janus.lst:1166 N_GEN 1383 КОМАНДА 10 27 01234 51244 ПЕ
// G51244
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012002642701234
    emit_word(W_0672, f);
    // --- WORD 0673 @ 051241 ---
// GENERATED/FROM-LST janus.lst:1167 N_GEN 1384 КОМАНДА 00 010 0000  СЧ    П3
// GENERATED/FROM-LST janus.lst:1168 N_GEN 1385 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010051300360061
    emit_word(W_0673, f);
    // --- WORD 0674 @ 051242 ---
// GENERATED/FROM-LST janus.lst:1169 N_GEN 1386 КОМАНДА 10 012 0057 50067 НТЖ
// D50067
// GENERATED/FROM-LST janus.lst:1170 N_GEN 1387 КОМАНДА 10 000 0057 50067 ЗП
// D50067
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012005740000057
    emit_word(W_0674, f);
    // --- WORD 0675 @ 051243 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220046363100000
    emit_word(W_0675, f);
    // === SECTION: G51244 ===
    // --- WORD 0676 @ 051244 ---
// GENERATED/FROM-LST janus.lst:1172 N_GEN 1391 КОМАНДА 10 010 0064 50074 G51244
// СЧ СИМ
// GENERATED/FROM-LST janus.lst:1173 N_GEN 1392 КОМАНДА 10 012 0020 50030 НТЖ
// П377
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006440120020
    emit_word(W_0676, f);
    // --- WORD 0677 @ 051245 ---
// GENERATED/FROM-LST janus.lst:1174 N_GEN 1393 КОМАНДА 10 26 01273 51303 ПО
// ФСЛО
// GENERATED/FROM-LST janus.lst:1175 N_GEN 1394 КОМАНДА 10 010 0064 50074 СЧ СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260127340100064
    emit_word(W_0677, f);
    // --- WORD 0678 @ 051246 ---
// GENERATED/FROM-LST janus.lst:1176 N_GEN 1395 КОМАНДА 10 012 0022 50032 НТЖ
// ПЛЮС
// GENERATED/FROM-LST janus.lst:1177 N_GEN 1396 КОМАНДА 10 27 01245 51255 ПЕ
// G51255
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012002242701245
    emit_word(W_0678, f);
    // --- WORD 0679 @ 051247 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220064467100000
    emit_word(W_0679, f);
    // --- WORD 0680 @ 051250 ---
// GENERATED/FROM-LST janus.lst:1179 N_GEN 1400 КОМАНДА 10 010 0065 50075 СЧ
// D50075
// GENERATED/FROM-LST janus.lst:1180 N_GEN 1401 КОМАНДА 10 020 0126 50136 СБР
// МАСКА3
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006540200126
    emit_word(W_0680, f);
    // --- WORD 0681 @ 051251 ---
// GENERATED/FROM-LST janus.lst:1181 N_GEN 1402 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/FROM-LST janus.lst:1182 N_GEN 1403 КОМАНДА 10 26 01245 51255 ПО
// G51255
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014742601245
    emit_word(W_0681, f);
    // --- WORD 0682 @ 051252 ---
// GENERATED/FROM-LST janus.lst:1183 N_GEN 1404 КОМАНДА 00 006 0000  ВЧОБ
// GENERATED/FROM-LST janus.lst:1186 N_GEN 1405 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006000000130162
    emit_word(W_0682, f);
    // --- WORD 0683 @ 051253 ---
// GENERATED/FROM-LST janus.lst:1187 N_GEN 1406 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST janus.lst:1188 N_GEN 1407 КОМАНДА 10 010 0064 50074 СЧ СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000640100064
    emit_word(W_0683, f);
    // --- WORD 0684 @ 051254 ---
// GENERATED/FROM-LST janus.lst:1189 N_GEN 1408 КОМАНДА 10 012 0020 50030 НТЖ
// П377
// GENERATED/FROM-LST janus.lst:1190 N_GEN 1409 КОМАНДА 10 26 01273 51303 ПО
// ФСЛО
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012002042601273
    emit_word(W_0684, f);
    // === SECTION: G51255 ===
    // --- WORD 0685 @ 051255 ---
// GENERATED/FROM-LST janus.lst:1191 N_GEN 1410 КОМАНДА 10 010 0064 50074 G51255
// СЧ СИМ
// GENERATED/FROM-LST janus.lst:1192 N_GEN 1411 КОМАНДА 10 012 0024 50034 НТЖ
// ДВЕТЧК
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006440120024
    emit_word(W_0685, f);
    // --- WORD 0686 @ 051256 ---
// GENERATED/FROM-LST janus.lst:1193 N_GEN 1412 КОМАНДА 10 26 01426 51436 ПО
// G51436
// GENERATED/FROM-LST janus.lst:1194 N_GEN 1413 КОМАНДА 05 24 77774 УИА -4(М5)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260142626477774
    emit_word(W_0686, f);
    // --- WORD 0687 @ 051257 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220064467100000
    emit_word(W_0687, f);
    // --- WORD 0688 @ 051260 ---
// GENERATED/FROM-LST janus.lst:1196 N_GEN 1417 КОМАНДА 10 010 0065 50075 СЧ
// D50075
// GENERATED/FROM-LST janus.lst:1197 N_GEN 1418 КОМАНДА 10 26 01273 51303 ПО
// ФСЛО
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006542601273
    emit_word(W_0688, f);
    // --- WORD 0689 @ 051261 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220066267100000
    emit_word(W_0689, f);
    // === SECTION: G51262 ===
    // --- WORD 0690 @ 051262 ---
// GENERATED/FROM-LST janus.lst:1199 N_GEN 1422 КОМАНДА 10 22 01263 51273 G51262
// МОДА Ф+4
// GENERATED/FROM-LST janus.lst:1200 N_GEN 1423 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220126324100000
    emit_word(W_0690, f);
    // --- WORD 0691 @ 051263 ---
// GENERATED/FROM-LST janus.lst:1201 N_GEN 1424 КОМАНДА 10 012 0065 50075 НТЖ
// D50075
// GENERATED/FROM-LST janus.lst:1202 N_GEN 1425 КОМАНДА 10 011 0066 50076 И
// D50076
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012006540110066
    emit_word(W_0691, f);
    // --- WORD 0692 @ 051264 ---
// GENERATED/FROM-LST janus.lst:1203 N_GEN 1426 КОМАНДА 10 22 01263 51273 МОДА
// Ф+4
// GENERATED/FROM-LST janus.lst:1204 N_GEN 1427 КОМАНДА 05 26 00000  ПО    (М5)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220126326600000
    emit_word(W_0692, f);
    // --- WORD 0693 @ 051265 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220125227700000
    emit_word(W_0693, f);
    // --- WORD 0694 @ 051266 ---
// GENERATED/FROM-LST janus.lst:1206 N_GEN 1431 КОМАНДА 10 30 00724 50734 ПБ
// ОШИБ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300072402200000
    emit_word(W_0694, f);
    // === SECTION: Ф ===
    // --- WORD 0695 @ 051267 ---
// GENERATED/FROM-LST janus.lst:1208 N_GEN 1432 КОМАНДА 10 30 01264 51274 Ф ПБ
// ФУПП
// GENERATED/FROM-LST janus.lst:1209 N_GEN 1433 КОМАНДА 03 06 27457 КОНК П’УПП’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300126414627457
    emit_word(W_0695, f);
    // --- WORD 0696 @ 051270 ---
// GENERATED/FROM-LST janus.lst:1210 N_GEN 1434 КОМАНДА 10 30 01334 51344 ПБ ФХ
// GENERATED/FROM-LST janus.lst:1211 N_GEN 1435 КОМАНДА 03 12 00000 КОНК П’Х00’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300133415200000
    emit_word(W_0696, f);
    // --- WORD 0697 @ 051271 ---
// GENERATED/FROM-LST janus.lst:1212 N_GEN 1436 КОМАНДА 10 30 01354 51364 ПБ
// ФКОМ
// GENERATED/FROM-LST janus.lst:1213 N_GEN 1437 КОМАНДА 02 24 27054 КОНК П’КОМ’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300135412427054
    emit_word(W_0697, f);
    // --- WORD 0698 @ 051272 ---
// GENERATED/FROM-LST janus.lst:1214 N_GEN 1438 КОМАНДА 10 30 01273 51303 ПБ
// ФСЛО
// GENERATED/FROM-LST janus.lst:1215 N_GEN 1439 КОМАНДА 03 02 25456 КОНК П’СЛО’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300127314225456
    emit_word(W_0698, f);
    // --- WORD 0699 @ 051273 ---
// GENERATED/FROM-LST janus.lst:1216 N_GEN 1440 КОМАНДА 10 30 01274 51304 ПБ
// ФБАЙ
// GENERATED/FROM-LST janus.lst:1217 N_GEN 1441 КОМАНДА 02 02 20051 КОНК П’БАЙ’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300127410220051
    emit_word(W_0699, f);
    // === SECTION: ФУПП ===
    // --- WORD 0700 @ 051274 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220066767100000
    emit_word(W_0700, f);
    // --- WORD 0701 @ 051275 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220016757100000
    emit_word(W_0701, f);
    // --- WORD 0702 @ 051276 ---
// GENERATED/FROM-LST janus.lst:1220 N_GEN 1448 КОМАНДА 10 000 0732 50742 ЗП
// D50742
// GENERATED/FROM-LST janus.lst:1221 N_GEN 1449 КОМАНДА 10 010 0013 50023 СЧ
// БАЙТЫ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000073240100013
    emit_word(W_0702, f);
    // --- WORD 0703 @ 051277 ---
// GENERATED/FROM-LST janus.lst:1222 N_GEN 1450 КОМАНДА 10 000 0733 50743 ЗП
// D50743
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 4000073342200701
    emit_word(W_0703, f);
    // --- WORD 0704 @ 051300 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0220000067100000
    emit_word(W_0704, f);
    // --- WORD 0705 @ 051301 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220126433700000
    emit_word(W_0705, f);
    // --- WORD 0706 @ 051302 ---
// GENERATED/FROM-LST janus.lst:1225 N_GEN 1457 КОМАНДА 10 30 00777 51007 ПБ
// G51007
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300077702200000
    emit_word(W_0706, f);
    // === SECTION: ФСЛО ===
    // --- WORD 0707 @ 051303 ---
// GENERATED/FROM-LST janus.lst:1227 N_GEN 1458 КОМАНДА 00 010 0000 ФСЛО СЧ П60
// GENERATED/FROM-LST janus.lst:1228 N_GEN 1459 КОМАНДА 10 30 01277 51307 ПБ
// G51307
// GENERATED/N2 L: +ДИСП70/П60=000531 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010053143001277
    emit_word(W_0707, f);
    // === SECTION: ФБАЙ ===
    // --- WORD 0708 @ 051304 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220127756400000
    emit_word(W_0708, f);
    // --- WORD 0709 @ 051305 ---
// GENERATED/FROM-LST janus.lst:1230 N_GEN 1463 КОМАНДА 10 010 0064 50074 СЧ СИМ
// GENERATED/FROM-LST janus.lst:1231 N_GEN 1464 КОМАНДА 10 012 0020 50030 НТЖ
// П377
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006440120020
    emit_word(W_0709, f);
    // --- WORD 0710 @ 051306 ---
// GENERATED/FROM-LST janus.lst:1232 N_GEN 1465 КОМАНДА 10 27 00300 50310 ПЕ
// G50310
// GENERATED/FROM-LST janus.lst:1233 N_GEN 1466 КОМАНДА 00 010 0157  СЧ    Е4
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270030000100157
    emit_word(W_0710, f);
    // === SECTION: G51307 ===
    // --- WORD 0711 @ 051307 ---
// GENERATED/FROM-LST janus.lst:1234 N_GEN 1467 КОМАНДА 10 000 0033 50043 G51307
// ЗП D50043
// GENERATED/FROM-LST janus.lst:1235 N_GEN 1468 КОМАНДА 10 26 00724 50734 ПО
// ОШИБ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003342600724
    emit_word(W_0711, f);
    // --- WORD 0712 @ 051310 ---
// GENERATED/FROM-LST janus.lst:1236 N_GEN 1469 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST janus.lst:1237 N_GEN 1470 КОМАНДА 00 006 0000  ВЧОБ  П60
// GENERATED/N2 R: +ДИСП70/П60=000531 +extra 60000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000500060531
    emit_word(W_0712, f);
    // --- WORD 0713 @ 051311 ---
// GENERATED/FROM-LST janus.lst:1238 N_GEN 1471 КОМАНДА 10 27 00724 50734 ПЕ
// ОШИБ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 4270072442200167
    emit_word(W_0713, f);
    // --- WORD 0714 @ 051312 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0220000057100000
    emit_word(W_0714, f);
    // --- WORD 0715 @ 051313 ---
// GENERATED/FROM-LST janus.lst:1240 N_GEN 1475 КОМАНДА 10 000 0065 50075 ЗП
// D50075
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 4000006542200667
    emit_word(W_0715, f);
    // --- WORD 0716 @ 051314 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0220000067100000
    emit_word(W_0716, f);
    // --- WORD 0717 @ 051315 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220073216400000
    emit_word(W_0717, f);
    // --- WORD 0718 @ 051316 ---
// GENERATED/FROM-LST janus.lst:1243 N_GEN 1482 КОМАНДА 02 24 77773 УИА -5(М2)
// GENERATED/FROM-LST janus.lst:1244 N_GEN 1483 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1247777300100163
    emit_word(W_0718, f);
    // --- WORD 0719 @ 051317 ---
// GENERATED/FROM-LST janus.lst:1245 N_GEN 1484 КОМАНДА 05 036 0100 СДА 64(М5)
// GENERATED/FROM-LST janus.lst:1246 N_GEN 1485 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2436010000310000
    emit_word(W_0719, f);
    // === SECTION: G51320 ===
    // --- WORD 0720 @ 051320 ---
// GENERATED/FROM-LST janus.lst:1247 N_GEN 1486 КОМАНДА 10 000 0032 50042 G51320
// ЗП D50042
// GENERATED/FROM-LST janus.lst:1248 N_GEN 1487 КОМАНДА 00 022 0000  ЧЕД
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003200220000
    emit_word(W_0720, f);
    // --- WORD 0721 @ 051321 ---
// GENERATED/FROM-LST janus.lst:1251 N_GEN 1488 КОМАНДА 13 24 00001 УИА 1(М13)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000102200000
    emit_word(W_0721, f);
    // === SECTION: G51322 ===
    // --- WORD 0722 @ 051322 ---
// GENERATED/FROM-LST janus.lst:1253 N_GEN 1489 КОМАНДА 13 25 77777 G51322 СЛИА
// -1(М13)
// GENERATED/FROM-LST janus.lst:1254 N_GEN 1490 КОМАНДА 00 005 0000  ВЧ    П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 50000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5657777700050513
    emit_word(W_0722, f);
    // --- WORD 0723 @ 051323 ---
// GENERATED/FROM-LST janus.lst:1255 N_GEN 1491 КОМАНДА 10 27 01315 51325 ПЕ
// G51325
// GENERATED/FROM-LST janus.lst:1256 N_GEN 1492 КОМАНДА 00 037 0007  РЖА   ’7’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270131500370007
    emit_word(W_0723, f);
    // --- WORD 0724 @ 051324 ---
// GENERATED/FROM-LST janus.lst:1257 N_GEN 1493 КОМАНДА 10 27 01312 51322 ПЕ
// G51322
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270131202200000
    emit_word(W_0724, f);
    // === SECTION: G51325 ===
    // --- WORD 0725 @ 051325 ---
// GENERATED/FROM-LST janus.lst:1259 N_GEN 1494 КОМАНДА 00 006 0000  G51325 ВЧОБ
// GENERATED/FROM-LST janus.lst:1260 N_GEN 1495 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006000000400016
    emit_word(W_0725, f);
    // --- WORD 0726 @ 051326 ---
// GENERATED/FROM-LST janus.lst:1261 N_GEN 1496 КОМАНДА 10 010 0065 50075 СЧ
// D50075
// GENERATED/FROM-LST janus.lst:1262 N_GEN 1497 КОМАНДА 10 020 0032 50042 СБР
// D50042
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006540200032
    emit_word(W_0726, f);
    // --- WORD 0727 @ 051327 ---
// GENERATED/FROM-LST janus.lst:1263 N_GEN 1498 КОМАНДА 16 036 0100 СДА 64(М16)
// GENERATED/FROM-LST janus.lst:1264 N_GEN 1499 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7036010040000031
    emit_word(W_0727, f);
    // === SECTION: G51330 ===
    // --- WORD 0728 @ 051330 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220067667100000
    emit_word(W_0728, f);
    // --- WORD 0729 @ 051331 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220047063100000
    emit_word(W_0729, f);
    // --- WORD 0730 @ 051332 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220132057700000
    emit_word(W_0730, f);
    // --- WORD 0731 @ 051333 ---
// GENERATED/FROM-LST janus.lst:1268 N_GEN 1509 КОМАНДА 10 010 0021 50031 СЧ
// ПРОБЕЛ
// GENERATED/FROM-LST janus.lst:1269 N_GEN 1510 КОМАНДА 10 000 0064 50074 ЗП СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010002140000064
    emit_word(W_0731, f);
    // --- WORD 0732 @ 051334 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220047063100000
    emit_word(W_0732, f);
    // --- WORD 0733 @ 051335 ---
// GENERATED/FROM-LST janus.lst:1271 N_GEN 1514 КОМАНДА 10 010 0032 50042 СЧ
// D50042
// GENERATED/FROM-LST janus.lst:1272 N_GEN 1515 КОМАНДА 05 036 0100 СДА 64(М5)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010003224360100
    emit_word(W_0733, f);
    // --- WORD 0734 @ 051336 ---
// GENERATED/FROM-LST janus.lst:1273 N_GEN 1516 КОМАНДА 10 27 01310 51320 ПЕ
// G51320
// GENERATED/FROM-LST janus.lst:1274 N_GEN 1517 КОМАНДА 10 010 0020 50030 СЧ
// П377
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270131040100020
    emit_word(W_0734, f);
    // --- WORD 0735 @ 051337 ---
// GENERATED/FROM-LST janus.lst:1275 N_GEN 1518 КОМАНДА 10 000 0064 50074 ЗП СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 4000006442200470
    emit_word(W_0735, f);
    // --- WORD 0736 @ 051340 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0220000063100000
    emit_word(W_0736, f);
    // --- WORD 0737 @ 051341 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220070167100000
    emit_word(W_0737, f);
    // --- WORD 0738 @ 051342 ---
// GENERATED/FROM-LST janus.lst:1278 N_GEN 1525 КОМАНДА 10 010 0033 50043 СЧ
// D50043
// GENERATED/FROM-LST janus.lst:1280 N_GEN 1529 КОМАНДА 10 30 00777 51007 ПБ
// G51007
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010003342201277
    emit_word(W_0738, f);
    // --- WORD 0739 @ 051343 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 3370000043000777
    emit_word(W_0739, f);
    // === SECTION: ФХ ===
    // --- WORD 0740 @ 051344 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220066767100000
    emit_word(W_0740, f);
    // --- WORD 0741 @ 051345 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220073216400000
    emit_word(W_0741, f);
    // --- WORD 0742 @ 051346 ---
// GENERATED/FROM-LST janus.lst:1283 N_GEN 1536 КОМАНДА 02 24 77773 УИА -5(М2)
// GENERATED/FROM-LST janus.lst:1284 N_GEN 1537 КОМАНДА 05 24 77765 УИА -11(М5)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1247777326477765
    emit_word(W_0742, f);
    // --- WORD 0743 @ 051347 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220016757100000
    emit_word(W_0743, f);
    // === SECTION: G51350 ===
    // --- WORD 0744 @ 051350 ---
// GENERATED/FROM-LST janus.lst:1286 N_GEN 1541 КОМАНДА 10 000 0031 50041 G51350
// ЗП D50041
// GENERATED/FROM-LST janus.lst:1287 N_GEN 1542 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003100360074
    emit_word(W_0744, f);
    // --- WORD 0745 @ 051351 ---
// GENERATED/FROM-LST janus.lst:1288 N_GEN 1543 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST janus.lst:1289 N_GEN 1544 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003100310000
    emit_word(W_0745, f);
    // --- WORD 0746 @ 051352 ---
// GENERATED/FROM-LST janus.lst:1290 N_GEN 1545 КОМАНДА 10 000 0064 50074 ЗП СИМ
// GENERATED/FROM-LST janus.lst:1291 N_GEN 1546 КОМАНДА 10 23 00064 50074 МОД
// СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000006442300064
    emit_word(W_0746, f);
    // --- WORD 0747 @ 051353 ---
// GENERATED/FROM-LST janus.lst:1292 N_GEN 1547 КОМАНДА 10 010 0105 50115 СЧ
// ЦИФРЫ
// GENERATED/FROM-LST janus.lst:1293 N_GEN 1548 КОМАНДА 10 000 0064 50074 ЗП СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010010540000064
    emit_word(W_0747, f);
    // --- WORD 0748 @ 051354 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220047063100000
    emit_word(W_0748, f);
    // --- WORD 0749 @ 051355 ---
// GENERATED/FROM-LST janus.lst:1295 N_GEN 1552 КОМАНДА 10 010 0031 50041 СЧ
// D50041
// GENERATED/FROM-LST janus.lst:1297 N_GEN 1556 КОМАНДА 10 010 0020 50030 СЧ
// П377
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010003142201340
    emit_word(W_0749, f);
    // --- WORD 0750 @ 051356 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 2770000040100020
    emit_word(W_0750, f);
    // --- WORD 0751 @ 051357 ---
// GENERATED/FROM-LST janus.lst:1298 N_GEN 1557 КОМАНДА 10 000 0064 50074 ЗП СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 4000006442200470
    emit_word(W_0751, f);
    // --- WORD 0752 @ 051360 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0220000063100000
    emit_word(W_0752, f);
    // --- WORD 0753 @ 051361 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220070167100000
    emit_word(W_0753, f);
    // --- WORD 0754 @ 051362 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220133433700000
    emit_word(W_0754, f);
    // === SECTION: ФКОМ ===
    // --- WORD 0755 @ 051363 ---
// GENERATED/FROM-LST janus.lst:1302 N_GEN 1567 КОМАНДА 10 30 00777 51007 ПБ
// G51007
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 4300077702200000
    emit_word(W_0755, f);
    // --- WORD 0756 @ 051364 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220066767100000
    emit_word(W_0756, f);
    // --- WORD 0757 @ 051365 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220073216400000
    emit_word(W_0757, f);
    // --- WORD 0758 @ 051366 ---
// GENERATED/FROM-LST janus.lst:1305 N_GEN 1574 КОМАНДА 02 24 77773 УИА -5(М2)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 1247777342200167
    emit_word(W_0758, f);
    // --- WORD 0759 @ 051367 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0220000057100000
    emit_word(W_0759, f);
    // --- WORD 0760 @ 051370 ---
// GENERATED/FROM-LST janus.lst:1307 N_GEN 1578 КОМАНДА 05 24 77777 УИА -1(М5)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2647777702200000
    emit_word(W_0760, f);
    // === SECTION: G51371 ===
    // --- WORD 0761 @ 051371 ---
// GENERATED/FROM-LST janus.lst:1309 N_GEN 1579 КОМАНДА 00 036 0077 G51371 СДА
// 64-1
// GENERATED/FROM-LST janus.lst:1310 N_GEN 1580 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007740000031
    emit_word(W_0761, f);
    // --- WORD 0762 @ 051372 ---
// GENERATED/FROM-LST janus.lst:1311 N_GEN 1581 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST janus.lst:1312 N_GEN 1582 КОМАНДА 10 000 0064 50074 ЗП СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000040000064
    emit_word(W_0762, f);
    // --- WORD 0763 @ 051373 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220047063100000
    emit_word(W_0763, f);
    // --- WORD 0764 @ 051374 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220067667100000
    emit_word(W_0764, f);
    // --- WORD 0765 @ 051375 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220047063100000
    emit_word(W_0765, f);
    // --- WORD 0766 @ 051376 ---
// GENERATED/FROM-LST janus.lst:1318 N_GEN 1592 КОМАНДА 10 010 0021 50031 СЧ
// ПРОБЕЛ
// GENERATED/FROM-LST janus.lst:1319 N_GEN 1593 КОМАНДА 10 000 0064 50074 ЗП СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010002140000064
    emit_word(W_0766, f);
    // --- WORD 0767 @ 051377 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220047063100000
    emit_word(W_0767, f);
    // --- WORD 0768 @ 051400 ---
// GENERATED/FROM-LST janus.lst:1321 N_GEN 1597 КОМАНДА 10 010 0031 50041 СЧ
// D50041
// GENERATED/FROM-LST janus.lst:1322 N_GEN 1598 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010003100110103
    emit_word(W_0768, f);
    // --- WORD 0769 @ 051401 ---
// GENERATED/FROM-LST janus.lst:1323 N_GEN 1599 КОМАНДА 10 26 01400 51410 ПО
// G51410
// GENERATED/FROM-LST janus.lst:1324 N_GEN 1600 КОМАНДА 10 010 0031 50041 СЧ
// D50041
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260140040100031
    emit_word(W_0769, f);
    // --- WORD 0770 @ 051402 ---
// GENERATED/FROM-LST janus.lst:1325 N_GEN 1601 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST janus.lst:1326 N_GEN 1602 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007640000031
    emit_word(W_0770, f);
    // --- WORD 0771 @ 051403 ---
// GENERATED/FROM-LST janus.lst:1327 N_GEN 1603 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST janus.lst:1328 N_GEN 1604 КОМАНДА 10 000 0064 50074 ЗП СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000040000064
    emit_word(W_0771, f);
    // --- WORD 0772 @ 051404 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220047063100000
    emit_word(W_0772, f);
    // --- WORD 0773 @ 051405 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220067667100000
    emit_word(W_0773, f);
    // --- WORD 0774 @ 051406 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220047063100000
    emit_word(W_0774, f);
    // --- WORD 0775 @ 051407 ---
// GENERATED/FROM-LST janus.lst:1332 N_GEN 1614 КОМАНДА 07 24 77774 УИА -4(М7)
// GENERATED/FROM-LST janus.lst:1333 N_GEN 1615 КОМАНДА 10 30 01410 51420 ПБ
// G51420
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3647777443001410
    emit_word(W_0775, f);
    // === SECTION: G51410 ===
    // --- WORD 0776 @ 051410 ---
// GENERATED/FROM-LST janus.lst:1334 N_GEN 1616 КОМАНДА 10 010 0031 50041 G51410
// СЧ D50041
// GENERATED/FROM-LST janus.lst:1335 N_GEN 1617 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010003100360076
    emit_word(W_0776, f);
    // --- WORD 0777 @ 051411 ---
// GENERATED/FROM-LST janus.lst:1336 N_GEN 1618 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST janus.lst:1337 N_GEN 1619 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003100310000
    emit_word(W_0777, f);
    // --- WORD 0778 @ 051412 ---
// GENERATED/FROM-LST janus.lst:1338 N_GEN 1620 КОМАНДА 10 000 0064 50074 ЗП СИМ
// GENERATED/FROM-LST janus.lst:1339 N_GEN 1621 КОМАНДА 07 24 77777 УИА -1(М7)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000006436477777
    emit_word(W_0778, f);
    // --- WORD 0779 @ 051413 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220047063100000
    emit_word(W_0779, f);
    // === SECTION: G51414 ===
    // --- WORD 0780 @ 051414 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220067667100000
    emit_word(W_0780, f);
    // --- WORD 0781 @ 051415 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220047063100000
    emit_word(W_0781, f);
    // --- WORD 0782 @ 051416 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220140437700000
    emit_word(W_0782, f);
    // --- WORD 0783 @ 051417 ---
// GENERATED/FROM-LST janus.lst:1344 N_GEN 1634 КОМАНДА 07 24 77775 УИА -3(М7)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3647777502200000
    emit_word(W_0783, f);
    // === SECTION: G51420 ===
    // --- WORD 0784 @ 051420 ---
// GENERATED/FROM-LST janus.lst:1346 N_GEN 1635 КОМАНДА 10 010 0021 50031 G51420
// СЧ ПРОБЕЛ
// GENERATED/FROM-LST janus.lst:1347 N_GEN 1636 КОМАНДА 10 000 0064 50074 ЗП СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010002140000064
    emit_word(W_0784, f);
    // --- WORD 0785 @ 051421 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220047063100000
    emit_word(W_0785, f);
    // === SECTION: G51422 ===
    // --- WORD 0786 @ 051422 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220067667100000
    emit_word(W_0786, f);
    // --- WORD 0787 @ 051423 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220047063100000
    emit_word(W_0787, f);
    // --- WORD 0788 @ 051424 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220141237700000
    emit_word(W_0788, f);
    // --- WORD 0789 @ 051425 ---
// GENERATED/FROM-LST janus.lst:1352 N_GEN 1649 КОМАНДА 10 010 0021 50031 СЧ
// ПРОБЕЛ
// GENERATED/FROM-LST janus.lst:1353 N_GEN 1650 КОМАНДА 10 000 0064 50074 ЗП СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010002140000064
    emit_word(W_0789, f);
    // --- WORD 0790 @ 051426 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220047063100000
    emit_word(W_0790, f);
    // --- WORD 0791 @ 051427 ---
// GENERATED/FROM-LST janus.lst:1355 N_GEN 1654 КОМАНДА 10 010 0031 50041 СЧ
// D50041
// GENERATED/FROM-LST janus.lst:1357 N_GEN 1658 КОМАНДА 10 010 0020 50030 СЧ
// П377
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010003142201361
    emit_word(W_0791, f);
    // --- WORD 0792 @ 051430 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 2770000040100020
    emit_word(W_0792, f);
    // --- WORD 0793 @ 051431 ---
// GENERATED/FROM-LST janus.lst:1358 N_GEN 1659 КОМАНДА 10 000 0064 50074 ЗП СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 4000006442200470
    emit_word(W_0793, f);
    // --- WORD 0794 @ 051432 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0220000063100000
    emit_word(W_0794, f);
    // --- WORD 0795 @ 051433 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220070167100000
    emit_word(W_0795, f);
    // --- WORD 0796 @ 051434 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220135433700000
    emit_word(W_0796, f);
    // === SECTION: G51436 ===
    // --- WORD 0797 @ 051435 ---
// GENERATED/FROM-LST janus.lst:1362 N_GEN 1669 КОМАНДА 10 30 00777 51007 ПБ
// G51007
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 4300077702200000
    emit_word(W_0797, f);
    // --- WORD 0798 @ 051436 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220046363100000
    emit_word(W_0798, f);
    // --- WORD 0799 @ 051437 ---
// GENERATED/FROM-LST janus.lst:1364 N_GEN 1673 КОМАНДА 10 012 0025 50035 НТЖ
// РАВНО
// GENERATED/FROM-LST janus.lst:1365 N_GEN 1674 КОМАНДА 10 27 00724 50734 ПЕ
// ОШИБ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012002542700724
    emit_word(W_0799, f);
    // --- WORD 0800 @ 051440 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220064467100000
    emit_word(W_0800, f);
    // --- WORD 0801 @ 051441 ---
// GENERATED/FROM-LST janus.lst:1367 N_GEN 1678 КОМАНДА 10 26 00724 50734 ПО
// ОШИБ
// GENERATED/FROM-LST janus.lst:1368 N_GEN 1679 КОМАНДА 05 24 77773 УИА -5(М5)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260072426477773
    emit_word(W_0801, f);
    // --- WORD 0802 @ 051442 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220066267100000
    emit_word(W_0802, f);
    // === SECTION: G51443 ===
    // --- WORD 0803 @ 051443 ---
// GENERATED/FROM-LST janus.lst:1370 N_GEN 1683 КОМАНДА 10 22 01444 51454 G51443
// МОДА G51447+5
// GENERATED/FROM-LST janus.lst:1371 N_GEN 1684 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220144424100000
    emit_word(W_0803, f);
    // --- WORD 0804 @ 051444 ---
// GENERATED/FROM-LST janus.lst:1372 N_GEN 1685 КОМАНДА 10 012 0065 50075 НТЖ
// D50075
// GENERATED/FROM-LST janus.lst:1373 N_GEN 1686 КОМАНДА 10 011 0066 50076 И
// D50076
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012006540110066
    emit_word(W_0804, f);
    // --- WORD 0805 @ 051445 ---
// GENERATED/FROM-LST janus.lst:1374 N_GEN 1687 КОМАНДА 10 26 01445 51455 ПО
// G51455
// GENERATED/FROM-LST janus.lst:1376 N_GEN 1691 КОМАНДА 10 30 00724 50734 ПБ
// ОШИБ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260144542201433
    emit_word(W_0805, f);
    // --- WORD 0806 @ 051446 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 2770000043000724
    emit_word(W_0806, f);
    // === SECTION: G51447 ===
    // --- WORD 0807 @ 051447 ---
// GENERATED/FROM-LST janus.lst:1377 N_GEN 1692 КОМАНДА 10 30 01503 51513 G51447
// ПБ КОМ
// GENERATED/FROM-LST janus.lst:1378 N_GEN 1693 КОМАНДА 02 24 27054 КОНК П’КОМ’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300150312427054
    emit_word(W_0807, f);
    // --- WORD 0808 @ 051450 ---
// GENERATED/FROM-LST janus.lst:1381 N_GEN 1694 КОМАНДА 10 30 01452 51462 ПБ
// G51462
// GENERATED/FROM-LST janus.lst:1382 N_GEN 1695 КОМАНДА 03 02 25456 КОНК П’СЛО’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300145214225456
    emit_word(W_0808, f);
    // --- WORD 0809 @ 051451 ---
// GENERATED/FROM-LST janus.lst:1383 N_GEN 1696 КОМАНДА 10 30 01463 51473 ПБ
// G51473
// GENERATED/FROM-LST janus.lst:1384 N_GEN 1697 КОМАНДА 03 12 00000 КОНК П’Х00’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300146315200000
    emit_word(W_0809, f);
    // --- WORD 0810 @ 051452 ---
// GENERATED/FROM-LST janus.lst:1385 N_GEN 1698 КОМАНДА 10 30 01450 51460 ПБ
// G51460
// GENERATED/FROM-LST janus.lst:1386 N_GEN 1699 КОМАНДА 03 06 27457 КОНК П’УПП’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300145014627457
    emit_word(W_0810, f);
    // --- WORD 0811 @ 051453 ---
// GENERATED/FROM-LST janus.lst:1387 N_GEN 1700 КОМАНДА 10 30 01554 51564 ПБ
// G51564
// GENERATED/FROM-LST janus.lst:1388 N_GEN 1701 КОМАНДА 02 24 25400 КОНК П’КЛ0’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300155412425400
    emit_word(W_0811, f);
    // --- WORD 0812 @ 051454 ---
// GENERATED/FROM-LST janus.lst:1389 N_GEN 1702 КОМАНДА 10 30 01560 51570 ПБ
// G51570
// GENERATED/FROM-LST janus.lst:1390 N_GEN 1703 КОМАНДА 02 24 27400 КОНК П’КП0’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300156012427400
    emit_word(W_0812, f);
    // === SECTION: G51455 ===
    // --- WORD 0813 @ 051455 ---
// GENERATED/FROM-LST janus.lst:1391 N_GEN 1704 КОМАНДА 10 010 0064 50074 G51455
// СЧ СИМ
// GENERATED/FROM-LST janus.lst:1392 N_GEN 1705 КОМАНДА 10 012 0020 50030 НТЖ
// П377
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006440120020
    emit_word(W_0813, f);
    // --- WORD 0814 @ 051456 ---
// GENERATED/FROM-LST janus.lst:1393 N_GEN 1706 КОМАНДА 10 26 00724 50734 ПО
// ОШИБ
// GENERATED/FROM-LST janus.lst:1394 N_GEN 1707 КОМАНДА 10 22 01444 51454 МОДА
// G51447+5
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260072442201444
    emit_word(W_0814, f);
    // === SECTION: G51460 ===
    // --- WORD 0815 @ 051457 ---
// GENERATED/FROM-LST janus.lst:1395 N_GEN 1708 КОМАНДА 05 30 00000  ПБ    (М5)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 2700000002200000
    emit_word(W_0815, f);
    // --- WORD 0816 @ 051460 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220064467100000
    emit_word(W_0816, f);
    // --- WORD 0817 @ 051461 ---
// GENERATED/FROM-LST janus.lst:1397 N_GEN 1712 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST janus.lst:1398 N_GEN 1713 КОМАНДА 10 30 01541 51551 ПБ
// G51551
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003143001541
    emit_word(W_0817, f);
    // === SECTION: G51462 ===
    // --- WORD 0818 @ 051462 ---
// GENERATED/FROM-LST janus.lst:1399 N_GEN 1714 КОМАНДА 05 24 77760 G51462 УИА
// -16(М5)
// GENERATED/FROM-LST janus.lst:1400 N_GEN 1715 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2647776000100000
    emit_word(W_0818, f);
    // === SECTION: G51464 ===
    // --- WORD 0819 @ 051463 ---
// GENERATED/FROM-LST janus.lst:1401 N_GEN 1716 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 4000003102200000
    emit_word(W_0819, f);
    // --- WORD 0820 @ 051464 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220046363100000
    emit_word(W_0820, f);
    // --- WORD 0821 @ 051465 ---
// GENERATED/FROM-LST janus.lst:1403 N_GEN 1720 КОМАНДА 10 012 0020 50030 НТЖ
// П377
// GENERATED/FROM-LST janus.lst:1404 N_GEN 1721 КОМАНДА 10 26 01541 51551 ПО
// G51551
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012002042601541
    emit_word(W_0821, f);
    // --- WORD 0822 @ 051466 ---
// GENERATED/FROM-LST janus.lst:1405 N_GEN 1722 КОМАНДА 10 010 0064 50074 СЧ СИМ
// GENERATED/FROM-LST janus.lst:1406 N_GEN 1723 КОМАНДА 00 006 0000  ВЧОБ  П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 60000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010006400061163
    emit_word(W_0822, f);
    // --- WORD 0823 @ 051467 ---
// GENERATED/FROM-LST janus.lst:1407 N_GEN 1724 КОМАНДА 10 27 00724 50734 ПЕ
// ОШИБ
// GENERATED/FROM-LST janus.lst:1408 N_GEN 1725 КОМАНДА 10 010 0031 50041 СЧ
// D50041
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270072440100031
    emit_word(W_0823, f);
    // --- WORD 0824 @ 051470 ---
// GENERATED/FROM-LST janus.lst:1409 N_GEN 1726 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST janus.lst:1410 N_GEN 1727 КОМАНДА 10 015 0064 50074 ИЛИ
// СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007540150064
    emit_word(W_0824, f);
    // --- WORD 0825 @ 051471 ---
// GENERATED/FROM-LST janus.lst:1411 N_GEN 1728 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST janus.lst:1413 N_GEN 1732 КОМАНДА 10 30 00724 50734 ПБ
// ОШИБ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003142201454
    emit_word(W_0825, f);
    // --- WORD 0826 @ 051472 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 2770000043000724
    emit_word(W_0826, f);
    // === SECTION: G51473 ===
    // --- WORD 0827 @ 051473 ---
// GENERATED/FROM-LST janus.lst:1414 N_GEN 1733 КОМАНДА 05 24 77764 G51473 УИА
// -12(М5)
// GENERATED/FROM-LST janus.lst:1415 N_GEN 1734 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2647776400100000
    emit_word(W_0827, f);
    // === SECTION: G51475 ===
    // --- WORD 0828 @ 051474 ---
// GENERATED/FROM-LST janus.lst:1416 N_GEN 1735 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 4000003102200000
    emit_word(W_0828, f);
    // --- WORD 0829 @ 051475 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220046363100000
    emit_word(W_0829, f);
    // --- WORD 0830 @ 051476 ---
// GENERATED/FROM-LST janus.lst:1418 N_GEN 1739 КОМАНДА 10 012 0020 50030 НТЖ
// П377
// GENERATED/FROM-LST janus.lst:1419 N_GEN 1740 КОМАНДА 10 26 01541 51551 ПО
// G51551
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012002042601541
    emit_word(W_0830, f);
    // --- WORD 0831 @ 051477 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220147463100000
    emit_word(W_0831, f);
    // --- WORD 0832 @ 051500 ---
// GENERATED/FROM-LST janus.lst:1421 N_GEN 1744 КОМАНДА 10 010 0031 50041 СЧ
// D50041
// GENERATED/FROM-LST janus.lst:1422 N_GEN 1745 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010003100360074
    emit_word(W_0832, f);
    // --- WORD 0833 @ 051501 ---
// GENERATED/FROM-LST janus.lst:1423 N_GEN 1746 КОМАНДА 10 015 0064 50074 ИЛИ
// СИМ
// GENERATED/FROM-LST janus.lst:1424 N_GEN 1747 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4015006440000031
    emit_word(W_0833, f);
    // --- WORD 0834 @ 051502 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220146527700000
    emit_word(W_0834, f);
    // --- WORD 0835 @ 051503 ---
// GENERATED/FROM-LST janus.lst:1426 N_GEN 1751 КОМАНДА 10 30 00724 50734 ПБ
// ОШИБ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300072402200000
    emit_word(W_0835, f);
    // === SECTION: G51504 ===
    // --- WORD 0836 @ 051504 ---
// GENERATED/FROM-LST janus.lst:1428 N_GEN 1752 КОМАНДА 07 24 77761 G51504 УИА
// -15(М7)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3647776102200000
    emit_word(W_0836, f);
    // === SECTION: G51505 ===
    // --- WORD 0837 @ 051505 ---
// GENERATED/FROM-LST janus.lst:1430 N_GEN 1753 КОМАНДА 10 22 00124 50134 G51505
// МОДА ЦИФРЫ+15
// GENERATED/FROM-LST janus.lst:1431 N_GEN 1754 КОМАНДА 07 010 0000  СЧ    (М7)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220012434100000
    emit_word(W_0837, f);
    // --- WORD 0838 @ 051506 ---
// GENERATED/FROM-LST janus.lst:1432 N_GEN 1755 КОМАНДА 10 012 0064 50074 НТЖ
// СИМ
// GENERATED/FROM-LST janus.lst:1433 N_GEN 1756 КОМАНДА 10 26 01501 51511 ПО
// G51511
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012006442601501
    emit_word(W_0838, f);
    // --- WORD 0839 @ 051507 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220147537700000
    emit_word(W_0839, f);
    // --- WORD 0840 @ 051510 ---
// GENERATED/FROM-LST janus.lst:1435 N_GEN 1760 КОМАНДА 10 30 00724 50734 ПБ
// ОШИБ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300072402200000
    emit_word(W_0840, f);
    // === SECTION: G51511 ===
    // --- WORD 0841 @ 051511 ---
// GENERATED/FROM-LST janus.lst:1437 N_GEN 1761 КОМАНДА 07 25 00017 G51511 СЛИА
// 15(М7)
// GENERATED/FROM-LST janus.lst:1438 N_GEN 1762 КОМАНДА 00 042 0007  СЧИ   М7
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3650001700420007
    emit_word(W_0841, f);
    // --- WORD 0842 @ 051512 ---
// GENERATED/FROM-LST janus.lst:1439 N_GEN 1763 КОМАНДА 10 000 0064 50074 ЗП СИМ
// GENERATED/FROM-LST janus.lst:1440 N_GEN 1764 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000006463000000
    emit_word(W_0842, f);
    // === SECTION: КОМ ===
    // --- WORD 0843 @ 051513 ---
// GENERATED/FROM-LST janus.lst:1441 N_GEN 1765 КОМАНДА 00 010 0000  КОМ    СЧ
// GENERATED/FROM-LST janus.lst:1442 N_GEN 1766 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000040000031
    emit_word(W_0843, f);
    // --- WORD 0844 @ 051514 ---
// GENERATED/FROM-LST janus.lst:1443 N_GEN 1767 КОМАНДА 07 24 00000  УИА   0(М7)
// GENERATED/FROM-LST janus.lst:1446 N_GEN 1768 КОМАНДА 05 24 77777 УИА -1(М5)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3640000026477777
    emit_word(W_0844, f);
    // === SECTION: G51515 ===
    // --- WORD 0845 @ 051515 ---
// GENERATED/FROM-LST janus.lst:1447 N_GEN 1769 КОМАНДА 10 010 0064 50074 G51515
// СЧ СИМ
// GENERATED/FROM-LST janus.lst:1448 N_GEN 1770 КОМАНДА 10 012 0020 50030 НТЖ
// П377
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006440120020
    emit_word(W_0845, f);
    // --- WORD 0846 @ 051516 ---
// GENERATED/FROM-LST janus.lst:1449 N_GEN 1771 КОМАНДА 10 26 00724 50734 ПО
// ОШИБ
// GENERATED/FROM-LST janus.lst:1450 N_GEN 1772 КОМАНДА 04 24 00003  УИА   3(М4)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260072422400003
    emit_word(W_0846, f);
    // --- WORD 0847 @ 051517 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220064467100000
    emit_word(W_0847, f);
    // --- WORD 0848 @ 051520 ---
// GENERATED/FROM-LST janus.lst:1452 N_GEN 1776 КОМАНДА 10 010 0065 50075 СЧ
// D50075
// GENERATED/FROM-LST janus.lst:1453 N_GEN 1777 КОМАНДА 10 020 0131 50141 СБР
// МАСКА2
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006540200131
    emit_word(W_0848, f);
    // --- WORD 0849 @ 051521 ---
// GENERATED/FROM-LST janus.lst:1454 N_GEN 1778 КОМАНДА 07 036 0076 СДА 64-2(М7)
// GENERATED/FROM-LST janus.lst:1455 N_GEN 1779 КОМАНДА 10 015 0031 50041 ИЛИ
// D50041
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3436007640150031
    emit_word(W_0849, f);
    // --- WORD 0850 @ 051522 ---
// GENERATED/FROM-LST janus.lst:1456 N_GEN 1780 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST janus.lst:1457 N_GEN 1781 КОМАНДА 10 010 0064 50074 СЧ СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003140100064
    emit_word(W_0850, f);
    // --- WORD 0851 @ 051523 ---
// GENERATED/FROM-LST janus.lst:1458 N_GEN 1782 КОМАНДА 10 012 0020 50030 НТЖ
// П377
// GENERATED/FROM-LST janus.lst:1459 N_GEN 1783 КОМАНДА 10 26 00724 50734 ПО
// ОШИБ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012002042600724
    emit_word(W_0851, f);
    // --- WORD 0852 @ 051524 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220046363100000
    emit_word(W_0852, f);
    // --- WORD 0853 @ 051525 ---
// GENERATED/FROM-LST janus.lst:1461 N_GEN 1787 КОМАНДА 07 036 0026 СДА
// 64-42(М7)
// GENERATED/FROM-LST janus.lst:1462 N_GEN 1788 КОМАНДА 10 015 0031 50041 ИЛИ
// D50041
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3436002640150031
    emit_word(W_0853, f);
    // --- WORD 0854 @ 051526 ---
// GENERATED/FROM-LST janus.lst:1463 N_GEN 1789 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST janus.lst:1464 N_GEN 1790 КОМАНДА 10 010 0064 50074 СЧ СИМ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000003140100064
    emit_word(W_0854, f);
    // --- WORD 0855 @ 051527 ---
// GENERATED/FROM-LST janus.lst:1465 N_GEN 1791 КОМАНДА 00 006 0162  ВЧОБ  Е1
// GENERATED/FROM-LST janus.lst:1466 N_GEN 1792 КОМАНДА 10 26 01524 51534 ПО
// G51534
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006016242601524
    emit_word(W_0855, f);
    // --- WORD 0856 @ 051530 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220064467100000
    emit_word(W_0856, f);
    // --- WORD 0857 @ 051531 ---
// GENERATED/FROM-LST janus.lst:1468 N_GEN 1796 КОМАНДА 10 010 0065 50075 СЧ
// D50075
// GENERATED/FROM-LST janus.lst:1469 N_GEN 1797 КОМАНДА 07 036 0031 СДА
// 64-39(М7)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006534360031
    emit_word(W_0857, f);
    // --- WORD 0858 @ 051532 ---
// GENERATED/FROM-LST janus.lst:1470 N_GEN 1798 КОМАНДА 10 015 0031 50041 ИЛИ
// D50041
// GENERATED/FROM-LST janus.lst:1471 N_GEN 1799 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4015003140000031
    emit_word(W_0858, f);
    // --- WORD 0859 @ 051533 ---
// GENERATED/FROM-LST janus.lst:1472 N_GEN 1800 КОМАНДА 04 24 00000  УИА   0(М4)
// GENERATED/FROM-LST janus.lst:1473 N_GEN 1801 КОМАНДА 10 30 01527 51537 ПБ
// G51537
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240000043001527
    emit_word(W_0859, f);
    // === SECTION: G51534 ===
    // --- WORD 0860 @ 051534 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220064467100000
    emit_word(W_0860, f);
    // --- WORD 0861 @ 051535 ---
// GENERATED/FROM-LST janus.lst:1475 N_GEN 1805 КОМАНДА 10 020 0131 50141 СБР
// МАСКА2
// GENERATED/FROM-LST janus.lst:1476 N_GEN 1806 КОМАНДА 07 036 0106 СДА 64+6(М7)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4020013134360106
    emit_word(W_0861, f);
    // --- WORD 0862 @ 051536 ---
// GENERATED/FROM-LST janus.lst:1477 N_GEN 1807 КОМАНДА 10 015 0031 50041 ИЛИ
// D50041
// GENERATED/FROM-LST janus.lst:1478 N_GEN 1808 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4015003140000031
    emit_word(W_0862, f);
    // === SECTION: G51537 ===
    // --- WORD 0863 @ 051537 ---
// GENERATED/FROM-LST janus.lst:1479 N_GEN 1809 КОМАНДА 10 010 0064 50074 G51537
// СЧ СИМ
// GENERATED/FROM-LST janus.lst:1480 N_GEN 1810 КОМАНДА 10 012 0020 50030 НТЖ
// П377
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006440120020
    emit_word(W_0863, f);
    // --- WORD 0864 @ 051540 ---
// GENERATED/FROM-LST janus.lst:1481 N_GEN 1811 КОМАНДА 10 26 00724 50734 ПО
// ОШИБ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 4260072442200644
    emit_word(W_0864, f);
    // --- WORD 0865 @ 051541 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0220000067100000
    emit_word(W_0865, f);
    // --- WORD 0866 @ 051542 ---
// GENERATED/FROM-LST janus.lst:1483 N_GEN 1815 КОМАНДА 10 010 0065 50075 СЧ
// D50075
// GENERATED/FROM-LST janus.lst:1484 N_GEN 1816 КОМАНДА 10 011 0076 50106 И
// ВСЕ370
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006540110076
    emit_word(W_0866, f);
    // --- WORD 0867 @ 051543 ---
// GENERATED/FROM-LST janus.lst:1485 N_GEN 1817 КОМАНДА 10 27 00724 50734 ПЕ
// ОШИБ
// GENERATED/FROM-LST janus.lst:1486 N_GEN 1818 КОМАНДА 10 010 0065 50075 СЧ
// D50075
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270072440100065
    emit_word(W_0867, f);
    // --- WORD 0868 @ 051544 ---
// GENERATED/FROM-LST janus.lst:1487 N_GEN 1819 КОМАНДА 10 22 00125 50135 МОДА
// МПРАВ5
// GENERATED/FROM-LST janus.lst:1488 N_GEN 1820 КОМАНДА 04 020 0000  СБР   (М4)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220012520200000
    emit_word(W_0868, f);
    // --- WORD 0869 @ 051545 ---
// GENERATED/FROM-LST janus.lst:1489 N_GEN 1821 КОМАНДА 07 22 00000  МОДА  (М7)
// GENERATED/FROM-LST janus.lst:1490 N_GEN 1822 КОМАНДА 04 036 0111 СДА 64+9(М4)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000020360111
    emit_word(W_0869, f);
    // --- WORD 0870 @ 051546 ---
// GENERATED/FROM-LST janus.lst:1491 N_GEN 1823 КОМАНДА 10 015 0031 50041 ИЛИ
// D50041
// GENERATED/FROM-LST janus.lst:1492 N_GEN 1824 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4015003140000031
    emit_word(W_0870, f);
    // --- WORD 0871 @ 051547 ---
// GENERATED/FROM-LST janus.lst:1493 N_GEN 1825 КОМАНДА 07 25 00030 СЛИА 24(М7)
// GENERATED/FROM-LST janus.lst:1495 N_GEN 1829 КОМАНДА 00 002 0101  РЕГ   ’101’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3650003042201505
    emit_word(W_0871, f);
    // --- WORD 0872 @ 051550 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 2770000000020101
    emit_word(W_0872, f);
    // === SECTION: G51551 ===
    // --- WORD 0873 @ 051551 ---
// GENERATED/FROM-LST janus.lst:1496 N_GEN 1830 КОМАНДА 10 010 0057 50067 G51551
// СЧ D50067
// GENERATED/FROM-LST janus.lst:1497 N_GEN 1831 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010005700400015
    emit_word(W_0873, f);
    // --- WORD 0874 @ 051552 ---
// GENERATED/FROM-LST janus.lst:1498 N_GEN 1832 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST janus.lst:1499 N_GEN 1833 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011700400016
    emit_word(W_0874, f);
    // --- WORD 0875 @ 051553 ---
// GENERATED/FROM-LST janus.lst:1500 N_GEN 1834 КОМАНДА 10 010 0031 50041 СЧ
// D50041
// GENERATED/FROM-LST janus.lst:1501 N_GEN 1835 КОМАНДА 16 044 0021 УИИ М21(М16)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010003170440021
    emit_word(W_0875, f);
    // --- WORD 0876 @ 051554 ---
// GENERATED/FROM-LST janus.lst:1502 N_GEN 1836 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST janus.lst:1503 N_GEN 1837 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6400000002402003
    emit_word(W_0876, f);
    // --- WORD 0877 @ 051555 ---
// GENERATED/FROM-LST janus.lst:1504 N_GEN 1838 КОМАНДА 00 002 0107  РЕГ   ’107’
// GENERATED/FROM-LST janus.lst:1505 N_GEN 1839 КОМАНДА 05 24 77771 УИА -7(М5)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0002010726477771
    emit_word(W_0877, f);
    // === SECTION: G51556 ===
    // --- WORD 0878 @ 051556 ---
// GENERATED/FROM-LST janus.lst:1506 N_GEN 1840 КОМАНДА 00 000 0001 G51556 ЗП 1
// GENERATED/FROM-LST janus.lst:1508 N_GEN 1844 КОМАНДА 10 010 0057 50067 СЧ
// D50067
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000142201546
    emit_word(W_0878, f);
    // --- WORD 0879 @ 051557 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 2770000040100057
    emit_word(W_0879, f);
    // --- WORD 0880 @ 051560 ---
// GENERATED/FROM-LST janus.lst:1511 N_GEN 1845 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST janus.lst:1512 N_GEN 1846 КОМАНДА 10 000 0057 50067 ЗП
// D50067
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013016240000057
    emit_word(W_0880, f);
    // --- WORD 0881 @ 051561 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220154133700000
    emit_word(W_0881, f);
    // --- WORD 0882 @ 051562 ---
// GENERATED/FROM-LST janus.lst:1514 N_GEN 1850 КОМАНДА 10 010 0166 50176 СЧ
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:1515 N_GEN 1851 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010016600110156
    emit_word(W_0882, f);
    // --- WORD 0883 @ 051563 ---
// GENERATED/FROM-LST janus.lst:1516 N_GEN 1852 КОМАНДА 10 27 01107 51117 ПЕ
// G51117
// GENERATED/FROM-LST janus.lst:1517 N_GEN 1853 КОМАНДА 10 30 00777 51007 ПБ
// G51007
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270110743000777
    emit_word(W_0883, f);
    // === SECTION: G51564 ===
    // --- WORD 0884 @ 051564 ---
// GENERATED/FROM-LST janus.lst:1518 N_GEN 1854 КОМАНДА 05 24 00000 G51564 УИА
// 0(М5)
// GENERATED/FROM-LST janus.lst:1519 N_GEN 1855 КОМАНДА 07 24 00000  УИА   0(М7)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000036400000
    emit_word(W_0884, f);
    // --- WORD 0885 @ 051565 ---
// GENERATED/FROM-LST janus.lst:1520 N_GEN 1856 КОМАНДА 10 23 00057 50067 МОД
// D50067
// GENERATED/FROM-LST janus.lst:1521 N_GEN 1857 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4230005700100000
    emit_word(W_0885, f);
    // --- WORD 0886 @ 051566 ---
// GENERATED/FROM-LST janus.lst:1522 N_GEN 1858 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST janus.lst:1523 N_GEN 1859 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011265040000031
    emit_word(W_0886, f);
    // --- WORD 0887 @ 051567 ---
// GENERATED/FROM-LST janus.lst:1524 N_GEN 1860 КОМАНДА 10 30 01505 51515 ПБ
// G51515
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300150502200000
    emit_word(W_0887, f);
    // === SECTION: G51570 ===
    // --- WORD 0888 @ 051570 ---
// GENERATED/FROM-LST janus.lst:1526 N_GEN 1861 КОМАНДА 05 24 00000 G51570 УИА
// 0(М5)
// GENERATED/FROM-LST janus.lst:1527 N_GEN 1862 КОМАНДА 07 24 00030 УИА 24(М7)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000036400030
    emit_word(W_0888, f);
    // --- WORD 0889 @ 051571 ---
// GENERATED/FROM-LST janus.lst:1528 N_GEN 1863 КОМАНДА 10 23 00057 50067 МОД
// D50067
// GENERATED/FROM-LST janus.lst:1529 N_GEN 1864 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4230005700100000
    emit_word(W_0889, f);
    // --- WORD 0890 @ 051572 ---
// GENERATED/FROM-LST janus.lst:1530 N_GEN 1865 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST janus.lst:1531 N_GEN 1866 КОМАНДА 10 000 0031 50041 ЗП
// D50041
// GENERATED/N2 L: +ДИСП70/Е48П25=002647 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011264740000031
    emit_word(W_0890, f);
    // --- WORD 0891 @ 051573 ---
// GENERATED/FROM-LST janus.lst:1532 N_GEN 1867 КОМАНДА 10 30 01505 51515 ПБ
// G51515
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300150502200000
    emit_word(W_0891, f);
    // === SECTION: ИДИ ===
    // --- WORD 0892 @ 051574 ---
// GENERATED/FROM-LST janus.lst:1534 N_GEN 1868 КОМАНДА 10 010 0064 50074 ИДИ СЧ
// СИМ
// GENERATED/FROM-LST janus.lst:1535 N_GEN 1869 КОМАНДА 10 012 0020 50030 НТЖ
// П377
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006440120020
    emit_word(W_0892, f);
    // --- WORD 0893 @ 051575 ---
// GENERATED/FROM-LST janus.lst:1536 N_GEN 1870 КОМАНДА 10 27 01567 51577 ПЕ
// G51577
// GENERATED/FROM-LST janus.lst:1537 N_GEN 1871 КОМАНДА 10 010 0063 50073 СЧ
// АДРЕС
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270156740100063
    emit_word(W_0893, f);
    // --- WORD 0894 @ 051576 ---
// GENERATED/FROM-LST janus.lst:1538 N_GEN 1872 КОМАНДА 10 26 00761 50771 ПО НЕТ
// GENERATED/FROM-LST janus.lst:1539 N_GEN 1873 КОМАНДА 10 30 01571 51601 ПБ
// G51601
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260076143001571
    emit_word(W_0894, f);
    // === SECTION: G51577 ===
    // --- WORD 0895 @ 051577 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220027457100000
    emit_word(W_0895, f);
    // --- WORD 0896 @ 051600 ---
// GENERATED/FROM-LST janus.lst:1541 N_GEN 1877 КОМАНДА 00 23  0000  МОД   ГУС
// GENERATED/FROM-LST janus.lst:1542 N_GEN 1878 КОМАНДА 00 000 0003  ЗП    3
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230047400000003
    emit_word(W_0896, f);
    // === SECTION: G51601 ===
    // --- WORD 0897 @ 051601 ---
// GENERATED/FROM-LST janus.lst:1543 N_GEN 1879 КОМАНДА 10 010 0061 50071 G51601
// СЧ D50071
// GENERATED/FROM-LST janus.lst:1544 N_GEN 1880 КОМАНДА 10 27 01575 51605 ПЕ
// G51605
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006142701575
    emit_word(W_0897, f);
    // --- WORD 0898 @ 051602 ---
// GENERATED/FROM-LST janus.lst:1545 N_GEN 1881 КОМАНДА 10 010 0062 50072 СЧ
// D50072
// GENERATED/FROM-LST janus.lst:1546 N_GEN 1882 КОМАНДА 10 27 01575 51605 ПЕ
// G51605
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006242701575
    emit_word(W_0898, f);
    // --- WORD 0899 @ 051603 ---
// GENERATED/FROM-LST janus.lst:1547 N_GEN 1883 КОМАНДА 10 010 0166 50176 СЧ
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:1548 N_GEN 1884 КОМАНДА 00 015 0162  ИЛИ   Е1
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010016600150162
    emit_word(W_0899, f);
    // --- WORD 0900 @ 051604 ---
// GENERATED/FROM-LST janus.lst:1549 N_GEN 1885 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST janus.lst:1550 N_GEN 1886 КОМАНДА 10 000 0166 50176 ЗП
// ФЛАГИ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012016240000166
    emit_word(W_0900, f);
    // === SECTION: G51605 ===
    // --- WORD 0901 @ 051605 ---
// GENERATED/FROM-LST janus.lst:1551 N_GEN 1887 КОМАНДА 01 24 0000 G51605 УИА
// КИК(М1)
// GENERATED/FROM-LST janus.lst:1552 N_GEN 1888 КОМАНДА 10 30 01600 51610 ПБ
// G51610
// GENERATED/N2 L: +ДИСП70/КИК=004370 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640437043001600
    emit_word(W_0901, f);
    // === SECTION: ВЫХ ===
    // --- WORD 0902 @ 051606 ---
// GENERATED/FROM-LST janus.lst:1553 N_GEN 1889 КОМАНДА 10 010 0166 50176 ВЫХ СЧ
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:1554 N_GEN 1890 КОМАНДА 00 011 0157  И     Е4
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010016600110157
    emit_word(W_0902, f);
    // --- WORD 0903 @ 051607 ---
// GENERATED/FROM-LST janus.lst:1555 N_GEN 1891 КОМАНДА 10 27 00761 50771 ПЕ НЕТ
// GENERATED/FROM-LST janus.lst:1556 N_GEN 1892 КОМАНДА 01 24 0000 УИА ЭКВЫХ(М1)
// GENERATED/N2 R: +ДИСП70/ЭКВЫХ=005000 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4270076106405000
    emit_word(W_0903, f);
    // === SECTION: G51610 ===
    // --- WORD 0904 @ 051610 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220026077100000
    emit_word(W_0904, f);
    // --- WORD 0905 @ 051611 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220051163100000
    emit_word(W_0905, f);
    // --- WORD 0906 @ 051612 ---
// GENERATED/FROM-LST janus.lst:1559 N_GEN 1899 КОМАНДА 10 010 0060 50070 СЧ
// СЛОГ
// GENERATED/FROM-LST janus.lst:1560 N_GEN 1900 КОМАНДА 00 033 0143  УВВ   ’143’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006000330143
    emit_word(W_0906, f);
    // --- WORD 0907 @ 051613 ---
// GENERATED/FROM-LST janus.lst:1561 N_GEN 1901 КОМАНДА 00 23 0000 МОД АДРЭ77
// GENERATED/FROM-LST janus.lst:1562 N_GEN 1902 КОМАНДА 15 24 00010 УИА 8(М15)
// GENERATED/N2 L: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230710566400010
    emit_word(W_0907, f);
    // --- WORD 0908 @ 051614 ---
// GENERATED/FROM-LST janus.lst:1566 N_GEN 1906 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST janus.lst:1567 N_GEN 1907 КОМАНДА 15 000 0031 50041 ЗП
// D50041
// COMMENT-SOURCE janus.be:1464 --------------------
// PROVENANCE lst-code PROVED  OBJECT 0042000164000031
    emit_word(W_0908, f);
    // --- WORD 0909 @ 051615 ---
// GENERATED/FROM-LST janus.lst:1568 N_GEN 1908 КОМАНДА 00 23  0000  МОД   ГУС
// GENERATED/FROM-LST janus.lst:1569 N_GEN 1909 КОМАНДА 17 24 00026 УИА 22(М17)
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230047476400026
    emit_word(W_0909, f);
    // --- WORD 0910 @ 051616 ---
// GENERATED/FROM-LST janus.lst:1570 N_GEN 1910 КОМАНДА 16 24 77765 УИА -11(М16)
// GENERATED/FROM-LST janus.lst:1571 N_GEN 1911 КОМАНДА 17 010 0000  СЧ    (М17)
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247776574100000
    emit_word(W_0910, f);
    // === SECTION: G51617 ===
    // --- WORD 0911 @ 051617 ---
// GENERATED/FROM-LST janus.lst:1572 N_GEN 1912 КОМАНДА 16 041 0014 G51617 УИМ
// М14(М16)
// GENERATED/FROM-LST janus.lst:1576 N_GEN 1916 КОМАНДА 00 001 0000  ЗПМ   И15
// GENERATED/N2 R: +ДИСП70/И15=002216 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7041001466201607
    emit_word(W_0911, f);
    // --- WORD 0912 @ 051620 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 7370000000012216
    emit_word(W_0912, f);
    // --- WORD 0913 @ 051621 ---
// GENERATED/FROM-LST janus.lst:1577 N_GEN 1917 КОМАНДА 00 001 0000  ЗПМ   И16
// GENERATED/FROM-LST janus.lst:1578 N_GEN 1918 КОМАНДА 00 001 0000  ЗПМ   И17
// GENERATED/N2 L: +ДИСП70/И16=002217 +extra 10000
// GENERATED/N2 R: +ДИСП70/И17=002220 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0001221700012220
    emit_word(W_0913, f);
    // --- WORD 0914 @ 051622 ---
// GENERATED/FROM-LST janus.lst:1579 N_GEN 1919 КОМАНДА 00 001 0000  ЗПМ   И20
// GENERATED/FROM-LST janus.lst:1580 N_GEN 1920 КОМАНДА 00 041 0027  УИМ   М27
// GENERATED/N2 L: +ДИСП70/И20=002221 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0001222100410027
    emit_word(W_0914, f);
    // --- WORD 0915 @ 051623 ---
// GENERATED/FROM-LST janus.lst:1581 N_GEN 1921 КОМАНДА 00 041 0032  УИМ   М32
// GENERATED/FROM-LST janus.lst:1582 N_GEN 1922 КОМАНДА 00 041 0033  УИМ   М33
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0041003200410033
    emit_word(W_0915, f);
    // --- WORD 0916 @ 051624 ---
// GENERATED/FROM-LST janus.lst:1583 N_GEN 1923 КОМАНДА 00 001 0000  ЗПМ   РМР
// GENERATED/FROM-LST janus.lst:1584 N_GEN 1924 КОМАНДА 00 001 0000  ЗПМ   РК
// GENERATED/N2 L: +ДИСП70/РМР=002215 +extra 10000
// GENERATED/N2 R: +ДИСП70/РК=002214 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0001221500012214
    emit_word(W_0916, f);
    // --- WORD 0917 @ 051625 ---
// GENERATED/FROM-LST janus.lst:1585 N_GEN 1925 КОМАНДА 00 001 0000  ЗПМ   СМ
// GENERATED/FROM-LST janus.lst:1586 N_GEN 1926 КОМАНДА 15 010 0166 50176 СЧ
// ФЛАГИ
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0001221364100166
    emit_word(W_0917, f);
    // --- WORD 0918 @ 051626 ---
// GENERATED/FROM-LST janus.lst:1587 N_GEN 1927 КОМАНДА 00 015 0157  ИЛИ   Е4
// GENERATED/FROM-LST janus.lst:1588 N_GEN 1928 КОМАНДА 15 000 0166 50176 ЗП
// ФЛАГИ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015015764000166
    emit_word(W_0918, f);
    // --- WORD 0919 @ 051627 ---
// GENERATED/FROM-LST janus.lst:1589 N_GEN 1929 КОМАНДА 00 002 0107  РЕГ   ’107’
// GENERATED/FROM-LST janus.lst:1590 N_GEN 1930 КОМАНДА 00 23  0000  МОД   ГУС
// GENERATED/N2 R: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0002010702300474
    emit_word(W_0919, f);
    // --- WORD 0920 @ 051630 ---
// GENERATED/FROM-LST janus.lst:1591 N_GEN 1931 КОМАНДА 00 010 0027  СЧ    23
// GENERATED/FROM-LST janus.lst:1592 N_GEN 1932 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010002700110103
    emit_word(W_0920, f);
    // --- WORD 0921 @ 051631 ---
// GENERATED/FROM-LST janus.lst:1593 N_GEN 1933 КОМАНДА 15 26 01622 51632 ПО
// G51632
// GENERATED/FROM-LST janus.lst:1594 N_GEN 1934 КОМАНДА 00 002 0101  РЕГ   ’101’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6660162200020101
    emit_word(W_0921, f);
    // === SECTION: G51632 ===
    // --- WORD 0922 @ 051632 ---
// GENERATED/FROM-LST janus.lst:1595 N_GEN 1935 КОМАНДА 00 010 0000 G51632 СЧ
// МПРП
// GENERATED/FROM-LST janus.lst:1596 N_GEN 1936 КОМАНДА 00 033 0034  УВВ   ’34’
// GENERATED/N2 L: +ДИСП70/МПРП=001164 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010116400330034
    emit_word(W_0922, f);
    // --- WORD 0923 @ 051633 ---
// GENERATED/FROM-LST janus.lst:1597 N_GEN 1937 КОМАНДА 15 010 0166 50176 СЧ
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:1598 N_GEN 1938 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410016600110103
    emit_word(W_0923, f);
    // --- WORD 0924 @ 051634 ---
// GENERATED/FROM-LST janus.lst:1599 N_GEN 1939 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST janus.lst:1600 N_GEN 1940 КОМАНДА 15 27 01626 51636 ПЕ
// G51636
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012010366701626
    emit_word(W_0924, f);
    // --- WORD 0925 @ 051635 ---
// GENERATED/FROM-LST janus.lst:1601 N_GEN 1941 КОМАНДА 00 000 0000 ЗП АДРЭ77
// GENERATED/N2 L: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000710502200000
    emit_word(W_0925, f);
    // === SECTION: G51636 ===
    // --- WORD 0926 @ 051636 ---
// GENERATED/FROM-LST janus.lst:1603 N_GEN 1942 КОМАНДА 15 23 00031 50041 G51636
// МОД D50041
// GENERATED/FROM-LST janus.lst:1604 N_GEN 1943 КОМАНДА 00 30 00000  ПБ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6630003103000000
    emit_word(W_0926, f);
    // === SECTION: КЗП ===
    // --- WORD 0927 @ 051637 ---
// GENERATED/FROM-LST janus.lst:1608 N_GEN 1947 КОМАНДА 10 010 0166 50176 КЗП СЧ
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:1609 N_GEN 1948 КОМАНДА 00 015 0154  ИЛИ   Е7
// COMMENT-SOURCE janus.be:1503 --------------------
// PROVENANCE lst-code PROVED  OBJECT 4010016600150154
    emit_word(W_0927, f);
    // --- WORD 0928 @ 051640 ---
// GENERATED/FROM-LST janus.lst:1610 N_GEN 1949 КОМАНДА 10 000 0166 50176 ЗП
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:1611 N_GEN 1950 КОМАНДА 10 30 01633 51643 ПБ
// G51643
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000016643001633
    emit_word(W_0928, f);
    // === SECTION: КСЧ ===
    // --- WORD 0929 @ 051641 ---
// GENERATED/FROM-LST janus.lst:1612 N_GEN 1951 КОМАНДА 10 010 0166 50176 КСЧ СЧ
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:1613 N_GEN 1952 КОМАНДА 00 015 0154  ИЛИ   Е7
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010016600150154
    emit_word(W_0929, f);
    // --- WORD 0930 @ 051642 ---
// GENERATED/FROM-LST janus.lst:1614 N_GEN 1953 КОМАНДА 00 012 0154  НТЖ   Е7
// GENERATED/FROM-LST janus.lst:1615 N_GEN 1954 КОМАНДА 10 000 0166 50176 ЗП
// ФЛАГИ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012015440000166
    emit_word(W_0930, f);
    // === SECTION: G51643 ===
    // --- WORD 0931 @ 051643 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220027457100000
    emit_word(W_0931, f);
    // --- WORD 0932 @ 051644 ---
// GENERATED/FROM-LST janus.lst:1617 N_GEN 1958 КОМАНДА 10 000 0062 50072 ЗП
// D50072
// GENERATED/FROM-LST janus.lst:1618 N_GEN 1959 КОМАНДА 00 002 0101  РЕГ   ’101’
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000006200020101
    emit_word(W_0932, f);
    // --- WORD 0933 @ 051645 ---
// GENERATED/FROM-LST janus.lst:1619 N_GEN 1960 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST janus.lst:1620 N_GEN 1961 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001000360050
    emit_word(W_0933, f);
    // --- WORD 0934 @ 051646 ---
// GENERATED/FROM-LST janus.lst:1621 N_GEN 1962 КОМАНДА 10 013 0162 50172 СЛЦ
// D50172
// GENERATED/FROM-LST janus.lst:1622 N_GEN 1963 КОМАНДА 00 000 0000  ЗП    ЗПСЧ
// GENERATED/N2 R: +ДИСП70/ЗПСЧ=003604 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4013016200003604
    emit_word(W_0934, f);
    // --- WORD 0935 @ 051647 ---
// GENERATED/FROM-LST janus.lst:1623 N_GEN 1964 КОМАНДА 10 010 0166 50176 СЧ
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:1624 N_GEN 1965 КОМАНДА 00 011 0154  И     Е7
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010016600110154
    emit_word(W_0935, f);
    // --- WORD 0936 @ 051650 ---
// GENERATED/FROM-LST janus.lst:1625 N_GEN 1966 КОМАНДА 10 26 01641 51651 ПО
// G51651
// GENERATED/FROM-LST janus.lst:1626 N_GEN 1967 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260164100100156
    emit_word(W_0936, f);
    // === SECTION: G51651 ===
    // --- WORD 0937 @ 051651 ---
// GENERATED/FROM-LST janus.lst:1627 N_GEN 1968 КОМАНДА 00 015 0000 G51651 ИЛИ
// К2003
// GENERATED/FROM-LST janus.lst:1628 N_GEN 1969 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/N2 L: +ДИСП70/К2003=000216 +extra 50000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015021600360061
    emit_word(W_0937, f);
    // --- WORD 0938 @ 051652 ---
// GENERATED/FROM-LST janus.lst:1629 N_GEN 1970 КОМАНДА 10 015 0062 50072 ИЛИ
// D50072
// GENERATED/FROM-LST janus.lst:1630 N_GEN 1971 КОМАНДА 10 000 0062 50072 ЗП
// D50072
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4015006240000062
    emit_word(W_0938, f);
    // --- WORD 0939 @ 051653 ---
// GENERATED/FROM-LST janus.lst:1631 N_GEN 1972 КОМАНДА 10 010 0166 50176 СЧ
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:1632 N_GEN 1973 КОМАНДА 00 015 0155  ИЛИ   Е6
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010016600150155
    emit_word(W_0939, f);
    // --- WORD 0940 @ 051654 ---
// GENERATED/FROM-LST janus.lst:1633 N_GEN 1974 КОМАНДА 10 000 0166 50176 ЗП
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:1634 N_GEN 1975 КОМАНДА 10 30 01657 51667 ПБ
// G51667
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000016643001657
    emit_word(W_0940, f);
    // === SECTION: КРА ===
    // --- WORD 0941 @ 051655 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220027457100000
    emit_word(W_0941, f);
    // --- WORD 0942 @ 051656 ---
// GENERATED/FROM-LST janus.lst:1636 N_GEN 1979 КОМАНДА 10 000 0061 50071 ЗП
// D50071
// GENERATED/FROM-LST janus.lst:1637 N_GEN 1980 КОМАНДА 10 010 0166 50176 СЧ
// ФЛАГИ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000006140100166
    emit_word(W_0942, f);
    // --- WORD 0943 @ 051657 ---
// GENERATED/FROM-LST janus.lst:1638 N_GEN 1981 КОМАНДА 00 015 0161  ИЛИ   Е2
// GENERATED/FROM-LST janus.lst:1641 N_GEN 1982 КОМАНДА 10 000 0166 50176 ЗП
// ФЛАГИ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015016140000166
    emit_word(W_0943, f);
    // === SECTION: ЖДУ ===
    // --- WORD 0944 @ 051660 ---
// GENERATED/FROM-LST janus.lst:1642 N_GEN 1983 КОМАНДА 10 30 01657 51667 ПБ
// G51667
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 4300165702200000
    emit_word(W_0944, f);
    // --- WORD 0945 @ 051661 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220030057100000
    emit_word(W_0945, f);
    // --- WORD 0946 @ 051662 ---
// GENERATED/FROM-LST janus.lst:1644 N_GEN 1987 КОМАНДА 10 26 00724 50734 ПО
// ОШИБ
// GENERATED/FROM-LST janus.lst:1645 N_GEN 1988 КОМАНДА 00 006 0000  ВЧОБ  П60
// GENERATED/N2 R: +ДИСП70/П60=000531 +extra 60000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4260072400060531
    emit_word(W_0946, f);
    // --- WORD 0947 @ 051663 ---
// GENERATED/FROM-LST janus.lst:1646 N_GEN 1989 КОМАНДА 10 27 00724 50734 ПЕ
// ОШИБ
// GENERATED/FROM-LST janus.lst:1647 N_GEN 1990 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270072400130162
    emit_word(W_0947, f);
    // --- WORD 0948 @ 051664 ---
// GENERATED/FROM-LST janus.lst:1648 N_GEN 1991 КОМАНДА 00 036 0027  СДА   64-41
// GENERATED/FROM-LST janus.lst:1649 N_GEN 1992 КОМАНДА 10 000 0063 50073 ЗП
// АДРЕС
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036002740000063
    emit_word(W_0948, f);
    // --- WORD 0949 @ 051665 ---
// GENERATED/FROM-LST janus.lst:1650 N_GEN 1993 КОМАНДА 10 010 0166 50176 СЧ
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:1651 N_GEN 1994 КОМАНДА 00 015 0000  ИЛИ   П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 50000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010016600150513
    emit_word(W_0949, f);
    // --- WORD 0950 @ 051666 ---
// GENERATED/FROM-LST janus.lst:1652 N_GEN 1995 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/FROM-LST janus.lst:1653 N_GEN 1996 КОМАНДА 10 000 0166 50176 ЗП
// ФЛАГИ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012016140000166
    emit_word(W_0950, f);
    // === SECTION: G51667 ===
    // --- WORD 0951 @ 051667 ---
// GENERATED/FROM-LST janus.lst:1654 N_GEN 1997 КОМАНДА 00 002 0101 G51667 РЕГ
// ’101’
// GENERATED/FROM-LST janus.lst:1655 N_GEN 1998 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0002010100420010
    emit_word(W_0951, f);
    // --- WORD 0952 @ 051670 ---
// GENERATED/FROM-LST janus.lst:1656 N_GEN 1999 КОМАНДА 10 013 0160 50170 СЛЦ
// УСТКИК
// GENERATED/FROM-LST janus.lst:1657 N_GEN 2000 КОМАНДА 00 000 0000  ЗП    КИК
// GENERATED/N2 R: +ДИСП70/КИК=004370 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4013016000004370
    emit_word(W_0952, f);
    // --- WORD 0953 @ 051671 ---
// GENERATED/FROM-LST janus.lst:1658 N_GEN 2001 КОМАНДА 10 010 0166 50176 СЧ
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:1659 N_GEN 2002 КОМАНДА 10 011 0120 50130 И Е6Е2
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010016640110120
    emit_word(W_0953, f);
    // --- WORD 0954 @ 051672 ---
// GENERATED/FROM-LST janus.lst:1660 N_GEN 2003 КОМАНДА 10 27 00777 51007 ПЕ
// G51007
// GENERATED/FROM-LST janus.lst:1661 N_GEN 2004 КОМАНДА 10 010 0166 50176 СЧ
// ФЛАГИ
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270077740100166
    emit_word(W_0954, f);
    // --- WORD 0955 @ 051673 ---
// GENERATED/FROM-LST janus.lst:1662 N_GEN 2005 КОМАНДА 10 30 01074 51104 ПБ
// G51104
// COMMENT-SOURCE janus.be:1559 --------------------
// PROVENANCE lst-code PROVED  OBJECT 4300107402200000
    emit_word(W_0955, f);
    // === SECTION: МОЙКИК ===
    // --- WORD 0956 @ 051674 ---
// GENERATED/FROM-LST janus.lst:1666 N_GEN 2008 КОМАНДА 00 23 0000 МОЙКИК МОД
// АДРЭ77
// GENERATED/FROM-LST janus.lst:1667 N_GEN 2009 КОМАНДА 17 24 00010 УИА 8(М17)
// GENERATED/N2 L: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230710576400010
    emit_word(W_0956, f);
    // --- WORD 0957 @ 051675 ---
// GENERATED/FROM-LST janus.lst:1669 N_GEN 2011 КОМАНДА 00 010 0000  СЧ    ГУС
// GENERATED/FROM-LST janus.lst:1670 N_GEN 2012 КОМАНДА 17 012 0063 50073 НТЖ
// АДРЕС
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010047474120063
    emit_word(W_0957, f);
    // --- WORD 0958 @ 051676 ---
// GENERATED/FROM-LST janus.lst:1671 N_GEN 2013 КОМАНДА 00 011 0000 И Е48П42
// GENERATED/FROM-LST janus.lst:1672 N_GEN 2014 КОМАНДА 17 27 01707 51717 ПЕ
// ВЫХОД
// GENERATED/N2 L: +КИТ/Е48П42=072135 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111213576701707
    emit_word(W_0958, f);
    // --- WORD 0959 @ 051677 ---
// GENERATED/FROM-LST janus.lst:1673 N_GEN 2015 КОМАНДА 17 010 0166 50176 СЧ
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:1674 N_GEN 2016 КОМАНДА 00 011 0155  И     Е6
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410016600110155
    emit_word(W_0959, f);
    // --- WORD 0960 @ 051700 ---
// GENERATED/FROM-LST janus.lst:1675 N_GEN 2017 КОМАНДА 17 26 01673 51703 ПО
// G51703
// GENERATED/FROM-LST janus.lst:1676 N_GEN 2018 КОМАНДА 17 010 0062 50072 СЧ
// D50072
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7660167374100062
    emit_word(W_0960, f);
    // --- WORD 0961 @ 051701 ---
// GENERATED/FROM-LST janus.lst:1677 N_GEN 2019 КОМАНДА 00 040 0035  УИ    М35
// GENERATED/FROM-LST janus.lst:1678 N_GEN 2020 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040003500360117
    emit_word(W_0961, f);
    // --- WORD 0962 @ 051702 ---
// GENERATED/FROM-LST janus.lst:1679 N_GEN 2021 КОМАНДА 00 040 0021  УИ    М21
// GENERATED/FROM-LST janus.lst:1680 N_GEN 2022 КОМАНДА 17 30 01707 51717 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040002177001707
    emit_word(W_0962, f);
    // === SECTION: G51703 ===
    // --- WORD 0963 @ 051703 ---
// GENERATED/FROM-LST janus.lst:1681 N_GEN 2023 КОМАНДА 00 002 0101 G51703 РЕГ
// ’101’
// GENERATED/FROM-LST janus.lst:1682 N_GEN 2024 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0002010100420017
    emit_word(W_0963, f);
    // --- WORD 0964 @ 051704 ---
// GENERATED/FROM-LST janus.lst:1683 N_GEN 2025 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST janus.lst:1684 N_GEN 2026 КОМАНДА 17 013 0161 50171 СЛЦ
// D50171
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005074130161
    emit_word(W_0964, f);
    // --- WORD 0965 @ 051705 ---
// GENERATED/FROM-LST janus.lst:1685 N_GEN 2027 КОМАНДА 00+00000014 ЗП
// ОБВНП1+24+12
// GENERATED/FROM-LST janus.lst:1686 N_GEN 2028 КОМАНДА 17 010 0166 50176 СЧ
// ФЛАГИ
// GENERATED/N2 L: +ДИСП70/ОБВНП1=003765 +literal 00030 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000403174100166
    emit_word(W_0965, f);
    // --- WORD 0966 @ 051706 ---
// GENERATED/FROM-LST janus.lst:1687 N_GEN 2029 КОМАНДА 00 011 0161  И     Е2
// GENERATED/FROM-LST janus.lst:1688 N_GEN 2030 КОМАНДА 17 27 01706 51716 ПЕ
// G51716
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011016176701706
    emit_word(W_0966, f);
    // --- WORD 0967 @ 051707 ---
// GENERATED/FROM-LST janus.lst:1689 N_GEN 2031 КОМАНДА 00 042 0027  СЧИ   М27
// GENERATED/FROM-LST janus.lst:1690 N_GEN 2032 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042002700360102
    emit_word(W_0967, f);
    // --- WORD 0968 @ 051710 ---
// GENERATED/FROM-LST janus.lst:1691 N_GEN 2033 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST janus.lst:1692 N_GEN 2034 КОМАНДА 17 27 01704 51714 ПЕ
// G51714
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051376701704
    emit_word(W_0968, f);
    // --- WORD 0969 @ 051711 ---
// GENERATED/FROM-LST janus.lst:1693 N_GEN 2035 КОМАНДА 00 23  0000  МОД   ГУС
// GENERATED/FROM-LST janus.lst:1694 N_GEN 2036 КОМАНДА 00 010 0003  СЧ    3
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230047400100003
    emit_word(W_0969, f);
    // --- WORD 0970 @ 051712 ---
// GENERATED/FROM-LST janus.lst:1695 N_GEN 2037 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST janus.lst:1696 N_GEN 2038 КОМАНДА 00 040 0034  УИ    М34
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200000400034
    emit_word(W_0970, f);
    // --- WORD 0971 @ 051713 ---
// GENERATED/FROM-LST janus.lst:1697 N_GEN 2039 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST janus.lst:1698 N_GEN 2040 КОМАНДА 17 30 01707 51717 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200377001707
    emit_word(W_0971, f);
    // === SECTION: G51714 ===
    // --- WORD 0972 @ 051714 ---
// GENERATED/FROM-LST janus.lst:1699 N_GEN 2041 КОМАНДА 00 23 0000 G51714 МОД
// ГУС
// GENERATED/FROM-LST janus.lst:1700 N_GEN 2042 КОМАНДА 00 010 0003  СЧ    3
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230047400100003
    emit_word(W_0972, f);
    // --- WORD 0973 @ 051715 ---
// GENERATED/FROM-LST janus.lst:1701 N_GEN 2043 КОМАНДА 00 040 0034  УИ    М34
// GENERATED/FROM-LST janus.lst:1702 N_GEN 2044 КОМАНДА 17 30 01707 51717 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040003477001707
    emit_word(W_0973, f);
    // === SECTION: G51716 ===
    // --- WORD 0974 @ 051716 ---
// GENERATED/FROM-LST janus.lst:1703 N_GEN 2045 КОМАНДА 17 010 0061 50071 G51716
// СЧ D50071
// GENERATED/FROM-LST janus.lst:1706 N_GEN 2046 КОМАНДА 00 040 0034  УИ    М34
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410006100400034
    emit_word(W_0974, f);
    // === SECTION: ВЫХОД ===
    // --- WORD 0975 @ 051717 ---
// GENERATED/FROM-LST janus.lst:1709 N_GEN 2049 КОМАНДА 00 23 0000 ВЫХОД МОД И17
// GENERATED/FROM-LST janus.lst:1710 N_GEN 2050 КОМАНДА 17 24 00000 УИА 0(М17)
// GENERATED/N2 L: +ДИСП70/И17=002220 +extra 00000
// COMMENT-SOURCE janus.be:1600 --------------------
// PROVENANCE lst-reloc TESTED  OBJECT 0230222076400000
    emit_word(W_0975, f);
    // --- WORD 0976 @ 051720 ---
// GENERATED/FROM-LST janus.lst:1711 N_GEN 2051 КОМАНДА 00 23  0000  МОД   ГУС
// GENERATED/FROM-LST janus.lst:1712 N_GEN 2052 КОМАНДА 00 010 0027  СЧ    23
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230047400100027
    emit_word(W_0976, f);
    // --- WORD 0977 @ 051721 ---
// GENERATED/FROM-LST janus.lst:1713 N_GEN 2053 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST janus.lst:1714 N_GEN 2054 КОМАНДА 00 27  0000  ПЕ    КИК1
// GENERATED/N2 R: +ДИСП70/КИК1=004371 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011010302704371
    emit_word(W_0977, f);
    // --- WORD 0978 @ 051722 ---
// GENERATED/FROM-LST janus.lst:1715 N_GEN 2055 КОМАНДА 00 002 0107  РЕГ   ’107’
// GENERATED/FROM-LST janus.lst:1716 N_GEN 2056 КОМАНДА 00 30  0000  ПБ    КИК1
// GENERATED/N2 R: +ДИСП70/КИК1=004371 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0002010703004371
    emit_word(W_0978, f);
    // === SECTION: КОНТЧК ===
    // --- WORD 0979 @ 051723 ---
// GENERATED/FROM-LST janus.lst:1718 N_GEN 2058 КОМАНДА 00 23 0000 КОНТЧК МОД
// АДРЭ77
// GENERATED/FROM-LST janus.lst:1719 N_GEN 2059 КОМАНДА 15 24 00010 УИА 8(М15)
// GENERATED/N2 L: +ВЗУ/АДРЭ77=007105 +extra 00000
// COMMENT-SOURCE janus.be:1609 --------------------
// PROVENANCE lst-reloc TESTED  OBJECT 0230710566400010
    emit_word(W_0979, f);
    // --- WORD 0980 @ 051724 ---
// GENERATED/FROM-LST janus.lst:1721 N_GEN 2061 КОМАНДА 00 042 0027  СЧИ   М27
// GENERATED/FROM-LST janus.lst:1722 N_GEN 2062 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042002700360102
    emit_word(W_0980, f);
    // --- WORD 0981 @ 051725 ---
// GENERATED/FROM-LST janus.lst:1723 N_GEN 2063 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST janus.lst:1724 N_GEN 2064 КОМАНДА 15 27 01726 51736 ПЕ
// G51736
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051366701726
    emit_word(W_0981, f);
    // --- WORD 0982 @ 051726 ---
// GENERATED/FROM-LST janus.lst:1725 N_GEN 2065 КОМАНДА 00 010 0000  СЧ    РЭ4
// GENERATED/FROM-LST janus.lst:1726 N_GEN 2066 КОМАНДА 00 011 0147  И     Е12
// GENERATED/N2 L: +ДИСП70/РЭ4=002207 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010220700110147
    emit_word(W_0982, f);
    // --- WORD 0983 @ 051727 ---
// GENERATED/FROM-LST janus.lst:1727 N_GEN 2067 КОМАНДА 15 27 01723 51733 ПЕ
// G51733
// GENERATED/FROM-LST janus.lst:1728 N_GEN 2068 КОМАНДА 00 23  0000  МОД   ГУС
// GENERATED/N2 R: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6670172302300474
    emit_word(W_0983, f);
    // --- WORD 0984 @ 051730 ---
// GENERATED/FROM-LST janus.lst:1729 N_GEN 2069 КОМАНДА 00 010 0027  СЧ    23
// GENERATED/FROM-LST janus.lst:1730 N_GEN 2070 КОМАНДА 15 012 0062 50072 НТЖ
// D50072
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010002764120062
    emit_word(W_0984, f);
    // --- WORD 0985 @ 051731 ---
// GENERATED/FROM-LST janus.lst:1731 N_GEN 2071 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST janus.lst:1732 N_GEN 2072 КОМАНДА 15 27 00165 50175 ПЕ
// G50175
// GENERATED/N2 L: +ДИСП70/Е15П1=000166 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016666700165
    emit_word(W_0985, f);
    // --- WORD 0986 @ 051732 ---
// GENERATED/FROM-LST janus.lst:1733 N_GEN 2073 КОМАНДА 15 30 01726 51736 ПБ
// G51736
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700172602200000
    emit_word(W_0986, f);
    // === SECTION: G51733 ===
    // --- WORD 0987 @ 051733 ---
// GENERATED/FROM-LST janus.lst:1735 N_GEN 2074 КОМАНДА 00 23 0000 G51733 МОД
// ГУС
// GENERATED/FROM-LST janus.lst:1736 N_GEN 2075 КОМАНДА 00 010 0026  СЧ    22
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230047400100026
    emit_word(W_0987, f);
    // --- WORD 0988 @ 051734 ---
// GENERATED/FROM-LST janus.lst:1737 N_GEN 2076 КОМАНДА 15 012 0061 50071 НТЖ
// D50071
// GENERATED/FROM-LST janus.lst:1738 N_GEN 2077 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 R: +ДИСП70/Е15П1=000166 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6412006100110166
    emit_word(W_0988, f);
    // --- WORD 0989 @ 051735 ---
// GENERATED/FROM-LST janus.lst:1739 N_GEN 2078 КОМАНДА 15 27 00164 50174 ПЕ
// G50174
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6670016402200000
    emit_word(W_0989, f);
    // === SECTION: G51736 ===
    // --- WORD 0990 @ 051736 ---
// GENERATED/FROM-LST janus.lst:1741 N_GEN 2079 КОМАНДА 00 010 0000 G51736 СЧ
// ГУС
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 0010047466200227
    emit_word(W_0990, f);
    // --- WORD 0991 @ 051737 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0220000073100000
    emit_word(W_0991, f);
    // --- WORD 0992 @ 051740 ---
// GENERATED/FROM-LST janus.lst:1743 N_GEN 2083 КОМАНДА 15 044 0010 УИИ М10(М15)
// GENERATED/FROM-LST janus.lst:1747 N_GEN 2087 КОМАНДА 00 037 0003  РЖА   ’3’
// COMMENT-SOURCE janus.be:1635 --------------------
// PROVENANCE lst-code PROVED  OBJECT 6444001000370003
    emit_word(W_0992, f);
    // --- WORD 0993 @ 051741 ---
// GENERATED/FROM-LST janus.lst:1748 N_GEN 2088 КОМАНДА 00 002 0101  РЕГ   ’101’
// GENERATED/FROM-LST janus.lst:1749 N_GEN 2089 КОМАНДА 00 010 0000  СЧ    ГУС
// GENERATED/N2 R: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0002010100100474
    emit_word(W_0993, f);
    // --- WORD 0994 @ 051742 ---
// GENERATED/FROM-LST janus.lst:1750 N_GEN 2090 КОМАНДА 00 011 0000 И Е48П42
// GENERATED/FROM-LST janus.lst:1751 N_GEN 2091 КОМАНДА 10 000 0063 50073 ЗП
// АДРЕС
// GENERATED/N2 L: +КИТ/Е48П42=072135 +extra 10000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111213540000063
    emit_word(W_0994, f);
    // --- WORD 0995 @ 051743 ---
// GENERATED/FROM-LST janus.lst:1752 N_GEN 2092 КОМАНДА 00 042 0033  СЧИ   М33
// GENERATED/FROM-LST janus.lst:1753 N_GEN 2093 КОМАНДА 10 015 0063 50073 ИЛИ
// АДРЕС
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042003340150063
    emit_word(W_0995, f);
    // --- WORD 0996 @ 051744 ---
// GENERATED/FROM-LST janus.lst:1754 N_GEN 2094 КОМАНДА 10 011 0011 50021 И
// D50021
// GENERATED/FROM-LST janus.lst:1755 N_GEN 2095 КОМАНДА 10 000 0063 50073 ЗП
// АДРЕС
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4011001140000063
    emit_word(W_0996, f);
    // --- WORD 0997 @ 051745 ---
// GENERATED/FROM-LST janus.lst:1756 N_GEN 2096 КОМАНДА 10 000 0057 50067 ЗП
// D50067
// GENERATED/FROM-LST janus.lst:1757 N_GEN 2097 КОМАНДА 00 010 0000  СЧ    РЭ4
// GENERATED/N2 R: +ДИСП70/РЭ4=002207 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4000005700102207
    emit_word(W_0997, f);
    // --- WORD 0998 @ 051746 ---
// GENERATED/FROM-LST janus.lst:1758 N_GEN 2098 КОМАНДА 00 011 0147  И     Е12
// GENERATED/FROM-LST janus.lst:1759 N_GEN 2099 КОМАНДА 10 27 01751 51761 ПЕ
// G51761
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011014742701751
    emit_word(W_0998, f);
    // --- WORD 0999 @ 051747 ---
// GENERATED/FROM-LST janus.lst:1760 N_GEN 2100 КОМАНДА 10 010 0166 50176 СЧ
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:1761 N_GEN 2101 КОМАНДА 00 012 0155  НТЖ   Е6
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010016600120155
    emit_word(W_0999, f);
    // --- WORD 1000 @ 051750 ---
// GENERATED/FROM-LST janus.lst:1762 N_GEN 2102 КОМАНДА 10 000 0166 50176 ЗП
// ФЛАГИ
// GENERATED/FROM-LST janus.lst:1763 N_GEN 2103 КОМАНДА 10 010 0165 50175 СЧ
// G50175
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000016640100165
    emit_word(W_1000, f);
    // --- WORD 1001 @ 051751 ---
// GENERATED/FROM-LST janus.lst:1764 N_GEN 2104 КОМАНДА 00 000 0000  ЗП    ЗПСЧ
// GENERATED/FROM-LST janus.lst:1765 N_GEN 2105 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +ДИСП70/ЗПСЧ=003604 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000360400100000
    emit_word(W_1001, f);
    // --- WORD 1002 @ 051752 ---
// GENERATED/FROM-LST janus.lst:1766 N_GEN 2106 КОМАНДА 00 040 0035  УИ    М35
// GENERATED/FROM-LST janus.lst:1767 N_GEN 2107 КОМАНДА 10 000 0062 50072 ЗП
// D50072
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040003540000062
    emit_word(W_1002, f);
    // --- WORD 1003 @ 051753 ---
// GENERATED/FROM-LST janus.lst:1768 N_GEN 2108 КОМАНДА 00 010 0000  СЧ    РЭ4
// GENERATED/FROM-LST janus.lst:1771 N_GEN 2109 КОМАНДА 00 011 0142  И     Е17
// GENERATED/N2 L: +ДИСП70/РЭ4=002207 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010220700110142
    emit_word(W_1003, f);
    // --- WORD 1004 @ 051754 ---
// GENERATED/FROM-LST janus.lst:1772 N_GEN 2110 КОМАНДА 10 27 01747 51757 ПЕ
// G51757
// GENERATED/FROM-LST janus.lst:1773 N_GEN 2111 КОМАНДА 00 010 0000  СЧ    РЭ4
// GENERATED/N2 R: +ДИСП70/РЭ4=002207 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4270174700102207
    emit_word(W_1004, f);
    // --- WORD 1005 @ 051755 ---
// GENERATED/FROM-LST janus.lst:1774 N_GEN 2112 КОМАНДА 00 012 0143  НТЖ   Е16
// GENERATED/FROM-LST janus.lst:1775 N_GEN 2113 КОМАНДА 00 000 0000  ЗП    РЭ4
// GENERATED/N2 R: +ДИСП70/РЭ4=002207 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014300002207
    emit_word(W_1005, f);
    // --- WORD 1006 @ 051756 ---
// GENERATED/FROM-LST janus.lst:1776 N_GEN 2114 КОМАНДА 00 010 0141  СЧ    Е18
// GENERATED/FROM-LST janus.lst:1777 N_GEN 2115 КОМАНДА 10 30 01755 51765 ПБ
// G51765
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010014143001755
    emit_word(W_1006, f);
    // === SECTION: G51757 ===
    // --- WORD 1007 @ 051757 ---
// GENERATED/FROM-LST janus.lst:1778 N_GEN 2116 КОМАНДА 00 012 0000 G51757 НТЖ
// РЭ4
// GENERATED/FROM-LST janus.lst:1779 N_GEN 2117 КОМАНДА 00 000 0000  ЗП    РЭ4
// GENERATED/N2 L: +ДИСП70/РЭ4=002207 +extra 20000
// GENERATED/N2 R: +ДИСП70/РЭ4=002207 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012220700002207
    emit_word(W_1007, f);
    // --- WORD 1008 @ 051760 ---
// GENERATED/FROM-LST janus.lst:1780 N_GEN 2118 КОМАНДА 00 010 0142  СЧ    Е17
// GENERATED/FROM-LST janus.lst:1781 N_GEN 2119 КОМАНДА 10 30 01755 51765 ПБ
// G51765
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010014243001755
    emit_word(W_1008, f);
    // === SECTION: G51761 ===
    // --- WORD 1009 @ 051761 ---
// GENERATED/FROM-LST janus.lst:1782 N_GEN 2120 КОМАНДА 00 012 0000 G51761 НТЖ
// РЭ4
// GENERATED/FROM-LST janus.lst:1783 N_GEN 2121 КОМАНДА 00 000 0000  ЗП    РЭ4
// GENERATED/N2 L: +ДИСП70/РЭ4=002207 +extra 20000
// GENERATED/N2 R: +ДИСП70/РЭ4=002207 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012220700002207
    emit_word(W_1009, f);
    // --- WORD 1010 @ 051762 ---
// GENERATED/FROM-LST janus.lst:1784 N_GEN 2122 КОМАНДА 10 010 0164 50174 СЧ
// G50174
// GENERATED/FROM-LST janus.lst:1785 N_GEN 2123 КОМАНДА 00+00000014 ЗП
// ОБВНП1+24+12
// GENERATED/N2 R: +ДИСП70/ОБВНП1=003765 +literal 00030 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010016400004031
    emit_word(W_1010, f);
    // --- WORD 1011 @ 051763 ---
// GENERATED/FROM-LST janus.lst:1786 N_GEN 2124 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST janus.lst:1787 N_GEN 2125 КОМАНДА 10 000 0061 50071 ЗП
// D50071
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000040000061
    emit_word(W_1011, f);
    // --- WORD 1012 @ 051764 ---
// GENERATED/FROM-LST janus.lst:1788 N_GEN 2126 КОМАНДА 00 040 0034  УИ    М34
// GENERATED/FROM-LST janus.lst:1789 N_GEN 2127 КОМАНДА 00 010 0143  СЧ    Е16
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040003400100143
    emit_word(W_1012, f);
    // === SECTION: G51765 ===
    // --- WORD 1013 @ 051765 ---
// GENERATED/FROM-LST janus.lst:1790 N_GEN 2128 КОМАНДА 10 015 0063 50073 G51765
// ИЛИ АДРЕС
// GENERATED/FROM-LST janus.lst:1791 N_GEN 2129 КОМАНДА 10 000 0063 50073 ЗП
// АДРЕС
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4015006340000063
    emit_word(W_1013, f);
    // --- WORD 1014 @ 051766 ---
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 4220024577100000
    emit_word(W_1014, f);
    // --- WORD 1015 @ 051767 ---
// GENERATED/FROM-LST janus.lst:1793 N_GEN 2133 КОМАНДА 10 010 0061 50071 СЧ
// D50071
// GENERATED/FROM-LST janus.lst:1794 N_GEN 2134 КОМАНДА 10 015 0062 50072 ИЛИ
// D50072
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010006140150062
    emit_word(W_1015, f);
    // --- WORD 1016 @ 051770 ---
// GENERATED/FROM-LST janus.lst:1795 N_GEN 2135 КОМАНДА 10 27 00213 50223 ПЕ
// G50223
// GENERATED/FROM-LST janus.lst:1796 N_GEN 2136 КОМАНДА 10 010 0163 50173 СЧ
// ВОСКИК
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270021340100163
    emit_word(W_1016, f);
    // --- WORD 1017 @ 051771 ---
// GENERATED/FROM-LST janus.lst:1797 N_GEN 2137 КОМАНДА 00 000 0000  ЗП    КИК
// GENERATED/FROM-LST janus.lst:1798 N_GEN 2138 КОМАНДА 10 30 00213 50223 ПБ
// G50223
// GENERATED/N2 L: +ДИСП70/КИК=004370 +extra 00000
// GENERATED/FROM-LST: no janus.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000437043000213
    emit_word(W_1017, f);
    fclose(f);
    return 0;
}
