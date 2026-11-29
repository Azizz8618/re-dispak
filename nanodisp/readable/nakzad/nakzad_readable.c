// nakzad_readable.c - editable C source for НАКЗАД (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/nakzad.lst
// SHA256 LST : 0ff461235d23ee6765755f99ebbd54e1896327183f56268c5fad5aa82a2deec3
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/nakzad.be
// SHA256 BE  : 5512a1148619daf53d43106d610eea99fedf73f5104ab9786430be1fa503fe59
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/nakzad.be.tab
// SHA256 TAB : 5a0a35f01220c7877deb2cfd06b20b99cbc00431d11d8ad236a41338c3446351
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/nakzad.from_nano.bin
// SHA256 REF : 0e8effa6fa954258513810d0861a64871c845643c4aa816ecc5a116b4c1e66a6
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/nakzad.etalon.bin
// SHA256 ETALON:
// 0e8effa6fa954258513810d0861a64871c845643c4aa816ecc5a116b4c1e66a6
// ЗОНА зонгп 431312 (1312, cache G1312-L2, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real nakzad.be lines are tagged
// COMMENT-SOURCE nakzad.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=02045 (1061 words, 6366 bytes), base 002000(8), src 'nakzad'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: nakzad.lst / nakzad.be; owner/address from nakzad.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/switch-port/nakzad.readable.c.bin";
static const char *SYM_STOP = "СТОП"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_E48 = "Е48"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_E40 = "Е40"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_E38 = "Е38"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_E33 = "Е33"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_E26 = "Е26"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_E25 = "Е25"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_E13 = "Е13"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_E11 = "Е11"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_E7 = "Е7"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_E5 = "Е5"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_E4 = "Е4"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_E3 = "Е3"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_E2 = "Е2"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_E1 = "Е1"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_CHTBAZ = "ЧТБАЗ"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_ZPBAZ = "ЗПБАЗ"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_SM = "СМ"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_CHTBAZ1 = "ЧТБАЗ1"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_VKHOD2 = "ВХОД2"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_NOMDIS = "НОМДИС"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_SISPAR = "СИСПАР"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_E48P11 = "Е48П11"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_E40P25 = "Е40П25"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_E40P1 = "Е40П1"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_S640 = "С640"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_VYDACHA = "ВЫДАЧА"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_OBMT2 = "ОБМТ2"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_POKAZP = "ПОКАЗП"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_CHKAT91 = "ЧКАТ91"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_ZKAT91 = "ЗКАТ91"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_VOLODYA = "ВОЛОДЯ"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_E48P30 = "Е48П30"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_ZAPRAZ = "ЗАПРАЗ"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_ZAPSS = "ЗАПСС"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_KLYUCH = "КЛЮЧ"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_OSVOB = "ОСВОБ"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_PROBL6 = "ПРОБЛ6"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_RAZKOD = "РАЗКОД"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_CHS = "ЧС"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_CH53 = "Ч53"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_BAZA = "БАЗА"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_ZAPGP1 = "ЗАПГП1"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_ANACH = "АНАЧ"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_ZONSS = "ЗОНСС"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_VREZAP = "ВРЕЗАП"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_DCHAS = "ДЧАС"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_ZAPST = "ЗАПСТ"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_ISO53 = "ИСО53"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_KOLZAD = "КОЛЗАД"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_N = "N"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_N1 = "N1"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_NZON = "NЗОН"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_NNACH = "NНАЧ"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_NSTZ = "NСТЗ"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_PSS = "ПСС"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_RYA = "РЯ"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_ST = "SТ"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_SKH = "SХ"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_POLDAT = "ПОЛДАТ"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_NEVM = "NЭВМ"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_ISO91 = "ИСО91"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_PCHVERS = "ПЧВЕРС"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_VYZYAR = "ВЫЗЯР"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_VYZDAR = "ВЫЗДАР"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_I8ATSPU = "И8АЦПУ"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_KONSUM = "КОНСУМ"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_NETK53 = "НЕТК53"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_I8ATSP = "И8АЦП"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_RASPAK = "РАСПАК"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_IZ10V8 = "ИЗ10В8"; // owner СБОР80; nakzad.be ВНЕШ
static const char *SYM_RAZMET = "РАЗМЕТ"; // owner СБОР80; nakzad.be ВНЕШ
static const char *TEXT_00 = "С Н ‾ Е _ _";
// N_GEN 0031 nakzad.lst:20 OBJECT 1422651511200000 [PROVED]
static const char *TEXT_01 = "G ≡ 1 _ _ _";
// N_GEN 0032 nakzad.lst:21 OBJECT 2025240100000000 [PROVED]
static const char *TEXT_02 = "9 _ _ _ _ _";
// N_GEN 0036 nakzad.lst:25 OBJECT 0220000000000000 [PROVED]
static const char *TEXT_03 = "_ _ 9 Д (^ V";
// N_GEN 0039 nakzad.lst:28 OBJECT 0000001111111112 [PROVED]
static const char *TEXT_04 = "_ _ _ _ 2 _";
// N_GEN 0040 nakzad.lst:29 OBJECT 0000000000001000 [PROVED]
static const char *TEXT_05 = "Т А Т И С Т";
// N_GEN nakzad.lst:0 OBJECT 1442006212030462 [PROVED]
static const char *TEXT_06 = "_ 4 J _ 4 |";
// N_GEN 0050 nakzad.lst:42 OBJECT 0000210300002130 [PROVED]
static const char *TEXT_07 = "_ _ _ Р^ _ _";
// N_GEN 0052 nakzad.lst:44 OBJECT 0000000054000000 [PROVED]
static const char *TEXT_08 = "З А П О Л Н";
// N_GEN 0053 nakzad.lst:45 OBJECT 1162005713425455 [PROVED]
static const char *TEXT_09 = "З А П О Л Н";
// N_GEN nakzad.lst:0 OBJECT 1162005713425455 [PROVED]
static const char *TEXT_10 = "О Л Н Я Т Ь";
// N_GEN nakzad.lst:0 OBJECT 1342545517431073 [PROVED]
static const char *TEXT_11 = "А Ч А Л А ,";
// N_GEN nakzad.lst:0 OBJECT 1003344012620015 [PROVED]
static const char *TEXT_12 = "_ _ _ Р^ _ _";
// N_GEN 0062 nakzad.lst:69 OBJECT 0000000054000000 [PROVED]
static const char *TEXT_13 = "П Е Р Е П О";
// N_GEN 0063 nakzad.lst:70 OBJECT 1362246011227456 [PROVED]
static const char *TEXT_14 = "_ _ _ Р^ _ _";
// N_GEN 0067 nakzad.lst:78 OBJECT 0000000054000000 [PROVED]
static const char *TEXT_15 = "_ _ _ Р^ _ _";
// N_GEN 0070 nakzad.lst:83 OBJECT 0000000054000000 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: nakzad.lst КОМАНДА/N ГЕН; nakzad.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1061 // ДЛИНА ПРОГ=02045
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000023_STOP = 19;
// 0000023(8) СТОП owner СБОР80; nakzad.be ВНЕШ
static const int A_000052_E48 = 42;
// 0000052(8) Е48 owner СБОР80; nakzad.be ВНЕШ
static const int A_000062_E40 = 50;
// 0000062(8) Е40 owner СБОР80; nakzad.be ВНЕШ
static const int A_000064_E38 = 52;
// 0000064(8) Е38 owner СБОР80; nakzad.be ВНЕШ
static const int A_000071_E33 = 57;
// 0000071(8) Е33 owner СБОР80; nakzad.be ВНЕШ
static const int A_000100_E26 = 64;
// 0000100(8) Е26 owner СБОР80; nakzad.be ВНЕШ
static const int A_000101_E25 = 65;
// 0000101(8) Е25 owner СБОР80; nakzad.be ВНЕШ
static const int A_000115_E13 = 77;
// 0000115(8) Е13 owner СБОР80; nakzad.be ВНЕШ
static const int A_000117_E11 = 79;
// 0000117(8) Е11 owner СБОР80; nakzad.be ВНЕШ
static const int A_000123_E7 = 83; // 0000123(8) Е7 owner СБОР80; nakzad.be ВНЕШ
static const int A_000125_E5 = 85; // 0000125(8) Е5 owner СБОР80; nakzad.be ВНЕШ
static const int A_000126_E4 = 86; // 0000126(8) Е4 owner СБОР80; nakzad.be ВНЕШ
static const int A_000127_E3 = 87; // 0000127(8) Е3 owner СБОР80; nakzad.be ВНЕШ
static const int A_000130_E2 = 88; // 0000130(8) Е2 owner СБОР80; nakzad.be ВНЕШ
static const int A_000131_E1 = 89; // 0000131(8) Е1 owner СБОР80; nakzad.be ВНЕШ
static const int A_000132_CHTBAZ = 90;
// 0000132(8) ЧТБАЗ owner СБОР80; nakzad.be ВНЕШ
static const int A_000133_ZPBAZ = 91;
// 0000133(8) ЗПБАЗ owner СБОР80; nakzad.be ВНЕШ
static const int A_000134_SM = 92; // 0000134(8) СМ owner СБОР80; nakzad.be ВНЕШ
static const int A_000135_CHTBAZ1 = 93;
// 0000135(8) ЧТБАЗ1 owner СБОР80; nakzad.be ВНЕШ
static const int A_000141_VKHOD2 = 97;
// 0000141(8) ВХОД2 owner СБОР80; nakzad.be ВНЕШ
static const int A_000142_NOMDIS = 98;
// 0000142(8) НОМДИС owner СБОР80; nakzad.be ВНЕШ
static const int A_000143_SISPAR = 99;
// 0000143(8) СИСПАР owner СБОР80; nakzad.be ВНЕШ
static const int A_000153_E48P11 = 107;
// 0000153(8) Е48П11 owner СБОР80; nakzad.be ВНЕШ
static const int A_000154_E40P25 = 108;
// 0000154(8) Е40П25 owner СБОР80; nakzad.be ВНЕШ
static const int A_000157_E40P1 = 111;
// 0000157(8) Е40П1 owner СБОР80; nakzad.be ВНЕШ
static const int A_000162_E24P1 = 114;
// 0000162(8) Е24П1 owner СБОР80; nakzad.be ВНЕШ
static const int A_000164_E16P1 = 116;
// 0000164(8) Е16П1 owner СБОР80; nakzad.be ВНЕШ
static const int A_000166_S640 = 118;
// 0000166(8) С640 owner СБОР80; nakzad.be ВНЕШ
static const int A_000170_VYDACHA = 120;
// 0000170(8) ВЫДАЧА owner СБОР80; nakzad.be ВНЕШ
static const int A_000172_OBMT2 = 122;
// 0000172(8) ОБМТ2 owner СБОР80; nakzad.be ВНЕШ
static const int A_000174_POKAZP = 124;
// 0000174(8) ПОКАЗП owner СБОР80; nakzad.be ВНЕШ
static const int A_000176_CHKAT91 = 126;
// 0000176(8) ЧКАТ91 owner СБОР80; nakzad.be ВНЕШ
static const int A_000177_ZKAT91 = 127;
// 0000177(8) ЗКАТ91 owner СБОР80; nakzad.be ВНЕШ
static const int A_000200_VOLODYA = 128;
// 0000200(8) ВОЛОДЯ owner СБОР80; nakzad.be ВНЕШ
static const int A_000206_E48P30 = 134;
// 0000206(8) Е48П30 owner СБОР80; nakzad.be ВНЕШ
static const int A_000207_ZAPRAZ = 135;
// 0000207(8) ЗАПРАЗ owner СБОР80; nakzad.be ВНЕШ
static const int A_000210_ZAPSS = 136;
// 0000210(8) ЗАПСС owner СБОР80; nakzad.be ВНЕШ
static const int A_000213_KLYUCH = 139;
// 0000213(8) КЛЮЧ owner СБОР80; nakzad.be ВНЕШ
static const int A_000214_OSVOB = 140;
// 0000214(8) ОСВОБ owner СБОР80; nakzad.be ВНЕШ
static const int A_000215_PROBL6 = 141;
// 0000215(8) ПРОБЛ6 owner СБОР80; nakzad.be ВНЕШ
static const int A_000217_RAZKOD = 143;
// 0000217(8) РАЗКОД owner СБОР80; nakzad.be ВНЕШ
static const int A_000221_CHS = 145;
// 0000221(8) ЧС owner СБОР80; nakzad.be ВНЕШ
static const int A_000222_CH53 = 146;
// 0000222(8) Ч53 owner СБОР80; nakzad.be ВНЕШ
static const int A_000230_BAZA = 152;
// 0000230(8) БАЗА owner СБОР80; nakzad.be ВНЕШ
static const int A_000233_ZAPGP1 = 155;
// 0000233(8) ЗАПГП1 owner СБОР80; nakzad.be ВНЕШ
static const int A_000234_ANACH = 156;
// 0000234(8) АНАЧ owner СБОР80; nakzad.be ВНЕШ
static const int A_000235_ZONSS = 157;
// 0000235(8) ЗОНСС owner СБОР80; nakzad.be ВНЕШ
static const int A_000236_VREZAP = 158;
// 0000236(8) ВРЕЗАП owner СБОР80; nakzad.be ВНЕШ
static const int A_000237_GOD = 159;
// 0000237(8) ГОД owner СБОР80; nakzad.be ВНЕШ
static const int A_000241_DCHAS = 161;
// 0000241(8) ДЧАС owner СБОР80; nakzad.be ВНЕШ
static const int A_000250_ZAPST = 168;
// 0000250(8) ЗАПСТ owner СБОР80; nakzad.be ВНЕШ
static const int A_000255_ISO53 = 173;
// 0000255(8) ИСО53 owner СБОР80; nakzad.be ВНЕШ
static const int A_000256_KOLZAD = 174;
// 0000256(8) КОЛЗАД owner СБОР80; nakzad.be ВНЕШ
static const int A_000257_N = 175; // 0000257(8) N owner СБОР80; nakzad.be ВНЕШ
static const int A_000260_N1 = 176;
// 0000260(8) N1 owner СБОР80; nakzad.be ВНЕШ
static const int A_000261_NZON = 177;
// 0000261(8) NЗОН owner СБОР80; nakzad.be ВНЕШ
static const int A_000262_NNACH = 178;
// 0000262(8) NНАЧ owner СБОР80; nakzad.be ВНЕШ
static const int A_000263_NSTZ = 179;
// 0000263(8) NСТЗ owner СБОР80; nakzad.be ВНЕШ
static const int A_000264_PSS = 180;
// 0000264(8) ПСС owner СБОР80; nakzad.be ВНЕШ
static const int A_000265_RYA = 181;
// 0000265(8) РЯ owner СБОР80; nakzad.be ВНЕШ
static const int A_000267_ST = 183;
// 0000267(8) SТ owner СБОР80; nakzad.be ВНЕШ
static const int A_000270_SKH = 184;
// 0000270(8) SХ owner СБОР80; nakzad.be ВНЕШ
static const int A_000272_POLDAT = 186;
// 0000272(8) ПОЛДАТ owner СБОР80; nakzad.be ВНЕШ
static const int A_000301_NEVM = 193;
// 0000301(8) NЭВМ owner СБОР80; nakzad.be ВНЕШ
static const int A_000303_ISO91 = 195;
// 0000303(8) ИСО91 owner СБОР80; nakzad.be ВНЕШ
static const int A_000315_PCHVERS = 205;
// 0000315(8) ПЧВЕРС owner СБОР80; nakzad.be ВНЕШ
static const int A_001160_VYZYAR = 624;
// 0001160(8) ВЫЗЯР owner СБОР80; nakzad.be ВНЕШ
static const int A_001162_VYZDAR = 626;
// 0001162(8) ВЫЗДАР owner СБОР80; nakzad.be ВНЕШ
static const int A_001254_I8ATSPU = 684;
// 0001254(8) И8АЦПУ owner СБОР80; nakzad.be ВНЕШ
static const int A_001323_KONSUM = 723;
// 0001323(8) КОНСУМ owner СБОР80; nakzad.be ВНЕШ
static const int A_001335_NETK53 = 733;
// 0001335(8) НЕТК53 owner СБОР80; nakzad.be ВНЕШ
static const int A_001354_I8ATSP = 748;
// 0001354(8) И8АЦП owner СБОР80; nakzad.be ВНЕШ
static const int A_001365_RASPAK = 757;
// 0001365(8) РАСПАК owner СБОР80; nakzad.be ВНЕШ
static const int A_001410_IZ10V8 = 776;
// 0001410(8) ИЗ10В8 owner СБОР80; nakzad.be ВНЕШ
static const int A_001563_RAZMET = 883;
// 0001563(8) РАЗМЕТ owner СБОР80; nakzad.be ВНЕШ
static const long long W_0000 = 54070637559808;
// N_GEN 0031 nakzad.lst:20 OBJECT 1422651511200000 [PROVED]
static const long long W_0001 = 71833344802816;
// N_GEN 0032 nakzad.lst:21 OBJECT 2025240100000000 [PROVED]
static const long long W_0002 = 146935844653;
// N_GEN 0034 nakzad.lst:23 OBJECT 0002106603607455 [PROVED]
static const long long W_0003 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 9895604649984;
// N_GEN 0036 nakzad.lst:25 OBJECT 0220000000000000 [PROVED]
static const long long W_0005 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0006 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 153391690;
// N_GEN 0039 nakzad.lst:28 OBJECT 0000001111111112 [PROVED]
static const long long W_0015 = 512;
// N_GEN 0040 nakzad.lst:29 OBJECT 0000000000001000 [PROVED]
static const long long W_0016 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 39724135743488;
// N_GEN 0042 nakzad.lst:31 OBJECT 1102037700000000 [PROVED]
static const long long W_0018 = 48426495446815;
// N_GEN 0043 nakzad.lst:32 OBJECT 1300545403607437 [PROVED]
static const long long W_0019 = 134140418588672;
// N_GEN 0044 nakzad.lst:33 OBJECT 3640000000000000 [PROVED]
static const long long W_0020 = 68376653336369;
// N_GEN 0045 nakzad.lst:34 OBJECT 1743005610407461 [PROVED]
static const long long W_0021 = 55113861837106;
// N_GEN nakzad.lst:0 OBJECT 1442006212030462 [PROVED]
static const long long W_0022 = 44161525817103;
// N_GEN nakzad.lst:0 OBJECT 1202505003617417 [PROVED]
static const long long W_0023 = 16557351571325;
// N_GEN 0046 nakzad.lst:37 OBJECT 0360741703607575 [PROVED]
static const long long W_0024 = 48516840755013;
// N_GEN 0047 nakzad.lst:38 OBJECT 1302006503607505 [PROVED]
static const long long W_0025 = 16750945767199;
// N_GEN nakzad.lst:0 OBJECT 0363604213007437 [PROVED]
static const long long W_0026 = 134140418588672;
// N_GEN 0048 nakzad.lst:40 OBJECT 3640000000000000 [PROVED]
static const long long W_0027 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0028 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0029 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0030 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0031 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0032 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0033 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0034 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0035 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0036 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0037 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0038 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0039 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0040 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0041 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0042 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0043 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0044 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0045 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0046 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0047 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0048 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0049 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0050 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0051 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0052 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0053 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0054 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0055 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0056 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0057 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0058 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0059 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0060 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0061 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0062 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0063 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0064 = 0;
// N_GEN nakzad.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0065 = 18303943768;
// N_GEN 0050 nakzad.lst:42 OBJECT 0000210300002130 [PROVED]
static const long long W_0066 = 11534336;
// N_GEN 0052 nakzad.lst:44 OBJECT 0000000054000000 [PROVED]
static const long long W_0067 = 43019183991597;
// N_GEN 0053 nakzad.lst:45 OBJECT 1162005713425455 [PROVED]
static const long long W_0068 = 40875741610241;
// N_GEN nakzad.lst:0 OBJECT 1122644003600401 [PROVED]
static const long long W_0069 = 254225965;
// N_GEN nakzad.lst:0 OBJECT 0000001711627055 [PROVED]
static const long long W_0070 = 35249588153150;
// N_GEN nakzad.lst:0 OBJECT 1000745713425476 [PROVED]
static const long long W_0071 = 16703968784936;
// N_GEN 0054 nakzad.lst:49 OBJECT 0363046210031050 [PROVED]
static const long long W_0072 = 54091491977231;
// N_GEN nakzad.lst:0 OBJECT 1423105012424017 [PROVED]
static const long long W_0073 = 51874869223460;
// N_GEN nakzad.lst:0 OBJECT 1362701711620044 [PROVED]
static const long long W_0074 = 35421135048573;
// N_GEN 0055 nakzad.lst:52 OBJECT 1003344013007575 [PROVED]
static const long long W_0075 = 51875439912207;
// N_GEN 0056 nakzad.lst:53 OBJECT 1362706112622417 [PROVED]
static const long long W_0076 = 43019183991597;
// N_GEN nakzad.lst:0 OBJECT 1162005713425455 [PROVED]
static const long long W_0077 = 40875878911745;
// N_GEN nakzad.lst:0 OBJECT 1122645017407401 [PROVED]
static const long long W_0078 = 1116742821678;
// N_GEN nakzad.lst:0 OBJECT 0020200303623456 [PROVED]
static const long long W_0079 = 49727386103339;
// N_GEN nakzad.lst:0 OBJECT 1323501713627053 [PROVED]
static const long long W_0080 = 40747111823149;
// N_GEN nakzad.lst:0 OBJECT 1120745510033455 [PROVED]
static const long long W_0081 = 40896932814895;
// N_GEN 0057 nakzad.lst:59 OBJECT 1123101711620057 [PROVED]
static const long long W_0082 = 50762977522235;
// N_GEN nakzad.lst:0 OBJECT 1342545517431073 [PROVED]
static const long long W_0083 = 54142612606765;
// N_GEN nakzad.lst:0 OBJECT 1423701714207455 [PROVED]
static const long long W_0084 = 35421134987277;
// N_GEN nakzad.lst:0 OBJECT 1003344012620015 [PROVED]
static const long long W_0085 = 16708195525937;
// N_GEN nakzad.lst:0 OBJECT 0363105603622461 [PROVED]
static const long long W_0086 = 55229239332610;
// N_GEN nakzad.lst:0 OBJECT 1443541714207402 [PROVED]
static const long long W_0087 = 1164593474874;
// N_GEN 0058 nakzad.lst:65 OBJECT 0020744713426472 [PROVED]
static const long long W_0088 = 16557351571322;
// N_GEN 0059 nakzad.lst:66 OBJECT 0360741703607572 [PROVED]
static const long long W_0089 = 18706596960;
// N_GEN 0060 nakzad.lst:67 OBJECT 0000213300002140 [PROVED]
static const long long W_0090 = 11534336;
// N_GEN 0062 nakzad.lst:69 OBJECT 0000000054000000 [PROVED]
static const long long W_0091 = 51836768038702;
// N_GEN 0063 nakzad.lst:70 OBJECT 1362246011227456 [PROVED]
static const long long W_0092 = 47472897240591;
// N_GEN nakzad.lst:0 OBJECT 1262644513227017 [PROVED]
static const long long W_0093 = 51875338850097;
// N_GEN nakzad.lst:0 OBJECT 1362705311207461 [PROVED]
static const long long W_0094 = 55023533297455;
// N_GEN nakzad.lst:0 OBJECT 1440545212007457 [PROVED]
static const long long W_0095 = 50642615804960;
// N_GEN nakzad.lst:0 OBJECT 1340744710022040 [PROVED]
static const long long W_0096 = 60611317685114;
// N_GEN 0064 nakzad.lst:75 OBJECT 1562005403655572 [PROVED]
static const long long W_0097 = 18991809710;
// N_GEN 0065 nakzad.lst:76 OBJECT 0000215400002256 [PROVED]
static const long long W_0098 = 11534336;
// N_GEN 0067 nakzad.lst:78 OBJECT 0000000054000000 [PROVED]
static const long long W_0099 = 18991809657;
// N_GEN 0068 nakzad.lst:81 OBJECT 0000215400002171 [PROVED]
static const long long W_0100 = 11534336;
// N_GEN 0070 nakzad.lst:83 OBJECT 0000000054000000 [PROVED]
static const long long W_0101 = 18907923563;
// N_GEN 0071 nakzad.lst:84 OBJECT 0000214700002153 [PROVED]
static const long long W_0102 = 11534336;
// N_GEN 0073 nakzad.lst:86 OBJECT 0000000054000000 [PROVED]
static const long long W_0103 = 54091358283825;
// N_GEN 0074 nakzad.lst:87 OBJECT 1423104014424061 [PROVED]
static const long long W_0104 = 55148087349039;
// N_GEN nakzad.lst:0 OBJECT 1442405212007457 [PROVED]
static const long long W_0105 = 50642615804960;
// N_GEN nakzad.lst:0 OBJECT 1340744710022040 [PROVED]
static const long long W_0106 = 60611317673253;
// N_GEN nakzad.lst:0 OBJECT 1562005403626445 [PROVED]
static const long long W_0107 = 55041533611898;
// N_GEN 0075 nakzad.lst:91 OBJECT 1440753303607572 [PROVED]
static const long long W_0108 = 39720698519311;
// N_GEN 0076 nakzad.lst:92 OBJECT 1102006210017417 [PROVED]
static const long long W_0109 = 234881038;
// N_GEN 0077 nakzad.lst:93 OBJECT 0000001600000016 [PROVED]
static const long long W_0110 = 1138166337039;
// N_GEN 0078 nakzad.lst:94 OBJECT 0020440000007017 [PROVED]
static const long long W_0111 = 37590177431071;
// N_GEN 0079 nakzad.lst:95 OBJECT 1043004513037037 [PROVED]
static const long long W_0112 = 16492675334144;
// N_GEN 0080 nakzad.lst:96 OBJECT 0360000003400000 [PROVED]
static const long long W_0113 = 15393163710247;
// N_GEN 0081 nakzad.lst:97 OBJECT 0340000003407447 [PROVED]
static const long long W_0114 = 35387094411791;
// N_GEN nakzad.lst:0 OBJECT 1002746314225017 [PROVED]
static const long long W_0115 = 49676332380191;
// N_GEN nakzad.lst:0 OBJECT 1322705411230037 [PROVED]
static const long long W_0116 = 16492674420239;
// N_GEN 0082 nakzad.lst:100 OBJECT 0360000000007017 [PROVED]
static const long long W_0117 = 54048693822764;
// N_GEN nakzad.lst:0 OBJECT 1422406114422454 [PROVED]
static const long long W_0118 = 49727820214048;
// N_GEN nakzad.lst:0 OBJECT 1323505103627440 [PROVED]
static const long long W_0119 = 46339242011950;
// N_GEN nakzad.lst:0 OBJECT 1242246203626456 [PROVED]
static const long long W_0120 = 48538232753920;
// N_GEN 0083 nakzad.lst:104 OBJECT 1302246007607400 [PROVED]
static const long long W_0121 = 15457847180669;
// N_GEN 0084 nakzad.lst:105 OBJECT 0340741737276575 [PROVED]
static const long long W_0122 = 54091358283825;
// N_GEN 0085 nakzad.lst:106 OBJECT 1423104014424061 [PROVED]
static const long long W_0123 = 55148086824751;
// N_GEN nakzad.lst:0 OBJECT 1442405210007457 [PROVED]
static const long long W_0124 = 50642615804960;
// N_GEN 0086 nakzad.lst:108 OBJECT 1340744710022040 [PROVED]
static const long long W_0125 = 60611317600125;
// N_GEN 0087 nakzad.lst:109 OBJECT 1562005403407575 [PROVED]
static const long long W_0126 = 12142065233533;
// N_GEN 0088 nakzad.lst:110 OBJECT 0260541337027175 [PROVED]
static const long long W_0127 = 34149537615652;
// N_GEN 0089 nakzad.lst:111 OBJECT 0760741703607444 [PROVED]
static const long long W_0128 = 44118694700846;
// N_GEN nakzad.lst:0 OBJECT 1202005710023456 [PROVED]
static const long long W_0129 = 49543373792557;
// N_GEN nakzad.lst:0 OBJECT 1320746714422455 [PROVED]
static const long long W_0130 = 44247005728527;
// N_GEN nakzad.lst:0 OBJECT 1203701703607417 [PROVED]
static const long long W_0131 = 34149537615652;
// N_GEN 0090 nakzad.lst:115 OBJECT 0760741703607444 [PROVED]
static const long long W_0132 = 44118694700846;
// N_GEN nakzad.lst:0 OBJECT 1202005710023456 [PROVED]
static const long long W_0133 = 49543104180008;
// N_GEN nakzad.lst:0 OBJECT 1320744710027450 [PROVED]
static const long long W_0134 = 54048121097999;
// N_GEN nakzad.lst:0 OBJECT 1422401703607417 [PROVED]
static const long long W_0135 = 34149537615741;
// N_GEN 0091 nakzad.lst:119 OBJECT 0760741703607575 [PROVED]
static const long long W_0136 = 34149537615631;
// N_GEN 0092 nakzad.lst:120 OBJECT 0760741703607417 [PROVED]
static const long long W_0137 = 53941100884266;
// N_GEN nakzad.lst:0 OBJECT 1420744412030452 [PROVED]
static const long long W_0138 = 35248830153987;
// N_GEN nakzad.lst:0 OBJECT 1000740200002403 [PROVED]
static const long long W_0139 = 16557351571215;
// N_GEN nakzad.lst:0 OBJECT 0360741703607417 [PROVED]
static const long long W_0140 = 34149537615631;
// N_GEN 0093 nakzad.lst:124 OBJECT 0760741703607417 [PROVED]
static const long long W_0141 = 49615716231217;
// N_GEN nakzad.lst:0 OBJECT 1322001711024061 [PROVED]
static const long long W_0142 = 46243946432769;
// N_GEN nakzad.lst:0 OBJECT 1240740200004401 [PROVED]
static const long long W_0143 = 16557351571215;
// N_GEN nakzad.lst:0 OBJECT 0360741703607417 [PROVED]
static const long long W_0144 = 34149537615741;
// N_GEN 0094 nakzad.lst:128 OBJECT 0760741703607575 [PROVED]
static const long long W_0145 = 12142065233533;
// N_GEN 0095 nakzad.lst:129 OBJECT 0260541337027175 [PROVED]
static const long long W_0146 = 34149942308128;
// N_GEN 0096 nakzad.lst:130 OBJECT 0760744713426440 [PROVED]
static const long long W_0147 = 16492675403023;
// N_GEN 0097 nakzad.lst:131 OBJECT 0360000003606417 [PROVED]
static const long long W_0148 = 54061527346703;
// N_GEN 0098 nakzad.lst:132 OBJECT 1422545610427017 [PROVED]
static const long long W_0149 = 3855;
// N_GEN 0099 nakzad.lst:133 OBJECT 0000000000007417 [PROVED]
static const long long W_0150 = 34149942308128;
// N_GEN 0100 nakzad.lst:134 OBJECT 0760744713426440 [PROVED]
static const long long W_0151 = 16492674416653;
// N_GEN 0101 nakzad.lst:135 OBJECT 0360000000000015 [PROVED]
static const long long W_0152 = 16703852257838;
// N_GEN 0102 nakzad.lst:136 OBJECT 0363045313421056 [PROVED]
static const long long W_0153 = 16492674416655;
// N_GEN 0103 nakzad.lst:137 OBJECT 0360000000000017 [PROVED]
static const long long W_0154 = 34149537615741;
// N_GEN 0104 nakzad.lst:138 OBJECT 0760741703607575 [PROVED]
static const long long W_0155 = 34149942308128;
// N_GEN 0105 nakzad.lst:139 OBJECT 0760744713426440 [PROVED]
static const long long W_0156 = 16492675403023;
// N_GEN 0106 nakzad.lst:140 OBJECT 0360000003606417 [PROVED]
static const long long W_0157 = 54061527346703;
// N_GEN 0107 nakzad.lst:141 OBJECT 1422545610427017 [PROVED]
static const long long W_0158 = 3855;
// N_GEN 0108 nakzad.lst:142 OBJECT 0000000000007417 [PROVED]
static const long long W_0159 = 34149942308128;
// N_GEN 0109 nakzad.lst:143 OBJECT 0760744713426440 [PROVED]
static const long long W_0160 = 16492674416653;
// N_GEN 0110 nakzad.lst:146 OBJECT 0360000000000015 [PROVED]
static const long long W_0161 = 16703852257838;
// N_GEN 0111 nakzad.lst:147 OBJECT 0363045313421056 [PROVED]
static const long long W_0162 = 16492674416655;
// N_GEN 0112 nakzad.lst:148 OBJECT 0360000000000017 [PROVED]
static const long long W_0163 = 34149537615741;
// N_GEN 0113 nakzad.lst:149 OBJECT 0760741703607575 [PROVED]
static const long long W_0164 = 12142065233533;
// N_GEN 0114 nakzad.lst:150 OBJECT 0260541337027175 [PROVED]
static const long long W_0165 = 34149539651888;
// N_GEN 0115 nakzad.lst:151 OBJECT 0760741713420460 [PROVED]
static const long long W_0166 = 35326881046573;
// N_GEN nakzad.lst:0 OBJECT 1002045614420055 [PROVED]
static const long long W_0167 = 50641959391015;
// N_GEN 0116 nakzad.lst:153 OBJECT 1340740000007447 [PROVED]
static const long long W_0168 = 50771061051151;
// N_GEN 0117 nakzad.lst:154 OBJECT 1342641703607417 [PROVED]
static const long long W_0169 = 34149992639272;
// N_GEN 0118 nakzad.lst:155 OBJECT 0760745213425450 [PROVED]
static const long long W_0170 = 60632878686766;
// N_GEN nakzad.lst:0 OBJECT 1562246114421056 [PROVED]
static const long long W_0171 = 16660717379639;
// N_GEN nakzad.lst:0 OBJECT 0362344011020067 [PROVED]
static const long long W_0172 = 64424509440;
// N_GEN 0119 nakzad.lst:158 OBJECT 0000740000000000 [PROVED]
static const long long W_0173 = 34149537615741;
// N_GEN 0120 nakzad.lst:159 OBJECT 0760741703607575 [PROVED]
static const long long W_0174 = 12142065233530;
// N_GEN 0121 nakzad.lst:160 OBJECT 0260541337027172 [PROVED]
static const long long W_0175 = 16557655400483;
// N_GEN 0122 nakzad.lst:161 OBJECT 0360744112620043 [PROVED]
static const long long W_0176 = 50732693732623;
// N_GEN nakzad.lst:0 OBJECT 1342204014036417 [PROVED]
static const long long W_0177 = 43018646338087;
// N_GEN nakzad.lst:0 OBJECT 1162001710435047 [PROVED]
static const long long W_0178 = 50723816288288;
// N_GEN nakzad.lst:0 OBJECT 1342101703230040 [PROVED]
static const long long W_0179 = 36482293179698;
// N_GEN nakzad.lst:0 OBJECT 1022706210022462 [PROVED]
static const long long W_0180 = 16695346209584;
// N_GEN 0123 nakzad.lst:166 OBJECT 0362746013421460 [PROVED]
static const long long W_0181 = 35374090952477;
// N_GEN nakzad.lst:0 OBJECT 1002605410017435 [PROVED]
static const long long W_0182 = 54018578581504;
// N_GEN nakzad.lst:0 OBJECT 1422045614004000 [PROVED]
static const long long W_0183 = 33050025987855;
// N_GEN nakzad.lst:0 OBJECT 0740741703607417 [PROVED]
static const long long W_0184 = 52796861711549;
// N_GEN 0124 nakzad.lst:170 OBJECT 1400227214002275 [PROVED]
static const long long W_0185 = 2199034789888;
// N_GEN 0126 nakzad.lst:172 OBJECT 0040000054000000 [PROVED]
static const long long W_0186 = 49637509902381;
// N_GEN 0127 nakzad.lst:173 OBJECT 1322244211230055 [PROVED]
static const long long W_0187 = 63948023408692;
// N_GEN 0128 nakzad.lst:174 OBJECT 1642441716024064 [PROVED]
static const long long W_0188 = 52842515356431;
// N_GEN 0129 nakzad.lst:175 OBJECT 1400753326655417 [PROVED]
static const long long W_0189 = 16557351571215;
// N_GEN 0130 nakzad.lst:176 OBJECT 0360741703607417 [PROVED]
static const long long W_0190 = 16703802126885;
// N_GEN 0131 nakzad.lst:177 OBJECT 0363045014231045 [PROVED]
static const long long W_0191 = 48572559207951;
// N_GEN nakzad.lst:0 OBJECT 1302645610627017 [PROVED]
static const long long W_0192 = 51815192539680;
// N_GEN nakzad.lst:0 OBJECT 1362005211231040 [PROVED]
static const long long W_0193 = 16686571982683;
// N_GEN 0132 nakzad.lst:180 OBJECT 0362644514407533 [PROVED]
static const long long W_0194 = 54048693822764;
// N_GEN 0133 nakzad.lst:181 OBJECT 1422406114422454 [PROVED]
static const long long W_0195 = 49727820214048;
// N_GEN nakzad.lst:0 OBJECT 1323505103627440 [PROVED]
static const long long W_0196 = 46339242010400;
// N_GEN nakzad.lst:0 OBJECT 1242246203623440 [PROVED]
static const long long W_0197 = 49745151089423;
// N_GEN 0134 nakzad.lst:184 OBJECT 1323706203655417 [PROVED]
static const long long W_0198 = 40893226356530;
// N_GEN 0135 nakzad.lst:185 OBJECT 1123046216607462 [PROVED]
static const long long W_0199 = 35365535158061;
// N_GEN nakzad.lst:0 OBJECT 1002505612207455 [PROVED]
static const long long W_0200 = 50767137345331;
// N_GEN nakzad.lst:0 OBJECT 1342604514007463 [PROVED]
static const long long W_0201 = 54091624161824;
// N_GEN 0136 nakzad.lst:188 OBJECT 1423106002621040 [PROVED]
static const long long W_0202 = 49637509902381;
// N_GEN 0137 nakzad.lst:189 OBJECT 1322244211230055 [PROVED]
static const long long W_0203 = 63948022816816;
// N_GEN 0138 nakzad.lst:190 OBJECT 1642441713620060 [PROVED]
static const long long W_0204 = 50763214294799;
// N_GEN 0139 nakzad.lst:191 OBJECT 1342547326607417 [PROVED]
static const long long W_0205 = 16557351571215;
// N_GEN 0140 nakzad.lst:192 OBJECT 0360741703607417 [PROVED]
static const long long W_0206 = 90952313893;
// N_GEN 0141 nakzad.lst:193 OBJECT 0001245513426045 [PROVED]
static const long long W_0207 = 52841807360306;
// N_GEN 0142 nakzad.lst:194 OBJECT 1400746112030462 [PROVED]
static const long long W_0208 = 16695077512498;
// N_GEN 0143 nakzad.lst:195 OBJECT 0362744012422462 [PROVED]
static const long long W_0209 = 35313288218885;
// N_GEN 0144 nakzad.lst:196 OBJECT 1001700400004405 [PROVED]
static const long long W_0210 = 49676330873649;
// N_GEN 0145 nakzad.lst:197 OBJECT 1322705403431461 [PROVED]
static const long long W_0211 = 55035964828965;
// N_GEN nakzad.lst:0 OBJECT 1440701710426445 [PROVED]
static const long long W_0212 = 16647966437134;
// N_GEN nakzad.lst:0 OBJECT 0362205010027416 [PROVED]
static const long long W_0213 = 16492675139075;
// N_GEN nakzad.lst:0 OBJECT 0360000002603003 [PROVED]
static const long long W_0214 = 16558024306987;
// N_GEN 0146 nakzad.lst:201 OBJECT 0360746712030453 [PROVED]
static const long long W_0215 = 50642717389096;
// N_GEN 0147 nakzad.lst:202 OBJECT 1340745513430450 [PROVED]
static const long long W_0216 = 55135219034383;
// N_GEN 0148 nakzad.lst:203 OBJECT 1442245311224417 [PROVED]
static const long long W_0217 = 33049790254863;
// N_GEN 0149 nakzad.lst:204 OBJECT 0740740100407417 [PROVED]
static const long long W_0218 = 37633160782376;
// N_GEN 0150 nakzad.lst:205 OBJECT 1043504713421050 [PROVED]
static const long long W_0219 = 16703684489231;
// N_GEN nakzad.lst:0 OBJECT 0363044113430017 [PROVED]
static const long long W_0220 = 53941335568428;
// N_GEN nakzad.lst:0 OBJECT 1420746211230054 [PROVED]
static const long long W_0221 = 44174278336527;
// N_GEN nakzad.lst:0 OBJECT 1202644012620017 [PROVED]
static const long long W_0222 = 61745325412143;
// N_GEN 0151 nakzad.lst:211 OBJECT 1602406414007457 [PROVED]
static const long long W_0223 = 52974716985388;
// N_GEN 0152 nakzad.lst:212 OBJECT 1402704314020054 [PROVED]
static const long long W_0224 = 48627873296673;
// N_GEN 0153 nakzad.lst:213 OBJECT 1303501707230441 [PROVED]
static const long long W_0225 = 50783827533343;
// N_GEN 0154 nakzad.lst:214 OBJECT 1343001000017037 [PROVED]
static const long long W_0226 = 134140418588672;
// N_GEN 0155 nakzad.lst:215 OBJECT 3640000000000000 [PROVED]
static const long long W_0227 = 0;
// N_GEN 0156 nakzad.lst:216 OBJECT 0000000000000000 [PROVED]
static const long long W_0228 = 16557351571325;
// N_GEN 0157 nakzad.lst:217 OBJECT 0360741703607575 [PROVED]
static const long long W_0229 = 51883877019429;
// N_GEN 0158 nakzad.lst:218 OBJECT 1363005003627445 [PROVED]
static const long long W_0230 = 52936263478061;
// N_GEN nakzad.lst:0 OBJECT 1402245713425455 [PROVED]
static const long long W_0231 = 40875877469999;
// N_GEN nakzad.lst:0 OBJECT 1122645012007457 [PROVED]
static const long long W_0232 = 50763259653934;
// N_GEN nakzad.lst:0 OBJECT 1342547603627456 [PROVED]
static const long long W_0233 = 16660717379639;
// N_GEN 0159 nakzad.lst:222 OBJECT 0362344011020067 [PROVED]
static const long long W_0234 = 35373603171889;
// N_GEN nakzad.lst:0 OBJECT 1002601703227061 [PROVED]
static const long long W_0235 = 55113778340392;
// N_GEN nakzad.lst:0 OBJECT 1442005513421050 [PROVED]
static const long long W_0236 = 55229810609951;
// N_GEN nakzad.lst:0 OBJECT 1443546117407437 [PROVED]
static const long long W_0237 = 134140418588672;
// N_GEN 0160 nakzad.lst:226 OBJECT 3640000000000000 [PROVED]
static const long long W_0238 = 37590177431058;
// N_GEN 0161 nakzad.lst:227 OBJECT 1043004513037022 [PROVED]
static const long long W_0239 = 60611401813805;
// N_GEN 0162 nakzad.lst:228 OBJECT 1562006104607455 [PROVED]
static const long long W_0240 = 35421134987279;
// N_GEN 0163 nakzad.lst:229 OBJECT 1003344012620017 [PROVED]
static const long long W_0241 = 37633109538600;
// N_GEN 0164 nakzad.lst:230 OBJECT 1043504410033450 [PROVED]
static const long long W_0242 = 16708046304057;
// N_GEN 0165 nakzad.lst:231 OBJECT 0363104512431471 [PROVED]
static const long long W_0243 = 40858278769163;
// N_GEN 0166 nakzad.lst:232 OBJECT 1122441714231013 [PROVED]
static const long long W_0244 = 46351539707663;
// N_GEN 0167 nakzad.lst:233 OBJECT 1242401703617417 [PROVED]
static const long long W_0245 = 134140418588672;
// N_GEN 0168 nakzad.lst:234 OBJECT 3640000000000000 [PROVED]
static const long long W_0246 = 49676332380175;
// N_GEN 0169 nakzad.lst:235 OBJECT 1322705411230017 [PROVED]
static const long long W_0247 = 54091357955104;
// N_GEN 0170 nakzad.lst:236 OBJECT 1423104013222040 [PROVED]
static const long long W_0248 = 52992064496430;
// N_GEN 0171 nakzad.lst:237 OBJECT 1403105513421456 [PROVED]
static const long long W_0249 = 16695077973806;
// N_GEN 0172 nakzad.lst:238 OBJECT 0362744014227456 [PROVED]
static const long long W_0250 = 52991844359460;
// N_GEN 0173 nakzad.lst:239 OBJECT 1403104003616444 [PROVED]
static const long long W_0251 = 35391087189535;
// N_GEN 0174 nakzad.lst:240 OBJECT 1003004113417037 [PROVED]
static const long long W_0252 = 134140418588672;
// N_GEN 0175 nakzad.lst:241 OBJECT 3640000000000000 [PROVED]
static const long long W_0253 = 39755042131741;
// N_GEN 0176 nakzad.lst:242 OBJECT 1102406112407435 [PROVED]
static const long long W_0254 = 2199174323727;
// N_GEN 0177 nakzad.lst:243 OBJECT 0040001100217017 [PROVED]
static const long long W_0255 = 46377848025134;
// N_GEN 0178 nakzad.lst:244 OBJECT 1242705712030056 [PROVED]
static const long long W_0256 = 37521677029151;
// N_GEN 0179 nakzad.lst:245 OBJECT 1042006216607437 [PROVED]
static const long long W_0257 = 134140418588672;
// N_GEN 0180 nakzad.lst:246 OBJECT 3640000000000000 [PROVED]
static const long long W_0258 = 52936112090127;
// N_GEN 0181 nakzad.lst:247 OBJECT 1402244612026017 [PROVED]
static const long long W_0259 = 36469341822991;
// N_GEN 0182 nakzad.lst:248 OBJECT 1022545612420017 [PROVED]
static const long long W_0260 = 32097081570865;
// N_GEN 0183 nakzad.lst:249 OBJECT 0723045711233061 [PROVED]
static const long long W_0261 = 60632894148383;
// N_GEN 0184 nakzad.lst:250 OBJECT 1562246207407437 [PROVED]
static const long long W_0262 = 134140418588672;
// N_GEN 0185 nakzad.lst:251 OBJECT 3640000000000000 [PROVED]
static const long long W_0263 = 46377780918053;
// N_GEN 0186 nakzad.lst:252 OBJECT 1242705312033445 [PROVED]
static const long long W_0264 = 54091391569724;
// N_GEN nakzad.lst:0 OBJECT 1423104213407474 [PROVED]
static const long long W_0265 = 46347615743787;
// N_GEN nakzad.lst:0 OBJECT 1242344513027453 [PROVED]
static const long long W_0266 = 68376653336369;
// N_GEN nakzad.lst:0 OBJECT 1743005610407461 [PROVED]
static const long long W_0267 = 55113861837106;
// N_GEN nakzad.lst:0 OBJECT 1442006212030462 [PROVED]
static const long long W_0268 = 44161525817103;
// N_GEN nakzad.lst:0 OBJECT 1202505003617417 [PROVED]
static const long long W_0269 = 16557351571325;
// N_GEN 0187 nakzad.lst:258 OBJECT 0360741703607575 [PROVED]
static const long long W_0270 = 48516840755013;
// N_GEN 0188 nakzad.lst:259 OBJECT 1302006503607505 [PROVED]
static const long long W_0271 = 16750945767199;
// N_GEN nakzad.lst:0 OBJECT 0363604213007437 [PROVED]
static const long long W_0272 = 134140418588672;
// N_GEN 0189 nakzad.lst:261 OBJECT 3640000000000000 [PROVED]
static const long long W_0273 = 51874869223460;
// N_GEN 0190 nakzad.lst:262 OBJECT 1362701711620044 [PROVED]
static const long long W_0274 = 35421135048479;
// N_GEN nakzad.lst:0 OBJECT 1003344013007437 [PROVED]
static const long long W_0275 = 134140418588672;
// N_GEN 0191 nakzad.lst:264 OBJECT 3640000000000000 [PROVED]
static const long long W_0276 = 51874869881893;
// N_GEN 0192 nakzad.lst:265 OBJECT 1362701714226045 [PROVED]
static const long long W_0277 = 49616201387807;
// N_GEN nakzad.lst:0 OBJECT 1322005403607437 [PROVED]
static const long long W_0278 = 134140418588672;
// N_GEN 0193 nakzad.lst:267 OBJECT 3640000000000000 [PROVED]
static const long long W_0279 = 51874870010402;
// N_GEN 0194 nakzad.lst:268 OBJECT 1362701714621042 [PROVED]
static const long long W_0280 = 16557351571231;
// N_GEN nakzad.lst:0 OBJECT 0360741703607437 [PROVED]
static const long long W_0281 = 134140418588672;
// N_GEN 0195 nakzad.lst:270 OBJECT 3640000000000000 [PROVED]
static const long long W_0282 = 51874869619748;
// N_GEN 0196 nakzad.lst:271 OBJECT 1362701713226044 [PROVED]
static const long long W_0283 = 16557351571231;
// N_GEN nakzad.lst:0 OBJECT 0360741703607437 [PROVED]
static const long long W_0284 = 134140418588672;
// N_GEN 0197 nakzad.lst:273 OBJECT 3640000000000000 [PROVED]
static const long long W_0285 = 51874869552143;
// N_GEN 0198 nakzad.lst:276 OBJECT 1362701713022017 [PROVED]
static const long long W_0286 = 16557351571231;
// N_GEN nakzad.lst:0 OBJECT 0360741703607437 [PROVED]
static const long long W_0287 = 134140418588672;
// N_GEN 0199 nakzad.lst:278 OBJECT 3640000000000000 [PROVED]
static const long long W_0288 = 51874869551375;
// N_GEN 0200 nakzad.lst:279 OBJECT 1362701713020417 [PROVED]
static const long long W_0289 = 16557351571231;
// N_GEN nakzad.lst:0 OBJECT 0360741703607437 [PROVED]
static const long long W_0290 = 134140418588672;
// N_GEN 0201 nakzad.lst:281 OBJECT 3640000000000000 [PROVED]
static const long long W_0291 = 51874869551887;
// N_GEN 0202 nakzad.lst:282 OBJECT 1362701713021417 [PROVED]
static const long long W_0292 = 16557351571231;
// N_GEN nakzad.lst:0 OBJECT 0360741703607437 [PROVED]
static const long long W_0293 = 134140418588672;
// N_GEN 0203 nakzad.lst:284 OBJECT 3640000000000000 [PROVED]
static const long long W_0294 = 51874869553935;
// N_GEN 0204 nakzad.lst:285 OBJECT 1362701713025417 [PROVED]
static const long long W_0295 = 16557351571231;
// N_GEN nakzad.lst:0 OBJECT 0360741703607437 [PROVED]
static const long long W_0296 = 134140418588672;
// N_GEN 0205 nakzad.lst:287 OBJECT 3640000000000000 [PROVED]
static const long long W_0297 = 51874869945648;
// N_GEN 0206 nakzad.lst:288 OBJECT 1362701714422460 [PROVED]
static const long long W_0298 = 48426495446815;
// N_GEN nakzad.lst:0 OBJECT 1300545403607437 [PROVED]
static const long long W_0299 = 134140418588672;
// N_GEN 0207 nakzad.lst:290 OBJECT 3640000000000000 [PROVED]
static const long long W_0300 = 49676332380175;
// N_GEN 0208 nakzad.lst:291 OBJECT 1322705411230017 [PROVED]
static const long long W_0301 = 51883879639085;
// N_GEN nakzad.lst:0 OBJECT 1363005015624055 [PROVED]
static const long long W_0302 = 63836923969074;
// N_GEN nakzad.lst:0 OBJECT 1640746113237062 [PROVED]
static const long long W_0303 = 44247005728543;
// N_GEN nakzad.lst:0 OBJECT 1203701703607437 [PROVED]
static const long long W_0304 = 134140418588672;
// N_GEN 0209 nakzad.lst:295 OBJECT 3640000000000000 [PROVED]
static const long long W_0305 = 4947802392534;
// N_GEN 0210 nakzad.lst:296 OBJECT 0110000000203726 [PROVED]
static const long long W_0306 = 2063194968162;
// N_GEN 0212 nakzad.lst:298 OBJECT 0036014000150142 [TESTED] N2 R:
// +СБОР80/НОМДИС=000142 +extra 50000
static const long long W_0307 = 1644462081;
// N_GEN 0214 nakzad.lst:300 OBJECT 0000014201100001 [TESTED] N2 L:
// +СБОР80/НОМДИС=000142 +extra 00000
static const long long W_0308 = 1661239298;
// N_GEN 0216 nakzad.lst:302 OBJECT 0000014301100002 [TESTED] N2 L:
// +СБОР80/СИСПАР=000143 +extra 00000
static const long long W_0309 = 1629095087;
// N_GEN 0218 nakzad.lst:304 OBJECT 0000014106402257 [TESTED] N2 L:
// +СБОР80/ВХОД2=000141 +extra 00000
static const long long W_0310 = 9895604879486;
// N_GEN 0220 nakzad.lst:306 OBJECT 0220000000700176 [TESTED] N2 R:
// +СБОР80/ЧКАТ91=000176 +extra 00000
static const long long W_0311 = 9895604885463;
// N_GEN 0222 nakzad.lst:308 OBJECT 0220000000713727 [PROVED]
static const long long W_0312 = 1305670180916;
// N_GEN 0224 nakzad.lst:310 OBJECT 0023000000360064 [PROVED]
static const long long W_0313 = 3039428608;
// N_GEN 0226 nakzad.lst:312 OBJECT 0000026512400000 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0314 = 257835443748864;
// N_GEN 0228 nakzad.lst:314 OBJECT 7247777602200000 [PROVED]
static const long long W_0315 = 552794640504;
// N_GEN 0229 nakzad.lst:316 OBJECT 0010026510150170 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0316 = 35186388140034;
// N_GEN 0231 nakzad.lst:318 OBJECT 1000017012500002 [TESTED] N2 L:
// +СБОР80/ВЫДАЧА=000170 +extra 00000
static const long long W_0317 = 263355499578370;
// N_GEN 0233 nakzad.lst:320 OBJECT 7370247300102002 [PROVED]
static const long long W_0318 = 3070394485;
// N_GEN 0235 nakzad.lst:322 OBJECT 0000026700500165 [TESTED] N2 L:
// +СБОР80/SТ=000267 +extra 00000
static const long long W_0319 = 620337562626;
// N_GEN 0237 nakzad.lst:324 OBJECT 0011015700002002 [TESTED] N2 L:
// +СБОР80/Е40П1=000157 +extra 10000
static const long long W_0320 = 690265752909;
// N_GEN 0239 nakzad.lst:326 OBJECT 0012026702702515 [TESTED] N2 L:
// +СБОР80/SТ=000267 +extra 20000
static const long long W_0321 = 552793212323;
// N_GEN 0241 nakzad.lst:328 OBJECT 0010026502602643 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0322 = 551383926176;
// N_GEN 0243 nakzad.lst:330 OBJECT 0010014102602640 [TESTED] N2 L:
// +СБОР80/ВХОД2=000141 +extra 00000
static const long long W_0323 = 257835342132224;
// N_GEN 0245 nakzad.lst:332 OBJECT 7247776776472000 [PROVED]
static const long long W_0324 = 246862119436288;
// N_GEN 0247 nakzad.lst:334 OBJECT 7010242074000000 [PROVED]
static const long long W_0325 = 263355665907689;
// N_GEN 0249 nakzad.lst:336 OBJECT 7370250472477751 [PROVED]
static const long long W_0326 = 246862572421120;
// N_GEN 0251 nakzad.lst:338 OBJECT 7010245374000000 [PROVED]
static const long long W_0327 = 263355684128728;
// N_GEN 0253 nakzad.lst:342 OBJECT 7370250600103730 [PROVED]
static const long long W_0328 = 263882793419793;
// N_GEN 0255 nakzad.lst:344 OBJECT 7400000012402021 [PROVED]
static const long long W_0329 = 222122953310202;
// N_GEN 0257 nakzad.lst:346 OBJECT 6240240756477772 [PROVED]
static const long long W_0330 = 186917133780404;
// N_GEN 0259 nakzad.lst:348 OBJECT 5240001127102664 [PROVED]
static const long long W_0331 = 12117327513561;
// N_GEN 0261 nakzad.lst:350 OBJECT 0260251100103731 [PROVED]
static const long long W_0332 = 4414824514976;
// N_GEN 0263 nakzad.lst:352 OBJECT 0100175003002640 [PROVED]
static const long long W_0333 = 552796291104;
// N_GEN 0265 nakzad.lst:354 OBJECT 0010026516400040 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0334 = 12119000614623;
// N_GEN 0267 nakzad.lst:356 OBJECT 0260265456403337 [PROVED]
static const long long W_0335 = 2336646881320;
// N_GEN 0269 nakzad.lst:358 OBJECT 0042001300360050 [PROVED]
static const long long W_0336 = 927075401923;
// N_GEN 0271 nakzad.lst:360 OBJECT 0015373200000303 [TESTED] N2 R:
// +СБОР80/ИСО91=000303 +extra 00000
static const long long W_0337 = 578495221874;
// N_GEN 0273 nakzad.lst:362 OBJECT 0010326100110162 [TESTED] N2 R:
// +СБОР80/Е24П1=000162 +extra 10000
static const long long W_0338 = 896625006257;
// N_GEN 0275 nakzad.lst:364 OBJECT 0015030300753261 [TESTED] N2 L:
// +СБОР80/ИСО91=000303 +extra 50000
static const long long W_0339 = 275376138518437;
// N_GEN 0277 nakzad.lst:366 OBJECT 7647200072477645 [PROVED]
static const long long W_0340 = 246862807302144;
// N_GEN 0279 nakzad.lst:368 OBJECT 7010247174000000 [PROVED]
static const long long W_0341 = 263355919564800;
// N_GEN 0281 nakzad.lst:370 OBJECT 7370252402200000 [PROVED]
static const long long W_0342 = 46196966687966;
// N_GEN 0282 nakzad.lst:372 OBJECT 1240202162402336 [PROVED]
static const long long W_0343 = 257835390502349;
// N_GEN 0284 nakzad.lst:374 OBJECT 7247777267102715 [PROVED]
static const long long W_0344 = 4415293556699;
// N_GEN 0286 nakzad.lst:376 OBJECT 0100200400203733 [PROVED]
static const long long W_0345 = 17196680210;
// N_GEN 0288 nakzad.lst:378 OBJECT 0000200100102022 [PROVED]
static const long long W_0346 = 652231092188;
// N_GEN 0290 nakzad.lst:380 OBJECT 0011373400123734 [PROVED]
static const long long W_0347 = 12117679834130;
// N_GEN 0292 nakzad.lst:382 OBJECT 0260253600102022 [PROVED]
static const long long W_0348 = 4415310333915;
// N_GEN 0294 nakzad.lst:384 OBJECT 0100200500203733 [PROVED]
static const long long W_0349 = 2063061286912;
// N_GEN 0296 nakzad.lst:386 OBJECT 0036013002200000 [PROVED]
static const long long W_0350 = 910549844993;
// N_GEN 0297 nakzad.lst:388 OBJECT 0015200100002001 [PROVED]
static const long long W_0351 = 12117560950776;
// N_GEN 0299 nakzad.lst:390 OBJECT 0260252672477770 [PROVED]
static const long long W_0352 = 9895619102157;
// N_GEN 0301 nakzad.lst:392 OBJECT 0220000067102715 [PROVED]
static const long long W_0353 = 652231092189;
// N_GEN 0303 nakzad.lst:394 OBJECT 0011373400123735 [PROVED]
static const long long W_0354 = 17247733092;
// N_GEN 0305 nakzad.lst:396 OBJECT 0000200402702544 [PROVED]
static const long long W_0355 = 583545914725;
// N_GEN 0307 nakzad.lst:398 OBJECT 0010373603002545 [PROVED]
static const long long W_0356 = 583562493952;
// N_GEN 0309 nakzad.lst:400 OBJECT 0010373702200000 [PROVED]
static const long long W_0357 = 4415493406713;
// N_GEN 0310 nakzad.lst:402 OBJECT 0100201772477771 [PROVED]
static const long long W_0358 = 205058916255181;
// N_GEN 0312 nakzad.lst:406 OBJECT 5647777767102715 [PROVED]
static const long long W_0359 = 549755814927;
// N_GEN 0314 nakzad.lst:408 OBJECT 0010000000002017 [PROVED]
static const long long W_0360 = 567221018680;
// N_GEN 0316 nakzad.lst:410 OBJECT 0010202100360070 [PROVED]
static const long long W_0361 = 17465184256;
// N_GEN 0318 nakzad.lst:412 OBJECT 0000202100310000 [PROVED]
static const long long W_0362 = 17481881568;
// N_GEN 0320 nakzad.lst:414 OBJECT 0000202200053740 [PROVED]
static const long long W_0363 = 12117948269583;
// N_GEN 0322 nakzad.lst:416 OBJECT 0260255600102017 [PROVED]
static const long long W_0364 = 2062523880466;
// N_GEN 0324 nakzad.lst:418 OBJECT 0036007000152022 [PROVED]
static const long long W_0365 = 17444078952;
// N_GEN 0326 nakzad.lst:420 OBJECT 0000201757702550 [PROVED]
static const long long W_0366 = 567187464224;
// N_GEN 0328 nakzad.lst:422 OBJECT 0010201700360040 [PROVED]
static const long long W_0367 = 927193105431;
// N_GEN 0330 nakzad.lst:424 OBJECT 0015374101002027 [PROVED]
static const long long W_0368 = 257835390502349;
// N_GEN 0332 nakzad.lst:426 OBJECT 7247777267102715 [PROVED]
static const long long W_0369 = 652331712693;
// N_GEN 0334 nakzad.lst:428 OBJECT 0011374200000265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0370 = 652231092188;
// N_GEN 0336 nakzad.lst:430 OBJECT 0011373400123734 [PROVED]
static const long long W_0371 = 12667821522944;
// N_GEN 0338 nakzad.lst:432 OBJECT 0270256500100000 [PROVED]
static const long long W_0372 = 3037265920;
// N_GEN 0340 nakzad.lst:434 OBJECT 0000026502200000 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0373 = 552792545251;
// N_GEN 0341 nakzad.lst:436 OBJECT 0010026500153743 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0374 = 10552869888;
// N_GEN 0343 nakzad.lst:438 OBJECT 0000116500002000 [TESTED] N2 L:
// +СБОР80/ВЫЗДАР=001162 +literal 00003 +extra 00000
static const long long W_0375 = 552792545252;
// N_GEN 0345 nakzad.lst:440 OBJECT 0010026500153744 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0376 = 4415745064956;
// N_GEN 0347 nakzad.lst:442 OBJECT 0100203672477774 [PROVED]
static const long long W_0377 = 9895619102157;
// N_GEN 0349 nakzad.lst:445 OBJECT 0220000067102715 [PROVED]
static const long long W_0378 = 583545390115;
// N_GEN 0350 nakzad.lst:446 OBJECT 0010373601002043 [PROVED]
static const long long W_0379 = 257835424056781;
// N_GEN 0352 nakzad.lst:448 OBJECT 7247777467102715 [PROVED]
static const long long W_0380 = 652231104485;
// N_GEN 0354 nakzad.lst:450 OBJECT 0011373400153745 [PROVED]
static const long long W_0381 = 4415897591912;
// N_GEN 0356 nakzad.lst:452 OBJECT 0100205000360150 [PROVED]
static const long long W_0382 = 17460527093;
// N_GEN 0358 nakzad.lst:454 OBJECT 0000202056477765 [PROVED]
static const long long W_0383 = 567204840855;
// N_GEN 0360 nakzad.lst:456 OBJECT 0010202002602627 [PROVED]
static const long long W_0384 = 377521669508;
// N_GEN 0362 nakzad.lst:458 OBJECT 0005374602702604 [PROVED]
static const long long W_0385 = 549755814928;
// N_GEN 0364 nakzad.lst:460 OBJECT 0010000000002020 [PROVED]
static const long long W_0386 = 583662830632;
// N_GEN 0366 nakzad.lst:462 OBJECT 0010374501002050 [PROVED]
static const long long W_0387 = 13218148319232;
// N_GEN 0368 nakzad.lst:464 OBJECT 0300262702200000 [PROVED]
static const long long W_0388 = 205058816507897;
// N_GEN 0369 nakzad.lst:466 OBJECT 5647777172477771 [PROVED]
static const long long W_0389 = 549756403712;
// N_GEN 0371 nakzad.lst:468 OBJECT 0010000002200000 [PROVED]
static const long long W_0390 = 246308018292102;
// N_GEN 0372 nakzad.lst:472 OBJECT 7000201573702606 [PROVED]
static const long long W_0391 = 222123577212924;
// N_GEN 0374 nakzad.lst:474 OBJECT 6240245472477774 [PROVED]
static const long long W_0392 = 9895619102157;
// N_GEN 0376 nakzad.lst:476 OBJECT 0220000067102715 [PROVED]
static const long long W_0393 = 652231092188;
// N_GEN 0378 nakzad.lst:478 OBJECT 0011373400123734 [PROVED]
static const long long W_0394 = 12118636134400;
// N_GEN 0380 nakzad.lst:480 OBJECT 0260262700100000 [PROVED]
static const long long W_0395 = 257835443748864;
// N_GEN 0382 nakzad.lst:482 OBJECT 7247777602200000 [PROVED]
static const long long W_0396 = 197930766074897;
// N_GEN 0383 nakzad.lst:484 OBJECT 5500213100102021 [PROVED]
static const long long W_0397 = 2062523827217;
// N_GEN 0385 nakzad.lst:486 OBJECT 0036007000002021 [PROVED]
static const long long W_0398 = 1717986919442;
// N_GEN 0387 nakzad.lst:488 OBJECT 0031000000002022 [PROVED]
static const long long W_0399 = 446257890705;
// N_GEN 0389 nakzad.lst:490 OBJECT 0006374702602621 [PROVED]
static const long long W_0400 = 198480522642835;
// N_GEN 0391 nakzad.lst:492 OBJECT 5510213103002623 [PROVED]
static const long long W_0401 = 198480521977912;
// N_GEN 0393 nakzad.lst:494 OBJECT 5510213100360070 [PROVED]
static const long long W_0402 = 910850753932;
// N_GEN 0395 nakzad.lst:496 OBJECT 0015202273702614 [PROVED]
static const long long W_0403 = 2062255445992;
// N_GEN 0397 nakzad.lst:498 OBJECT 0036005000153750 [PROVED]
static const long long W_0404 = 197930766108649;
// N_GEN 0399 nakzad.lst:500 OBJECT 5500213100203751 [PROVED]
static const long long W_0405 = 2063323890701;
// N_GEN 0401 nakzad.lst:502 OBJECT 0036014754002015 [PROVED]
static const long long W_0406 = 210580228702209;
// N_GEN 0403 nakzad.lst:504 OBJECT 5770260756500001 [PROVED]
static const long long W_0407 = 583456261209;
// N_GEN 0405 nakzad.lst:506 OBJECT 0010373055002131 [PROVED]
static const long long W_0408 = 205058879389746;
// N_GEN 0407 nakzad.lst:508 OBJECT 5647777552400062 [PROVED]
static const long long W_0409 = 9895610713524;
// N_GEN 0409 nakzad.lst:510 OBJECT 0220000027102664 [PROVED]
static const long long W_0410 = 12117495284752;
// N_GEN 0411 nakzad.lst:512 OBJECT 0260252300102020 [PROVED]
static const long long W_0411 = 12118753576625;
// N_GEN 0413 nakzad.lst:514 OBJECT 0260263600103261 [PROVED]
static const long long W_0412 = 620387948522;
// N_GEN 0415 nakzad.lst:516 OBJECT 0011016200153752 [TESTED] N2 L:
// +СБОР80/Е24П1=000162 +extra 10000
static const long long W_0413 = 9895604901553;
// N_GEN 0417 nakzad.lst:518 OBJECT 0220000000753261 [PROVED]
static const long long W_0414 = 9895604879515;
// N_GEN 0419 nakzad.lst:520 OBJECT 0220000000700233 [TESTED] N2 R:
// +СБОР80/ЗАПГП1=000233 +extra 00000
static const long long W_0415 = 9895604879487;
// N_GEN 0421 nakzad.lst:522 OBJECT 0220000000700177 [TESTED] N2 R:
// +СБОР80/ЗКАТ91=000177 +extra 00000
static const long long W_0416 = 9895604883576;
// N_GEN 0423 nakzad.lst:524 OBJECT 0220000000710170 [TESTED] N2 R:
// +СБОР80/ВЫДАЧА=000170 +extra 10000
static const long long W_0417 = 9895604883596;
// N_GEN 0425 nakzad.lst:526 OBJECT 0220000000710214 [TESTED] N2 R:
// +СБОР80/ОСВОБ=000214 +extra 10000
static const long long W_0418 = 551383958949;
// N_GEN 0427 nakzad.lst:528 OBJECT 0010014102702645 [TESTED] N2 L:
// +СБОР80/ВХОД2=000141 +extra 00000
static const long long W_0419 = 63771674574912;
// N_GEN 0429 nakzad.lst:530 OBJECT 1640000000500100 [PROVED]
static const long long W_0420 = 704392168876;
// N_GEN 0431 nakzad.lst:532 OBJECT 0012200102702654 [PROVED]
static const long long W_0421 = 29136941285376;
// N_GEN 0433 nakzad.lst:536 OBJECT 0647777102200000 [PROVED]
static const long long W_0422 = 551400144985;
// N_GEN 0434 nakzad.lst:538 OBJECT 0010014200500131 [TESTED] N2 L:
// +СБОР80/НОМДИС=000142 +extra 00000
static const long long W_0423 = 12119022100542;
// N_GEN 0436 nakzad.lst:540 OBJECT 0260265600360076 [PROVED]
static const long long W_0424 = 2199073628246;
// N_GEN 0438 nakzad.lst:542 OBJECT 0040000300120126 [TESTED] N2 R:
// +СБОР80/Е4=000126 +extra 20000
static const long long W_0425 = 12668744269907;
// N_GEN 0440 nakzad.lst:544 OBJECT 0270265400100123 [TESTED] N2 R:
// +СБОР80/Е7=000123 +extra 00000
static const long long W_0426 = 9895604817856;
// N_GEN 0442 nakzad.lst:546 OBJECT 0220000000507700 [PROVED]
static const long long W_0427 = 34658876719104;
// N_GEN 0444 nakzad.lst:548 OBJECT 0770264602200000 [PROVED]
static const long long W_0428 = 9895604864184;
// N_GEN 0445 nakzad.lst:550 OBJECT 0220000000642270 [PROVED]
static const long long W_0429 = 9895604895744;
// N_GEN 0447 nakzad.lst:552 OBJECT 0220000000740000 [PROVED]
static const long long W_0430 = 551416889357;
// N_GEN 0449 nakzad.lst:554 OBJECT 0010014300400015 [TESTED] N2 L:
// +СБОР80/СИСПАР=000143 +extra 00000
static const long long W_0431 = 551400144977;
// N_GEN 0451 nakzad.lst:556 OBJECT 0010014200500121 [TESTED] N2 L:
// +СБОР80/НОМДИС=000142 +extra 00000
static const long long W_0432 = 551416881240;
// N_GEN 0453 nakzad.lst:558 OBJECT 0010014300360130 [TESTED] N2 L:
// +СБОР80/СИСПАР=000143 +extra 00000
static const long long W_0433 = 2199241392226;
// N_GEN 0455 nakzad.lst:560 OBJECT 0040001500100142 [TESTED] N2 R:
// +СБОР80/НОМДИС=000142 +extra 00000
static const long long W_0434 = 9895604813905;
// N_GEN 0457 nakzad.lst:562 OBJECT 0220000000500121 [PROVED]
static const long long W_0435 = 171523814522880;
// N_GEN 0459 nakzad.lst:564 OBJECT 4700000002200000 [PROVED]
static const long long W_0436 = 222122956455927;
// N_GEN 0460 nakzad.lst:566 OBJECT 6240240772477767 [PROVED]
static const long long W_0437 = 9895619102157;
// N_GEN 0462 nakzad.lst:568 OBJECT 0220000067102715 [PROVED]
static const long long W_0438 = 2063329132727;
// N_GEN 0464 nakzad.lst:570 OBJECT 0036015000000267 [TESTED] N2 R:
// +СБОР80/SТ=000267 +extra 00000
static const long long W_0439 = 12094946699243;
// N_GEN 0466 nakzad.lst:572 OBJECT 0260002300063753 [TESTED] N2 L:
// +СБОР80/СТОП=000023 +extra 00000
static const long long W_0440 = 12644702519479;
// N_GEN 0468 nakzad.lst:574 OBJECT 0270002300100267 [TESTED] N2 L:
// +СБОР80/СТОП=000023 +extra 00000
static const long long W_0441 = 4415209725976;
// N_GEN 0470 nakzad.lst:576 OBJECT 0100177700360030 [PROVED]
static const long long W_0442 = 927270700032;
// N_GEN 0472 nakzad.lst:578 OBJECT 0015374551002000 [PROVED]
static const long long W_0443 = 551387037688;
// N_GEN 0474 nakzad.lst:580 OBJECT 0010014116477770 [TESTED] N2 L:
// +СБОР80/ВХОД2=000141 +extra 00000
static const long long W_0444 = 12119294246905;
// N_GEN 0476 nakzad.lst:582 OBJECT 0260267616477771 [PROVED]
static const long long W_0445 = 222123159781376;
// N_GEN 0478 nakzad.lst:584 OBJECT 6240242402200000 [PROVED]
static const long long W_0446 = 257835457611213;
// N_GEN 0479 nakzad.lst:586 OBJECT 7247777667102715 [PROVED]
static const long long W_0447 = 652499484855;
// N_GEN 0481 nakzad.lst:588 OBJECT 0011375400000267 [TESTED] N2 R:
// +СБОР80/SТ=000267 +extra 00000
static const long long W_0448 = 195577387876349;
// N_GEN 0483 nakzad.lst:590 OBJECT 5436015056577775 [PROVED]
static const long long W_0449 = 5308563063807;
// N_GEN 0485 nakzad.lst:592 OBJECT 0115177701001777 [PROVED]
static const long long W_0450 = 552826099685;
// N_GEN 0487 nakzad.lst:594 OBJECT 0010026700153745 [TESTED] N2 L:
// +СБОР80/SТ=000267 +extra 00000
static const long long W_0451 = 180337148329987;
// N_GEN 0489 nakzad.lst:596 OBJECT 5100200352500003 [PROVED]
static const long long W_0452 = 69843651167231;
// N_GEN 0491 nakzad.lst:598 OBJECT 1770267601101777 [PROVED]
static const long long W_0453 = 17418580992;
// N_GEN 0493 nakzad.lst:602 OBJECT 0000201616472000 [PROVED]
static const long long W_0454 = 9895604883580;
// N_GEN 0495 nakzad.lst:604 OBJECT 0220000000710174 [TESTED] N2 R:
// +СБОР80/ПОКАЗП=000174 +extra 10000
static const long long W_0455 = 583796786193;
// N_GEN 0497 nakzad.lst:606 OBJECT 0010375500002021 [PROVED]
static const long long W_0456 = 9895604883578;
// N_GEN 0499 nakzad.lst:608 OBJECT 0220000000710172 [TESTED] N2 R:
// +СБОР80/ОБМТ2=000172 +extra 10000
static const long long W_0457 = 567221018712;
// N_GEN 0501 nakzad.lst:610 OBJECT 0010202100360130 [PROVED]
static const long long W_0458 = 721253236755;
// N_GEN 0503 nakzad.lst:612 OBJECT 0012375602600023 [TESTED] N2 R:
// +СБОР80/СТОП=000023 +extra 00000
static const long long W_0459 = 2062926522347;
// N_GEN 0505 nakzad.lst:614 OBJECT 0036012000123753 [PROVED]
static const long long W_0460 = 101155070345216;
// N_GEN 0507 nakzad.lst:616 OBJECT 2700000002200000 [PROVED]
static const long long W_0461 = 274895372615680;
// N_GEN 0508 nakzad.lst:618 OBJECT 7640202102200000 [PROVED]
static const long long W_0462 = 211656004075520;
// N_GEN 0509 nakzad.lst:620 OBJECT 6010000074000000 [PROVED]
static const long long W_0463 = 222651137099214;
// N_GEN 0511 nakzad.lst:622 OBJECT 6250000173702716 [PROVED]
static const long long W_0464 = 9895604883578;
// N_GEN 0513 nakzad.lst:624 OBJECT 0220000000710172 [TESTED] N2 R:
// +СБОР80/ОБМТ2=000172 +extra 10000
static const long long W_0465 = 567235313664;
// N_GEN 0515 nakzad.lst:626 OBJECT 0010202167000000 [PROVED]
static const long long W_0466 = 3019899041;
// N_GEN 0517 nakzad.lst:628 OBJECT 0000026400000241 [TESTED] N2 L:
// +СБОР80/ПСС=000264 +extra 00000
static const long long W_0467 = 257829067427840;
// N_GEN 0519 nakzad.lst:630 OBJECT 7247720176410000 [PROVED]
static const long long W_0468 = 263882806363604;
// N_GEN 0521 nakzad.lst:632 OBJECT 7400000073702724 [PROVED]
static const long long W_0469 = 552306673111;
// N_GEN 0523 nakzad.lst:634 OBJECT 0010023002602727 [TESTED] N2 L:
// +СБОР80/БАЗА=000230 +extra 00000
static const long long W_0470 = 9895604879453;
// N_GEN 0525 nakzad.lst:636 OBJECT 0220000000700135 [TESTED] N2 R:
// +СБОР80/ЧТБАЗ1=000135 +extra 00000
static const long long W_0471 = 4947802456067;
// N_GEN 0527 nakzad.lst:638 OBJECT 0110000000400003 [PROVED]
static const long long W_0472 = 57724360497135;
// N_GEN 0529 nakzad.lst:640 OBJECT 1510000000113757 [PROVED]
static const long long W_0473 = 2199110582272;
// N_GEN 0531 nakzad.lst:642 OBJECT 0040000515100000 [PROVED]
static const long long W_0474 = 2062825854959;
// N_GEN 0533 nakzad.lst:644 OBJECT 0036011200113757 [PROVED]
static const long long W_0475 = 2969620625;
// N_GEN 0535 nakzad.lst:646 OBJECT 0000026100150221 [TESTED] N2 L:
// +СБОР80/NЗОН=000261 +extra 00000
static const long long W_0476 = 3271598130;
// N_GEN 0537 nakzad.lst:648 OBJECT 0000030300120062 [TESTED] N2 L:
// +СБОР80/ИСО91=000303 +extra 00000
static const long long W_0477 = 2821324800;
// N_GEN 0539 nakzad.lst:650 OBJECT 0000025012400000 [TESTED] N2 L:
// +СБОР80/ЗАПСТ=000250 +extra 00000
static const long long W_0478 = 116548232773827;
// N_GEN 0541 nakzad.lst:652 OBJECT 3240000000700303 [TESTED] N2 R:
// +СБОР80/ИСО91=000303 +extra 00000
static const long long W_0479 = 29136945545220;
// N_GEN 0543 nakzad.lst:654 OBJECT 0647777122400004 [PROVED]
static const long long W_0480 = 22556950857197;
// N_GEN 0545 nakzad.lst:656 OBJECT 0510176302602755 [PROVED]
static const long long W_0481 = 2063312355503;
// N_GEN 0547 nakzad.lst:658 OBJECT 0036014700000257 [TESTED] N2 R:
// +СБОР80/N=000257 +extra 00000
static const long long W_0482 = 1717987041380;
// N_GEN 0549 nakzad.lst:660 OBJECT 0031000000360144 [PROVED]
static const long long W_0483 = 2199090466816;
// N_GEN 0551 nakzad.lst:662 OBJECT 0040000400310000 [PROVED]
static const long long W_0484 = 2063010365624;
// N_GEN 0553 nakzad.lst:666 OBJECT 0036012500000270 [TESTED] N2 R:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_0485 = 552691880082;
// N_GEN 0555 nakzad.lst:668 OBJECT 0010025700150222 [TESTED] N2 L:
// +СБОР80/N=000257 +extra 00000
static const long long W_0486 = 2902687917;
// N_GEN 0557 nakzad.lst:670 OBJECT 0000025500700255 [TESTED] N2 L:
// +СБОР80/ИСО53=000255 +extra 00000
static const long long W_0487 = 9895620149971;
// N_GEN 0559 nakzad.lst:672 OBJECT 0220000073101323 [TESTED] N2 R:
// +СБОР80/КОНСУМ=001323 +extra 00000
static const long long W_0488 = 690282497553;
// N_GEN 0561 nakzad.lst:674 OBJECT 0012027002603021 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 20000
static const long long W_0489 = 34659864575994;
// N_GEN 0563 nakzad.lst:676 OBJECT 0770274072477772 [PROVED]
static const long long W_0490 = 251255383655410;
// N_GEN 0565 nakzad.lst:678 OBJECT 7110176371001762 [PROVED]
static const long long W_0491 = 263358435590144;
// N_GEN 0567 nakzad.lst:680 OBJECT 7370275200100000 [PROVED]
static const long long W_0492 = 4415008866304;
// N_GEN 0569 nakzad.lst:682 OBJECT 0100176302200000 [PROVED]
static const long long W_0493 = 583847116975;
// N_GEN 0570 nakzad.lst:684 OBJECT 0010376000000257 [TESTED] N2 R:
// +СБОР80/N=000257 +extra 00000
static const long long W_0494 = 551248986286;
// N_GEN 0572 nakzad.lst:686 OBJECT 0010013100000256 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 00000
static const long long W_0495 = 552691880082;
// N_GEN 0574 nakzad.lst:688 OBJECT 0010025700150222 [TESTED] N2 L:
// +СБОР80/N=000257 +extra 00000
static const long long W_0496 = 2902491234;
// N_GEN 0576 nakzad.lst:690 OBJECT 0000025500100142 [TESTED] N2 L:
// +СБОР80/ИСО53=000255 +extra 00000
static const long long W_0497 = 9895604813901;
// N_GEN 0578 nakzad.lst:692 OBJECT 0220000000500115 [PROVED]
static const long long W_0498 = 9895604879533;
// N_GEN 0580 nakzad.lst:694 OBJECT 0220000000700255 [TESTED] N2 R:
// +СБОР80/ИСО53=000255 +extra 00000
static const long long W_0499 = 551400144974;
// N_GEN 0582 nakzad.lst:696 OBJECT 0010014200500116 [TESTED] N2 L:
// +СБОР80/НОМДИС=000142 +extra 00000
static const long long W_0500 = 4982162104463;
// N_GEN 0584 nakzad.lst:698 OBJECT 0110400000120217 [TESTED] N2 R:
// +СБОР80/РАЗКОД=000217 +extra 20000
static const long long W_0501 = 12670003118080;
// N_GEN 0586 nakzad.lst:700 OBJECT 0270276702200000 [PROVED]
static const long long W_0502 = 2920023565;
// N_GEN 0587 nakzad.lst:702 OBJECT 0000025603003015 [TESTED] N2 L:
// +СБОР80/КОЛЗАД=000256 +extra 00000
static const long long W_0503 = 4982178881675;
// N_GEN 0589 nakzad.lst:704 OBJECT 0110400100120213 [TESTED] N2 R:
// +СБОР80/КЛЮЧ=000213 +extra 20000
static const long long W_0504 = 12670372216832;
// N_GEN 0591 nakzad.lst:706 OBJECT 0270301502200000 [PROVED]
static const long long W_0505 = 4982162106353;
// N_GEN 0593 nakzad.lst:709 OBJECT 0110400000123761 [PROVED]
static const long long W_0506 = 12120599078898;
// N_GEN 0595 nakzad.lst:711 OBJECT 0260301400123762 [PROVED]
static const long long W_0507 = 12120229970095;
// N_GEN 0597 nakzad.lst:713 OBJECT 0260276600100257 [TESTED] N2 R:
// +СБОР80/N=000257 +extra 00000
static const long long W_0508 = 757407416499;
// N_GEN 0599 nakzad.lst:715 OBJECT 0013013100000263 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 30000
static const long long W_0509 = 721337157119;
// N_GEN 0601 nakzad.lst:717 OBJECT 0012376302702777 [PROVED]
static const long long W_0510 = 3003711488;
// N_GEN 0603 nakzad.lst:719 OBJECT 0000026302200000 [TESTED] N2 L:
// +СБОР80/NСТЗ=000263 +extra 00000
static const long long W_0511 = 552691871833;
// N_GEN 0604 nakzad.lst:721 OBJECT 0010025700130131 [TESTED] N2 L:
// +СБОР80/N=000257 +extra 00000
static const long long W_0512 = 2936055795;
// N_GEN 0606 nakzad.lst:723 OBJECT 0000025700123763 [TESTED] N2 L:
// +СБОР80/N=000257 +extra 00000
static const long long W_0513 = 12670187077807;
// N_GEN 0608 nakzad.lst:725 OBJECT 0270300200000257 [TESTED] N2 R:
// +СБОР80/N=000257 +extra 00000
static const long long W_0514 = 552691880082;
// N_GEN 0610 nakzad.lst:727 OBJECT 0010025700150222 [TESTED] N2 L:
// +СБОР80/N=000257 +extra 00000
static const long long W_0515 = 2902491234;
// N_GEN 0612 nakzad.lst:731 OBJECT 0000025500100142 [TESTED] N2 L:
// +СБОР80/ИСО53=000255 +extra 00000
static const long long W_0516 = 9895604813901;
// N_GEN 0614 nakzad.lst:733 OBJECT 0220000000500115 [PROVED]
static const long long W_0517 = 9895604879533;
// N_GEN 0616 nakzad.lst:735 OBJECT 0220000000700255 [TESTED] N2 R:
// +СБОР80/ИСО53=000255 +extra 00000
static const long long W_0518 = 551400144974;
// N_GEN 0618 nakzad.lst:737 OBJECT 0010014200500116 [TESTED] N2 L:
// +СБОР80/НОМДИС=000142 +extra 00000
static const long long W_0519 = 4982162104463;
// N_GEN 0620 nakzad.lst:739 OBJECT 0110400000120217 [TESTED] N2 R:
// +СБОР80/РАЗКОД=000217 +extra 20000
static const long long W_0520 = 12120381229057;
// N_GEN 0622 nakzad.lst:741 OBJECT 0260277701104001 [PROVED]
static const long long W_0521 = 689527555583;
// N_GEN 0624 nakzad.lst:743 OBJECT 0012021302702777 [TESTED] N2 L:
// +СБОР80/КЛЮЧ=000213 +extra 20000
static const long long W_0522 = 81363927597231;
// N_GEN 0626 nakzad.lst:745 OBJECT 2240000400100257 [TESTED] N2 R:
// +СБОР80/N=000257 +extra 00000
static const long long W_0523 = 13220211916800;
// N_GEN 0628 nakzad.lst:747 OBJECT 0300302202200000 [PROVED]
static const long long W_0524 = 552675771920;
// N_GEN 0629 nakzad.lst:749 OBJECT 0010025602603020 [TESTED] N2 L:
// +СБОР80/КОЛЗАД=000256 +extra 00000
static const long long W_0525 = 552691871833;
// N_GEN 0631 nakzad.lst:751 OBJECT 0010025700130131 [TESTED] N2 L:
// +СБОР80/N=000257 +extra 00000
static const long long W_0526 = 2936055795;
// N_GEN 0633 nakzad.lst:753 OBJECT 0000025700123763 [TESTED] N2 L:
// +СБОР80/N=000257 +extra 00000
static const long long W_0527 = 12669868310703;
// N_GEN 0635 nakzad.lst:755 OBJECT 0270275700000257 [TESTED] N2 R:
// +СБОР80/N=000257 +extra 00000
static const long long W_0528 = 81363928154112;
// N_GEN 0637 nakzad.lst:757 OBJECT 2240000402200000 [PROVED]
static const long long W_0529 = 552691826867;
// N_GEN 0638 nakzad.lst:759 OBJECT 0010025700000263 [TESTED] N2 L:
// +СБОР80/N=000257 +extra 00000
static const long long W_0530 = 2986483716;
// N_GEN 0640 nakzad.lst:761 OBJECT 0000026200420004 [TESTED] N2 L:
// +СБОР80/NНАЧ=000262 +extra 00000
static const long long W_0531 = 2617288689;
// N_GEN 0642 nakzad.lst:763 OBJECT 0000023400123761 [TESTED] N2 L:
// +СБОР80/АНАЧ=000234 +extra 00000
static const long long W_0532 = 12670589763762;
// N_GEN 0644 nakzad.lst:765 OBJECT 0270303200100262 [TESTED] N2 R:
// +СБОР80/NНАЧ=000262 +extra 00000
static const long long W_0533 = 721286792727;
// N_GEN 0646 nakzad.lst:767 OBJECT 0012376002603027 [PROVED]
static const long long W_0534 = 552742203481;
// N_GEN 0648 nakzad.lst:769 OBJECT 0010026200130131 [TESTED] N2 L:
// +СБОР80/NНАЧ=000262 +extra 00000
static const long long W_0535 = 2986344623;
// N_GEN 0650 nakzad.lst:771 OBJECT 0000026200000257 [TESTED] N2 L:
// +СБОР80/NНАЧ=000262 +extra 00000
static const long long W_0536 = 2952822871;
// N_GEN 0652 nakzad.lst:773 OBJECT 0000026000100127 [TESTED] N2 L:
// +СБОР80/N1=000260 +extra 00000
static const long long W_0537 = 2199090364572;
// N_GEN 0654 nakzad.lst:775 OBJECT 0040000400000234 [TESTED] N2 R:
// +СБОР80/АНАЧ=000234 +extra 00000
static const long long W_0538 = 552691880082;
// N_GEN 0656 nakzad.lst:777 OBJECT 0010025700150222 [TESTED] N2 L:
// +СБОР80/N=000257 +extra 00000
static const long long W_0539 = 2902491234;
// N_GEN 0658 nakzad.lst:779 OBJECT 0000025500100142 [TESTED] N2 L:
// +СБОР80/ИСО53=000255 +extra 00000
static const long long W_0540 = 9895604813901;
// N_GEN 0660 nakzad.lst:781 OBJECT 0220000000500115 [PROVED]
static const long long W_0541 = 9895604879533;
// N_GEN 0662 nakzad.lst:783 OBJECT 0220000000700255 [TESTED] N2 R:
// +СБОР80/ИСО53=000255 +extra 00000
static const long long W_0542 = 551400144974;
// N_GEN 0664 nakzad.lst:785 OBJECT 0010014200500116 [TESTED] N2 L:
// +СБОР80/НОМДИС=000142 +extra 00000
static const long long W_0543 = 4982162104463;
// N_GEN 0666 nakzad.lst:787 OBJECT 0110400000120217 [TESTED] N2 R:
// +СБОР80/РАЗКОД=000217 +extra 20000
static const long long W_0544 = 12125347284993;
// N_GEN 0668 nakzad.lst:789 OBJECT 0260344701104001 [PROVED]
static const long long W_0545 = 689527522851;
// N_GEN 0670 nakzad.lst:791 OBJECT 0012021302603043 [TESTED] N2 L:
// +СБОР80/КЛЮЧ=000213 +extra 20000
static const long long W_0546 = 134171037795037;
// N_GEN 0672 nakzad.lst:793 OBJECT 3640344103001335 [TESTED] N2 R:
// +СБОР80/НЕТК53=001335 +extra 00000
static const long long W_0547 = 4982162104407;
// N_GEN 0674 nakzad.lst:797 OBJECT 0110400000120127 [TESTED] N2 R:
// +СБОР80/Е3=000127 +extra 20000
static const long long W_0548 = 12125347577856;
// N_GEN 0676 nakzad.lst:799 OBJECT 0260344702200000 [PROVED]
static const long long W_0549 = 2336529602560;
// N_GEN 0677 nakzad.lst:801 OBJECT 0042000401054000 [PROVED]
static const long long W_0550 = 12125162471576;
// N_GEN 0679 nakzad.lst:803 OBJECT 0260343400100230 [TESTED] N2 R:
// +СБОР80/БАЗА=000230 +extra 00000
static const long long W_0551 = 12123371767814;
// N_GEN 0681 nakzad.lst:805 OBJECT 0260326121104006 [PROVED]
static const long long W_0552 = 652633825346;
// N_GEN 0683 nakzad.lst:807 OBJECT 0011376400360102 [PROVED]
static const long long W_0553 = 1544259115;
// N_GEN 0685 nakzad.lst:809 OBJECT 0000013402703053 [TESTED] N2 L:
// +СБОР80/СМ=000134 +extra 00000
static const long long W_0554 = 9895604895744;
// N_GEN 0687 nakzad.lst:811 OBJECT 0220000000740000 [PROVED]
static const long long W_0555 = 240243289391880;
// N_GEN 0689 nakzad.lst:813 OBJECT 6647777773101410 [TESTED] N2 R:
// +СБОР80/ИЗ10В8=001410 +extra 00000
static const long long W_0556 = 1547995146;
// N_GEN 0691 nakzad.lst:815 OBJECT 0000013421104012 [TESTED] N2 L:
// +СБОР80/СМ=000134 +extra 00000
static const long long W_0557 = 2063144609781;
// N_GEN 0693 nakzad.lst:817 OBJECT 0036013500063765 [PROVED]
static const long long W_0558 = 12671210520668;
// N_GEN 0695 nakzad.lst:819 OBJECT 0270307700100134 [TESTED] N2 R:
// +СБОР80/СМ=000134 +extra 00000
static const long long W_0559 = 345090555996;
// N_GEN 0697 nakzad.lst:821 OBJECT 0005013100000134 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 50000
static const long long W_0560 = 551300073023;
// N_GEN 0699 nakzad.lst:823 OBJECT 0010013402703077 [TESTED] N2 L:
// +СБОР80/СМ=000134 +extra 00000
static const long long W_0561 = 75351006943222;
// N_GEN 0701 nakzad.lst:825 OBJECT 2110400600113766 [PROVED]
static const long long W_0562 = 3052011549;
// N_GEN 0703 nakzad.lst:827 OBJECT 0000026572400035 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0563 = 721404233278;
// N_GEN 0705 nakzad.lst:829 OBJECT 0012376702603076 [PROVED]
static const long long W_0564 = 552792612965;
// N_GEN 0707 nakzad.lst:831 OBJECT 0010026500360145 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0565 = 345040946747;
// N_GEN 0709 nakzad.lst:833 OBJECT 0005012602603073 [TESTED] N2 L:
// +СБОР80/Е4=000126 +extra 50000
static const long long W_0566 = 257286241026229;
// N_GEN 0711 nakzad.lst:835 OBJECT 7240003700100265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0567 = 721421010494;
// N_GEN 0713 nakzad.lst:837 OBJECT 0012377002603076 [PROVED]
static const long long W_0568 = 552792526900;
// N_GEN 0715 nakzad.lst:839 OBJECT 0010026500110064 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0569 = 257286224971326;
// N_GEN 0717 nakzad.lst:841 OBJECT 7240003602703076 [PROVED]
static const long long W_0570 = 257286241781310;
// N_GEN 0719 nakzad.lst:843 OBJECT 7240003703003076 [PROVED]
static const long long W_0571 = 552792526900;
// N_GEN 0721 nakzad.lst:845 OBJECT 0010026500110064 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0572 = 257286241748542;
// N_GEN 0723 nakzad.lst:847 OBJECT 7240003702703076 [PROVED]
static const long long W_0573 = 257286224805888;
// N_GEN 0725 nakzad.lst:849 OBJECT 7240003602200000 [PROVED]
static const long long W_0574 = 2336697090140;
// N_GEN 0726 nakzad.lst:851 OBJECT 0042001600000134 [TESTED] N2 R:
// +СБОР80/СМ=000134 +extra 00000
static const long long W_0575 = 551299338329;
// N_GEN 0728 nakzad.lst:853 OBJECT 0010013400050131 [TESTED] N2 L:
// +СБОР80/СМ=000134 +extra 00000
static const long long W_0576 = 2062641321977;
// N_GEN 0730 nakzad.lst:855 OBJECT 0036007700153771 [PROVED]
static const long long W_0577 = 1509990491;
// N_GEN 0732 nakzad.lst:857 OBJECT 0000013200120133 [TESTED] N2 L:
// +СБОР80/ЧТБАЗ=000132 +extra 00000
static const long long W_0578 = 688034350668;
// N_GEN 0734 nakzad.lst:861 OBJECT 0012006202603114 [TESTED] N2 L:
// +СБОР80/Е40=000062 +extra 20000
static const long long W_0579 = 551283263047;
// N_GEN 0736 nakzad.lst:863 OBJECT 0010013302603107 [TESTED] N2 L:
// +СБОР80/ЗПБАЗ=000133 +extra 00000
static const long long W_0580 = 9895604879451;
// N_GEN 0738 nakzad.lst:865 OBJECT 0220000000700133 [TESTED] N2 R:
// +СБОР80/ЗПБАЗ=000133 +extra 00000
static const long long W_0581 = 551282587642;
// N_GEN 0740 nakzad.lst:867 OBJECT 0010013300133772 [TESTED] N2 L:
// +СБОР80/ЗПБАЗ=000133 +extra 00000
static const long long W_0582 = 3036905653;
// N_GEN 0742 nakzad.lst:869 OBJECT 0000026500700265 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0583 = 9895604879450;
// N_GEN 0744 nakzad.lst:871 OBJECT 0220000000700132 [TESTED] N2 R:
// +СБОР80/ЧТБАЗ=000132 +extra 00000
static const long long W_0584 = 551265804338;
// N_GEN 0746 nakzad.lst:873 OBJECT 0010013200120062 [TESTED] N2 L:
// +СБОР80/ЧТБАЗ=000132 +extra 00000
static const long long W_0585 = 1526759514;
// N_GEN 0748 nakzad.lst:875 OBJECT 0000013300100132 [TESTED] N2 L:
// +СБОР80/ЗПБАЗ=000133 +extra 00000
static const long long W_0586 = 790173319349;
// N_GEN 0750 nakzad.lst:877 OBJECT 0013377200000265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0587 = 9895604879541;
// N_GEN 0752 nakzad.lst:879 OBJECT 0220000000700265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0588 = 204509184034826;
// N_GEN 0754 nakzad.lst:881 OBJECT 5640000121104012 [PROVED]
static const long long W_0589 = 652751165436;
// N_GEN 0756 nakzad.lst:883 OBJECT 0011377300053774 [PROVED]
static const long long W_0590 = 12123371767808;
// N_GEN 0758 nakzad.lst:885 OBJECT 0260326121104000 [PROVED]
static const long long W_0591 = 2063329132725;
// N_GEN 0760 nakzad.lst:887 OBJECT 0036015000000265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0592 = 344990647891;
// N_GEN 0762 nakzad.lst:889 OBJECT 0005012302703123 [TESTED] N2 L:
// +СБОР80/Е7=000123 +extra 50000
static const long long W_0593 = 552792512509;
// N_GEN 0764 nakzad.lst:891 OBJECT 0010026500053775 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0594 = 12121791006307;
// N_GEN 0766 nakzad.lst:893 OBJECT 0260312303003143 [PROVED]
static const long long W_0595 = 75351023804497;
// N_GEN 0768 nakzad.lst:895 OBJECT 2110400700360121 [PROVED]
static const long long W_0596 = 652802197086;
// N_GEN 0770 nakzad.lst:897 OBJECT 0011377602603136 [PROVED]
static const long long W_0597 = 721538451033;
// N_GEN 0772 nakzad.lst:899 OBJECT 0012377702603131 [PROVED]
static const long long W_0598 = 721555228249;
// N_GEN 0774 nakzad.lst:901 OBJECT 0012400002603131 [PROVED]
static const long long W_0599 = 721572005465;
// N_GEN 0776 nakzad.lst:903 OBJECT 0012400102603131 [PROVED]
static const long long W_0600 = 721588815454;
// N_GEN 0778 nakzad.lst:905 OBJECT 0012400202703136 [PROVED]
static const long long W_0601 = 75351074052091;
// N_GEN 0780 nakzad.lst:907 OBJECT 2110401200113773 [PROVED]
static const long long W_0602 = 3041167368;
// N_GEN 0782 nakzad.lst:909 OBJECT 0000026521104010 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0603 = 2063262068917;
// N_GEN 0784 nakzad.lst:911 OBJECT 0036014400130265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 30000
static const long long W_0604 = 3036698627;
// N_GEN 0786 nakzad.lst:913 OBJECT 0000026500054003 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0605 = 12671898943488;
// N_GEN 0788 nakzad.lst:915 OBJECT 0270315002200000 [PROVED]
static const long long W_0606 = 204509167257600;
// N_GEN 0789 nakzad.lst:917 OBJECT 5640000021104000 [PROVED]
static const long long W_0607 = 2063329132725;
// N_GEN 0791 nakzad.lst:919 OBJECT 0036015000000265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0608 = 344990647912;
// N_GEN 0793 nakzad.lst:921 OBJECT 0005012302703150 [TESTED] N2 L:
// +СБОР80/Е7=000123 +extra 50000
static const long long W_0609 = 552792512509;
// N_GEN 0795 nakzad.lst:923 OBJECT 0010026500053775 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0610 = 12122143129600;
// N_GEN 0797 nakzad.lst:927 OBJECT 0260315002200000 [PROVED]
static const long long W_0611 = 204509217589248;
// N_GEN 0798 nakzad.lst:929 OBJECT 5640000321104000 [PROVED]
static const long long W_0612 = 652331755524;
// N_GEN 0800 nakzad.lst:931 OBJECT 0011374200124004 [PROVED]
static const long long W_0613 = 12122154729476;
// N_GEN 0802 nakzad.lst:933 OBJECT 0260315056400004 [PROVED]
static const long long W_0614 = 721639114344;
// N_GEN 0804 nakzad.lst:935 OBJECT 0012400502603150 [PROVED]
static const long long W_0615 = 204509196910592;
// N_GEN 0806 nakzad.lst:937 OBJECT 5640000202200000 [PROVED]
static const long long W_0616 = 2336646881341;
// N_GEN 0807 nakzad.lst:939 OBJECT 0042001300360075 [PROVED]
static const long long W_0617 = 2199262627846;
// N_GEN 0809 nakzad.lst:941 OBJECT 0040001621104006 [PROVED]
static const long long W_0618 = 2063161399275;
// N_GEN 0811 nakzad.lst:943 OBJECT 0036013600113753 [PROVED]
static const long long W_0619 = 2199255711743;
// N_GEN 0813 nakzad.lst:945 OBJECT 0040001566577777 [PROVED]
static const long long W_0620 = 231241289472000;
// N_GEN 0815 nakzad.lst:947 OBJECT 6445001672514000 [PROVED]
static const long long W_0621 = 75351074136157;
// N_GEN 0817 nakzad.lst:949 OBJECT 2110401200360135 [PROVED]
static const long long W_0622 = 3041167369;
// N_GEN 0819 nakzad.lst:951 OBJECT 0000026521104011 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0623 = 652935815228;
// N_GEN 0821 nakzad.lst:953 OBJECT 0011400600360074 [PROVED]
static const long long W_0624 = 346634815090;
// N_GEN 0823 nakzad.lst:955 OBJECT 0005026502703162 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 50000
static const long long W_0625 = 446794827379;
// N_GEN 0825 nakzad.lst:957 OBJECT 0006400703003163 [PROVED]
static const long long W_0626 = 412317450240;
// N_GEN 0827 nakzad.lst:959 OBJECT 0006000002200000 [PROVED]
static const long long W_0627 = 3051401216;
// N_GEN 0828 nakzad.lst:961 OBJECT 0000026570130000 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0628 = 246290619990056;
// N_GEN 0830 nakzad.lst:963 OBJECT 7000000072500050 [PROVED]
static const long long W_0629 = 75351074052091;
// N_GEN 0832 nakzad.lst:965 OBJECT 2110401200113773 [PROVED]
static const long long W_0630 = 3041167368;
// N_GEN 0834 nakzad.lst:967 OBJECT 0000026521104010 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0631 = 2063262068917;
// N_GEN 0836 nakzad.lst:969 OBJECT 0036014400130265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 30000
static const long long W_0632 = 3041167365;
// N_GEN 0838 nakzad.lst:971 OBJECT 0000026521104005 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0633 = 652969369659;
// N_GEN 0840 nakzad.lst:973 OBJECT 0011401000360073 [PROVED]
static const long long W_0634 = 758965645312;
// N_GEN 0842 nakzad.lst:975 OBJECT 0013026570130000 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 30000
static const long long W_0635 = 246290619990056;
// N_GEN 0844 nakzad.lst:977 OBJECT 7000000072500050 [PROVED]
static const long long W_0636 = 552807215104;
// N_GEN 0846 nakzad.lst:979 OBJECT 0010026570130000 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0637 = 246290619990056;
// N_GEN 0848 nakzad.lst:981 OBJECT 7000000072500050 [PROVED]
static const long long W_0638 = 75351040497673;
// N_GEN 0850 nakzad.lst:983 OBJECT 2110401000114011 [PROVED]
static const long long W_0639 = 2063060697269;
// N_GEN 0852 nakzad.lst:985 OBJECT 0036013000000265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0640 = 75351074052106;
// N_GEN 0854 nakzad.lst:987 OBJECT 2110401200114012 [PROVED]
static const long long W_0641 = 2062876201141;
// N_GEN 0856 nakzad.lst:991 OBJECT 0036011500150265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 50000
static const long long W_0642 = 247046533545984;
// N_GEN 0858 nakzad.lst:993 OBJECT 7013000070000000 [PROVED]
static const long long W_0643 = 551263711272;
// N_GEN 0860 nakzad.lst:995 OBJECT 0010013170130050 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 00000
static const long long W_0644 = 246291280201736;
// N_GEN 0862 nakzad.lst:997 OBJECT 7000005021104010 [PROVED]
static const long long W_0645 = 653020300939;
// N_GEN 0864 nakzad.lst:999 OBJECT 0011401302603213 [PROVED]
static const long long W_0646 = 75351007027294;
// N_GEN 0866 nakzad.lst:1001 OBJECT 2110400600360136 [PROVED]
static const long long W_0647 = 652482838542;
// N_GEN 0868 nakzad.lst:1003 OBJECT 0011375300400016 [PROVED]
static const long long W_0648 = 258385231124480;
// N_GEN 0870 nakzad.lst:1005 OBJECT 7257777772514000 [PROVED]
static const long long W_0649 = 551263711464;
// N_GEN 0872 nakzad.lst:1007 OBJECT 0010013170130350 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 00000
static const long long W_0650 = 246294497525760;
// N_GEN 0874 nakzad.lst:1009 OBJECT 7000035002200000 [PROVED]
static const long long W_0651 = 195988197933055;
// N_GEN 0875 nakzad.lst:1011 OBJECT 5444001672577777 [PROVED]
static const long long W_0652 = 262262026279936;
// N_GEN 0877 nakzad.lst:1013 OBJECT 7350324272416000 [PROVED]
static const long long W_0653 = 246840360478732;
// N_GEN 0879 nakzad.lst:1015 OBJECT 7010000000124014 [PROVED]
static const long long W_0654 = 12122878278659;
// N_GEN 0881 nakzad.lst:1017 OBJECT 0260322366476003 [PROVED]
static const long long W_0655 = 274998199615488;
// N_GEN 0883 nakzad.lst:1019 OBJECT 7641600200100000 [PROVED]
static const long long W_0656 = 263882805315216;
// N_GEN 0885 nakzad.lst:1021 OBJECT 7400000067703220 [PROVED]
static const long long W_0657 = 584331558912;
// N_GEN 0887 nakzad.lst:1023 OBJECT 0010401470000000 [PROVED]
static const long long W_0658 = 551246888961;
// N_GEN 0889 nakzad.lst:1025 OBJECT 0010013070000001 [TESTED] N2 L:
// +СБОР80/Е2=000130 +extra 00000
static const long long W_0659 = 246840377344013;
// N_GEN 0891 nakzad.lst:1027 OBJECT 7010000100400015 [PROVED]
static const long long W_0660 = 619801413271;
// N_GEN 0893 nakzad.lst:1029 OBJECT 0011011702603227 [TESTED] N2 L:
// +СБОР80/Е11=000117 +extra 10000
static const long long W_0661 = 551246888961;
// N_GEN 0895 nakzad.lst:1031 OBJECT 0010013070000001 [TESTED] N2 L:
// +СБОР80/Е2=000130 +extra 00000
static const long long W_0662 = 2199241949184;
// N_GEN 0897 nakzad.lst:1033 OBJECT 0040001502200000 [PROVED]
static const long long W_0663 = 246840377258071;
// N_GEN 0898 nakzad.lst:1035 OBJECT 7010000100130127 [TESTED] N2 R:
// +СБОР80/Е3=000127 +extra 30000
static const long long W_0664 = 246290635182094;
// N_GEN 0900 nakzad.lst:1037 OBJECT 7000000164450016 [PROVED]
static const long long W_0665 = 75351007027294;
// N_GEN 0902 nakzad.lst:1039 OBJECT 2110400600360136 [PROVED]
static const long long W_0666 = 652497387520;
// N_GEN 0904 nakzad.lst:1041 OBJECT 0011375370000000 [PROVED]
static const long long W_0667 = 75351023804497;
// N_GEN 0906 nakzad.lst:1043 OBJECT 2110400700360121 [PROVED]
static const long long W_0668 = 652816154625;
// N_GEN 0908 nakzad.lst:1045 OBJECT 0011377670000001 [PROVED]
static const long long W_0669 = 75351074052091;
// N_GEN 0910 nakzad.lst:1047 OBJECT 2110401200113773 [PROVED]
static const long long W_0670 = 246290642667528;
// N_GEN 0912 nakzad.lst:1049 OBJECT 7000000221104010 [PROVED]
static const long long W_0671 = 2063276748802;
// N_GEN 0914 nakzad.lst:1051 OBJECT 0036014470130002 [PROVED]
static const long long W_0672 = 246290642667530;
// N_GEN 0916 nakzad.lst:1053 OBJECT 7000000221104012 [PROVED]
static const long long W_0673 = 2063092154371;
// N_GEN 0918 nakzad.lst:1057 OBJECT 0036013170000003 [PROVED]
static const long long W_0674 = 75350906279900;
// N_GEN 0920 nakzad.lst:1059 OBJECT 2110400000113734 [PROVED]
static const long long W_0675 = 1557823487;
// N_GEN 0922 nakzad.lst:1061 OBJECT 0000013466477777 [TESTED] N2 L:
// +СБОР80/СМ=000134 +extra 00000
static const long long W_0676 = 9895620150024;
// N_GEN 0924 nakzad.lst:1063 OBJECT 0220000073101410 [TESTED] N2 R:
// +СБОР80/ИЗ10В8=001410 +extra 00000
static const long long W_0677 = 345090678846;
// N_GEN 0926 nakzad.lst:1065 OBJECT 0005013100360076 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 50000
static const long long W_0678 = 2199273512960;
// N_GEN 0928 nakzad.lst:1067 OBJECT 0040001672520000 [PROVED]
static const long long W_0679 = 75351074052091;
// N_GEN 0930 nakzad.lst:1069 OBJECT 2110401200113773 [PROVED]
static const long long W_0680 = 3041167368;
// N_GEN 0932 nakzad.lst:1071 OBJECT 0000026521104010 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0681 = 2063262068917;
// N_GEN 0934 nakzad.lst:1073 OBJECT 0036014400130265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 30000
static const long long W_0682 = 3051401216;
// N_GEN 0936 nakzad.lst:1075 OBJECT 0000026570130000 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0683 = 246290609113093;
// N_GEN 0938 nakzad.lst:1077 OBJECT 7000000021104005 [PROVED]
static const long long W_0684 = 652969369659;
// N_GEN 0940 nakzad.lst:1079 OBJECT 0011401000360073 [PROVED]
static const long long W_0685 = 758965645313;
// N_GEN 0942 nakzad.lst:1081 OBJECT 0013026570130001 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 30000
static const long long W_0686 = 246290625890312;
// N_GEN 0944 nakzad.lst:1083 OBJECT 7000000121104010 [PROVED]
static const long long W_0687 = 652983971842;
// N_GEN 0946 nakzad.lst:1085 OBJECT 0011401070130002 [PROVED]
static const long long W_0688 = 246290638766080;
// N_GEN 0948 nakzad.lst:1087 OBJECT 7000000202200000 [PROVED]
static const long long W_0689 = 13223650689204;
// N_GEN 0950 nakzad.lst:1090 OBJECT 0300333700100264 [TESTED] N2 R:
// +СБОР80/ПСС=000264 +extra 00000
static const long long W_0690 = 12673375044597;
// N_GEN 0952 nakzad.lst:1092 OBJECT 0270330001101765 [PROVED]
static const long long W_0691 = 652550571702;
// N_GEN 0954 nakzad.lst:1094 OBJECT 0011375702703266 [PROVED]
static const long long W_0692 = 584333919221;
// N_GEN 0956 nakzad.lst:1096 OBJECT 0010401501001765 [PROVED]
static const long long W_0693 = 551216021504;
// N_GEN 0958 nakzad.lst:1098 OBJECT 0010012702200000 [TESTED] N2 L:
// +СБОР80/Е3=000127 +extra 00000
static const long long W_0694 = 2199207805108;
// N_GEN 0959 nakzad.lst:1100 OBJECT 0040001300000264 [TESTED] N2 R:
// +СБОР80/ПСС=000264 +extra 00000
static const long long W_0695 = 4964797767754;
// N_GEN 0961 nakzad.lst:1102 OBJECT 0110176500360112 [PROVED]
static const long long W_0696 = 2634055837;
// N_GEN 0963 nakzad.lst:1104 OBJECT 0000023500100235 [TESTED] N2 L:
// +СБОР80/ЗОНСС=000235 +extra 00000
static const long long W_0697 = 927947817155;
// N_GEN 0965 nakzad.lst:1106 OBJECT 0015401600000303 [TESTED] N2 R:
// +СБОР80/ИСО91=000303 +extra 00000
static const long long W_0698 = 688033628296;
// N_GEN 0967 nakzad.lst:1108 OBJECT 0012006200000210 [TESTED] N2 L:
// +СБОР80/Е40=000062 +extra 20000
static const long long W_0699 = 9895604879555;
// N_GEN 0969 nakzad.lst:1110 OBJECT 0220000000700303 [TESTED] N2 R:
// +СБОР80/ИСО91=000303 +extra 00000
static const long long W_0700 = 4999358752783;
// N_GEN 0971 nakzad.lst:1112 OBJECT 0110600100124017 [PROVED]
static const long long W_0701 = 12123635350528;
// N_GEN 0973 nakzad.lst:1114 OBJECT 0260330076476000 [PROVED]
static const long long W_0702 = 9895620150131;
// N_GEN 0975 nakzad.lst:1116 OBJECT 0220000073101563 [TESTED] N2 R:
// +СБОР80/РАЗМЕТ=001563 +extra 00000
static const long long W_0703 = 584367475713;
// N_GEN 0977 nakzad.lst:1118 OBJECT 0010401701006001 [PROVED]
static const long long W_0704 = 257387861378758;
// N_GEN 0979 nakzad.lst:1122 OBJECT 7241371003003306 [PROVED]
static const long long W_0705 = 246840361158342;
// N_GEN 0981 nakzad.lst:1124 OBJECT 7010000002603306 [PROVED]
static const long long W_0706 = 75488345917124;
// N_GEN 0983 nakzad.lst:1126 OBJECT 2112400002603304 [PROVED]
static const long long W_0707 = 257835494278849;
// N_GEN 0985 nakzad.lst:1128 OBJECT 7250000103003301 [PROVED]
static const long long W_0708 = 75351090843705;
// N_GEN 0987 nakzad.lst:1130 OBJECT 2110401300150071 [TESTED] N2 R:
// +СБОР80/Е33=000071 +extra 50000
static const long long W_0709 = 74801335764685;
// N_GEN 0989 nakzad.lst:1132 OBJECT 2100401303003315 [PROVED]
static const long long W_0710 = 257835363764231;
// N_GEN 0991 nakzad.lst:1134 OBJECT 7247777121104007 [PROVED]
static const long long W_0711 = 2062943295486;
// N_GEN 0993 nakzad.lst:1136 OBJECT 0036012100113776 [PROVED]
static const long long W_0712 = 12124239691957;
// N_GEN 0995 nakzad.lst:1138 OBJECT 0260334500000265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0713 = 246995198084813;
// N_GEN 0997 nakzad.lst:1140 OBJECT 7012201502603315 [PROVED]
static const long long W_0714 = 690232166111;
// N_GEN 0999 nakzad.lst:1142 OBJECT 0012026502603337 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 20000
static const long long W_0715 = 552808187593;
// N_GEN 1001 nakzad.lst:1144 OBJECT 0010026573703311 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0716 = 13223651246080;
// N_GEN 1003 nakzad.lst:1146 OBJECT 0300333702200000 [PROVED]
static const long long W_0717 = 257835292753920;
// N_GEN 1004 nakzad.lst:1148 OBJECT 7247776502200000 [PROVED]
static const long long W_0718 = 75350918040576;
// N_GEN 1005 nakzad.lst:1150 OBJECT 2110400055006000 [PROVED]
static const long long W_0719 = 205058940239873;
// N_GEN 1007 nakzad.lst:1152 OBJECT 5650000122500001 [PROVED]
static const long long W_0720 = 263362267742209;
// N_GEN 1009 nakzad.lst:1154 OBJECT 7370331632500001 [PROVED]
static const long long W_0721 = 2336646801393;
// N_GEN 1011 nakzad.lst:1156 OBJECT 0042001300123761 [PROVED]
static const long long W_0722 = 12673844775936;
// N_GEN 1013 nakzad.lst:1158 OBJECT 0270333401006000 [PROVED]
static const long long W_0723 = 551903562753;
// N_GEN 1015 nakzad.lst:1160 OBJECT 0010020001006001 [TESTED] N2 L:
// +СБОР80/ВОЛОДЯ=000200 +extra 00000
static const long long W_0724 = 552876641282;
// N_GEN 1017 nakzad.lst:1162 OBJECT 0010027201006002 [TESTED] N2 L:
// +СБОР80/ПОЛДАТ=000272 +extra 00000
static const long long W_0725 = 9895604879496;
// N_GEN 1019 nakzad.lst:1164 OBJECT 0220000000700210 [TESTED] N2 R:
// +СБОР80/ЗАПСС=000210 +extra 00000
static const long long W_0726 = 204509229908125;
// N_GEN 1021 nakzad.lst:1166 OBJECT 5640000400100235 [TESTED] N2 R:
// +СБОР80/ЗОНСС=000235 +extra 00000
static const long long W_0727 = 721823696601;
// N_GEN 1023 nakzad.lst:1168 OBJECT 0012402002703331 [PROVED]
static const long long W_0728 = 584401553114;
// N_GEN 1025 nakzad.lst:1170 OBJECT 0010402103003332 [PROVED]
static const long long W_0729 = 552389881945;
// N_GEN 1027 nakzad.lst:1172 OBJECT 0010023500130131 [TESTED] N2 L:
// +СБОР80/ЗОНСС=000235 +extra 00000
static const long long W_0730 = 2634070034;
// N_GEN 1029 nakzad.lst:1174 OBJECT 0000023500134022 [TESTED] N2 L:
// +СБОР80/ЗОНСС=000235 +extra 00000
static const long long W_0731 = 2282291200;
// N_GEN 1031 nakzad.lst:1176 OBJECT 0000021002200000 [TESTED] N2 L:
// +СБОР80/ЗАПСС=000210 +extra 00000
static const long long W_0732 = 567204157419;
// N_GEN 1032 nakzad.lst:1178 OBJECT 0010202000113753 [PROVED]
static const long long W_0733 = 688688694821;
// N_GEN 1034 nakzad.lst:1180 OBJECT 0012013102703045 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 20000
static const long long W_0734 = 82463171346432;
// N_GEN 1036 nakzad.lst:1182 OBJECT 2257776402200000 [PROVED]
static const long long W_0735 = 75351023804497;
// N_GEN 1037 nakzad.lst:1186 OBJECT 2110400700360121 [PROVED]
static const long long W_0736 = 652801517567;
// N_GEN 1039 nakzad.lst:1188 OBJECT 0011377600123777 [PROVED]
static const long long W_0737 = 12124659165184;
// N_GEN 1041 nakzad.lst:1190 OBJECT 0260337600124000 [PROVED]
static const long long W_0738 = 12124659165185;
// N_GEN 1043 nakzad.lst:1192 OBJECT 0260337600124001 [PROVED]
static const long long W_0739 = 12124659165186;
// N_GEN 1045 nakzad.lst:1194 OBJECT 0260337600124002 [PROVED]
static const long long W_0740 = 12124659712000;
// N_GEN 1047 nakzad.lst:1196 OBJECT 0260337602200000 [PROVED]
static const long long W_0741 = 75351007027253;
// N_GEN 1048 nakzad.lst:1198 OBJECT 2110400600360065 [PROVED]
static const long long W_0742 = 3036778496;
// N_GEN 1050 nakzad.lst:1200 OBJECT 0000026500310000 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0743 = 653153927178;
// N_GEN 1052 nakzad.lst:1202 OBJECT 0011402300400012 [PROVED]
static const long long W_0744 = 619902076651;
// N_GEN 1054 nakzad.lst:1204 OBJECT 0011012502603353 [TESTED] N2 L:
// +СБОР80/Е5=000125 +extra 10000
static const long long W_0745 = 2336630022229;
// N_GEN 1056 nakzad.lst:1206 OBJECT 0042001200120125 [TESTED] N2 R:
// +СБОР80/Е5=000125 +extra 20000
static const long long W_0746 = 789737242634;
// N_GEN 1058 nakzad.lst:1208 OBJECT 0013374000400012 [PROVED]
static const long long W_0747 = 188016471711754;
// N_GEN 1060 nakzad.lst:1210 OBJECT 5257777700420012 [PROVED]
static const long long W_0748 = 2062557511690;
// N_GEN 1062 nakzad.lst:1212 OBJECT 0036007200400012 [PROVED]
static const long long W_0749 = 187535462531072;
// N_GEN 1064 nakzad.lst:1214 OBJECT 5251000050100000 [PROVED]
static const long long W_0750 = 12674180087850;
// N_GEN 1066 nakzad.lst:1216 OBJECT 0270336000100052 [TESTED] N2 R:
// +СБОР80/Е48=000052 +extra 00000
static const long long W_0751 = 175921861033984;
// N_GEN 1068 nakzad.lst:1218 OBJECT 5000000002200000 [PROVED]
static const long long W_0752 = 552792612925;
// N_GEN 1069 nakzad.lst:1220 OBJECT 0010026500360075 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0753 = 3036778496;
// N_GEN 1071 nakzad.lst:1222 OBJECT 0000026500310000 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0754 = 2199224615093;
// N_GEN 1073 nakzad.lst:1224 OBJECT 0040001400100265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0755 = 2062591037440;
// N_GEN 1075 nakzad.lst:1226 OBJECT 0036007400310000 [PROVED]
static const long long W_0756 = 2062607843341;
// N_GEN 1077 nakzad.lst:1228 OBJECT 0036007500400015 [PROVED]
static const long long W_0757 = 240792926048266;
// N_GEN 1079 nakzad.lst:1230 OBJECT 6657777064450012 [PROVED]
static const long long W_0758 = 551259471872;
// N_GEN 1081 nakzad.lst:1232 OBJECT 0010013150000000 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 00000
static const long long W_0759 = 213649025435658;
// N_GEN 1083 nakzad.lst:1234 OBJECT 6045001221104012 [PROVED]
static const long long W_0760 = 652751143093;
// N_GEN 1085 nakzad.lst:1236 OBJECT 0011377300000265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0761 = 75350990164084;
// N_GEN 1087 nakzad.lst:1238 OBJECT 2110400500110164 [TESTED] N2 R:
// +СБОР80/Е16П1=000164 +extra 10000
static const long long W_0762 = 2062574203061;
// N_GEN 1089 nakzad.lst:1240 OBJECT 0036007300130265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 30000
static const long long W_0763 = 3036698620;
// N_GEN 1091 nakzad.lst:1242 OBJECT 0000026500053774 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0764 = 12124659155125;
// N_GEN 1093 nakzad.lst:1244 OBJECT 0260337600100265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0765 = 176677785174016;
// N_GEN 1095 nakzad.lst:1246 OBJECT 5013000050000000 [PROVED]
static const long long W_0766 = 257835294949377;
// N_GEN 1097 nakzad.lst:1248 OBJECT 7247776512500001 [PROVED]
static const long long W_0767 = 75350911747072;
// N_GEN 1099 nakzad.lst:1252 OBJECT 2110400025002000 [PROVED]
static const long long W_0768 = 81913638977537;
// N_GEN 1101 nakzad.lst:1254 OBJECT 2250000126500001 [PROVED]
static const long long W_0769 = 263363082985477;
// N_GEN 1103 nakzad.lst:1256 OBJECT 7370337700420005 [PROVED]
static const long long W_0770 = 721303602725;
// N_GEN 1105 nakzad.lst:1258 OBJECT 0012376102703045 [PROVED]
static const long long W_0771 = 4415226413184;
// N_GEN 1107 nakzad.lst:1260 OBJECT 0100200000100200 [TESTED] N2 R:
// +СБОР80/ВОЛОДЯ=000200 +extra 00000
static const long long W_0772 = 4415243190458;
// N_GEN 1109 nakzad.lst:1262 OBJECT 0100200100100272 [TESTED] N2 R:
// +СБОР80/ПОЛДАТ=000272 +extra 00000
static const long long W_0773 = 4415259977748;
// N_GEN 1111 nakzad.lst:1264 OBJECT 0100200200124024 [PROVED]
static const long long W_0774 = 12674566520832;
// N_GEN 1113 nakzad.lst:1266 OBJECT 0270340702200000 [PROVED]
static const long long W_0775 = 98956113838248;
// N_GEN 1114 nakzad.lst:1268 OBJECT 2640000400700250 [TESTED] N2 R:
// +СБОР80/ЗАПСТ=000250 +extra 00000
static const long long W_0776 = 551249031345;
// N_GEN 1116 nakzad.lst:1270 OBJECT 0010013100130261 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 00000
static const long long W_0777 = 2969600089;
// N_GEN 1118 nakzad.lst:1272 OBJECT 0000026100100131 [TESTED] N2 L:
// +СБОР80/NЗОН=000261 +extra 00000
static const long long W_0778 = 758732816552;
// N_GEN 1120 nakzad.lst:1274 OBJECT 0013025000000250 [TESTED] N2 L:
// +СБОР80/ЗАПСТ=000250 +extra 30000
static const long long W_0779 = 552725424149;
// N_GEN 1122 nakzad.lst:1276 OBJECT 0010026100124025 [TESTED] N2 L:
// +СБОР80/NЗОН=000261 +extra 00000
static const long long W_0780 = 12125095372822;
// N_GEN 1124 nakzad.lst:1278 OBJECT 0260343000124026 [PROVED]
static const long long W_0781 = 12674867954692;
// N_GEN 1126 nakzad.lst:1280 OBJECT 0270343100102004 [PROVED]
static const long long W_0782 = 12124961326169;
// N_GEN 1128 nakzad.lst:1282 OBJECT 0260342000642131 [PROVED]
static const long long W_0783 = 13194458890240;
// N_GEN 1130 nakzad.lst:1284 OBJECT 0300002302200000 [TESTED] N2 L:
// +СБОР80/СТОП=000023 +extra 00000
static const long long W_0784 = 257819387953152;
// N_GEN 1131 nakzad.lst:1286 OBJECT 7247610102200000 [PROVED]
static const long long W_0785 = 250704756180753;
// N_GEN 1132 nakzad.lst:1288 OBJECT 7100167773703421 [PROVED]
static const long long W_0786 = 551249248256;
// N_GEN 1134 nakzad.lst:1290 OBJECT 0010013101000000 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 00000
static const long long W_0787 = 584501690369;
// N_GEN 1136 nakzad.lst:1292 OBJECT 0010402701000001 [PROVED]
static const long long W_0788 = 584518205617;
// N_GEN 1138 nakzad.lst:1294 OBJECT 0010403000000261 [TESTED] N2 R:
// +СБОР80/NЗОН=000261 +extra 00000
static const long long W_0789 = 552574423147;
// N_GEN 1140 nakzad.lst:1296 OBJECT 0010025000110153 [TESTED] N2 L:
// +СБОР80/ЗАПСТ=000250 +extra 00000
static const long long W_0790 = 928115589288;
// N_GEN 1142 nakzad.lst:1298 OBJECT 0015403000000250 [TESTED] N2 R:
// +СБОР80/ЗАПСТ=000250 +extra 00000
static const long long W_0791 = 63771691976473;
// N_GEN 1144 nakzad.lst:1300 OBJECT 1640000103003431 [PROVED]
static const long long W_0792 = 9895604864065;
// N_GEN 1146 nakzad.lst:1302 OBJECT 0220000000642101 [PROVED]
static const long long W_0793 = 257818313654272;
// N_GEN 1148 nakzad.lst:1304 OBJECT 7247600100100000 [PROVED]
static const long long W_0794 = 250723009791770;
// N_GEN 1150 nakzad.lst:1306 OBJECT 7100377773703432 [PROVED]
static const long long W_0795 = 13220530683904;
// N_GEN 1152 nakzad.lst:1308 OBJECT 0300304502200000 [PROVED]
static const long long W_0796 = 2336529360881;
// N_GEN 1153 nakzad.lst:1310 OBJECT 0042000400123761 [PROVED]
static const long long W_0797 = 12675153166511;
// N_GEN 1155 nakzad.lst:1312 OBJECT 0270345200100257 [TESTED] N2 R:
// +СБОР80/N=000257 +extra 00000
static const long long W_0798 = 2952921102;
// N_GEN 1157 nakzad.lst:1316 OBJECT 0000026000400016 [TESTED] N2 L:
// +СБОР80/N1=000260 +extra 00000
static const long long W_0799 = 246841065132193;
// N_GEN 1159 nakzad.lst:1318 OBJECT 7010005200150241 [TESTED] N2 L:
// +СБОР80/Е48=000052 +extra 00000
static const long long W_0800 = 2701721600;
// N_GEN 1161 nakzad.lst:1320 OBJECT 0000024102200000 [TESTED] N2 L:
// +СБОР80/ДЧАС=000241 +extra 00000
static const long long W_0801 = 81363927597145;
// N_GEN 1163 nakzad.lst:1323 OBJECT 2240000400100131 [TESTED] N2 R:
// +СБОР80/Е1=000131 +extra 00000
static const long long W_0802 = 758850257071;
// N_GEN 1165 nakzad.lst:1325 OBJECT 0013025700000257 [TESTED] N2 L:
// +СБОР80/N=000257 +extra 30000
static const long long W_0803 = 721337157413;
// N_GEN 1167 nakzad.lst:1327 OBJECT 0012376302703445 [PROVED]
static const long long W_0804 = 2936602624;
// N_GEN 1169 nakzad.lst:1329 OBJECT 0000025702200000 [TESTED] N2 L:
// +СБОР80/N=000257 +extra 00000
static const long long W_0805 = 552691867827;
// N_GEN 1170 nakzad.lst:1331 OBJECT 0010025700120263 [TESTED] N2 L:
// +СБОР80/N=000257 +extra 00000
static const long long W_0806 = 12670590320640;
// N_GEN 1172 nakzad.lst:1333 OBJECT 0270303202200000 [PROVED]
static const long long W_0807 = 81381040357552;
// N_GEN 1173 nakzad.lst:1335 OBJECT 2240200000100260 [TESTED] N2 R:
// +СБОР80/N1=000260 +extra 00000
static const long long W_0808 = 2936066194;
// N_GEN 1175 nakzad.lst:1337 OBJECT 0000025700150222 [TESTED] N2 L:
// +СБОР80/N=000257 +extra 00000
static const long long W_0809 = 2902687917;
// N_GEN 1177 nakzad.lst:1339 OBJECT 0000025500700255 [TESTED] N2 L:
// +СБОР80/ИСО53=000255 +extra 00000
static const long long W_0810 = 2336495763630;
// N_GEN 1179 nakzad.lst:1341 OBJECT 0042000200000256 [TESTED] N2 R:
// +СБОР80/КОЛЗАД=000256 +extra 00000
static const long long W_0811 = 170424317805267;
// N_GEN 1181 nakzad.lst:1343 OBJECT 4660000073101323 [TESTED] N2 R:
// +СБОР80/КОНСУМ=001323 +extra 00000
static const long long W_0812 = 2336546136151;
// N_GEN 1183 nakzad.lst:1345 OBJECT 0042000500120127 [TESTED] N2 R:
// +СБОР80/Е3=000127 +extra 20000
static const long long W_0813 = 12125582008325;
// N_GEN 1185 nakzad.lst:1347 OBJECT 0260346500420005 [PROVED]
static const long long W_0814 = 345023574016;
// N_GEN 1187 nakzad.lst:1349 OBJECT 0005012500370000 [TESTED] N2 L:
// +СБОР80/Е5=000125 +extra 50000
static const long long W_0815 = 895332925440;
// N_GEN 1189 nakzad.lst:1351 OBJECT 0015016600040000 [TESTED] N2 L:
// +СБОР80/С640=000166 +extra 50000
static const long long W_0816 = 996851970051;
// N_GEN 1191 nakzad.lst:1353 OBJECT 0016403100370003 [PROVED]
static const long long W_0817 = 276857655407;
// N_GEN 1193 nakzad.lst:1355 OBJECT 0004016600110157 [TESTED] N2 L:
// +СБОР80/С640=000166 +extra 40000
static const long long W_0818 = 4415226413184;
// N_GEN 1195 nakzad.lst:1357 OBJECT 0100200000100200 [TESTED] N2 R:
// +СБОР80/ВОЛОДЯ=000200 +extra 00000
static const long long W_0819 = 4415243190458;
// N_GEN 1197 nakzad.lst:1359 OBJECT 0100200100100272 [TESTED] N2 R:
// +СБОР80/ПОЛДАТ=000272 +extra 00000
static const long long W_0820 = 4415260164264;
// N_GEN 1199 nakzad.lst:1361 OBJECT 0100200200700250 [TESTED] N2 R:
// +СБОР80/ЗАПСТ=000250 +extra 00000
static const long long W_0821 = 64321447141379;
// N_GEN 1201 nakzad.lst:1363 OBJECT 1650000100420003 [PROVED]
static const long long W_0822 = 4398046544058;
// N_GEN 1203 nakzad.lst:1365 OBJECT 0100000000100272 [TESTED] N2 R:
// +СБОР80/ПОЛДАТ=000272 +extra 00000
static const long long W_0823 = 2062439977094;
// N_GEN 1205 nakzad.lst:1367 OBJECT 0036006300110206 [TESTED] N2 R:
// +СБОР80/Е48П30=000206 +extra 10000
static const long long W_0824 = 3036709041;
// N_GEN 1207 nakzad.lst:1369 OBJECT 0000026500100261 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0825 = 2062490325173;
// N_GEN 1209 nakzad.lst:1371 OBJECT 0036006600150265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 50000
static const long long W_0826 = 3036815365;
// N_GEN 1211 nakzad.lst:1373 OBJECT 0000026500420005 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0827 = 896393281536;
// N_GEN 1213 nakzad.lst:1375 OBJECT 0015026515000000 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 50000
static const long long W_0828 = 552691949593;
// N_GEN 1215 nakzad.lst:1377 OBJECT 0010025700360031 [TESTED] N2 L:
// +СБОР80/N=000257 +extra 00000
static const long long W_0829 = 3036815364;
// N_GEN 1217 nakzad.lst:1381 OBJECT 0000026500420004 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0830 = 2062205112501;
// N_GEN 1219 nakzad.lst:1383 OBJECT 0036004500150265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 50000
static const long long W_0831 = 896424739827;
// N_GEN 1221 nakzad.lst:1385 OBJECT 0015026705001763 [TESTED] N2 L:
// +СБОР80/SТ=000267 +extra 50000
static const long long W_0832 = 552776435534;
// N_GEN 1223 nakzad.lst:1387 OBJECT 0010026402603516 [TESTED] N2 L:
// +СБОР80/ПСС=000264 +extra 00000
static const long long W_0833 = 4964797907956;
// N_GEN 1225 nakzad.lst:1389 OBJECT 0110176501001764 [PROVED]
static const long long W_0834 = 552389959734;
// N_GEN 1227 nakzad.lst:1391 OBJECT 0010023500360066 [TESTED] N2 L:
// +СБОР80/ЗОНСС=000235 +extra 00000
static const long long W_0835 = 3036815371;
// N_GEN 1229 nakzad.lst:1393 OBJECT 0000026500420013 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0836 = 896390136821;
// N_GEN 1231 nakzad.lst:1395 OBJECT 0015026501001765 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 50000
static const long long W_0837 = 2336646799447;
// N_GEN 1233 nakzad.lst:1397 OBJECT 0042001300120127 [TESTED] N2 R:
// +СБОР80/Е3=000127 +extra 20000
static const long long W_0838 = 12126001438731;
// N_GEN 1235 nakzad.lst:1399 OBJECT 0260351600420013 [PROVED]
static const long long W_0839 = 345023574016;
// N_GEN 1237 nakzad.lst:1401 OBJECT 0005012500370000 [TESTED] N2 L:
// +СБОР80/Е5=000125 +extra 50000
static const long long W_0840 = 895332925440;
// N_GEN 1239 nakzad.lst:1403 OBJECT 0015016600040000 [TESTED] N2 L:
// +СБОР80/С640=000166 +extra 50000
static const long long W_0841 = 996851970051;
// N_GEN 1241 nakzad.lst:1405 OBJECT 0016403100370003 [PROVED]
static const long long W_0842 = 276857655407;
// N_GEN 1243 nakzad.lst:1407 OBJECT 0004016600110157 [TESTED] N2 L:
// +СБОР80/С640=000166 +extra 40000
static const long long W_0843 = 4449586151552;
// N_GEN 1245 nakzad.lst:1409 OBJECT 0100600000100200 [TESTED] N2 R:
// +СБОР80/ВОЛОДЯ=000200 +extra 00000
static const long long W_0844 = 4449602928826;
// N_GEN 1247 nakzad.lst:1411 OBJECT 0100600100100272 [TESTED] N2 R:
// +СБОР80/ПОЛДАТ=000272 +extra 00000
static const long long W_0845 = 4449619902600;
// N_GEN 1249 nakzad.lst:1413 OBJECT 0100600200700210 [TESTED] N2 R:
// +СБОР80/ЗАПСС=000210 +extra 00000
static const long long W_0846 = 550846649320;
// N_GEN 1251 nakzad.lst:1415 OBJECT 0010010101151750 [TESTED] N2 L:
// +СБОР80/Е25=000101 +extra 00000
static const long long W_0847 = 4414832775168;
// N_GEN 1253 nakzad.lst:1417 OBJECT 0100175042410000 [PROVED]
static const long long W_0848 = 134689989888026;
// N_GEN 1255 nakzad.lst:1419 OBJECT 3647776500104032 [PROVED]
static const long long W_0849 = 3272146944;
// N_GEN 1257 nakzad.lst:1421 OBJECT 0000030302200000 [TESTED] N2 L:
// +СБОР80/ИСО91=000303 +extra 00000
static const long long W_0850 = 141287244892026;
// N_GEN 1258 nakzad.lst:1423 OBJECT 4010000002603572 [PROVED]
static const long long W_0851 = 205058868281433;
// N_GEN 1260 nakzad.lst:1425 OBJECT 5647777500100131 [TESTED] N2 R:
// +СБОР80/Е1=000131 +extra 00000
static const long long W_0852 = 3238592512;
// N_GEN 1262 nakzad.lst:1427 OBJECT 0000030102200000 [TESTED] N2 L:
// +СБОР80/NЭВМ=000301 +extra 00000
static const long long W_0853 = 222651087880192;
// N_GEN 1263 nakzad.lst:1429 OBJECT 6247777700100000 [PROVED]
static const long long W_0854 = 3075080192;
// N_GEN 1265 nakzad.lst:1431 OBJECT 0000026722400000 [TESTED] N2 L:
// +СБОР80/SТ=000267 +extra 00000
static const long long W_0855 = 141287244206169;
// N_GEN 1267 nakzad.lst:1433 OBJECT 4010000000110131 [TESTED] N2 R:
// +СБОР80/Е1=000131 +extra 10000
static const long long W_0856 = 12126504648887;
// N_GEN 1269 nakzad.lst:1435 OBJECT 0260355400100267 [TESTED] N2 R:
// +СБОР80/SТ=000267 +extra 00000
static const long long W_0857 = 12676126441667;
// N_GEN 1271 nakzad.lst:1437 OBJECT 0270354400700303 [TESTED] N2 R:
// +СБОР80/ИСО91=000303 +extra 00000
static const long long W_0858 = 4982178883611;
// N_GEN 1273 nakzad.lst:1439 OBJECT 0110400100124033 [PROVED]
static const long long W_0859 = 12126353655835;
// N_GEN 1275 nakzad.lst:1441 OBJECT 0260354300104033 [PROVED]
static const long long W_0860 = 4432423059642;
// N_GEN 1277 nakzad.lst:1443 OBJECT 0100400100100272 [TESTED] N2 R:
// +СБОР80/ПОЛДАТ=000272 +extra 00000
static const long long W_0861 = 4432421616643;
// N_GEN 1279 nakzad.lst:1447 OBJECT 0100400072476003 [PROVED]
static const long long W_0862 = 549756403712;
// N_GEN 1281 nakzad.lst:1449 OBJECT 0010000002200000 [PROVED]
static const long long W_0863 = 250740189661023;
// N_GEN 1282 nakzad.lst:1451 OBJECT 7100577773703537 [PROVED]
static const long long W_0864 = 552993837145;
// N_GEN 1284 nakzad.lst:1453 OBJECT 0010030100050131 [TESTED] N2 L:
// +СБОР80/NЭВМ=000301 +extra 00000
static const long long W_0865 = 620337684545;
// N_GEN 1286 nakzad.lst:1455 OBJECT 0011015700360101 [TESTED] N2 L:
// +СБОР80/Е40П1=000157 +extra 10000
static const long long W_0866 = 4440996773888;
// N_GEN 1288 nakzad.lst:1457 OBJECT 0100500002200000 [PROVED]
static const long long W_0867 = 551248986295;
// N_GEN 1289 nakzad.lst:1459 OBJECT 0010013100000267 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 00000
static const long long W_0868 = 143211611963402;
// N_GEN 1291 nakzad.lst:1461 OBJECT 4044001520440012 [PROVED]
static const long long W_0869 = 257835426971648;
// N_GEN 1293 nakzad.lst:1463 OBJECT 7247777502200000 [PROVED]
static const long long W_0870 = 229248191291461;
// N_GEN 1294 nakzad.lst:1465 OBJECT 6410000100360105 [PROVED]
static const long long W_0871 = 228698449018882;
// N_GEN 1296 nakzad.lst:1467 OBJECT 6400000164100002 [PROVED]
static const long long W_0872 = 2062339315740;
// N_GEN 1298 nakzad.lst:1469 OBJECT 0036005500114034 [PROVED]
static const long long W_0873 = 229591799347243;
// N_GEN 1300 nakzad.lst:1471 OBJECT 6415000151134053 [PROVED]
static const long long W_0874 = 180355002433538;
// N_GEN 1302 nakzad.lst:1473 OBJECT 5100405366500002 [PROVED]
static const long long W_0875 = 187466765010790;
// N_GEN 1304 nakzad.lst:1475 OBJECT 5250000173703546 [PROVED]
static const long long W_0876 = 81922215280648;
// N_GEN 1306 nakzad.lst:1477 OBJECT 2250100042500010 [PROVED]
static const long long W_0877 = 551249031361;
// N_GEN 1308 nakzad.lst:1479 OBJECT 0010013100130301 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 00000
static const long long W_0878 = 3251603287;
// N_GEN 1310 nakzad.lst:1481 OBJECT 0000030163703527 [TESTED] N2 L:
// +СБОР80/NЭВМ=000301 +extra 00000
static const long long W_0879 = 552826767223;
// N_GEN 1312 nakzad.lst:1483 OBJECT 0010026702603567 [TESTED] N2 L:
// +СБОР80/SТ=000267 +extra 00000
static const long long W_0880 = 553027412018;
// N_GEN 1314 nakzad.lst:1485 OBJECT 0010030300120062 [TESTED] N2 L:
// +СБОР80/ИСО91=000303 +extra 00000
static const long long W_0881 = 3036709057;
// N_GEN 1316 nakzad.lst:1487 OBJECT 0000026500100301 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0882 = 345073815663;
// N_GEN 1318 nakzad.lst:1489 OBJECT 0005013000110157 [TESTED] N2 L:
// +СБОР80/Е2=000130 +extra 50000
static const long long W_0883 = 2062675126784;
// N_GEN 1320 nakzad.lst:1491 OBJECT 0036010101125000 [PROVED]
static const long long W_0884 = 12126672601712;
// N_GEN 1322 nakzad.lst:1493 OBJECT 0260356600641160 [TESTED] N2 R:
// +СБОР80/ВЫЗЯР=001160 +extra 40000
static const long long W_0885 = 9895604895744;
// N_GEN 1324 nakzad.lst:1495 OBJECT 0220000000740000 [PROVED]
static const long long W_0886 = 9895604879541;
// N_GEN 1326 nakzad.lst:1497 OBJECT 0220000000700265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0887 = 553027416153;
// N_GEN 1328 nakzad.lst:1499 OBJECT 0010030300130131 [TESTED] N2 L:
// +СБОР80/ИСО91=000303 +extra 00000
static const long long W_0888 = 3284109141;
// N_GEN 1330 nakzad.lst:1501 OBJECT 0000030357703525 [TESTED] N2 L:
// +СБОР80/ИСО91=000303 +extra 00000
static const long long W_0889 = 13226285268992;
// N_GEN 1332 nakzad.lst:1503 OBJECT 0300357402200000 [PROVED]
static const long long W_0890 = 152283434221763;
// N_GEN 1333 nakzad.lst:1505 OBJECT 4250010000100303 [TESTED] N2 R:
// +СБОР80/ИСО91=000303 +extra 00000
static const long long W_0891 = 757373862083;
// N_GEN 1335 nakzad.lst:1507 OBJECT 0013012700000303 [TESTED] N2 L:
// +СБОР80/Е3=000127 +extra 30000
static const long long W_0892 = 140219173273727;
// N_GEN 1337 nakzad.lst:1511 OBJECT 3770352200700177 [TESTED] N2 R:
// +СБОР80/ЗКАТ91=000177 +extra 00000
static const long long W_0893 = 171523814522880;
// N_GEN 1339 nakzad.lst:1513 OBJECT 4700000002200000 [PROVED]
static const long long W_0894 = 552891876085;
// N_GEN 1340 nakzad.lst:1515 OBJECT 0010027273101365 [TESTED] N2 L:
// +СБОР80/ПОЛДАТ=000272 +extra 00000
static const long long W_0895 = 912361784429;
// N_GEN 1342 nakzad.lst:1517 OBJECT 0015215500002155 [PROVED]
static const long long W_0896 = 552423445614;
// N_GEN 1344 nakzad.lst:1519 OBJECT 0010023700152156 [TESTED] N2 L:
// +СБОР80/ГОД=000237 +extra 00000
static const long long W_0897 = 19025395870;
// N_GEN 1346 nakzad.lst:1521 OBJECT 0000215600100236 [TESTED] N2 R:
// +СБОР80/ВРЕЗАП=000236 +extra 00000
static const long long W_0898 = 620421570600;
// N_GEN 1348 nakzad.lst:1523 OBJECT 0011016400360050 [TESTED] N2 L:
// +СБОР80/Е16П1=000164 +extra 10000
static const long long W_0899 = 912428893297;
// N_GEN 1350 nakzad.lst:1525 OBJECT 0015216100002161 [PROVED]
static const long long W_0900 = 552406736976;
// N_GEN 1352 nakzad.lst:1527 OBJECT 0010023600360120 [TESTED] N2 L:
// +СБОР80/ВРЕЗАП=000236 +extra 00000
static const long long W_0901 = 620421447863;
// N_GEN 1354 nakzad.lst:1529 OBJECT 0011016400000267 [TESTED] N2 L:
// +СБОР80/Е16П1=000164 +extra 10000
static const long long W_0902 = 552406736968;
// N_GEN 1356 nakzad.lst:1531 OBJECT 0010023600360110 [TESTED] N2 L:
// +СБОР80/ВРЕЗАП=000236 +extra 00000
static const long long W_0903 = 620287284336;
// N_GEN 1358 nakzad.lst:1533 OBJECT 0011015400152160 [TESTED] N2 L:
// +СБОР80/Е40П25=000154 +extra 10000
static const long long W_0904 = 896423429232;
// N_GEN 1360 nakzad.lst:1535 OBJECT 0015026700002160 [TESTED] N2 L:
// +СБОР80/SТ=000267 +extra 50000
static const long long W_0905 = 551249294315;
// N_GEN 1362 nakzad.lst:1537 OBJECT 0010013101131753 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 00000
static const long long W_0906 = 4414889558700;
// N_GEN 1364 nakzad.lst:1539 OBJECT 0100175373101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0907 = 2062389662836;
// N_GEN 1366 nakzad.lst:1541 OBJECT 0036006000152164 [PROVED]
static const long long W_0908 = 19126165505;
// N_GEN 1368 nakzad.lst:1543 OBJECT 0000216400420001 [PROVED]
static const long long W_0909 = 308885324407;
// N_GEN 1370 nakzad.lst:1545 OBJECT 0004375300001167 [TESTED] N2 R:
// +СБОР80/ВЫЗДАР=001162 +literal 00005 +extra 00000
static const long long W_0910 = 912546333816;
// N_GEN 1372 nakzad.lst:1547 OBJECT 0015217000002170 [PROVED]
static const long long W_0911 = 552675805076;
// N_GEN 1374 nakzad.lst:1549 OBJECT 0010025602703624 [TESTED] N2 L:
// +СБОР80/КОЛЗАД=000256 +extra 00000
static const long long W_0912 = 9895604863181;
// N_GEN 1376 nakzad.lst:1551 OBJECT 0220000000640315 [TESTED] N2 R:
// +СБОР80/ПЧВЕРС=000315 +extra 40000
static const long long W_0913 = 9895604864099;
// N_GEN 1378 nakzad.lst:1553 OBJECT 0220000000642143 [PROVED]
static const long long W_0914 = 9895604864101;
// N_GEN 1380 nakzad.lst:1555 OBJECT 0220000000642145 [PROVED]
static const long long W_0915 = 13227208015872;
// N_GEN 1382 nakzad.lst:1557 OBJECT 0300366302200000 [PROVED]
static const long long W_0916 = 552757658348;
// N_GEN 1383 nakzad.lst:1559 OBJECT 0010026273101354 [TESTED] N2 L:
// +СБОР80/NНАЧ=000262 +extra 00000
static const long long W_0917 = 3036717197;
// N_GEN 1385 nakzad.lst:1561 OBJECT 0000026500120215 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0918 = 12127242846389;
// N_GEN 1387 nakzad.lst:1563 OBJECT 0260363000100265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0919 = 2062255980544;
// N_GEN 1389 nakzad.lst:1565 OBJECT 0036005002200000 [PROVED]
static const long long W_0920 = 912999318675;
// N_GEN 1390 nakzad.lst:1567 OBJECT 0015222300002223 [PROVED]
static const long long W_0921 = 552388559596;
// N_GEN 1392 nakzad.lst:1569 OBJECT 0010023473101354 [TESTED] N2 L:
// +СБОР80/АНАЧ=000234 +extra 00000
static const long long W_0922 = 2062389662869;
// N_GEN 1394 nakzad.lst:1571 OBJECT 0036006000152225 [PROVED]
static const long long W_0923 = 19681018867;
// N_GEN 1396 nakzad.lst:1573 OBJECT 0000222505101763 [PROVED]
static const long long W_0924 = 2063312355509;
// N_GEN 1398 nakzad.lst:1577 OBJECT 0036014700000265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0925 = 1717987041380;
// N_GEN 1400 nakzad.lst:1579 OBJECT 0031000000360144 [PROVED]
static const long long W_0926 = 9895620149996;
// N_GEN 1402 nakzad.lst:1581 OBJECT 0220000073101354 [TESTED] N2 R:
// +СБОР80/И8АЦП=001354 +extra 00000
static const long long W_0927 = 2062389662878;
// N_GEN 1404 nakzad.lst:1583 OBJECT 0036006000152236 [PROVED]
static const long long W_0928 = 19830702261;
// N_GEN 1406 nakzad.lst:1585 OBJECT 0000223600100265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0929 = 9895620149996;
// N_GEN 1408 nakzad.lst:1587 OBJECT 0220000073101354 [TESTED] N2 R:
// +СБОР80/И8АЦП=001354 +extra 00000
static const long long W_0930 = 3036717197;
// N_GEN 1410 nakzad.lst:1589 OBJECT 0000026500120215 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0931 = 12127460950197;
// N_GEN 1412 nakzad.lst:1591 OBJECT 0260364500100265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0932 = 2062255980544;
// N_GEN 1414 nakzad.lst:1593 OBJECT 0036005002200000 [PROVED]
static const long long W_0933 = 913150313628;
// N_GEN 1415 nakzad.lst:1595 OBJECT 0015223400002234 [PROVED]
static const long long W_0934 = 4947802456067;
// N_GEN 1417 nakzad.lst:1597 OBJECT 0110000000400003 [PROVED]
static const long long W_0935 = 64871181617086;
// N_GEN 1419 nakzad.lst:1599 OBJECT 1657777757103676 [PROVED]
static const long long W_0936 = 552457668523;
// N_GEN 1421 nakzad.lst:1601 OBJECT 0010024102603653 [TESTED] N2 L:
// +СБОР80/ДЧАС=000241 +extra 00000
static const long long W_0937 = 1236966081260;
// N_GEN 1423 nakzad.lst:1603 OBJECT 0022000073101354 [TESTED] N2 R:
// +СБОР80/И8АЦП=001354 +extra 00000
static const long long W_0938 = 653321691184;
// N_GEN 1425 nakzad.lst:1605 OBJECT 0011403500360060 [PROVED]
static const long long W_0939 = 928216253607;
// N_GEN 1427 nakzad.lst:1607 OBJECT 0015403600002247 [PROVED]
static const long long W_0940 = 9895604863181;
// N_GEN 1429 nakzad.lst:1609 OBJECT 0220000000640315 [TESTED] N2 R:
// +СБОР80/ПЧВЕРС=000315 +extra 40000
static const long long W_0941 = 552687405007;
// N_GEN 1431 nakzad.lst:1611 OBJECT 0010025657103717 [TESTED] N2 L:
// +СБОР80/КОЛЗАД=000256 +extra 00000
static const long long W_0942 = 552776435635;
// N_GEN 1433 nakzad.lst:1613 OBJECT 0010026402603663 [TESTED] N2 L:
// +СБОР80/ПСС=000264 +extra 00000
static const long long W_0943 = 63788665309118;
// N_GEN 1435 nakzad.lst:1615 OBJECT 1640176457103676 [PROVED]
static const long long W_0944 = 584635647100;
// N_GEN 1437 nakzad.lst:1617 OBJECT 0010403700002174 [PROVED]
static const long long W_0945 = 584652424317;
// N_GEN 1439 nakzad.lst:1619 OBJECT 0010404000002175 [PROVED]
static const long long W_0946 = 2336575227855;
// N_GEN 1441 nakzad.lst:1621 OBJECT 0042000657103717 [PROVED]
static const long long W_0947 = 550829872104;
// N_GEN 1443 nakzad.lst:1623 OBJECT 0010010001151750 [TESTED] N2 L:
// +СБОР80/Е26=000100 +extra 00000
static const long long W_0948 = 4414823759872;
// N_GEN 1445 nakzad.lst:1625 OBJECT 0100175000100000 [PROVED]
static const long long W_0949 = 3036676257;
// N_GEN 1447 nakzad.lst:1627 OBJECT 0000026500000241 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0950 = 552306673596;
// N_GEN 1449 nakzad.lst:1629 OBJECT 0010023002603674 [TESTED] N2 L:
// +СБОР80/БАЗА=000230 +extra 00000
static const long long W_0951 = 9895604879451;
// N_GEN 1451 nakzad.lst:1631 OBJECT 0220000000700133 [TESTED] N2 R:
// +СБОР80/ЗПБАЗ=000133 +extra 00000
static const long long W_0952 = 551282587642;
// N_GEN 1453 nakzad.lst:1633 OBJECT 0010013300133772 [TESTED] N2 L:
// +СБОР80/ЗПБАЗ=000133 +extra 00000
static const long long W_0953 = 3036905653;
// N_GEN 1455 nakzad.lst:1635 OBJECT 0000026500700265 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0954 = 551316135986;
// N_GEN 1457 nakzad.lst:1637 OBJECT 0010013500120062 [TESTED] N2 L:
// +СБОР80/ЧТБАЗ1=000135 +extra 00000
static const long long W_0955 = 3036905653;
// N_GEN 1459 nakzad.lst:1641 OBJECT 0000026500700265 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0956 = 9895604879487;
// N_GEN 1461 nakzad.lst:1643 OBJECT 0220000000700177 [TESTED] N2 R:
// +СБОР80/ЗКАТ91=000177 +extra 00000
static const long long W_0957 = 171523814522880;
// N_GEN 1463 nakzad.lst:1645 OBJECT 4700000002200000 [PROVED]
static const long long W_0958 = 134690159329309;
// N_GEN 1464 nakzad.lst:1647 OBJECT 3647777706400035 [PROVED]
static const long long W_0959 = 57724360581194;
// N_GEN 1466 nakzad.lst:1649 OBJECT 1510000000360112 [PROVED]
static const long long W_0960 = 3036778496;
// N_GEN 1468 nakzad.lst:1651 OBJECT 0000026500310000 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0961 = 2063311078124;
// N_GEN 1470 nakzad.lst:1653 OBJECT 0036014673101354 [TESTED] N2 R:
// +СБОР80/И8АЦП=001354 +extra 00000
static const long long W_0962 = 2062523881505;
// N_GEN 1472 nakzad.lst:1655 OBJECT 0036007000154041 [PROVED]
static const long long W_0963 = 17611446321333;
// N_GEN 1474 nakzad.lst:1657 OBJECT 0400217400100265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0964 = 652549947405;
// N_GEN 1476 nakzad.lst:1659 OBJECT 0011375700400015 [PROVED]
static const long long W_0965 = 139121674725410;
// N_GEN 1478 nakzad.lst:1661 OBJECT 3750371200124042 [PROVED]
static const long long W_0966 = 12128081813517;
// N_GEN 1480 nakzad.lst:1663 OBJECT 0260371200420015 [PROVED]
static const long long W_0967 = 757407469703;
// N_GEN 1482 nakzad.lst:1665 OBJECT 0013013100150207 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 30000
static const long long W_0968 = 688486613187;
// N_GEN 1484 nakzad.lst:1667 OBJECT 0012011500000303 [TESTED] N2 L:
// +СБОР80/Е13=000115 +extra 20000
static const long long W_0969 = 9895604879555;
// N_GEN 1486 nakzad.lst:1669 OBJECT 0220000000700303 [TESTED] N2 R:
// +СБОР80/ИСО91=000303 +extra 00000
static const long long W_0970 = 2336695812844;
// N_GEN 1488 nakzad.lst:1671 OBJECT 0042001573101354 [TESTED] N2 R:
// +СБОР80/И8АЦП=001354 +extra 00000
static const long long W_0971 = 2062523881507;
// N_GEN 1490 nakzad.lst:1673 OBJECT 0036007000154043 [PROVED]
static const long long W_0972 = 17611414470665;
// N_GEN 1492 nakzad.lst:1675 OBJECT 0400217206500011 [PROVED]
static const long long W_0973 = 64321455359935;
// N_GEN 1494 nakzad.lst:1677 OBJECT 1650000137703677 [PROVED]
static const long long W_0974 = 206708186611712;
// N_GEN 1496 nakzad.lst:1679 OBJECT 5700000002200000 [PROVED]
static const long long W_0975 = 9895620149932;
// N_GEN 1497 nakzad.lst:1681 OBJECT 0220000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0976 = 928316916908;
// N_GEN 1499 nakzad.lst:1683 OBJECT 0015404400002254 [PROVED]
static const long long W_0977 = 4964965539907;
// N_GEN 1501 nakzad.lst:1685 OBJECT 0110177700360103 [PROVED]
static const long long W_0978 = 652483430323;
// N_GEN 1503 nakzad.lst:1687 OBJECT 0011375302603663 [PROVED]
static const long long W_0979 = 413810163713;
// N_GEN 1505 nakzad.lst:1689 OBJECT 0006013100400001 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 60000
static const long long W_0980 = 9895604864097;
// N_GEN 1507 nakzad.lst:1691 OBJECT 0220000000642141 [PROVED]
static const long long W_0981 = 34668250136576;
// N_GEN 1509 nakzad.lst:1693 OBJECT 0770372457000000 [PROVED]
static const long long W_0982 = 252645135;
// N_GEN 1511 nakzad.lst:1695 OBJECT 0000001703607417 [PROVED]
static const long long W_0983 = 281474976710655;
// N_GEN 1512 nakzad.lst:1696 OBJECT 7777777777777777 [PROVED]
static const long long W_0984 = 134140418588672;
// N_GEN 1513 nakzad.lst:1697 OBJECT 3640000000000000 [PROVED]
static const long long W_0985 = 50331648;
// N_GEN 1514 nakzad.lst:1698 OBJECT 0000000300000000 [PROVED]
static const long long W_0986 = 13194139533312;
// N_GEN 1515 nakzad.lst:1699 OBJECT 0300000000000000 [PROVED]
static const long long W_0987 = 16557351571215;
// N_GEN 1516 nakzad.lst:1700 OBJECT 0360741703607417 [PROVED]
static const long long W_0988 = 280375465082880;
// N_GEN 1517 nakzad.lst:1701 OBJECT 7760000000000000 [PROVED]
static const long long W_0989 = 49478023249920;
// N_GEN 1518 nakzad.lst:1702 OBJECT 1320000000000000 [PROVED]
static const long long W_0990 = 49637776887677;
// N_GEN 1519 nakzad.lst:1703 OBJECT 1322246203607575 [PROVED]
static const long long W_0991 = 39720110198653;
// N_GEN 1520 nakzad.lst:1706 OBJECT 1102001703607575 [PROVED]
static const long long W_0992 = 10;
// N_GEN 1521 nakzad.lst:1707 OBJECT 0000000000000012 [PROVED]
static const long long W_0993 = 255266429;
// N_GEN 1522 nakzad.lst:1708 OBJECT 0000001715607175 [PROVED]
static const long long W_0994 = 281470681743360;
// N_GEN 1523 nakzad.lst:1709 OBJECT 7777740000000000 [PROVED]
static const long long W_0995 = 1294270464;
// N_GEN 1524 nakzad.lst:1710 OBJECT 0000011511200000 [PROVED]
static const long long W_0996 = 252645245;
// N_GEN 1525 nakzad.lst:1711 OBJECT 0000001703607575 [PROVED]
static const long long W_0997 = 64677154685;
// N_GEN 1526 nakzad.lst:1712 OBJECT 0000741703607575 [PROVED]
static const long long W_0998 = 3;
// N_GEN 1527 nakzad.lst:1713 OBJECT 0000000000000003 [PROVED]
static const long long W_0999 = 9;
// N_GEN 1528 nakzad.lst:1714 OBJECT 0000000000000011 [PROVED]
static const long long W_1000 = 987005;
// N_GEN 1529 nakzad.lst:1715 OBJECT 0000000003607575 [PROVED]
static const long long W_1001 = 7726763606016;
// N_GEN 1530 nakzad.lst:1716 OBJECT 0160340700000000 [PROVED]
static const long long W_1002 = 9895604649984;
// N_GEN 1531 nakzad.lst:1717 OBJECT 0220000000000000 [PROVED]
static const long long W_1003 = 7;
// N_GEN 1532 nakzad.lst:1718 OBJECT 0000000000000007 [PROVED]
static const long long W_1004 = 7696581394432;
// N_GEN 1533 nakzad.lst:1719 OBJECT 0160000000000000 [PROVED]
static const long long W_1005 = 44135925421434;
// N_GEN 1534 nakzad.lst:1720 OBJECT 1202206212012572 [PROVED]
static const long long W_1006 = 2764086;
// N_GEN 1535 nakzad.lst:1721 OBJECT 0000000012426466 [PROVED]
static const long long W_1007 = 1023;
// N_GEN 1536 nakzad.lst:1722 OBJECT 0000000000001777 [PROVED]
static const long long W_1008 = 23;
// N_GEN 1537 nakzad.lst:1723 OBJECT 0000000000000027 [PROVED]
static const long long W_1009 = 1024;
// N_GEN 1538 nakzad.lst:1724 OBJECT 0000000000002000 [PROVED]
static const long long W_1010 = 1028;
// N_GEN 1539 nakzad.lst:1725 OBJECT 0000000000002004 [PROVED]
static const long long W_1011 = 24;
// N_GEN 1540 nakzad.lst:1726 OBJECT 0000000000000030 [PROVED]
static const long long W_1012 = 277076930199552;
// N_GEN 1541 nakzad.lst:1727 OBJECT 7700000000000000 [PROVED]
static const long long W_1013 = 22500;
// N_GEN 1542 nakzad.lst:1728 OBJECT 0000000000053744 [PROVED]
static const long long W_1014 = 4260607557632;
// N_GEN 1543 nakzad.lst:1729 OBJECT 0076000000000000 [PROVED]
static const long long W_1015 = 412316860416;
// N_GEN 1544 nakzad.lst:1730 OBJECT 0006000000000000 [PROVED]
static const long long W_1016 = 137438953472;
// N_GEN 1545 nakzad.lst:1731 OBJECT 0002000000000000 [PROVED]
static const long long W_1017 = 556198432768;
// N_GEN 1546 nakzad.lst:1732 OBJECT 0010060000510000 [PROVED]
static const long long W_1018 = 1073741825;
// N_GEN 1547 nakzad.lst:1733 OBJECT 0000010000000001 [PROVED]
static const long long W_1019 = 33554431;
// N_GEN 1548 nakzad.lst:1734 OBJECT 0000000177777777 [PROVED]
static const long long W_1020 = 4500000;
// N_GEN 1549 nakzad.lst:1735 OBJECT 0000000021125040 [PROVED]
static const long long W_1021 = 70;
// N_GEN 1550 nakzad.lst:1736 OBJECT 0000000000000106 [PROVED]
static const long long W_1022 = 127;
// N_GEN 1551 nakzad.lst:1737 OBJECT 0000000000000177 [PROVED]
static const long long W_1023 = 48;
// N_GEN 1552 nakzad.lst:1738 OBJECT 0000000000000060 [PROVED]
static const long long W_1024 = 113;
// N_GEN 1553 nakzad.lst:1739 OBJECT 0000000000000161 [PROVED]
static const long long W_1025 = 107;
// N_GEN 1554 nakzad.lst:1740 OBJECT 0000000000000153 [PROVED]
static const long long W_1026 = 15;
// N_GEN 1555 nakzad.lst:1741 OBJECT 0000000000000017 [PROVED]
static const long long W_1027 = 180000;
// N_GEN 1556 nakzad.lst:1742 OBJECT 0000000000537440 [PROVED]
static const long long W_1028 = 74904229642240;
// N_GEN 1557 nakzad.lst:1743 OBJECT 2102000000000000 [PROVED]
static const long long W_1029 = 146028888064;
// N_GEN 1558 nakzad.lst:1744 OBJECT 0002100000000000 [PROVED]
static const long long W_1030 = 16383;
// N_GEN 1559 nakzad.lst:1745 OBJECT 0000000000037777 [PROVED]
static const long long W_1031 = 67500;
// N_GEN 1560 nakzad.lst:1746 OBJECT 0000000000203654 [PROVED]
static const long long W_1032 = 65535;
// N_GEN 1561 nakzad.lst:1747 OBJECT 0000000000177777 [PROVED]
static const long long W_1033 = 68702699520;
// N_GEN 1562 nakzad.lst:1748 OBJECT 0000777700000000 [PROVED]
static const long long W_1034 = 503316480;
// N_GEN 1563 nakzad.lst:1749 OBJECT 0000003600000000 [PROVED]
static const long long W_1035 = 281406257233920;
// N_GEN 1564 nakzad.lst:1750 OBJECT 7777000000000000 [PROVED]
static const long long W_1036 = 824258089;
// N_GEN 1565 nakzad.lst:1751 OBJECT 0000006110227051 [PROVED]
static const long long W_1037 = 720900;
// N_GEN 1566 nakzad.lst:1752 OBJECT 0000000002600004 [PROVED]
static const long long W_1038 = 583041941504;
// N_GEN 1567 nakzad.lst:1753 OBJECT 0010370000400000 [PROVED]
static const long long W_1039 = 37581688284222;
// N_GEN 1568 nakzad.lst:1754 OBJECT 1042705313422076 [PROVED]
static const long long W_1040 = 711;
// N_GEN 1569 nakzad.lst:1755 OBJECT 0000000000001307 [PROVED]
static const long long W_1041 = 704;
// N_GEN 1570 nakzad.lst:1756 OBJECT 0000000000001300 [PROVED]
static const long long W_1042 = 33286127616;
// N_GEN 1571 nakzad.lst:1757 OBJECT 0000370000400000 [PROVED]
static const long long W_1043 = 31;
// N_GEN 1572 nakzad.lst:1758 OBJECT 0000000000000037 [PROVED]
static const long long W_1044 = 527;
// N_GEN 1573 nakzad.lst:1759 OBJECT 0000000000001017 [PROVED]
static const long long W_1045 = 576;
// N_GEN 1574 nakzad.lst:1760 OBJECT 0000000000001100 [PROVED]
static const long long W_1046 = 35;
// N_GEN 1575 nakzad.lst:1761 OBJECT 0000000000000043 [PROVED]
static const long long W_1047 = 17412;
// N_GEN 1576 nakzad.lst:1762 OBJECT 0000000000042004 [PROVED]
static const long long W_1048 = 17;
// N_GEN 1577 nakzad.lst:1763 OBJECT 0000000000000021 [PROVED]
static const long long W_1049 = 150358215098368;
// N_GEN 1578 nakzad.lst:1764 OBJECT 4214000000000000 [PROVED]
static const long long W_1050 = 581968200490;
// N_GEN 1579 nakzad.lst:1765 OBJECT 0010360000401452 [PROVED]
static const long long W_1051 = 54074446528042;
// N_GEN 1580 nakzad.lst:1766 OBJECT 1422706013237052 [PROVED]
static const long long W_1052 = 281474959933440;
// N_GEN 1581 nakzad.lst:1767 OBJECT 7777777700000000 [PROVED]
static const long long W_1053 = 3855;
// N_GEN 1582 nakzad.lst:1768 OBJECT 0000000000007417 [PROVED]
static const long long W_1054 = 50641959391015;
// N_GEN 1583 nakzad.lst:1771 OBJECT 1340740000007447 [PROVED]
static const long long W_1055 = 50642784560438;
// N_GEN 1584 nakzad.lst:1772 OBJECT 1340746113622466 [PROVED]
static const long long W_1056 = 54112917009277;
// N_GEN 1585 nakzad.lst:1773 OBJECT 1423344514431575 [PROVED]
static const long long W_1057 = 16492674416655;
// N_GEN 1586 nakzad.lst:1774 OBJECT 0360000000000017 [PROVED]
static const long long W_1058 = 636;
// N_GEN 1587 nakzad.lst:1775 OBJECT 0000000000001174 [PROVED]
static const long long W_1059 = 16492674416653;
// N_GEN 1588 nakzad.lst:1776 OBJECT 0360000000000015 [PROVED]
static const long long W_1060 = 64424509440;
// N_GEN 1589 nakzad.lst:1777 OBJECT 0000740000000000 [PROVED]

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
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "G")) return 0x41;
    if (!strcmp(tok, "J")) return 0x43;
    if (!strcmp(tok, "V")) return 0x4a;
    if (!strcmp(tok, "|")) return 0x58;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "Е")) return 0x25;
    if (!strcmp(tok, "З")) return 0x27;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "Л")) return 0x2b;
    if (!strcmp(tok, "Н")) return 0x2d;
    if (!strcmp(tok, "О")) return 0x2e;
    if (!strcmp(tok, "П")) return 0x2f;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "С")) return 0x31;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "Ч")) return 0x37;
    if (!strcmp(tok, "Ь")) return 0x3b;
    if (!strcmp(tok, "Я")) return 0x3e;
    if (!strcmp(tok, "‾")) return 0x4d;
    if (!strcmp(tok, "≡")) return 0x55;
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
    // === SECTION: D02000 ===
    // --- WORD 0000 @ 002000 ---
// GENERATED/FROM-LST nakzad.lst:20 N_GEN 0031 КОМАНДА 1422651511 200000 D02000
// КОНД В’1422651511200000’
// COMMENT-SOURCE nakzad.be:4 В об'ектном модуле ячейки 2000 и 2001 - конд в'0'
// PROVENANCE lst-data PROVED  OBJECT 1422651511200000
    // TEXT С Н ‾ Е _ _
    emit_text_word(TEXT_00, f);
    // === SECTION: D02001 ===
    // --- WORD 0001 @ 002001 ---
// GENERATED/FROM-LST nakzad.lst:21 N_GEN 0032 КОМАНДА 2025240100 000000 D02001
// КОНД В’2025240100000000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2025240100000000
    // TEXT G ≡ 1 _ _ _
    emit_text_word(TEXT_01, f);
    // === SECTION: ВЛЭВМ ===
    // --- WORD 0002 @ 002002 ---
// GENERATED/FROM-LST nakzad.lst:23 N_GEN 0034 КОМАНДА 0002106603 607455 ВЛЭВМ
// КОНД П’0ВЦ Н’
// COMMENT-SOURCE nakzad.be:7 В об'ектном модуле ячейки 2102-2077 не
// инициализированы (ПАМ)
// PROVENANCE lst-data PROVED  OBJECT 0002106603607455
    emit_word(W_0002, f);
    // --- WORD 0003 @ 002003 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // === SECTION: ЯЯ1 ===
    // --- WORD 0004 @ 002004 ---
// GENERATED/FROM-LST nakzad.lst:25 N_GEN 0036 КОМАНДА 0220000000 000000 ЯЯ1
// КОНД М39В’22’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0220000000000000
    // TEXT 9 _ _ _ _ _
    emit_text_word(TEXT_02, f);
    // --- WORD 0005 @ 002005 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // === SECTION: ЯЯ2 ===
    // --- WORD 0006 @ 002006 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 002007 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 002010 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 002011 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 002012 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 002013 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 002014 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 002015 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // === SECTION: ШКАЭК1 ===
    // --- WORD 0014 @ 002016 ---
// GENERATED/FROM-LST nakzad.lst:28 N_GEN 0039 КОМАНДА 0000001111 111112 ШКАЭК1
// КОНД В’1111111112’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001111111112
    // TEXT _ _ 9 Д (^ V
    emit_text_word(TEXT_03, f);
    // === SECTION: ВРЕТЕК ===
    // --- WORD 0015 @ 002017 ---
// GENERATED/FROM-LST nakzad.lst:29 N_GEN 0040 КОМАНДА 0000000000 001000 ВРЕТЕК
// КОНД В’1000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000001000
    // TEXT _ _ _ _ 2 _
    emit_text_word(TEXT_04, f);
    // === SECTION: РЕЖИМ ===
    // --- WORD 0016 @ 002020 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // === SECTION: БУФ1 ===
    // --- WORD 0017 @ 002021 ---
// GENERATED/FROM-LST nakzad.lst:31 N_GEN 0042 КОМАНДА 1102037700 000000 БУФ1
// КОНД М32П’ДА’М24В’377’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102037700000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 002022 ---
// GENERATED/FROM-LST nakzad.lst:32 N_GEN 0043 КОМАНДА 1300545403 607437 КОНД
// П’М-М :’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1300545403607437
    emit_word(W_0018, f);
    // --- WORD 0019 @ 002023 ---
// GENERATED/FROM-LST nakzad.lst:33 N_GEN 0044 КОМАНДА 3640000000 000000 КОНД
// М40В’172’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3640000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 002024 ---
// GENERATED/FROM-LST nakzad.lst:34 N_GEN 0045 КОМАНДА 1743005610 407461 ТЕКСТ
// П’ЯРОВ СТАТИСТИКИ : ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1743005610407461
    emit_word(W_0020, f);
    // --- WORD 0021 @ 002025 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442006212030462
    // TEXT Т А Т И С Т
    emit_text_word(TEXT_05, f);
    // --- WORD 0022 @ 002026 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202505003617417
    emit_word(W_0022, f);
    // --- WORD 0023 @ 002027 ---
// GENERATED/FROM-LST nakzad.lst:37 N_GEN 0046 КОМАНДА 0360741703 607575 КОНД П’
// 0’В’175’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607575
    emit_word(W_0023, f);
    // --- WORD 0024 @ 002030 ---
// GENERATED/FROM-LST nakzad.lst:38 N_GEN 0047 КОМАНДА 1302006503 607505 ТЕКСТ
// П’МАХ N ЭВМ :’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302006503607505
    emit_word(W_0024, f);
    // --- WORD 0025 @ 002031 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363604213007437
    emit_word(W_0025, f);
    // --- WORD 0026 @ 002032 ---
// GENERATED/FROM-LST nakzad.lst:40 N_GEN 0048 КОМАНДА 3640000000 000000 КОНД
// М40В’172’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3640000000000000
    emit_word(W_0026, f);
    // --- WORD 0027 @ 002033 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0027, f);
    // --- WORD 0028 @ 002034 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0028, f);
    // --- WORD 0029 @ 002035 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0029, f);
    // --- WORD 0030 @ 002036 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0030, f);
    // --- WORD 0031 @ 002037 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 002040 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 002041 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0033, f);
    // --- WORD 0034 @ 002042 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // --- WORD 0035 @ 002043 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 002044 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // --- WORD 0037 @ 002045 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // --- WORD 0038 @ 002046 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // --- WORD 0039 @ 002047 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 002050 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0040, f);
    // --- WORD 0041 @ 002051 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0041, f);
    // --- WORD 0042 @ 002052 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0042, f);
    // --- WORD 0043 @ 002053 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0043, f);
    // --- WORD 0044 @ 002054 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0044, f);
    // --- WORD 0045 @ 002055 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0045, f);
    // --- WORD 0046 @ 002056 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0046, f);
    // --- WORD 0047 @ 002057 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0047, f);
    // --- WORD 0048 @ 002060 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0048, f);
    // --- WORD 0049 @ 002061 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0049, f);
    // --- WORD 0050 @ 002062 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0050, f);
    // --- WORD 0051 @ 002063 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0051, f);
    // --- WORD 0052 @ 002064 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0052, f);
    // --- WORD 0053 @ 002065 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0053, f);
    // --- WORD 0054 @ 002066 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0054, f);
    // --- WORD 0055 @ 002067 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0055, f);
    // --- WORD 0056 @ 002070 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0056, f);
    // --- WORD 0057 @ 002071 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0057, f);
    // --- WORD 0058 @ 002072 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0058, f);
    // --- WORD 0059 @ 002073 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 002074 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0060, f);
    // --- WORD 0061 @ 002075 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0061, f);
    // --- WORD 0062 @ 002076 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0062, f);
    // --- WORD 0063 @ 002077 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0063, f);
    // --- WORD 0064 @ 002100 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0064, f);
    // === SECTION: D02100 ===
    // --- WORD 0065 @ 002101 ---
// GENERATED/FROM-LST nakzad.lst:42 N_GEN 0050 КОМАНДА 00 00 02103 D02100 КОНК
// А(D02102)
// GENERATED/FROM-LST nakzad.lst:43 N_GEN 0051 КОМАНДА 00 00 02130 ДК
// 0,D02102+21
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000210300002130
    // TEXT _ 4 J _ 4 |
    emit_text_word(TEXT_06, f);
    // --- WORD 0066 @ 002102 ---
// GENERATED/FROM-LST nakzad.lst:44 N_GEN 0052 КОМАНДА 0000000054 000000 КОНД
// В’0000000054000000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000054000000
    // TEXT _ _ _ Р^ _ _
    emit_text_word(TEXT_07, f);
    // === SECTION: D02102 ===
    // --- WORD 0067 @ 002103 ---
// GENERATED/FROM-LST nakzad.lst:45 N_GEN 0053 КОМАНДА 1162005713 425455 D02102
// ТЕКСТ П’ЗАПОЛНЕНА 1100 ЗОНА ПОЛЯ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162005713425455
    // TEXT З А П О Л Н
    emit_text_word(TEXT_08, f);
    // --- WORD 0068 @ 002104 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1122644003600401
    emit_word(W_0068, f);
    // --- WORD 0069 @ 002105 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001711627055
    emit_word(W_0069, f);
    // --- WORD 0070 @ 002106 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1000745713425476
    emit_word(W_0070, f);
    // --- WORD 0071 @ 002107 ---
// GENERATED/FROM-LST nakzad.lst:49 N_GEN 0054 КОМАНДА 0363046210 031050 ТЕКСТ
// П’ СТАТИСТИКИ ПО ЗАД’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363046210031050
    emit_word(W_0071, f);
    // --- WORD 0072 @ 002110 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423105012424017
    emit_word(W_0072, f);
    // --- WORD 0073 @ 002111 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362701711620044
    emit_word(W_0073, f);
    // --- WORD 0074 @ 002112 ---
// GENERATED/FROM-LST nakzad.lst:52 N_GEN 0055 КОМАНДА 1003344013 007575 КОНД
// В’1003344013007575’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003344013007575
    emit_word(W_0074, f);
    // --- WORD 0075 @ 002113 ---
// GENERATED/FROM-LST nakzad.lst:53 N_GEN 0056 КОМАНДА 1362706112 622417 ТЕКСТ
// П’ПОСЛЕ ЗАПОЛНЕНИЯ 1143 ЗОНЫ ПОЛЕ НАЧН’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362706112622417
    emit_word(W_0075, f);
    // --- WORD 0076 @ 002114 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162005713425455
    // TEXT З А П О Л Н
    emit_text_word(TEXT_09, f);
    // --- WORD 0077 @ 002115 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1122645017407401
    emit_word(W_0077, f);
    // --- WORD 0078 @ 002116 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020200303623456
    emit_word(W_0078, f);
    // --- WORD 0079 @ 002117 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1323501713627053
    emit_word(W_0079, f);
    // --- WORD 0080 @ 002120 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1120745510033455
    emit_word(W_0080, f);
    // --- WORD 0081 @ 002121 ---
// GENERATED/FROM-LST nakzad.lst:59 N_GEN 0057 КОМАНДА 1123101711 620057 ТЕКСТ
// П’ЕТ ЗАПОЛНЯТЬСЯ С НАЧАЛА, ТО ЕСТЬ С 2’
// COMMENT-SOURCE nakzad.be:31 ТО ЕСТЬ С 2'
// PROVENANCE lst-data PROVED  OBJECT 1123101711620057
    emit_word(W_0081, f);
    // --- WORD 0082 @ 002122 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342545517431073
    // TEXT О Л Н Я Т Ь
    emit_text_word(TEXT_10, f);
    // --- WORD 0083 @ 002123 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423701714207455
    emit_word(W_0083, f);
    // --- WORD 0084 @ 002124 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003344012620015
    // TEXT А Ч А Л А ,
    emit_text_word(TEXT_11, f);
    // --- WORD 0085 @ 002125 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363105603622461
    emit_word(W_0085, f);
    // --- WORD 0086 @ 002126 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1443541714207402
    emit_word(W_0086, f);
    // --- WORD 0087 @ 002127 ---
// GENERATED/FROM-LST nakzad.lst:65 N_GEN 0058 КОМАНДА 0020744713 426472 КОНД
// П’1 ЗОНЫ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020744713426472
    emit_word(W_0087, f);
    // --- WORD 0088 @ 002130 ---
// GENERATED/FROM-LST nakzad.lst:66 N_GEN 0059 КОМАНДА 0360741703 607572 КОНД
// В’0360741703607572’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607572
    emit_word(W_0088, f);
    // === SECTION: D02130 ===
    // --- WORD 0089 @ 002131 ---
// GENERATED/FROM-LST nakzad.lst:67 N_GEN 0060 КОМАНДА 00 00 02133 D02130 КОНК
// А(D02132)
// GENERATED/FROM-LST nakzad.lst:68 N_GEN 0061 КОМАНДА 00 00 02140 ДК 0,D02132+5
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000213300002140
    emit_word(W_0089, f);
    // --- WORD 0090 @ 002132 ---
// GENERATED/FROM-LST nakzad.lst:69 N_GEN 0062 КОМАНДА 0000000054 000000 КОНД
// В’0000000054000000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000054000000
    // TEXT _ _ _ Р^ _ _
    emit_text_word(TEXT_12, f);
    // === SECTION: D02132 ===
    // --- WORD 0091 @ 002133 ---
// GENERATED/FROM-LST nakzad.lst:70 N_GEN 0063 КОМАНДА 1362246011 227456 D02132
// ТЕКСТ П’ПЕРЕПОЛНЕНО ПОЛЕ СТ-КИ ПО ЗАДА’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362246011227456
    // TEXT П Е Р Е П О
    emit_text_word(TEXT_13, f);
    // --- WORD 0092 @ 002134 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1262644513227017
    emit_word(W_0092, f);
    // --- WORD 0093 @ 002135 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362705311207461
    emit_word(W_0093, f);
    // --- WORD 0094 @ 002136 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1440545212007457
    emit_word(W_0094, f);
    // --- WORD 0095 @ 002137 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1340744710022040
    emit_word(W_0095, f);
    // --- WORD 0096 @ 002140 ---
// GENERATED/FROM-LST nakzad.lst:75 N_GEN 0064 КОМАНДА 1562005403 655572 КОНД
// В’1562005403655572’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1562005403655572
    emit_word(W_0096, f);
    // === SECTION: D02140 ===
    // --- WORD 0097 @ 002141 ---
// GENERATED/FROM-LST nakzad.lst:76 N_GEN 0065 КОМАНДА 00 00 02154 D02140 КОНК
// А(D02153)
// GENERATED/FROM-LST nakzad.lst:77 N_GEN 0066 КОМАНДА 00 00 02256 КОНК
// А(D02255)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000215400002256
    emit_word(W_0097, f);
    // --- WORD 0098 @ 002142 ---
// GENERATED/FROM-LST nakzad.lst:78 N_GEN 0067 КОМАНДА 0000000054 000000 КОНД
// В’0000000054000000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000054000000
    // TEXT _ _ _ Р^ _ _
    emit_text_word(TEXT_14, f);
    // === SECTION: D02142 ===
    // --- WORD 0099 @ 002143 ---
// GENERATED/FROM-LST nakzad.lst:81 N_GEN 0068 КОМАНДА 00 00 02154 D02142 КОНК
// А(D02153)
// GENERATED/FROM-LST nakzad.lst:82 N_GEN 0069 КОМАНДА 00 00 02171 ДК 0,D02167+1
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000215400002171
    emit_word(W_0099, f);
    // --- WORD 0100 @ 002144 ---
// GENERATED/FROM-LST nakzad.lst:83 N_GEN 0070 КОМАНДА 0000000054 000000 КОНД
// В’0000000054000000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000054000000
    // TEXT _ _ _ Р^ _ _
    emit_text_word(TEXT_15, f);
    // === SECTION: D02144 ===
    // --- WORD 0101 @ 002145 ---
// GENERATED/FROM-LST nakzad.lst:84 N_GEN 0071 КОМАНДА 00 00 02147 D02144 КОНК
// А(D02146)
// GENERATED/FROM-LST nakzad.lst:85 N_GEN 0072 КОМАНДА 00 00 02153 ДК 0,D02146+4
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000214700002153
    emit_word(W_0101, f);
    // --- WORD 0102 @ 002146 ---
// GENERATED/FROM-LST nakzad.lst:86 N_GEN 0073 КОМАНДА 0000000054 000000 КОНД
// В’0000000054000000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000054000000
    emit_word(W_0102, f);
    // === SECTION: D02146 ===
    // --- WORD 0103 @ 002147 ---
// GENERATED/FROM-LST nakzad.lst:87 N_GEN 0074 КОМАНДА 1423104014 424061 D02146
// ТЕКСТ П’СТАТИСТИКИ ПО ЗАДАЧАМ НЕ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423104014424061
    emit_word(W_0103, f);
    // --- WORD 0104 @ 002150 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442405212007457
    emit_word(W_0104, f);
    // --- WORD 0105 @ 002151 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1340744710022040
    emit_word(W_0105, f);
    // --- WORD 0106 @ 002152 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1562005403626445
    emit_word(W_0106, f);
    // --- WORD 0107 @ 002153 ---
// GENERATED/FROM-LST nakzad.lst:91 N_GEN 0075 КОМАНДА 1440753303 607572 КОНД
// В’1440753303607572’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1440753303607572
    emit_word(W_0107, f);
    // === SECTION: D02153 ===
    // --- WORD 0108 @ 002154 ---
// GENERATED/FROM-LST nakzad.lst:92 N_GEN 0076 КОМАНДА 1102006210 017417 D02153
// КОНД П’ДАТА: ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102006210017417
    emit_word(W_0108, f);
    // === SECTION: D02154 ===
    // --- WORD 0109 @ 002155 ---
// GENERATED/FROM-LST nakzad.lst:93 N_GEN 0077 КОМАНДА 0000001600 000016 D02154
// КОНД П’.00.’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001600000016
    emit_word(W_0109, f);
    // === SECTION: D02155 ===
    // --- WORD 0110 @ 002156 ---
// GENERATED/FROM-LST nakzad.lst:94 N_GEN 0078 КОМАНДА 0020440000 007017 D02155
// КОНД П’1900. ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020440000007017
    emit_word(W_0110, f);
    // --- WORD 0111 @ 002157 ---
// GENERATED/FROM-LST nakzad.lst:95 N_GEN 0079 КОМАНДА 1043004513 037037 КОНД
// П’ВРЕМЯ:’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1043004513037037
    emit_word(W_0111, f);
    // === SECTION: D02157 ===
    // --- WORD 0112 @ 002160 ---
// GENERATED/FROM-LST nakzad.lst:96 N_GEN 0080 КОМАНДА 0360000003 400000 D02157
// КОНД П’ 00.00’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360000003400000
    emit_word(W_0112, f);
    // === SECTION: D02160 ===
    // --- WORD 0113 @ 002161 ---
// GENERATED/FROM-LST nakzad.lst:97 N_GEN 0081 КОМАНДА 0340000003 407447 D02160
// ТЕКСТ П’.00. ЗАПУСК НОМЕР:’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0340000003407447
    emit_word(W_0113, f);
    // --- WORD 0114 @ 002162 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002746314225017
    emit_word(W_0114, f);
    // --- WORD 0115 @ 002163 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322705411230037
    emit_word(W_0115, f);
    // === SECTION: D02163 ===
    // --- WORD 0116 @ 002164 ---
// GENERATED/FROM-LST nakzad.lst:100 N_GEN 0082 КОМАНДА 0360000000 007017 D02163
// ТЕКСТ П’ 000. СИСТЕМНЫЙ ПАКЕТ НО’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360000000007017
    emit_word(W_0116, f);
    // --- WORD 0117 @ 002165 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422406114422454
    emit_word(W_0117, f);
    // --- WORD 0118 @ 002166 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1323505103627440
    emit_word(W_0118, f);
    // --- WORD 0119 @ 002167 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242246203626456
    emit_word(W_0119, f);
    // === SECTION: D02167 ===
    // --- WORD 0120 @ 002170 ---
// GENERATED/FROM-LST nakzad.lst:104 N_GEN 0083 КОМАНДА 1302246007 607400 D02167
// КОНД П’МЕР: 0’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302246007607400
    emit_word(W_0120, f);
    // --- WORD 0121 @ 002171 ---
// GENERATED/FROM-LST nakzad.lst:105 N_GEN 0084 КОМАНДА 0340741737 276575 КОНД
// В’0340741737276575’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0340741737276575
    emit_word(W_0121, f);
    // --- WORD 0122 @ 002172 ---
// GENERATED/FROM-LST nakzad.lst:106 N_GEN 0085 КОМАНДА 1423104014 424061 ТЕКСТ
// П’СТАТИСТИКА П’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423104014424061
    emit_word(W_0122, f);
    // --- WORD 0123 @ 002173 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442405210007457
    emit_word(W_0123, f);
    // === SECTION: D02173 ===
    // --- WORD 0124 @ 002174 ---
// GENERATED/FROM-LST nakzad.lst:108 N_GEN 0086 КОМАНДА 1340744710 022040 D02173
// КОНД П’О ЗАДА’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1340744710022040
    emit_word(W_0124, f);
    // === SECTION: D02174 ===
    // --- WORD 0125 @ 002175 ---
// GENERATED/FROM-LST nakzad.lst:109 N_GEN 0087 КОМАНДА 1562005403 407575 D02174
// КОНД В’1562005403407575’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1562005403407575
    emit_word(W_0125, f);
    // --- WORD 0126 @ 002176 ---
// GENERATED/FROM-LST nakzad.lst:110 N_GEN 0088 КОМАНДА 0260541337 027175 КОНД
// В’0260541337027175’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260541337027175
    emit_word(W_0126, f);
    // --- WORD 0127 @ 002177 ---
// GENERATED/FROM-LST nakzad.lst:111 N_GEN 0089 КОМАНДА 0760741703 607444 ТЕКСТ
// П’: ДИАПАЗОН ЧТЕНИЯ ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741703607444
    emit_word(W_0127, f);
    // --- WORD 0128 @ 002200 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202005710023456
    emit_word(W_0128, f);
    // --- WORD 0129 @ 002201 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1320746714422455
    emit_word(W_0129, f);
    // --- WORD 0130 @ 002202 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1203701703607417
    emit_word(W_0130, f);
    // --- WORD 0131 @ 002203 ---
// GENERATED/FROM-LST nakzad.lst:115 N_GEN 0090 КОМАНДА 0760741703 607444 ТЕКСТ
// П’: ДИАПАЗОН ЗАПИСИ ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741703607444
    emit_word(W_0131, f);
    // --- WORD 0132 @ 002204 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202005710023456
    emit_word(W_0132, f);
    // --- WORD 0133 @ 002205 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1320744710027450
    emit_word(W_0133, f);
    // --- WORD 0134 @ 002206 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422401703607417
    emit_word(W_0134, f);
    // --- WORD 0135 @ 002207 ---
// GENERATED/FROM-LST nakzad.lst:119 N_GEN 0091 КОМАНДА 0760741703 607575 КОНД
// В’0760741703607575’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741703607575
    emit_word(W_0135, f);
    // --- WORD 0136 @ 002210 ---
// GENERATED/FROM-LST nakzad.lst:120 N_GEN 0092 КОМАНДА 0760741703 607417 ТЕКСТ
// П’: С ДИСКА 2053 ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741703607417
    emit_word(W_0136, f);
    // --- WORD 0137 @ 002211 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1420744412030452
    emit_word(W_0137, f);
    // --- WORD 0138 @ 002212 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1000740200002403
    emit_word(W_0138, f);
    // --- WORD 0139 @ 002213 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0139, f);
    // --- WORD 0140 @ 002214 ---
// GENERATED/FROM-LST nakzad.lst:124 N_GEN 0093 КОМАНДА 0760741703 607417 ТЕКСТ
// П’: НА ДИСК 2091 ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741703607417
    emit_word(W_0140, f);
    // --- WORD 0141 @ 002215 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322001711024061
    emit_word(W_0141, f);
    // --- WORD 0142 @ 002216 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1240740200004401
    emit_word(W_0142, f);
    // --- WORD 0143 @ 002217 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0143, f);
    // --- WORD 0144 @ 002220 ---
// GENERATED/FROM-LST nakzad.lst:128 N_GEN 0094 КОМАНДА 0760741703 607575 КОНД
// В’0760741703607575’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741703607575
    emit_word(W_0144, f);
    // --- WORD 0145 @ 002221 ---
// GENERATED/FROM-LST nakzad.lst:129 N_GEN 0095 КОМАНДА 0260541337 027175 КОНД
// В’0260541337027175’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260541337027175
    emit_word(W_0145, f);
    // --- WORD 0146 @ 002222 ---
// GENERATED/FROM-LST nakzad.lst:130 N_GEN 0096 КОМАНДА 0760744713 426440 КОНД
// П’: ЗОНА’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760744713426440
    emit_word(W_0146, f);
    // === SECTION: D02222 ===
    // --- WORD 0147 @ 002223 ---
// GENERATED/FROM-LST nakzad.lst:131 N_GEN 0097 КОМАНДА 0360000003 606417 D02222
// КОНД П’ 00 , ’
// COMMENT-SOURCE nakzad.be:71 '
// PROVENANCE lst-data PROVED  OBJECT 0360000003606417
    emit_word(W_0147, f);
    // --- WORD 0148 @ 002224 ---
// GENERATED/FROM-LST nakzad.lst:132 N_GEN 0098 КОМАНДА 1422545610 427017 КОНД
// П’СЛОВО ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422545610427017
    emit_word(W_0148, f);
    // === SECTION: D02224 ===
    // --- WORD 0149 @ 002225 ---
// GENERATED/FROM-LST nakzad.lst:133 N_GEN 0099 КОМАНДА 0000000000 007417 D02224
// КОНД П’ ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000007417
    emit_word(W_0149, f);
    // --- WORD 0150 @ 002226 ---
// GENERATED/FROM-LST nakzad.lst:134 N_GEN 0100 КОМАНДА 0760744713 426440 КОНД
// П’: ЗОНА’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760744713426440
    emit_word(W_0150, f);
    // === SECTION: D02226 ===
    // --- WORD 0151 @ 002227 ---
// GENERATED/FROM-LST nakzad.lst:135 N_GEN 0101 КОМАНДА 0360000000 000015 D02226
// КОНД П’ 0000,’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360000000000015
    emit_word(W_0151, f);
    // --- WORD 0152 @ 002230 ---
// GENERATED/FROM-LST nakzad.lst:136 N_GEN 0102 КОМАНДА 0363045313 421056 КОНД
// П’ СЛОВО’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363045313421056
    emit_word(W_0152, f);
    // === SECTION: D02230 ===
    // --- WORD 0153 @ 002231 ---
// GENERATED/FROM-LST nakzad.lst:137 N_GEN 0103 КОМАНДА 0360000000 000017 D02230
// КОНД П’ 0000 ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360000000000017
    emit_word(W_0153, f);
    // --- WORD 0154 @ 002232 ---
// GENERATED/FROM-LST nakzad.lst:138 N_GEN 0104 КОМАНДА 0760741703 607575 КОНД
// В’0760741703607575’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741703607575
    emit_word(W_0154, f);
    // --- WORD 0155 @ 002233 ---
// GENERATED/FROM-LST nakzad.lst:139 N_GEN 0105 КОМАНДА 0760744713 426440 КОНД
// П’: ЗОНА’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760744713426440
    emit_word(W_0155, f);
    // === SECTION: D02233 ===
    // --- WORD 0156 @ 002234 ---
// GENERATED/FROM-LST nakzad.lst:140 N_GEN 0106 КОМАНДА 0360000003 606417 D02233
// КОНД П’ 00 , ’
// COMMENT-SOURCE nakzad.be:80 '
// PROVENANCE lst-data PROVED  OBJECT 0360000003606417
    emit_word(W_0156, f);
    // --- WORD 0157 @ 002235 ---
// GENERATED/FROM-LST nakzad.lst:141 N_GEN 0107 КОМАНДА 1422545610 427017 КОНД
// П’СЛОВО ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422545610427017
    emit_word(W_0157, f);
    // === SECTION: D02235 ===
    // --- WORD 0158 @ 002236 ---
// GENERATED/FROM-LST nakzad.lst:142 N_GEN 0108 КОМАНДА 0000000000 007417 D02235
// КОНД П’ ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000007417
    emit_word(W_0158, f);
    // --- WORD 0159 @ 002237 ---
// GENERATED/FROM-LST nakzad.lst:143 N_GEN 0109 КОМАНДА 0760744713 426440 КОНД
// П’: ЗОНА’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760744713426440
    emit_word(W_0159, f);
    // --- WORD 0160 @ 002240 ---
// GENERATED/FROM-LST nakzad.lst:146 N_GEN 0110 КОМАНДА 0360000000 000015 КОНД
// П’ 0000,’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360000000000015
    emit_word(W_0160, f);
    // --- WORD 0161 @ 002241 ---
// GENERATED/FROM-LST nakzad.lst:147 N_GEN 0111 КОМАНДА 0363045313 421056 КОНД
// П’ СЛОВО’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363045313421056
    emit_word(W_0161, f);
    // --- WORD 0162 @ 002242 ---
// GENERATED/FROM-LST nakzad.lst:148 N_GEN 0112 КОМАНДА 0360000000 000017 КОНД
// П’ 0000 ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360000000000017
    emit_word(W_0162, f);
    // --- WORD 0163 @ 002243 ---
// GENERATED/FROM-LST nakzad.lst:149 N_GEN 0113 КОМАНДА 0760741703 607575 КОНД
// В’0760741703607575’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741703607575
    emit_word(W_0163, f);
    // --- WORD 0164 @ 002244 ---
// GENERATED/FROM-LST nakzad.lst:150 N_GEN 0114 КОМАНДА 0260541337 027175 КОНД
// В’0260541337027175’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260541337027175
    emit_word(W_0164, f);
    // --- WORD 0165 @ 002245 ---
// GENERATED/FROM-LST nakzad.lst:151 N_GEN 0115 КОМАНДА 0760741713 420460 ТЕКСТ
// П’: ОБРАБОТАН’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741713420460
    emit_word(W_0165, f);
    // --- WORD 0166 @ 002246 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002045614420055
    emit_word(W_0166, f);
    // === SECTION: D02246 ===
    // --- WORD 0167 @ 002247 ---
// GENERATED/FROM-LST nakzad.lst:153 N_GEN 0116 КОМАНДА 1340740000 007447 D02246
// КОНД П’О 00 З’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1340740000007447
    emit_word(W_0167, f);
    // --- WORD 0168 @ 002250 ---
// GENERATED/FROM-LST nakzad.lst:154 N_GEN 0117 КОМАНДА 1342641703 607417 КОНД
// П’ОН ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342641703607417
    emit_word(W_0168, f);
    // --- WORD 0169 @ 002251 ---
// GENERATED/FROM-LST nakzad.lst:155 N_GEN 0118 КОМАНДА 0760745213 425450 ТЕКСТ
// П’: КОЛИЧЕСТВО ЗАДАЧ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760745213425450
    emit_word(W_0169, f);
    // --- WORD 0170 @ 002252 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1562246114421056
    emit_word(W_0170, f);
    // --- WORD 0171 @ 002253 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362344011020067
    emit_word(W_0171, f);
    // === SECTION: D02253 ===
    // --- WORD 0172 @ 002254 ---
// GENERATED/FROM-LST nakzad.lst:158 N_GEN 0119 КОМАНДА 0000740000 000000 D02253
// КОНД П’ 0000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000740000000000
    emit_word(W_0172, f);
    // --- WORD 0173 @ 002255 ---
// GENERATED/FROM-LST nakzad.lst:159 N_GEN 0120 КОМАНДА 0760741703 607575 КОНД
// В’0760741703607575’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741703607575
    emit_word(W_0173, f);
    // === SECTION: D02255 ===
    // --- WORD 0174 @ 002256 ---
// GENERATED/FROM-LST nakzad.lst:160 N_GEN 0121 КОМАНДА 0260541337 027172 D02255
// КОНД В’0260541337027172’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260541337027172
    emit_word(W_0174, f);
    // --- WORD 0175 @ 002257 ---
// GENERATED/FROM-LST nakzad.lst:161 N_GEN 0122 КОМАНДА 0360744112 620043 ТЕКСТ
// П’ БЛАГОДАРЮ ЗА ВЫЗОВ ,РАБОТАЕТ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360744112620043
    emit_word(W_0175, f);
    // --- WORD 0176 @ 002260 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342204014036417
    emit_word(W_0176, f);
    // --- WORD 0177 @ 002261 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162001710435047
    emit_word(W_0177, f);
    // --- WORD 0178 @ 002262 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342101703230040
    emit_word(W_0178, f);
    // --- WORD 0179 @ 002263 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1022706210022462
    emit_word(W_0179, f);
    // --- WORD 0180 @ 002264 ---
// GENERATED/FROM-LST nakzad.lst:166 N_GEN 0123 КОМАНДА 0362746013 421460 ТЕКСТ
// П’ ПРОГРАММА:<СБОР80> ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362746013421460
    emit_word(W_0180, f);
    // --- WORD 0181 @ 002265 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002605410017435
    emit_word(W_0181, f);
    // --- WORD 0182 @ 002266 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422045614004000
    emit_word(W_0182, f);
    // --- WORD 0183 @ 002267 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0740741703607417
    emit_word(W_0183, f);
    // === SECTION: D02267 ===
    // --- WORD 0184 @ 002270 ---
// GENERATED/FROM-LST nakzad.lst:170 N_GEN 0124 КОМАНДА 03 000 2272 D02267 КК
// 0,D02271(М3)
// GENERATED/FROM-LST nakzad.lst:171 N_GEN 0125 КОМАНДА 03 000 2275 КК
// 0,D02271+3(М3)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400227214002275
    emit_word(W_0184, f);
    // --- WORD 0185 @ 002271 ---
// GENERATED/FROM-LST nakzad.lst:172 N_GEN 0126 КОМАНДА 0040000054 000000 КОНД
// В’0040000054000000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0040000054000000
    emit_word(W_0185, f);
    // === SECTION: D02271 ===
    // --- WORD 0186 @ 002272 ---
// GENERATED/FROM-LST nakzad.lst:173 N_GEN 0127 КОМАНДА 1322244211 230055 D02271
// КОНД П’НЕВЕРН’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322244211230055
    emit_word(W_0186, f);
    // --- WORD 0187 @ 002273 ---
// GENERATED/FROM-LST nakzad.lst:174 N_GEN 0128 КОМАНДА 1642441716 024064 КОНД
// П’ЫЙ ШИФ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1642441716024064
    emit_word(W_0187, f);
    // --- WORD 0188 @ 002274 ---
// GENERATED/FROM-LST nakzad.lst:175 N_GEN 0129 КОМАНДА 1400753326 655417 КОНД
// В’1400753326655417’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1400753326655417
    emit_word(W_0188, f);
    // --- WORD 0189 @ 002275 ---
// GENERATED/FROM-LST nakzad.lst:176 N_GEN 0130 КОМАНДА 0360741703 607417 КОНД
// П’ ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0189, f);
    // --- WORD 0190 @ 002276 ---
// GENERATED/FROM-LST nakzad.lst:177 N_GEN 0131 КОМАНДА 0363045014 231045 ТЕКСТ
// П’ СИСТЕМНОГО ПАКЕТА’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363045014231045
    emit_word(W_0190, f);
    // --- WORD 0191 @ 002277 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302645610627017
    emit_word(W_0191, f);
    // --- WORD 0192 @ 002300 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362005211231040
    emit_word(W_0192, f);
    // --- WORD 0193 @ 002301 ---
// GENERATED/FROM-LST nakzad.lst:180 N_GEN 0132 КОМАНДА 0362644514 407533 КОНД
// В’0362644514407533’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362644514407533
    emit_word(W_0193, f);
    // --- WORD 0194 @ 002302 ---
// GENERATED/FROM-LST nakzad.lst:181 N_GEN 0133 КОМАНДА 1422406114 422454 ТЕКСТ
// П’СИСТЕМНЫЙ ПАКЕТ ЗА’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422406114422454
    emit_word(W_0194, f);
    // --- WORD 0195 @ 002303 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1323505103627440
    emit_word(W_0195, f);
    // --- WORD 0196 @ 002304 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242246203623440
    emit_word(W_0196, f);
    // --- WORD 0197 @ 002305 ---
// GENERATED/FROM-LST nakzad.lst:184 N_GEN 0134 КОМАНДА 1323706203 655417 КОНД
// В’1323706203655417’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1323706203655417
    emit_word(W_0197, f);
    // --- WORD 0198 @ 002306 ---
// GENERATED/FROM-LST nakzad.lst:185 N_GEN 0135 КОМАНДА 1123046216 607462 ТЕКСТ
// П’ЕСТЬ ТАКОЙ НОМЕР У’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1123046216607462
    emit_word(W_0198, f);
    // --- WORD 0199 @ 002307 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002505612207455
    emit_word(W_0199, f);
    // --- WORD 0200 @ 002310 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342604514007463
    emit_word(W_0200, f);
    // --- WORD 0201 @ 002311 ---
// GENERATED/FROM-LST nakzad.lst:188 N_GEN 0136 КОМАНДА 1423106002 621040 КОНД
// П’СТР-ВА’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423106002621040
    emit_word(W_0201, f);
    // --- WORD 0202 @ 002312 ---
// GENERATED/FROM-LST nakzad.lst:189 N_GEN 0137 КОМАНДА 1322244211 230055 КОНД
// П’НЕВЕРН’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322244211230055
    emit_word(W_0202, f);
    // --- WORD 0203 @ 002313 ---
// GENERATED/FROM-LST nakzad.lst:190 N_GEN 0138 КОМАНДА 1642441713 620060 КОНД
// П’ЫЙ ПАР’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1642441713620060
    emit_word(W_0203, f);
    // --- WORD 0204 @ 002314 ---
// GENERATED/FROM-LST nakzad.lst:191 N_GEN 0139 КОМАНДА 1342547326 607417 КОНД
// В’1342547326607417’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342547326607417
    emit_word(W_0204, f);
    // --- WORD 0205 @ 002315 ---
// GENERATED/FROM-LST nakzad.lst:192 N_GEN 0140 КОМАНДА 0360741703 607417 КОНД
// П’ ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0205, f);
    // --- WORD 0206 @ 002316 ---
// GENERATED/FROM-LST nakzad.lst:193 N_GEN 0141 КОМАНДА 0001245513 426045 КОНД
// П’=НОМЕ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0001245513426045
    emit_word(W_0206, f);
    // --- WORD 0207 @ 002317 ---
// GENERATED/FROM-LST nakzad.lst:194 N_GEN 0142 КОМАНДА 1400746112 030462 КОНД
// П’Р СИСТ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1400746112030462
    emit_word(W_0207, f);
    // --- WORD 0208 @ 002320 ---
// GENERATED/FROM-LST nakzad.lst:195 N_GEN 0143 КОМАНДА 0362744012 422462 КОНД
// П’ ПАКЕТ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362744012422462
    emit_word(W_0208, f);
    // --- WORD 0209 @ 002321 ---
// GENERATED/FROM-LST nakzad.lst:196 N_GEN 0144 КОМАНДА 1001700400 004405 КОНД
// В’1001700400004405’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1001700400004405
    emit_word(W_0209, f);
    // --- WORD 0210 @ 002322 ---
// GENERATED/FROM-LST nakzad.lst:197 N_GEN 0145 КОМАНДА 1322705403 431461 ТЕКСТ
// П’НОМ.УСТ. ВНЕ ДИАП. 00-63’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322705403431461
    emit_word(W_0210, f);
    // --- WORD 0211 @ 002323 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1440701710426445
    emit_word(W_0211, f);
    // --- WORD 0212 @ 002324 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362205010027416
    emit_word(W_0212, f);
    // --- WORD 0213 @ 002325 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360000002603003
    emit_word(W_0213, f);
    // --- WORD 0214 @ 002326 ---
// GENERATED/FROM-LST nakzad.lst:201 N_GEN 0146 КОМАНДА 0360746712 030453 КОНД
// П’ ЧИСЛ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360746712030453
    emit_word(W_0214, f);
    // --- WORD 0215 @ 002327 ---
// GENERATED/FROM-LST nakzad.lst:202 N_GEN 0147 КОМАНДА 1340745513 430450 КОНД
// П’О НОСИ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1340745513430450
    emit_word(W_0215, f);
    // --- WORD 0216 @ 002330 ---
// GENERATED/FROM-LST nakzad.lst:203 N_GEN 0148 КОМАНДА 1442245311 224417 КОНД
// П’ТЕЛЕЙ ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442245311224417
    emit_word(W_0216, f);
    // --- WORD 0217 @ 002331 ---
// GENERATED/FROM-LST nakzad.lst:204 N_GEN 0149 КОМАНДА 0740740100 407417 КОНД
// В’0740740100407417’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0740740100407417
    emit_word(W_0217, f);
    // --- WORD 0218 @ 002332 ---
// GENERATED/FROM-LST nakzad.lst:205 N_GEN 0150 КОМАНДА 1043504713 421050 ТЕКСТ
// П’ВЫЗОВИ СБОР С ТЕРМИНАЛА ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1043504713421050
    emit_word(W_0218, f);
    // --- WORD 0219 @ 002333 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363044113430017
    emit_word(W_0219, f);
    // --- WORD 0220 @ 002334 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1420746211230054
    emit_word(W_0220, f);
    // --- WORD 0221 @ 002335 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202644012620017
    emit_word(W_0221, f);
    // === SECTION: D02335 ===
    // --- WORD 0222 @ 002336 ---
// GENERATED/FROM-LST nakzad.lst:211 N_GEN 0151 КОМАНДА 1602406414 007457 D02335
// КОНД П’ШИФР П’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602406414007457
    emit_word(W_0222, f);
    // --- WORD 0223 @ 002337 ---
// GENERATED/FROM-LST nakzad.lst:212 N_GEN 0152 КОМАНДА 1402704314 020054 КОНД
// П’РОГРАМ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402704314020054
    emit_word(W_0223, f);
    // --- WORD 0224 @ 002340 ---
// GENERATED/FROM-LST nakzad.lst:213 N_GEN 0153 КОМАНДА 1303501707 230441 КОНД
// В’1303501707230441’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1303501707230441
    emit_word(W_0224, f);
    // --- WORD 0225 @ 002341 ---
// GENERATED/FROM-LST nakzad.lst:214 N_GEN 0154 КОМАНДА 1343001000 017037 КОНД
// В’1343001000017037’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343001000017037
    emit_word(W_0225, f);
    // --- WORD 0226 @ 002342 ---
// GENERATED/FROM-LST nakzad.lst:215 N_GEN 0155 КОМАНДА 3640000000 000000 КОНД
// М40В’172’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3640000000000000
    emit_word(W_0226, f);
    // --- WORD 0227 @ 002343 ---
// GENERATED/FROM-LST nakzad.lst:216 N_GEN 0156 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0227, f);
    // --- WORD 0228 @ 002344 ---
// GENERATED/FROM-LST nakzad.lst:217 N_GEN 0157 КОМАНДА 0360741703 607575 КОНД
// В’0360741703607575’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607575
    emit_word(W_0228, f);
    // --- WORD 0229 @ 002345 ---
// GENERATED/FROM-LST nakzad.lst:218 N_GEN 0158 КОМАНДА 1363005003 627445 ТЕКСТ
// П’ПРИ ПЕРЕПОЛНЕНИИ ПОЛЯ ПО’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1363005003627445
    emit_word(W_0229, f);
    // --- WORD 0230 @ 002346 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402245713425455
    emit_word(W_0230, f);
    // --- WORD 0231 @ 002347 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1122645012007457
    emit_word(W_0231, f);
    // --- WORD 0232 @ 002350 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342547603627456
    emit_word(W_0232, f);
    // --- WORD 0233 @ 002351 ---
// GENERATED/FROM-LST nakzad.lst:222 N_GEN 0159 КОМАНДА 0362344011 020067 ТЕКСТ
// П’ ЗАДАЧАМ ,ОСТАНОВИТЬСЯ :’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362344011020067
    emit_word(W_0233, f);
    // --- WORD 0234 @ 002352 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002601703227061
    emit_word(W_0234, f);
    // --- WORD 0235 @ 002353 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442005513421050
    emit_word(W_0235, f);
    // --- WORD 0236 @ 002354 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1443546117407437
    emit_word(W_0236, f);
    // --- WORD 0237 @ 002355 ---
// GENERATED/FROM-LST nakzad.lst:226 N_GEN 0160 КОМАНДА 3640000000 000000 КОНД
// М40В’172’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3640000000000000
    emit_word(W_0237, f);
    // --- WORD 0238 @ 002356 ---
// GENERATED/FROM-LST nakzad.lst:227 N_GEN 0161 КОМАНДА 1043004513 037022 КОНД
// В’1043004513037022’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1043004513037022
    emit_word(W_0238, f);
    // --- WORD 0239 @ 002357 ---
// GENERATED/FROM-LST nakzad.lst:228 N_GEN 0162 КОМАНДА 1562006104 607455 КОНД
// В’1562006104607455’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1562006104607455
    emit_word(W_0239, f);
    // --- WORD 0240 @ 002360 ---
// GENERATED/FROM-LST nakzad.lst:229 N_GEN 0163 КОМАНДА 1003344012 620017 КОНД
// П’АЧАЛА ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003344012620017
    emit_word(W_0240, f);
    // --- WORD 0241 @ 002361 ---
// GENERATED/FROM-LST nakzad.lst:230 N_GEN 0164 КОМАНДА 1043504410 033450 КОНД
// П’ВЫДАЧИ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1043504410033450
    emit_word(W_0241, f);
    // --- WORD 0242 @ 002362 ---
// GENERATED/FROM-LST nakzad.lst:231 N_GEN 0165 КОМАНДА 0363104512 431471 КОНД
// П’ ТЕКУЩ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363104512431471
    emit_word(W_0242, f);
    // --- WORD 0243 @ 002363 ---
// GENERATED/FROM-LST nakzad.lst:232 N_GEN 0166 КОМАНДА 1122441714 231013 КОНД
// П’ЕЙ СТ-’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1122441714231013
    emit_word(W_0243, f);
    // --- WORD 0244 @ 002364 ---
// GENERATED/FROM-LST nakzad.lst:233 N_GEN 0167 КОМАНДА 1242401703 617417 КОНД
// П’КИ : ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242401703617417
    emit_word(W_0244, f);
    // --- WORD 0245 @ 002365 ---
// GENERATED/FROM-LST nakzad.lst:234 N_GEN 0168 КОМАНДА 3640000000 000000 КОНД
// М40В’172’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3640000000000000
    emit_word(W_0245, f);
    // --- WORD 0246 @ 002366 ---
// GENERATED/FROM-LST nakzad.lst:235 N_GEN 0169 КОМАНДА 1322705411 230017 КОНД
// П’НОМЕР ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322705411230017
    emit_word(W_0246, f);
    // --- WORD 0247 @ 002367 ---
// GENERATED/FROM-LST nakzad.lst:236 N_GEN 0170 КОМАНДА 1423104013 222040 КОНД
// П’СТАНДА’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423104013222040
    emit_word(W_0247, f);
    // --- WORD 0248 @ 002370 ---
// GENERATED/FROM-LST nakzad.lst:237 N_GEN 0171 КОМАНДА 1403105513 421456 КОНД
// П’РТНОГО’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1403105513421456
    emit_word(W_0248, f);
    // --- WORD 0249 @ 002371 ---
// GENERATED/FROM-LST nakzad.lst:238 N_GEN 0172 КОМАНДА 0362744014 227456 КОНД
// П’ ПАСПО’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362744014227456
    emit_word(W_0249, f);
    // --- WORD 0250 @ 002372 ---
// GENERATED/FROM-LST nakzad.lst:239 N_GEN 0173 КОМАНДА 1403104003 616444 КОНД
// В’1403104003616444’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1403104003616444
    emit_word(W_0250, f);
    // --- WORD 0251 @ 002373 ---
// GENERATED/FROM-LST nakzad.lst:240 N_GEN 0174 КОМАНДА 1003004113 417037 КОНД
// В’1003004113417037’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003004113417037
    emit_word(W_0251, f);
    // --- WORD 0252 @ 002374 ---
// GENERATED/FROM-LST nakzad.lst:241 N_GEN 0175 КОМАНДА 3640000000 000000 КОНД
// М40В’172’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3640000000000000
    emit_word(W_0252, f);
    // --- WORD 0253 @ 002375 ---
// GENERATED/FROM-LST nakzad.lst:242 N_GEN 0176 КОМАНДА 1102406112 407435 КОНД
// В’1102406112407435’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102406112407435
    emit_word(W_0253, f);
    // --- WORD 0254 @ 002376 ---
// GENERATED/FROM-LST nakzad.lst:243 N_GEN 0177 КОМАНДА 0040001100 217017 КОНД
// В’0040001100217017’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0040001100217017
    emit_word(W_0254, f);
    // --- WORD 0255 @ 002377 ---
// GENERATED/FROM-LST nakzad.lst:244 N_GEN 0178 КОМАНДА 1242705712 030056 КОНД
// П’КОПИРО’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242705712030056
    emit_word(W_0255, f);
    // --- WORD 0256 @ 002400 ---
// GENERATED/FROM-LST nakzad.lst:245 N_GEN 0179 КОМАНДА 1042006216 607437 КОНД
// П’ВАТЬ :’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1042006216607437
    emit_word(W_0256, f);
    // --- WORD 0257 @ 002401 ---
// GENERATED/FROM-LST nakzad.lst:246 N_GEN 0180 КОМАНДА 3640000000 000000 КОНД
// М40В’172’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3640000000000000
    emit_word(W_0257, f);
    // --- WORD 0258 @ 002402 ---
// GENERATED/FROM-LST nakzad.lst:247 N_GEN 0181 КОМАНДА 1402244612 026017 КОНД
// П’РЕЖИМ ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402244612026017
    emit_word(W_0258, f);
    // --- WORD 0259 @ 002403 ---
// GENERATED/FROM-LST nakzad.lst:248 N_GEN 0182 КОМАНДА 1022545612 420017 КОНД
// П’БЛОКА ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1022545612420017
    emit_word(W_0259, f);
    // --- WORD 0260 @ 002404 ---
// GENERATED/FROM-LST nakzad.lst:249 N_GEN 0183 КОМАНДА 0723045711 233061 КОНД
// В’0723045711233061’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0723045711233061
    emit_word(W_0260, f);
    // --- WORD 0261 @ 002405 ---
// GENERATED/FROM-LST nakzad.lst:250 N_GEN 0184 КОМАНДА 1562246207 407437 КОНД
// В’1562246207407437’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1562246207407437
    emit_word(W_0261, f);
    // --- WORD 0262 @ 002406 ---
// GENERATED/FROM-LST nakzad.lst:251 N_GEN 0185 КОМАНДА 3640000000 000000 КОНД
// М40В’172’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3640000000000000
    emit_word(W_0262, f);
    // === SECTION: D02406 ===
    // --- WORD 0263 @ 002407 ---
// GENERATED/FROM-LST nakzad.lst:252 N_GEN 0186 КОМАНДА 1242705312 033445 D02406
// ТЕКСТ П’КОЛИЧЕСТВО ЭКЗЕМПЛЯРОВ СТАТИСТИКИ : ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242705312033445
    emit_word(W_0263, f);
    // --- WORD 0264 @ 002410 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423104213407474
    emit_word(W_0264, f);
    // --- WORD 0265 @ 002411 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242344513027453
    emit_word(W_0265, f);
    // --- WORD 0266 @ 002412 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1743005610407461
    emit_word(W_0266, f);
    // --- WORD 0267 @ 002413 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442006212030462
    emit_word(W_0267, f);
    // --- WORD 0268 @ 002414 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202505003617417
    emit_word(W_0268, f);
    // --- WORD 0269 @ 002415 ---
// GENERATED/FROM-LST nakzad.lst:258 N_GEN 0187 КОМАНДА 0360741703 607575 КОНД
// В’0360741703607575’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607575
    emit_word(W_0269, f);
    // --- WORD 0270 @ 002416 ---
// GENERATED/FROM-LST nakzad.lst:259 N_GEN 0188 КОМАНДА 1302006503 607505 ТЕКСТ
// П’МАХ N ЭВМ :’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302006503607505
    emit_word(W_0270, f);
    // --- WORD 0271 @ 002417 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363604213007437
    emit_word(W_0271, f);
    // --- WORD 0272 @ 002420 ---
// GENERATED/FROM-LST nakzad.lst:261 N_GEN 0189 КОМАНДА 3640000000 000000 КОНД
// М40В’172’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3640000000000000
    emit_word(W_0272, f);
    // --- WORD 0273 @ 002421 ---
// GENERATED/FROM-LST nakzad.lst:262 N_GEN 0190 КОМАНДА 1362701711 620044 ТЕКСТ
// П’ПО ЗАДАЧАМ :’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362701711620044
    emit_word(W_0273, f);
    // --- WORD 0274 @ 002422 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003344013007437
    emit_word(W_0274, f);
    // --- WORD 0275 @ 002423 ---
// GENERATED/FROM-LST nakzad.lst:264 N_GEN 0191 КОМАНДА 3640000000 000000 КОНД
// М40В’172’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3640000000000000
    emit_word(W_0275, f);
    // === SECTION: D02423 ===
    // --- WORD 0276 @ 002424 ---
// GENERATED/FROM-LST nakzad.lst:265 N_GEN 0192 КОМАНДА 1362701714 226045 D02423
// ТЕКСТ П’ПО СМЕНАМ :’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362701714226045
    emit_word(W_0276, f);
    // --- WORD 0277 @ 002425 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322005403607437
    emit_word(W_0277, f);
    // --- WORD 0278 @ 002426 ---
// GENERATED/FROM-LST nakzad.lst:267 N_GEN 0193 КОМАНДА 3640000000 000000 КОНД
// М40В’172’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3640000000000000
    emit_word(W_0278, f);
    // --- WORD 0279 @ 002427 ---
// GENERATED/FROM-LST nakzad.lst:268 N_GEN 0194 КОМАНДА 1362701714 621042 ТЕКСТ
// П’ПО УВВ :’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362701714621042
    emit_word(W_0279, f);
    // --- WORD 0280 @ 002430 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607437
    emit_word(W_0280, f);
    // --- WORD 0281 @ 002431 ---
// GENERATED/FROM-LST nakzad.lst:270 N_GEN 0195 КОМАНДА 3640000000 000000 КОНД
// М40В’172’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3640000000000000
    emit_word(W_0281, f);
    // --- WORD 0282 @ 002432 ---
// GENERATED/FROM-LST nakzad.lst:271 N_GEN 0196 КОМАНДА 1362701713 226044 ТЕКСТ
// П’ПО НМД :’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362701713226044
    emit_word(W_0282, f);
    // --- WORD 0283 @ 002433 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607437
    emit_word(W_0283, f);
    // --- WORD 0284 @ 002434 ---
// GENERATED/FROM-LST nakzad.lst:273 N_GEN 0197 КОМАНДА 3640000000 000000 КОНД
// М40В’172’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3640000000000000
    emit_word(W_0284, f);
    // --- WORD 0285 @ 002435 ---
// GENERATED/FROM-LST nakzad.lst:276 N_GEN 0198 КОМАНДА 1362701713 022017 ТЕКСТ
// П’ПО МД :’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362701713022017
    emit_word(W_0285, f);
    // --- WORD 0286 @ 002436 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607437
    emit_word(W_0286, f);
    // --- WORD 0287 @ 002437 ---
// GENERATED/FROM-LST nakzad.lst:278 N_GEN 0199 КОМАНДА 3640000000 000000 КОНД
// М40В’172’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3640000000000000
    emit_word(W_0287, f);
    // --- WORD 0288 @ 002440 ---
// GENERATED/FROM-LST nakzad.lst:279 N_GEN 0200 КОМАНДА 1362701713 020417 ТЕКСТ
// П’ПО МБ :’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362701713020417
    emit_word(W_0288, f);
    // --- WORD 0289 @ 002441 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607437
    emit_word(W_0289, f);
    // --- WORD 0290 @ 002442 ---
// GENERATED/FROM-LST nakzad.lst:281 N_GEN 0201 КОМАНДА 3640000000 000000 КОНД
// М40В’172’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3640000000000000
    emit_word(W_0290, f);
    // --- WORD 0291 @ 002443 ---
// GENERATED/FROM-LST nakzad.lst:282 N_GEN 0202 КОМАНДА 1362701713 021417 ТЕКСТ
// П’ПО МГ :’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362701713021417
    emit_word(W_0291, f);
    // --- WORD 0292 @ 002444 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607437
    emit_word(W_0292, f);
    // --- WORD 0293 @ 002445 ---
// GENERATED/FROM-LST nakzad.lst:284 N_GEN 0203 КОМАНДА 3640000000 000000 КОНД
// М40В’172’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3640000000000000
    emit_word(W_0293, f);
    // --- WORD 0294 @ 002446 ---
// GENERATED/FROM-LST nakzad.lst:285 N_GEN 0204 КОМАНДА 1362701713 025417 ТЕКСТ
// П’ПО МЛ :’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362701713025417
    emit_word(W_0294, f);
    // --- WORD 0295 @ 002447 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607437
    emit_word(W_0295, f);
    // --- WORD 0296 @ 002450 ---
// GENERATED/FROM-LST nakzad.lst:287 N_GEN 0205 КОМАНДА 3640000000 000000 КОНД
// М40В’172’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3640000000000000
    emit_word(W_0296, f);
    // --- WORD 0297 @ 002451 ---
// GENERATED/FROM-LST nakzad.lst:288 N_GEN 0206 КОМАНДА 1362701714 422460 ТЕКСТ
// П’ПО ТЕРМ-М :’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362701714422460
    emit_word(W_0297, f);
    // --- WORD 0298 @ 002452 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1300545403607437
    emit_word(W_0298, f);
    // --- WORD 0299 @ 002453 ---
// GENERATED/FROM-LST nakzad.lst:290 N_GEN 0207 КОМАНДА 3640000000 000000 КОНД
// М40В’172’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3640000000000000
    emit_word(W_0299, f);
    // --- WORD 0300 @ 002454 ---
// GENERATED/FROM-LST nakzad.lst:291 N_GEN 0208 КОМАНДА 1322705411 230017 ТЕКСТ
// П’НОМЕР ПРИЧИНЫ СНЯТИЯ :’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322705411230017
    emit_word(W_0300, f);
    // --- WORD 0301 @ 002455 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1363005015624055
    emit_word(W_0301, f);
    // --- WORD 0302 @ 002456 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1640746113237062
    emit_word(W_0302, f);
    // --- WORD 0303 @ 002457 ---
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1203701703607437
    emit_word(W_0303, f);
    // --- WORD 0304 @ 002460 ---
// GENERATED/FROM-LST nakzad.lst:295 N_GEN 0209 КОМАНДА 3640000000 000000 КОНД
// М40В’172’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3640000000000000
    emit_word(W_0304, f);
    // === SECTION: ПОДГОТ ===
    // --- WORD 0305 @ 002461 ---
// GENERATED/FROM-LST nakzad.lst:296 N_GEN 0210 КОМАНДА 00 110 0000 ПОДГОТ СЧ
// ’70000’
// GENERATED/FROM-LST nakzad.lst:297 N_GEN 0211 КОМАНДА 00 020 3726 СБР D03724
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110000000203726
    emit_word(W_0305, f);
    // --- WORD 0306 @ 002462 ---
// GENERATED/FROM-LST nakzad.lst:298 N_GEN 0212 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST nakzad.lst:299 N_GEN 0213 КОМАНДА 00 015 0000 ИЛИ НОМДИС
// GENERATED/N2 R: +СБОР80/НОМДИС=000142 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036014000150142
    emit_word(W_0306, f);
    // --- WORD 0307 @ 002463 ---
// GENERATED/FROM-LST nakzad.lst:300 N_GEN 0214 КОМАНДА 00 000 0000 ЗП НОМДИС
// GENERATED/FROM-LST nakzad.lst:301 N_GEN 0215 КОМАНДА 00 110 0001 СЧ ’70001’
// GENERATED/N2 L: +СБОР80/НОМДИС=000142 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000014201100001
    emit_word(W_0307, f);
    // --- WORD 0308 @ 002464 ---
// GENERATED/FROM-LST nakzad.lst:302 N_GEN 0216 КОМАНДА 00 000 0000 ЗП СИСПАР
// GENERATED/FROM-LST nakzad.lst:303 N_GEN 0217 КОМАНДА 00 110 0002 СЧ ’70002’
// GENERATED/N2 L: +СБОР80/СИСПАР=000143 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000014301100002
    emit_word(W_0308, f);
    // --- WORD 0309 @ 002465 ---
// GENERATED/FROM-LST nakzad.lst:304 N_GEN 0218 КОМАНДА 00 000 0000  ЗП    ВХОД2
// GENERATED/FROM-LST nakzad.lst:305 N_GEN 0219 КОМАНДА 01 24 02257 УИА
// D02255+1(М1)
// GENERATED/N2 L: +СБОР80/ВХОД2=000141 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000014106402257
    emit_word(W_0309, f);
    // --- WORD 0310 @ 002466 ---
// GENERATED/FROM-LST nakzad.lst:306 N_GEN 0220 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:307 N_GEN 0221 КОМАНДА 00 070 0000 Э70 ЧКАТ91
// GENERATED/N2 R: +СБОР80/ЧКАТ91=000176 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700176
    emit_word(W_0310, f);
    // --- WORD 0311 @ 002467 ---
// GENERATED/FROM-LST nakzad.lst:308 N_GEN 0222 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:309 N_GEN 0223 КОМАНДА 00 071 3727 Э71 D03725
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000713727
    emit_word(W_0311, f);
    // --- WORD 0312 @ 002470 ---
// GENERATED/FROM-LST nakzad.lst:310 N_GEN 0224 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST nakzad.lst:311 N_GEN 0225 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000360064
    emit_word(W_0312, f);
    // --- WORD 0313 @ 002471 ---
// GENERATED/FROM-LST nakzad.lst:312 N_GEN 0226 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakzad.lst:313 N_GEN 0227 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026512400000
    emit_word(W_0313, f);
    // --- WORD 0314 @ 002472 ---
// GENERATED/FROM-LST nakzad.lst:314 N_GEN 0228 КОМАНДА 16 24 77776 УИА -2(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777602200000
    emit_word(W_0314, f);
    // === SECTION: G02472 ===
    // --- WORD 0315 @ 002473 ---
// GENERATED/FROM-LST nakzad.lst:316 N_GEN 0229 КОМАНДА 00 010 0000 G02472 СЧ РЯ
// GENERATED/FROM-LST nakzad.lst:317 N_GEN 0230 КОМАНДА 02 015 0000 ИЛИ
// ВЫДАЧА(М2)
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/ВЫДАЧА=000170 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026510150170
    emit_word(W_0315, f);
    // --- WORD 0316 @ 002474 ---
// GENERATED/FROM-LST nakzad.lst:318 N_GEN 0231 КОМАНДА 02 000 0000 ЗП
// ВЫДАЧА(М2)
// GENERATED/FROM-LST nakzad.lst:319 N_GEN 0232 КОМАНДА 02 25 00002  СЛИА  2(М2)
// GENERATED/N2 L: +СБОР80/ВЫДАЧА=000170 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000017012500002
    emit_word(W_0316, f);
    // --- WORD 0317 @ 002475 ---
// GENERATED/FROM-LST nakzad.lst:320 N_GEN 0233 КОМАНДА 16 37 02473 ЦИКЛ
// G02472(М16)
// GENERATED/FROM-LST nakzad.lst:321 N_GEN 0234 КОМАНДА 00 010 2002  СЧ    ВЛЭВМ
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370247300102002
    emit_word(W_0317, f);
    // --- WORD 0318 @ 002476 ---
// GENERATED/FROM-LST nakzad.lst:322 N_GEN 0235 КОМАНДА 00 000 0000  ЗП    SТ
// GENERATED/FROM-LST nakzad.lst:323 N_GEN 0236 КОМАНДА 00 050 0165  Э50   ’165’
// GENERATED/N2 L: +СБОР80/SТ=000267 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026700500165
    emit_word(W_0318, f);
    // --- WORD 0319 @ 002477 ---
// GENERATED/FROM-LST nakzad.lst:324 N_GEN 0237 КОМАНДА 00 011 0000  И     Е40П1
// GENERATED/FROM-LST nakzad.lst:325 N_GEN 0238 КОМАНДА 00 000 2002  ЗП    ВЛЭВМ
// GENERATED/N2 L: +СБОР80/Е40П1=000157 +extra 10000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011015700002002
    emit_word(W_0319, f);
    // --- WORD 0320 @ 002500 ---
// GENERATED/FROM-LST nakzad.lst:326 N_GEN 0239 КОМАНДА 00 012 0000  НТЖ   SТ
// GENERATED/FROM-LST nakzad.lst:327 N_GEN 0240 КОМАНДА 00 27 02515 ПЕ G02514
// GENERATED/N2 L: +СБОР80/SТ=000267 +extra 20000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012026702702515
    emit_word(W_0320, f);
    // --- WORD 0321 @ 002501 ---
// GENERATED/FROM-LST nakzad.lst:328 N_GEN 0241 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST nakzad.lst:329 N_GEN 0242 КОМАНДА 00 26 02643 ПО G02641
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026502602643
    emit_word(W_0321, f);
    // --- WORD 0322 @ 002502 ---
// GENERATED/FROM-LST nakzad.lst:330 N_GEN 0243 КОМАНДА 00 010 0000  СЧ    ВХОД2
// GENERATED/FROM-LST nakzad.lst:331 N_GEN 0244 КОМАНДА 00 26 02640 ПО G02636
// GENERATED/N2 L: +СБОР80/ВХОД2=000141 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014102602640
    emit_word(W_0322, f);
    // --- WORD 0323 @ 002503 ---
// GENERATED/FROM-LST nakzad.lst:332 N_GEN 0245 КОМАНДА 16 24 77767 УИА -9(М16)
// GENERATED/FROM-LST nakzad.lst:333 N_GEN 0246 КОМАНДА 17 24 72000 УИА
// ’72000’(М17)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247776776472000
    emit_word(W_0323, f);
    // === SECTION: G02503 ===
    // --- WORD 0324 @ 002504 ---
// GENERATED/FROM-LST nakzad.lst:334 N_GEN 0247 КОМАНДА 16 010 2420 G02503 СЧ
// D02406+9(М16)
// GENERATED/FROM-LST nakzad.lst:335 N_GEN 0248 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010242074000000
    emit_word(W_0324, f);
    // --- WORD 0325 @ 002505 ---
// GENERATED/FROM-LST nakzad.lst:336 N_GEN 0249 КОМАНДА 16 37 02504 ЦИКЛ
// G02503(М16)
// GENERATED/FROM-LST nakzad.lst:337 N_GEN 0250 КОМАНДА 16 24 77751 УИА -23(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370250472477751
    emit_word(W_0325, f);
    // === SECTION: G02505 ===
    // --- WORD 0326 @ 002506 ---
// GENERATED/FROM-LST nakzad.lst:338 N_GEN 0251 КОМАНДА 16 010 2453 G02505 СЧ
// D02423+23(М16)
// GENERATED/FROM-LST nakzad.lst:341 N_GEN 0252 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010245374000000
    emit_word(W_0326, f);
    // --- WORD 0327 @ 002507 ---
// GENERATED/FROM-LST nakzad.lst:342 N_GEN 0253 КОМАНДА 16 37 02506 ЦИКЛ
// G02505(М16)
// GENERATED/FROM-LST nakzad.lst:343 N_GEN 0254 КОМАНДА 00 010 3730 СЧ D03726
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370250600103730
    emit_word(W_0327, f);
    // --- WORD 0328 @ 002510 ---
// GENERATED/FROM-LST nakzad.lst:344 N_GEN 0255 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST nakzad.lst:345 N_GEN 0256 КОМАНДА 02 24 02021 УИА БУФ1(М2)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000012402021
    emit_word(W_0328, f);
    // === SECTION: G02510 ===
    // --- WORD 0329 @ 002511 ---
// GENERATED/FROM-LST nakzad.lst:346 N_GEN 0257 КОМАНДА 14 24 02407 G02510 УИА
// D02406(М14)
// GENERATED/FROM-LST nakzad.lst:347 N_GEN 0258 КОМАНДА 13 24 77772 УИА -6(М13)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240240756477772
    emit_word(W_0329, f);
    // --- WORD 0330 @ 002512 ---
// GENERATED/FROM-LST nakzad.lst:348 N_GEN 0259 КОМАНДА 12 24 00011 УИА 9(М12)
// GENERATED/FROM-LST nakzad.lst:349 N_GEN 0260 КОМАНДА 05 31 02664 ПВ
// G02662(М5)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240001127102664
    emit_word(W_0330, f);
    // === SECTION: G02512 ===
    // --- WORD 0331 @ 002513 ---
// GENERATED/FROM-LST nakzad.lst:350 N_GEN 0261 КОМАНДА 00 26 02511 G02512 ПО
// G02510
// GENERATED/FROM-LST nakzad.lst:351 N_GEN 0262 КОМАНДА 00 010 3731 СЧ D03727
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260251100103731
    emit_word(W_0331, f);
    // --- WORD 0332 @ 002514 ---
// GENERATED/FROM-LST nakzad.lst:352 N_GEN 0263 КОМАНДА 00 100 1750 ЗП ’71750’
// GENERATED/FROM-LST nakzad.lst:353 N_GEN 0264 КОМАНДА 00 30 02640 ПБ G02636
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100175003002640
    emit_word(W_0332, f);
    // === SECTION: G02514 ===
    // --- WORD 0333 @ 002515 ---
// GENERATED/FROM-LST nakzad.lst:354 N_GEN 0265 КОМАНДА 00 010 0000 G02514 СЧ РЯ
// GENERATED/FROM-LST nakzad.lst:355 N_GEN 0266 КОМАНДА 03 24 00040 УИА 32(М3)
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026516400040
    emit_word(W_0333, f);
    // --- WORD 0334 @ 002516 ---
// GENERATED/FROM-LST nakzad.lst:356 N_GEN 0267 КОМАНДА 00 26 02654 ПО G02652
// GENERATED/FROM-LST nakzad.lst:357 N_GEN 0268 КОМАНДА 13 24 03337 УИА
// G03335(М13)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260265456403337
    emit_word(W_0334, f);
    // --- WORD 0335 @ 002517 ---
// GENERATED/FROM-LST nakzad.lst:358 N_GEN 0269 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST nakzad.lst:359 N_GEN 0270 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001300360050
    emit_word(W_0335, f);
    // --- WORD 0336 @ 002520 ---
// GENERATED/FROM-LST nakzad.lst:360 N_GEN 0271 КОМАНДА 00 015 3732 ИЛИ D03730
// GENERATED/FROM-LST nakzad.lst:361 N_GEN 0272 КОМАНДА 00 000 0000  ЗП    ИСО91
// GENERATED/N2 R: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015373200000303
    emit_word(W_0336, f);
    // --- WORD 0337 @ 002521 ---
// GENERATED/FROM-LST nakzad.lst:362 N_GEN 0273 КОМАНДА 00 010 3261 СЧ G03257
// GENERATED/FROM-LST nakzad.lst:363 N_GEN 0274 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 R: +СБОР80/Е24П1=000162 +extra 10000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010326100110162
    emit_word(W_0337, f);
    // --- WORD 0338 @ 002522 ---
// GENERATED/FROM-LST nakzad.lst:364 N_GEN 0275 КОМАНДА 00 015 0000  ИЛИ   ИСО91
// GENERATED/FROM-LST nakzad.lst:365 N_GEN 0276 КОМАНДА 00 075 3261 Э75 G03257
// GENERATED/N2 L: +СБОР80/ИСО91=000303 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015030300753261
    emit_word(W_0338, f);
    // === SECTION: G02522 ===
    // --- WORD 0339 @ 002523 ---
// GENERATED/FROM-LST nakzad.lst:366 N_GEN 0277 КОМАНДА 17 24 72000 G02522 УИА
// ’72000’(М17)
// GENERATED/FROM-LST nakzad.lst:367 N_GEN 0278 КОМАНДА 16 24 77645 УИА
// ’77645’(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7647200072477645
    emit_word(W_0339, f);
    // === SECTION: G02523 ===
    // --- WORD 0340 @ 002524 ---
// GENERATED/FROM-LST nakzad.lst:368 N_GEN 0279 КОМАНДА 16 010 2471 G02523 СЧ
// ПОДГОТ+8(М16)
// GENERATED/FROM-LST nakzad.lst:369 N_GEN 0280 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010247174000000
    emit_word(W_0340, f);
    // --- WORD 0341 @ 002525 ---
// GENERATED/FROM-LST nakzad.lst:370 N_GEN 0281 КОМАНДА 16 37 02524 ЦИКЛ
// G02523(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370252402200000
    emit_word(W_0341, f);
    // === SECTION: G02525 ===
    // --- WORD 0342 @ 002526 ---
// GENERATED/FROM-LST nakzad.lst:372 N_GEN 0282 КОМАНДА 02 24 02021 G02525 УИА
// БУФ1(М2)
// GENERATED/FROM-LST nakzad.lst:373 N_GEN 0283 КОМАНДА 14 24 02336 УИА
// D02335(М14)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240202162402336
    emit_word(W_0342, f);
    // --- WORD 0343 @ 002527 ---
// GENERATED/FROM-LST nakzad.lst:374 N_GEN 0284 КОМАНДА 16 24 77772 УИА -6(М16)
// GENERATED/FROM-LST nakzad.lst:375 N_GEN 0285 КОМАНДА 15 31 02715 ПВ
// G02713(М15)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777267102715
    emit_word(W_0343, f);
    // --- WORD 0344 @ 002530 ---
// GENERATED/FROM-LST nakzad.lst:376 N_GEN 0286 КОМАНДА 00 100 2004 ЗП ’72004’
// GENERATED/FROM-LST nakzad.lst:377 N_GEN 0287 КОМАНДА 00 020 3733 СБР D03731
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100200400203733
    emit_word(W_0344, f);
    // --- WORD 0345 @ 002531 ---
// GENERATED/FROM-LST nakzad.lst:378 N_GEN 0288 КОМАНДА 00 000 2001 ЗП D02001
// GENERATED/FROM-LST nakzad.lst:379 N_GEN 0289 КОМАНДА 00 010 2022 СЧ БУФ1+1
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000200100102022
    emit_word(W_0345, f);
    // --- WORD 0346 @ 002532 ---
// GENERATED/FROM-LST nakzad.lst:380 N_GEN 0290 КОМАНДА 00 011 3734 И D03732
// GENERATED/FROM-LST nakzad.lst:381 N_GEN 0291 КОМАНДА 00 012 3734 НТЖ D03732
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011373400123734
    emit_word(W_0346, f);
    // --- WORD 0347 @ 002533 ---
// GENERATED/FROM-LST nakzad.lst:382 N_GEN 0292 КОМАНДА 00 26 02536 ПО G02535
// GENERATED/FROM-LST nakzad.lst:383 N_GEN 0293 КОМАНДА 00 010 2022 СЧ БУФ1+1
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260253600102022
    emit_word(W_0347, f);
    // --- WORD 0348 @ 002534 ---
// GENERATED/FROM-LST nakzad.lst:384 N_GEN 0294 КОМАНДА 00 100 2005 ЗП ’72005’
// GENERATED/FROM-LST nakzad.lst:385 N_GEN 0295 КОМАНДА 00 020 3733 СБР D03731
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100200500203733
    emit_word(W_0348, f);
    // --- WORD 0349 @ 002535 ---
// GENERATED/FROM-LST nakzad.lst:386 N_GEN 0296 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013002200000
    emit_word(W_0349, f);
    // === SECTION: G02535 ===
    // --- WORD 0350 @ 002536 ---
// GENERATED/FROM-LST nakzad.lst:388 N_GEN 0297 КОМАНДА 00 015 2001 G02535 ИЛИ
// D02001
// GENERATED/FROM-LST nakzad.lst:389 N_GEN 0298 КОМАНДА 00 000 2001 ЗП D02001
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015200100002001
    emit_word(W_0350, f);
    // --- WORD 0351 @ 002537 ---
// GENERATED/FROM-LST nakzad.lst:390 N_GEN 0299 КОМАНДА 00 26 02526 ПО G02525
// GENERATED/FROM-LST nakzad.lst:391 N_GEN 0300 КОМАНДА 16 24 77770 УИА -8(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260252672477770
    emit_word(W_0351, f);
    // --- WORD 0352 @ 002540 ---
// GENERATED/FROM-LST nakzad.lst:392 N_GEN 0301 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:393 N_GEN 0302 КОМАНДА 15 31 02715 ПВ
// G02713(М15)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067102715
    emit_word(W_0352, f);
    // --- WORD 0353 @ 002541 ---
// GENERATED/FROM-LST nakzad.lst:394 N_GEN 0303 КОМАНДА 00 011 3734 И D03732
// GENERATED/FROM-LST nakzad.lst:395 N_GEN 0304 КОМАНДА 00 012 3735 НТЖ D03733
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011373400123735
    emit_word(W_0353, f);
    // --- WORD 0354 @ 002542 ---
// GENERATED/FROM-LST nakzad.lst:396 N_GEN 0305 КОМАНДА 00 000 2004  ЗП    ЯЯ1
// GENERATED/FROM-LST nakzad.lst:397 N_GEN 0306 КОМАНДА 00 27 02544 ПЕ G02543
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000200402702544
    emit_word(W_0354, f);
    // --- WORD 0355 @ 002543 ---
// GENERATED/FROM-LST nakzad.lst:398 N_GEN 0307 КОМАНДА 00 010 3736 СЧ D03734
// GENERATED/FROM-LST nakzad.lst:399 N_GEN 0308 КОМАНДА 00 30 02545 ПБ G02544
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010373603002545
    emit_word(W_0355, f);
    // === SECTION: G02543 ===
    // --- WORD 0356 @ 002544 ---
// GENERATED/FROM-LST nakzad.lst:400 N_GEN 0309 КОМАНДА 00 010 3737 G02543 СЧ
// D03735
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010373702200000
    emit_word(W_0356, f);
    // === SECTION: G02544 ===
    // --- WORD 0357 @ 002545 ---
// GENERATED/FROM-LST nakzad.lst:402 N_GEN 0310 КОМАНДА 00 100 2017 G02544 ЗП
// ’72017’
// GENERATED/FROM-LST nakzad.lst:403 N_GEN 0311 КОМАНДА 16 24 77771 УИА -7(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100201772477771
    emit_word(W_0357, f);
    // --- WORD 0358 @ 002546 ---
// GENERATED/FROM-LST nakzad.lst:406 N_GEN 0312 КОМАНДА 13 24 77777 УИА -1(М13)
// GENERATED/FROM-LST nakzad.lst:407 N_GEN 0313 КОМАНДА 15 31 02715 ПВ
// G02713(М15)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5647777767102715
    emit_word(W_0358, f);
    // --- WORD 0359 @ 002547 ---
// GENERATED/FROM-LST nakzad.lst:408 N_GEN 0314 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST nakzad.lst:409 N_GEN 0315 КОМАНДА 00 000 2017 ЗП ВРЕТЕК
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000002017
    emit_word(W_0359, f);
    // === SECTION: G02547 ===
    // --- WORD 0360 @ 002550 ---
// GENERATED/FROM-LST nakzad.lst:410 N_GEN 0316 КОМАНДА 00 010 2021 G02547 СЧ
// БУФ1
// GENERATED/FROM-LST nakzad.lst:411 N_GEN 0317 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010202100360070
    emit_word(W_0360, f);
    // --- WORD 0361 @ 002551 ---
// GENERATED/FROM-LST nakzad.lst:412 N_GEN 0318 КОМАНДА 00 000 2021  ЗП    БУФ1
// GENERATED/FROM-LST nakzad.lst:413 N_GEN 0319 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000202100310000
    emit_word(W_0361, f);
    // --- WORD 0362 @ 002552 ---
// GENERATED/FROM-LST nakzad.lst:414 N_GEN 0320 КОМАНДА 00 000 2022 ЗП БУФ1+1
// GENERATED/FROM-LST nakzad.lst:415 N_GEN 0321 КОМАНДА 00 005 3740 ВЧ D03736
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000202200053740
    emit_word(W_0362, f);
    // --- WORD 0363 @ 002553 ---
// GENERATED/FROM-LST nakzad.lst:416 N_GEN 0322 КОМАНДА 00 26 02556 ПО G02555
// GENERATED/FROM-LST nakzad.lst:417 N_GEN 0323 КОМАНДА 00 010 2017 СЧ ВРЕТЕК
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260255600102017
    emit_word(W_0363, f);
    // --- WORD 0364 @ 002554 ---
// GENERATED/FROM-LST nakzad.lst:418 N_GEN 0324 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST nakzad.lst:419 N_GEN 0325 КОМАНДА 00 015 2022 ИЛИ БУФ1+1
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000152022
    emit_word(W_0364, f);
    // --- WORD 0365 @ 002555 ---
// GENERATED/FROM-LST nakzad.lst:420 N_GEN 0326 КОМАНДА 00 000 2017 ЗП ВРЕТЕК
// GENERATED/FROM-LST nakzad.lst:421 N_GEN 0327 КОМАНДА 13 37 02550 ЦИКЛ
// G02547(М13)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000201757702550
    emit_word(W_0365, f);
    // === SECTION: G02555 ===
    // --- WORD 0366 @ 002556 ---
// GENERATED/FROM-LST nakzad.lst:422 N_GEN 0328 КОМАНДА 00 010 2017 G02555 СЧ
// ВРЕТЕК
// GENERATED/FROM-LST nakzad.lst:423 N_GEN 0329 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010201700360040
    emit_word(W_0366, f);
    // --- WORD 0367 @ 002557 ---
// GENERATED/FROM-LST nakzad.lst:424 N_GEN 0330 КОМАНДА 00 015 3741 ИЛИ D03737
// GENERATED/FROM-LST nakzad.lst:425 N_GEN 0331 КОМАНДА 00 100 2027 ЗП ’72027’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015374101002027
    emit_word(W_0367, f);
    // --- WORD 0368 @ 002560 ---
// GENERATED/FROM-LST nakzad.lst:426 N_GEN 0332 КОМАНДА 16 24 77772 УИА -6(М16)
// GENERATED/FROM-LST nakzad.lst:427 N_GEN 0333 КОМАНДА 15 31 02715 ПВ
// G02713(М15)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777267102715
    emit_word(W_0368, f);
    // --- WORD 0369 @ 002561 ---
// GENERATED/FROM-LST nakzad.lst:428 N_GEN 0334 КОМАНДА 00 011 3742 И D03740
// GENERATED/FROM-LST nakzad.lst:429 N_GEN 0335 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011374200000265
    emit_word(W_0369, f);
    // --- WORD 0370 @ 002562 ---
// GENERATED/FROM-LST nakzad.lst:430 N_GEN 0336 КОМАНДА 00 011 3734 И D03732
// GENERATED/FROM-LST nakzad.lst:431 N_GEN 0337 КОМАНДА 00 012 3734 НТЖ D03732
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011373400123734
    emit_word(W_0370, f);
    // --- WORD 0371 @ 002563 ---
// GENERATED/FROM-LST nakzad.lst:432 N_GEN 0338 КОМАНДА 00 27 02565 ПЕ G02564
// GENERATED/FROM-LST nakzad.lst:433 N_GEN 0339 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270256500100000
    emit_word(W_0371, f);
    // --- WORD 0372 @ 002564 ---
// GENERATED/FROM-LST nakzad.lst:434 N_GEN 0340 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026502200000
    emit_word(W_0372, f);
    // === SECTION: G02564 ===
    // --- WORD 0373 @ 002565 ---
// GENERATED/FROM-LST nakzad.lst:436 N_GEN 0341 КОМАНДА 00 010 0000 G02564 СЧ РЯ
// GENERATED/FROM-LST nakzad.lst:437 N_GEN 0342 КОМАНДА 00 015 3743 ИЛИ D03741
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500153743
    emit_word(W_0373, f);
    // --- WORD 0374 @ 002566 ---
// GENERATED/FROM-LST nakzad.lst:438 N_GEN 0343 КОМАНДА 00 000 0000 ЗП ВЫЗДАР+3
// GENERATED/FROM-LST nakzad.lst:439 N_GEN 0344 КОМАНДА 00 000 2000 АТХ ’2000’
// GENERATED/N2 L: +СБОР80/ВЫЗДАР=001162 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000116500002000
    emit_word(W_0374, f);
    // --- WORD 0375 @ 002567 ---
// GENERATED/FROM-LST nakzad.lst:440 N_GEN 0345 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST nakzad.lst:441 N_GEN 0346 КОМАНДА 00 015 3744 ИЛИ D03742
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500153744
    emit_word(W_0375, f);
    // --- WORD 0376 @ 002570 ---
// GENERATED/FROM-LST nakzad.lst:442 N_GEN 0347 КОМАНДА 00 100 2036 ЗП ’72036’
// GENERATED/FROM-LST nakzad.lst:443 N_GEN 0348 КОМАНДА 16 24 77774 УИА -4(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100203672477774
    emit_word(W_0376, f);
    // --- WORD 0377 @ 002571 ---
// GENERATED/FROM-LST nakzad.lst:445 N_GEN 0349 КОМАНДА 15 31 02715 ПВ
// G02713(М15)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067102715
    emit_word(W_0377, f);
    // --- WORD 0378 @ 002572 ---
// GENERATED/FROM-LST nakzad.lst:446 N_GEN 0350 КОМАНДА 00 010 3736 СЧ D03734
// GENERATED/FROM-LST nakzad.lst:447 N_GEN 0351 КОМАНДА 00 100 2043 ЗП ’72043’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010373601002043
    emit_word(W_0378, f);
    // --- WORD 0379 @ 002573 ---
// GENERATED/FROM-LST nakzad.lst:448 N_GEN 0352 КОМАНДА 16 24 77774 УИА -4(М16)
// GENERATED/FROM-LST nakzad.lst:449 N_GEN 0353 КОМАНДА 15 31 02715 ПВ
// G02713(М15)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777467102715
    emit_word(W_0379, f);
    // --- WORD 0380 @ 002574 ---
// GENERATED/FROM-LST nakzad.lst:450 N_GEN 0354 КОМАНДА 00 011 3734 И D03732
// GENERATED/FROM-LST nakzad.lst:451 N_GEN 0355 КОМАНДА 00 015 3745 ИЛИ D03743
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011373400153745
    emit_word(W_0380, f);
    // --- WORD 0381 @ 002575 ---
// GENERATED/FROM-LST nakzad.lst:452 N_GEN 0356 КОМАНДА 00 100 2050 ЗП ’72050’
// GENERATED/FROM-LST nakzad.lst:453 N_GEN 0357 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100205000360150
    emit_word(W_0381, f);
    // --- WORD 0382 @ 002576 ---
// GENERATED/FROM-LST nakzad.lst:454 N_GEN 0358 КОМАНДА 00 000 2020  ЗП    РЕЖИМ
// GENERATED/FROM-LST nakzad.lst:455 N_GEN 0359 КОМАНДА 13 24 77765 УИА -11(М13)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000202056477765
    emit_word(W_0382, f);
    // --- WORD 0383 @ 002577 ---
// GENERATED/FROM-LST nakzad.lst:456 N_GEN 0360 КОМАНДА 00 010 2020  СЧ    РЕЖИМ
// GENERATED/FROM-LST nakzad.lst:457 N_GEN 0361 КОМАНДА 00 26 02627 ПО G02625
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010202002602627
    emit_word(W_0383, f);
    // --- WORD 0384 @ 002600 ---
// GENERATED/FROM-LST nakzad.lst:458 N_GEN 0362 КОМАНДА 00 005 3746 ВЧ D03744
// GENERATED/FROM-LST nakzad.lst:459 N_GEN 0363 КОМАНДА 00 27 02604 ПЕ G02602
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005374602702604
    emit_word(W_0384, f);
    // --- WORD 0385 @ 002601 ---
// GENERATED/FROM-LST nakzad.lst:460 N_GEN 0364 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST nakzad.lst:461 N_GEN 0365 КОМАНДА 00 000 2020  ЗП    РЕЖИМ
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000002020
    emit_word(W_0385, f);
    // --- WORD 0386 @ 002602 ---
// GENERATED/FROM-LST nakzad.lst:462 N_GEN 0366 КОМАНДА 00 010 3745 СЧ D03743
// GENERATED/FROM-LST nakzad.lst:463 N_GEN 0367 КОМАНДА 00 100 2050 ЗП ’72050’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010374501002050
    emit_word(W_0386, f);
    // --- WORD 0387 @ 002603 ---
// GENERATED/FROM-LST nakzad.lst:464 N_GEN 0368 КОМАНДА 00 30 02627 ПБ G02625
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300262702200000
    emit_word(W_0387, f);
    // === SECTION: G02602 ===
    // --- WORD 0388 @ 002604 ---
// GENERATED/FROM-LST nakzad.lst:466 N_GEN 0369 КОМАНДА 13 24 77771 G02602 УИА
// -7(М13)
// GENERATED/FROM-LST nakzad.lst:467 N_GEN 0370 КОМАНДА 16 24 77771 УИА -7(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5647777172477771
    emit_word(W_0388, f);
    // --- WORD 0389 @ 002605 ---
// GENERATED/FROM-LST nakzad.lst:468 N_GEN 0371 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0389, f);
    // === SECTION: G02604 ===
    // --- WORD 0390 @ 002606 ---
// GENERATED/FROM-LST nakzad.lst:472 N_GEN 0372 КОМАНДА 16 000 2015 G02604 ЗП
// ЯЯ2+7(М16)
// GENERATED/FROM-LST nakzad.lst:473 N_GEN 0373 КОМАНДА 16 37 02606 ЦИКЛ
// G02604(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000201573702606
    emit_word(W_0390, f);
    // === SECTION: G02605 ===
    // --- WORD 0391 @ 002607 ---
// GENERATED/FROM-LST nakzad.lst:474 N_GEN 0374 КОМАНДА 14 24 02454 G02605 УИА
// D02423+24(М14)
// GENERATED/FROM-LST nakzad.lst:475 N_GEN 0375 КОМАНДА 16 24 77774 УИА -4(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240245472477774
    emit_word(W_0391, f);
    // --- WORD 0392 @ 002610 ---
// GENERATED/FROM-LST nakzad.lst:476 N_GEN 0376 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:477 N_GEN 0377 КОМАНДА 15 31 02715 ПВ
// G02713(М15)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067102715
    emit_word(W_0392, f);
    // --- WORD 0393 @ 002611 ---
// GENERATED/FROM-LST nakzad.lst:478 N_GEN 0378 КОМАНДА 00 011 3734 И D03732
// GENERATED/FROM-LST nakzad.lst:479 N_GEN 0379 КОМАНДА 00 012 3734 НТЖ D03732
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011373400123734
    emit_word(W_0393, f);
    // --- WORD 0394 @ 002612 ---
// GENERATED/FROM-LST nakzad.lst:480 N_GEN 0380 КОМАНДА 00 26 02627 ПО G02625
// GENERATED/FROM-LST nakzad.lst:481 N_GEN 0381 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260262700100000
    emit_word(W_0394, f);
    // --- WORD 0395 @ 002613 ---
// GENERATED/FROM-LST nakzad.lst:482 N_GEN 0382 КОМАНДА 16 24 77776 УИА -2(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777602200000
    emit_word(W_0395, f);
    // === SECTION: G02612 ===
    // --- WORD 0396 @ 002614 ---
// GENERATED/FROM-LST nakzad.lst:484 N_GEN 0383 КОМАНДА 13 100 2131 G02612 ЗП
// ’72131’(М13)
// GENERATED/FROM-LST nakzad.lst:485 N_GEN 0384 КОМАНДА 00 010 2021  СЧ    БУФ1
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5500213100102021
    emit_word(W_0396, f);
    // --- WORD 0397 @ 002615 ---
// GENERATED/FROM-LST nakzad.lst:486 N_GEN 0385 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST nakzad.lst:487 N_GEN 0386 КОМАНДА 00 000 2021  ЗП    БУФ1
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000002021
    emit_word(W_0397, f);
    // --- WORD 0398 @ 002616 ---
// GENERATED/FROM-LST nakzad.lst:488 N_GEN 0387 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST nakzad.lst:489 N_GEN 0388 КОМАНДА 00 000 2022 ЗП БУФ1+1
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000000002022
    emit_word(W_0398, f);
    // --- WORD 0399 @ 002617 ---
// GENERATED/FROM-LST nakzad.lst:490 N_GEN 0389 КОМАНДА 00 006 3747 ВЧОБ D03745
// GENERATED/FROM-LST nakzad.lst:491 N_GEN 0390 КОМАНДА 00 26 02621 ПО G02617
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006374702602621
    emit_word(W_0399, f);
    // --- WORD 0400 @ 002620 ---
// GENERATED/FROM-LST nakzad.lst:492 N_GEN 0391 КОМАНДА 13 110 2131 СЧ
// ’72131’(М13)
// GENERATED/FROM-LST nakzad.lst:493 N_GEN 0392 КОМАНДА 00 30 02623 ПБ G02621
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5510213103002623
    emit_word(W_0400, f);
    // === SECTION: G02617 ===
    // --- WORD 0401 @ 002621 ---
// GENERATED/FROM-LST nakzad.lst:494 N_GEN 0393 КОМАНДА 13 110 2131 G02617 СЧ
// ’72131’(М13)
// GENERATED/FROM-LST nakzad.lst:495 N_GEN 0394 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5510213100360070
    emit_word(W_0401, f);
    // --- WORD 0402 @ 002622 ---
// GENERATED/FROM-LST nakzad.lst:496 N_GEN 0395 КОМАНДА 00 015 2022 ИЛИ БУФ1+1
// GENERATED/FROM-LST nakzad.lst:497 N_GEN 0396 КОМАНДА 16 37 02614 ЦИКЛ
// G02612(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015202273702614
    emit_word(W_0402, f);
    // === SECTION: G02621 ===
    // --- WORD 0403 @ 002623 ---
// GENERATED/FROM-LST nakzad.lst:498 N_GEN 0397 КОМАНДА 00 036 0050 G02621 СДА
// 64-24
// GENERATED/FROM-LST nakzad.lst:499 N_GEN 0398 КОМАНДА 00 015 3750 ИЛИ D03746
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005000153750
    emit_word(W_0403, f);
    // --- WORD 0404 @ 002624 ---
// GENERATED/FROM-LST nakzad.lst:500 N_GEN 0399 КОМАНДА 13 100 2131 ЗП
// ’72131’(М13)
// GENERATED/FROM-LST nakzad.lst:501 N_GEN 0400 КОМАНДА 00 020 3751 СБР D03747
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5500213100203751
    emit_word(W_0404, f);
    // --- WORD 0405 @ 002625 ---
// GENERATED/FROM-LST nakzad.lst:502 N_GEN 0401 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/FROM-LST nakzad.lst:503 N_GEN 0402 КОМАНДА 13 000 2015 ЗП
// ЯЯ2+7(М13)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014754002015
    emit_word(W_0405, f);
    // --- WORD 0406 @ 002626 ---
// GENERATED/FROM-LST nakzad.lst:504 N_GEN 0403 КОМАНДА 13 37 02607 ЦИКЛ
// G02605(М13)
// GENERATED/FROM-LST nakzad.lst:505 N_GEN 0404 КОМАНДА 13 25 00001 СЛИА 1(М13)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5770260756500001
    emit_word(W_0406, f);
    // === SECTION: G02625 ===
    // --- WORD 0407 @ 002627 ---
// GENERATED/FROM-LST nakzad.lst:506 N_GEN 0405 КОМАНДА 00 010 3730 G02625 СЧ
// D03726
// GENERATED/FROM-LST nakzad.lst:507 N_GEN 0406 КОМАНДА 13 100 2131 ЗП
// ’72131’(М13)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010373055002131
    emit_word(W_0407, f);
    // --- WORD 0408 @ 002630 ---
// GENERATED/FROM-LST nakzad.lst:508 N_GEN 0407 КОМАНДА 13 24 77775 УИА -3(М13)
// GENERATED/FROM-LST nakzad.lst:509 N_GEN 0408 КОМАНДА 12 24 00062 УИА 50(М12)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5647777552400062
    emit_word(W_0408, f);
    // --- WORD 0409 @ 002631 ---
// GENERATED/FROM-LST nakzad.lst:510 N_GEN 0409 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:511 N_GEN 0410 КОМАНДА 05 31 02664 ПВ
// G02662(М5)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000027102664
    emit_word(W_0409, f);
    // --- WORD 0410 @ 002632 ---
// GENERATED/FROM-LST nakzad.lst:512 N_GEN 0411 КОМАНДА 00 26 02523 ПО G02522
// GENERATED/FROM-LST nakzad.lst:513 N_GEN 0412 КОМАНДА 00 010 2020  СЧ    РЕЖИМ
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260252300102020
    emit_word(W_0410, f);
    // --- WORD 0411 @ 002633 ---
// GENERATED/FROM-LST nakzad.lst:514 N_GEN 0413 КОМАНДА 00 26 02636 ПО G02634
// GENERATED/FROM-LST nakzad.lst:515 N_GEN 0414 КОМАНДА 00 010 3261 СЧ G03257
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260263600103261
    emit_word(W_0411, f);
    // --- WORD 0412 @ 002634 ---
// GENERATED/FROM-LST nakzad.lst:516 N_GEN 0415 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST nakzad.lst:517 N_GEN 0416 КОМАНДА 00 015 3752 ИЛИ D03750
// GENERATED/N2 L: +СБОР80/Е24П1=000162 +extra 10000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016200153752
    emit_word(W_0412, f);
    // --- WORD 0413 @ 002635 ---
// GENERATED/FROM-LST nakzad.lst:518 N_GEN 0417 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:519 N_GEN 0418 КОМАНДА 00 075 3261 Э75 G03257
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000753261
    emit_word(W_0413, f);
    // === SECTION: G02634 ===
    // --- WORD 0414 @ 002636 ---
// GENERATED/FROM-LST nakzad.lst:520 N_GEN 0419 КОМАНДА 00 22 00000  G02634 МОДА
// GENERATED/FROM-LST nakzad.lst:521 N_GEN 0420 КОМАНДА 00 070 0000 Э70 ЗАПГП1
// GENERATED/N2 R: +СБОР80/ЗАПГП1=000233 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700233
    emit_word(W_0414, f);
    // --- WORD 0415 @ 002637 ---
// GENERATED/FROM-LST nakzad.lst:522 N_GEN 0421 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:523 N_GEN 0422 КОМАНДА 00 070 0000 Э70 ЗКАТ91
// GENERATED/N2 R: +СБОР80/ЗКАТ91=000177 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700177
    emit_word(W_0415, f);
    // === SECTION: G02636 ===
    // --- WORD 0416 @ 002640 ---
// GENERATED/FROM-LST nakzad.lst:524 N_GEN 0423 КОМАНДА 00 22 00000  G02636 МОДА
// GENERATED/FROM-LST nakzad.lst:525 N_GEN 0424 КОМАНДА 00 071 0000 Э71 ВЫДАЧА
// GENERATED/N2 R: +СБОР80/ВЫДАЧА=000170 +extra 10000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000710170
    emit_word(W_0416, f);
    // --- WORD 0417 @ 002641 ---
// GENERATED/FROM-LST nakzad.lst:526 N_GEN 0425 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:527 N_GEN 0426 КОМАНДА 00 071 0000  Э71   ОСВОБ
// GENERATED/N2 R: +СБОР80/ОСВОБ=000214 +extra 10000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000710214
    emit_word(W_0417, f);
    // --- WORD 0418 @ 002642 ---
// GENERATED/FROM-LST nakzad.lst:528 N_GEN 0427 КОМАНДА 00 010 0000  СЧ    ВХОД2
// GENERATED/FROM-LST nakzad.lst:529 N_GEN 0428 КОМАНДА 00 27 02645 ПЕ G02643
// GENERATED/N2 L: +СБОР80/ВХОД2=000141 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014102702645
    emit_word(W_0418, f);
    // === SECTION: G02641 ===
    // --- WORD 0419 @ 002643 ---
// GENERATED/FROM-LST nakzad.lst:530 N_GEN 0429 КОМАНДА 03 24 00000 G02641 УИА
// (М3)
// GENERATED/FROM-LST nakzad.lst:531 N_GEN 0430 КОМАНДА 00 050 0100  Э50   ’100’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1640000000500100
    emit_word(W_0419, f);
    // --- WORD 0420 @ 002644 ---
// GENERATED/FROM-LST nakzad.lst:532 N_GEN 0431 КОМАНДА 00 012 2001 НТЖ D02001
// GENERATED/FROM-LST nakzad.lst:533 N_GEN 0432 КОМАНДА 00 27 02654 ПЕ G02652
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012200102702654
    emit_word(W_0420, f);
    // === SECTION: G02643 ===
    // --- WORD 0421 @ 002645 ---
// GENERATED/FROM-LST nakzad.lst:536 N_GEN 0433 КОМАНДА 01 24 77771 G02643 УИА
// -7(М1)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0647777102200000
    emit_word(W_0421, f);
    // === SECTION: G02644 ===
    // --- WORD 0422 @ 002646 ---
// GENERATED/FROM-LST nakzad.lst:538 N_GEN 0434 КОМАНДА 00 010 0000 G02644 СЧ
// НОМДИС
// GENERATED/FROM-LST nakzad.lst:539 N_GEN 0435 КОМАНДА 00 050 0131  Э50   ’131’
// GENERATED/N2 L: +СБОР80/НОМДИС=000142 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014200500131
    emit_word(W_0422, f);
    // --- WORD 0423 @ 002647 ---
// GENERATED/FROM-LST nakzad.lst:540 N_GEN 0436 КОМАНДА 00 26 02656 ПО G02654
// GENERATED/FROM-LST nakzad.lst:541 N_GEN 0437 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260265600360076
    emit_word(W_0423, f);
    // --- WORD 0424 @ 002650 ---
// GENERATED/FROM-LST nakzad.lst:542 N_GEN 0438 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST nakzad.lst:543 N_GEN 0439 КОМАНДА 00 012 0000  НТЖ   Е4
// GENERATED/N2 R: +СБОР80/Е4=000126 +extra 20000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000300120126
    emit_word(W_0424, f);
    // --- WORD 0425 @ 002651 ---
// GENERATED/FROM-LST nakzad.lst:544 N_GEN 0440 КОМАНДА 00 27 02654 ПЕ G02652
// GENERATED/FROM-LST nakzad.lst:545 N_GEN 0441 КОМАНДА 00 010 0000  СЧ    Е7
// GENERATED/N2 R: +СБОР80/Е7=000123 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270265400100123
    emit_word(W_0425, f);
    // --- WORD 0426 @ 002652 ---
// GENERATED/FROM-LST nakzad.lst:546 N_GEN 0442 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:547 N_GEN 0443 КОМАНДА 00 050 7700 Э50 ’7700’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000507700
    emit_word(W_0426, f);
    // --- WORD 0427 @ 002653 ---
// GENERATED/FROM-LST nakzad.lst:548 N_GEN 0444 КОМАНДА 01 37 02646 ЦИКЛ
// G02644(М1)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0770264602200000
    emit_word(W_0427, f);
    // === SECTION: G02652 ===
    // --- WORD 0428 @ 002654 ---
// GENERATED/FROM-LST nakzad.lst:550 N_GEN 0445 КОМАНДА 00 22 00000  G02652 МОДА
// GENERATED/FROM-LST nakzad.lst:551 N_GEN 0446 КОМАНДА 00 064 2270 Э64 D02267
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000642270
    emit_word(W_0428, f);
    // --- WORD 0429 @ 002655 ---
// GENERATED/FROM-LST nakzad.lst:552 N_GEN 0447 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:553 N_GEN 0448 КОМАНДА 00 074 0000  Э74
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000740000
    emit_word(W_0429, f);
    // === SECTION: G02654 ===
    // --- WORD 0430 @ 002656 ---
// GENERATED/FROM-LST nakzad.lst:554 N_GEN 0449 КОМАНДА 00 010 0000 G02654 СЧ
// СИСПАР
// GENERATED/FROM-LST nakzad.lst:555 N_GEN 0450 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +СБОР80/СИСПАР=000143 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014300400015
    emit_word(W_0430, f);
    // --- WORD 0431 @ 002657 ---
// GENERATED/FROM-LST nakzad.lst:556 N_GEN 0451 КОМАНДА 00 010 0000 СЧ НОМДИС
// GENERATED/FROM-LST nakzad.lst:557 N_GEN 0452 КОМАНДА 00 050 0121  Э50   ’121’
// GENERATED/N2 L: +СБОР80/НОМДИС=000142 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014200500121
    emit_word(W_0431, f);
    // --- WORD 0432 @ 002660 ---
// GENERATED/FROM-LST nakzad.lst:558 N_GEN 0453 КОМАНДА 00 010 0000 СЧ СИСПАР
// GENERATED/FROM-LST nakzad.lst:559 N_GEN 0454 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +СБОР80/СИСПАР=000143 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014300360130
    emit_word(W_0432, f);
    // --- WORD 0433 @ 002661 ---
// GENERATED/FROM-LST nakzad.lst:560 N_GEN 0455 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST nakzad.lst:561 N_GEN 0456 КОМАНДА 00 010 0000 СЧ НОМДИС
// GENERATED/N2 R: +СБОР80/НОМДИС=000142 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001500100142
    emit_word(W_0433, f);
    // --- WORD 0434 @ 002662 ---
// GENERATED/FROM-LST nakzad.lst:562 N_GEN 0457 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:563 N_GEN 0458 КОМАНДА 00 050 0121  Э50   ’121’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500121
    emit_word(W_0434, f);
    // --- WORD 0435 @ 002663 ---
// GENERATED/FROM-LST nakzad.lst:564 N_GEN 0459 КОМАНДА 11 30 00000  ПБ    (М11)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4700000002200000
    emit_word(W_0435, f);
    // === SECTION: G02662 ===
    // --- WORD 0436 @ 002664 ---
// GENERATED/FROM-LST nakzad.lst:566 N_GEN 0460 КОМАНДА 14 24 02407 G02662 УИА
// D02406(М14)
// GENERATED/FROM-LST nakzad.lst:567 N_GEN 0461 КОМАНДА 16 24 77767 УИА -9(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240240772477767
    emit_word(W_0436, f);
    // --- WORD 0437 @ 002665 ---
// GENERATED/FROM-LST nakzad.lst:568 N_GEN 0462 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:569 N_GEN 0463 КОМАНДА 15 31 02715 ПВ
// G02713(М15)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067102715
    emit_word(W_0437, f);
    // --- WORD 0438 @ 002666 ---
// GENERATED/FROM-LST nakzad.lst:570 N_GEN 0464 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST nakzad.lst:571 N_GEN 0465 КОМАНДА 00 000 0000  ЗП    SТ
// GENERATED/N2 R: +СБОР80/SТ=000267 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036015000000267
    emit_word(W_0438, f);
    // --- WORD 0439 @ 002667 ---
// GENERATED/FROM-LST nakzad.lst:572 N_GEN 0466 КОМАНДА 00 26  0000  ПО    СТОП
// GENERATED/FROM-LST nakzad.lst:573 N_GEN 0467 КОМАНДА 00 006 3753 ВЧОБ D03751
// GENERATED/N2 L: +СБОР80/СТОП=000023 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260002300063753
    emit_word(W_0439, f);
    // --- WORD 0440 @ 002670 ---
// GENERATED/FROM-LST nakzad.lst:574 N_GEN 0468 КОМАНДА 00 27  0000  ПЕ    СТОП
// GENERATED/FROM-LST nakzad.lst:575 N_GEN 0469 КОМАНДА 00 010 0000  СЧ    SТ
// GENERATED/N2 L: +СБОР80/СТОП=000023 +extra 00000
// GENERATED/N2 R: +СБОР80/SТ=000267 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270002300100267
    emit_word(W_0440, f);
    // --- WORD 0441 @ 002671 ---
// GENERATED/FROM-LST nakzad.lst:576 N_GEN 0470 КОМАНДА 00 100 1777 ЗП ’71777’
// GENERATED/FROM-LST nakzad.lst:577 N_GEN 0471 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100177700360030
    emit_word(W_0441, f);
    // --- WORD 0442 @ 002672 ---
// GENERATED/FROM-LST nakzad.lst:578 N_GEN 0472 КОМАНДА 00 015 3745 ИЛИ D03743
// GENERATED/FROM-LST nakzad.lst:579 N_GEN 0473 КОМАНДА 12 100 2000 ЗП
// ’72000’(М12)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015374551002000
    emit_word(W_0442, f);
    // --- WORD 0443 @ 002673 ---
// GENERATED/FROM-LST nakzad.lst:580 N_GEN 0474 КОМАНДА 00 010 0000  СЧ    ВХОД2
// GENERATED/FROM-LST nakzad.lst:581 N_GEN 0475 КОМАНДА 03 24 77770 УИА -8(М3)
// GENERATED/N2 L: +СБОР80/ВХОД2=000141 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014116477770
    emit_word(W_0443, f);
    // --- WORD 0444 @ 002674 ---
// GENERATED/FROM-LST nakzad.lst:582 N_GEN 0476 КОМАНДА 00 26 02676 ПО G02674
// GENERATED/FROM-LST nakzad.lst:583 N_GEN 0477 КОМАНДА 03 24 77771 УИА -7(М3)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260267616477771
    emit_word(W_0444, f);
    // --- WORD 0445 @ 002675 ---
// GENERATED/FROM-LST nakzad.lst:584 N_GEN 0478 КОМАНДА 14 24 02424 УИА
// D02423(М14)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240242402200000
    emit_word(W_0445, f);
    // === SECTION: G02674 ===
    // --- WORD 0446 @ 002676 ---
// GENERATED/FROM-LST nakzad.lst:586 N_GEN 0479 КОМАНДА 16 24 77776 G02674 УИА
// -2(М16)
// GENERATED/FROM-LST nakzad.lst:587 N_GEN 0480 КОМАНДА 15 31 02715 ПВ
// G02713(М15)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777667102715
    emit_word(W_0446, f);
    // === SECTION: G02675 ===
    // --- WORD 0447 @ 002677 ---
// GENERATED/FROM-LST nakzad.lst:588 N_GEN 0481 КОМАНДА 00 011 3754 G02675 И
// D03752
// GENERATED/FROM-LST nakzad.lst:589 N_GEN 0482 КОМАНДА 00 000 0000  ЗП    SТ
// GENERATED/N2 R: +СБОР80/SТ=000267 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011375400000267
    emit_word(W_0447, f);
    // --- WORD 0448 @ 002700 ---
// GENERATED/FROM-LST nakzad.lst:590 N_GEN 0483 КОМАНДА 13 036 0150 СДА
// 64+40(М13)
// GENERATED/FROM-LST nakzad.lst:591 N_GEN 0484 КОМАНДА 13 25 77775 СЛИА -3(М13)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5436015056577775
    emit_word(W_0448, f);
    // --- WORD 0449 @ 002701 ---
// GENERATED/FROM-LST nakzad.lst:592 N_GEN 0485 КОМАНДА 00 115 1777 ИЛИ ’71777’
// GENERATED/FROM-LST nakzad.lst:593 N_GEN 0486 КОМАНДА 00 100 1777 ЗП ’71777’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0115177701001777
    emit_word(W_0449, f);
    // --- WORD 0450 @ 002702 ---
// GENERATED/FROM-LST nakzad.lst:594 N_GEN 0487 КОМАНДА 00 010 0000  СЧ    SТ
// GENERATED/FROM-LST nakzad.lst:595 N_GEN 0488 КОМАНДА 00 015 3745 ИЛИ D03743
// GENERATED/N2 L: +СБОР80/SТ=000267 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026700153745
    emit_word(W_0450, f);
    // --- WORD 0451 @ 002703 ---
// GENERATED/FROM-LST nakzad.lst:596 N_GEN 0489 КОМАНДА 12 100 2003 ЗП
// ’72003’(М12)
// GENERATED/FROM-LST nakzad.lst:597 N_GEN 0490 КОМАНДА 12 25 00003 СЛИА 3(М12)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5100200352500003
    emit_word(W_0451, f);
    // --- WORD 0452 @ 002704 ---
// GENERATED/FROM-LST nakzad.lst:598 N_GEN 0491 КОМАНДА 03 37 02676 ЦИКЛ
// G02674(М3)
// GENERATED/FROM-LST nakzad.lst:601 N_GEN 0492 КОМАНДА 00 110 1777 СЧ ’71777’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1770267601101777
    emit_word(W_0452, f);
    // --- WORD 0453 @ 002705 ---
// GENERATED/FROM-LST nakzad.lst:602 N_GEN 0493 КОМАНДА 00 000 2016 ЗП ШКАЭК1
// GENERATED/FROM-LST nakzad.lst:603 N_GEN 0494 КОМАНДА 03 24 72000 УИА
// ’72000’(М3)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000201616472000
    emit_word(W_0453, f);
    // --- WORD 0454 @ 002706 ---
// GENERATED/FROM-LST nakzad.lst:604 N_GEN 0495 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:605 N_GEN 0496 КОМАНДА 00 071 0000 Э71 ПОКАЗП
// GENERATED/N2 R: +СБОР80/ПОКАЗП=000174 +extra 10000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000710174
    emit_word(W_0454, f);
    // --- WORD 0455 @ 002707 ---
// GENERATED/FROM-LST nakzad.lst:606 N_GEN 0497 КОМАНДА 00 010 3755 СЧ D03753
// GENERATED/FROM-LST nakzad.lst:607 N_GEN 0498 КОМАНДА 00 000 2021  ЗП    БУФ1
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010375500002021
    emit_word(W_0455, f);
    // --- WORD 0456 @ 002710 ---
// GENERATED/FROM-LST nakzad.lst:608 N_GEN 0499 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:609 N_GEN 0500 КОМАНДА 00 071 0000  Э71   ОБМТ2
// GENERATED/N2 R: +СБОР80/ОБМТ2=000172 +extra 10000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000710172
    emit_word(W_0456, f);
    // --- WORD 0457 @ 002711 ---
// GENERATED/FROM-LST nakzad.lst:610 N_GEN 0501 КОМАНДА 00 010 2021  СЧ    БУФ1
// GENERATED/FROM-LST nakzad.lst:611 N_GEN 0502 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010202100360130
    emit_word(W_0457, f);
    // --- WORD 0458 @ 002712 ---
// GENERATED/FROM-LST nakzad.lst:612 N_GEN 0503 КОМАНДА 00 012 3756 НТЖ D03754
// GENERATED/FROM-LST nakzad.lst:613 N_GEN 0504 КОМАНДА 00 26  0000  ПО    СТОП
// GENERATED/N2 R: +СБОР80/СТОП=000023 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012375602600023
    emit_word(W_0458, f);
    // --- WORD 0459 @ 002713 ---
// GENERATED/FROM-LST nakzad.lst:614 N_GEN 0505 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST nakzad.lst:615 N_GEN 0506 КОМАНДА 00 012 3753 НТЖ D03751
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012000123753
    emit_word(W_0459, f);
    // --- WORD 0460 @ 002714 ---
// GENERATED/FROM-LST nakzad.lst:616 N_GEN 0507 КОМАНДА 05 30 00000  ПБ    (М5)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2700000002200000
    emit_word(W_0460, f);
    // === SECTION: G02713 ===
    // --- WORD 0461 @ 002715 ---
// GENERATED/FROM-LST nakzad.lst:618 N_GEN 0508 КОМАНДА 17 24 02021 G02713 УИА
// БУФ1(М17)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640202102200000
    emit_word(W_0461, f);
    // === SECTION: G02714 ===
    // --- WORD 0462 @ 002716 ---
// GENERATED/FROM-LST nakzad.lst:620 N_GEN 0509 КОМАНДА 14 010 0000 G02714 СЧ
// (М14)
// GENERATED/FROM-LST nakzad.lst:621 N_GEN 0510 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000074000000
    emit_word(W_0462, f);
    // --- WORD 0463 @ 002717 ---
// GENERATED/FROM-LST nakzad.lst:622 N_GEN 0511 КОМАНДА 14 25 00001 СЛИА 1(М14)
// GENERATED/FROM-LST nakzad.lst:623 N_GEN 0512 КОМАНДА 16 37 02716 ЦИКЛ
// G02714(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000173702716
    emit_word(W_0463, f);
    // --- WORD 0464 @ 002720 ---
// GENERATED/FROM-LST nakzad.lst:624 N_GEN 0513 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:625 N_GEN 0514 КОМАНДА 00 071 0000  Э71   ОБМТ2
// GENERATED/N2 R: +СБОР80/ОБМТ2=000172 +extra 10000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000710172
    emit_word(W_0464, f);
    // --- WORD 0465 @ 002721 ---
// GENERATED/FROM-LST nakzad.lst:626 N_GEN 0515 КОМАНДА 00 010 2021  СЧ    БУФ1
// GENERATED/FROM-LST nakzad.lst:627 N_GEN 0516 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010202167000000
    emit_word(W_0465, f);
    // === SECTION: ПЕРЗАД ===
    // --- WORD 0466 @ 002722 ---
// GENERATED/FROM-LST nakzad.lst:628 N_GEN 0517 КОМАНДА 00 000 0000 ПЕРЗАД ЗП
// ПСС
// GENERATED/FROM-LST nakzad.lst:629 N_GEN 0518 КОМАНДА 00 000 0000  ЗП    ДЧАС
// GENERATED/N2 L: +СБОР80/ПСС=000264 +extra 00000
// GENERATED/N2 R: +СБОР80/ДЧАС=000241 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026400000241
    emit_word(W_0466, f);
    // --- WORD 0467 @ 002723 ---
// GENERATED/FROM-LST nakzad.lst:630 N_GEN 0519 КОМАНДА 16 24 77201 УИА
// ’77201’(М16)
// GENERATED/FROM-LST nakzad.lst:631 N_GEN 0520 КОМАНДА 17 24 10000 УИА
// ’10000’(М17)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247720176410000
    emit_word(W_0467, f);
    // === SECTION: G02722 ===
    // --- WORD 0468 @ 002724 ---
// GENERATED/FROM-LST nakzad.lst:632 N_GEN 0521 КОМАНДА 17 000 0000 G02722 ЗП
// (М17)
// GENERATED/FROM-LST nakzad.lst:633 N_GEN 0522 КОМАНДА 16 37 02724 ЦИКЛ
// G02722(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000073702724
    emit_word(W_0468, f);
    // --- WORD 0469 @ 002725 ---
// GENERATED/FROM-LST nakzad.lst:634 N_GEN 0523 КОМАНДА 00 010 0000  СЧ    БАЗА
// GENERATED/FROM-LST nakzad.lst:635 N_GEN 0524 КОМАНДА 00 26 02727 ПО G02725
// GENERATED/N2 L: +СБОР80/БАЗА=000230 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010023002602727
    emit_word(W_0469, f);
    // --- WORD 0470 @ 002726 ---
// GENERATED/FROM-LST nakzad.lst:636 N_GEN 0525 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:637 N_GEN 0526 КОМАНДА 00 070 0000 Э70 ЧТБАЗ1
// GENERATED/N2 R: +СБОР80/ЧТБАЗ1=000135 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700135
    emit_word(W_0470, f);
    // === SECTION: G02725 ===
    // --- WORD 0471 @ 002727 ---
// GENERATED/FROM-LST nakzad.lst:638 N_GEN 0527 КОМАНДА 00 110 0000 G02725 СЧ
// ’70000’
// GENERATED/FROM-LST nakzad.lst:639 N_GEN 0528 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110000000400003
    emit_word(W_0471, f);
    // --- WORD 0472 @ 002730 ---
// GENERATED/FROM-LST nakzad.lst:640 N_GEN 0529 КОМАНДА 03 110 0000 СЧ
// ’70000’(М3)
// GENERATED/FROM-LST nakzad.lst:641 N_GEN 0530 КОМАНДА 00 011 3757 И D03755
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1510000000113757
    emit_word(W_0472, f);
    // --- WORD 0473 @ 002731 ---
// GENERATED/FROM-LST nakzad.lst:642 N_GEN 0531 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST nakzad.lst:643 N_GEN 0532 КОМАНДА 03 110 0000 СЧ
// ’70000’(М3)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000515100000
    emit_word(W_0473, f);
    // --- WORD 0474 @ 002732 ---
// GENERATED/FROM-LST nakzad.lst:644 N_GEN 0533 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST nakzad.lst:645 N_GEN 0534 КОМАНДА 00 011 3757 И D03755
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011200113757
    emit_word(W_0474, f);
    // --- WORD 0475 @ 002733 ---
// GENERATED/FROM-LST nakzad.lst:646 N_GEN 0535 КОМАНДА 00 000 0000  ЗП    NЗОН
// GENERATED/FROM-LST nakzad.lst:647 N_GEN 0536 КОМАНДА 00 015 0000  ИЛИ   ЧС
// GENERATED/N2 L: +СБОР80/NЗОН=000261 +extra 00000
// GENERATED/N2 R: +СБОР80/ЧС=000221 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026100150221
    emit_word(W_0475, f);
    // --- WORD 0476 @ 002734 ---
// GENERATED/FROM-LST nakzad.lst:648 N_GEN 0537 КОМАНДА 00 000 0000  ЗП    ИСО91
// GENERATED/FROM-LST nakzad.lst:649 N_GEN 0538 КОМАНДА 00 012 0000  НТЖ   Е40
// GENERATED/N2 L: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/N2 R: +СБОР80/Е40=000062 +extra 20000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000030300120062
    emit_word(W_0476, f);
    // --- WORD 0477 @ 002735 ---
// GENERATED/FROM-LST nakzad.lst:650 N_GEN 0539 КОМАНДА 00 000 0000  ЗП    ЗАПСТ
// GENERATED/FROM-LST nakzad.lst:651 N_GEN 0540 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/N2 L: +СБОР80/ЗАПСТ=000250 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000025012400000
    emit_word(W_0477, f);
    // --- WORD 0478 @ 002736 ---
// GENERATED/FROM-LST nakzad.lst:652 N_GEN 0541 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST nakzad.lst:653 N_GEN 0542 КОМАНДА 00 070 0000  Э70   ИСО91
// GENERATED/N2 R: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3240000000700303
    emit_word(W_0478, f);
    // --- WORD 0479 @ 002737 ---
// GENERATED/FROM-LST nakzad.lst:654 N_GEN 0543 КОМАНДА 01 24 77771 УИА -7(М1)
// GENERATED/FROM-LST nakzad.lst:655 N_GEN 0544 КОМАНДА 04 24 00004  УИА   4(М4)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0647777122400004
    emit_word(W_0479, f);
    // === SECTION: G02736 ===
    // --- WORD 0480 @ 002740 ---
// GENERATED/FROM-LST nakzad.lst:656 N_GEN 0545 КОМАНДА 01 110 1763 G02736 СЧ
// ’71763’(М1)
// GENERATED/FROM-LST nakzad.lst:657 N_GEN 0546 КОМАНДА 00 26 02755 ПО G02753
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0510176302602755
    emit_word(W_0480, f);
    // --- WORD 0481 @ 002741 ---
// GENERATED/FROM-LST nakzad.lst:658 N_GEN 0547 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/FROM-LST nakzad.lst:659 N_GEN 0548 КОМАНДА 00 000 0000  ЗП    N
// GENERATED/N2 R: +СБОР80/N=000257 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036014700000257
    emit_word(W_0481, f);
    // --- WORD 0482 @ 002742 ---
// GENERATED/FROM-LST nakzad.lst:660 N_GEN 0549 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST nakzad.lst:661 N_GEN 0550 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000000360144
    emit_word(W_0482, f);
    // --- WORD 0483 @ 002743 ---
// GENERATED/FROM-LST nakzad.lst:662 N_GEN 0551 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST nakzad.lst:663 N_GEN 0552 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000400310000
    emit_word(W_0483, f);
    // --- WORD 0484 @ 002744 ---
// GENERATED/FROM-LST nakzad.lst:666 N_GEN 0553 КОМАНДА 00 036 0125  СДА   64+21
// GENERATED/FROM-LST nakzad.lst:667 N_GEN 0554 КОМАНДА 00 000 0000  ЗП    SХ
// GENERATED/N2 R: +СБОР80/SХ=000270 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012500000270
    emit_word(W_0484, f);
    // --- WORD 0485 @ 002745 ---
// GENERATED/FROM-LST nakzad.lst:668 N_GEN 0555 КОМАНДА 00 010 0000  СЧ    N
// GENERATED/FROM-LST nakzad.lst:669 N_GEN 0556 КОМАНДА 00 015 0000  ИЛИ   Ч53
// GENERATED/N2 L: +СБОР80/N=000257 +extra 00000
// GENERATED/N2 R: +СБОР80/Ч53=000222 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010025700150222
    emit_word(W_0485, f);
    // --- WORD 0486 @ 002746 ---
// GENERATED/FROM-LST nakzad.lst:670 N_GEN 0557 КОМАНДА 00 000 0000  ЗП    ИСО53
// GENERATED/FROM-LST nakzad.lst:671 N_GEN 0558 КОМАНДА 00 070 0000  Э70   ИСО53
// GENERATED/N2 L: +СБОР80/ИСО53=000255 +extra 00000
// GENERATED/N2 R: +СБОР80/ИСО53=000255 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000025500700255
    emit_word(W_0486, f);
    // --- WORD 0487 @ 002747 ---
// GENERATED/FROM-LST nakzad.lst:672 N_GEN 0559 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:673 N_GEN 0560 КОМАНДА 16 31 0000 ПВ
// КОНСУМ(М16)
// GENERATED/N2 R: +СБОР80/КОНСУМ=001323 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101323
    emit_word(W_0487, f);
    // --- WORD 0488 @ 002750 ---
// GENERATED/FROM-LST nakzad.lst:674 N_GEN 0561 КОМАНДА 00 012 0000  НТЖ   SХ
// GENERATED/FROM-LST nakzad.lst:675 N_GEN 0562 КОМАНДА 00 26 03021 ПО G03017
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 20000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012027002603021
    emit_word(W_0488, f);
    // --- WORD 0489 @ 002751 ---
// GENERATED/FROM-LST nakzad.lst:676 N_GEN 0563 КОМАНДА 01 37 02740 ЦИКЛ
// G02736(М1)
// GENERATED/FROM-LST nakzad.lst:677 N_GEN 0564 КОМАНДА 16 24 77772 УИА -6(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0770274072477772
    emit_word(W_0489, f);
    // === SECTION: G02750 ===
    // --- WORD 0490 @ 002752 ---
// GENERATED/FROM-LST nakzad.lst:678 N_GEN 0565 КОМАНДА 16 110 1763 G02750 СЧ
// ’71763’(М16)
// GENERATED/FROM-LST nakzad.lst:679 N_GEN 0566 КОМАНДА 16 100 1762 ЗП
// ’71762’(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7110176371001762
    emit_word(W_0490, f);
    // --- WORD 0491 @ 002753 ---
// GENERATED/FROM-LST nakzad.lst:680 N_GEN 0567 КОМАНДА 16 37 02752 ЦИКЛ
// G02750(М16)
// GENERATED/FROM-LST nakzad.lst:681 N_GEN 0568 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370275200100000
    emit_word(W_0491, f);
    // --- WORD 0492 @ 002754 ---
// GENERATED/FROM-LST nakzad.lst:682 N_GEN 0569 КОМАНДА 00 100 1763 ЗП ’71763’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100176302200000
    emit_word(W_0492, f);
    // === SECTION: G02753 ===
    // --- WORD 0493 @ 002755 ---
// GENERATED/FROM-LST nakzad.lst:684 N_GEN 0570 КОМАНДА 00 010 3760 G02753 ХТА
// ’3760’
// GENERATED/FROM-LST nakzad.lst:685 N_GEN 0571 КОМАНДА 00 000 0000  ЗП    N
// GENERATED/N2 R: +СБОР80/N=000257 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010376000000257
    emit_word(W_0493, f);
    // --- WORD 0494 @ 002756 ---
// GENERATED/FROM-LST nakzad.lst:686 N_GEN 0572 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST nakzad.lst:687 N_GEN 0573 КОМАНДА 00 000 0000 ЗП КОЛЗАД
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 00000
// GENERATED/N2 R: +СБОР80/КОЛЗАД=000256 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013100000256
    emit_word(W_0494, f);
    // === SECTION: G02755 ===
    // --- WORD 0495 @ 002757 ---
// GENERATED/FROM-LST nakzad.lst:688 N_GEN 0574 КОМАНДА 00 010 0000 G02755 СЧ N
// GENERATED/FROM-LST nakzad.lst:689 N_GEN 0575 КОМАНДА 00 015 0000  ИЛИ   Ч53
// GENERATED/N2 L: +СБОР80/N=000257 +extra 00000
// GENERATED/N2 R: +СБОР80/Ч53=000222 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010025700150222
    emit_word(W_0495, f);
    // --- WORD 0496 @ 002760 ---
// GENERATED/FROM-LST nakzad.lst:690 N_GEN 0576 КОМАНДА 00 000 0000  ЗП    ИСО53
// GENERATED/FROM-LST nakzad.lst:691 N_GEN 0577 КОМАНДА 00 010 0000 СЧ НОМДИС
// GENERATED/N2 L: +СБОР80/ИСО53=000255 +extra 00000
// GENERATED/N2 R: +СБОР80/НОМДИС=000142 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000025500100142
    emit_word(W_0496, f);
    // --- WORD 0497 @ 002761 ---
// GENERATED/FROM-LST nakzad.lst:692 N_GEN 0578 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:693 N_GEN 0579 КОМАНДА 00 050 0115  Э50   ’115’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500115
    emit_word(W_0497, f);
    // --- WORD 0498 @ 002762 ---
// GENERATED/FROM-LST nakzad.lst:694 N_GEN 0580 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:695 N_GEN 0581 КОМАНДА 00 070 0000  Э70   ИСО53
// GENERATED/N2 R: +СБОР80/ИСО53=000255 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700255
    emit_word(W_0498, f);
    // --- WORD 0499 @ 002763 ---
// GENERATED/FROM-LST nakzad.lst:696 N_GEN 0582 КОМАНДА 00 010 0000 СЧ НОМДИС
// GENERATED/FROM-LST nakzad.lst:697 N_GEN 0583 КОМАНДА 00 050 0116  Э50   ’116’
// GENERATED/N2 L: +СБОР80/НОМДИС=000142 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014200500116
    emit_word(W_0499, f);
    // --- WORD 0500 @ 002764 ---
// GENERATED/FROM-LST nakzad.lst:698 N_GEN 0584 КОМАНДА 00 110 4000 СЧ ’74000’
// GENERATED/FROM-LST nakzad.lst:699 N_GEN 0585 КОМАНДА 00 012 0000 НТЖ РАЗКОД
// GENERATED/N2 R: +СБОР80/РАЗКОД=000217 +extra 20000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110400000120217
    emit_word(W_0500, f);
    // --- WORD 0501 @ 002765 ---
// GENERATED/FROM-LST nakzad.lst:700 N_GEN 0586 КОМАНДА 00 27 02767 ПЕ G02765
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270276702200000
    emit_word(W_0501, f);
    // === SECTION: G02764 ===
    // --- WORD 0502 @ 002766 ---
// GENERATED/FROM-LST nakzad.lst:702 N_GEN 0587 КОМАНДА 00 000 0000 G02764 ЗП
// КОЛЗАД
// GENERATED/FROM-LST nakzad.lst:703 N_GEN 0588 КОМАНДА 00 30 03015 ПБ G03013
// GENERATED/N2 L: +СБОР80/КОЛЗАД=000256 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000025603003015
    emit_word(W_0502, f);
    // === SECTION: G02765 ===
    // --- WORD 0503 @ 002767 ---
// GENERATED/FROM-LST nakzad.lst:704 N_GEN 0589 КОМАНДА 00 110 4001 G02765 СЧ
// ’74001’
// GENERATED/FROM-LST nakzad.lst:705 N_GEN 0590 КОМАНДА 00 012 0000  НТЖ   КЛЮЧ
// GENERATED/N2 R: +СБОР80/КЛЮЧ=000213 +extra 20000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110400100120213
    emit_word(W_0503, f);
    // --- WORD 0504 @ 002770 ---
// GENERATED/FROM-LST nakzad.lst:706 N_GEN 0591 КОМАНДА 00 27 03015 ПЕ G03013
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270301502200000
    emit_word(W_0504, f);
    // --- WORD 0505 @ 002771 ---
// GENERATED/FROM-LST nakzad.lst:709 N_GEN 0593 КОМАНДА 00 110 4000 СЧ ’74000’
// GENERATED/FROM-LST nakzad.lst:710 N_GEN 0594 КОМАНДА 00 012 3761 НТЖ D03756
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110400000123761
    emit_word(W_0505, f);
    // --- WORD 0506 @ 002772 ---
// GENERATED/FROM-LST nakzad.lst:711 N_GEN 0595 КОМАНДА 00 26 03014 ПО G03012
// GENERATED/FROM-LST nakzad.lst:712 N_GEN 0596 КОМАНДА 00 012 3762 НТЖ D03757
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260301400123762
    emit_word(W_0506, f);
    // --- WORD 0507 @ 002773 ---
// GENERATED/FROM-LST nakzad.lst:713 N_GEN 0597 КОМАНДА 00 26 02766 ПО G02764
// GENERATED/FROM-LST nakzad.lst:714 N_GEN 0598 КОМАНДА 00 010 0000  СЧ    N
// GENERATED/N2 R: +СБОР80/N=000257 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260276600100257
    emit_word(W_0507, f);
    // --- WORD 0508 @ 002774 ---
// GENERATED/FROM-LST nakzad.lst:715 N_GEN 0599 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/FROM-LST nakzad.lst:716 N_GEN 0600 КОМАНДА 00 000 0000  ЗП    NСТЗ
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 30000
// GENERATED/N2 R: +СБОР80/NСТЗ=000263 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013013100000263
    emit_word(W_0508, f);
    // --- WORD 0509 @ 002775 ---
// GENERATED/FROM-LST nakzad.lst:717 N_GEN 0601 КОМАНДА 00 012 3763 НТЖ D03760
// GENERATED/FROM-LST nakzad.lst:718 N_GEN 0602 КОМАНДА 00 27 02777 ПЕ G02775
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012376302702777
    emit_word(W_0509, f);
    // --- WORD 0510 @ 002776 ---
// GENERATED/FROM-LST nakzad.lst:719 N_GEN 0603 КОМАНДА 00 000 0000  ЗП    NСТЗ
// GENERATED/N2 L: +СБОР80/NСТЗ=000263 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026302200000
    emit_word(W_0510, f);
    // === SECTION: G02775 ===
    // --- WORD 0511 @ 002777 ---
// GENERATED/FROM-LST nakzad.lst:721 N_GEN 0604 КОМАНДА 00 010 0000 G02775 СЧ N
// GENERATED/FROM-LST nakzad.lst:722 N_GEN 0605 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +СБОР80/N=000257 +extra 00000
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 30000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010025700130131
    emit_word(W_0511, f);
    // --- WORD 0512 @ 003000 ---
// GENERATED/FROM-LST nakzad.lst:723 N_GEN 0606 КОМАНДА 00 000 0000  ЗП    N
// GENERATED/FROM-LST nakzad.lst:724 N_GEN 0607 КОМАНДА 00 012 3763 НТЖ D03760
// GENERATED/N2 L: +СБОР80/N=000257 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000025700123763
    emit_word(W_0512, f);
    // --- WORD 0513 @ 003001 ---
// GENERATED/FROM-LST nakzad.lst:725 N_GEN 0608 КОМАНДА 00 27 03002 ПЕ G03000
// GENERATED/FROM-LST nakzad.lst:726 N_GEN 0609 КОМАНДА 00 000 0000  ЗП    N
// GENERATED/N2 R: +СБОР80/N=000257 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270300200000257
    emit_word(W_0513, f);
    // === SECTION: G03000 ===
    // --- WORD 0514 @ 003002 ---
// GENERATED/FROM-LST nakzad.lst:727 N_GEN 0610 КОМАНДА 00 010 0000 G03000 СЧ N
// GENERATED/FROM-LST nakzad.lst:728 N_GEN 0611 КОМАНДА 00 015 0000  ИЛИ   Ч53
// GENERATED/N2 L: +СБОР80/N=000257 +extra 00000
// GENERATED/N2 R: +СБОР80/Ч53=000222 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010025700150222
    emit_word(W_0514, f);
    // --- WORD 0515 @ 003003 ---
// GENERATED/FROM-LST nakzad.lst:731 N_GEN 0612 КОМАНДА 00 000 0000  ЗП    ИСО53
// GENERATED/FROM-LST nakzad.lst:732 N_GEN 0613 КОМАНДА 00 010 0000 СЧ НОМДИС
// GENERATED/N2 L: +СБОР80/ИСО53=000255 +extra 00000
// GENERATED/N2 R: +СБОР80/НОМДИС=000142 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000025500100142
    emit_word(W_0515, f);
    // --- WORD 0516 @ 003004 ---
// GENERATED/FROM-LST nakzad.lst:733 N_GEN 0614 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:734 N_GEN 0615 КОМАНДА 00 050 0115  Э50   ’115’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500115
    emit_word(W_0516, f);
    // --- WORD 0517 @ 003005 ---
// GENERATED/FROM-LST nakzad.lst:735 N_GEN 0616 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:736 N_GEN 0617 КОМАНДА 00 070 0000  Э70   ИСО53
// GENERATED/N2 R: +СБОР80/ИСО53=000255 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700255
    emit_word(W_0517, f);
    // --- WORD 0518 @ 003006 ---
// GENERATED/FROM-LST nakzad.lst:737 N_GEN 0618 КОМАНДА 00 010 0000 СЧ НОМДИС
// GENERATED/FROM-LST nakzad.lst:738 N_GEN 0619 КОМАНДА 00 050 0116  Э50   ’116’
// GENERATED/N2 L: +СБОР80/НОМДИС=000142 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014200500116
    emit_word(W_0518, f);
    // --- WORD 0519 @ 003007 ---
// GENERATED/FROM-LST nakzad.lst:739 N_GEN 0620 КОМАНДА 00 110 4000 СЧ ’74000’
// GENERATED/FROM-LST nakzad.lst:740 N_GEN 0621 КОМАНДА 00 012 0000 НТЖ РАЗКОД
// GENERATED/N2 R: +СБОР80/РАЗКОД=000217 +extra 20000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110400000120217
    emit_word(W_0519, f);
    // --- WORD 0520 @ 003010 ---
// GENERATED/FROM-LST nakzad.lst:741 N_GEN 0622 КОМАНДА 00 26 02777 ПО G02775
// GENERATED/FROM-LST nakzad.lst:742 N_GEN 0623 КОМАНДА 00 110 4001 СЧ ’74001’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260277701104001
    emit_word(W_0520, f);
    // --- WORD 0521 @ 003011 ---
// GENERATED/FROM-LST nakzad.lst:743 N_GEN 0624 КОМАНДА 00 012 0000  НТЖ   КЛЮЧ
// GENERATED/FROM-LST nakzad.lst:744 N_GEN 0625 КОМАНДА 00 27 02777 ПЕ G02775
// GENERATED/N2 L: +СБОР80/КЛЮЧ=000213 +extra 20000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012021302702777
    emit_word(W_0521, f);
    // --- WORD 0522 @ 003012 ---
// GENERATED/FROM-LST nakzad.lst:745 N_GEN 0626 КОМАНДА 04 24 00004  УИА   4(М4)
// GENERATED/FROM-LST nakzad.lst:746 N_GEN 0627 КОМАНДА 00 010 0000  СЧ    N
// GENERATED/N2 R: +СБОР80/N=000257 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2240000400100257
    emit_word(W_0522, f);
    // --- WORD 0523 @ 003013 ---
// GENERATED/FROM-LST nakzad.lst:747 N_GEN 0628 КОМАНДА 00 30 03022 ПБ G03020
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300302202200000
    emit_word(W_0523, f);
    // === SECTION: G03012 ===
    // --- WORD 0524 @ 003014 ---
// GENERATED/FROM-LST nakzad.lst:749 N_GEN 0629 КОМАНДА 00 010 0000 G03012 СЧ
// КОЛЗАД
// GENERATED/FROM-LST nakzad.lst:750 N_GEN 0630 КОМАНДА 00 26 03020 ПО G03016
// GENERATED/N2 L: +СБОР80/КОЛЗАД=000256 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010025602603020
    emit_word(W_0524, f);
    // === SECTION: G03013 ===
    // --- WORD 0525 @ 003015 ---
// GENERATED/FROM-LST nakzad.lst:751 N_GEN 0631 КОМАНДА 00 010 0000 G03013 СЧ N
// GENERATED/FROM-LST nakzad.lst:752 N_GEN 0632 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +СБОР80/N=000257 +extra 00000
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 30000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010025700130131
    emit_word(W_0525, f);
    // --- WORD 0526 @ 003016 ---
// GENERATED/FROM-LST nakzad.lst:753 N_GEN 0633 КОМАНДА 00 000 0000  ЗП    N
// GENERATED/FROM-LST nakzad.lst:754 N_GEN 0634 КОМАНДА 00 012 3763 НТЖ D03760
// GENERATED/N2 L: +СБОР80/N=000257 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000025700123763
    emit_word(W_0526, f);
    // --- WORD 0527 @ 003017 ---
// GENERATED/FROM-LST nakzad.lst:755 N_GEN 0635 КОМАНДА 00 27 02757 ПЕ G02755
// GENERATED/FROM-LST nakzad.lst:756 N_GEN 0636 КОМАНДА 00 000 0000  ЗП    N
// GENERATED/N2 R: +СБОР80/N=000257 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270275700000257
    emit_word(W_0527, f);
    // === SECTION: G03016 ===
    // --- WORD 0528 @ 003020 ---
// GENERATED/FROM-LST nakzad.lst:757 N_GEN 0637 КОМАНДА 04 24 00004 G03016 УИА
// 4(М4)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240000402200000
    emit_word(W_0528, f);
    // === SECTION: G03017 ===
    // --- WORD 0529 @ 003021 ---
// GENERATED/FROM-LST nakzad.lst:759 N_GEN 0638 КОМАНДА 00 010 0000 G03017 СЧ N
// GENERATED/FROM-LST nakzad.lst:760 N_GEN 0639 КОМАНДА 00 000 0000  ЗП    NСТЗ
// GENERATED/N2 L: +СБОР80/N=000257 +extra 00000
// GENERATED/N2 R: +СБОР80/NСТЗ=000263 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010025700000263
    emit_word(W_0529, f);
    // === SECTION: G03020 ===
    // --- WORD 0530 @ 003022 ---
// GENERATED/FROM-LST nakzad.lst:761 N_GEN 0640 КОМАНДА 00 000 0000 G03020 ЗП
// NНАЧ
// GENERATED/FROM-LST nakzad.lst:762 N_GEN 0641 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/N2 L: +СБОР80/NНАЧ=000262 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026200420004
    emit_word(W_0530, f);
    // --- WORD 0531 @ 003023 ---
// GENERATED/FROM-LST nakzad.lst:763 N_GEN 0642 КОМАНДА 00 000 0000  ЗП    АНАЧ
// GENERATED/FROM-LST nakzad.lst:764 N_GEN 0643 КОМАНДА 00 012 3761 НТЖ D03756
// GENERATED/N2 L: +СБОР80/АНАЧ=000234 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000023400123761
    emit_word(W_0531, f);
    // --- WORD 0532 @ 003024 ---
// GENERATED/FROM-LST nakzad.lst:765 N_GEN 0644 КОМАНДА 00 27 03032 ПЕ G03030
// GENERATED/FROM-LST nakzad.lst:766 N_GEN 0645 КОМАНДА 00 010 0000  СЧ    NНАЧ
// GENERATED/N2 R: +СБОР80/NНАЧ=000262 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270303200100262
    emit_word(W_0532, f);
    // --- WORD 0533 @ 003025 ---
// GENERATED/FROM-LST nakzad.lst:767 N_GEN 0646 КОМАНДА 00 012 3760 НТЖ D03761
// GENERATED/FROM-LST nakzad.lst:768 N_GEN 0647 КОМАНДА 00 26 03027 ПО G03025
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012376002603027
    emit_word(W_0533, f);
    // --- WORD 0534 @ 003026 ---
// GENERATED/FROM-LST nakzad.lst:769 N_GEN 0648 КОМАНДА 00 010 0000  СЧ    NНАЧ
// GENERATED/FROM-LST nakzad.lst:770 N_GEN 0649 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +СБОР80/NНАЧ=000262 +extra 00000
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 30000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026200130131
    emit_word(W_0534, f);
    // === SECTION: G03025 ===
    // --- WORD 0535 @ 003027 ---
// GENERATED/FROM-LST nakzad.lst:771 N_GEN 0650 КОМАНДА 00 000 0000 G03025 ЗП
// NНАЧ
// GENERATED/FROM-LST nakzad.lst:772 N_GEN 0651 КОМАНДА 00 000 0000  ЗП    N
// GENERATED/N2 L: +СБОР80/NНАЧ=000262 +extra 00000
// GENERATED/N2 R: +СБОР80/N=000257 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026200000257
    emit_word(W_0535, f);
    // --- WORD 0536 @ 003030 ---
// GENERATED/FROM-LST nakzad.lst:773 N_GEN 0652 КОМАНДА 00 000 0000  ЗП    N1
// GENERATED/FROM-LST nakzad.lst:774 N_GEN 0653 КОМАНДА 00 010 0000  СЧ    Е3
// GENERATED/N2 L: +СБОР80/N1=000260 +extra 00000
// GENERATED/N2 R: +СБОР80/Е3=000127 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026000100127
    emit_word(W_0536, f);
    // --- WORD 0537 @ 003031 ---
// GENERATED/FROM-LST nakzad.lst:775 N_GEN 0654 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST nakzad.lst:776 N_GEN 0655 КОМАНДА 00 000 0000  ЗП    АНАЧ
// GENERATED/N2 R: +СБОР80/АНАЧ=000234 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000400000234
    emit_word(W_0537, f);
    // === SECTION: G03030 ===
    // --- WORD 0538 @ 003032 ---
// GENERATED/FROM-LST nakzad.lst:777 N_GEN 0656 КОМАНДА 00 010 0000 G03030 СЧ N
// GENERATED/FROM-LST nakzad.lst:778 N_GEN 0657 КОМАНДА 00 015 0000  ИЛИ   Ч53
// GENERATED/N2 L: +СБОР80/N=000257 +extra 00000
// GENERATED/N2 R: +СБОР80/Ч53=000222 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010025700150222
    emit_word(W_0538, f);
    // --- WORD 0539 @ 003033 ---
// GENERATED/FROM-LST nakzad.lst:779 N_GEN 0658 КОМАНДА 00 000 0000  ЗП    ИСО53
// GENERATED/FROM-LST nakzad.lst:780 N_GEN 0659 КОМАНДА 00 010 0000 СЧ НОМДИС
// GENERATED/N2 L: +СБОР80/ИСО53=000255 +extra 00000
// GENERATED/N2 R: +СБОР80/НОМДИС=000142 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000025500100142
    emit_word(W_0539, f);
    // --- WORD 0540 @ 003034 ---
// GENERATED/FROM-LST nakzad.lst:781 N_GEN 0660 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:782 N_GEN 0661 КОМАНДА 00 050 0115  Э50   ’115’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500115
    emit_word(W_0540, f);
    // --- WORD 0541 @ 003035 ---
// GENERATED/FROM-LST nakzad.lst:783 N_GEN 0662 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:784 N_GEN 0663 КОМАНДА 00 070 0000  Э70   ИСО53
// GENERATED/N2 R: +СБОР80/ИСО53=000255 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700255
    emit_word(W_0541, f);
    // --- WORD 0542 @ 003036 ---
// GENERATED/FROM-LST nakzad.lst:785 N_GEN 0664 КОМАНДА 00 010 0000 СЧ НОМДИС
// GENERATED/FROM-LST nakzad.lst:786 N_GEN 0665 КОМАНДА 00 050 0116  Э50   ’116’
// GENERATED/N2 L: +СБОР80/НОМДИС=000142 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014200500116
    emit_word(W_0542, f);
    // --- WORD 0543 @ 003037 ---
// GENERATED/FROM-LST nakzad.lst:787 N_GEN 0666 КОМАНДА 00 110 4000 СЧ ’74000’
// GENERATED/FROM-LST nakzad.lst:788 N_GEN 0667 КОМАНДА 00 012 0000 НТЖ РАЗКОД
// GENERATED/N2 R: +СБОР80/РАЗКОД=000217 +extra 20000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110400000120217
    emit_word(W_0543, f);
    // --- WORD 0544 @ 003040 ---
// GENERATED/FROM-LST nakzad.lst:789 N_GEN 0668 КОМАНДА 00 26 03447 ПО G03445
// GENERATED/FROM-LST nakzad.lst:790 N_GEN 0669 КОМАНДА 00 110 4001 СЧ ’74001’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260344701104001
    emit_word(W_0544, f);
    // --- WORD 0545 @ 003041 ---
// GENERATED/FROM-LST nakzad.lst:791 N_GEN 0670 КОМАНДА 00 012 0000  НТЖ   КЛЮЧ
// GENERATED/FROM-LST nakzad.lst:792 N_GEN 0671 КОМАНДА 00 26 03043 ПО G03041
// GENERATED/N2 L: +СБОР80/КЛЮЧ=000213 +extra 20000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012021302603043
    emit_word(W_0545, f);
    // --- WORD 0546 @ 003042 ---
// GENERATED/FROM-LST nakzad.lst:793 N_GEN 0672 КОМАНДА 07 24 03441 УИА
// G03432+5(М7)
// GENERATED/FROM-LST nakzad.lst:796 N_GEN 0673 КОМАНДА 00 30 0000 ПБ НЕТК53
// GENERATED/N2 R: +СБОР80/НЕТК53=001335 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3640344103001335
    emit_word(W_0546, f);
    // === SECTION: G03041 ===
    // --- WORD 0547 @ 003043 ---
// GENERATED/FROM-LST nakzad.lst:797 N_GEN 0674 КОМАНДА 00 110 4000 G03041 СЧ
// ’74000’
// GENERATED/FROM-LST nakzad.lst:798 N_GEN 0675 КОМАНДА 00 012 0000  НТЖ   Е3
// GENERATED/N2 R: +СБОР80/Е3=000127 +extra 20000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110400000120127
    emit_word(W_0547, f);
    // --- WORD 0548 @ 003044 ---
// GENERATED/FROM-LST nakzad.lst:799 N_GEN 0676 КОМАНДА 00 26 03447 ПО G03445
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260344702200000
    emit_word(W_0548, f);
    // === SECTION: G03043 ===
    // --- WORD 0549 @ 003045 ---
// GENERATED/FROM-LST nakzad.lst:801 N_GEN 0677 КОМАНДА 00 042 0004 G03043 СЧИ
// М4
// GENERATED/FROM-LST nakzad.lst:802 N_GEN 0678 КОМАНДА 00 105 4000 ВЧ ’74000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000401054000
    emit_word(W_0549, f);
    // --- WORD 0550 @ 003046 ---
// GENERATED/FROM-LST nakzad.lst:803 N_GEN 0679 КОМАНДА 00 26 03434 ПО G03432
// GENERATED/FROM-LST nakzad.lst:804 N_GEN 0680 КОМАНДА 00 010 0000  СЧ    БАЗА
// GENERATED/N2 R: +СБОР80/БАЗА=000230 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260343400100230
    emit_word(W_0550, f);
    // --- WORD 0551 @ 003047 ---
// GENERATED/FROM-LST nakzad.lst:805 N_GEN 0681 КОМАНДА 00 26 03261 ПО G03257
// GENERATED/FROM-LST nakzad.lst:806 N_GEN 0682 КОМАНДА 04 110 4006 СЧ
// ’74006’(М4)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260326121104006
    emit_word(W_0551, f);
    // --- WORD 0552 @ 003050 ---
// GENERATED/FROM-LST nakzad.lst:807 N_GEN 0683 КОМАНДА 00 011 3764 И Е48П43
// GENERATED/FROM-LST nakzad.lst:808 N_GEN 0684 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011376400360102
    emit_word(W_0552, f);
    // --- WORD 0553 @ 003051 ---
// GENERATED/FROM-LST nakzad.lst:809 N_GEN 0685 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/FROM-LST nakzad.lst:810 N_GEN 0686 КОМАНДА 00 27 03053 ПЕ G03051
// GENERATED/N2 L: +СБОР80/СМ=000134 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000013402703053
    emit_word(W_0553, f);
    // --- WORD 0554 @ 003052 ---
// GENERATED/FROM-LST nakzad.lst:811 N_GEN 0687 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:812 N_GEN 0688 КОМАНДА 00 074 0000  Э74
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000740000
    emit_word(W_0554, f);
    // === SECTION: G03051 ===
    // --- WORD 0555 @ 003053 ---
// GENERATED/FROM-LST nakzad.lst:813 N_GEN 0689 КОМАНДА 15 24 77777 G03051 УИА
// -1(М15)
// GENERATED/FROM-LST nakzad.lst:814 N_GEN 0690 КОМАНДА 16 31 0000 ПВ
// ИЗ10В8(М16)
// GENERATED/N2 R: +СБОР80/ИЗ10В8=001410 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6647777773101410
    emit_word(W_0555, f);
    // --- WORD 0556 @ 003054 ---
// GENERATED/FROM-LST nakzad.lst:815 N_GEN 0691 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/FROM-LST nakzad.lst:816 N_GEN 0692 КОМАНДА 04 110 4012 СЧ
// ’74012’(М4)
// GENERATED/N2 L: +СБОР80/СМ=000134 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000013421104012
    emit_word(W_0556, f);
    // --- WORD 0557 @ 003055 ---
// GENERATED/FROM-LST nakzad.lst:817 N_GEN 0693 КОМАНДА 00 036 0135  СДА   64+29
// GENERATED/FROM-LST nakzad.lst:818 N_GEN 0694 КОМАНДА 00 006 3765 ВЧОБ D03763
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013500063765
    emit_word(W_0557, f);
    // --- WORD 0558 @ 003056 ---
// GENERATED/FROM-LST nakzad.lst:819 N_GEN 0695 КОМАНДА 00 27 03077 ПЕ G03075
// GENERATED/FROM-LST nakzad.lst:820 N_GEN 0696 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/N2 R: +СБОР80/СМ=000134 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270307700100134
    emit_word(W_0558, f);
    // --- WORD 0559 @ 003057 ---
// GENERATED/FROM-LST nakzad.lst:821 N_GEN 0697 КОМАНДА 00 005 0000  ВЧ    Е1
// GENERATED/FROM-LST nakzad.lst:822 N_GEN 0698 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 50000
// GENERATED/N2 R: +СБОР80/СМ=000134 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005013100000134
    emit_word(W_0559, f);
    // --- WORD 0560 @ 003060 ---
// GENERATED/FROM-LST nakzad.lst:823 N_GEN 0699 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/FROM-LST nakzad.lst:824 N_GEN 0700 КОМАНДА 00 27 03077 ПЕ G03075
// GENERATED/N2 L: +СБОР80/СМ=000134 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013402703077
    emit_word(W_0560, f);
    // --- WORD 0561 @ 003061 ---
// GENERATED/FROM-LST nakzad.lst:825 N_GEN 0701 КОМАНДА 04 110 4006 СЧ
// ’74006’(М4)
// GENERATED/FROM-LST nakzad.lst:826 N_GEN 0702 КОМАНДА 00 011 3766 И D03764
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2110400600113766
    emit_word(W_0561, f);
    // --- WORD 0562 @ 003062 ---
// GENERATED/FROM-LST nakzad.lst:827 N_GEN 0703 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakzad.lst:828 N_GEN 0704 КОМАНДА 16 24 00035 УИА 29(М16)
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026572400035
    emit_word(W_0562, f);
    // --- WORD 0563 @ 003063 ---
// GENERATED/FROM-LST nakzad.lst:829 N_GEN 0705 КОМАНДА 00 012 3767 НТЖ D03765
// GENERATED/FROM-LST nakzad.lst:830 N_GEN 0706 КОМАНДА 00 26 03076 ПО G03074
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012376702603076
    emit_word(W_0563, f);
    // --- WORD 0564 @ 003064 ---
// GENERATED/FROM-LST nakzad.lst:831 N_GEN 0707 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST nakzad.lst:832 N_GEN 0708 КОМАНДА 00 036 0145  СДА   64+37
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500360145
    emit_word(W_0564, f);
    // --- WORD 0565 @ 003065 ---
// GENERATED/FROM-LST nakzad.lst:833 N_GEN 0709 КОМАНДА 00 005 0000  ВЧ    Е4
// GENERATED/FROM-LST nakzad.lst:834 N_GEN 0710 КОМАНДА 00 26 03073 ПО G03071
// GENERATED/N2 L: +СБОР80/Е4=000126 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005012602603073
    emit_word(W_0565, f);
    // --- WORD 0566 @ 003066 ---
// GENERATED/FROM-LST nakzad.lst:835 N_GEN 0711 КОМАНДА 16 24 00037 УИА 31(М16)
// GENERATED/FROM-LST nakzad.lst:836 N_GEN 0712 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240003700100265
    emit_word(W_0566, f);
    // --- WORD 0567 @ 003067 ---
// GENERATED/FROM-LST nakzad.lst:837 N_GEN 0713 КОМАНДА 00 012 3770 НТЖ D03766
// GENERATED/FROM-LST nakzad.lst:838 N_GEN 0714 КОМАНДА 00 26 03076 ПО G03074
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012377002603076
    emit_word(W_0567, f);
    // --- WORD 0568 @ 003070 ---
// GENERATED/FROM-LST nakzad.lst:839 N_GEN 0715 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST nakzad.lst:840 N_GEN 0716 КОМАНДА 00 011 0000  И     Е38
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е38=000064 +extra 10000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500110064
    emit_word(W_0568, f);
    // --- WORD 0569 @ 003071 ---
// GENERATED/FROM-LST nakzad.lst:841 N_GEN 0717 КОМАНДА 16 24 00036 УИА 30(М16)
// GENERATED/FROM-LST nakzad.lst:842 N_GEN 0718 КОМАНДА 00 27 03076 ПЕ G03074
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240003602703076
    emit_word(W_0569, f);
    // --- WORD 0570 @ 003072 ---
// GENERATED/FROM-LST nakzad.lst:843 N_GEN 0719 КОМАНДА 16 24 00037 УИА 31(М16)
// GENERATED/FROM-LST nakzad.lst:844 N_GEN 0720 КОМАНДА 00 30 03076 ПБ G03074
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240003703003076
    emit_word(W_0570, f);
    // === SECTION: G03071 ===
    // --- WORD 0571 @ 003073 ---
// GENERATED/FROM-LST nakzad.lst:845 N_GEN 0721 КОМАНДА 00 010 0000 G03071 СЧ РЯ
// GENERATED/FROM-LST nakzad.lst:846 N_GEN 0722 КОМАНДА 00 011 0000  И     Е38
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е38=000064 +extra 10000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500110064
    emit_word(W_0571, f);
    // --- WORD 0572 @ 003074 ---
// GENERATED/FROM-LST nakzad.lst:847 N_GEN 0723 КОМАНДА 16 24 00037 УИА 31(М16)
// GENERATED/FROM-LST nakzad.lst:848 N_GEN 0724 КОМАНДА 00 27 03076 ПЕ G03074
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240003702703076
    emit_word(W_0572, f);
    // --- WORD 0573 @ 003075 ---
// GENERATED/FROM-LST nakzad.lst:849 N_GEN 0725 КОМАНДА 16 24 00036 УИА 30(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240003602200000
    emit_word(W_0573, f);
    // === SECTION: G03074 ===
    // --- WORD 0574 @ 003076 ---
// GENERATED/FROM-LST nakzad.lst:851 N_GEN 0726 КОМАНДА 00 042 0016 G03074 СЧИ
// М16
// GENERATED/FROM-LST nakzad.lst:852 N_GEN 0727 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/N2 R: +СБОР80/СМ=000134 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001600000134
    emit_word(W_0574, f);
    // === SECTION: G03075 ===
    // --- WORD 0575 @ 003077 ---
// GENERATED/FROM-LST nakzad.lst:853 N_GEN 0728 КОМАНДА 00 010 0000 G03075 СЧ СМ
// GENERATED/FROM-LST nakzad.lst:854 N_GEN 0729 КОМАНДА 00 005 0000  ВЧ    Е1
// GENERATED/N2 L: +СБОР80/СМ=000134 +extra 00000
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013400050131
    emit_word(W_0575, f);
    // --- WORD 0576 @ 003100 ---
// GENERATED/FROM-LST nakzad.lst:855 N_GEN 0730 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST nakzad.lst:856 N_GEN 0731 КОМАНДА 00 015 3771 ИЛИ D03767
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007700153771
    emit_word(W_0576, f);
    // --- WORD 0577 @ 003101 ---
// GENERATED/FROM-LST nakzad.lst:857 N_GEN 0732 КОМАНДА 00 000 0000  ЗП    ЧТБАЗ
// GENERATED/FROM-LST nakzad.lst:858 N_GEN 0733 КОМАНДА 00 012 0000  НТЖ   ЗПБАЗ
// GENERATED/N2 L: +СБОР80/ЧТБАЗ=000132 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗПБАЗ=000133 +extra 20000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000013200120133
    emit_word(W_0577, f);
    // --- WORD 0578 @ 003102 ---
// GENERATED/FROM-LST nakzad.lst:861 N_GEN 0734 КОМАНДА 00 012 0000  НТЖ   Е40
// GENERATED/FROM-LST nakzad.lst:862 N_GEN 0735 КОМАНДА 00 26 03114 ПО G03112
// GENERATED/N2 L: +СБОР80/Е40=000062 +extra 20000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012006202603114
    emit_word(W_0578, f);
    // --- WORD 0579 @ 003103 ---
// GENERATED/FROM-LST nakzad.lst:863 N_GEN 0736 КОМАНДА 00 010 0000  СЧ    ЗПБАЗ
// GENERATED/FROM-LST nakzad.lst:864 N_GEN 0737 КОМАНДА 00 26 03107 ПО G03105
// GENERATED/N2 L: +СБОР80/ЗПБАЗ=000133 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013302603107
    emit_word(W_0579, f);
    // --- WORD 0580 @ 003104 ---
// GENERATED/FROM-LST nakzad.lst:865 N_GEN 0738 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:866 N_GEN 0739 КОМАНДА 00 070 0000  Э70   ЗПБАЗ
// GENERATED/N2 R: +СБОР80/ЗПБАЗ=000133 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700133
    emit_word(W_0580, f);
    // --- WORD 0581 @ 003105 ---
// GENERATED/FROM-LST nakzad.lst:867 N_GEN 0740 КОМАНДА 00 010 0000  СЧ    ЗПБАЗ
// GENERATED/FROM-LST nakzad.lst:868 N_GEN 0741 КОМАНДА 00 013 3772 СЛЦ D03770
// GENERATED/N2 L: +СБОР80/ЗПБАЗ=000133 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013300133772
    emit_word(W_0581, f);
    // --- WORD 0582 @ 003106 ---
// GENERATED/FROM-LST nakzad.lst:869 N_GEN 0742 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakzad.lst:870 N_GEN 0743 КОМАНДА 00 070 0000  Э70   РЯ
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500700265
    emit_word(W_0582, f);
    // === SECTION: G03105 ===
    // --- WORD 0583 @ 003107 ---
// GENERATED/FROM-LST nakzad.lst:871 N_GEN 0744 КОМАНДА 00 22 00000  G03105 МОДА
// GENERATED/FROM-LST nakzad.lst:872 N_GEN 0745 КОМАНДА 00 070 0000  Э70   ЧТБАЗ
// GENERATED/N2 R: +СБОР80/ЧТБАЗ=000132 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700132
    emit_word(W_0583, f);
    // --- WORD 0584 @ 003110 ---
// GENERATED/FROM-LST nakzad.lst:873 N_GEN 0746 КОМАНДА 00 010 0000  СЧ    ЧТБАЗ
// GENERATED/FROM-LST nakzad.lst:874 N_GEN 0747 КОМАНДА 00 012 0000  НТЖ   Е40
// GENERATED/N2 L: +СБОР80/ЧТБАЗ=000132 +extra 00000
// GENERATED/N2 R: +СБОР80/Е40=000062 +extra 20000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013200120062
    emit_word(W_0584, f);
    // --- WORD 0585 @ 003111 ---
// GENERATED/FROM-LST nakzad.lst:875 N_GEN 0748 КОМАНДА 00 000 0000  ЗП    ЗПБАЗ
// GENERATED/FROM-LST nakzad.lst:876 N_GEN 0749 КОМАНДА 00 010 0000  СЧ    ЧТБАЗ
// GENERATED/N2 L: +СБОР80/ЗПБАЗ=000133 +extra 00000
// GENERATED/N2 R: +СБОР80/ЧТБАЗ=000132 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000013300100132
    emit_word(W_0585, f);
    // --- WORD 0586 @ 003112 ---
// GENERATED/FROM-LST nakzad.lst:877 N_GEN 0750 КОМАНДА 00 013 3772 СЛЦ D03770
// GENERATED/FROM-LST nakzad.lst:878 N_GEN 0751 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013377200000265
    emit_word(W_0586, f);
    // --- WORD 0587 @ 003113 ---
// GENERATED/FROM-LST nakzad.lst:879 N_GEN 0752 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:880 N_GEN 0753 КОМАНДА 00 070 0000  Э70   РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700265
    emit_word(W_0587, f);
    // === SECTION: G03112 ===
    // --- WORD 0588 @ 003114 ---
// GENERATED/FROM-LST nakzad.lst:881 N_GEN 0754 КОМАНДА 13 24 00001 G03112 УИА
// 1(М13)
// GENERATED/FROM-LST nakzad.lst:882 N_GEN 0755 КОМАНДА 04 110 4012 СЧ
// ’74012’(М4)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000121104012
    emit_word(W_0588, f);
    // --- WORD 0589 @ 003115 ---
// GENERATED/FROM-LST nakzad.lst:883 N_GEN 0756 КОМАНДА 00 011 3773 И D03771
// GENERATED/FROM-LST nakzad.lst:884 N_GEN 0757 КОМАНДА 00 005 3774 ВЧ D03772
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011377300053774
    emit_word(W_0589, f);
    // --- WORD 0590 @ 003116 ---
// GENERATED/FROM-LST nakzad.lst:885 N_GEN 0758 КОМАНДА 00 26 03261 ПО G03257
// GENERATED/FROM-LST nakzad.lst:886 N_GEN 0759 КОМАНДА 04 110 4000 СЧ
// ’74000’(М4)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260326121104000
    emit_word(W_0590, f);
    // --- WORD 0591 @ 003117 ---
// GENERATED/FROM-LST nakzad.lst:887 N_GEN 0760 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST nakzad.lst:888 N_GEN 0761 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036015000000265
    emit_word(W_0591, f);
    // --- WORD 0592 @ 003120 ---
// GENERATED/FROM-LST nakzad.lst:889 N_GEN 0762 КОМАНДА 00 005 0000  ВЧ    Е7
// GENERATED/FROM-LST nakzad.lst:890 N_GEN 0763 КОМАНДА 00 27 03123 ПЕ G03121
// GENERATED/N2 L: +СБОР80/Е7=000123 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005012302703123
    emit_word(W_0592, f);
    // --- WORD 0593 @ 003121 ---
// GENERATED/FROM-LST nakzad.lst:891 N_GEN 0764 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST nakzad.lst:892 N_GEN 0765 КОМАНДА 00 005 3775 ВЧ D03773
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500053775
    emit_word(W_0593, f);
    // --- WORD 0594 @ 003122 ---
// GENERATED/FROM-LST nakzad.lst:893 N_GEN 0766 КОМАНДА 00 26 03123 ПО G03121
// GENERATED/FROM-LST nakzad.lst:894 N_GEN 0767 КОМАНДА 00 30 03143 ПБ G03141
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260312303003143
    emit_word(W_0594, f);
    // === SECTION: G03121 ===
    // --- WORD 0595 @ 003123 ---
// GENERATED/FROM-LST nakzad.lst:895 N_GEN 0768 КОМАНДА 04 110 4007 G03121 СЧ
// ’74007’(М4)
// GENERATED/FROM-LST nakzad.lst:896 N_GEN 0769 КОМАНДА 00 036 0121  СДА   64+17
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2110400700360121
    emit_word(W_0595, f);
    // --- WORD 0596 @ 003124 ---
// GENERATED/FROM-LST nakzad.lst:897 N_GEN 0770 КОМАНДА 00 011 3776 И D03774
// GENERATED/FROM-LST nakzad.lst:898 N_GEN 0771 КОМАНДА 00 26 03136 ПО G03134
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011377602603136
    emit_word(W_0596, f);
    // --- WORD 0597 @ 003125 ---
// GENERATED/FROM-LST nakzad.lst:899 N_GEN 0772 КОМАНДА 00 012 3777 НТЖ D03775
// GENERATED/FROM-LST nakzad.lst:900 N_GEN 0773 КОМАНДА 00 26 03131 ПО G03127
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012377702603131
    emit_word(W_0597, f);
    // --- WORD 0598 @ 003126 ---
// GENERATED/FROM-LST nakzad.lst:901 N_GEN 0774 КОМАНДА 00 012 4000 НТЖ D03776
// GENERATED/FROM-LST nakzad.lst:902 N_GEN 0775 КОМАНДА 00 26 03131 ПО G03127
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012400002603131
    emit_word(W_0598, f);
    // --- WORD 0599 @ 003127 ---
// GENERATED/FROM-LST nakzad.lst:903 N_GEN 0776 КОМАНДА 00 012 4001 НТЖ D03777
// GENERATED/FROM-LST nakzad.lst:904 N_GEN 0777 КОМАНДА 00 26 03131 ПО G03127
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012400102603131
    emit_word(W_0599, f);
    // --- WORD 0600 @ 003130 ---
// GENERATED/FROM-LST nakzad.lst:905 N_GEN 0778 КОМАНДА 00 012 4002 НТЖ D04000
// GENERATED/FROM-LST nakzad.lst:906 N_GEN 0779 КОМАНДА 00 27 03136 ПЕ G03134
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012400202703136
    emit_word(W_0600, f);
    // === SECTION: G03127 ===
    // --- WORD 0601 @ 003131 ---
// GENERATED/FROM-LST nakzad.lst:907 N_GEN 0780 КОМАНДА 04 110 4012 G03127 СЧ
// ’74012’(М4)
// GENERATED/FROM-LST nakzad.lst:908 N_GEN 0781 КОМАНДА 00 011 3773 И D03771
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2110401200113773
    emit_word(W_0601, f);
    // --- WORD 0602 @ 003132 ---
// GENERATED/FROM-LST nakzad.lst:909 N_GEN 0782 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakzad.lst:910 N_GEN 0783 КОМАНДА 04 110 4010 СЧ
// ’74010’(М4)
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026521104010
    emit_word(W_0602, f);
    // --- WORD 0603 @ 003133 ---
// GENERATED/FROM-LST nakzad.lst:911 N_GEN 0784 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST nakzad.lst:912 N_GEN 0785 КОМАНДА 00 013 0000  СЛЦ   РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 30000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036014400130265
    emit_word(W_0603, f);
    // --- WORD 0604 @ 003134 ---
// GENERATED/FROM-LST nakzad.lst:913 N_GEN 0786 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakzad.lst:914 N_GEN 0787 КОМАНДА 00 005 4003 ВЧ D04001
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500054003
    emit_word(W_0604, f);
    // --- WORD 0605 @ 003135 ---
// GENERATED/FROM-LST nakzad.lst:915 N_GEN 0788 КОМАНДА 00 27 03150 ПЕ G03146
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270315002200000
    emit_word(W_0605, f);
    // === SECTION: G03134 ===
    // --- WORD 0606 @ 003136 ---
// GENERATED/FROM-LST nakzad.lst:917 N_GEN 0789 КОМАНДА 13 24 00000 G03134 УИА
// (М13)
// GENERATED/FROM-LST nakzad.lst:918 N_GEN 0790 КОМАНДА 04 110 4000 СЧ
// ’74000’(М4)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000021104000
    emit_word(W_0606, f);
    // --- WORD 0607 @ 003137 ---
// GENERATED/FROM-LST nakzad.lst:919 N_GEN 0791 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST nakzad.lst:920 N_GEN 0792 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036015000000265
    emit_word(W_0607, f);
    // --- WORD 0608 @ 003140 ---
// GENERATED/FROM-LST nakzad.lst:921 N_GEN 0793 КОМАНДА 00 005 0000  ВЧ    Е7
// GENERATED/FROM-LST nakzad.lst:922 N_GEN 0794 КОМАНДА 00 27 03150 ПЕ G03146
// GENERATED/N2 L: +СБОР80/Е7=000123 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005012302703150
    emit_word(W_0608, f);
    // --- WORD 0609 @ 003141 ---
// GENERATED/FROM-LST nakzad.lst:923 N_GEN 0795 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST nakzad.lst:926 N_GEN 0796 КОМАНДА 00 005 3775 ВЧ D03773
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500053775
    emit_word(W_0609, f);
    // --- WORD 0610 @ 003142 ---
// GENERATED/FROM-LST nakzad.lst:927 N_GEN 0797 КОМАНДА 00 26 03150 ПО G03146
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260315002200000
    emit_word(W_0610, f);
    // === SECTION: G03141 ===
    // --- WORD 0611 @ 003143 ---
// GENERATED/FROM-LST nakzad.lst:929 N_GEN 0798 КОМАНДА 13 24 00003 G03141 УИА
// 3(М13)
// GENERATED/FROM-LST nakzad.lst:930 N_GEN 0799 КОМАНДА 04 110 4000 СЧ
// ’74000’(М4)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000321104000
    emit_word(W_0611, f);
    // --- WORD 0612 @ 003144 ---
// GENERATED/FROM-LST nakzad.lst:931 N_GEN 0800 КОМАНДА 00 011 3742 И D03740
// GENERATED/FROM-LST nakzad.lst:932 N_GEN 0801 КОМАНДА 00 012 4004 НТЖ D04002
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011374200124004
    emit_word(W_0612, f);
    // --- WORD 0613 @ 003145 ---
// GENERATED/FROM-LST nakzad.lst:933 N_GEN 0802 КОМАНДА 00 26 03150 ПО G03146
// GENERATED/FROM-LST nakzad.lst:934 N_GEN 0803 КОМАНДА 13 24 00004 УИА 4(М13)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260315056400004
    emit_word(W_0613, f);
    // --- WORD 0614 @ 003146 ---
// GENERATED/FROM-LST nakzad.lst:935 N_GEN 0804 КОМАНДА 00 012 4005 НТЖ D04003
// GENERATED/FROM-LST nakzad.lst:936 N_GEN 0805 КОМАНДА 00 26 03150 ПО G03146
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012400502603150
    emit_word(W_0614, f);
    // --- WORD 0615 @ 003147 ---
// GENERATED/FROM-LST nakzad.lst:937 N_GEN 0806 КОМАНДА 13 24 00002 УИА 2(М13)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000202200000
    emit_word(W_0615, f);
    // === SECTION: G03146 ===
    // --- WORD 0616 @ 003150 ---
// GENERATED/FROM-LST nakzad.lst:939 N_GEN 0807 КОМАНДА 00 042 0013 G03146 СЧИ
// М13
// GENERATED/FROM-LST nakzad.lst:940 N_GEN 0808 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001300360075
    emit_word(W_0616, f);
    // --- WORD 0617 @ 003151 ---
// GENERATED/FROM-LST nakzad.lst:941 N_GEN 0809 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST nakzad.lst:942 N_GEN 0810 КОМАНДА 04 110 4006 СЧ
// ’74006’(М4)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001621104006
    emit_word(W_0617, f);
    // --- WORD 0618 @ 003152 ---
// GENERATED/FROM-LST nakzad.lst:943 N_GEN 0811 КОМАНДА 00 036 0136  СДА   64+30
// GENERATED/FROM-LST nakzad.lst:944 N_GEN 0812 КОМАНДА 00 011 3753 И D03751
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013600113753
    emit_word(W_0618, f);
    // --- WORD 0619 @ 003153 ---
// GENERATED/FROM-LST nakzad.lst:945 N_GEN 0813 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST nakzad.lst:946 N_GEN 0814 КОМАНДА 15 25 77777 СЛИА -1(М15)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001566577777
    emit_word(W_0619, f);
    // --- WORD 0620 @ 003154 ---
// GENERATED/FROM-LST nakzad.lst:947 N_GEN 0815 КОМАНДА 15 045 0016 СЛИ М16(М15)
// GENERATED/FROM-LST nakzad.lst:948 N_GEN 0816 КОМАНДА 16 25 14000 СЛИА
// ’14000’(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6445001672514000
    emit_word(W_0620, f);
    // --- WORD 0621 @ 003155 ---
// GENERATED/FROM-LST nakzad.lst:949 N_GEN 0817 КОМАНДА 04 110 4012 СЧ
// ’74012’(М4)
// GENERATED/FROM-LST nakzad.lst:950 N_GEN 0818 КОМАНДА 00 036 0135  СДА   64+29
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2110401200360135
    emit_word(W_0621, f);
    // --- WORD 0622 @ 003156 ---
// GENERATED/FROM-LST nakzad.lst:951 N_GEN 0819 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakzad.lst:952 N_GEN 0820 КОМАНДА 04 110 4011 СЧ
// ’74011’(М4)
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026521104011
    emit_word(W_0622, f);
    // --- WORD 0623 @ 003157 ---
// GENERATED/FROM-LST nakzad.lst:953 N_GEN 0821 КОМАНДА 00 011 4006 И D04004
// GENERATED/FROM-LST nakzad.lst:954 N_GEN 0822 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011400600360074
    emit_word(W_0623, f);
    // --- WORD 0624 @ 003160 ---
// GENERATED/FROM-LST nakzad.lst:955 N_GEN 0823 КОМАНДА 00 005 0000  ВЧ    РЯ
// GENERATED/FROM-LST nakzad.lst:956 N_GEN 0824 КОМАНДА 00 27 03162 ПЕ G03160
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005026502703162
    emit_word(W_0624, f);
    // --- WORD 0625 @ 003161 ---
// GENERATED/FROM-LST nakzad.lst:957 N_GEN 0825 КОМАНДА 00 006 4007 ВЧОБ D04005
// GENERATED/FROM-LST nakzad.lst:958 N_GEN 0826 КОМАНДА 00 30 03163 ПБ G03161
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006400703003163
    emit_word(W_0625, f);
    // === SECTION: G03160 ===
    // --- WORD 0626 @ 003162 ---
// GENERATED/FROM-LST nakzad.lst:959 N_GEN 0827 КОМАНДА 00 006 0000  G03160 ВЧОБ
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006000002200000
    emit_word(W_0626, f);
    // === SECTION: G03161 ===
    // --- WORD 0627 @ 003163 ---
// GENERATED/FROM-LST nakzad.lst:961 N_GEN 0828 КОМАНДА 00 000 0000 G03161 ЗП РЯ
// GENERATED/FROM-LST nakzad.lst:962 N_GEN 0829 КОМАНДА 16 013 0000  СЛЦ   (М16)
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026570130000
    emit_word(W_0627, f);
    // --- WORD 0628 @ 003164 ---
// GENERATED/FROM-LST nakzad.lst:963 N_GEN 0830 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST nakzad.lst:964 N_GEN 0831 КОМАНДА 16 25 00050 СЛИА 40(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000072500050
    emit_word(W_0628, f);
    // --- WORD 0629 @ 003165 ---
// GENERATED/FROM-LST nakzad.lst:965 N_GEN 0832 КОМАНДА 04 110 4012 СЧ
// ’74012’(М4)
// GENERATED/FROM-LST nakzad.lst:966 N_GEN 0833 КОМАНДА 00 011 3773 И D03771
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2110401200113773
    emit_word(W_0629, f);
    // --- WORD 0630 @ 003166 ---
// GENERATED/FROM-LST nakzad.lst:967 N_GEN 0834 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakzad.lst:968 N_GEN 0835 КОМАНДА 04 110 4010 СЧ
// ’74010’(М4)
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026521104010
    emit_word(W_0630, f);
    // --- WORD 0631 @ 003167 ---
// GENERATED/FROM-LST nakzad.lst:969 N_GEN 0836 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST nakzad.lst:970 N_GEN 0837 КОМАНДА 00 013 0000  СЛЦ   РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 30000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036014400130265
    emit_word(W_0631, f);
    // --- WORD 0632 @ 003170 ---
// GENERATED/FROM-LST nakzad.lst:971 N_GEN 0838 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakzad.lst:972 N_GEN 0839 КОМАНДА 04 110 4005 СЧ
// ’74005’(М4)
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026521104005
    emit_word(W_0632, f);
    // --- WORD 0633 @ 003171 ---
// GENERATED/FROM-LST nakzad.lst:973 N_GEN 0840 КОМАНДА 00 011 4010 И D04006
// GENERATED/FROM-LST nakzad.lst:974 N_GEN 0841 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011401000360073
    emit_word(W_0633, f);
    // --- WORD 0634 @ 003172 ---
// GENERATED/FROM-LST nakzad.lst:975 N_GEN 0842 КОМАНДА 00 013 0000  СЛЦ   РЯ
// GENERATED/FROM-LST nakzad.lst:976 N_GEN 0843 КОМАНДА 16 013 0000  СЛЦ   (М16)
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 30000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013026570130000
    emit_word(W_0634, f);
    // --- WORD 0635 @ 003173 ---
// GENERATED/FROM-LST nakzad.lst:977 N_GEN 0844 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST nakzad.lst:978 N_GEN 0845 КОМАНДА 16 25 00050 СЛИА 40(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000072500050
    emit_word(W_0635, f);
    // --- WORD 0636 @ 003174 ---
// GENERATED/FROM-LST nakzad.lst:979 N_GEN 0846 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST nakzad.lst:980 N_GEN 0847 КОМАНДА 16 013 0000  СЛЦ   (М16)
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026570130000
    emit_word(W_0636, f);
    // --- WORD 0637 @ 003175 ---
// GENERATED/FROM-LST nakzad.lst:981 N_GEN 0848 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST nakzad.lst:982 N_GEN 0849 КОМАНДА 16 25 00050 СЛИА 40(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000072500050
    emit_word(W_0637, f);
    // --- WORD 0638 @ 003176 ---
// GENERATED/FROM-LST nakzad.lst:983 N_GEN 0850 КОМАНДА 04 110 4010 СЧ
// ’74010’(М4)
// GENERATED/FROM-LST nakzad.lst:984 N_GEN 0851 КОМАНДА 00 011 4011 И D04007
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2110401000114011
    emit_word(W_0638, f);
    // --- WORD 0639 @ 003177 ---
// GENERATED/FROM-LST nakzad.lst:985 N_GEN 0852 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST nakzad.lst:986 N_GEN 0853 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013000000265
    emit_word(W_0639, f);
    // --- WORD 0640 @ 003200 ---
// GENERATED/FROM-LST nakzad.lst:987 N_GEN 0854 КОМАНДА 04 110 4012 СЧ
// ’74012’(М4)
// GENERATED/FROM-LST nakzad.lst:988 N_GEN 0855 КОМАНДА 00 011 4012 И D04010
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2110401200114012
    emit_word(W_0640, f);
    // --- WORD 0641 @ 003201 ---
// GENERATED/FROM-LST nakzad.lst:991 N_GEN 0856 КОМАНДА 00 036 0115  СДА   64+13
// GENERATED/FROM-LST nakzad.lst:992 N_GEN 0857 КОМАНДА 00 015 0000  ИЛИ   РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011500150265
    emit_word(W_0641, f);
    // --- WORD 0642 @ 003202 ---
// GENERATED/FROM-LST nakzad.lst:993 N_GEN 0858 КОМАНДА 16 013 0000  СЛЦ   (М16)
// GENERATED/FROM-LST nakzad.lst:994 N_GEN 0859 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7013000070000000
    emit_word(W_0642, f);
    // --- WORD 0643 @ 003203 ---
// GENERATED/FROM-LST nakzad.lst:995 N_GEN 0860 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST nakzad.lst:996 N_GEN 0861 КОМАНДА 16 013 0050 СЛЦ 40(М16)
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013170130050
    emit_word(W_0643, f);
    // --- WORD 0644 @ 003204 ---
// GENERATED/FROM-LST nakzad.lst:997 N_GEN 0862 КОМАНДА 16 000 0050 ЗП 40(М16)
// GENERATED/FROM-LST nakzad.lst:998 N_GEN 0863 КОМАНДА 04 110 4010 СЧ
// ’74010’(М4)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000005021104010
    emit_word(W_0644, f);
    // --- WORD 0645 @ 003205 ---
// GENERATED/FROM-LST nakzad.lst:999 N_GEN 0864 КОМАНДА 00 011 4013 И D04011
// GENERATED/FROM-LST nakzad.lst:1000 N_GEN 0865 КОМАНДА 00 26 03213 ПО G03211
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011401302603213
    emit_word(W_0645, f);
    // --- WORD 0646 @ 003206 ---
// GENERATED/FROM-LST nakzad.lst:1001 N_GEN 0866 КОМАНДА 04 110 4006 СЧ
// ’74006’(М4)
// GENERATED/FROM-LST nakzad.lst:1002 N_GEN 0867 КОМАНДА 00 036 0136 СДА 64+30
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2110400600360136
    emit_word(W_0646, f);
    // --- WORD 0647 @ 003207 ---
// GENERATED/FROM-LST nakzad.lst:1003 N_GEN 0868 КОМАНДА 00 011 3753 И D03751
// GENERATED/FROM-LST nakzad.lst:1004 N_GEN 0869 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011375300400016
    emit_word(W_0647, f);
    // --- WORD 0648 @ 003210 ---
// GENERATED/FROM-LST nakzad.lst:1005 N_GEN 0870 КОМАНДА 16 25 77777 СЛИА
// -1(М16)
// GENERATED/FROM-LST nakzad.lst:1006 N_GEN 0871 КОМАНДА 16 25 14000 СЛИА
// ’14000’(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257777772514000
    emit_word(W_0648, f);
    // --- WORD 0649 @ 003211 ---
// GENERATED/FROM-LST nakzad.lst:1007 N_GEN 0872 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST nakzad.lst:1008 N_GEN 0873 КОМАНДА 16 013 0350 СЛЦ
// ’350’(М16)
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013170130350
    emit_word(W_0649, f);
    // --- WORD 0650 @ 003212 ---
// GENERATED/FROM-LST nakzad.lst:1009 N_GEN 0874 КОМАНДА 16 000 0350 ЗП
// ’350’(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000035002200000
    emit_word(W_0650, f);
    // === SECTION: G03211 ===
    // --- WORD 0651 @ 003213 ---
// GENERATED/FROM-LST nakzad.lst:1011 N_GEN 0875 КОМАНДА 13 044 0016 G03211 УИИ
// М16(М13)
// GENERATED/FROM-LST nakzad.lst:1012 N_GEN 0876 КОМАНДА 16 25 77777 СЛИА
// -1(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5444001672577777
    emit_word(W_0651, f);
    // --- WORD 0652 @ 003214 ---
// GENERATED/FROM-LST nakzad.lst:1013 N_GEN 0877 КОМАНДА 16 35 03242 ПИНО
// G03240(М16)
// GENERATED/FROM-LST nakzad.lst:1014 N_GEN 0878 КОМАНДА 16 24 16000 УИА
// ’16000’(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7350324272416000
    emit_word(W_0652, f);
    // --- WORD 0653 @ 003215 ---
// GENERATED/FROM-LST nakzad.lst:1015 N_GEN 0879 КОМАНДА 16 010 0000 СЧ (М16)
// GENERATED/FROM-LST nakzad.lst:1016 N_GEN 0880 КОМАНДА 00 012 4014 НТЖ D04012
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000000124014
    emit_word(W_0653, f);
    // --- WORD 0654 @ 003216 ---
// GENERATED/FROM-LST nakzad.lst:1017 N_GEN 0881 КОМАНДА 00 26 03223 ПО G03221
// GENERATED/FROM-LST nakzad.lst:1018 N_GEN 0882 КОМАНДА 15 24 76003 УИА
// ’76003’(М15)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260322366476003
    emit_word(W_0654, f);
    // --- WORD 0655 @ 003217 ---
// GENERATED/FROM-LST nakzad.lst:1019 N_GEN 0883 КОМАНДА 17 24 16002 УИА
// ’16002’(М17)
// GENERATED/FROM-LST nakzad.lst:1020 N_GEN 0884 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7641600200100000
    emit_word(W_0655, f);
    // === SECTION: G03216 ===
    // --- WORD 0656 @ 003220 ---
// GENERATED/FROM-LST nakzad.lst:1021 N_GEN 0885 КОМАНДА 17 000 0000 G03216 ЗП
// (М17)
// GENERATED/FROM-LST nakzad.lst:1022 N_GEN 0886 КОМАНДА 15 37 03220 ЦИКЛ
// G03216(М15)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000067703220
    emit_word(W_0656, f);
    // --- WORD 0657 @ 003221 ---
// GENERATED/FROM-LST nakzad.lst:1023 N_GEN 0887 КОМАНДА 00 010 4014 СЧ D04012
// GENERATED/FROM-LST nakzad.lst:1024 N_GEN 0888 КОМАНДА 16 000 0000 ЗП (М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010401470000000
    emit_word(W_0657, f);
    // --- WORD 0658 @ 003222 ---
// GENERATED/FROM-LST nakzad.lst:1025 N_GEN 0889 КОМАНДА 00 010 0000  СЧ    Е2
// GENERATED/FROM-LST nakzad.lst:1026 N_GEN 0890 КОМАНДА 16 000 0001 ЗП 1(М16)
// GENERATED/N2 L: +СБОР80/Е2=000130 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013070000001
    emit_word(W_0658, f);
    // === SECTION: G03221 ===
    // --- WORD 0659 @ 003223 ---
// GENERATED/FROM-LST nakzad.lst:1027 N_GEN 0891 КОМАНДА 16 010 0001 G03221 СЧ
// 1(М16)
// GENERATED/FROM-LST nakzad.lst:1028 N_GEN 0892 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000100400015
    emit_word(W_0659, f);
    // --- WORD 0660 @ 003224 ---
// GENERATED/FROM-LST nakzad.lst:1029 N_GEN 0893 КОМАНДА 00 011 0000  И     Е11
// GENERATED/FROM-LST nakzad.lst:1030 N_GEN 0894 КОМАНДА 00 26 03227 ПО G03225
// GENERATED/N2 L: +СБОР80/Е11=000117 +extra 10000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011011702603227
    emit_word(W_0660, f);
    // --- WORD 0661 @ 003225 ---
// GENERATED/FROM-LST nakzad.lst:1031 N_GEN 0895 КОМАНДА 00 010 0000  СЧ    Е2
// GENERATED/FROM-LST nakzad.lst:1032 N_GEN 0896 КОМАНДА 16 000 0001 ЗП 1(М16)
// GENERATED/N2 L: +СБОР80/Е2=000130 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013070000001
    emit_word(W_0661, f);
    // --- WORD 0662 @ 003226 ---
// GENERATED/FROM-LST nakzad.lst:1033 N_GEN 0897 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001502200000
    emit_word(W_0662, f);
    // === SECTION: G03225 ===
    // --- WORD 0663 @ 003227 ---
// GENERATED/FROM-LST nakzad.lst:1035 N_GEN 0898 КОМАНДА 16 010 0001 G03225 СЧ
// 1(М16)
// GENERATED/FROM-LST nakzad.lst:1036 N_GEN 0899 КОМАНДА 00 013 0000  СЛЦ   Е3
// GENERATED/N2 R: +СБОР80/Е3=000127 +extra 30000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000100130127
    emit_word(W_0663, f);
    // --- WORD 0664 @ 003230 ---
// GENERATED/FROM-LST nakzad.lst:1037 N_GEN 0900 КОМАНДА 16 000 0001 ЗП 1(М16)
// GENERATED/FROM-LST nakzad.lst:1038 N_GEN 0901 КОМАНДА 15 045 0016 СЛИ
// М16(М15)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000164450016
    emit_word(W_0664, f);
    // --- WORD 0665 @ 003231 ---
// GENERATED/FROM-LST nakzad.lst:1039 N_GEN 0902 КОМАНДА 04 110 4006 СЧ
// ’74006’(М4)
// GENERATED/FROM-LST nakzad.lst:1040 N_GEN 0903 КОМАНДА 00 036 0136 СДА 64+30
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2110400600360136
    emit_word(W_0665, f);
    // --- WORD 0666 @ 003232 ---
// GENERATED/FROM-LST nakzad.lst:1041 N_GEN 0904 КОМАНДА 00 011 3753 И D03751
// GENERATED/FROM-LST nakzad.lst:1042 N_GEN 0905 КОМАНДА 16 000 0000 ЗП (М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011375370000000
    emit_word(W_0666, f);
    // --- WORD 0667 @ 003233 ---
// GENERATED/FROM-LST nakzad.lst:1043 N_GEN 0906 КОМАНДА 04 110 4007 СЧ
// ’74007’(М4)
// GENERATED/FROM-LST nakzad.lst:1044 N_GEN 0907 КОМАНДА 00 036 0121 СДА 64+17
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2110400700360121
    emit_word(W_0667, f);
    // --- WORD 0668 @ 003234 ---
// GENERATED/FROM-LST nakzad.lst:1045 N_GEN 0908 КОМАНДА 00 011 3776 И D03774
// GENERATED/FROM-LST nakzad.lst:1046 N_GEN 0909 КОМАНДА 16 000 0001 ЗП 1(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011377670000001
    emit_word(W_0668, f);
    // --- WORD 0669 @ 003235 ---
// GENERATED/FROM-LST nakzad.lst:1047 N_GEN 0910 КОМАНДА 04 110 4012 СЧ
// ’74012’(М4)
// GENERATED/FROM-LST nakzad.lst:1048 N_GEN 0911 КОМАНДА 00 011 3773 И D03771
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2110401200113773
    emit_word(W_0669, f);
    // --- WORD 0670 @ 003236 ---
// GENERATED/FROM-LST nakzad.lst:1049 N_GEN 0912 КОМАНДА 16 000 0002 ЗП 2(М16)
// GENERATED/FROM-LST nakzad.lst:1050 N_GEN 0913 КОМАНДА 04 110 4010 СЧ
// ’74010’(М4)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000221104010
    emit_word(W_0670, f);
    // --- WORD 0671 @ 003237 ---
// GENERATED/FROM-LST nakzad.lst:1051 N_GEN 0914 КОМАНДА 00 036 0144 СДА 64+36
// GENERATED/FROM-LST nakzad.lst:1052 N_GEN 0915 КОМАНДА 16 013 0002 СЛЦ 2(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014470130002
    emit_word(W_0671, f);
    // --- WORD 0672 @ 003240 ---
// GENERATED/FROM-LST nakzad.lst:1053 N_GEN 0916 КОМАНДА 16 000 0002 ЗП 2(М16)
// GENERATED/FROM-LST nakzad.lst:1056 N_GEN 0917 КОМАНДА 04 110 4012 СЧ
// ’74012’(М4)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000221104012
    emit_word(W_0672, f);
    // --- WORD 0673 @ 003241 ---
// GENERATED/FROM-LST nakzad.lst:1057 N_GEN 0918 КОМАНДА 00 036 0131 СДА 64+25
// GENERATED/FROM-LST nakzad.lst:1058 N_GEN 0919 КОМАНДА 16 000 0003 ЗП 3(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013170000003
    emit_word(W_0673, f);
    // === SECTION: G03240 ===
    // --- WORD 0674 @ 003242 ---
// GENERATED/FROM-LST nakzad.lst:1059 N_GEN 0920 КОМАНДА 04 110 4000 G03240 СЧ
// ’74000’(М4)
// GENERATED/FROM-LST nakzad.lst:1060 N_GEN 0921 КОМАНДА 00 011 3734 И D03732
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2110400000113734
    emit_word(W_0674, f);
    // --- WORD 0675 @ 003243 ---
// GENERATED/FROM-LST nakzad.lst:1061 N_GEN 0922 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/FROM-LST nakzad.lst:1062 N_GEN 0923 КОМАНДА 15 24 77777 УИА -1(М15)
// GENERATED/N2 L: +СБОР80/СМ=000134 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000013466477777
    emit_word(W_0675, f);
    // --- WORD 0676 @ 003244 ---
// GENERATED/FROM-LST nakzad.lst:1063 N_GEN 0924 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:1064 N_GEN 0925 КОМАНДА 16 31 0000 ПВ
// ИЗ10В8(М16)
// GENERATED/N2 R: +СБОР80/ИЗ10В8=001410 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101410
    emit_word(W_0676, f);
    // --- WORD 0677 @ 003245 ---
// GENERATED/FROM-LST nakzad.lst:1065 N_GEN 0926 КОМАНДА 00 005 0000  ВЧ    Е1
// GENERATED/FROM-LST nakzad.lst:1066 N_GEN 0927 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005013100360076
    emit_word(W_0677, f);
    // --- WORD 0678 @ 003246 ---
// GENERATED/FROM-LST nakzad.lst:1067 N_GEN 0928 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST nakzad.lst:1068 N_GEN 0929 КОМАНДА 16 25 20000 СЛИА
// ’20000’(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001672520000
    emit_word(W_0678, f);
    // --- WORD 0679 @ 003247 ---
// GENERATED/FROM-LST nakzad.lst:1069 N_GEN 0930 КОМАНДА 04 110 4012 СЧ
// ’74012’(М4)
// GENERATED/FROM-LST nakzad.lst:1070 N_GEN 0931 КОМАНДА 00 011 3773 И D03771
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2110401200113773
    emit_word(W_0679, f);
    // --- WORD 0680 @ 003250 ---
// GENERATED/FROM-LST nakzad.lst:1071 N_GEN 0932 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakzad.lst:1072 N_GEN 0933 КОМАНДА 04 110 4010 СЧ
// ’74010’(М4)
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026521104010
    emit_word(W_0680, f);
    // --- WORD 0681 @ 003251 ---
// GENERATED/FROM-LST nakzad.lst:1073 N_GEN 0934 КОМАНДА 00 036 0144 СДА 64+36
// GENERATED/FROM-LST nakzad.lst:1074 N_GEN 0935 КОМАНДА 00 013 0000  СЛЦ   РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 30000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036014400130265
    emit_word(W_0681, f);
    // --- WORD 0682 @ 003252 ---
// GENERATED/FROM-LST nakzad.lst:1075 N_GEN 0936 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakzad.lst:1076 N_GEN 0937 КОМАНДА 16 013 0000 СЛЦ (М16)
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026570130000
    emit_word(W_0682, f);
    // --- WORD 0683 @ 003253 ---
// GENERATED/FROM-LST nakzad.lst:1077 N_GEN 0938 КОМАНДА 16 000 0000 ЗП (М16)
// GENERATED/FROM-LST nakzad.lst:1078 N_GEN 0939 КОМАНДА 04 110 4005 СЧ
// ’74005’(М4)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000021104005
    emit_word(W_0683, f);
    // --- WORD 0684 @ 003254 ---
// GENERATED/FROM-LST nakzad.lst:1079 N_GEN 0940 КОМАНДА 00 011 4010 И D04006
// GENERATED/FROM-LST nakzad.lst:1080 N_GEN 0941 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011401000360073
    emit_word(W_0684, f);
    // --- WORD 0685 @ 003255 ---
// GENERATED/FROM-LST nakzad.lst:1081 N_GEN 0942 КОМАНДА 00 013 0000  СЛЦ   РЯ
// GENERATED/FROM-LST nakzad.lst:1082 N_GEN 0943 КОМАНДА 16 013 0001 СЛЦ 1(М16)
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 30000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013026570130001
    emit_word(W_0685, f);
    // --- WORD 0686 @ 003256 ---
// GENERATED/FROM-LST nakzad.lst:1083 N_GEN 0944 КОМАНДА 16 000 0001 ЗП 1(М16)
// GENERATED/FROM-LST nakzad.lst:1084 N_GEN 0945 КОМАНДА 04 110 4010 СЧ
// ’74010’(М4)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000121104010
    emit_word(W_0686, f);
    // --- WORD 0687 @ 003257 ---
// GENERATED/FROM-LST nakzad.lst:1085 N_GEN 0946 КОМАНДА 00 011 4010 И D04006
// GENERATED/FROM-LST nakzad.lst:1086 N_GEN 0947 КОМАНДА 16 013 0002 СЛЦ 2(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011401070130002
    emit_word(W_0687, f);
    // --- WORD 0688 @ 003260 ---
// GENERATED/FROM-LST nakzad.lst:1087 N_GEN 0948 КОМАНДА 16 000 0002 ЗП 2(М16)
// COMMENT-SOURCE nakzad.be:923 next insn used as data
// PROVENANCE lst-code PROVED  OBJECT 7000000202200000
    emit_word(W_0688, f);
    // === SECTION: G03257 ===
    // --- WORD 0689 @ 003261 ---
// GENERATED/FROM-LST nakzad.lst:1090 N_GEN 0950 КОМАНДА 00 30 03337 G03257 ПБ
// G03335
// GENERATED/FROM-LST nakzad.lst:1091 N_GEN 0951 КОМАНДА 00 010 0000 КК ’10’,ПСС
// GENERATED/N2 R: +СБОР80/ПСС=000264 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300333700100264
    emit_word(W_0689, f);
    // === SECTION: G03260 ===
    // --- WORD 0690 @ 003262 ---
// GENERATED/FROM-LST nakzad.lst:1092 N_GEN 0952 КОМАНДА 00 27 03300 G03260 ПЕ
// G03276
// GENERATED/FROM-LST nakzad.lst:1093 N_GEN 0953 КОМАНДА 00 110 1765 СЧ ’71765’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270330001101765
    emit_word(W_0690, f);
    // --- WORD 0691 @ 003263 ---
// GENERATED/FROM-LST nakzad.lst:1094 N_GEN 0954 КОМАНДА 00 011 3757 И D03755
// GENERATED/FROM-LST nakzad.lst:1095 N_GEN 0955 КОМАНДА 00 27 03266 ПЕ G03264
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011375702703266
    emit_word(W_0691, f);
    // --- WORD 0692 @ 003264 ---
// GENERATED/FROM-LST nakzad.lst:1096 N_GEN 0956 КОМАНДА 00 010 4015 СЧ D04013
// GENERATED/FROM-LST nakzad.lst:1097 N_GEN 0957 КОМАНДА 00 100 1765 ЗП ’71765’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010401501001765
    emit_word(W_0692, f);
    // --- WORD 0693 @ 003265 ---
// GENERATED/FROM-LST nakzad.lst:1098 N_GEN 0958 КОМАНДА 00 010 0000  СЧ    Е3
// GENERATED/N2 L: +СБОР80/Е3=000127 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010012702200000
    emit_word(W_0693, f);
    // === SECTION: G03264 ===
    // --- WORD 0694 @ 003266 ---
// GENERATED/FROM-LST nakzad.lst:1100 N_GEN 0959 КОМАНДА 00 040 0013 G03264 УИ
// М13
// GENERATED/FROM-LST nakzad.lst:1101 N_GEN 0960 КОМАНДА 00 000 0000  ЗП    ПСС
// GENERATED/N2 R: +СБОР80/ПСС=000264 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001300000264
    emit_word(W_0694, f);
    // --- WORD 0695 @ 003267 ---
// GENERATED/FROM-LST nakzad.lst:1102 N_GEN 0961 КОМАНДА 00 110 1765 СЧ ’71765’
// GENERATED/FROM-LST nakzad.lst:1103 N_GEN 0962 КОМАНДА 00 036 0112 СДА 64+10
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110176500360112
    emit_word(W_0695, f);
    // --- WORD 0696 @ 003270 ---
// GENERATED/FROM-LST nakzad.lst:1104 N_GEN 0963 КОМАНДА 00 000 0000 ЗП ЗОНСС
// GENERATED/FROM-LST nakzad.lst:1105 N_GEN 0964 КОМАНДА 00 010 0000 СЧ ЗОНСС
// GENERATED/N2 L: +СБОР80/ЗОНСС=000235 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗОНСС=000235 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000023500100235
    emit_word(W_0696, f);
    // --- WORD 0697 @ 003271 ---
// GENERATED/FROM-LST nakzad.lst:1106 N_GEN 0965 КОМАНДА 00 015 4016 ИЛИ D04014
// GENERATED/FROM-LST nakzad.lst:1107 N_GEN 0966 КОМАНДА 00 000 0000 ЗП ИСО91
// GENERATED/N2 R: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015401600000303
    emit_word(W_0697, f);
    // --- WORD 0698 @ 003272 ---
// GENERATED/FROM-LST nakzad.lst:1108 N_GEN 0967 КОМАНДА 00 012 0000  НТЖ   Е40
// GENERATED/FROM-LST nakzad.lst:1109 N_GEN 0968 КОМАНДА 00 000 0000 ЗП ЗАПСС
// GENERATED/N2 L: +СБОР80/Е40=000062 +extra 20000
// GENERATED/N2 R: +СБОР80/ЗАПСС=000210 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012006200000210
    emit_word(W_0698, f);
    // --- WORD 0699 @ 003273 ---
// GENERATED/FROM-LST nakzad.lst:1110 N_GEN 0969 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:1111 N_GEN 0970 КОМАНДА 00 070 0000 Э70 ИСО91
// GENERATED/N2 R: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700303
    emit_word(W_0699, f);
    // --- WORD 0700 @ 003274 ---
// GENERATED/FROM-LST nakzad.lst:1112 N_GEN 0971 КОМАНДА 00 110 6001 СЧ ’76001’
// GENERATED/FROM-LST nakzad.lst:1113 N_GEN 0972 КОМАНДА 00 012 4017 НТЖ D04015
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110600100124017
    emit_word(W_0700, f);
    // --- WORD 0701 @ 003275 ---
// GENERATED/FROM-LST nakzad.lst:1114 N_GEN 0973 КОМАНДА 00 26 03300 ПО G03276
// GENERATED/FROM-LST nakzad.lst:1115 N_GEN 0974 КОМАНДА 17 24 76000 УИА
// ’76000’(М17)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260330076476000
    emit_word(W_0701, f);
    // --- WORD 0702 @ 003276 ---
// GENERATED/FROM-LST nakzad.lst:1116 N_GEN 0975 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:1117 N_GEN 0976 КОМАНДА 16 31 0000 ПВ
// РАЗМЕТ(М16)
// GENERATED/N2 R: +СБОР80/РАЗМЕТ=001563 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101563
    emit_word(W_0702, f);
    // --- WORD 0703 @ 003277 ---
// GENERATED/FROM-LST nakzad.lst:1118 N_GEN 0977 КОМАНДА 00 010 4017 СЧ D04015
// GENERATED/FROM-LST nakzad.lst:1121 N_GEN 0978 КОМАНДА 00 100 6001 ЗП ’76001’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010401701006001
    emit_word(W_0703, f);
    // === SECTION: G03276 ===
    // --- WORD 0704 @ 003300 ---
// GENERATED/FROM-LST nakzad.lst:1122 N_GEN 0979 КОМАНДА 16 24 13710 G03276 УИА
// ’13710’(М16)
// GENERATED/FROM-LST nakzad.lst:1123 N_GEN 0980 КОМАНДА 00 30 03306 ПБ G03304
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7241371003003306
    emit_word(W_0704, f);
    // === SECTION: G03277 ===
    // --- WORD 0705 @ 003301 ---
// GENERATED/FROM-LST nakzad.lst:1124 N_GEN 0981 КОМАНДА 16 010 0000 G03277 СЧ
// (М16)
// GENERATED/FROM-LST nakzad.lst:1125 N_GEN 0982 КОМАНДА 00 26 03306 ПО G03304
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000002603306
    emit_word(W_0705, f);
    // --- WORD 0706 @ 003302 ---
// GENERATED/FROM-LST nakzad.lst:1126 N_GEN 0983 КОМАНДА 04 112 4000 НТЖ
// ’74000’(М4)
// GENERATED/FROM-LST nakzad.lst:1127 N_GEN 0984 КОМАНДА 00 26 03304 ПО G03302
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2112400002603304
    emit_word(W_0706, f);
    // --- WORD 0707 @ 003303 ---
// GENERATED/FROM-LST nakzad.lst:1128 N_GEN 0985 КОМАНДА 16 25 00001 СЛИА 1(М16)
// GENERATED/FROM-LST nakzad.lst:1129 N_GEN 0986 КОМАНДА 00 30 03301 ПБ G03277
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000103003301
    emit_word(W_0707, f);
    // === SECTION: G03302 ===
    // --- WORD 0708 @ 003304 ---
// GENERATED/FROM-LST nakzad.lst:1130 N_GEN 0987 КОМАНДА 04 110 4013 G03302 СЧ
// ’74013’(М4)
// GENERATED/FROM-LST nakzad.lst:1131 N_GEN 0988 КОМАНДА 00 015 0000  ИЛИ   Е33
// GENERATED/N2 R: +СБОР80/Е33=000071 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2110401300150071
    emit_word(W_0708, f);
    // --- WORD 0709 @ 003305 ---
// GENERATED/FROM-LST nakzad.lst:1132 N_GEN 0989 КОМАНДА 04 100 4013 ЗП
// ’74013’(М4)
// GENERATED/FROM-LST nakzad.lst:1133 N_GEN 0990 КОМАНДА 00 30 03315 ПБ G03313
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2100401303003315
    emit_word(W_0709, f);
    // === SECTION: G03304 ===
    // --- WORD 0710 @ 003306 ---
// GENERATED/FROM-LST nakzad.lst:1134 N_GEN 0991 КОМАНДА 16 24 77771 G03304 УИА
// -7(М16)
// GENERATED/FROM-LST nakzad.lst:1135 N_GEN 0992 КОМАНДА 04 110 4007 СЧ
// ’74007’(М4)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777121104007
    emit_word(W_0710, f);
    // --- WORD 0711 @ 003307 ---
// GENERATED/FROM-LST nakzad.lst:1136 N_GEN 0993 КОМАНДА 00 036 0121 СДА 64+17
// GENERATED/FROM-LST nakzad.lst:1137 N_GEN 0994 КОМАНДА 00 011 3776 И D03774
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012100113776
    emit_word(W_0711, f);
    // --- WORD 0712 @ 003310 ---
// GENERATED/FROM-LST nakzad.lst:1138 N_GEN 0995 КОМАНДА 00 26 03345 ПО G03343
// GENERATED/FROM-LST nakzad.lst:1139 N_GEN 0996 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260334500000265
    emit_word(W_0712, f);
    // === SECTION: G03307 ===
    // --- WORD 0713 @ 003311 ---
// GENERATED/FROM-LST nakzad.lst:1140 N_GEN 0997 КОМАНДА 16 012 2015 G03307 НТЖ
// ЯЯ2+7(М16)
// GENERATED/FROM-LST nakzad.lst:1141 N_GEN 0998 КОМАНДА 00 26 03315 ПО G03313
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7012201502603315
    emit_word(W_0713, f);
    // --- WORD 0714 @ 003312 ---
// GENERATED/FROM-LST nakzad.lst:1142 N_GEN 0999 КОМАНДА 00 012 0000  НТЖ   РЯ
// GENERATED/FROM-LST nakzad.lst:1143 N_GEN 1000 КОМАНДА 00 26 03337 ПО G03335
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 20000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012026502603337
    emit_word(W_0714, f);
    // --- WORD 0715 @ 003313 ---
// GENERATED/FROM-LST nakzad.lst:1144 N_GEN 1001 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST nakzad.lst:1145 N_GEN 1002 КОМАНДА 16 37 03311 ЦИКЛ
// G03307(М16)
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026573703311
    emit_word(W_0715, f);
    // --- WORD 0716 @ 003314 ---
// GENERATED/FROM-LST nakzad.lst:1146 N_GEN 1003 КОМАНДА 00 30 03337 ПБ G03335
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300333702200000
    emit_word(W_0716, f);
    // === SECTION: G03313 ===
    // --- WORD 0717 @ 003315 ---
// GENERATED/FROM-LST nakzad.lst:1148 N_GEN 1004 КОМАНДА 16 24 77765 G03313 УИА
// -11(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247776502200000
    emit_word(W_0717, f);
    // === SECTION: G03314 ===
    // --- WORD 0718 @ 003316 ---
// GENERATED/FROM-LST nakzad.lst:1150 N_GEN 1005 КОМАНДА 04 110 4000 G03314 СЧ
// ’74000’(М4)
// GENERATED/FROM-LST nakzad.lst:1151 N_GEN 1006 КОМАНДА 13 100 6000 ЗП
// ’76000’(М13)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2110400055006000
    emit_word(W_0718, f);
    // --- WORD 0719 @ 003317 ---
// GENERATED/FROM-LST nakzad.lst:1152 N_GEN 1007 КОМАНДА 13 25 00001 СЛИА 1(М13)
// GENERATED/FROM-LST nakzad.lst:1153 N_GEN 1008 КОМАНДА 04 25 00001 СЛИА 1(М4)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5650000122500001
    emit_word(W_0719, f);
    // --- WORD 0720 @ 003320 ---
// GENERATED/FROM-LST nakzad.lst:1154 N_GEN 1009 КОМАНДА 16 37 03316 ЦИКЛ
// G03314(М16)
// GENERATED/FROM-LST nakzad.lst:1155 N_GEN 1010 КОМАНДА 06 25 00001 СЛИА 1(М6)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370331632500001
    emit_word(W_0720, f);
    // --- WORD 0721 @ 003321 ---
// GENERATED/FROM-LST nakzad.lst:1156 N_GEN 1011 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST nakzad.lst:1157 N_GEN 1012 КОМАНДА 00 012 3761 НТЖ D03756
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001300123761
    emit_word(W_0721, f);
    // --- WORD 0722 @ 003322 ---
// GENERATED/FROM-LST nakzad.lst:1158 N_GEN 1013 КОМАНДА 00 27 03334 ПЕ G03332
// GENERATED/FROM-LST nakzad.lst:1159 N_GEN 1014 КОМАНДА 00 100 6000 ЗП ’76000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270333401006000
    emit_word(W_0722, f);
    // --- WORD 0723 @ 003323 ---
// GENERATED/FROM-LST nakzad.lst:1160 N_GEN 1015 КОМАНДА 00 010 0000 СЧ ВОЛОДЯ
// GENERATED/FROM-LST nakzad.lst:1161 N_GEN 1016 КОМАНДА 00 100 6001 ЗП ’76001’
// GENERATED/N2 L: +СБОР80/ВОЛОДЯ=000200 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010020001006001
    emit_word(W_0723, f);
    // --- WORD 0724 @ 003324 ---
// GENERATED/FROM-LST nakzad.lst:1162 N_GEN 1017 КОМАНДА 00 010 0000 СЧ ПОЛДАТ
// GENERATED/FROM-LST nakzad.lst:1163 N_GEN 1018 КОМАНДА 00 100 6002 ЗП ’76002’
// GENERATED/N2 L: +СБОР80/ПОЛДАТ=000272 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010027201006002
    emit_word(W_0724, f);
    // --- WORD 0725 @ 003325 ---
// GENERATED/FROM-LST nakzad.lst:1164 N_GEN 1019 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:1165 N_GEN 1020 КОМАНДА 00 070 0000 Э70 ЗАПСС
// GENERATED/N2 R: +СБОР80/ЗАПСС=000210 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700210
    emit_word(W_0725, f);
    // --- WORD 0726 @ 003326 ---
// GENERATED/FROM-LST nakzad.lst:1166 N_GEN 1021 КОМАНДА 13 24 00004 УИА 4(М13)
// GENERATED/FROM-LST nakzad.lst:1167 N_GEN 1022 КОМАНДА 00 010 0000 СЧ ЗОНСС
// GENERATED/N2 R: +СБОР80/ЗОНСС=000235 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640000400100235
    emit_word(W_0726, f);
    // --- WORD 0727 @ 003327 ---
// GENERATED/FROM-LST nakzad.lst:1168 N_GEN 1023 КОМАНДА 00 012 4020 НТЖ D04016
// GENERATED/FROM-LST nakzad.lst:1169 N_GEN 1024 КОМАНДА 00 27 03331 ПЕ G03327
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012402002703331
    emit_word(W_0727, f);
    // --- WORD 0728 @ 003330 ---
// GENERATED/FROM-LST nakzad.lst:1170 N_GEN 1025 КОМАНДА 00 010 4021 СЧ D04017
// GENERATED/FROM-LST nakzad.lst:1171 N_GEN 1026 КОМАНДА 00 30 03332 ПБ G03330
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010402103003332
    emit_word(W_0728, f);
    // === SECTION: G03327 ===
    // --- WORD 0729 @ 003331 ---
// GENERATED/FROM-LST nakzad.lst:1172 N_GEN 1027 КОМАНДА 00 010 0000 G03327 СЧ
// ЗОНСС
// GENERATED/FROM-LST nakzad.lst:1173 N_GEN 1028 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +СБОР80/ЗОНСС=000235 +extra 00000
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 30000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010023500130131
    emit_word(W_0729, f);
    // === SECTION: G03330 ===
    // --- WORD 0730 @ 003332 ---
// GENERATED/FROM-LST nakzad.lst:1174 N_GEN 1029 КОМАНДА 00 000 0000 G03330 ЗП
// ЗОНСС
// GENERATED/FROM-LST nakzad.lst:1175 N_GEN 1030 КОМАНДА 00 013 4022 СЛЦ D04020
// GENERATED/N2 L: +СБОР80/ЗОНСС=000235 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000023500134022
    emit_word(W_0730, f);
    // --- WORD 0731 @ 003333 ---
// GENERATED/FROM-LST nakzad.lst:1176 N_GEN 1031 КОМАНДА 00 000 0000 ЗП ЗАПСС
// GENERATED/N2 L: +СБОР80/ЗАПСС=000210 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000021002200000
    emit_word(W_0731, f);
    // === SECTION: G03332 ===
    // --- WORD 0732 @ 003334 ---
// GENERATED/FROM-LST nakzad.lst:1178 N_GEN 1032 КОМАНДА 00 010 2020 G03332 СЧ
// РЕЖИМ
// GENERATED/FROM-LST nakzad.lst:1179 N_GEN 1033 КОМАНДА 00 011 3753 И D03751
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010202000113753
    emit_word(W_0732, f);
    // --- WORD 0733 @ 003335 ---
// GENERATED/FROM-LST nakzad.lst:1180 N_GEN 1034 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/FROM-LST nakzad.lst:1181 N_GEN 1035 КОМАНДА 00 27 03045 ПЕ G03043
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 20000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012013102703045
    emit_word(W_0733, f);
    // --- WORD 0734 @ 003336 ---
// GENERATED/FROM-LST nakzad.lst:1182 N_GEN 1036 КОМАНДА 04 25 77764 СЛИА
// -12(М4)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2257776402200000
    emit_word(W_0734, f);
    // === SECTION: G03335 ===
    // --- WORD 0735 @ 003337 ---
// GENERATED/FROM-LST nakzad.lst:1186 N_GEN 1037 КОМАНДА 04 110 4007 G03335 СЧ
// ’74007’(М4)
// GENERATED/FROM-LST nakzad.lst:1187 N_GEN 1038 КОМАНДА 00 036 0121 СДА 64+17
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2110400700360121
    emit_word(W_0735, f);
    // --- WORD 0736 @ 003340 ---
// GENERATED/FROM-LST nakzad.lst:1188 N_GEN 1039 КОМАНДА 00 011 3776 И D03774
// GENERATED/FROM-LST nakzad.lst:1189 N_GEN 1040 КОМАНДА 00 012 3777 НТЖ D03775
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011377600123777
    emit_word(W_0736, f);
    // --- WORD 0737 @ 003341 ---
// GENERATED/FROM-LST nakzad.lst:1190 N_GEN 1041 КОМАНДА 00 26 03376 ПО G03374
// GENERATED/FROM-LST nakzad.lst:1191 N_GEN 1042 КОМАНДА 00 012 4000 НТЖ D03776
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260337600124000
    emit_word(W_0737, f);
    // --- WORD 0738 @ 003342 ---
// GENERATED/FROM-LST nakzad.lst:1192 N_GEN 1043 КОМАНДА 00 26 03376 ПО G03374
// GENERATED/FROM-LST nakzad.lst:1193 N_GEN 1044 КОМАНДА 00 012 4001 НТЖ D03777
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260337600124001
    emit_word(W_0738, f);
    // --- WORD 0739 @ 003343 ---
// GENERATED/FROM-LST nakzad.lst:1194 N_GEN 1045 КОМАНДА 00 26 03376 ПО G03374
// GENERATED/FROM-LST nakzad.lst:1195 N_GEN 1046 КОМАНДА 00 012 4002 НТЖ D04000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260337600124002
    emit_word(W_0739, f);
    // --- WORD 0740 @ 003344 ---
// GENERATED/FROM-LST nakzad.lst:1196 N_GEN 1047 КОМАНДА 00 26 03376 ПО G03374
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260337602200000
    emit_word(W_0740, f);
    // === SECTION: G03343 ===
    // --- WORD 0741 @ 003345 ---
// GENERATED/FROM-LST nakzad.lst:1198 N_GEN 1048 КОМАНДА 04 110 4006 G03343 СЧ
// ’74006’(М4)
// GENERATED/FROM-LST nakzad.lst:1199 N_GEN 1049 КОМАНДА 00 036 0065 СДА 64-11
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2110400600360065
    emit_word(W_0741, f);
    // --- WORD 0742 @ 003346 ---
// GENERATED/FROM-LST nakzad.lst:1200 N_GEN 1050 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakzad.lst:1201 N_GEN 1051 КОМАНДА 00 031 0000  СЧМР
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500310000
    emit_word(W_0742, f);
    // --- WORD 0743 @ 003347 ---
// GENERATED/FROM-LST nakzad.lst:1202 N_GEN 1052 КОМАНДА 00 011 4023 И D04021
// GENERATED/FROM-LST nakzad.lst:1203 N_GEN 1053 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011402300400012
    emit_word(W_0743, f);
    // --- WORD 0744 @ 003350 ---
// GENERATED/FROM-LST nakzad.lst:1204 N_GEN 1054 КОМАНДА 00 011 0000  И     Е5
// GENERATED/FROM-LST nakzad.lst:1205 N_GEN 1055 КОМАНДА 00 26 03353 ПО G03351
// GENERATED/N2 L: +СБОР80/Е5=000125 +extra 10000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011012502603353
    emit_word(W_0744, f);
    // --- WORD 0745 @ 003351 ---
// GENERATED/FROM-LST nakzad.lst:1206 N_GEN 1056 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST nakzad.lst:1207 N_GEN 1057 КОМАНДА 00 012 0000  НТЖ   Е5
// GENERATED/N2 R: +СБОР80/Е5=000125 +extra 20000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001200120125
    emit_word(W_0745, f);
    // --- WORD 0746 @ 003352 ---
// GENERATED/FROM-LST nakzad.lst:1208 N_GEN 1058 КОМАНДА 00 013 3740 СЛЦ D03736
// GENERATED/FROM-LST nakzad.lst:1209 N_GEN 1059 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013374000400012
    emit_word(W_0746, f);
    // === SECTION: G03351 ===
    // --- WORD 0747 @ 003353 ---
// GENERATED/FROM-LST nakzad.lst:1210 N_GEN 1060 КОМАНДА 12 25 77777 G03351 СЛИА
// -1(М12)
// GENERATED/FROM-LST nakzad.lst:1211 N_GEN 1061 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5257777700420012
    emit_word(W_0747, f);
    // --- WORD 0748 @ 003354 ---
// GENERATED/FROM-LST nakzad.lst:1212 N_GEN 1062 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST nakzad.lst:1213 N_GEN 1063 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007200400012
    emit_word(W_0748, f);
    // --- WORD 0749 @ 003355 ---
// GENERATED/FROM-LST nakzad.lst:1214 N_GEN 1064 КОМАНДА 12 25 10000 СЛИА
// ’10000’(М12)
// GENERATED/FROM-LST nakzad.lst:1215 N_GEN 1065 КОМАНДА 12 010 0000 СЧ (М12)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5251000050100000
    emit_word(W_0749, f);
    // --- WORD 0750 @ 003356 ---
// GENERATED/FROM-LST nakzad.lst:1216 N_GEN 1066 КОМАНДА 00 27 03360 ПЕ G03356
// GENERATED/FROM-LST nakzad.lst:1217 N_GEN 1067 КОМАНДА 00 010 0000  СЧ    Е48
// GENERATED/N2 R: +СБОР80/Е48=000052 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270336000100052
    emit_word(W_0750, f);
    // --- WORD 0751 @ 003357 ---
// GENERATED/FROM-LST nakzad.lst:1218 N_GEN 1068 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000000002200000
    emit_word(W_0751, f);
    // === SECTION: G03356 ===
    // --- WORD 0752 @ 003360 ---
// GENERATED/FROM-LST nakzad.lst:1220 N_GEN 1069 КОМАНДА 00 010 0000 G03356 СЧ
// РЯ
// GENERATED/FROM-LST nakzad.lst:1221 N_GEN 1070 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500360075
    emit_word(W_0752, f);
    // --- WORD 0753 @ 003361 ---
// GENERATED/FROM-LST nakzad.lst:1222 N_GEN 1071 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakzad.lst:1223 N_GEN 1072 КОМАНДА 00 031 0000  СЧМР
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500310000
    emit_word(W_0753, f);
    // --- WORD 0754 @ 003362 ---
// GENERATED/FROM-LST nakzad.lst:1224 N_GEN 1073 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST nakzad.lst:1225 N_GEN 1074 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001400100265
    emit_word(W_0754, f);
    // --- WORD 0755 @ 003363 ---
// GENERATED/FROM-LST nakzad.lst:1226 N_GEN 1075 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST nakzad.lst:1227 N_GEN 1076 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007400310000
    emit_word(W_0755, f);
    // --- WORD 0756 @ 003364 ---
// GENERATED/FROM-LST nakzad.lst:1228 N_GEN 1077 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST nakzad.lst:1229 N_GEN 1078 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007500400015
    emit_word(W_0756, f);
    // --- WORD 0757 @ 003365 ---
// GENERATED/FROM-LST nakzad.lst:1230 N_GEN 1079 КОМАНДА 15 25 77770 СЛИА
// -8(М15)
// GENERATED/FROM-LST nakzad.lst:1231 N_GEN 1080 КОМАНДА 15 045 0012 СЛИ
// М12(М15)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657777064450012
    emit_word(W_0757, f);
    // --- WORD 0758 @ 003366 ---
// GENERATED/FROM-LST nakzad.lst:1232 N_GEN 1081 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST nakzad.lst:1233 N_GEN 1082 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013150000000
    emit_word(W_0758, f);
    // --- WORD 0759 @ 003367 ---
// GENERATED/FROM-LST nakzad.lst:1234 N_GEN 1083 КОМАНДА 14 045 0012 СЛИ
// М12(М14)
// GENERATED/FROM-LST nakzad.lst:1235 N_GEN 1084 КОМАНДА 04 110 4012 СЧ
// ’74012’(М4)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6045001221104012
    emit_word(W_0759, f);
    // --- WORD 0760 @ 003370 ---
// GENERATED/FROM-LST nakzad.lst:1236 N_GEN 1085 КОМАНДА 00 011 3773 И D03771
// GENERATED/FROM-LST nakzad.lst:1237 N_GEN 1086 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011377300000265
    emit_word(W_0760, f);
    // --- WORD 0761 @ 003371 ---
// GENERATED/FROM-LST nakzad.lst:1238 N_GEN 1087 КОМАНДА 04 110 4005 СЧ
// ’74005’(М4)
// GENERATED/FROM-LST nakzad.lst:1239 N_GEN 1088 КОМАНДА 00 011 0000 И Е16П1
// GENERATED/N2 R: +СБОР80/Е16П1=000164 +extra 10000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2110400500110164
    emit_word(W_0761, f);
    // --- WORD 0762 @ 003372 ---
// GENERATED/FROM-LST nakzad.lst:1240 N_GEN 1089 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST nakzad.lst:1241 N_GEN 1090 КОМАНДА 00 013 0000  СЛЦ   РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 30000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007300130265
    emit_word(W_0762, f);
    // --- WORD 0763 @ 003373 ---
// GENERATED/FROM-LST nakzad.lst:1242 N_GEN 1091 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakzad.lst:1243 N_GEN 1092 КОМАНДА 00 005 3774 ВЧ D03772
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500053774
    emit_word(W_0763, f);
    // --- WORD 0764 @ 003374 ---
// GENERATED/FROM-LST nakzad.lst:1244 N_GEN 1093 КОМАНДА 00 26 03376 ПО G03374
// GENERATED/FROM-LST nakzad.lst:1245 N_GEN 1094 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260337600100265
    emit_word(W_0764, f);
    // --- WORD 0765 @ 003375 ---
// GENERATED/FROM-LST nakzad.lst:1246 N_GEN 1095 КОМАНДА 12 013 0000 СЛЦ (М12)
// GENERATED/FROM-LST nakzad.lst:1247 N_GEN 1096 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5013000050000000
    emit_word(W_0765, f);
    // === SECTION: G03374 ===
    // --- WORD 0766 @ 003376 ---
// GENERATED/FROM-LST nakzad.lst:1248 N_GEN 1097 КОМАНДА 16 24 77765 G03374 УИА
// -11(М16)
// GENERATED/FROM-LST nakzad.lst:1251 N_GEN 1098 КОМАНДА 02 25 00001 СЛИА 1(М2)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247776512500001
    emit_word(W_0766, f);
    // === SECTION: G03375 ===
    // --- WORD 0767 @ 003377 ---
// GENERATED/FROM-LST nakzad.lst:1252 N_GEN 1099 КОМАНДА 04 110 4000 G03375 СЧ
// ’74000’(М4)
// GENERATED/FROM-LST nakzad.lst:1253 N_GEN 1100 КОМАНДА 05 100 2000 ЗП
// ’72000’(М5)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2110400025002000
    emit_word(W_0767, f);
    // --- WORD 0768 @ 003400 ---
// GENERATED/FROM-LST nakzad.lst:1254 N_GEN 1101 КОМАНДА 04 25 00001 СЛИА 1(М4)
// GENERATED/FROM-LST nakzad.lst:1255 N_GEN 1102 КОМАНДА 05 25 00001 СЛИА 1(М5)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2250000126500001
    emit_word(W_0768, f);
    // --- WORD 0769 @ 003401 ---
// GENERATED/FROM-LST nakzad.lst:1256 N_GEN 1103 КОМАНДА 16 37 03377 ЦИКЛ
// G03375(М16)
// GENERATED/FROM-LST nakzad.lst:1257 N_GEN 1104 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370337700420005
    emit_word(W_0769, f);
    // --- WORD 0770 @ 003402 ---
// GENERATED/FROM-LST nakzad.lst:1258 N_GEN 1105 КОМАНДА 00 012 3761 НТЖ D03756
// GENERATED/FROM-LST nakzad.lst:1259 N_GEN 1106 КОМАНДА 00 27 03045 ПЕ G03043
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012376102703045
    emit_word(W_0770, f);
    // --- WORD 0771 @ 003403 ---
// GENERATED/FROM-LST nakzad.lst:1260 N_GEN 1107 КОМАНДА 00 100 2000 ЗП ’72000’
// GENERATED/FROM-LST nakzad.lst:1261 N_GEN 1108 КОМАНДА 00 010 0000 СЧ ВОЛОДЯ
// GENERATED/N2 R: +СБОР80/ВОЛОДЯ=000200 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100200000100200
    emit_word(W_0771, f);
    // --- WORD 0772 @ 003404 ---
// GENERATED/FROM-LST nakzad.lst:1262 N_GEN 1109 КОМАНДА 00 100 2001 ЗП ’72001’
// GENERATED/FROM-LST nakzad.lst:1263 N_GEN 1110 КОМАНДА 00 010 0000 СЧ ПОЛДАТ
// GENERATED/N2 R: +СБОР80/ПОЛДАТ=000272 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100200100100272
    emit_word(W_0772, f);
    // --- WORD 0773 @ 003405 ---
// GENERATED/FROM-LST nakzad.lst:1264 N_GEN 1111 КОМАНДА 00 100 2002 ЗП ’72002’
// GENERATED/FROM-LST nakzad.lst:1265 N_GEN 1112 КОМАНДА 00 012 4024 НТЖ D04022
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100200200124024
    emit_word(W_0773, f);
    // --- WORD 0774 @ 003406 ---
// GENERATED/FROM-LST nakzad.lst:1266 N_GEN 1113 КОМАНДА 00 27 03407 ПЕ G03405
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270340702200000
    emit_word(W_0774, f);
    // === SECTION: G03405 ===
    // --- WORD 0775 @ 003407 ---
// GENERATED/FROM-LST nakzad.lst:1268 N_GEN 1114 КОМАНДА 05 24 00004 G03405 УИА
// 4(М5)
// GENERATED/FROM-LST nakzad.lst:1269 N_GEN 1115 КОМАНДА 00 070 0000 Э70 ЗАПСТ
// GENERATED/N2 R: +СБОР80/ЗАПСТ=000250 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2640000400700250
    emit_word(W_0775, f);
    // --- WORD 0776 @ 003410 ---
// GENERATED/FROM-LST nakzad.lst:1270 N_GEN 1116 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST nakzad.lst:1271 N_GEN 1117 КОМАНДА 00 013 0000  СЛЦ   NЗОН
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 00000
// GENERATED/N2 R: +СБОР80/NЗОН=000261 +extra 30000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013100130261
    emit_word(W_0776, f);
    // --- WORD 0777 @ 003411 ---
// GENERATED/FROM-LST nakzad.lst:1272 N_GEN 1118 КОМАНДА 00 000 0000  ЗП    NЗОН
// GENERATED/FROM-LST nakzad.lst:1273 N_GEN 1119 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/N2 L: +СБОР80/NЗОН=000261 +extra 00000
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026100100131
    emit_word(W_0777, f);
    // --- WORD 0778 @ 003412 ---
// GENERATED/FROM-LST nakzad.lst:1274 N_GEN 1120 КОМАНДА 00 013 0000 СЛЦ ЗАПСТ
// GENERATED/FROM-LST nakzad.lst:1275 N_GEN 1121 КОМАНДА 00 000 0000 ЗП ЗАПСТ
// GENERATED/N2 L: +СБОР80/ЗАПСТ=000250 +extra 30000
// GENERATED/N2 R: +СБОР80/ЗАПСТ=000250 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013025000000250
    emit_word(W_0778, f);
    // --- WORD 0779 @ 003413 ---
// GENERATED/FROM-LST nakzad.lst:1276 N_GEN 1122 КОМАНДА 00 010 0000  СЧ    NЗОН
// GENERATED/FROM-LST nakzad.lst:1277 N_GEN 1123 КОМАНДА 00 012 4025 НТЖ D04023
// GENERATED/N2 L: +СБОР80/NЗОН=000261 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026100124025
    emit_word(W_0779, f);
    // --- WORD 0780 @ 003414 ---
// GENERATED/FROM-LST nakzad.lst:1278 N_GEN 1124 КОМАНДА 00 26 03430 ПО G03426
// GENERATED/FROM-LST nakzad.lst:1279 N_GEN 1125 КОМАНДА 00 012 4026 НТЖ D04024
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260343000124026
    emit_word(W_0780, f);
    // --- WORD 0781 @ 003415 ---
// GENERATED/FROM-LST nakzad.lst:1280 N_GEN 1126 КОМАНДА 00 27 03431 ПЕ G03427
// GENERATED/FROM-LST nakzad.lst:1281 N_GEN 1127 КОМАНДА 00 010 2004  СЧ    ЯЯ1
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270343100102004
    emit_word(W_0781, f);
    // --- WORD 0782 @ 003416 ---
// GENERATED/FROM-LST nakzad.lst:1282 N_GEN 1128 КОМАНДА 00 26 03420 ПО G03416
// GENERATED/FROM-LST nakzad.lst:1283 N_GEN 1129 КОМАНДА 00 064 2131 Э64 D02130
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260342000642131
    emit_word(W_0782, f);
    // --- WORD 0783 @ 003417 ---
// GENERATED/FROM-LST nakzad.lst:1284 N_GEN 1130 КОМАНДА 00 30  0000  ПБ    СТОП
// GENERATED/N2 L: +СБОР80/СТОП=000023 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300002302200000
    emit_word(W_0783, f);
    // === SECTION: G03416 ===
    // --- WORD 0784 @ 003420 ---
// GENERATED/FROM-LST nakzad.lst:1286 N_GEN 1131 КОМАНДА 16 24 76101 G03416 УИА
// ’76101’(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247610102200000
    emit_word(W_0784, f);
    // === SECTION: G03417 ===
    // --- WORD 0785 @ 003421 ---
// GENERATED/FROM-LST nakzad.lst:1288 N_GEN 1132 КОМАНДА 16 100 1677 G03417 ЗП
// ’71677’(М16)
// GENERATED/FROM-LST nakzad.lst:1289 N_GEN 1133 КОМАНДА 16 37 03421 ЦИКЛ
// G03417(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7100167773703421
    emit_word(W_0785, f);
    // --- WORD 0786 @ 003422 ---
// GENERATED/FROM-LST nakzad.lst:1290 N_GEN 1134 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST nakzad.lst:1291 N_GEN 1135 КОМАНДА 00 100 0000 ЗП ’70000’
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013101000000
    emit_word(W_0786, f);
    // --- WORD 0787 @ 003423 ---
// GENERATED/FROM-LST nakzad.lst:1292 N_GEN 1136 КОМАНДА 00 010 4027 СЧ D04025
// GENERATED/FROM-LST nakzad.lst:1293 N_GEN 1137 КОМАНДА 00 100 0001 ЗП ’70001’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010402701000001
    emit_word(W_0787, f);
    // --- WORD 0788 @ 003424 ---
// GENERATED/FROM-LST nakzad.lst:1294 N_GEN 1138 КОМАНДА 00 010 4030 СЧ D04026
// GENERATED/FROM-LST nakzad.lst:1295 N_GEN 1139 КОМАНДА 00 000 0000  ЗП    NЗОН
// GENERATED/N2 R: +СБОР80/NЗОН=000261 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010403000000261
    emit_word(W_0788, f);
    // --- WORD 0789 @ 003425 ---
// GENERATED/FROM-LST nakzad.lst:1296 N_GEN 1140 КОМАНДА 00 010 0000 СЧ ЗАПСТ
// GENERATED/FROM-LST nakzad.lst:1297 N_GEN 1141 КОМАНДА 00 011 0000 И Е48П11
// GENERATED/N2 L: +СБОР80/ЗАПСТ=000250 +extra 00000
// GENERATED/N2 R: +СБОР80/Е48П11=000153 +extra 10000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010025000110153
    emit_word(W_0789, f);
    // --- WORD 0790 @ 003426 ---
// GENERATED/FROM-LST nakzad.lst:1298 N_GEN 1142 КОМАНДА 00 015 4030 ИЛИ D04026
// GENERATED/FROM-LST nakzad.lst:1299 N_GEN 1143 КОМАНДА 00 000 0000 ЗП ЗАПСТ
// GENERATED/N2 R: +СБОР80/ЗАПСТ=000250 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015403000000250
    emit_word(W_0790, f);
    // --- WORD 0791 @ 003427 ---
// GENERATED/FROM-LST nakzad.lst:1300 N_GEN 1144 КОМАНДА 03 24 00001 УИА 1(М3)
// GENERATED/FROM-LST nakzad.lst:1301 N_GEN 1145 КОМАНДА 00 30 03431 ПБ G03427
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1640000103003431
    emit_word(W_0791, f);
    // === SECTION: G03426 ===
    // --- WORD 0792 @ 003430 ---
// GENERATED/FROM-LST nakzad.lst:1302 N_GEN 1146 КОМАНДА 00 22 00000 G03426 МОДА
// GENERATED/FROM-LST nakzad.lst:1303 N_GEN 1147 КОМАНДА 00 064 2101 Э64 D02100
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000642101
    emit_word(W_0792, f);
    // === SECTION: G03427 ===
    // --- WORD 0793 @ 003431 ---
// GENERATED/FROM-LST nakzad.lst:1304 N_GEN 1148 КОМАНДА 16 24 76001 G03427 УИА
// ’76001’(М16)
// GENERATED/FROM-LST nakzad.lst:1305 N_GEN 1149 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247600100100000
    emit_word(W_0793, f);
    // === SECTION: G03430 ===
    // --- WORD 0794 @ 003432 ---
// GENERATED/FROM-LST nakzad.lst:1306 N_GEN 1150 КОМАНДА 16 100 3777 G03430 ЗП
// ’73777’(М16)
// GENERATED/FROM-LST nakzad.lst:1307 N_GEN 1151 КОМАНДА 16 37 03432 ЦИКЛ
// G03430(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7100377773703432
    emit_word(W_0794, f);
    // --- WORD 0795 @ 003433 ---
// GENERATED/FROM-LST nakzad.lst:1308 N_GEN 1152 КОМАНДА 00 30 03045 ПБ G03043
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300304502200000
    emit_word(W_0795, f);
    // === SECTION: G03432 ===
    // --- WORD 0796 @ 003434 ---
// GENERATED/FROM-LST nakzad.lst:1310 N_GEN 1153 КОМАНДА 00 042 0004 G03432 СЧИ
// М4
// GENERATED/FROM-LST nakzad.lst:1311 N_GEN 1154 КОМАНДА 00 012 3761 НТЖ D03756
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000400123761
    emit_word(W_0796, f);
    // --- WORD 0797 @ 003435 ---
// GENERATED/FROM-LST nakzad.lst:1312 N_GEN 1155 КОМАНДА 00 27 03452 ПЕ G03450
// GENERATED/FROM-LST nakzad.lst:1313 N_GEN 1156 КОМАНДА 00 010 0000  СЧ    N
// GENERATED/N2 R: +СБОР80/N=000257 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270345200100257
    emit_word(W_0797, f);
    // --- WORD 0798 @ 003436 ---
// GENERATED/FROM-LST nakzad.lst:1316 N_GEN 1157 КОМАНДА 00 000 0000  ЗП    N1
// GENERATED/FROM-LST nakzad.lst:1317 N_GEN 1158 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +СБОР80/N1=000260 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026000400016
    emit_word(W_0798, f);
    // --- WORD 0799 @ 003437 ---
// GENERATED/FROM-LST nakzad.lst:1318 N_GEN 1159 КОМАНДА 16 010 0000 СЧ Е48(М16)
// GENERATED/FROM-LST nakzad.lst:1319 N_GEN 1160 КОМАНДА 00 015 0000  ИЛИ   ДЧАС
// GENERATED/N2 L: +СБОР80/Е48=000052 +extra 00000
// GENERATED/N2 R: +СБОР80/ДЧАС=000241 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010005200150241
    emit_word(W_0799, f);
    // --- WORD 0800 @ 003440 ---
// GENERATED/FROM-LST nakzad.lst:1320 N_GEN 1161 КОМАНДА 00 000 0000  ЗП    ДЧАС
// GENERATED/N2 L: +СБОР80/ДЧАС=000241 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000024102200000
    emit_word(W_0800, f);
    // --- WORD 0801 @ 003441 ---
// GENERATED/FROM-LST nakzad.lst:1323 N_GEN 1163 КОМАНДА 04 24 00004 УИА 4(М4)
// GENERATED/FROM-LST nakzad.lst:1324 N_GEN 1164 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2240000400100131
    emit_word(W_0801, f);
    // --- WORD 0802 @ 003442 ---
// GENERATED/FROM-LST nakzad.lst:1325 N_GEN 1165 КОМАНДА 00 013 0000  СЛЦ   N
// GENERATED/FROM-LST nakzad.lst:1326 N_GEN 1166 КОМАНДА 00 000 0000  ЗП    N
// GENERATED/N2 L: +СБОР80/N=000257 +extra 30000
// GENERATED/N2 R: +СБОР80/N=000257 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013025700000257
    emit_word(W_0802, f);
    // --- WORD 0803 @ 003443 ---
// GENERATED/FROM-LST nakzad.lst:1327 N_GEN 1167 КОМАНДА 00 012 3763 НТЖ D03760
// GENERATED/FROM-LST nakzad.lst:1328 N_GEN 1168 КОМАНДА 00 27 03445 ПЕ G03443
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012376302703445
    emit_word(W_0803, f);
    // --- WORD 0804 @ 003444 ---
// GENERATED/FROM-LST nakzad.lst:1329 N_GEN 1169 КОМАНДА 00 000 0000  ЗП    N
// GENERATED/N2 L: +СБОР80/N=000257 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000025702200000
    emit_word(W_0804, f);
    // === SECTION: G03443 ===
    // --- WORD 0805 @ 003445 ---
// GENERATED/FROM-LST nakzad.lst:1331 N_GEN 1170 КОМАНДА 00 010 0000 G03443 СЧ N
// GENERATED/FROM-LST nakzad.lst:1332 N_GEN 1171 КОМАНДА 00 012 0000  НТЖ   NСТЗ
// GENERATED/N2 L: +СБОР80/N=000257 +extra 00000
// GENERATED/N2 R: +СБОР80/NСТЗ=000263 +extra 20000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010025700120263
    emit_word(W_0805, f);
    // --- WORD 0806 @ 003446 ---
// GENERATED/FROM-LST nakzad.lst:1333 N_GEN 1172 КОМАНДА 00 27 03032 ПЕ G03030
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270303202200000
    emit_word(W_0806, f);
    // === SECTION: G03445 ===
    // --- WORD 0807 @ 003447 ---
// GENERATED/FROM-LST nakzad.lst:1335 N_GEN 1173 КОМАНДА 04 24 02000 G03445 УИА
// D02000(М4)
// GENERATED/FROM-LST nakzad.lst:1336 N_GEN 1174 КОМАНДА 00 010 0000  СЧ    N1
// GENERATED/N2 R: +СБОР80/N1=000260 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2240200000100260
    emit_word(W_0807, f);
    // --- WORD 0808 @ 003450 ---
// GENERATED/FROM-LST nakzad.lst:1337 N_GEN 1175 КОМАНДА 00 000 0000  ЗП    N
// GENERATED/FROM-LST nakzad.lst:1338 N_GEN 1176 КОМАНДА 00 015 0000  ИЛИ   Ч53
// GENERATED/N2 L: +СБОР80/N=000257 +extra 00000
// GENERATED/N2 R: +СБОР80/Ч53=000222 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000025700150222
    emit_word(W_0808, f);
    // --- WORD 0809 @ 003451 ---
// GENERATED/FROM-LST nakzad.lst:1339 N_GEN 1177 КОМАНДА 00 000 0000 ЗП ИСО53
// GENERATED/FROM-LST nakzad.lst:1340 N_GEN 1178 КОМАНДА 00 070 0000 Э70 ИСО53
// GENERATED/N2 L: +СБОР80/ИСО53=000255 +extra 00000
// GENERATED/N2 R: +СБОР80/ИСО53=000255 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000025500700255
    emit_word(W_0809, f);
    // === SECTION: G03450 ===
    // --- WORD 0810 @ 003452 ---
// GENERATED/FROM-LST nakzad.lst:1341 N_GEN 1179 КОМАНДА 00 042 0002 G03450 СЧИ
// М2
// GENERATED/FROM-LST nakzad.lst:1342 N_GEN 1180 КОМАНДА 00 000 0000 ЗП КОЛЗАД
// GENERATED/N2 R: +СБОР80/КОЛЗАД=000256 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000200000256
    emit_word(W_0810, f);
    // --- WORD 0811 @ 003453 ---
// GENERATED/FROM-LST nakzad.lst:1343 N_GEN 1181 КОМАНДА 11 26 00000 ПО (М11)
// GENERATED/FROM-LST nakzad.lst:1344 N_GEN 1182 КОМАНДА 16 31 0000 ПВ
// КОНСУМ(М16)
// GENERATED/N2 R: +СБОР80/КОНСУМ=001323 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4660000073101323
    emit_word(W_0811, f);
    // --- WORD 0812 @ 003454 ---
// GENERATED/FROM-LST nakzad.lst:1345 N_GEN 1183 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST nakzad.lst:1346 N_GEN 1184 КОМАНДА 00 012 0000  НТЖ   Е3
// GENERATED/N2 R: +СБОР80/Е3=000127 +extra 20000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000500120127
    emit_word(W_0812, f);
    // --- WORD 0813 @ 003455 ---
// GENERATED/FROM-LST nakzad.lst:1347 N_GEN 1185 КОМАНДА 00 26 03465 ПО G03463
// GENERATED/FROM-LST nakzad.lst:1348 N_GEN 1186 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260346500420005
    emit_word(W_0813, f);
    // --- WORD 0814 @ 003456 ---
// GENERATED/FROM-LST nakzad.lst:1349 N_GEN 1187 КОМАНДА 00 005 0000  ВЧ    Е5
// GENERATED/FROM-LST nakzad.lst:1350 N_GEN 1188 КОМАНДА 00 037 0000  РЖА
// GENERATED/N2 L: +СБОР80/Е5=000125 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005012500370000
    emit_word(W_0814, f);
    // --- WORD 0815 @ 003457 ---
// GENERATED/FROM-LST nakzad.lst:1351 N_GEN 1189 КОМАНДА 00 015 0000  ИЛИ   С640
// GENERATED/FROM-LST nakzad.lst:1352 N_GEN 1190 КОМАНДА 00 004 0000  СЛ
// GENERATED/N2 L: +СБОР80/С640=000166 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015016600040000
    emit_word(W_0815, f);
    // --- WORD 0816 @ 003460 ---
// GENERATED/FROM-LST nakzad.lst:1353 N_GEN 1191 КОМАНДА 00 016 4031 ДЕЛ D04027
// GENERATED/FROM-LST nakzad.lst:1354 N_GEN 1192 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0016403100370003
    emit_word(W_0816, f);
    // --- WORD 0817 @ 003461 ---
// GENERATED/FROM-LST nakzad.lst:1355 N_GEN 1193 КОМАНДА 00 004 0000  СЛ    С640
// GENERATED/FROM-LST nakzad.lst:1356 N_GEN 1194 КОМАНДА 00 011 0000 И Е40П1
// GENERATED/N2 L: +СБОР80/С640=000166 +extra 40000
// GENERATED/N2 R: +СБОР80/Е40П1=000157 +extra 10000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0004016600110157
    emit_word(W_0817, f);
    // --- WORD 0818 @ 003462 ---
// GENERATED/FROM-LST nakzad.lst:1357 N_GEN 1195 КОМАНДА 00 100 2000 ЗП ’72000’
// GENERATED/FROM-LST nakzad.lst:1358 N_GEN 1196 КОМАНДА 00 010 0000 СЧ ВОЛОДЯ
// GENERATED/N2 R: +СБОР80/ВОЛОДЯ=000200 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100200000100200
    emit_word(W_0818, f);
    // --- WORD 0819 @ 003463 ---
// GENERATED/FROM-LST nakzad.lst:1359 N_GEN 1197 КОМАНДА 00 100 2001 ЗП ’72001’
// GENERATED/FROM-LST nakzad.lst:1360 N_GEN 1198 КОМАНДА 00 010 0000 СЧ ПОЛДАТ
// GENERATED/N2 R: +СБОР80/ПОЛДАТ=000272 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100200100100272
    emit_word(W_0819, f);
    // --- WORD 0820 @ 003464 ---
// GENERATED/FROM-LST nakzad.lst:1361 N_GEN 1199 КОМАНДА 00 100 2002 ЗП ’72002’
// GENERATED/FROM-LST nakzad.lst:1362 N_GEN 1200 КОМАНДА 00 070 0000 Э70 ЗАПСТ
// GENERATED/N2 R: +СБОР80/ЗАПСТ=000250 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100200200700250
    emit_word(W_0820, f);
    // === SECTION: G03463 ===
    // --- WORD 0821 @ 003465 ---
// GENERATED/FROM-LST nakzad.lst:1363 N_GEN 1201 КОМАНДА 03 25 00001 G03463 СЛИА
// 1(М3)
// GENERATED/FROM-LST nakzad.lst:1364 N_GEN 1202 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1650000100420003
    emit_word(W_0821, f);
    // --- WORD 0822 @ 003466 ---
// GENERATED/FROM-LST nakzad.lst:1365 N_GEN 1203 КОМАНДА 00 100 0000 ЗП ’70000’
// GENERATED/FROM-LST nakzad.lst:1366 N_GEN 1204 КОМАНДА 00 010 0000 СЧ ПОЛДАТ
// GENERATED/N2 R: +СБОР80/ПОЛДАТ=000272 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100000000100272
    emit_word(W_0822, f);
    // --- WORD 0823 @ 003467 ---
// GENERATED/FROM-LST nakzad.lst:1367 N_GEN 1205 КОМАНДА 00 036 0063 СДА 64-13
// GENERATED/FROM-LST nakzad.lst:1368 N_GEN 1206 КОМАНДА 00 011 0000 И Е48П30
// GENERATED/N2 R: +СБОР80/Е48П30=000206 +extra 10000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036006300110206
    emit_word(W_0823, f);
    // --- WORD 0824 @ 003470 ---
// GENERATED/FROM-LST nakzad.lst:1369 N_GEN 1207 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakzad.lst:1370 N_GEN 1208 КОМАНДА 00 010 0000  СЧ    NЗОН
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/NЗОН=000261 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500100261
    emit_word(W_0824, f);
    // --- WORD 0825 @ 003471 ---
// GENERATED/FROM-LST nakzad.lst:1371 N_GEN 1209 КОМАНДА 00 036 0066 СДА 64-10
// GENERATED/FROM-LST nakzad.lst:1372 N_GEN 1210 КОМАНДА 00 015 0000  ИЛИ   РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036006600150265
    emit_word(W_0825, f);
    // --- WORD 0826 @ 003472 ---
// GENERATED/FROM-LST nakzad.lst:1373 N_GEN 1211 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakzad.lst:1374 N_GEN 1212 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500420005
    emit_word(W_0826, f);
    // --- WORD 0827 @ 003473 ---
// GENERATED/FROM-LST nakzad.lst:1375 N_GEN 1213 КОМАНДА 00 015 0000  ИЛИ   РЯ
// GENERATED/FROM-LST nakzad.lst:1376 N_GEN 1214 КОМАНДА 03 100 0000 ЗП
// ’70000’(М3)
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015026515000000
    emit_word(W_0827, f);
    // --- WORD 0828 @ 003474 ---
// GENERATED/FROM-LST nakzad.lst:1377 N_GEN 1215 КОМАНДА 00 010 0000  СЧ    N
// GENERATED/FROM-LST nakzad.lst:1378 N_GEN 1216 КОМАНДА 00 036 0031 СДА 64-39
// GENERATED/N2 L: +СБОР80/N=000257 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010025700360031
    emit_word(W_0828, f);
    // --- WORD 0829 @ 003475 ---
// GENERATED/FROM-LST nakzad.lst:1381 N_GEN 1217 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakzad.lst:1382 N_GEN 1218 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500420004
    emit_word(W_0829, f);
    // --- WORD 0830 @ 003476 ---
// GENERATED/FROM-LST nakzad.lst:1383 N_GEN 1219 КОМАНДА 00 036 0045 СДА 64-27
// GENERATED/FROM-LST nakzad.lst:1384 N_GEN 1220 КОМАНДА 00 015 0000  ИЛИ   РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004500150265
    emit_word(W_0830, f);
    // --- WORD 0831 @ 003477 ---
// GENERATED/FROM-LST nakzad.lst:1385 N_GEN 1221 КОМАНДА 00 015 0000  ИЛИ   SТ
// GENERATED/FROM-LST nakzad.lst:1386 N_GEN 1222 КОМАНДА 01 100 1763 ЗП
// ’71763’(М1)
// GENERATED/N2 L: +СБОР80/SТ=000267 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015026705001763
    emit_word(W_0831, f);
    // --- WORD 0832 @ 003500 ---
// GENERATED/FROM-LST nakzad.lst:1387 N_GEN 1223 КОМАНДА 00 010 0000  СЧ    ПСС
// GENERATED/FROM-LST nakzad.lst:1388 N_GEN 1224 КОМАНДА 00 26 03516 ПО G03514
// GENERATED/N2 L: +СБОР80/ПСС=000264 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026402603516
    emit_word(W_0832, f);
    // --- WORD 0833 @ 003501 ---
// GENERATED/FROM-LST nakzad.lst:1389 N_GEN 1225 КОМАНДА 00 110 1765 СЧ ’71765’
// GENERATED/FROM-LST nakzad.lst:1390 N_GEN 1226 КОМАНДА 00 100 1764 ЗП ’71764’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110176501001764
    emit_word(W_0833, f);
    // --- WORD 0834 @ 003502 ---
// GENERATED/FROM-LST nakzad.lst:1391 N_GEN 1227 КОМАНДА 00 010 0000 СЧ ЗОНСС
// GENERATED/FROM-LST nakzad.lst:1392 N_GEN 1228 КОМАНДА 00 036 0066 СДА 64-10
// GENERATED/N2 L: +СБОР80/ЗОНСС=000235 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010023500360066
    emit_word(W_0834, f);
    // --- WORD 0835 @ 003503 ---
// GENERATED/FROM-LST nakzad.lst:1393 N_GEN 1229 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakzad.lst:1394 N_GEN 1230 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500420013
    emit_word(W_0835, f);
    // --- WORD 0836 @ 003504 ---
// GENERATED/FROM-LST nakzad.lst:1395 N_GEN 1231 КОМАНДА 00 015 0000  ИЛИ   РЯ
// GENERATED/FROM-LST nakzad.lst:1396 N_GEN 1232 КОМАНДА 00 100 1765 ЗП ’71765’
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015026501001765
    emit_word(W_0836, f);
    // --- WORD 0837 @ 003505 ---
// GENERATED/FROM-LST nakzad.lst:1397 N_GEN 1233 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST nakzad.lst:1398 N_GEN 1234 КОМАНДА 00 012 0000  НТЖ   Е3
// GENERATED/N2 R: +СБОР80/Е3=000127 +extra 20000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001300120127
    emit_word(W_0837, f);
    // --- WORD 0838 @ 003506 ---
// GENERATED/FROM-LST nakzad.lst:1399 N_GEN 1235 КОМАНДА 00 26 03516 ПО G03514
// GENERATED/FROM-LST nakzad.lst:1400 N_GEN 1236 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260351600420013
    emit_word(W_0838, f);
    // --- WORD 0839 @ 003507 ---
// GENERATED/FROM-LST nakzad.lst:1401 N_GEN 1237 КОМАНДА 00 005 0000  ВЧ    Е5
// GENERATED/FROM-LST nakzad.lst:1402 N_GEN 1238 КОМАНДА 00 037 0000  РЖА
// GENERATED/N2 L: +СБОР80/Е5=000125 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005012500370000
    emit_word(W_0839, f);
    // --- WORD 0840 @ 003510 ---
// GENERATED/FROM-LST nakzad.lst:1403 N_GEN 1239 КОМАНДА 00 015 0000  ИЛИ   С640
// GENERATED/FROM-LST nakzad.lst:1404 N_GEN 1240 КОМАНДА 00 004 0000  СЛ
// GENERATED/N2 L: +СБОР80/С640=000166 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015016600040000
    emit_word(W_0840, f);
    // --- WORD 0841 @ 003511 ---
// GENERATED/FROM-LST nakzad.lst:1405 N_GEN 1241 КОМАНДА 00 016 4031 ДЕЛ D04027
// GENERATED/FROM-LST nakzad.lst:1406 N_GEN 1242 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0016403100370003
    emit_word(W_0841, f);
    // --- WORD 0842 @ 003512 ---
// GENERATED/FROM-LST nakzad.lst:1407 N_GEN 1243 КОМАНДА 00 004 0000  СЛ    С640
// GENERATED/FROM-LST nakzad.lst:1408 N_GEN 1244 КОМАНДА 00 011 0000 И Е40П1
// GENERATED/N2 L: +СБОР80/С640=000166 +extra 40000
// GENERATED/N2 R: +СБОР80/Е40П1=000157 +extra 10000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0004016600110157
    emit_word(W_0842, f);
    // --- WORD 0843 @ 003513 ---
// GENERATED/FROM-LST nakzad.lst:1409 N_GEN 1245 КОМАНДА 00 100 6000 ЗП ’76000’
// GENERATED/FROM-LST nakzad.lst:1410 N_GEN 1246 КОМАНДА 00 010 0000 СЧ ВОЛОДЯ
// GENERATED/N2 R: +СБОР80/ВОЛОДЯ=000200 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100600000100200
    emit_word(W_0843, f);
    // --- WORD 0844 @ 003514 ---
// GENERATED/FROM-LST nakzad.lst:1411 N_GEN 1247 КОМАНДА 00 100 6001 ЗП ’76001’
// GENERATED/FROM-LST nakzad.lst:1412 N_GEN 1248 КОМАНДА 00 010 0000 СЧ ПОЛДАТ
// GENERATED/N2 R: +СБОР80/ПОЛДАТ=000272 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100600100100272
    emit_word(W_0844, f);
    // --- WORD 0845 @ 003515 ---
// GENERATED/FROM-LST nakzad.lst:1413 N_GEN 1249 КОМАНДА 00 100 6002 ЗП ’76002’
// GENERATED/FROM-LST nakzad.lst:1414 N_GEN 1250 КОМАНДА 00 070 0000 Э70 ЗАПСС
// GENERATED/N2 R: +СБОР80/ЗАПСС=000210 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100600200700210
    emit_word(W_0845, f);
    // === SECTION: G03514 ===
    // --- WORD 0846 @ 003516 ---
// GENERATED/FROM-LST nakzad.lst:1415 N_GEN 1251 КОМАНДА 00 010 0000 G03514 СЧ
// Е25
// GENERATED/FROM-LST nakzad.lst:1416 N_GEN 1252 КОМАНДА 00 115 1750 ИЛИ ’71750’
// GENERATED/N2 L: +СБОР80/Е25=000101 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010010101151750
    emit_word(W_0846, f);
    // --- WORD 0847 @ 003517 ---
// GENERATED/FROM-LST nakzad.lst:1417 N_GEN 1253 КОМАНДА 00 100 1750 ЗП ’71750’
// GENERATED/FROM-LST nakzad.lst:1418 N_GEN 1254 КОМАНДА 10 24 10000 УИА
// ’10000’(М10)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100175042410000
    emit_word(W_0847, f);
    // --- WORD 0848 @ 003520 ---
// GENERATED/FROM-LST nakzad.lst:1419 N_GEN 1255 КОМАНДА 07 24 77765 УИА -11(М7)
// GENERATED/FROM-LST nakzad.lst:1420 N_GEN 1256 КОМАНДА 00 010 4032 СЧ D04030
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3647776500104032
    emit_word(W_0848, f);
    // --- WORD 0849 @ 003521 ---
// GENERATED/FROM-LST nakzad.lst:1421 N_GEN 1257 КОМАНДА 00 000 0000 ЗП ИСО91
// GENERATED/N2 L: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000030302200000
    emit_word(W_0849, f);
    // === SECTION: G03520 ===
    // --- WORD 0850 @ 003522 ---
// GENERATED/FROM-LST nakzad.lst:1423 N_GEN 1258 КОМАНДА 10 010 0000 G03520 СЧ
// (М10)
// GENERATED/FROM-LST nakzad.lst:1424 N_GEN 1259 КОМАНДА 00 26 03572 ПО G03570
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010000002603572
    emit_word(W_0850, f);
    // --- WORD 0851 @ 003523 ---
// GENERATED/FROM-LST nakzad.lst:1425 N_GEN 1260 КОМАНДА 13 24 77775 УИА -3(М13)
// GENERATED/FROM-LST nakzad.lst:1426 N_GEN 1261 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5647777500100131
    emit_word(W_0851, f);
    // --- WORD 0852 @ 003524 ---
// GENERATED/FROM-LST nakzad.lst:1427 N_GEN 1262 КОМАНДА 00 000 0000  ЗП    NЭВМ
// GENERATED/N2 L: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000030102200000
    emit_word(W_0852, f);
    // === SECTION: G03523 ===
    // --- WORD 0853 @ 003525 ---
// GENERATED/FROM-LST nakzad.lst:1429 N_GEN 1263 КОМАНДА 14 24 77777 G03523 УИА
// -1(М14)
// GENERATED/FROM-LST nakzad.lst:1430 N_GEN 1264 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247777700100000
    emit_word(W_0853, f);
    // --- WORD 0854 @ 003526 ---
// GENERATED/FROM-LST nakzad.lst:1431 N_GEN 1265 КОМАНДА 00 000 0000  ЗП    SТ
// GENERATED/FROM-LST nakzad.lst:1432 N_GEN 1266 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/N2 L: +СБОР80/SТ=000267 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026722400000
    emit_word(W_0854, f);
    // === SECTION: G03525 ===
    // --- WORD 0855 @ 003527 ---
// GENERATED/FROM-LST nakzad.lst:1433 N_GEN 1267 КОМАНДА 10 010 0000 G03525 СЧ
// (М10)
// GENERATED/FROM-LST nakzad.lst:1434 N_GEN 1268 КОМАНДА 00 011 0000  И     Е1
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 10000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010000000110131
    emit_word(W_0855, f);
    // --- WORD 0856 @ 003530 ---
// GENERATED/FROM-LST nakzad.lst:1435 N_GEN 1269 КОМАНДА 00 26 03554 ПО G03552
// GENERATED/FROM-LST nakzad.lst:1436 N_GEN 1270 КОМАНДА 00 010 0000  СЧ    SТ
// GENERATED/N2 R: +СБОР80/SТ=000267 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260355400100267
    emit_word(W_0856, f);
    // --- WORD 0857 @ 003531 ---
// GENERATED/FROM-LST nakzad.lst:1437 N_GEN 1271 КОМАНДА 00 27 03544 ПЕ G03542
// GENERATED/FROM-LST nakzad.lst:1438 N_GEN 1272 КОМАНДА 00 070 0000 Э70 ИСО91
// GENERATED/N2 R: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270354400700303
    emit_word(W_0857, f);
    // --- WORD 0858 @ 003532 ---
// GENERATED/FROM-LST nakzad.lst:1439 N_GEN 1273 КОМАНДА 00 110 4001 СЧ ’74001’
// GENERATED/FROM-LST nakzad.lst:1440 N_GEN 1274 КОМАНДА 00 012 4033 НТЖ D04031
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110400100124033
    emit_word(W_0858, f);
    // --- WORD 0859 @ 003533 ---
// GENERATED/FROM-LST nakzad.lst:1441 N_GEN 1275 КОМАНДА 00 26 03543 ПО G03541
// GENERATED/FROM-LST nakzad.lst:1442 N_GEN 1276 КОМАНДА 00 010 4033 СЧ D04031
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260354300104033
    emit_word(W_0859, f);
    // --- WORD 0860 @ 003534 ---
// GENERATED/FROM-LST nakzad.lst:1443 N_GEN 1277 КОМАНДА 00 100 4001 ЗП ’74001’
// GENERATED/FROM-LST nakzad.lst:1446 N_GEN 1278 КОМАНДА 00 010 0000 СЧ ПОЛДАТ
// GENERATED/N2 R: +СБОР80/ПОЛДАТ=000272 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100400100100272
    emit_word(W_0860, f);
    // --- WORD 0861 @ 003535 ---
// GENERATED/FROM-LST nakzad.lst:1447 N_GEN 1279 КОМАНДА 00 100 4000 ЗП ’74000’
// GENERATED/FROM-LST nakzad.lst:1448 N_GEN 1280 КОМАНДА 16 24 76003 УИА
// ’76003’(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100400072476003
    emit_word(W_0861, f);
    // --- WORD 0862 @ 003536 ---
// GENERATED/FROM-LST nakzad.lst:1449 N_GEN 1281 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0862, f);
    // === SECTION: G03535 ===
    // --- WORD 0863 @ 003537 ---
// GENERATED/FROM-LST nakzad.lst:1451 N_GEN 1282 КОМАНДА 16 100 5777 G03535 ЗП
// ’75777’(М16)
// GENERATED/FROM-LST nakzad.lst:1452 N_GEN 1283 КОМАНДА 16 37 03537 ЦИКЛ
// G03535(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7100577773703537
    emit_word(W_0863, f);
    // --- WORD 0864 @ 003540 ---
// GENERATED/FROM-LST nakzad.lst:1453 N_GEN 1284 КОМАНДА 00 010 0000  СЧ    NЭВМ
// GENERATED/FROM-LST nakzad.lst:1454 N_GEN 1285 КОМАНДА 00 005 0000  ВЧ    Е1
// GENERATED/N2 L: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010030100050131
    emit_word(W_0864, f);
    // --- WORD 0865 @ 003541 ---
// GENERATED/FROM-LST nakzad.lst:1455 N_GEN 1286 КОМАНДА 00 011 0000 И Е40П1
// GENERATED/FROM-LST nakzad.lst:1456 N_GEN 1287 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/N2 L: +СБОР80/Е40П1=000157 +extra 10000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011015700360101
    emit_word(W_0865, f);
    // --- WORD 0866 @ 003542 ---
// GENERATED/FROM-LST nakzad.lst:1457 N_GEN 1288 КОМАНДА 00 100 5000 ЗП ’75000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100500002200000
    emit_word(W_0866, f);
    // === SECTION: G03541 ===
    // --- WORD 0867 @ 003543 ---
// GENERATED/FROM-LST nakzad.lst:1459 N_GEN 1289 КОМАНДА 00 010 0000 G03541 СЧ
// Е1
// GENERATED/FROM-LST nakzad.lst:1460 N_GEN 1290 КОМАНДА 00 000 0000  ЗП    SТ
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 00000
// GENERATED/N2 R: +СБОР80/SТ=000267 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013100000267
    emit_word(W_0867, f);
    // === SECTION: G03542 ===
    // --- WORD 0868 @ 003544 ---
// GENERATED/FROM-LST nakzad.lst:1461 N_GEN 1291 КОМАНДА 10 044 0015 G03542 УИИ
// М15(М10)
// GENERATED/FROM-LST nakzad.lst:1462 N_GEN 1292 КОМАНДА 04 044 0012 УИИ М12(М4)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4044001520440012
    emit_word(W_0868, f);
    // --- WORD 0869 @ 003545 ---
// GENERATED/FROM-LST nakzad.lst:1463 N_GEN 1293 КОМАНДА 16 24 77775 УИА -3(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777502200000
    emit_word(W_0869, f);
    // === SECTION: G03544 ===
    // --- WORD 0870 @ 003546 ---
// GENERATED/FROM-LST nakzad.lst:1465 N_GEN 1294 КОМАНДА 15 010 0001 G03544 СЧ
// 1(М15)
// GENERATED/FROM-LST nakzad.lst:1466 N_GEN 1295 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410000100360105
    emit_word(W_0870, f);
    // --- WORD 0871 @ 003547 ---
// GENERATED/FROM-LST nakzad.lst:1467 N_GEN 1296 КОМАНДА 15 000 0001 ЗП 1(М15)
// GENERATED/FROM-LST nakzad.lst:1468 N_GEN 1297 КОМАНДА 15 010 0002 СЧ 2(М15)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6400000164100002
    emit_word(W_0871, f);
    // --- WORD 0872 @ 003550 ---
// GENERATED/FROM-LST nakzad.lst:1469 N_GEN 1298 КОМАНДА 00 036 0055 СДА 64-19
// GENERATED/FROM-LST nakzad.lst:1470 N_GEN 1299 КОМАНДА 00 011 4034 И D04032
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005500114034
    emit_word(W_0872, f);
    // --- WORD 0873 @ 003551 ---
// GENERATED/FROM-LST nakzad.lst:1471 N_GEN 1300 КОМАНДА 15 015 0001 ИЛИ 1(М15)
// GENERATED/FROM-LST nakzad.lst:1472 N_GEN 1301 КОМАНДА 12 113 4053 СЛЦ
// ’74053’(М12)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6415000151134053
    emit_word(W_0873, f);
    // --- WORD 0874 @ 003552 ---
// GENERATED/FROM-LST nakzad.lst:1473 N_GEN 1302 КОМАНДА 12 100 4053 ЗП
// ’74053’(М12)
// GENERATED/FROM-LST nakzad.lst:1474 N_GEN 1303 КОМАНДА 15 25 00002 СЛИА 2(М15)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5100405366500002
    emit_word(W_0874, f);
    // --- WORD 0875 @ 003553 ---
// GENERATED/FROM-LST nakzad.lst:1475 N_GEN 1304 КОМАНДА 12 25 00001 СЛИА 1(М12)
// GENERATED/FROM-LST nakzad.lst:1476 N_GEN 1305 КОМАНДА 16 37 03546 ЦИКЛ
// G03544(М16)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000173703546
    emit_word(W_0875, f);
    // === SECTION: G03552 ===
    // --- WORD 0876 @ 003554 ---
// GENERATED/FROM-LST nakzad.lst:1477 N_GEN 1306 КОМАНДА 04 25 01000 G03552 СЛИА
// ’1000’(М4)
// GENERATED/FROM-LST nakzad.lst:1478 N_GEN 1307 КОМАНДА 10 25 00010 СЛИА 8(М10)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2250100042500010
    emit_word(W_0876, f);
    // --- WORD 0877 @ 003555 ---
// GENERATED/FROM-LST nakzad.lst:1479 N_GEN 1308 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST nakzad.lst:1480 N_GEN 1309 КОМАНДА 00 013 0000  СЛЦ   NЭВМ
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 00000
// GENERATED/N2 R: +СБОР80/NЭВМ=000301 +extra 30000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013100130301
    emit_word(W_0877, f);
    // --- WORD 0878 @ 003556 ---
// GENERATED/FROM-LST nakzad.lst:1481 N_GEN 1310 КОМАНДА 00 000 0000  ЗП    NЭВМ
// GENERATED/FROM-LST nakzad.lst:1482 N_GEN 1311 КОМАНДА 14 37 03527 ЦИКЛ
// G03525(М14)
// GENERATED/N2 L: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000030163703527
    emit_word(W_0878, f);
    // --- WORD 0879 @ 003557 ---
// GENERATED/FROM-LST nakzad.lst:1483 N_GEN 1312 КОМАНДА 00 010 0000  СЧ    SТ
// GENERATED/FROM-LST nakzad.lst:1484 N_GEN 1313 КОМАНДА 00 26 03567 ПО G03565
// GENERATED/N2 L: +СБОР80/SТ=000267 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026702603567
    emit_word(W_0879, f);
    // --- WORD 0880 @ 003560 ---
// GENERATED/FROM-LST nakzad.lst:1485 N_GEN 1314 КОМАНДА 00 010 0000 СЧ ИСО91
// GENERATED/FROM-LST nakzad.lst:1486 N_GEN 1315 КОМАНДА 00 012 0000  НТЖ   Е40
// GENERATED/N2 L: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/N2 R: +СБОР80/Е40=000062 +extra 20000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010030300120062
    emit_word(W_0880, f);
    // --- WORD 0881 @ 003561 ---
// GENERATED/FROM-LST nakzad.lst:1487 N_GEN 1316 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakzad.lst:1488 N_GEN 1317 КОМАНДА 00 010 0000  СЧ    NЭВМ
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500100301
    emit_word(W_0881, f);
    // --- WORD 0882 @ 003562 ---
// GENERATED/FROM-LST nakzad.lst:1489 N_GEN 1318 КОМАНДА 00 005 0000  ВЧ    Е2
// GENERATED/FROM-LST nakzad.lst:1490 N_GEN 1319 КОМАНДА 00 011 0000 И Е40П1
// GENERATED/N2 L: +СБОР80/Е2=000130 +extra 50000
// GENERATED/N2 R: +СБОР80/Е40П1=000157 +extra 10000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005013000110157
    emit_word(W_0882, f);
    // --- WORD 0883 @ 003563 ---
// GENERATED/FROM-LST nakzad.lst:1491 N_GEN 1320 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST nakzad.lst:1492 N_GEN 1321 КОМАНДА 00 112 5000 НТЖ ’75000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010101125000
    emit_word(W_0883, f);
    // --- WORD 0884 @ 003564 ---
// GENERATED/FROM-LST nakzad.lst:1493 N_GEN 1322 КОМАНДА 00 26 03566 ПО G03564
// GENERATED/FROM-LST nakzad.lst:1494 N_GEN 1323 КОМАНДА 00 064 0000 Э64 ВЫЗЯР
// GENERATED/N2 R: +СБОР80/ВЫЗЯР=001160 +extra 40000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260356600641160
    emit_word(W_0884, f);
    // --- WORD 0885 @ 003565 ---
// GENERATED/FROM-LST nakzad.lst:1495 N_GEN 1324 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:1496 N_GEN 1325 КОМАНДА 00 074 0000  Э74
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000740000
    emit_word(W_0885, f);
    // === SECTION: G03564 ===
    // --- WORD 0886 @ 003566 ---
// GENERATED/FROM-LST nakzad.lst:1497 N_GEN 1326 КОМАНДА 00 22 00000 G03564 МОДА
// GENERATED/FROM-LST nakzad.lst:1498 N_GEN 1327 КОМАНДА 00 070 0000  Э70   РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700265
    emit_word(W_0886, f);
    // === SECTION: G03565 ===
    // --- WORD 0887 @ 003567 ---
// GENERATED/FROM-LST nakzad.lst:1499 N_GEN 1328 КОМАНДА 00 010 0000 G03565 СЧ
// ИСО91
// GENERATED/FROM-LST nakzad.lst:1500 N_GEN 1329 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 30000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010030300130131
    emit_word(W_0887, f);
    // --- WORD 0888 @ 003570 ---
// GENERATED/FROM-LST nakzad.lst:1501 N_GEN 1330 КОМАНДА 00 000 0000 ЗП ИСО91
// GENERATED/FROM-LST nakzad.lst:1502 N_GEN 1331 КОМАНДА 13 37 03525 ЦИКЛ
// G03523(М13)
// GENERATED/N2 L: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000030357703525
    emit_word(W_0888, f);
    // --- WORD 0889 @ 003571 ---
// GENERATED/FROM-LST nakzad.lst:1503 N_GEN 1332 КОМАНДА 00 30 03574 ПБ G03572
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300357402200000
    emit_word(W_0889, f);
    // === SECTION: G03570 ===
    // --- WORD 0890 @ 003572 ---
// GENERATED/FROM-LST nakzad.lst:1505 N_GEN 1333 КОМАНДА 10 25 00100 G03570 СЛИА
// 64(М10)
// GENERATED/FROM-LST nakzad.lst:1506 N_GEN 1334 КОМАНДА 00 010 0000 СЧ ИСО91
// GENERATED/N2 R: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4250010000100303
    emit_word(W_0890, f);
    // --- WORD 0891 @ 003573 ---
// GENERATED/FROM-LST nakzad.lst:1507 N_GEN 1335 КОМАНДА 00 013 0000  СЛЦ   Е3
// GENERATED/FROM-LST nakzad.lst:1508 N_GEN 1336 КОМАНДА 00 000 0000 ЗП ИСО91
// GENERATED/N2 L: +СБОР80/Е3=000127 +extra 30000
// GENERATED/N2 R: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013012700000303
    emit_word(W_0891, f);
    // === SECTION: G03572 ===
    // --- WORD 0892 @ 003574 ---
// GENERATED/FROM-LST nakzad.lst:1511 N_GEN 1337 КОМАНДА 07 37 03522 G03572 ЦИКЛ
// G03520(М7)
// GENERATED/FROM-LST nakzad.lst:1512 N_GEN 1338 КОМАНДА 00 070 0000 Э70 ЗКАТ91
// GENERATED/N2 R: +СБОР80/ЗКАТ91=000177 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3770352200700177
    emit_word(W_0892, f);
    // --- WORD 0893 @ 003575 ---
// GENERATED/FROM-LST nakzad.lst:1513 N_GEN 1339 КОМАНДА 11 30 00000 ПБ (М11)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4700000002200000
    emit_word(W_0893, f);
    // === SECTION: ВЫДИНТ ===
    // --- WORD 0894 @ 003576 ---
// GENERATED/FROM-LST nakzad.lst:1515 N_GEN 1340 КОМАНДА 00 010 0000 ВЫДИНТ СЧ
// ПОЛДАТ
// GENERATED/FROM-LST nakzad.lst:1516 N_GEN 1341 КОМАНДА 16 31 0000 ПВ
// РАСПАК(М16)
// GENERATED/N2 L: +СБОР80/ПОЛДАТ=000272 +extra 00000
// GENERATED/N2 R: +СБОР80/РАСПАК=001365 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010027273101365
    emit_word(W_0894, f);
    // --- WORD 0895 @ 003577 ---
// GENERATED/FROM-LST nakzad.lst:1517 N_GEN 1342 КОМАНДА 00 015 2155 ИЛИ D02154
// GENERATED/FROM-LST nakzad.lst:1518 N_GEN 1343 КОМАНДА 00 000 2155 ЗП D02154
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015215500002155
    emit_word(W_0895, f);
    // --- WORD 0896 @ 003600 ---
// GENERATED/FROM-LST nakzad.lst:1519 N_GEN 1344 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST nakzad.lst:1520 N_GEN 1345 КОМАНДА 00 015 2156 ИЛИ D02155
// GENERATED/N2 L: +СБОР80/ГОД=000237 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010023700152156
    emit_word(W_0896, f);
    // --- WORD 0897 @ 003601 ---
// GENERATED/FROM-LST nakzad.lst:1521 N_GEN 1346 КОМАНДА 00 000 2156 ЗП D02155
// GENERATED/FROM-LST nakzad.lst:1522 N_GEN 1347 КОМАНДА 00 010 0000 СЧ ВРЕЗАП
// GENERATED/N2 R: +СБОР80/ВРЕЗАП=000236 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000215600100236
    emit_word(W_0897, f);
    // --- WORD 0898 @ 003602 ---
// GENERATED/FROM-LST nakzad.lst:1523 N_GEN 1348 КОМАНДА 00 011 0000 И Е16П1
// GENERATED/FROM-LST nakzad.lst:1524 N_GEN 1349 КОМАНДА 00 036 0050 СДА 64-24
// GENERATED/N2 L: +СБОР80/Е16П1=000164 +extra 10000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016400360050
    emit_word(W_0898, f);
    // --- WORD 0899 @ 003603 ---
// GENERATED/FROM-LST nakzad.lst:1525 N_GEN 1350 КОМАНДА 00 015 2161 ИЛИ D02160
// GENERATED/FROM-LST nakzad.lst:1526 N_GEN 1351 КОМАНДА 00 000 2161 ЗП D02160
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015216100002161
    emit_word(W_0899, f);
    // --- WORD 0900 @ 003604 ---
// GENERATED/FROM-LST nakzad.lst:1527 N_GEN 1352 КОМАНДА 00 010 0000 СЧ ВРЕЗАП
// GENERATED/FROM-LST nakzad.lst:1528 N_GEN 1353 КОМАНДА 00 036 0120 СДА 64+16
// GENERATED/N2 L: +СБОР80/ВРЕЗАП=000236 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010023600360120
    emit_word(W_0900, f);
    // --- WORD 0901 @ 003605 ---
// GENERATED/FROM-LST nakzad.lst:1529 N_GEN 1354 КОМАНДА 00 011 0000 И Е16П1
// GENERATED/FROM-LST nakzad.lst:1530 N_GEN 1355 КОМАНДА 00 000 0000  ЗП    SТ
// GENERATED/N2 L: +СБОР80/Е16П1=000164 +extra 10000
// GENERATED/N2 R: +СБОР80/SТ=000267 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016400000267
    emit_word(W_0901, f);
    // --- WORD 0902 @ 003606 ---
// GENERATED/FROM-LST nakzad.lst:1531 N_GEN 1356 КОМАНДА 00 010 0000 СЧ ВРЕЗАП
// GENERATED/FROM-LST nakzad.lst:1532 N_GEN 1357 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/N2 L: +СБОР80/ВРЕЗАП=000236 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010023600360110
    emit_word(W_0902, f);
    // --- WORD 0903 @ 003607 ---
// GENERATED/FROM-LST nakzad.lst:1533 N_GEN 1358 КОМАНДА 00 011 0000 И Е40П25
// GENERATED/FROM-LST nakzad.lst:1534 N_GEN 1359 КОМАНДА 00 015 2160 ИЛИ D02157
// GENERATED/N2 L: +СБОР80/Е40П25=000154 +extra 10000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011015400152160
    emit_word(W_0903, f);
    // --- WORD 0904 @ 003610 ---
// GENERATED/FROM-LST nakzad.lst:1535 N_GEN 1360 КОМАНДА 00 015 0000  ИЛИ   SТ
// GENERATED/FROM-LST nakzad.lst:1536 N_GEN 1361 КОМАНДА 00 000 2160 ЗП D02157
// GENERATED/N2 L: +СБОР80/SТ=000267 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015026700002160
    emit_word(W_0904, f);
    // --- WORD 0905 @ 003611 ---
// GENERATED/FROM-LST nakzad.lst:1537 N_GEN 1362 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST nakzad.lst:1538 N_GEN 1363 КОМАНДА 00 113 1753 СЛЦ ’71753’
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013101131753
    emit_word(W_0905, f);
    // --- WORD 0906 @ 003612 ---
// GENERATED/FROM-LST nakzad.lst:1539 N_GEN 1364 КОМАНДА 00 100 1753 ЗП ’71753’
// GENERATED/FROM-LST nakzad.lst:1540 N_GEN 1365 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100175373101254
    emit_word(W_0906, f);
    // --- WORD 0907 @ 003613 ---
// GENERATED/FROM-LST nakzad.lst:1541 N_GEN 1366 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST nakzad.lst:1542 N_GEN 1367 КОМАНДА 00 015 2164 ИЛИ D02163
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000152164
    emit_word(W_0907, f);
    // --- WORD 0908 @ 003614 ---
// GENERATED/FROM-LST nakzad.lst:1543 N_GEN 1368 КОМАНДА 00 000 2164 ЗП D02163
// GENERATED/FROM-LST nakzad.lst:1544 N_GEN 1369 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000216400420001
    emit_word(W_0908, f);
    // --- WORD 0909 @ 003615 ---
// GENERATED/FROM-LST nakzad.lst:1545 N_GEN 1370 КОМАНДА 00 004 3753 СЛ D03751
// GENERATED/FROM-LST nakzad.lst:1546 N_GEN 1371 КОМАНДА 00 000 0000 ЗП ВЫЗДАР+5
// GENERATED/N2 R: +СБОР80/ВЫЗДАР=001162 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0004375300001167
    emit_word(W_0909, f);
    // --- WORD 0910 @ 003616 ---
// GENERATED/FROM-LST nakzad.lst:1547 N_GEN 1372 КОМАНДА 00 015 2170 ИЛИ D02167
// GENERATED/FROM-LST nakzad.lst:1548 N_GEN 1373 КОМАНДА 00 000 2170 ЗП D02167
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015217000002170
    emit_word(W_0910, f);
    // --- WORD 0911 @ 003617 ---
// GENERATED/FROM-LST nakzad.lst:1549 N_GEN 1374 КОМАНДА 00 010 0000 СЧ КОЛЗАД
// GENERATED/FROM-LST nakzad.lst:1550 N_GEN 1375 КОМАНДА 00 27 03624 ПЕ G03622
// GENERATED/N2 L: +СБОР80/КОЛЗАД=000256 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010025602703624
    emit_word(W_0911, f);
    // --- WORD 0912 @ 003620 ---
// GENERATED/FROM-LST nakzad.lst:1551 N_GEN 1376 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:1552 N_GEN 1377 КОМАНДА 00 064 0000 Э64 ПЧВЕРС
// GENERATED/N2 R: +СБОР80/ПЧВЕРС=000315 +extra 40000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000640315
    emit_word(W_0912, f);
    // --- WORD 0913 @ 003621 ---
// GENERATED/FROM-LST nakzad.lst:1553 N_GEN 1378 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:1554 N_GEN 1379 КОМАНДА 00 064 2143 Э64 D02142
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000642143
    emit_word(W_0913, f);
    // --- WORD 0914 @ 003622 ---
// GENERATED/FROM-LST nakzad.lst:1555 N_GEN 1380 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:1556 N_GEN 1381 КОМАНДА 00 064 2145 Э64 D02144
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000642145
    emit_word(W_0914, f);
    // --- WORD 0915 @ 003623 ---
// GENERATED/FROM-LST nakzad.lst:1557 N_GEN 1382 КОМАНДА 00 30 03663 ПБ G03661
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300366302200000
    emit_word(W_0915, f);
    // === SECTION: G03622 ===
    // --- WORD 0916 @ 003624 ---
// GENERATED/FROM-LST nakzad.lst:1559 N_GEN 1383 КОМАНДА 00 010 0000 G03622 СЧ
// NНАЧ
// GENERATED/FROM-LST nakzad.lst:1560 N_GEN 1384 КОМАНДА 16 31 0000 ПВ
// И8АЦП(М16)
// GENERATED/N2 L: +СБОР80/NНАЧ=000262 +extra 00000
// GENERATED/N2 R: +СБОР80/И8АЦП=001354 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026273101354
    emit_word(W_0916, f);
    // --- WORD 0917 @ 003625 ---
// GENERATED/FROM-LST nakzad.lst:1561 N_GEN 1385 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakzad.lst:1562 N_GEN 1386 КОМАНДА 00 012 0000 НТЖ ПРОБЛ6
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/ПРОБЛ6=000215 +extra 20000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500120215
    emit_word(W_0917, f);
    // --- WORD 0918 @ 003626 ---
// GENERATED/FROM-LST nakzad.lst:1563 N_GEN 1387 КОМАНДА 00 26 03630 ПО G03626
// GENERATED/FROM-LST nakzad.lst:1564 N_GEN 1388 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260363000100265
    emit_word(W_0918, f);
    // --- WORD 0919 @ 003627 ---
// GENERATED/FROM-LST nakzad.lst:1565 N_GEN 1389 КОМАНДА 00 036 0050 СДА 64-24
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005002200000
    emit_word(W_0919, f);
    // === SECTION: G03626 ===
    // --- WORD 0920 @ 003630 ---
// GENERATED/FROM-LST nakzad.lst:1567 N_GEN 1390 КОМАНДА 00 015 2223 G03626 ИЛИ
// D02222
// GENERATED/FROM-LST nakzad.lst:1568 N_GEN 1391 КОМАНДА 00 000 2223 ЗП D02222
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015222300002223
    emit_word(W_0920, f);
    // --- WORD 0921 @ 003631 ---
// GENERATED/FROM-LST nakzad.lst:1569 N_GEN 1392 КОМАНДА 00 010 0000  СЧ    АНАЧ
// GENERATED/FROM-LST nakzad.lst:1570 N_GEN 1393 КОМАНДА 16 31 0000 ПВ
// И8АЦП(М16)
// GENERATED/N2 L: +СБОР80/АНАЧ=000234 +extra 00000
// GENERATED/N2 R: +СБОР80/И8АЦП=001354 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010023473101354
    emit_word(W_0921, f);
    // --- WORD 0922 @ 003632 ---
// GENERATED/FROM-LST nakzad.lst:1571 N_GEN 1394 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST nakzad.lst:1572 N_GEN 1395 КОМАНДА 00 015 2225 ИЛИ D02224
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000152225
    emit_word(W_0922, f);
    // --- WORD 0923 @ 003633 ---
// GENERATED/FROM-LST nakzad.lst:1573 N_GEN 1396 КОМАНДА 00 000 2225 ЗП D02224
// GENERATED/FROM-LST nakzad.lst:1576 N_GEN 1397 КОМАНДА 01 110 1763 СЧ
// ’71763’(М1)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000222505101763
    emit_word(W_0923, f);
    // --- WORD 0924 @ 003634 ---
// GENERATED/FROM-LST nakzad.lst:1577 N_GEN 1398 КОМАНДА 00 036 0147 СДА 64+39
// GENERATED/FROM-LST nakzad.lst:1578 N_GEN 1399 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036014700000265
    emit_word(W_0924, f);
    // --- WORD 0925 @ 003635 ---
// GENERATED/FROM-LST nakzad.lst:1579 N_GEN 1400 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST nakzad.lst:1580 N_GEN 1401 КОМАНДА 00 036 0144 СДА 64+36
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000000360144
    emit_word(W_0925, f);
    // --- WORD 0926 @ 003636 ---
// GENERATED/FROM-LST nakzad.lst:1581 N_GEN 1402 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:1582 N_GEN 1403 КОМАНДА 16 31 0000 ПВ
// И8АЦП(М16)
// GENERATED/N2 R: +СБОР80/И8АЦП=001354 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101354
    emit_word(W_0926, f);
    // --- WORD 0927 @ 003637 ---
// GENERATED/FROM-LST nakzad.lst:1583 N_GEN 1404 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST nakzad.lst:1584 N_GEN 1405 КОМАНДА 00 015 2236 ИЛИ D02235
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000152236
    emit_word(W_0927, f);
    // --- WORD 0928 @ 003640 ---
// GENERATED/FROM-LST nakzad.lst:1585 N_GEN 1406 КОМАНДА 00 000 2236 ЗП D02235
// GENERATED/FROM-LST nakzad.lst:1586 N_GEN 1407 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000223600100265
    emit_word(W_0928, f);
    // --- WORD 0929 @ 003641 ---
// GENERATED/FROM-LST nakzad.lst:1587 N_GEN 1408 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:1588 N_GEN 1409 КОМАНДА 16 31 0000 ПВ
// И8АЦП(М16)
// GENERATED/N2 R: +СБОР80/И8АЦП=001354 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101354
    emit_word(W_0929, f);
    // --- WORD 0930 @ 003642 ---
// GENERATED/FROM-LST nakzad.lst:1589 N_GEN 1410 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakzad.lst:1590 N_GEN 1411 КОМАНДА 00 012 0000 НТЖ ПРОБЛ6
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/ПРОБЛ6=000215 +extra 20000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500120215
    emit_word(W_0930, f);
    // --- WORD 0931 @ 003643 ---
// GENERATED/FROM-LST nakzad.lst:1591 N_GEN 1412 КОМАНДА 00 26 03645 ПО G03643
// GENERATED/FROM-LST nakzad.lst:1592 N_GEN 1413 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260364500100265
    emit_word(W_0931, f);
    // --- WORD 0932 @ 003644 ---
// GENERATED/FROM-LST nakzad.lst:1593 N_GEN 1414 КОМАНДА 00 036 0050 СДА 64-24
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005002200000
    emit_word(W_0932, f);
    // === SECTION: G03643 ===
    // --- WORD 0933 @ 003645 ---
// GENERATED/FROM-LST nakzad.lst:1595 N_GEN 1415 КОМАНДА 00 015 2234 G03643 ИЛИ
// D02233
// GENERATED/FROM-LST nakzad.lst:1596 N_GEN 1416 КОМАНДА 00 000 2234 ЗП D02233
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015223400002234
    emit_word(W_0933, f);
    // --- WORD 0934 @ 003646 ---
// GENERATED/FROM-LST nakzad.lst:1597 N_GEN 1417 КОМАНДА 00 110 0000 СЧ ’70000’
// GENERATED/FROM-LST nakzad.lst:1598 N_GEN 1418 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110000000400003
    emit_word(W_0934, f);
    // --- WORD 0935 @ 003647 ---
// GENERATED/FROM-LST nakzad.lst:1599 N_GEN 1419 КОМАНДА 03 25 77777 СЛИА -1(М3)
// GENERATED/FROM-LST nakzad.lst:1600 N_GEN 1420 КОМАНДА 13 31 03676 ПВ
// G03674(М13)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1657777757103676
    emit_word(W_0935, f);
    // --- WORD 0936 @ 003650 ---
// GENERATED/FROM-LST nakzad.lst:1601 N_GEN 1421 КОМАНДА 00 010 0000  СЧ    ДЧАС
// GENERATED/FROM-LST nakzad.lst:1602 N_GEN 1422 КОМАНДА 00 26 03653 ПО G03651
// GENERATED/N2 L: +СБОР80/ДЧАС=000241 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010024102603653
    emit_word(W_0936, f);
    // --- WORD 0937 @ 003651 ---
// GENERATED/FROM-LST nakzad.lst:1603 N_GEN 1423 КОМАНДА 00 022 0000  ЧЕД
// GENERATED/FROM-LST nakzad.lst:1604 N_GEN 1424 КОМАНДА 16 31 0000 ПВ
// И8АЦП(М16)
// GENERATED/N2 R: +СБОР80/И8АЦП=001354 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0022000073101354
    emit_word(W_0937, f);
    // --- WORD 0938 @ 003652 ---
// GENERATED/FROM-LST nakzad.lst:1605 N_GEN 1425 КОМАНДА 00 011 4035 И D04033
// GENERATED/FROM-LST nakzad.lst:1606 N_GEN 1426 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011403500360060
    emit_word(W_0938, f);
    // === SECTION: G03651 ===
    // --- WORD 0939 @ 003653 ---
// GENERATED/FROM-LST nakzad.lst:1607 N_GEN 1427 КОМАНДА 00 015 4036 G03651 ИЛИ
// D04034
// GENERATED/FROM-LST nakzad.lst:1608 N_GEN 1428 КОМАНДА 00 000 2247 ЗП D02246
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015403600002247
    emit_word(W_0939, f);
    // --- WORD 0940 @ 003654 ---
// GENERATED/FROM-LST nakzad.lst:1609 N_GEN 1429 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:1610 N_GEN 1430 КОМАНДА 00 064 0000 Э64 ПЧВЕРС
// GENERATED/N2 R: +СБОР80/ПЧВЕРС=000315 +extra 40000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000640315
    emit_word(W_0940, f);
    // --- WORD 0941 @ 003655 ---
// GENERATED/FROM-LST nakzad.lst:1611 N_GEN 1431 КОМАНДА 00 010 0000 СЧ КОЛЗАД
// GENERATED/FROM-LST nakzad.lst:1612 N_GEN 1432 КОМАНДА 13 31 03717 ПВ
// G03715(М13)
// GENERATED/N2 L: +СБОР80/КОЛЗАД=000256 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010025657103717
    emit_word(W_0941, f);
    // --- WORD 0942 @ 003656 ---
// GENERATED/FROM-LST nakzad.lst:1613 N_GEN 1433 КОМАНДА 00 010 0000  СЧ    ПСС
// GENERATED/FROM-LST nakzad.lst:1614 N_GEN 1434 КОМАНДА 00 26 03663 ПО G03661
// GENERATED/N2 L: +СБОР80/ПСС=000264 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026402603663
    emit_word(W_0942, f);
    // --- WORD 0943 @ 003657 ---
// GENERATED/FROM-LST nakzad.lst:1615 N_GEN 1435 КОМАНДА 03 24 01764 УИА
// ’1764’(М3)
// GENERATED/FROM-LST nakzad.lst:1616 N_GEN 1436 КОМАНДА 13 31 03676 ПВ
// G03674(М13)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1640176457103676
    emit_word(W_0943, f);
    // === SECTION: G03656 ===
    // --- WORD 0944 @ 003660 ---
// GENERATED/FROM-LST nakzad.lst:1617 N_GEN 1437 КОМАНДА 00 010 4037 G03656 СЧ
// D04035
// GENERATED/FROM-LST nakzad.lst:1618 N_GEN 1438 КОМАНДА 00 000 2174 ЗП D02173
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010403700002174
    emit_word(W_0944, f);
    // --- WORD 0945 @ 003661 ---
// GENERATED/FROM-LST nakzad.lst:1619 N_GEN 1439 КОМАНДА 00 010 4040 СЧ D04036
// GENERATED/FROM-LST nakzad.lst:1620 N_GEN 1440 КОМАНДА 00 000 2175 ЗП D02174
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010404000002175
    emit_word(W_0945, f);
    // --- WORD 0946 @ 003662 ---
// GENERATED/FROM-LST nakzad.lst:1621 N_GEN 1441 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST nakzad.lst:1622 N_GEN 1442 КОМАНДА 13 31 03717 ПВ
// G03715(М13)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000657103717
    emit_word(W_0946, f);
    // === SECTION: G03661 ===
    // --- WORD 0947 @ 003663 ---
// GENERATED/FROM-LST nakzad.lst:1623 N_GEN 1443 КОМАНДА 00 010 0000 G03661 СЧ
// Е26
// GENERATED/FROM-LST nakzad.lst:1624 N_GEN 1444 КОМАНДА 00 115 1750 ИЛИ ’71750’
// GENERATED/N2 L: +СБОР80/Е26=000100 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010010001151750
    emit_word(W_0947, f);
    // --- WORD 0948 @ 003664 ---
// GENERATED/FROM-LST nakzad.lst:1625 N_GEN 1445 КОМАНДА 00 100 1750 ЗП ’71750’
// GENERATED/FROM-LST nakzad.lst:1626 N_GEN 1446 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100175000100000
    emit_word(W_0948, f);
    // --- WORD 0949 @ 003665 ---
// GENERATED/FROM-LST nakzad.lst:1627 N_GEN 1447 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakzad.lst:1628 N_GEN 1448 КОМАНДА 00 000 0000  ЗП    ДЧАС
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/ДЧАС=000241 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500000241
    emit_word(W_0949, f);
    // --- WORD 0950 @ 003666 ---
// GENERATED/FROM-LST nakzad.lst:1629 N_GEN 1449 КОМАНДА 00 010 0000  СЧ    БАЗА
// GENERATED/FROM-LST nakzad.lst:1630 N_GEN 1450 КОМАНДА 00 26 03674 ПО G03672
// GENERATED/N2 L: +СБОР80/БАЗА=000230 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010023002603674
    emit_word(W_0950, f);
    // --- WORD 0951 @ 003667 ---
// GENERATED/FROM-LST nakzad.lst:1631 N_GEN 1451 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:1632 N_GEN 1452 КОМАНДА 00 070 0000 Э70 ЗПБАЗ
// GENERATED/N2 R: +СБОР80/ЗПБАЗ=000133 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700133
    emit_word(W_0951, f);
    // --- WORD 0952 @ 003670 ---
// GENERATED/FROM-LST nakzad.lst:1633 N_GEN 1453 КОМАНДА 00 010 0000 СЧ ЗПБАЗ
// GENERATED/FROM-LST nakzad.lst:1634 N_GEN 1454 КОМАНДА 00 013 3772 СЛЦ D03770
// GENERATED/N2 L: +СБОР80/ЗПБАЗ=000133 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013300133772
    emit_word(W_0952, f);
    // --- WORD 0953 @ 003671 ---
// GENERATED/FROM-LST nakzad.lst:1635 N_GEN 1455 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakzad.lst:1636 N_GEN 1456 КОМАНДА 00 070 0000  Э70   РЯ
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500700265
    emit_word(W_0953, f);
    // --- WORD 0954 @ 003672 ---
// GENERATED/FROM-LST nakzad.lst:1637 N_GEN 1457 КОМАНДА 00 010 0000 СЧ ЧТБАЗ1
// GENERATED/FROM-LST nakzad.lst:1638 N_GEN 1458 КОМАНДА 00 012 0000  НТЖ   Е40
// GENERATED/N2 L: +СБОР80/ЧТБАЗ1=000135 +extra 00000
// GENERATED/N2 R: +СБОР80/Е40=000062 +extra 20000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013500120062
    emit_word(W_0954, f);
    // --- WORD 0955 @ 003673 ---
// GENERATED/FROM-LST nakzad.lst:1641 N_GEN 1459 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakzad.lst:1642 N_GEN 1460 КОМАНДА 00 070 0000  Э70   РЯ
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500700265
    emit_word(W_0955, f);
    // === SECTION: G03672 ===
    // --- WORD 0956 @ 003674 ---
// GENERATED/FROM-LST nakzad.lst:1643 N_GEN 1461 КОМАНДА 00 22 00000 G03672 МОДА
// GENERATED/FROM-LST nakzad.lst:1644 N_GEN 1462 КОМАНДА 00 070 0000 Э70 ЗКАТ91
// GENERATED/N2 R: +СБОР80/ЗКАТ91=000177 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700177
    emit_word(W_0956, f);
    // --- WORD 0957 @ 003675 ---
// GENERATED/FROM-LST nakzad.lst:1645 N_GEN 1463 КОМАНДА 11 30 00000 ПБ (М11)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4700000002200000
    emit_word(W_0957, f);
    // === SECTION: G03674 ===
    // --- WORD 0958 @ 003676 ---
// GENERATED/FROM-LST nakzad.lst:1647 N_GEN 1464 КОМАНДА 07 24 77777 G03674 УИА
// -1(М7)
// GENERATED/FROM-LST nakzad.lst:1648 N_GEN 1465 КОМАНДА 01 24 00035 УИА 29(М1)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3647777706400035
    emit_word(W_0958, f);
    // === SECTION: G03675 ===
    // --- WORD 0959 @ 003677 ---
// GENERATED/FROM-LST nakzad.lst:1649 N_GEN 1466 КОМАНДА 03 110 0000 G03675 СЧ
// ’70000’(М3)
// GENERATED/FROM-LST nakzad.lst:1650 N_GEN 1467 КОМАНДА 00 036 0112 СДА 64+10
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1510000000360112
    emit_word(W_0959, f);
    // --- WORD 0960 @ 003700 ---
// GENERATED/FROM-LST nakzad.lst:1651 N_GEN 1468 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST nakzad.lst:1652 N_GEN 1469 КОМАНДА 00 031 0000  СЧМР
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500310000
    emit_word(W_0960, f);
    // --- WORD 0961 @ 003701 ---
// GENERATED/FROM-LST nakzad.lst:1653 N_GEN 1470 КОМАНДА 00 036 0146 СДА 64+38
// GENERATED/FROM-LST nakzad.lst:1654 N_GEN 1471 КОМАНДА 16 31 0000 ПВ
// И8АЦП(М16)
// GENERATED/N2 R: +СБОР80/И8АЦП=001354 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036014673101354
    emit_word(W_0961, f);
    // --- WORD 0962 @ 003702 ---
// GENERATED/FROM-LST nakzad.lst:1655 N_GEN 1472 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST nakzad.lst:1656 N_GEN 1473 КОМАНДА 00 015 4041 ИЛИ D04037
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000154041
    emit_word(W_0962, f);
    // --- WORD 0963 @ 003703 ---
// GENERATED/FROM-LST nakzad.lst:1657 N_GEN 1474 КОМАНДА 01 000 2174 ЗП
// D02173(М1)
// GENERATED/FROM-LST nakzad.lst:1658 N_GEN 1475 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400217400100265
    emit_word(W_0963, f);
    // --- WORD 0964 @ 003704 ---
// GENERATED/FROM-LST nakzad.lst:1659 N_GEN 1476 КОМАНДА 00 011 3757 И D03755
// GENERATED/FROM-LST nakzad.lst:1660 N_GEN 1477 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011375700400015
    emit_word(W_0964, f);
    // --- WORD 0965 @ 003705 ---
// GENERATED/FROM-LST nakzad.lst:1661 N_GEN 1478 КОМАНДА 07 35 03712 ПИНО
// G03710(М7)
// GENERATED/FROM-LST nakzad.lst:1662 N_GEN 1479 КОМАНДА 00 012 4042 НТЖ D04040
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3750371200124042
    emit_word(W_0965, f);
    // --- WORD 0966 @ 003706 ---
// GENERATED/FROM-LST nakzad.lst:1663 N_GEN 1480 КОМАНДА 00 26 03712 ПО G03710
// GENERATED/FROM-LST nakzad.lst:1664 N_GEN 1481 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260371200420015
    emit_word(W_0966, f);
    // --- WORD 0967 @ 003707 ---
// GENERATED/FROM-LST nakzad.lst:1665 N_GEN 1482 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/FROM-LST nakzad.lst:1666 N_GEN 1483 КОМАНДА 00 015 0000 ИЛИ ЗАПРАЗ
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 30000
// GENERATED/N2 R: +СБОР80/ЗАПРАЗ=000207 +extra 50000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013013100150207
    emit_word(W_0967, f);
    // --- WORD 0968 @ 003710 ---
// GENERATED/FROM-LST nakzad.lst:1667 N_GEN 1484 КОМАНДА 00 012 0000  НТЖ   Е13
// GENERATED/FROM-LST nakzad.lst:1668 N_GEN 1485 КОМАНДА 00 000 0000 ЗП ИСО91
// GENERATED/N2 L: +СБОР80/Е13=000115 +extra 20000
// GENERATED/N2 R: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012011500000303
    emit_word(W_0968, f);
    // --- WORD 0969 @ 003711 ---
// GENERATED/FROM-LST nakzad.lst:1669 N_GEN 1486 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST nakzad.lst:1670 N_GEN 1487 КОМАНДА 00 070 0000 Э70 ИСО91
// GENERATED/N2 R: +СБОР80/ИСО91=000303 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700303
    emit_word(W_0969, f);
    // === SECTION: G03710 ===
    // --- WORD 0970 @ 003712 ---
// GENERATED/FROM-LST nakzad.lst:1671 N_GEN 1488 КОМАНДА 00 042 0015 G03710 СЧИ
// М15
// GENERATED/FROM-LST nakzad.lst:1672 N_GEN 1489 КОМАНДА 16 31 0000 ПВ
// И8АЦП(М16)
// GENERATED/N2 R: +СБОР80/И8АЦП=001354 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001573101354
    emit_word(W_0970, f);
    // --- WORD 0971 @ 003713 ---
// GENERATED/FROM-LST nakzad.lst:1673 N_GEN 1490 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST nakzad.lst:1674 N_GEN 1491 КОМАНДА 00 015 4043 ИЛИ D04041
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000154043
    emit_word(W_0971, f);
    // --- WORD 0972 @ 003714 ---
// GENERATED/FROM-LST nakzad.lst:1675 N_GEN 1492 КОМАНДА 01 000 2172 ЗП
// D02167+2(М1)
// GENERATED/FROM-LST nakzad.lst:1676 N_GEN 1493 КОМАНДА 01 25 00011 СЛИА 9(М1)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400217206500011
    emit_word(W_0972, f);
    // --- WORD 0973 @ 003715 ---
// GENERATED/FROM-LST nakzad.lst:1677 N_GEN 1494 КОМАНДА 03 25 00001 СЛИА 1(М3)
// GENERATED/FROM-LST nakzad.lst:1678 N_GEN 1495 КОМАНДА 07 37 03677 ЦИКЛ
// G03675(М7)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1650000137703677
    emit_word(W_0973, f);
    // --- WORD 0974 @ 003716 ---
// GENERATED/FROM-LST nakzad.lst:1679 N_GEN 1496 КОМАНДА 13 30 00000 ПБ (М13)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700000002200000
    emit_word(W_0974, f);
    // === SECTION: G03715 ===
    // --- WORD 0975 @ 003717 ---
// GENERATED/FROM-LST nakzad.lst:1681 N_GEN 1497 КОМАНДА 00 22 00000 G03715 МОДА
// GENERATED/FROM-LST nakzad.lst:1682 N_GEN 1498 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101254
    emit_word(W_0975, f);
    // --- WORD 0976 @ 003720 ---
// GENERATED/FROM-LST nakzad.lst:1683 N_GEN 1499 КОМАНДА 00 015 4044 ИЛИ D04042
// GENERATED/FROM-LST nakzad.lst:1684 N_GEN 1500 КОМАНДА 00 000 2254 ЗП D02253
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015404400002254
    emit_word(W_0976, f);
    // --- WORD 0977 @ 003721 ---
// GENERATED/FROM-LST nakzad.lst:1685 N_GEN 1501 КОМАНДА 00 110 1777 СЧ ’71777’
// GENERATED/FROM-LST nakzad.lst:1686 N_GEN 1502 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110177700360103
    emit_word(W_0977, f);
    // --- WORD 0978 @ 003722 ---
// GENERATED/FROM-LST nakzad.lst:1687 N_GEN 1503 КОМАНДА 00 011 3753 И D03751
// GENERATED/FROM-LST nakzad.lst:1688 N_GEN 1504 КОМАНДА 00 26 03663 ПО G03661
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011375302603663
    emit_word(W_0978, f);
    // --- WORD 0979 @ 003723 ---
// GENERATED/FROM-LST nakzad.lst:1689 N_GEN 1505 КОМАНДА 00 006 0000  ВЧОБ  Е1
// GENERATED/FROM-LST nakzad.lst:1690 N_GEN 1506 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 60000
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006013100400001
    emit_word(W_0979, f);
    // === SECTION: G03722 ===
    // --- WORD 0980 @ 003724 ---
// GENERATED/FROM-LST nakzad.lst:1691 N_GEN 1507 КОМАНДА 00 22 00000 G03722 МОДА
// GENERATED/FROM-LST nakzad.lst:1692 N_GEN 1508 КОМАНДА 00 064 2141 Э64 D02140
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000642141
    emit_word(W_0980, f);
    // --- WORD 0981 @ 003725 ---
// GENERATED/FROM-LST nakzad.lst:1693 N_GEN 1509 КОМАНДА 01 37 03724 ЦИКЛ
// G03722(М1)
// GENERATED/FROM-LST nakzad.lst:1694 N_GEN 1510 КОМАНДА 13 30 00000 ПБ (М13)
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0770372457000000
    emit_word(W_0981, f);
    // === SECTION: D03724 ===
    // --- WORD 0982 @ 003726 ---
// GENERATED/FROM-LST nakzad.lst:1695 N_GEN 1511 КОМАНДА 0000001703 607417
// D03724 КОНД П’ ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001703607417
    emit_word(W_0982, f);
    // === SECTION: D03725 ===
    // --- WORD 0983 @ 003727 ---
// GENERATED/FROM-LST nakzad.lst:1696 N_GEN 1512 КОМАНДА 7777777777 777777
// D03725 КОНД В’7777777777777777’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_0983, f);
    // === SECTION: D03726 ===
    // --- WORD 0984 @ 003730 ---
// GENERATED/FROM-LST nakzad.lst:1697 N_GEN 1513 КОМАНДА 3640000000 000000
// D03726 КОНД М40В’172’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3640000000000000
    emit_word(W_0984, f);
    // === SECTION: D03727 ===
    // --- WORD 0985 @ 003731 ---
// GENERATED/FROM-LST nakzad.lst:1698 N_GEN 1514 КОМАНДА 0000000300 000000
// D03727 КОНД П’3000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000300000000
    emit_word(W_0985, f);
    // === SECTION: D03730 ===
    // --- WORD 0986 @ 003732 ---
// GENERATED/FROM-LST nakzad.lst:1699 N_GEN 1515 КОМАНДА 0300000000 000000
// D03730 КОНД П’/00000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0300000000000000
    emit_word(W_0986, f);
    // === SECTION: D03731 ===
    // --- WORD 0987 @ 003733 ---
// GENERATED/FROM-LST nakzad.lst:1700 N_GEN 1516 КОМАНДА 0360741703 607417
// D03731 КОНД П’ ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0987, f);
    // === SECTION: D03732 ===
    // --- WORD 0988 @ 003734 ---
// GENERATED/FROM-LST nakzad.lst:1701 N_GEN 1517 КОМАНДА 7760000000 000000
// D03732 КОНД В’7760000000000000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7760000000000000
    emit_word(W_0988, f);
    // === SECTION: D03733 ===
    // --- WORD 0989 @ 003735 ---
// GENERATED/FROM-LST nakzad.lst:1702 N_GEN 1518 КОМАНДА 1320000000 000000
// D03733 КОНД П’Н00000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1320000000000000
    emit_word(W_0989, f);
    // === SECTION: D03734 ===
    // --- WORD 0990 @ 003736 ---
// GENERATED/FROM-LST nakzad.lst:1703 N_GEN 1519 КОМАНДА 1322246203 607575
// D03734 КОНД В’1322246203607575’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322246203607575
    emit_word(W_0990, f);
    // === SECTION: D03735 ===
    // --- WORD 0991 @ 003737 ---
// GENERATED/FROM-LST nakzad.lst:1706 N_GEN 1520 КОМАНДА 1102001703 607575
// D03735 КОНД В’1102001703607575’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102001703607575
    emit_word(W_0991, f);
    // === SECTION: D03736 ===
    // --- WORD 0992 @ 003740 ---
// GENERATED/FROM-LST nakzad.lst:1707 N_GEN 1521 КОМАНДА 0000000000 000012
// D03736 КОНД П’+’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000012
    emit_word(W_0992, f);
    // === SECTION: D03737 ===
    // --- WORD 0993 @ 003741 ---
// GENERATED/FROM-LST nakzad.lst:1708 N_GEN 1522 КОМАНДА 0000001715 607175
// D03737 КОНД В’0000001715607175’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001715607175
    emit_word(W_0993, f);
    // === SECTION: D03740 ===
    // --- WORD 0994 @ 003742 ---
// GENERATED/FROM-LST nakzad.lst:1709 N_GEN 1523 КОМАНДА 7777740000 000000
// D03740 КОНД В’7777740000000000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777740000000000
    emit_word(W_0994, f);
    // === SECTION: D03741 ===
    // --- WORD 0995 @ 003743 ---
// GENERATED/FROM-LST nakzad.lst:1710 N_GEN 1524 КОМАНДА 0000011511 200000
// D03741 КОНД В’0000011511200000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000011511200000
    emit_word(W_0995, f);
    // === SECTION: D03742 ===
    // --- WORD 0996 @ 003744 ---
// GENERATED/FROM-LST nakzad.lst:1711 N_GEN 1525 КОМАНДА 0000001703 607575
// D03742 КОНД В’0000001703607575’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001703607575
    emit_word(W_0996, f);
    // === SECTION: D03743 ===
    // --- WORD 0997 @ 003745 ---
// GENERATED/FROM-LST nakzad.lst:1712 N_GEN 1526 КОМАНДА 0000741703 607575
// D03743 КОНД В’0000741703607575’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000741703607575
    emit_word(W_0997, f);
    // === SECTION: D03744 ===
    // --- WORD 0998 @ 003746 ---
// GENERATED/FROM-LST nakzad.lst:1713 N_GEN 1527 КОМАНДА 0000000000 000003
// D03744 КОНД П’3’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000003
    emit_word(W_0998, f);
    // === SECTION: D03745 ===
    // --- WORD 0999 @ 003747 ---
// GENERATED/FROM-LST nakzad.lst:1714 N_GEN 1528 КОМАНДА 0000000000 000011
// D03745 КОНД П’9’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000011
    emit_word(W_0999, f);
    // === SECTION: D03746 ===
    // --- WORD 1000 @ 003750 ---
// GENERATED/FROM-LST nakzad.lst:1715 N_GEN 1529 КОМАНДА 0000000003 607575
// D03746 КОНД В’0000000003607575’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000003607575
    emit_word(W_1000, f);
    // === SECTION: D03747 ===
    // --- WORD 1001 @ 003751 ---
// GENERATED/FROM-LST nakzad.lst:1716 N_GEN 1530 КОМАНДА 0160340700 000000
// D03747 КОНД П’777000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0160340700000000
    emit_word(W_1001, f);
    // === SECTION: D03750 ===
    // --- WORD 1002 @ 003752 ---
// GENERATED/FROM-LST nakzad.lst:1717 N_GEN 1531 КОМАНДА 0220000000 000000
// D03750 КОНД П’900000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0220000000000000
    emit_word(W_1002, f);
    // === SECTION: D03751 ===
    // --- WORD 1003 @ 003753 ---
// GENERATED/FROM-LST nakzad.lst:1718 N_GEN 1532 КОМАНДА 0000000000 000007
// D03751 КОНД П’7’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000007
    emit_word(W_1003, f);
    // === SECTION: D03752 ===
    // --- WORD 1004 @ 003754 ---
// GENERATED/FROM-LST nakzad.lst:1719 N_GEN 1533 КОМАНДА 0160000000 000000
// D03752 КОНД П’700000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0160000000000000
    emit_word(W_1004, f);
    // === SECTION: D03753 ===
    // --- WORD 1005 @ 003755 ---
// GENERATED/FROM-LST nakzad.lst:1720 N_GEN 1534 КОМАНДА 1202206212 012572
// D03753 КОНД В’1202206212012572’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202206212012572
    emit_word(W_1005, f);
    // === SECTION: D03754 ===
    // --- WORD 1006 @ 003756 ---
// GENERATED/FROM-LST nakzad.lst:1721 N_GEN 1535 КОМАНДА 0000000012 426466
// D03754 КОНД П’КНЦ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000012426466
    emit_word(W_1006, f);
    // === SECTION: D03755 ===
    // --- WORD 1007 @ 003757 ---
// GENERATED/FROM-LST nakzad.lst:1722 N_GEN 1536 КОМАНДА 0000000000 001777
// D03755 КОНД В’0000000000001777’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000001777
    emit_word(W_1007, f);
    // === SECTION: D03761 ===
    // --- WORD 1008 @ 003760 ---
// GENERATED/FROM-LST nakzad.lst:1723 N_GEN 1537 КОМАНДА 0000000000 000027
// D03761 КОНД В’0000000000000027’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000027
    emit_word(W_1008, f);
    // === SECTION: D03756 ===
    // --- WORD 1009 @ 003761 ---
// GENERATED/FROM-LST nakzad.lst:1724 N_GEN 1538 КОМАНДА 0000000000 002000
// D03756 КОНД П’40’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000002000
    emit_word(W_1009, f);
    // === SECTION: D03757 ===
    // --- WORD 1010 @ 003762 ---
// GENERATED/FROM-LST nakzad.lst:1725 N_GEN 1539 КОМАНДА 0000000000 002004
// D03757 КОНД П’44’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000002004
    emit_word(W_1010, f);
    // === SECTION: D03760 ===
    // --- WORD 1011 @ 003763 ---
// GENERATED/FROM-LST nakzad.lst:1726 N_GEN 1540 КОМАНДА 0000000000 000030
// D03760 КОНД В’0000000000000030’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000030
    emit_word(W_1011, f);
    // === SECTION: Е48П43 ===
    // --- WORD 1012 @ 003764 ---
// GENERATED/FROM-LST nakzad.lst:1727 N_GEN 1541 КОМАНДА 7700000000 000000
// Е48П43 КОНД В’7700000000000000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7700000000000000
    emit_word(W_1012, f);
    // === SECTION: D03763 ===
    // --- WORD 1013 @ 003765 ---
// GENERATED/FROM-LST nakzad.lst:1728 N_GEN 1542 КОМАНДА 0000000000 053744
// D03763 КОНД В’0000000000053744’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000053744
    emit_word(W_1013, f);
    // === SECTION: D03764 ===
    // --- WORD 1014 @ 003766 ---
// GENERATED/FROM-LST nakzad.lst:1729 N_GEN 1543 КОМАНДА 0076000000 000000
// D03764 КОНД В’0076000000000000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0076000000000000
    emit_word(W_1014, f);
    // === SECTION: D03765 ===
    // --- WORD 1015 @ 003767 ---
// GENERATED/FROM-LST nakzad.lst:1730 N_GEN 1544 КОМАНДА 0006000000 000000
// D03765 КОНД В’0006000000000000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0006000000000000
    emit_word(W_1015, f);
    // === SECTION: D03766 ===
    // --- WORD 1016 @ 003770 ---
// GENERATED/FROM-LST nakzad.lst:1731 N_GEN 1545 КОМАНДА 0002000000 000000
// D03766 КОНД П’А0000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0002000000000000
    emit_word(W_1016, f);
    // === SECTION: D03767 ===
    // --- WORD 1017 @ 003771 ---
// GENERATED/FROM-LST nakzad.lst:1732 N_GEN 1546 КОМАНДА 0010060000 510000
// D03767 КОНД В’0010060000510000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010060000510000
    emit_word(W_1017, f);
    // === SECTION: D03770 ===
    // --- WORD 1018 @ 003772 ---
// GENERATED/FROM-LST nakzad.lst:1733 N_GEN 1547 КОМАНДА 0000010000 000001
// D03770 КОНД П’F001’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000010000000001
    emit_word(W_1018, f);
    // === SECTION: D03771 ===
    // --- WORD 1019 @ 003773 ---
// GENERATED/FROM-LST nakzad.lst:1734 N_GEN 1548 КОМАНДА 0000000177 777777
// D03771 КОНД В’0000000177777777’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000177777777
    emit_word(W_1019, f);
    // === SECTION: D03772 ===
    // --- WORD 1020 @ 003774 ---
// GENERATED/FROM-LST nakzad.lst:1735 N_GEN 1549 КОМАНДА 0000000021 125040
// D03772 КОНД В’0000000021125040’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000021125040
    emit_word(W_1020, f);
    // === SECTION: D03773 ===
    // --- WORD 1021 @ 003775 ---
// GENERATED/FROM-LST nakzad.lst:1736 N_GEN 1550 КОМАНДА 0000000000 000106
// D03773 КОНД П’Q’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000106
    emit_word(W_1021, f);
    // === SECTION: D03774 ===
    // --- WORD 1022 @ 003776 ---
// GENERATED/FROM-LST nakzad.lst:1737 N_GEN 1551 КОМАНДА 0000000000 000177
// D03774 КОНД В’0000000000000177’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000177
    emit_word(W_1022, f);
    // === SECTION: D03775 ===
    // --- WORD 1023 @ 003777 ---
// GENERATED/FROM-LST nakzad.lst:1738 N_GEN 1552 КОМАНДА 0000000000 000060
// D03775 КОНД П’Р’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000060
    emit_word(W_1023, f);
    // === SECTION: D03776 ===
    // --- WORD 1024 @ 004000 ---
// GENERATED/FROM-LST nakzad.lst:1739 N_GEN 1553 КОМАНДА 0000000000 000161
// D03776 КОНД В’0000000000000161’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000161
    emit_word(W_1024, f);
    // === SECTION: D03777 ===
    // --- WORD 1025 @ 004001 ---
// GENERATED/FROM-LST nakzad.lst:1740 N_GEN 1554 КОМАНДА 0000000000 000153
// D03777 КОНД В’0000000000000153’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000153
    emit_word(W_1025, f);
    // === SECTION: D04000 ===
    // --- WORD 1026 @ 004002 ---
// GENERATED/FROM-LST nakzad.lst:1741 N_GEN 1555 КОМАНДА 0000000000 000017
// D04000 КОНД П’ ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000017
    emit_word(W_1026, f);
    // === SECTION: D04001 ===
    // --- WORD 1027 @ 004003 ---
// GENERATED/FROM-LST nakzad.lst:1742 N_GEN 1556 КОМАНДА 0000000000 537440
// D04001 КОНД В’0000000000537440’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000537440
    emit_word(W_1027, f);
    // === SECTION: D04002 ===
    // --- WORD 1028 @ 004004 ---
// GENERATED/FROM-LST nakzad.lst:1743 N_GEN 1557 КОМАНДА 2102000000 000000
// D04002 КОНД П’LА0000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2102000000000000
    emit_word(W_1028, f);
    // === SECTION: D04003 ===
    // --- WORD 1029 @ 004005 ---
// GENERATED/FROM-LST nakzad.lst:1744 N_GEN 1558 КОМАНДА 0002100000 000000
// D04003 КОНД П’В0000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0002100000000000
    emit_word(W_1029, f);
    // === SECTION: D04004 ===
    // --- WORD 1030 @ 004006 ---
// GENERATED/FROM-LST nakzad.lst:1745 N_GEN 1559 КОМАНДА 0000000000 037777
// D04004 КОНД В’0000000000037777’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000037777
    emit_word(W_1030, f);
    // === SECTION: D04005 ===
    // --- WORD 1031 @ 004007 ---
// GENERATED/FROM-LST nakzad.lst:1746 N_GEN 1560 КОМАНДА 0000000000 203654
// D04005 КОНД В’0000000000203654’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000203654
    emit_word(W_1031, f);
    // === SECTION: D04006 ===
    // --- WORD 1032 @ 004010 ---
// GENERATED/FROM-LST nakzad.lst:1747 N_GEN 1561 КОМАНДА 0000000000 177777
// D04006 КОНД В’0000000000177777’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000177777
    emit_word(W_1032, f);
    // === SECTION: D04007 ===
    // --- WORD 1033 @ 004011 ---
// GENERATED/FROM-LST nakzad.lst:1748 N_GEN 1562 КОМАНДА 0000777700 000000
// D04007 КОНД В’0000777700000000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000777700000000
    emit_word(W_1033, f);
    // === SECTION: D04010 ===
    // --- WORD 1034 @ 004012 ---
// GENERATED/FROM-LST nakzad.lst:1749 N_GEN 1563 КОМАНДА 0000003600 000000
// D04010 КОНД В’0000003600000000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000003600000000
    emit_word(W_1034, f);
    // === SECTION: D04011 ===
    // --- WORD 1035 @ 004013 ---
// GENERATED/FROM-LST nakzad.lst:1750 N_GEN 1564 КОМАНДА 7777000000 000000
// D04011 КОНД В’7777000000000000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777000000000000
    emit_word(W_1035, f);
    // === SECTION: D04012 ===
    // --- WORD 1036 @ 004014 ---
// GENERATED/FROM-LST nakzad.lst:1751 N_GEN 1565 КОМАНДА 0000006110 227051
// D04012 КОНД П’СБОЙ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000006110227051
    emit_word(W_1036, f);
    // === SECTION: D04013 ===
    // --- WORD 1037 @ 004015 ---
// GENERATED/FROM-LST nakzad.lst:1752 N_GEN 1566 КОМАНДА 0000000002 600004
// D04013 КОНД П’-04’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000002600004
    emit_word(W_1037, f);
    // === SECTION: D04014 ===
    // --- WORD 1038 @ 004016 ---
// GENERATED/FROM-LST nakzad.lst:1753 N_GEN 1567 КОМАНДА 0010370000 400000
// D04014 КОНД В’0010370000400000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010370000400000
    emit_word(W_1038, f);
    // === SECTION: D04015 ===
    // --- WORD 1039 @ 004017 ---
// GENERATED/FROM-LST nakzad.lst:1754 N_GEN 1568 КОМАНДА 1042705313 422076
// D04015 КОНД П’ВОЛОДЯ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1042705313422076
    emit_word(W_1039, f);
    // === SECTION: D04016 ===
    // --- WORD 1040 @ 004020 ---
// GENERATED/FROM-LST nakzad.lst:1755 N_GEN 1569 КОМАНДА 0000000000 001307
// D04016 КОНД В’0000000000001307’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000001307
    emit_word(W_1040, f);
    // === SECTION: D04017 ===
    // --- WORD 1041 @ 004021 ---
// GENERATED/FROM-LST nakzad.lst:1756 N_GEN 1570 КОМАНДА 0000000000 001300
// D04017 КОНД В’0000000000001300’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000001300
    emit_word(W_1041, f);
    // === SECTION: D04020 ===
    // --- WORD 1042 @ 004022 ---
// GENERATED/FROM-LST nakzad.lst:1757 N_GEN 1571 КОМАНДА 0000370000 400000
// D04020 КОНД В’0000370000400000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000370000400000
    emit_word(W_1042, f);
    // === SECTION: D04021 ===
    // --- WORD 1043 @ 004023 ---
// GENERATED/FROM-LST nakzad.lst:1758 N_GEN 1572 КОМАНДА 0000000000 000037
// D04021 КОНД П’:’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000037
    emit_word(W_1043, f);
    // === SECTION: D04022 ===
    // --- WORD 1044 @ 004024 ---
// GENERATED/FROM-LST nakzad.lst:1759 N_GEN 1573 КОМАНДА 0000000000 001017
// D04022 КОНД П’2 ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000001017
    emit_word(W_1044, f);
    // === SECTION: D04023 ===
    // --- WORD 1045 @ 004025 ---
// GENERATED/FROM-LST nakzad.lst:1760 N_GEN 1574 КОМАНДА 0000000000 001100
// D04023 КОНД П’2F’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000001100
    emit_word(W_1045, f);
    // === SECTION: D04024 ===
    // --- WORD 1046 @ 004026 ---
// GENERATED/FROM-LST nakzad.lst:1761 N_GEN 1575 КОМАНДА 0000000000 000043
// D04024 КОНД П’Г’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000043
    emit_word(W_1046, f);
    // === SECTION: D04025 ===
    // --- WORD 1047 @ 004027 ---
// GENERATED/FROM-LST nakzad.lst:1762 N_GEN 1576 КОМАНДА 0000000000 042004
// D04025 КОНД П’L4’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000042004
    emit_word(W_1047, f);
    // === SECTION: D04026 ===
    // --- WORD 1048 @ 004030 ---
// GENERATED/FROM-LST nakzad.lst:1763 N_GEN 1577 КОМАНДА 0000000000 000021
// D04026 КОНД В’0000000000000021’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000021
    emit_word(W_1048, f);
    // === SECTION: D04027 ===
    // --- WORD 1049 @ 004031 ---
// GENERATED/FROM-LST nakzad.lst:1764 N_GEN 1578 КОМАНДА 4214000000 000000
// D04027 КОНД В’4214000000000000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4214000000000000
    emit_word(W_1049, f);
    // === SECTION: D04030 ===
    // --- WORD 1050 @ 004032 ---
// GENERATED/FROM-LST nakzad.lst:1765 N_GEN 1579 КОМАНДА 0010360000 401452
// D04030 КОНД В’0010360000401452’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010360000401452
    emit_word(W_1050, f);
    // === SECTION: D04031 ===
    // --- WORD 1051 @ 004033 ---
// GENERATED/FROM-LST nakzad.lst:1766 N_GEN 1580 КОМАНДА 1422706013 237052
// D04031 КОНД П’СОРНЯК’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422706013237052
    emit_word(W_1051, f);
    // === SECTION: D04032 ===
    // --- WORD 1052 @ 004034 ---
// GENERATED/FROM-LST nakzad.lst:1767 N_GEN 1581 КОМАНДА 7777777700 000000
// D04032 КОНД В’7777777700000000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777700000000
    emit_word(W_1052, f);
    // === SECTION: D04033 ===
    // --- WORD 1053 @ 004035 ---
// GENERATED/FROM-LST nakzad.lst:1768 N_GEN 1582 КОМАНДА 0000000000 007417
// D04033 КОНД П’ ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000007417
    emit_word(W_1053, f);
    // === SECTION: D04034 ===
    // --- WORD 1054 @ 004036 ---
// GENERATED/FROM-LST nakzad.lst:1771 N_GEN 1583 КОМАНДА 1340740000 007447
// D04034 КОНД П’О 00 З’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1340740000007447
    emit_word(W_1054, f);
    // === SECTION: D04035 ===
    // --- WORD 1055 @ 004037 ---
// GENERATED/FROM-LST nakzad.lst:1772 N_GEN 1584 КОМАНДА 1340746113 622466
// D04035 КОНД П’О СПЕЦ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1340746113622466
    emit_word(W_1055, f);
    // === SECTION: D04036 ===
    // --- WORD 1056 @ 004040 ---
// GENERATED/FROM-LST nakzad.lst:1773 N_GEN 1585 КОМАНДА 1423344514 431575
// D04036 КОНД В’1423344514431575’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423344514431575
    emit_word(W_1056, f);
    // === SECTION: D04037 ===
    // --- WORD 1057 @ 004041 ---
// GENERATED/FROM-LST nakzad.lst:1774 N_GEN 1586 КОМАНДА 0360000000 000017
// D04037 КОНД П’ 0000 ’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360000000000017
    emit_word(W_1057, f);
    // === SECTION: D04040 ===
    // --- WORD 1058 @ 004042 ---
// GENERATED/FROM-LST nakzad.lst:1775 N_GEN 1587 КОМАНДА 0000000000 001174
// D04040 КОНД В’0000000000001174’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000001174
    emit_word(W_1058, f);
    // === SECTION: D04041 ===
    // --- WORD 1059 @ 004043 ---
// GENERATED/FROM-LST nakzad.lst:1776 N_GEN 1588 КОМАНДА 0360000000 000015
// D04041 КОНД П’ 0000,’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360000000000015
    emit_word(W_1059, f);
    // === SECTION: D04042 ===
    // --- WORD 1060 @ 004044 ---
// GENERATED/FROM-LST nakzad.lst:1777 N_GEN 1589 КОМАНДА 0000740000 000000
// D04042 КОНД П’ 0000’
// GENERATED/FROM-LST: no nakzad.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000740000000000
    emit_word(W_1060, f);
    fclose(f);
    return 0;
}
