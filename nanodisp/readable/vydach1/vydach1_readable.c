// vydach1_readable.c - editable C source for ВЫДАЧ1 (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/vydach1.lst
// SHA256 LST : f378e5897b2fe1262b97d0d61ef37a13abbd7fba329a987943982836f19284dc
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/vydach1.be
// SHA256 BE  : 2ca30bf9fd5580fbbb47a2f0d8f3af2bf4a54df262da96668c3ce368a5bb8199
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/vydach1.be.tab
// SHA256 TAB : 895d637466607ba921a66badf66b8a876493846130028622cbfe5d75f042a122
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/vydach1.from_nano.bin
// SHA256 REF : cf11507ce13c5b1d6f07638cfd40d22ff158339c02b42f2e52a82054b3220377
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/vydach1.etalon.bin
// SHA256 ETALON:
// cf11507ce13c5b1d6f07638cfd40d22ff158339c02b42f2e52a82054b3220377
// ЗОНА зонгп 431315 (1315, cache G1315-L2, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real vydach1.be lines are tagged
// COMMENT-SOURCE vydach1.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=02717 (1487 words, 8922 bytes), base 002000(8), src 'vydach1'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: vydach1.lst / vydach1.be; owner/address from vydach1.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/switch-port/vydach1.readable.c.bin";
static const char *SYM_STOP = "СТОП"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_E48 = "Е48"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_E47 = "Е47"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_E46 = "Е46"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_E40 = "Е40"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_E30 = "Е30"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_E5 = "Е5"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_E2 = "Е2"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_E1 = "Е1"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_CHTBAZ = "ЧТБАЗ"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_ZPBAZ2 = "ЗПБАЗ2"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_VKHOD2 = "ВХОД2"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_STVENS = "СТВЕNS"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_E45P31 = "Е45П31"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_E44P33 = "Е44П33"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_E32P17 = "Е32П17"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_E30P16 = "Е30П16"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_E40P1 = "Е40П1"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_E21P1 = "Е21П1"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_E15P1 = "Е15П1"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_S640 = "С640"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_ZKAT91 = "ЗКАТ91"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_RAZKOD = "РАЗКОД"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_CHTBYUDZH = "ЧТБЮДЖ"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_ZPBYUDZH = "ЗПБЮДЖ"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_CHTDBYUD = "ЧТДБЮД"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_ZPDBYUD = "ЗПДБЮД"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_BAZA = "БАЗА"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_VREZAP = "ВРЕЗАП"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_DATA = "ДАТА"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_DCHAS = "ДЧАС"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_ERS = "ЕРS"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_N = "N"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_N1 = "N1"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_NZON = "NЗОН"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_NSTZ = "NСТЗ"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_RYA = "РЯ"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_ST = "SТ"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_SKH = "SХ"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_CHISMES = "ЧИСМЕС"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_POLDAT = "ПОЛДАТ"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_SEGDAT = "СЕГДАТ"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_KOLEVM = "КОЛЭВМ"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_NEVM = "NЭВМ"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_NBUF91 = "NБУФ91"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_NZON8 = "NЗОН8"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_PRIZ = "ПРИЗ"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_KONADR = "КОНАДР"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_VRET = "ВРЕТ"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_VIDTER = "ВИДТЕР"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_PODKLT = "ПОДКЛТ"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_ZAGTER = "ЗАГТЕР"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_NAZSTR = "НАЗСТР"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_VROSHAS = "ВРОШАС"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_SDVIG = "СДВИГ"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_KRAVEN = "КРАВЕN"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_T1 = "Т1"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_SHAPKA = "ШАПКА"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_SHAPKA1 = "ШАПКА1"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_SHAPKA2 = "ШАПКА2"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_SHAPKA3 = "ШАПКА3"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_SHAPKA5 = "ШАПКА5"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_SHAPKD1 = "ШАПКД1"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_SHAPD2A = "ШАПД2А"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_SHAPD2V = "ШАПД2В"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_SHAPD2S = "ШАПД2С"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_SHAPKD3 = "ШАПКД3"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_SHAPKD4 = "ШАПКД4"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_SHAPKD5 = "ШАПКД5"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_SHAPKB = "ШАПКБ"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_SHAPKB5 = "ШАПКБ5"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_T2 = "Т2"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_SHAPMG = "ШАПМГ"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_SHAPMG1 = "ШАПМГ1"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_SHAPMG2 = "ШАПМГ2"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_SHAPMG3 = "ШАПМГ3"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_SHAPMG4 = "ШАПМГ4"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_SHAPMG6 = "ШАПМГ6"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_NETUST = "НЕТУСТ"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_T6 = "Т6"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_TABL = "ТАБЛ"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_VYZDAR = "ВЫЗДАР"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_I8ATSPU = "И8АЦПУ"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_IZ8UP1 = "ИЗ8УП1"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_ZAPSL1 = "ЗАПСЛ1"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_ZAPSL2 = "ЗАПСЛ2"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_ZAPSL3 = "ЗАПСЛ3"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_ZAPSL4 = "ЗАПСЛ4"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_ZAPSL5 = "ЗАПСЛ5"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_ZAPSL6 = "ЗАПСЛ6"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_ZAPTEK = "ЗАПТЕК"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_RASPAK = "РАСПАК"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_VREMYA0 = "ВРЕМЯ0"; // owner СБОР80; vydach1.be ВНЕШ
static const char *SYM_CHTBUF = "ЧТБУФ"; // owner СБОР80; vydach1.be ВНЕШ
static const char *TEXT_00 = "_ _ G^ _ ∨ D^";
// N_GEN 0057 vydach1.lst:46 OBJECT 0000030100050277 [TESTED]
static const char *TEXT_01 = "_ Р^ ― 2 _ 2";
// N_GEN 0059 vydach1.lst:48 OBJECT 0013013100400002 [TESTED]
static const char *TEXT_02 = "_ 0^ G^ _ Р^ ―";
// N_GEN 0063 vydach1.lst:52 OBJECT 0010030100130131 [TESTED]
static const char *TEXT_03 = "_ _ G^ 2 _ .";
// N_GEN 0065 vydach1.lst:54 OBJECT 0000030100400016 [TESTED]
static const char *TEXT_04 = "- 4 +^ 9 _ _";
// N_GEN 0071 vydach1.lst:60 OBJECT 0260221202200000 [PROVED]
static const char *TEXT_05 = "2 А 1 _ _ W^";
// N_GEN 0074 vydach1.lst:64 OBJECT 0042000100000313 [TESTED]
static const char *TEXT_06 = "9 _ _ 3 I °";
// N_GEN 0082 vydach1.lst:72 OBJECT 0220000000641136 [TESTED]
static const char *TEXT_07 = "/ 9 С 9 _ _";
// N_GEN 0084 vydach1.lst:74 OBJECT 0300446102200000 [PROVED]
static const char *TEXT_08 = "+^ Ш _ Ы^ S _";
// N_GEN 0091 vydach1.lst:84 OBJECT 4243400056444000 [PROVED]
static const char *TEXT_09 = "_ 0^ _ 9 _ _";
// N_GEN 0095 vydach1.lst:88 OBJECT 0010000002200000 [PROVED]
static const char *TEXT_10 = "_ _ Б^ ⏨ 0^ _";
// N_GEN 0102 vydach1.lst:96 OBJECT 0000024104100000 [TESTED]
static const char *TEXT_11 = "_ А^ Ь^ - 4^ :^";
// N_GEN 0108 vydach1.lst:102 OBJECT 0012027302702237 [TESTED]
static const char *TEXT_12 = "_ ∨ Z^ - 4 :^";
// N_GEN 0114 vydach1.lst:108 OBJECT 0005031402602237 [TESTED]
static const char *TEXT_13 = "‘ 4^ _ / 9 О";
// N_GEN 0116 vydach1.lst:110 OBJECT 0650200003004456 [PROVED]
static const char *TEXT_14 = "( F 5 9 _ _";
// N_GEN 0126 vydach1.lst:120 OBJECT 0444000502200000 [PROVED]
static const char *TEXT_15 = "( F 5 9 _ _";
// N_GEN 0133 vydach1.lst:128 OBJECT 0444000502200000 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: vydach1.lst КОМАНДА/N ГЕН; vydach1.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1487 // ДЛИНА ПРОГ=02717
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000023_STOP = 19;
// 0000023(8) СТОП owner СБОР80; vydach1.be ВНЕШ
static const int A_000052_E48 = 42;
// 0000052(8) Е48 owner СБОР80; vydach1.be ВНЕШ
static const int A_000053_E47 = 43;
// 0000053(8) Е47 owner СБОР80; vydach1.be ВНЕШ
static const int A_000054_E46 = 44;
// 0000054(8) Е46 owner СБОР80; vydach1.be ВНЕШ
static const int A_000062_E40 = 50;
// 0000062(8) Е40 owner СБОР80; vydach1.be ВНЕШ
static const int A_000074_E30 = 60;
// 0000074(8) Е30 owner СБОР80; vydach1.be ВНЕШ
static const int A_000125_E5 = 85;
// 0000125(8) Е5 owner СБОР80; vydach1.be ВНЕШ
static const int A_000130_E2 = 88;
// 0000130(8) Е2 owner СБОР80; vydach1.be ВНЕШ
static const int A_000131_E1 = 89;
// 0000131(8) Е1 owner СБОР80; vydach1.be ВНЕШ
static const int A_000132_CHTBAZ = 90;
// 0000132(8) ЧТБАЗ owner СБОР80; vydach1.be ВНЕШ
static const int A_000136_ZPBAZ2 = 94;
// 0000136(8) ЗПБАЗ2 owner СБОР80; vydach1.be ВНЕШ
static const int A_000141_VKHOD2 = 97;
// 0000141(8) ВХОД2 owner СБОР80; vydach1.be ВНЕШ
static const int A_000144_STVENS = 100;
// 0000144(8) СТВЕNS owner СБОР80; vydach1.be ВНЕШ
static const int A_000146_E48P25 = 102;
// 0000146(8) Е48П25 owner СБОР80; vydach1.be ВНЕШ
static const int A_000147_E45P31 = 103;
// 0000147(8) Е45П31 owner СБОР80; vydach1.be ВНЕШ
static const int A_000150_E44P33 = 104;
// 0000150(8) Е44П33 owner СБОР80; vydach1.be ВНЕШ
static const int A_000151_E32P17 = 105;
// 0000151(8) Е32П17 owner СБОР80; vydach1.be ВНЕШ
static const int A_000152_E30P16 = 106;
// 0000152(8) Е30П16 owner СБОР80; vydach1.be ВНЕШ
static const int A_000157_E40P1 = 111;
// 0000157(8) Е40П1 owner СБОР80; vydach1.be ВНЕШ
static const int A_000162_E24P1 = 114;
// 0000162(8) Е24П1 owner СБОР80; vydach1.be ВНЕШ
static const int A_000163_E21P1 = 115;
// 0000163(8) Е21П1 owner СБОР80; vydach1.be ВНЕШ
static const int A_000164_E16P1 = 116;
// 0000164(8) Е16П1 owner СБОР80; vydach1.be ВНЕШ
static const int A_000165_E15P1 = 117;
// 0000165(8) Е15П1 owner СБОР80; vydach1.be ВНЕШ
static const int A_000166_S640 = 118;
// 0000166(8) С640 owner СБОР80; vydach1.be ВНЕШ
static const int A_000177_ZKAT91 = 127;
// 0000177(8) ЗКАТ91 owner СБОР80; vydach1.be ВНЕШ
static const int A_000217_RAZKOD = 143;
// 0000217(8) РАЗКОД owner СБОР80; vydach1.be ВНЕШ
static const int A_000223_CHTBYUDZH = 147;
// 0000223(8) ЧТБЮДЖ owner СБОР80; vydach1.be ВНЕШ
static const int A_000224_ZPBYUDZH = 148;
// 0000224(8) ЗПБЮДЖ owner СБОР80; vydach1.be ВНЕШ
static const int A_000225_CHTDBYUD = 149;
// 0000225(8) ЧТДБЮД owner СБОР80; vydach1.be ВНЕШ
static const int A_000226_ZPDBYUD = 150;
// 0000226(8) ЗПДБЮД owner СБОР80; vydach1.be ВНЕШ
static const int A_000230_BAZA = 152;
// 0000230(8) БАЗА owner СБОР80; vydach1.be ВНЕШ
static const int A_000236_VREZAP = 158;
// 0000236(8) ВРЕЗАП owner СБОР80; vydach1.be ВНЕШ
static const int A_000237_GOD = 159;
// 0000237(8) ГОД owner СБОР80; vydach1.be ВНЕШ
static const int A_000240_DATA = 160;
// 0000240(8) ДАТА owner СБОР80; vydach1.be ВНЕШ
static const int A_000241_DCHAS = 161;
// 0000241(8) ДЧАС owner СБОР80; vydach1.be ВНЕШ
static const int A_000247_ERS = 167;
// 0000247(8) ЕРS owner СБОР80; vydach1.be ВНЕШ
static const int A_000257_N = 175; // 0000257(8) N owner СБОР80; vydach1.be ВНЕШ
static const int A_000260_N1 = 176;
// 0000260(8) N1 owner СБОР80; vydach1.be ВНЕШ
static const int A_000261_NZON = 177;
// 0000261(8) NЗОН owner СБОР80; vydach1.be ВНЕШ
static const int A_000263_NSTZ = 179;
// 0000263(8) NСТЗ owner СБОР80; vydach1.be ВНЕШ
static const int A_000265_RYA = 181;
// 0000265(8) РЯ owner СБОР80; vydach1.be ВНЕШ
static const int A_000267_ST = 183;
// 0000267(8) SТ owner СБОР80; vydach1.be ВНЕШ
static const int A_000270_SKH = 184;
// 0000270(8) SХ owner СБОР80; vydach1.be ВНЕШ
static const int A_000271_CHISMES = 185;
// 0000271(8) ЧИСМЕС owner СБОР80; vydach1.be ВНЕШ
static const int A_000272_POLDAT = 186;
// 0000272(8) ПОЛДАТ owner СБОР80; vydach1.be ВНЕШ
static const int A_000273_SEGDAT = 187;
// 0000273(8) СЕГДАТ owner СБОР80; vydach1.be ВНЕШ
static const int A_000277_KOLEVM = 191;
// 0000277(8) КОЛЭВМ owner СБОР80; vydach1.be ВНЕШ
static const int A_000301_NEVM = 193;
// 0000301(8) NЭВМ owner СБОР80; vydach1.be ВНЕШ
static const int A_000302_NBUF91 = 194;
// 0000302(8) NБУФ91 owner СБОР80; vydach1.be ВНЕШ
static const int A_000305_NZON8 = 197;
// 0000305(8) NЗОН8 owner СБОР80; vydach1.be ВНЕШ
static const int A_000312_PRIZ = 202;
// 0000312(8) ПРИЗ owner СБОР80; vydach1.be ВНЕШ
static const int A_000313_KONADR = 203;
// 0000313(8) КОНАДР owner СБОР80; vydach1.be ВНЕШ
static const int A_000314_VRET = 204;
// 0000314(8) ВРЕТ owner СБОР80; vydach1.be ВНЕШ
static const int A_000335_VIDTER = 221;
// 0000335(8) ВИДТЕР owner СБОР80; vydach1.be ВНЕШ
static const int A_000340_PODKLT = 224;
// 0000340(8) ПОДКЛТ owner СБОР80; vydach1.be ВНЕШ
static const int A_000342_ZAGTER = 226;
// 0000342(8) ЗАГТЕР owner СБОР80; vydach1.be ВНЕШ
static const int A_000352_NAZSTR = 234;
// 0000352(8) НАЗСТР owner СБОР80; vydach1.be ВНЕШ
static const int A_000357_VROSHAS = 239;
// 0000357(8) ВРОШАС owner СБОР80; vydach1.be ВНЕШ
static const int A_000367_SDVIG = 247;
// 0000367(8) СДВИГ owner СБОР80; vydach1.be ВНЕШ
static const int A_000373_KRAVEN = 251;
// 0000373(8) КРАВЕN owner СБОР80; vydach1.be ВНЕШ
static const int A_000417_T1 = 271;
// 0000417(8) Т1 owner СБОР80; vydach1.be ВНЕШ
static const int A_000434_SHAPKA = 284;
// 0000434(8) ШАПКА owner СБОР80; vydach1.be ВНЕШ
static const int A_000435_SHAPKA1 = 285;
// 0000435(8) ШАПКА1 owner СБОР80; vydach1.be ВНЕШ
static const int A_000446_SHAPKA2 = 294;
// 0000446(8) ШАПКА2 owner СБОР80; vydach1.be ВНЕШ
static const int A_000451_SHAPKA3 = 297;
// 0000451(8) ШАПКА3 owner СБОР80; vydach1.be ВНЕШ
static const int A_000471_SHAPKA5 = 313;
// 0000471(8) ШАПКА5 owner СБОР80; vydach1.be ВНЕШ
static const int A_000570_SHAPKD1 = 376;
// 0000570(8) ШАПКД1 owner СБОР80; vydach1.be ВНЕШ
static const int A_000713_SHAPD2A = 459;
// 0000713(8) ШАПД2А owner СБОР80; vydach1.be ВНЕШ
static const int A_000714_SHAPD2V = 460;
// 0000714(8) ШАПД2В owner СБОР80; vydach1.be ВНЕШ
static const int A_000715_SHAPD2S = 461;
// 0000715(8) ШАПД2С owner СБОР80; vydach1.be ВНЕШ
static const int A_000716_SHAPKD3 = 462;
// 0000716(8) ШАПКД3 owner СБОР80; vydach1.be ВНЕШ
static const int A_000717_SHAPKD4 = 463;
// 0000717(8) ШАПКД4 owner СБОР80; vydach1.be ВНЕШ
static const int A_000720_SHAPKD5 = 464;
// 0000720(8) ШАПКД5 owner СБОР80; vydach1.be ВНЕШ
static const int A_000766_SHAPKB = 502;
// 0000766(8) ШАПКБ owner СБОР80; vydach1.be ВНЕШ
static const int A_001015_SHAPKB5 = 525;
// 0001015(8) ШАПКБ5 owner СБОР80; vydach1.be ВНЕШ
static const int A_001023_T2 = 531;
// 0001023(8) Т2 owner СБОР80; vydach1.be ВНЕШ
static const int A_001032_SHAPMG = 538;
// 0001032(8) ШАПМГ owner СБОР80; vydach1.be ВНЕШ
static const int A_001033_SHAPMG1 = 539;
// 0001033(8) ШАПМГ1 owner СБОР80; vydach1.be ВНЕШ
static const int A_001045_SHAPMG2 = 549;
// 0001045(8) ШАПМГ2 owner СБОР80; vydach1.be ВНЕШ
static const int A_001052_SHAPMG3 = 554;
// 0001052(8) ШАПМГ3 owner СБОР80; vydach1.be ВНЕШ
static const int A_001067_SHAPMG4 = 567;
// 0001067(8) ШАПМГ4 owner СБОР80; vydach1.be ВНЕШ
static const int A_001101_SHAPMG6 = 577;
// 0001101(8) ШАПМГ6 owner СБОР80; vydach1.be ВНЕШ
static const int A_001123_NETUST = 595;
// 0001123(8) НЕТУСТ owner СБОР80; vydach1.be ВНЕШ
static const int A_001136_T6 = 606;
// 0001136(8) Т6 owner СБОР80; vydach1.be ВНЕШ
static const int A_001140_TABL = 608;
// 0001140(8) ТАБЛ owner СБОР80; vydach1.be ВНЕШ
static const int A_001162_VYZDAR = 626;
// 0001162(8) ВЫЗДАР owner СБОР80; vydach1.be ВНЕШ
static const int A_001254_I8ATSPU = 684;
// 0001254(8) И8АЦПУ owner СБОР80; vydach1.be ВНЕШ
static const int A_001256_IZ8UP1 = 686;
// 0001256(8) ИЗ8УП1 owner СБОР80; vydach1.be ВНЕШ
static const int A_001275_ZAPSL1 = 701;
// 0001275(8) ЗАПСЛ1 owner СБОР80; vydach1.be ВНЕШ
static const int A_001276_ZAPSL2 = 702;
// 0001276(8) ЗАПСЛ2 owner СБОР80; vydach1.be ВНЕШ
static const int A_001277_ZAPSL3 = 703;
// 0001277(8) ЗАПСЛ3 owner СБОР80; vydach1.be ВНЕШ
static const int A_001300_ZAPSL4 = 704;
// 0001300(8) ЗАПСЛ4 owner СБОР80; vydach1.be ВНЕШ
static const int A_001301_ZAPSL5 = 705;
// 0001301(8) ЗАПСЛ5 owner СБОР80; vydach1.be ВНЕШ
static const int A_001302_ZAPSL6 = 706;
// 0001302(8) ЗАПСЛ6 owner СБОР80; vydach1.be ВНЕШ
static const int A_001311_ZAPTEK = 713;
// 0001311(8) ЗАПТЕК owner СБОР80; vydach1.be ВНЕШ
static const int A_001365_RASPAK = 757;
// 0001365(8) РАСПАК owner СБОР80; vydach1.be ВНЕШ
static const int A_001374_VREMYA = 764;
// 0001374(8) ВРЕМЯ owner СБОР80; vydach1.be ВНЕШ
static const int A_001376_VREMYA0 = 766;
// 0001376(8) ВРЕМЯ0 owner СБОР80; vydach1.be ВНЕШ
static const int A_001566_CHTBUF = 886;
// 0001566(8) ЧТБУФ owner СБОР80; vydach1.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0001 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0002 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0003 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0006 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0020 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0021 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0022 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0023 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0024 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0025 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0026 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0027 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0028 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0029 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0030 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0031 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0032 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0033 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0034 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0035 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0036 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0037 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0038 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0039 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0040 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0041 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0042 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0043 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0044 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0045 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0046 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0047 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0048 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0049 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0050 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0051 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0052 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0053 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0054 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0055 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0056 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0057 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0058 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0059 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0060 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0061 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0062 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0063 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0064 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0065 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0066 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0067 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0068 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0069 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0070 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0071 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0072 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0073 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0074 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0075 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0076 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0077 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0078 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0079 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0080 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0081 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0082 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0083 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0084 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0085 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0086 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0087 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0088 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0089 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0090 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0091 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0092 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0093 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0094 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0095 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0096 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0097 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0098 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0099 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0100 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0101 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0102 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0103 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0104 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0105 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0106 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0107 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0108 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0109 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0110 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0111 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0112 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0113 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0114 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0115 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0116 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0117 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0118 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0119 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0120 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0121 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0122 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0123 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0124 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0125 = 0;
// N_GEN vydach1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0126 = 4964579580264;
// N_GEN 0055 vydach1.lst:44 OBJECT 0110175000114550 [PROVED]
static const long long W_0127 = 3238023359;
// N_GEN 0057 vydach1.lst:46 OBJECT 0000030100050277 [TESTED] N2 L:
// +СБОР80/NЭВМ=000301 +extra 00000
static const long long W_0128 = 757407547394;
// N_GEN 0059 vydach1.lst:48 OBJECT 0013013100400002 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 30000
static const long long W_0129 = 590172127426;
// N_GEN 0061 vydach1.lst:50 OBJECT 0010455100000302 [TESTED] N2 R:
// +СБОР80/NБУФ91=000302 +extra 00000
static const long long W_0130 = 552993861721;
// N_GEN 0063 vydach1.lst:52 OBJECT 0010030100130131 [TESTED] N2 L:
// +СБОР80/NЭВМ=000301 +extra 00000
static const long long W_0131 = 3238133774;
// N_GEN 0065 vydach1.lst:54 OBJECT 0000030100400016 [TESTED] N2 L:
// +СБОР80/NЭВМ=000301 +extra 00000
static const long long W_0132 = 551383958663;
// N_GEN 0067 vydach1.lst:56 OBJECT 0010014102702207 [TESTED] N2 L:
// +СБОР80/ВХОД2=000141 +extra 00000
static const long long W_0133 = 251254630551594;
// N_GEN 0069 vydach1.lst:58 OBJECT 7110170700110052 [TESTED] N2 R:
// +СБОР80/Е48=000052 +extra 10000
static const long long W_0134 = 12114123620352;
// N_GEN 0071 vydach1.lst:60 OBJECT 0260221202200000 [PROVED]
static const long long W_0135 = 239713012974454;
// N_GEN 0072 vydach1.lst:62 OBJECT 6640221077101566 [TESTED] N2 R:
// +СБОР80/ЧТБУФ=001566 +extra 00000
static const long long W_0136 = 2336478986443;
// N_GEN 0074 vydach1.lst:64 OBJECT 0042000100000313 [TESTED] N2 R:
// +СБОР80/КОНАДР=000313 +extra 00000
static const long long W_0137 = 727628612750;
// N_GEN 0076 vydach1.lst:66 OBJECT 0012455202702216 [PROVED]
static const long long W_0138 = 552993939480;
// N_GEN 0078 vydach1.lst:68 OBJECT 0010030100360030 [TESTED] N2 L:
// +СБОР80/NЭВМ=000301 +extra 00000
static const long long W_0139 = 933803065940;
// N_GEN 0080 vydach1.lst:70 OBJECT 0015455300001124 [TESTED] N2 R:
// +СБОР80/НЕТУСТ=001123 +literal 00001 +extra 00000
static const long long W_0140 = 9895604863582;
// N_GEN 0082 vydach1.lst:72 OBJECT 0220000000641136 [TESTED] N2 R:
// +СБОР80/Т6=001136 +extra 40000
static const long long W_0141 = 13233616912384;
// N_GEN 0084 vydach1.lst:74 OBJECT 0300446102200000 [PROVED]
static const long long W_0142 = 28690397922304;
// N_GEN 0085 vydach1.lst:76 OBJECT 0641400076402000 [PROVED]
static const long long W_0143 = 257833379594240;
// N_GEN 0087 vydach1.lst:78 OBJECT 7247760300100000 [PROVED]
static const long long W_0144 = 263882806363280;
// N_GEN 0089 vydach1.lst:82 OBJECT 7400000073702220 [PROVED]
static const long long W_0145 = 151973135009792;
// N_GEN 0091 vydach1.lst:84 OBJECT 4243400056444000 [PROVED]
static const long long W_0146 = 275118440476673;
// N_GEN 0093 vydach1.lst:86 OBJECT 7643400072470001 [PROVED]
static const long long W_0147 = 549756403712;
// N_GEN 0095 vydach1.lst:88 OBJECT 0010000002200000 [PROVED]
static const long long W_0148 = 263882806363284;
// N_GEN 0096 vydach1.lst:90 OBJECT 7400000073702224 [PROVED]
static const long long W_0149 = 274946641786881;
// N_GEN 0098 vydach1.lst:92 OBJECT 7641000072474001 [PROVED]
static const long long W_0150 = 263882806363286;
// N_GEN 0100 vydach1.lst:94 OBJECT 7400000073702226 [PROVED]
static const long long W_0151 = 2702213120;
// N_GEN 0102 vydach1.lst:96 OBJECT 0000024104100000 [TESTED] N2 L:
// +СБОР80/ДЧАС=000241 +extra 00000
static const long long W_0152 = 3070353496;
// N_GEN 0104 vydach1.lst:98 OBJECT 0000026700360130 [TESTED] N2 L:
// +СБОР80/SТ=000267 +extra 00000
static const long long W_0153 = 658941935776;
// N_GEN 0106 vydach1.lst:100 OBJECT 0011455400000240 [TESTED] N2 R:
// +СБОР80/ДАТА=000240 +extra 00000
static const long long W_0154 = 690332861599;
// N_GEN 0108 vydach1.lst:102 OBJECT 0012027302702237 [TESTED] N2 L:
// +СБОР80/СЕГДАТ=000273 +extra 20000
static const long long W_0155 = 551383958687;
// N_GEN 0110 vydach1.lst:104 OBJECT 0010014102702237 [TESTED] N2 L:
// +СБОР80/ВХОД2=000141 +extra 00000
static const long long W_0156 = 552406736992;
// N_GEN 0112 vydach1.lst:106 OBJECT 0010023600360140 [TESTED] N2 L:
// +СБОР80/ВРЕЗАП=000236 +extra 00000
static const long long W_0157 = 347020657823;
// N_GEN 0114 vydach1.lst:108 OBJECT 0005031402602237 [TESTED] N2 L:
// +СБОР80/ВРЕТ=000314 +extra 50000
static const long long W_0158 = 29154238794030;
// N_GEN 0116 vydach1.lst:110 OBJECT 0650200003004456 [PROVED]
static const long long W_0159 = 20066186461183;
// N_GEN 0118 vydach1.lst:112 OBJECT 0444000572477777 [PROVED]
static const long long W_0160 = 88511506068529;
// N_GEN 0120 vydach1.lst:114 OBJECT 2410006070132061 [PROVED]
static const long long W_0161 = 246308612505601;
// N_GEN 0122 vydach1.lst:116 OBJECT 7000206126500001 [PROVED]
static const long long W_0162 = 263352914444281;
// N_GEN 0124 vydach1.lst:118 OBJECT 7370224072477771 [PROVED]
static const long long W_0163 = 20066171682816;
// N_GEN 0126 vydach1.lst:120 OBJECT 0444000502200000 [PROVED]
static const long long W_0164 = 88510751093817;
// N_GEN 0127 vydach1.lst:122 OBJECT 2410000370132071 [PROVED]
static const long long W_0165 = 246308746723329;
// N_GEN 0129 vydach1.lst:124 OBJECT 7000207126500001 [PROVED]
static const long long W_0166 = 263352981553121;
// N_GEN 0131 vydach1.lst:126 OBJECT 7370224472477741 [PROVED]
static const long long W_0167 = 20066171682816;
// N_GEN 0133 vydach1.lst:128 OBJECT 0444000502200000 [PROVED]
static const long long W_0168 = 88510954510701;
// N_GEN 0134 vydach1.lst:130 OBJECT 2410002000114555 [PROVED]
static const long long W_0169 = 247065793791100;
// N_GEN 0136 vydach1.lst:132 OBJECT 7013217470002174 [PROVED]
static const long long W_0170 = 99505834788008;
// N_GEN 0138 vydach1.lst:134 OBJECT 2650000173702250 [PROVED]
static const long long W_0171 = 257834957815813;
// N_GEN 0140 vydach1.lst:136 OBJECT 7247774104440005 [PROVED]
static const long long W_0172 = 88510954510702;
// N_GEN 0142 vydach1.lst:138 OBJECT 2410002000114556 [PROVED]
static const long long W_0173 = 247202645541977;
// N_GEN 0144 vydach1.lst:140 OBJECT 7015213170002131 [PROVED]
static const long long W_0174 = 99505834788012;
// N_GEN 0146 vydach1.lst:142 OBJECT 2650000173702254 [PROVED]
static const long long W_0175 = 20066184335360;
// N_GEN 0148 vydach1.lst:146 OBJECT 0444000562410000 [PROVED]
static const long long W_0176 = 99507303513858;
// N_GEN 0150 vydach1.lst:148 OBJECT 2650013136477402 [PROVED]
static const long long W_0177 = 117097972170752;
// N_GEN 0152 vydach1.lst:150 OBJECT 3247777702200000 [PROVED]
static const long long W_0178 = 88510686758078;
// N_GEN 0153 vydach1.lst:152 OBJECT 2410000002602276 [PROVED]
static const long long W_0179 = 2062629732352;
// N_GEN 0155 vydach1.lst:154 OBJECT 0036007624000000 [PROVED]
static const long long W_0180 = 1717986971690;
// N_GEN 0157 vydach1.lst:156 OBJECT 0031000000150052 [TESTED] N2 R:
// +СБОР80/Е48=000052 +extra 50000
static const long long W_0181 = 211106245263374;
// N_GEN 0159 vydach1.lst:158 OBJECT 6000000060440016 [PROVED]
static const long long W_0182 = 257836564774909;
// N_GEN 0161 vydach1.lst:160 OBJECT 7250010066477775 [PROVED]
static const long long W_0183 = 120966561300672;
// N_GEN 0163 vydach1.lst:162 OBJECT 3340227072500300 [PROVED]
static const long long W_0184 = 88510686758078;
// N_GEN 0165 vydach1.lst:164 OBJECT 2410000002602276 [PROVED]
static const long long W_0185 = 230214446612480;
// N_GEN 0167 vydach1.lst:166 OBJECT 6426037224000000 [TESTED] N2 L:
// +СБОР80/СДВИГ=000367 +literal 00003 +extra 60000
static const long long W_0186 = 1718001643520;
// N_GEN 0169 vydach1.lst:168 OBJECT 0031000070130000 [PROVED]
static const long long W_0187 = 246290619990080;
// N_GEN 0171 vydach1.lst:170 OBJECT 7000000072500100 [PROVED]
static const long long W_0188 = 120966645186752;
// N_GEN 0173 vydach1.lst:172 OBJECT 3340227572500300 [PROVED]
static const long long W_0189 = 245761116274688;
// N_GEN 0175 vydach1.lst:174 OBJECT 6770227002200000 [PROVED]
static const long long W_0190 = 222651127332865;
// N_GEN 0176 vydach1.lst:176 OBJECT 6250000126500001 [PROVED]
static const long long W_0191 = 140207905965252;
// N_GEN 0178 vydach1.lst:178 OBJECT 3770226233402304 [PROVED]
static const long long W_0192 = 222195839172953;
// N_GEN 0180 vydach1.lst:180 OBJECT 6241300004100531 [PROVED]
static const long long W_0193 = 216328908836863;
// N_GEN 0182 vydach1.lst:182 OBJECT 6113777761007777 [PROVED]
static const long long W_0194 = 134689722613765;
// N_GEN 0184 vydach1.lst:184 OBJECT 3647774504440005 [PROVED]
static const long long W_0195 = 99511664870578;
// N_GEN 0186 vydach1.lst:186 OBJECT 2650053533702262 [PROVED]
static const long long W_0196 = 117097986921728;
// N_GEN 0188 vydach1.lst:188 OBJECT 3247777772412400 [PROVED]
static const long long W_0197 = 134689118633989;
// N_GEN 0190 vydach1.lst:190 OBJECT 3647770104440005 [PROVED]
static const long long W_0198 = 99512127913984;
// N_GEN 0192 vydach1.lst:192 OBJECT 2650057102200000 [PROVED]
static const long long W_0199 = 240243245613056;
// N_GEN 0193 vydach1.lst:194 OBJECT 6647777524100000 [PROVED]
static const long long W_0200 = 12115281248256;
// N_GEN 0195 vydach1.lst:196 OBJECT 0260231702200000 [PROVED]
static const long long W_0201 = 88510686758093;
// N_GEN 0196 vydach1.lst:198 OBJECT 2410000002602315 [PROVED]
static const long long W_0202 = 2062461960192;
// N_GEN 0198 vydach1.lst:200 OBJECT 0036006424000000 [PROVED]
static const long long W_0203 = 1717986963541;
// N_GEN 0200 vydach1.lst:202 OBJECT 0031000000130125 [TESTED] N2 R:
// +СБОР80/Е5=000125 +extra 30000
static const long long W_0204 = 247046533545984;
// N_GEN 0202 vydach1.lst:204 OBJECT 7013000070000000 [PROVED]
static const long long W_0205 = 257835508139209;
// N_GEN 0204 vydach1.lst:206 OBJECT 7250000167702311 [PROVED]
static const long long W_0206 = 13214809653248;
// N_GEN 0206 vydach1.lst:208 OBJECT 0300232002200000 [PROVED]
static const long long W_0207 = 257835544412160;
// N_GEN 0207 vydach1.lst:212 OBJECT 7250000402200000 [PROVED]
static const long long W_0208 = 99505827448007;
// N_GEN 0208 vydach1.lst:214 OBJECT 2650000137702307 [PROVED]
static const long long W_0209 = 257385580085253;
// N_GEN 0210 vydach1.lst:216 OBJECT 7241350004440005 [PROVED]
static const long long W_0210 = 99513209094138;
// N_GEN 0212 vydach1.lst:218 OBJECT 2650067136477772 [PROVED]
static const long long W_0211 = 122616066228229;
// N_GEN 0214 vydach1.lst:220 OBJECT 3370230704440005 [PROVED]
static const long long W_0212 = 99513319587840;
// N_GEN 0216 vydach1.lst:222 OBJECT 2650070004100000 [PROVED]
static const long long W_0213 = 658999246273;
// N_GEN 0218 vydach1.lst:224 OBJECT 0011455732476701 [PROVED]
static const long long W_0214 = 12115431680368;
// N_GEN 0220 vydach1.lst:226 OBJECT 0260233000064560 [PROVED]
static const long long W_0215 = 2199130898433;
// N_GEN 0222 vydach1.lst:228 OBJECT 0040000632500001 [PROVED]
static const long long W_0216 = 88510686758132;
// N_GEN 0224 vydach1.lst:230 OBJECT 2410000002602364 [PROVED]
static const long long W_0217 = 689594631412;
// N_GEN 0226 vydach1.lst:232 OBJECT 0012021702602364 [TESTED] N2 L:
// +СБОР80/РАЗКОД=000217 +extra 20000
static const long long W_0218 = 727746020596;
// N_GEN 0228 vydach1.lst:234 OBJECT 0012456102602364 [PROVED]
static const long long W_0219 = 88510686158918;
// N_GEN 0230 vydach1.lst:236 OBJECT 2410000000360106 [PROVED]
static const long long W_0220 = 658958843914;
// N_GEN 0232 vydach1.lst:238 OBJECT 0011455500400012 [PROVED]
static const long long W_0221 = 143280287285248;
// N_GEN 0234 vydach1.lst:240 OBJECT 4045001250100000 [PROVED]
static const long long W_0222 = 12665360515072;
// N_GEN 0236 vydach1.lst:242 OBJECT 0270234224100000 [PROVED]
static const long long W_0223 = 619190419456;
// N_GEN 0238 vydach1.lst:244 OBJECT 0011005250000000 [TESTED] N2 L:
// +СБОР80/Е48=000052 +extra 10000
static const long long W_0224 = 2336556634112;
// N_GEN 0240 vydach1.lst:246 OBJECT 0042000550150000 [PROVED]
static const long long W_0225 = 13215346524160;
// N_GEN 0242 vydach1.lst:248 OBJECT 0300236002200000 [PROVED]
static const long long W_0226 = 88648125028722;
// N_GEN 0243 vydach1.lst:250 OBJECT 2412000000114562 [PROVED]
static const long long W_0227 = 12115649789995;
// N_GEN 0245 vydach1.lst:252 OBJECT 0260234500100053 [TESTED] N2 R:
// +СБОР80/Е47=000053 +extra 00000
static const long long W_0228 = 175921861231857;
// N_GEN 0247 vydach1.lst:254 OBJECT 5000000003002361 [PROVED]
static const long long W_0229 = 176471616295018;
// N_GEN 0249 vydach1.lst:256 OBJECT 5010000000110152 [TESTED] N2 R:
// +СБОР80/Е30П16=000152 +extra 10000
static const long long W_0230 = 12115744161792;
// N_GEN 0251 vydach1.lst:258 OBJECT 0260235250100000 [PROVED]
static const long long W_0231 = 620204066028;
// N_GEN 0253 vydach1.lst:260 OBJECT 0011014702602354 [TESTED] N2 L:
// +СБОР80/Е45П31=000147 +extra 10000
static const long long W_0232 = 2063161491466;
// N_GEN 0255 vydach1.lst:262 OBJECT 0036013600400012 [PROVED]
static const long long W_0233 = 13215161974784;
// N_GEN 0257 vydach1.lst:264 OBJECT 0300234502200000 [PROVED]
static const long long W_0234 = 2336546218033;
// N_GEN 0258 vydach1.lst:266 OBJECT 0042000500360061 [PROVED]
static const long long W_0235 = 176815214429424;
// N_GEN 0260 vydach1.lst:268 OBJECT 5015000003002360 [PROVED]
static const long long W_0236 = 2336646881314;
// N_GEN 0262 vydach1.lst:270 OBJECT 0042001300360042 [PROVED]
static const long long W_0237 = 176815224127488;
// N_GEN 0264 vydach1.lst:272 OBJECT 5015000050000000 [PROVED]
static const long long W_0238 = 195988127645697;
// N_GEN 0266 vydach1.lst:276 OBJECT 5444001256500001 [PROVED]
static const long long W_0239 = 2336546684928;
// N_GEN 0268 vydach1.lst:278 OBJECT 0042000502200000 [PROVED]
static const long long W_0240 = 175921861033984;
// N_GEN 0269 vydach1.lst:280 OBJECT 5000000002200000 [PROVED]
static const long long W_0241 = 88510686075251;
// N_GEN 0270 vydach1.lst:282 OBJECT 2410000000114563 [PROVED]
static const long long W_0242 = 727779607796;
// N_GEN 0272 vydach1.lst:284 OBJECT 0012456302702364 [PROVED]
static const long long W_0243 = 99505826399476;
// N_GEN 0274 vydach1.lst:286 OBJECT 2650000133702364 [PROVED]
static const long long W_0244 = 99505826399448;
// N_GEN 0276 vydach1.lst:288 OBJECT 2650000133702330 [PROVED]
static const long long W_0245 = 29154238144513;
// N_GEN 0278 vydach1.lst:290 OBJECT 0650200000420001 [PROVED]
static const long long W_0246 = 690601297055;
// N_GEN 0280 vydach1.lst:292 OBJECT 0012031302702237 [TESTED] N2 L:
// +СБОР80/КОНАДР=000313 +extra 20000
static const long long W_0247 = 552993939496;
// N_GEN 0282 vydach1.lst:294 OBJECT 0010030100360050 [TESTED] N2 L:
// +СБОР80/NЭВМ=000301 +extra 00000
static const long long W_0248 = 933954060561;
// N_GEN 0284 vydach1.lst:296 OBJECT 0015456400000421 [TESTED] N2 R:
// +СБОР80/Т1=000417 +literal 00002 +extra 00000
static const long long W_0249 = 552841544437;
// N_GEN 0286 vydach1.lst:298 OBJECT 0010026773101365 [TESTED] N2 L:
// +СБОР80/SТ=000267 +extra 00000
static const long long W_0250 = 552423446901;
// N_GEN 0288 vydach1.lst:300 OBJECT 0010023700154565 [TESTED] N2 L:
// +СБОР80/ГОД=000237 +extra 00000
static const long long W_0251 = 4630544569;
// N_GEN 0290 vydach1.lst:302 OBJECT 0000042400100271 [TESTED] N2 L:
// +СБОР80/Т1=000417 +literal 00005 +extra 00000
static const long long W_0252 = 933987614995;
// N_GEN 0292 vydach1.lst:304 OBJECT 0015456600000423 [TESTED] N2 R:
// +СБОР80/Т1=000417 +literal 00004 +extra 00000
static const long long W_0253 = 4964965539931;
// N_GEN 0294 vydach1.lst:306 OBJECT 0110177700360133 [PROVED]
static const long long W_0254 = 658875549065;
// N_GEN 0296 vydach1.lst:308 OBJECT 0011455002602611 [PROVED]
static const long long W_0255 = 2336478986415;
// N_GEN 0298 vydach1.lst:310 OBJECT 0042000100000257 [TESTED] N2 R:
// +СБОР80/N=000257 +extra 00000
static const long long W_0256 = 2336495763632;
// N_GEN 0300 vydach1.lst:312 OBJECT 0042000200000260 [TESTED] N2 R:
// +СБОР80/N1=000260 +extra 00000
static const long long W_0257 = 187415188340736;
// N_GEN 0302 vydach1.lst:314 OBJECT 5247177756400000 [PROVED]
static const long long W_0258 = 552993939504;
// N_GEN 0304 vydach1.lst:316 OBJECT 0010030100360060 [TESTED] N2 L:
// +СБОР80/NЭВМ=000301 +extra 00000
static const long long W_0259 = 934004392166;
// N_GEN 0306 vydach1.lst:318 OBJECT 0015456700000346 [TESTED] N2 R:
// +СБОР80/ЗАГТЕР=000342 +literal 00004 +extra 00000
static const long long W_0260 = 552841544437;
// N_GEN 0308 vydach1.lst:320 OBJECT 0010026773101365 [TESTED] N2 L:
// +СБОР80/SТ=000267 +extra 00000
static const long long W_0261 = 933987614952;
// N_GEN 0310 vydach1.lst:322 OBJECT 0015456600000350 [TESTED] N2 R:
// +СБОР80/ЗАГТЕР=000342 +literal 00006 +extra 00000
static const long long W_0262 = 552423446901;
// N_GEN 0312 vydach1.lst:324 OBJECT 0010023700154565 [TESTED] N2 L:
// +СБОР80/ГОД=000237 +extra 00000
static const long long W_0263 = 3910828031;
// N_GEN 0314 vydach1.lst:326 OBJECT 0000035106477777 [TESTED] N2 L:
// +СБОР80/ЗАГТЕР=000342 +literal 00007 +extra 00000
static const long long W_0264 = 46724986572800;
// N_GEN 0316 vydach1.lst:328 OBJECT 1247740216410000 [PROVED]
static const long long W_0265 = 37658528202766;
// N_GEN 0318 vydach1.lst:330 OBJECT 1044001714440016 [PROVED]
static const long long W_0266 = 549756403712;
// N_GEN 0320 vydach1.lst:332 OBJECT 0010000002200000 [PROVED]
static const long long W_0267 = 247183973187585;
// N_GEN 0321 vydach1.lst:334 OBJECT 7015000072500001 [PROVED]
static const long long W_0268 = 280946881004925;
// N_GEN 0323 vydach1.lst:336 OBJECT 7770241302602575 [PROVED]
static const long long W_0269 = 18145716732133;
// N_GEN 0325 vydach1.lst:338 OBJECT 0410034100000345 [TESTED] N2 L:
// +СБОР80/ПОДКЛТ=000340 +literal 00001 +extra 00000
static const long long W_0270 = 239697342890032;
// N_GEN 0327 vydach1.lst:342 OBJECT 6640034276400060 [TESTED] N2 L:
// +СБОР80/ЗАГТЕР=000342 +extra 00000
static const long long W_0271 = 2336730415817;
// N_GEN 0329 vydach1.lst:344 OBJECT 0042001777101311 [TESTED] N2 R:
// +СБОР80/ЗАПТЕК=001311 +extra 00000
static const long long W_0272 = 590440334014;
// N_GEN 0331 vydach1.lst:346 OBJECT 0010457077101276 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ2=001276 +extra 00000
static const long long W_0273 = 81913582747648;
// N_GEN 0333 vydach1.lst:348 OBJECT 2247777600100000 [PROVED]
static const long long W_0274 = 3037265920;
// N_GEN 0335 vydach1.lst:350 OBJECT 0000026502200000 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0275 = 55250679644174;
// N_GEN 0336 vydach1.lst:352 OBJECT 1444001510440016 [PROVED]
static const long long W_0276 = 98956047089664;
// N_GEN 0338 vydach1.lst:354 OBJECT 2640000002200000 [PROVED]
static const long long W_0277 = 229248175113496;
// N_GEN 0339 vydach1.lst:356 OBJECT 6410000002602430 [PROVED]
static const long long W_0278 = 659160080565;
// N_GEN 0341 vydach1.lst:358 OBJECT 0011457100120265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 20000
static const long long W_0279 = 12666267140097;
// N_GEN 0343 vydach1.lst:360 OBJECT 0270243026500001 [PROVED]
static const long long W_0280 = 240243323143445;
// N_GEN 0345 vydach1.lst:362 OBJECT 6650000173702425 [PROVED]
static const long long W_0281 = 2336550290434;
// N_GEN 0347 vydach1.lst:364 OBJECT 0042000520002002 [PROVED]
static const long long W_0282 = 552792535129;
// N_GEN 0349 vydach1.lst:366 OBJECT 0010026500130131 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0283 = 3041887507;
// N_GEN 0351 vydach1.lst:368 OBJECT 0000026523702423 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0284 = 81913582747648;
// N_GEN 0353 vydach1.lst:370 OBJECT 2247777600100000 [PROVED]
static const long long W_0285 = 3003711488;
// N_GEN 0355 vydach1.lst:372 OBJECT 0000026302200000 [TESTED] N2 L:
// +СБОР80/NСТЗ=000263 +extra 00000
static const long long W_0286 = 70935714137450;
// N_GEN 0356 vydach1.lst:374 OBJECT 2010200202602552 [PROVED]
static const long long W_0287 = 2062725152949;
// N_GEN 0358 vydach1.lst:376 OBJECT 0036010400000265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0288 = 1717987041388;
// N_GEN 0360 vydach1.lst:378 OBJECT 0031000000360154 [PROVED]
static const long long W_0289 = 413810032807;
// N_GEN 0362 vydach1.lst:380 OBJECT 0006013100000247 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 60000
static const long long W_0290 = 549755834549;
// N_GEN 0364 vydach1.lst:382 OBJECT 0010000000050265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 50000
static const long long W_0291 = 2199139287025;
// N_GEN 0366 vydach1.lst:384 OBJECT 0040000672477761 [PROVED]
static const long long W_0292 = 2336697090250;
// N_GEN 0368 vydach1.lst:386 OBJECT 0042001600000312 [TESTED] N2 R:
// +СБОР80/ПРИЗ=000312 +extra 00000
static const long long W_0293 = 122617676234752;
// N_GEN 0370 vydach1.lst:388 OBJECT 3370244702200000 [PROVED]
static const long long W_0294 = 552557609162;
// N_GEN 0371 vydach1.lst:390 OBJECT 0010024700000312 [TESTED] N2 L:
// +СБОР80/ЕРS=000247 +extra 00000
static const long long W_0295 = 70922257859266;
// N_GEN 0373 vydach1.lst:392 OBJECT 2010033777101302 [TESTED] N2 L:
// +СБОР80/ВИДТЕР=000335 +literal 00002 +extra 00000
static const long long W_0296 = 590440334014;
// N_GEN 0375 vydach1.lst:394 OBJECT 0010457077101276 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ2=001276 +extra 00000
static const long long W_0297 = 9895619102031;
// N_GEN 0377 vydach1.lst:396 OBJECT 0220000067102517 [PROVED]
static const long long W_0298 = 55250660655306;
// N_GEN 0379 vydach1.lst:398 OBJECT 1444001400100312 [TESTED] N2 R:
// +СБОР80/ПРИЗ=000312 +extra 00000
static const long long W_0299 = 2199140728882;
// N_GEN 0381 vydach1.lst:400 OBJECT 0040000700100062 [TESTED] N2 R:
// +СБОР80/Е40=000062 +extra 00000
static const long long W_0300 = 3087042938;
// N_GEN 0383 vydach1.lst:402 OBJECT 0000027000104572 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_0301 = 9895621198525;
// N_GEN 0385 vydach1.lst:406 OBJECT 0220000077101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0302 = 590490665666;
// N_GEN 0387 vydach1.lst:408 OBJECT 0010457377101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0303 = 590473888445;
// N_GEN 0389 vydach1.lst:410 OBJECT 0010457277101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0304 = 211655989069110;
// N_GEN 0391 vydach1.lst:412 OBJECT 6010000002602466 [PROVED]
static const long long W_0305 = 659160080563;
// N_GEN 0393 vydach1.lst:414 OBJECT 0011457100120263 [TESTED] N2 R:
// +СБОР80/NСТЗ=000263 +extra 20000
static const long long W_0306 = 12666764558520;
// N_GEN 0395 vydach1.lst:416 OBJECT 0270246600100270 [TESTED] N2 R:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_0307 = 1208966240637;
// N_GEN 0397 vydach1.lst:418 OBJECT 0021457400154575 [PROVED]
static const long long W_0308 = 9895621198530;
// N_GEN 0399 vydach1.lst:420 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0309 = 140210114135353;
// N_GEN 0401 vydach1.lst:422 OBJECT 3770246603002471 [PROVED]
static const long long W_0310 = 222651121434674;
// N_GEN 0403 vydach1.lst:424 OBJECT 6250000100100062 [TESTED] N2 R:
// +СБОР80/Е40=000062 +extra 00000
static const long long W_0311 = 759001252024;
// N_GEN 0405 vydach1.lst:426 OBJECT 0013027000000270 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 30000
static const long long W_0312 = 13216420265984;
// N_GEN 0407 vydach1.lst:428 OBJECT 0300246002200000 [PROVED]
static const long long W_0313 = 590540997309;
// N_GEN 0408 vydach1.lst:430 OBJECT 0010457677101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0314 = 9895619102031;
// N_GEN 0410 vydach1.lst:432 OBJECT 0220000067102517 [PROVED]
static const long long W_0315 = 152282301333568;
// N_GEN 0412 vydach1.lst:434 OBJECT 4247777436400100 [PROVED]
static const long long W_0316 = 33007855075584;
// N_GEN 0414 vydach1.lst:436 OBJECT 0740247536400400 [PROVED]
static const long long W_0317 = 590473888445;
// N_GEN 0416 vydach1.lst:438 OBJECT 0010457277101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0318 = 141291253695170;
// N_GEN 0418 vydach1.lst:440 OBJECT 4010035677101302 [TESTED] N2 L:
// +СБОР80/НАЗСТР=000352 +literal 00004 +extra 00000
static const long long W_0319 = 590473888445;
// N_GEN 0420 vydach1.lst:442 OBJECT 0010457277101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0320 = 55250660655306;
// N_GEN 0422 vydach1.lst:444 OBJECT 1444001400100312 [TESTED] N2 R:
// +СБОР80/ПРИЗ=000312 +extra 00000
static const long long W_0321 = 2199107731456;
// N_GEN 0424 vydach1.lst:446 OBJECT 0040000502200000 [PROVED]
static const long long W_0322 = 211655989069152;
// N_GEN 0425 vydach1.lst:448 OBJECT 6010000002602540 [PROVED]
static const long long W_0323 = 659160080563;
// N_GEN 0427 vydach1.lst:450 OBJECT 0011457100120263 [TESTED] N2 R:
// +СБОР80/NСТЗ=000263 +extra 20000
static const long long W_0324 = 12667481899022;
// N_GEN 0429 vydach1.lst:452 OBJECT 0270254060440016 [PROVED]
static const long long W_0325 = 125688157970440;
// N_GEN 0431 vydach1.lst:454 OBJECT 3445001600420010 [PROVED]
static const long long W_0326 = 12667364311040;
// N_GEN 0433 vydach1.lst:456 OBJECT 0270253160000000 [PROVED]
static const long long W_0327 = 33008046997505;
// N_GEN 0435 vydach1.lst:458 OBJECT 0740251072500001 [PROVED]
static const long long W_0328 = 246840361190730;
// N_GEN 0437 vydach1.lst:460 OBJECT 7010000002702512 [PROVED]
static const long long W_0329 = 590542013773;
// N_GEN 0439 vydach1.lst:462 OBJECT 0010457703002515 [PROVED]
static const long long W_0330 = 2062505771772;
// N_GEN 0441 vydach1.lst:464 OBJECT 0036006673101374 [TESTED] N2 R:
// +СБОР80/ВРЕМЯ=001374 +extra 00000
static const long long W_0331 = 1140313889153;
// N_GEN 0443 vydach1.lst:466 OBJECT 0020460000214601 [PROVED]
static const long long W_0332 = 934189531136;
// N_GEN 0445 vydach1.lst:468 OBJECT 0015460202200000 [PROVED]
static const long long W_0333 = 9895621198530;
// N_GEN 0446 vydach1.lst:472 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0334 = 13217192017920;
// N_GEN 0448 vydach1.lst:474 OBJECT 0300253602200000 [PROVED]
static const long long W_0335 = 553144942599;
// N_GEN 0449 vydach1.lst:476 OBJECT 0010031200400007 [TESTED] N2 L:
// +СБОР80/ПРИЗ=000312 +extra 00000
static const long long W_0336 = 590624883394;
// N_GEN 0451 vydach1.lst:478 OBJECT 0010460377101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0337 = 590641660610;
// N_GEN 0453 vydach1.lst:480 OBJECT 0010460477101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0338 = 140210566367614;
// N_GEN 0455 vydach1.lst:482 OBJECT 3770252100104576 [PROVED]
static const long long W_0339 = 9895621198525;
// N_GEN 0457 vydach1.lst:484 OBJECT 0220000077101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0340 = 241892558700544;
// N_GEN 0459 vydach1.lst:486 OBJECT 6700000002200000 [PROVED]
static const long long W_0341 = 12117577859756;
// N_GEN 0460 vydach1.lst:488 OBJECT 0260252773101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0342 = 620337604997;
// N_GEN 0462 vydach1.lst:490 OBJECT 0011015700124605 [TESTED] N2 L:
// +СБОР80/Е40П1=000157 +extra 10000
static const long long W_0343 = 728114168514;
// N_GEN 0464 vydach1.lst:492 OBJECT 0012460677101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0344 = 224300372656128;
// N_GEN 0466 vydach1.lst:494 OBJECT 6300000002200000 [PROVED]
static const long long W_0345 = 246840361190747;
// N_GEN 0467 vydach1.lst:496 OBJECT 7010000002702533 [PROVED]
static const long long W_0346 = 590542013789;
// N_GEN 0469 vydach1.lst:498 OBJECT 0010457703002535 [PROVED]
static const long long W_0347 = 9895620149932;
// N_GEN 0471 vydach1.lst:500 OBJECT 0220000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0348 = 2062523881863;
// N_GEN 0473 vydach1.lst:502 OBJECT 0036007000154607 [PROVED]
static const long long W_0349 = 9895621198530;
// N_GEN 0475 vydach1.lst:504 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0350 = 222651127661890;
// N_GEN 0477 vydach1.lst:506 OBJECT 6250000127702502 [PROVED]
static const long long W_0351 = 13217242349568;
// N_GEN 0479 vydach1.lst:508 OBJECT 0300254102200000 [PROVED]
static const long long W_0352 = 222651122189634;
// N_GEN 0480 vydach1.lst:510 OBJECT 6250000103002502 [PROVED]
static const long long W_0353 = 590540997309;
// N_GEN 0482 vydach1.lst:512 OBJECT 0010457677101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0354 = 134691250111844;
// N_GEN 0484 vydach1.lst:514 OBJECT 3650010007402544 [PROVED]
static const long long W_0355 = 134693396217856;
// N_GEN 0486 vydach1.lst:516 OBJECT 3650030002200000 [PROVED]
static const long long W_0356 = 157802431284559;
// N_GEN 0487 vydach1.lst:518 OBJECT 4370247567102517 [PROVED]
static const long long W_0357 = 590540997309;
// N_GEN 0489 vydach1.lst:520 OBJECT 0010457677101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0358 = 122617675677863;
// N_GEN 0491 vydach1.lst:522 OBJECT 3370244700100247 [TESTED] N2 R:
// +СБОР80/ЕРS=000247 +extra 00000
static const long long W_0359 = 688688661866;
// N_GEN 0493 vydach1.lst:524 OBJECT 0012013102602552 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 20000
static const long long W_0360 = 552557650122;
// N_GEN 0495 vydach1.lst:526 OBJECT 0010024700120312 [TESTED] N2 L:
// +СБОР80/ЕРS=000247 +extra 00000
static const long long W_0361 = 12666496679936;
// N_GEN 0497 vydach1.lst:528 OBJECT 0270244602200000 [PROVED]
static const long long W_0362 = 551249031347;
// N_GEN 0498 vydach1.lst:530 OBJECT 0010013100130263 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 00000
static const long long W_0363 = 3008333086;
// N_GEN 0500 vydach1.lst:532 OBJECT 0000026323702436 [TESTED] N2 L:
// +СБОР80/NСТЗ=000263 +extra 00000
static const long long W_0364 = 33008967619840;
// N_GEN 0502 vydach1.lst:536 OBJECT 0740257762412400 [PROVED]
static const long long W_0365 = 211655988469814;
// N_GEN 0504 vydach1.lst:538 OBJECT 6010000000360066 [PROVED]
static const long long W_0366 = 9895620150012;
// N_GEN 0506 vydach1.lst:540 OBJECT 0220000073101374 [TESTED] N2 R:
// +СБОР80/ВРЕМЯ=001374 +extra 00000
static const long long W_0367 = 1140313889153;
// N_GEN 0508 vydach1.lst:542 OBJECT 0020460000214601 [PROVED]
static const long long W_0368 = 934188941554;
// N_GEN 0510 vydach1.lst:544 OBJECT 0015460200000362 [TESTED] N2 R:
// +СБОР80/ВРОШАС=000357 +literal 00003 +extra 00000
static const long long W_0369 = 222195833929728;
// N_GEN 0512 vydach1.lst:546 OBJECT 6241277760100000 [PROVED]
static const long long W_0370 = 9895620149932;
// N_GEN 0514 vydach1.lst:548 OBJECT 0220000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0371 = 4127322114;
// N_GEN 0516 vydach1.lst:550 OBJECT 0000036600370002 [TESTED] N2 L:
// +СБОР80/ВРОШАС=000357 +literal 00007 +extra 00000
static const long long W_0372 = 552842844552;
// N_GEN 0518 vydach1.lst:552 OBJECT 0010027000054610 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_0373 = 12667886141435;
// N_GEN 0520 vydach1.lst:554 OBJECT 0270257066477773 [PROVED]
static const long long W_0374 = 552858321582;
// N_GEN 0522 vydach1.lst:556 OBJECT 0010027073101256 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_0375 = 4111205754;
// N_GEN 0524 vydach1.lst:558 OBJECT 0000036503002572 [TESTED] N2 L:
// +СБОР80/ВРОШАС=000357 +literal 00006 +extra 00000
static const long long W_0376 = 2130354145673;
// N_GEN 0526 vydach1.lst:560 OBJECT 0037000300104611 [PROVED]
static const long long W_0377 = 4111007744;
// N_GEN 0528 vydach1.lst:562 OBJECT 0000036502200000 [TESTED] N2 L:
// +СБОР80/ВРОШАС=000357 +literal 00006 +extra 00000
static const long long W_0378 = 239697560993840;
// N_GEN 0529 vydach1.lst:564 OBJECT 6640035776400060 [TESTED] N2 L:
// +СБОР80/ВРОШАС=000357 +extra 00000
static const long long W_0379 = 2336730415817;
// N_GEN 0531 vydach1.lst:566 OBJECT 0042001777101311 [TESTED] N2 R:
// +СБОР80/ЗАПТЕК=001311 +extra 00000
static const long long W_0380 = 590440334014;
// N_GEN 0533 vydach1.lst:568 OBJECT 0010457077101276 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ2=001276 +extra 00000
static const long long W_0381 = 46728795002368;
// N_GEN 0535 vydach1.lst:570 OBJECT 1247774516413000 [PROVED]
static const long long W_0382 = 34656242696192;
// N_GEN 0537 vydach1.lst:572 OBJECT 0770241102200000 [PROVED]
static const long long W_0383 = 552691957761;
// N_GEN 0538 vydach1.lst:574 OBJECT 0010025700400001 [TESTED] N2 L:
// +СБОР80/N=000257 +extra 00000
static const long long W_0384 = 552708734978;
// N_GEN 0540 vydach1.lst:576 OBJECT 0010026000400002 [TESTED] N2 L:
// +СБОР80/N1=000260 +extra 00000
static const long long W_0385 = 2336630024586;
// N_GEN 0542 vydach1.lst:578 OBJECT 0042001200124612 [PROVED]
static const long long W_0386 = 12118401255819;
// N_GEN 0544 vydach1.lst:580 OBJECT 0260261100104613 [PROVED]
static const long long W_0387 = 9895621198525;
// N_GEN 0546 vydach1.lst:582 OBJECT 0220000077101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0388 = 4964965539931;
// N_GEN 0548 vydach1.lst:584 OBJECT 0110177700360133 [PROVED]
static const long long W_0389 = 659160064089;
// N_GEN 0550 vydach1.lst:586 OBJECT 0011457100060131 [TESTED] N2 R:
// +СБОР80/Е1=000131 +extra 60000
static const long long W_0390 = 2199141285888;
// N_GEN 0552 vydach1.lst:588 OBJECT 0040000702200000 [PROVED]
static const long long W_0391 = 9895604863584;
// N_GEN 0553 vydach1.lst:590 OBJECT 0220000000641140 [TESTED] N2 R:
// +СБОР80/ТАБЛ=001140 +extra 40000
static const long long W_0392 = 140211472891904;
// N_GEN 0555 vydach1.lst:592 OBJECT 3770260702200000 [PROVED]
static const long long W_0393 = 4964965539913;
// N_GEN 0556 vydach1.lst:594 OBJECT 0110177700360111 [PROVED]
static const long long W_0394 = 658875549098;
// N_GEN 0558 vydach1.lst:596 OBJECT 0011455002602652 [PROVED]
static const long long W_0395 = 187415205117952;
// N_GEN 0560 vydach1.lst:598 OBJECT 5247200056400000 [PROVED]
static const long long W_0396 = 590769815552;
// N_GEN 0562 vydach1.lst:602 OBJECT 0010461450000000 [PROVED]
static const long long W_0397 = 590792655554;
// N_GEN 0564 vydach1.lst:604 OBJECT 0010461577101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0398 = 590809432770;
// N_GEN 0566 vydach1.lst:606 OBJECT 0010461677101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0399 = 552993939496;
// N_GEN 0568 vydach1.lst:608 OBJECT 0010030100360050 [TESTED] N2 L:
// +СБОР80/NЭВМ=000301 +extra 00000
static const long long W_0400 = 933970608834;
// N_GEN 0570 vydach1.lst:610 OBJECT 0015456477101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0401 = 554369319618;
// N_GEN 0572 vydach1.lst:612 OBJECT 0010042277101302 [TESTED] N2 L:
// +СБОР80/Т1=000417 +literal 00003 +extra 00000
static const long long W_0402 = 552841544437;
// N_GEN 0574 vydach1.lst:614 OBJECT 0010026773101365 [TESTED] N2 L:
// +СБОР80/SТ=000267 +extra 00000
static const long long W_0403 = 934004163266;
// N_GEN 0576 vydach1.lst:616 OBJECT 0015456677101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0404 = 552423446901;
// N_GEN 0578 vydach1.lst:618 OBJECT 0010023700154565 [TESTED] N2 L:
// +СБОР80/ГОД=000237 +extra 00000
static const long long W_0405 = 134690140619458;
// N_GEN 0580 vydach1.lst:620 OBJECT 3647777577101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0406 = 590826209986;
// N_GEN 0582 vydach1.lst:622 OBJECT 0010461777101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0407 = 257835047452708;
// N_GEN 0584 vydach1.lst:624 OBJECT 7247774632400044 [TESTED] N2 R:
// +СБОР80/СТОП=000023 +literal 00021 +extra 00000
static const long long W_0408 = 246846830149633;
// N_GEN 0586 vydach1.lst:626 OBJECT 7010060150000001 [TESTED] N2 L:
// +СБОР80/ШАПКД1=000570 +literal 00011 +extra 00000
static const long long W_0409 = 187466765010328;
// N_GEN 0588 vydach1.lst:628 OBJECT 5250000173702630 [PROVED]
static const long long W_0410 = 567747403840;
// N_GEN 0590 vydach1.lst:630 OBJECT 0010206030360100 [PROVED]
static const long long W_0411 = 658972116309;
// N_GEN 0592 vydach1.lst:632 OBJECT 0011455563102525 [PROVED]
static const long long W_0412 = 117647551202714;
// N_GEN 0594 vydach1.lst:634 OBJECT 3257776437702632 [PROVED]
static const long long W_0413 = 134690147794968;
// N_GEN 0596 vydach1.lst:636 OBJECT 3647777632400030 [PROVED]
static const long long W_0414 = 567764181056;
// N_GEN 0598 vydach1.lst:638 OBJECT 0010206130360100 [PROVED]
static const long long W_0415 = 658972116309;
// N_GEN 0600 vydach1.lst:640 OBJECT 0011455563102525 [PROVED]
static const long long W_0416 = 590725546690;
// N_GEN 0602 vydach1.lst:642 OBJECT 0010461177101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0417 = 117647551202718;
// N_GEN 0604 vydach1.lst:644 OBJECT 3257776437702636 [PROVED]
static const long long W_0418 = 567757889636;
// N_GEN 0606 vydach1.lst:646 OBJECT 0010206100360144 [PROVED]
static const long long W_0419 = 9895618053461;
// N_GEN 0608 vydach1.lst:648 OBJECT 0220000063102525 [PROVED]
static const long long W_0420 = 590842987202;
// N_GEN 0610 vydach1.lst:650 OBJECT 0010462077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0421 = 4964965539913;
// N_GEN 0612 vydach1.lst:652 OBJECT 0110177700360111 [PROVED]
static const long long W_0422 = 658874851417;
// N_GEN 0614 vydach1.lst:654 OBJECT 0011455000060131 [TESTED] N2 R:
// +СБОР80/Е1=000131 +extra 60000
static const long long W_0423 = 2199141285888;
// N_GEN 0616 vydach1.lst:656 OBJECT 0040000702200000 [PROVED]
static const long long W_0424 = 9895604863584;
// N_GEN 0617 vydach1.lst:658 OBJECT 0220000000641140 [TESTED] N2 R:
// +СБОР80/ТАБЛ=001140 +extra 40000
static const long long W_0425 = 140212026540032;
// N_GEN 0619 vydach1.lst:660 OBJECT 3770265002200000 [PROVED]
static const long long W_0426 = 4964965539916;
// N_GEN 0620 vydach1.lst:662 OBJECT 0110177700360114 [PROVED]
static const long long W_0427 = 658875549243;
// N_GEN 0622 vydach1.lst:666 OBJECT 0011455002603073 [PROVED]
static const long long W_0428 = 257825846202368;
// N_GEN 0624 vydach1.lst:668 OBJECT 7247670176410000 [PROVED]
static const long long W_0429 = 549755814055;
// N_GEN 0626 vydach1.lst:670 OBJECT 0010000000000247 [TESTED] N2 R:
// +СБОР80/ЕРS=000247 +extra 00000
static const long long W_0430 = 263882806363566;
// N_GEN 0628 vydach1.lst:672 OBJECT 7400000073702656 [PROVED]
static const long long W_0431 = 64012214235138;
// N_GEN 0630 vydach1.lst:674 OBJECT 1643400122470002 [PROVED]
static const long long W_0432 = 53326314669511;
// N_GEN 0632 vydach1.lst:676 OBJECT 1410000002602707 [PROVED]
static const long long W_0433 = 619180656071;
// N_GEN 0634 vydach1.lst:678 OBJECT 0011005202602707 [TESTED] N2 L:
// +СБОР80/Е48=000052 +extra 10000
static const long long W_0434 = 53326313986449;
// N_GEN 0636 vydach1.lst:680 OBJECT 1410000000114621 [PROVED]
static const long long W_0435 = 3052044287;
// N_GEN 0638 vydach1.lst:682 OBJECT 0000026572477777 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0436 = 620438355973;
// N_GEN 0640 vydach1.lst:684 OBJECT 0011016500400005 [TESTED] N2 L:
// +СБОР80/Е15П1=000165 +extra 10000
static const long long W_0437 = 88510686075282;
// N_GEN 0642 vydach1.lst:686 OBJECT 2410000000114622 [PROVED]
static const long long W_0438 = 2199129194496;
// N_GEN 0644 vydach1.lst:688 OBJECT 0040000624100000 [PROVED]
static const long long W_0439 = 619214243260;
// N_GEN 0646 vydach1.lst:690 OBJECT 0011005402702674 [TESTED] N2 L:
// +СБОР80/Е46=000054 +extra 10000
static const long long W_0440 = 117166713110528;
// N_GEN 0648 vydach1.lst:692 OBJECT 3251000024100000 [PROVED]
static const long long W_0441 = 2063060734067;
// N_GEN 0650 vydach1.lst:694 OBJECT 0036013000110163 [TESTED] N2 R:
// +СБОР80/Е21П1=000163 +extra 10000
static const long long W_0442 = 106309036802048;
// N_GEN 0652 vydach1.lst:696 OBJECT 3013000030000000 [PROVED]
static const long long W_0443 = 13218886516736;
// N_GEN 0654 vydach1.lst:698 OBJECT 0300270302200000 [PROVED]
static const long long W_0444 = 2336562995261;
// N_GEN 0655 vydach1.lst:700 OBJECT 0042000600360075 [PROVED]
static const long long W_0445 = 2199130902592;
// N_GEN 0657 vydach1.lst:702 OBJECT 0040000632510100 [PROVED]
static const long long W_0446 = 134141224484864;
// N_GEN 0659 vydach1.lst:704 OBJECT 3640006002200000 [PROVED]
static const long long W_0447 = 88510710276154;
// N_GEN 0660 vydach1.lst:706 OBJECT 2410000134360072 [PROVED]
static const long long W_0448 = 659585806336;
// N_GEN 0662 vydach1.lst:708 OBJECT 0011462230130000 [PROVED]
static const long long W_0449 = 105553124327418;
// N_GEN 0664 vydach1.lst:710 OBJECT 3000000036577772 [PROVED]
static const long long W_0450 = 117098013427135;
// N_GEN 0666 vydach1.lst:712 OBJECT 3250000137502677 [PROVED]
static const long long W_0451 = 552792612943;
// N_GEN 0668 vydach1.lst:714 OBJECT 0010026500360117 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0452 = 3037398471;
// N_GEN 0670 vydach1.lst:716 OBJECT 0000026502602707 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0453 = 263357529718789;
// N_GEN 0672 vydach1.lst:718 OBJECT 7370266400400005 [PROVED]
static const long long W_0454 = 88510686823859;
// N_GEN 0674 vydach1.lst:720 OBJECT 2410000003002663 [PROVED]
static const long long W_0455 = 64321452213680;
// N_GEN 0676 vydach1.lst:722 OBJECT 1650000123702660 [PROVED]
static const long long W_0456 = 187415188340736;
// N_GEN 0678 vydach1.lst:724 OBJECT 5247177756400000 [PROVED]
static const long long W_0457 = 590876770575;
// N_GEN 0680 vydach1.lst:726 OBJECT 0010462300000417 [TESTED] N2 R:
// +СБОР80/Т1=000417 +extra 00000
static const long long W_0458 = 239698097864986;
// N_GEN 0682 vydach1.lst:728 OBJECT 6640041776400432 [TESTED] N2 L:
// +СБОР80/Т1=000417 +extra 00000
static const long long W_0459 = 2336730415817;
// N_GEN 0684 vydach1.lst:732 OBJECT 0042001777101311 [TESTED] N2 R:
// +СБОР80/ЗАПТЕК=001311 +extra 00000
static const long long W_0460 = 63840398770113;
// N_GEN 0686 vydach1.lst:734 OBJECT 1641000022477701 [PROVED]
static const long long W_0461 = 257835241865216;
// N_GEN 0688 vydach1.lst:736 OBJECT 7247776200100000 [PROVED]
static const long long W_0462 = 246308035069390;
// N_GEN 0690 vydach1.lst:738 OBJECT 7000201673702716 [PROVED]
static const long long W_0463 = 53326314669573;
// N_GEN 0692 vydach1.lst:740 OBJECT 1410000002603005 [PROVED]
static const long long W_0464 = 2336512579986;
// N_GEN 0694 vydach1.lst:742 OBJECT 0042000300114622 [PROVED]
static const long long W_0465 = 2062607843334;
// N_GEN 0696 vydach1.lst:744 OBJECT 0036007500400006 [PROVED]
static const long long W_0466 = 2062003804564;
// N_GEN 0698 vydach1.lst:746 OBJECT 0036003100214624 [PROVED]
static const long long W_0467 = 934514692160;
// N_GEN 0700 vydach1.lst:748 OBJECT 0015462532510100 [PROVED]
static const long long W_0468 = 9895621198529;
// N_GEN 0702 vydach1.lst:750 OBJECT 0220000077101301 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ5=001301 +extra 00000
static const long long W_0469 = 53326313993227;
// N_GEN 0704 vydach1.lst:752 OBJECT 1410000000132013 [PROVED]
static const long long W_0470 = 17367597056;
// N_GEN 0706 vydach1.lst:754 OBJECT 0000201314100000 [PROVED]
static const long long W_0471 = 134140434088620;
// N_GEN 0708 vydach1.lst:756 OBJECT 3640000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0472 = 99505701421762;
// N_GEN 0710 vydach1.lst:758 OBJECT 2647777177101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0473 = 590473888445;
// N_GEN 0712 vydach1.lst:760 OBJECT 0010457277101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0474 = 106102872835548;
// N_GEN 0714 vydach1.lst:762 OBJECT 3010000002702734 [PROVED]
static const long long W_0475 = 590709786081;
// N_GEN 0716 vydach1.lst:764 OBJECT 0010461103002741 [PROVED]
static const long long W_0476 = 773228332040;
// N_GEN 0718 vydach1.lst:766 OBJECT 0013201000002010 [PROVED]
static const long long W_0477 = 106102879466496;
// N_GEN 0720 vydach1.lst:768 OBJECT 3010000034132000 [PROVED]
static const long long W_0478 = 123162488504320;
// N_GEN 0722 vydach1.lst:770 OBJECT 3400200030100000 [PROVED]
static const long long W_0479 = 9895620149932;
// N_GEN 0724 vydach1.lst:772 OBJECT 0220000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0480 = 2062389664150;
// N_GEN 0726 vydach1.lst:774 OBJECT 0036006000154626 [PROVED]
static const long long W_0481 = 9895621198530;
// N_GEN 0728 vydach1.lst:776 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0482 = 117098013163521;
// N_GEN 0730 vydach1.lst:778 OBJECT 3250000136500001 [PROVED]
static const long long W_0483 = 105028492757370;
// N_GEN 0732 vydach1.lst:780 OBJECT 2770273200104572 [PROVED]
static const long long W_0484 = 9895621198525;
// N_GEN 0734 vydach1.lst:782 OBJECT 0220000077101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0485 = 567070655975;
// N_GEN 0736 vydach1.lst:784 OBJECT 0010201002702747 [PROVED]
static const long long W_0486 = 590542013929;
// N_GEN 0738 vydach1.lst:786 OBJECT 0010457703002751 [PROVED]
static const long long W_0487 = 9895620149932;
// N_GEN 0740 vydach1.lst:788 OBJECT 0220000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0488 = 2062389664151;
// N_GEN 0742 vydach1.lst:790 OBJECT 0036006000154627 [PROVED]
static const long long W_0489 = 9895621198530;
// N_GEN 0744 vydach1.lst:792 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0490 = 53326314000502;
// N_GEN 0746 vydach1.lst:796 OBJECT 1410000000150166 [TESTED] N2 R:
// +СБОР80/С640=000166 +extra 50000
static const long long W_0491 = 2130303842712;
// N_GEN 0748 vydach1.lst:798 OBJECT 0037000000174630 [PROVED]
static const long long W_0492 = 2130354126966;
// N_GEN 0750 vydach1.lst:800 OBJECT 0037000300040166 [TESTED] N2 R:
// +СБОР80/С640=000166 +extra 40000
static const long long W_0493 = 3036693513;
// N_GEN 0752 vydach1.lst:802 OBJECT 0000026500042011 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0494 = 17330897077;
// N_GEN 0754 vydach1.lst:804 OBJECT 0000201100100265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0495 = 9895620150014;
// N_GEN 0756 vydach1.lst:806 OBJECT 0220000073101376 [TESTED] N2 R:
// +СБОР80/ВРЕМЯ0=001376 +extra 00000
static const long long W_0496 = 3036713064;
// N_GEN 0758 vydach1.lst:808 OBJECT 0000026500110150 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0497 = 2062792317337;
// N_GEN 0760 vydach1.lst:810 OBJECT 0036011000154631 [PROVED]
static const long long W_0498 = 9895621198528;
// N_GEN 0762 vydach1.lst:812 OBJECT 0220000077101300 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ4=001300 +extra 00000
static const long long W_0499 = 552792526953;
// N_GEN 0764 vydach1.lst:814 OBJECT 0010026500110151 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0500 = 2062389664154;
// N_GEN 0766 vydach1.lst:816 OBJECT 0036006000154632 [PROVED]
static const long long W_0501 = 9895621198527;
// N_GEN 0768 vydach1.lst:818 OBJECT 0220000077101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_0502 = 552792612896;
// N_GEN 0770 vydach1.lst:820 OBJECT 0010026500360040 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0503 = 934624920258;
// N_GEN 0772 vydach1.lst:822 OBJECT 0015463377101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0504 = 567069954166;
// N_GEN 0774 vydach1.lst:824 OBJECT 0010201000150166 [TESTED] N2 R:
// +СБОР80/С640=000166 +extra 50000
static const long long W_0505 = 2130303842712;
// N_GEN 0776 vydach1.lst:826 OBJECT 0037000000174630 [PROVED]
static const long long W_0506 = 2130354126966;
// N_GEN 0778 vydach1.lst:828 OBJECT 0037000300040166 [TESTED] N2 R:
// +СБОР80/С640=000166 +extra 40000
static const long long W_0507 = 9895620150014;
// N_GEN 0780 vydach1.lst:830 OBJECT 0220000073101376 [TESTED] N2 R:
// +СБОР80/ВРЕМЯ0=001376 +extra 00000
static const long long W_0508 = 3036713064;
// N_GEN 0782 vydach1.lst:832 OBJECT 0000026500110150 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0509 = 934608143039;
// N_GEN 0784 vydach1.lst:834 OBJECT 0015463277101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_0510 = 552792526953;
// N_GEN 0786 vydach1.lst:836 OBJECT 0010026500110151 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0511 = 2062389664156;
// N_GEN 0788 vydach1.lst:838 OBJECT 0036006000154634 [PROVED]
static const long long W_0512 = 3087040693;
// N_GEN 0790 vydach1.lst:840 OBJECT 0000027000100265 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_0513 = 620421570616;
// N_GEN 0792 vydach1.lst:842 OBJECT 0011016400360070 [TESTED] N2 L:
// +СБОР80/Е16П1=000164 +extra 10000
static const long long W_0514 = 896456753858;
// N_GEN 0794 vydach1.lst:844 OBJECT 0015027077101302 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 50000
static const long long W_0515 = 591061091007;
// N_GEN 0796 vydach1.lst:846 OBJECT 0010463577101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_0516 = 549755814920;
// N_GEN 0798 vydach1.lst:848 OBJECT 0010000000002010 [PROVED]
static const long long W_0517 = 64321452213711;
// N_GEN 0800 vydach1.lst:850 OBJECT 1650000123702717 [PROVED]
static const long long W_0518 = 240243224150016;
// N_GEN 0802 vydach1.lst:852 OBJECT 6647777402200000 [PROVED]
static const long long W_0519 = 229253509317314;
// N_GEN 0803 vydach1.lst:854 OBJECT 6410047577101302 [TESTED] N2 L:
// +СБОР80/ШАПКА5=000471 +literal 00004 +extra 00000
static const long long W_0520 = 245766736085276;
// N_GEN 0805 vydach1.lst:856 OBJECT 6770300700100434 [TESTED] N2 R:
// +СБОР80/ШАПКА=000434 +extra 00000
static const long long W_0521 = 240243240108738;
// N_GEN 0807 vydach1.lst:858 OBJECT 6647777477101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0522 = 229253509317314;
// N_GEN 0809 vydach1.lst:862 OBJECT 6410047577101302 [TESTED] N2 L:
// +СБОР80/ШАПКА5=000471 +literal 00004 +extra 00000
static const long long W_0523 = 245766786419102;
// N_GEN 0811 vydach1.lst:864 OBJECT 6770301200104636 [PROVED]
static const long long W_0524 = 134690073510593;
// N_GEN 0813 vydach1.lst:866 OBJECT 3647777177101301 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ5=001301 +extra 00000
static const long long W_0525 = 567135732396;
// N_GEN 0815 vydach1.lst:868 OBJECT 0010201373101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0526 = 17380967106;
// N_GEN 0817 vydach1.lst:870 OBJECT 0000201377101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0527 = 590473888445;
// N_GEN 0819 vydach1.lst:872 OBJECT 0010457277101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0528 = 123712356189714;
// N_GEN 0821 vydach1.lst:874 OBJECT 3410200702703022 [PROVED]
static const long long W_0529 = 590709786133;
// N_GEN 0823 vydach1.lst:876 OBJECT 0010461103003025 [PROVED]
static const long long W_0530 = 773228332040;
// N_GEN 0825 vydach1.lst:878 OBJECT 0013201000002010 [PROVED]
static const long long W_0531 = 123712370934444;
// N_GEN 0827 vydach1.lst:880 OBJECT 3410200773101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0532 = 2062389664150;
// N_GEN 0829 vydach1.lst:882 OBJECT 0036006000154626 [PROVED]
static const long long W_0533 = 123162616169154;
// N_GEN 0831 vydach1.lst:884 OBJECT 3400200777101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0534 = 140213770815866;
// N_GEN 0833 vydach1.lst:886 OBJECT 3770302000104572 [PROVED]
static const long long W_0535 = 9895621198525;
// N_GEN 0835 vydach1.lst:888 OBJECT 0220000077101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0536 = 567069901834;
// N_GEN 0837 vydach1.lst:890 OBJECT 0010201000002012 [PROVED]
static const long long W_0537 = 12670606543231;
// N_GEN 0839 vydach1.lst:892 OBJECT 0270303300104577 [PROVED]
static const long long W_0538 = 13220396466176;
// N_GEN 0841 vydach1.lst:894 OBJECT 0300303502200000 [PROVED]
static const long long W_0539 = 9895620149932;
// N_GEN 0842 vydach1.lst:896 OBJECT 0220000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0540 = 2062389664151;
// N_GEN 0844 vydach1.lst:898 OBJECT 0036006000154627 [PROVED]
static const long long W_0541 = 17330635458;
// N_GEN 0846 vydach1.lst:900 OBJECT 0000201077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0542 = 567102178046;
// N_GEN 0848 vydach1.lst:902 OBJECT 0010201173101376 [TESTED] N2 R:
// +СБОР80/ВРЕМЯ0=001376 +extra 00000
static const long long W_0543 = 3036713064;
// N_GEN 0850 vydach1.lst:904 OBJECT 0000026500110150 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0544 = 2062792317337;
// N_GEN 0852 vydach1.lst:906 OBJECT 0036011000154631 [PROVED]
static const long long W_0545 = 17347412672;
// N_GEN 0854 vydach1.lst:908 OBJECT 0000201177101300 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ4=001300 +extra 00000
static const long long W_0546 = 552792526953;
// N_GEN 0856 vydach1.lst:910 OBJECT 0010026500110151 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0547 = 2062389664154;
// N_GEN 0858 vydach1.lst:912 OBJECT 0036006000154632 [PROVED]
static const long long W_0548 = 17431298751;
// N_GEN 0860 vydach1.lst:914 OBJECT 0000201677101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_0549 = 552792526964;
// N_GEN 0862 vydach1.lst:916 OBJECT 0010026500110164 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0550 = 2062121228699;
// N_GEN 0864 vydach1.lst:918 OBJECT 0036004000154633 [PROVED]
static const long long W_0551 = 17397744322;
// N_GEN 0866 vydach1.lst:920 OBJECT 0000201477101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0552 = 567103508598;
// N_GEN 0868 vydach1.lst:922 OBJECT 0010201200150166 [TESTED] N2 R:
// +СБОР80/С640=000166 +extra 50000
static const long long W_0553 = 2130303842712;
// N_GEN 0870 vydach1.lst:926 OBJECT 0037000000174630 [PROVED]
static const long long W_0554 = 2130354126966;
// N_GEN 0872 vydach1.lst:928 OBJECT 0037000300040166 [TESTED] N2 R:
// +СБОР80/С640=000166 +extra 40000
static const long long W_0555 = 9895620150014;
// N_GEN 0874 vydach1.lst:930 OBJECT 0220000073101376 [TESTED] N2 R:
// +СБОР80/ВРЕМЯ0=001376 +extra 00000
static const long long W_0556 = 3036713064;
// N_GEN 0876 vydach1.lst:932 OBJECT 0000026500110150 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0557 = 934591595530;
// N_GEN 0878 vydach1.lst:934 OBJECT 0015463200002012 [PROVED]
static const long long W_0558 = 9895621198527;
// N_GEN 0880 vydach1.lst:936 OBJECT 0220000077101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_0559 = 552792557983;
// N_GEN 0882 vydach1.lst:938 OBJECT 0010026500204637 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0560 = 1209050126748;
// N_GEN 0884 vydach1.lst:940 OBJECT 0021460100154634 [PROVED]
static const long long W_0561 = 17412292604;
// N_GEN 0886 vydach1.lst:942 OBJECT 0000201566477774 [PROVED]
static const long long W_0562 = 9895621198530;
// N_GEN 0888 vydach1.lst:944 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0563 = 591061091007;
// N_GEN 0890 vydach1.lst:946 OBJECT 0010463577101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_0564 = 229253509317314;
// N_GEN 0892 vydach1.lst:948 OBJECT 6410047577101302 [TESTED] N2 L:
// +СБОР80/ШАПКА5=000471 +literal 00004 +extra 00000
static const long long W_0565 = 245767491322879;
// N_GEN 0894 vydach1.lst:950 OBJECT 6770306401101777 [PROVED]
static const long long W_0566 = 2062859409768;
// N_GEN 0896 vydach1.lst:952 OBJECT 0036011400114550 [PROVED]
static const long long W_0567 = 413810163719;
// N_GEN 0898 vydach1.lst:954 OBJECT 0006013100400007 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 60000
static const long long W_0568 = 591111422658;
// N_GEN 0900 vydach1.lst:956 OBJECT 0010464077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0569 = 9895604863584;
// N_GEN 0902 vydach1.lst:958 OBJECT 0220000000641140 [TESTED] N2 R:
// +СБОР80/ТАБЛ=001140 +extra 40000
static const long long W_0570 = 140214459236352;
// N_GEN 0904 vydach1.lst:960 OBJECT 3770307102200000 [PROVED]
static const long long W_0571 = 2336495763632;
// N_GEN 0905 vydach1.lst:962 OBJECT 0042000200000260 [TESTED] N2 R:
// +СБОР80/N1=000260 +extra 00000
static const long long W_0572 = 4964965539919;
// N_GEN 0907 vydach1.lst:964 OBJECT 0110177700360117 [PROVED]
static const long long W_0573 = 658875549475;
// N_GEN 0909 vydach1.lst:966 OBJECT 0011455002603443 [PROVED]
static const long long W_0574 = 413810163720;
// N_GEN 0911 vydach1.lst:968 OBJECT 0006013100400010 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 60000
static const long long W_0575 = 187415205117952;
// N_GEN 0913 vydach1.lst:970 OBJECT 5247200056400000 [PROVED]
static const long long W_0576 = 46726459301896;
// N_GEN 0915 vydach1.lst:972 OBJECT 1247753200420010 [PROVED]
static const long long W_0577 = 2936048033;
// N_GEN 0917 vydach1.lst:974 OBJECT 0000025700104641 [TESTED] N2 L:
// +СБОР80/N=000257 +extra 00000
static const long long W_0578 = 4561993716;
// N_GEN 0919 vydach1.lst:976 OBJECT 0000041772477764 [TESTED] N2 L:
// +СБОР80/Т1=000417 +extra 00000
static const long long W_0579 = 246845118873600;
// N_GEN 0921 vydach1.lst:978 OBJECT 7010043350000000 [TESTED] N2 L:
// +СБОР80/Т1=000417 +literal 00014 +extra 00000
static const long long W_0580 = 187466765010499;
// N_GEN 0923 vydach1.lst:980 OBJECT 5250000173703103 [PROVED]
static const long long W_0581 = 591138914304;
// N_GEN 0925 vydach1.lst:982 OBJECT 0010464250000000 [PROVED]
static const long long W_0582 = 554537091778;
// N_GEN 0927 vydach1.lst:984 OBJECT 0010043477101302 [TESTED] N2 L:
// +СБОР80/ШАПКА=000434 +extra 00000
static const long long W_0583 = 591161754306;
// N_GEN 0929 vydach1.lst:986 OBJECT 0010464377101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0584 = 591178531522;
// N_GEN 0931 vydach1.lst:988 OBJECT 0010464477101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0585 = 257835343085568;
// N_GEN 0933 vydach1.lst:992 OBJECT 7247777002200000 [PROVED]
static const long long W_0586 = 246845286645761;
// N_GEN 0934 vydach1.lst:994 OBJECT 7010044550000001 [TESTED] N2 L:
// +СБОР80/ШАПКА1=000435 +literal 00010 +extra 00000
static const long long W_0587 = 187466765010506;
// N_GEN 0936 vydach1.lst:996 OBJECT 5250000173703112 [PROVED]
static const long long W_0588 = 591195308738;
// N_GEN 0938 vydach1.lst:998 OBJECT 0010464577101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0589 = 257835457478642;
// N_GEN 0940 vydach1.lst:1000 OBJECT 7247777666477762 [PROVED]
static const long long W_0590 = 246845336977409;
// N_GEN 0942 vydach1.lst:1002 OBJECT 7010045050000001 [TESTED] N2 L:
// +СБОР80/ШАПКА2=000446 +literal 00002 +extra 00000
static const long long W_0591 = 187466765010510;
// N_GEN 0944 vydach1.lst:1004 OBJECT 5250000173703116 [PROVED]
static const long long W_0592 = 590473888445;
// N_GEN 0946 vydach1.lst:1006 OBJECT 0010457277101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0593 = 591212085954;
// N_GEN 0948 vydach1.lst:1008 OBJECT 0010464677101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0594 = 229253408654018;
// N_GEN 0950 vydach1.lst:1010 OBJECT 6410046777101302 [TESTED] N2 L:
// +СБОР80/ШАПКА3=000451 +literal 00016 +extra 00000
static const long long W_0595 = 245767994378622;
// N_GEN 0952 vydach1.lst:1012 OBJECT 6770312200104576 [PROVED]
static const long long W_0596 = 240243240108733;
// N_GEN 0954 vydach1.lst:1014 OBJECT 6647777477101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0597 = 591144977090;
// N_GEN 0956 vydach1.lst:1016 OBJECT 0010464277101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0598 = 554537091778;
// N_GEN 0958 vydach1.lst:1018 OBJECT 0010043477101302 [TESTED] N2 L:
// +СБОР80/ШАПКА=000434 +extra 00000
static const long long W_0599 = 591228863170;
// N_GEN 0960 vydach1.lst:1020 OBJECT 0010464777101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0600 = 229253509317314;
// N_GEN 0962 vydach1.lst:1022 OBJECT 6410047577101302 [TESTED] N2 L:
// +СБОР80/ШАПКА5=000471 +literal 00004 +extra 00000
static const long long W_0601 = 245768098822145;
// N_GEN 0964 vydach1.lst:1024 OBJECT 6770313016434001 [PROVED]
static const long long W_0602 = 81844945714177;
// N_GEN 0966 vydach1.lst:1026 OBJECT 2247000272476001 [PROVED]
static const long long W_0603 = 134226317967360;
// N_GEN 0968 vydach1.lst:1028 OBJECT 3641200000100000 [PROVED]
static const long long W_0604 = 123145310339073;
// N_GEN 0970 vydach1.lst:1030 OBJECT 3400000036500001 [PROVED]
static const long long W_0605 = 263360348749824;
// N_GEN 0972 vydach1.lst:1032 OBJECT 7370313402200000 [PROVED]
static const long long W_0606 = 53326314669743;
// N_GEN 0973 vydach1.lst:1034 OBJECT 1410000002603257 [PROVED]
static const long long W_0607 = 619180656303;
// N_GEN 0975 vydach1.lst:1036 OBJECT 0011005202603257 [TESTED] N2 L:
// +СБОР80/Е48=000052 +extra 10000
static const long long W_0608 = 53326313986449;
// N_GEN 0977 vydach1.lst:1038 OBJECT 1410000000114621 [PROVED]
static const long long W_0609 = 134226318524416;
// N_GEN 0979 vydach1.lst:1040 OBJECT 3641200002200000 [PROVED]
static const long long W_0610 = 3052044287;
// N_GEN 0980 vydach1.lst:1042 OBJECT 0000026572477777 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0611 = 620438355973;
// N_GEN 0982 vydach1.lst:1044 OBJECT 0011016500400005 [TESTED] N2 L:
// +СБОР80/Е15П1=000165 +extra 10000
static const long long W_0612 = 88510686075282;
// N_GEN 0984 vydach1.lst:1046 OBJECT 2410000000114622 [PROVED]
static const long long W_0613 = 2062591066118;
// N_GEN 0986 vydach1.lst:1048 OBJECT 0036007400400006 [PROVED]
static const long long W_0614 = 125688023646297;
// N_GEN 0988 vydach1.lst:1050 OBJECT 3445000600100131 [TESTED] N2 R:
// +СБОР80/Е1=000131 +extra 00000
static const long long W_0615 = 105553121542144;
// N_GEN 0990 vydach1.lst:1052 OBJECT 3000000024100000 [PROVED]
static const long long W_0616 = 619214243436;
// N_GEN 0992 vydach1.lst:1056 OBJECT 0011005402703154 [TESTED] N2 L:
// +СБОР80/Е46=000054 +extra 10000
static const long long W_0617 = 88510686158936;
// N_GEN 0994 vydach1.lst:1058 OBJECT 2410000000360130 [PROVED]
static const long long W_0618 = 620411006977;
// N_GEN 0996 vydach1.lst:1060 OBJECT 0011016330130001 [TESTED] N2 L:
// +СБОР80/Е21П1=000163 +extra 10000
static const long long W_0619 = 105553133831793;
// N_GEN 0998 vydach1.lst:1062 OBJECT 3000000103003161 [PROVED]
static const long long W_0620 = 222102154706944;
// N_GEN 1000 vydach1.lst:1064 OBJECT 6240006002200000 [PROVED]
static const long long W_0621 = 88510715519034;
// N_GEN 1001 vydach1.lst:1066 OBJECT 2410000160360072 [PROVED]
static const long long W_0622 = 659585806338;
// N_GEN 1003 vydach1.lst:1068 OBJECT 0011462230130002 [PROVED]
static const long long W_0623 = 105553163124730;
// N_GEN 1005 vydach1.lst:1070 OBJECT 3000000262577772 [PROVED]
static const long long W_0624 = 117098018670189;
// N_GEN 1007 vydach1.lst:1072 OBJECT 3250000163503155 [PROVED]
static const long long W_0625 = 552792612943;
// N_GEN 1009 vydach1.lst:1074 OBJECT 0010026500360117 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0626 = 3037398645;
// N_GEN 1011 vydach1.lst:1076 OBJECT 0000026502603165 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0627 = 263360465731589;
// N_GEN 1013 vydach1.lst:1078 OBJECT 7370314300400005 [PROVED]
static const long long W_0628 = 88510686824034;
// N_GEN 1015 vydach1.lst:1080 OBJECT 2410000003003142 [PROVED]
static const long long W_0629 = 88510686158918;
// N_GEN 1017 vydach1.lst:1082 OBJECT 2410000000360106 [PROVED]
static const long long W_0630 = 658974212780;
// N_GEN 1019 vydach1.lst:1084 OBJECT 0011455573101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0631 = 2062523881896;
// N_GEN 1021 vydach1.lst:1086 OBJECT 0036007000154650 [PROVED]
static const long long W_0632 = 2976546753;
// N_GEN 1023 vydach1.lst:1088 OBJECT 0000026132477701 [TESTED] N2 L:
// +СБОР80/NЗОН=000261 +extra 00000
static const long long W_0633 = 98956047089664;
// N_GEN 1025 vydach1.lst:1090 OBJECT 2640000002200000 [PROVED]
static const long long W_0634 = 123695058847405;
// N_GEN 1026 vydach1.lst:1092 OBJECT 3410000002603255 [PROVED]
static const long long W_0635 = 591262417602;
// N_GEN 1028 vydach1.lst:1094 OBJECT 0010465177101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0636 = 552741929666;
// N_GEN 1030 vydach1.lst:1096 OBJECT 0010026177101302 [TESTED] N2 L:
// +СБОР80/NЗОН=000261 +extra 00000
static const long long W_0637 = 2336546218006;
// N_GEN 1032 vydach1.lst:1098 OBJECT 0042000500360026 [PROVED]
static const long long W_0638 = 1209368893845;
// N_GEN 1034 vydach1.lst:1100 OBJECT 0021462400154625 [PROVED]
static const long long W_0639 = 9895621198529;
// N_GEN 1036 vydach1.lst:1102 OBJECT 0220000077101301 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ5=001301 +extra 00000
static const long long W_0640 = 123695090401964;
// N_GEN 1038 vydach1.lst:1104 OBJECT 3410000173101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0641 = 9895621198530;
// N_GEN 1040 vydach1.lst:1106 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0642 = 590473888445;
// N_GEN 1042 vydach1.lst:1108 OBJECT 0010457277101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0643 = 222650994671624;
// N_GEN 1044 vydach1.lst:1110 OBJECT 6247777134440010 [PROVED]
static const long long W_0644 = 141287278446216;
// N_GEN 1046 vydach1.lst:1112 OBJECT 4010000202603210 [PROVED]
static const long long W_0645 = 123901391667210;
// N_GEN 1048 vydach1.lst:1114 OBJECT 3413001234000012 [PROVED]
static const long long W_0646 = 141287293223596;
// N_GEN 1050 vydach1.lst:1116 OBJECT 4010000273101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0647 = 2062389651840;
// N_GEN 1052 vydach1.lst:1118 OBJECT 0036006000124600 [PROVED]
static const long long W_0648 = 728164500162;
// N_GEN 1054 vydach1.lst:1122 OBJECT 0012461177101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0649 = 152282390824580;
// N_GEN 1056 vydach1.lst:1124 OBJECT 4250000163703204 [PROVED]
static const long long W_0650 = 590473888445;
// N_GEN 1058 vydach1.lst:1126 OBJECT 0010457277101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0651 = 123695226619534;
// N_GEN 1060 vydach1.lst:1128 OBJECT 3410001202603216 [PROVED]
static const long long W_0652 = 9895620149932;
// N_GEN 1062 vydach1.lst:1130 OBJECT 0220000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0653 = 2062389651840;
// N_GEN 1064 vydach1.lst:1132 OBJECT 0036006000124600 [PROVED]
static const long long W_0654 = 727996728002;
// N_GEN 1066 vydach1.lst:1134 OBJECT 0012457777101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0655 = 123695074955382;
// N_GEN 1068 vydach1.lst:1136 OBJECT 3410000100150166 [TESTED] N2 R:
// +СБОР80/С640=000166 +extra 50000
static const long long W_0656 = 2130303842712;
// N_GEN 1070 vydach1.lst:1138 OBJECT 0037000000174630 [PROVED]
static const long long W_0657 = 2130354126966;
// N_GEN 1072 vydach1.lst:1140 OBJECT 0037000300040166 [TESTED] N2 R:
// +СБОР80/С640=000166 +extra 40000
static const long long W_0658 = 9895620150014;
// N_GEN 1074 vydach1.lst:1142 OBJECT 0220000073101376 [TESTED] N2 R:
// +СБОР80/ВРЕМЯ0=001376 +extra 00000
static const long long W_0659 = 3036713064;
// N_GEN 1076 vydach1.lst:1144 OBJECT 0000026500110150 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0660 = 2062792317337;
// N_GEN 1078 vydach1.lst:1146 OBJECT 0036011000154631 [PROVED]
static const long long W_0661 = 9895621198528;
// N_GEN 1080 vydach1.lst:1148 OBJECT 0220000077101300 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ4=001300 +extra 00000
static const long long W_0662 = 552792526953;
// N_GEN 1082 vydach1.lst:1150 OBJECT 0010026500110151 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0663 = 2062389664154;
// N_GEN 1084 vydach1.lst:1152 OBJECT 0036006000154632 [PROVED]
static const long long W_0664 = 9895621198527;
// N_GEN 1086 vydach1.lst:1154 OBJECT 0220000077101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_0665 = 552792612896;
// N_GEN 1088 vydach1.lst:1156 OBJECT 0010026500360040 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0666 = 934624920258;
// N_GEN 1090 vydach1.lst:1158 OBJECT 0015463377101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0667 = 125619345063946;
// N_GEN 1092 vydach1.lst:1160 OBJECT 3444001034100012 [PROVED]
static const long long W_0668 = 895333036032;
// N_GEN 1094 vydach1.lst:1162 OBJECT 0015016600370000 [TESTED] N2 L:
// +СБОР80/С640=000166 +extra 50000
static const long long W_0669 = 1071997120515;
// N_GEN 1096 vydach1.lst:1164 OBJECT 0017463000370003 [PROVED]
static const long long W_0670 = 276873118462;
// N_GEN 1098 vydach1.lst:1166 OBJECT 0004016673101376 [TESTED] N2 L:
// +СБОР80/С640=000166 +extra 40000
static const long long W_0671 = 3036713064;
// N_GEN 1100 vydach1.lst:1168 OBJECT 0000026500110150 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0672 = 934608143039;
// N_GEN 1102 vydach1.lst:1170 OBJECT 0015463277101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_0673 = 552792526953;
// N_GEN 1104 vydach1.lst:1172 OBJECT 0010026500110151 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0674 = 2062389664156;
// N_GEN 1106 vydach1.lst:1174 OBJECT 0036006000154634 [PROVED]
static const long long W_0675 = 3087040693;
// N_GEN 1108 vydach1.lst:1176 OBJECT 0000027000100265 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_0676 = 620421570616;
// N_GEN 1110 vydach1.lst:1178 OBJECT 0011016400360070 [TESTED] N2 L:
// +СБОР80/Е16П1=000164 +extra 10000
static const long long W_0677 = 896456753858;
// N_GEN 1112 vydach1.lst:1180 OBJECT 0015027077101302 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 50000
static const long long W_0678 = 591061091007;
// N_GEN 1114 vydach1.lst:1182 OBJECT 0010463577101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_0679 = 52255427034970;
// N_GEN 1116 vydach1.lst:1186 OBJECT 1370325212477532 [PROVED]
static const long long W_0680 = 9895604863584;
// N_GEN 1118 vydach1.lst:1188 OBJECT 0220000000641140 [TESTED] N2 R:
// +СБОР80/ТАБЛ=001140 +extra 40000
static const long long W_0681 = 187415188340736;
// N_GEN 1120 vydach1.lst:1190 OBJECT 5247177756400000 [PROVED]
static const long long W_0682 = 257835308974080;
// N_GEN 1122 vydach1.lst:1192 OBJECT 7247776600100000 [PROVED]
static const long long W_0683 = 140737497432065;
// N_GEN 1124 vydach1.lst:1194 OBJECT 4000000042500001 [PROVED]
static const long long W_0684 = 263361674149888;
// N_GEN 1126 vydach1.lst:1196 OBJECT 7370325302200000 [PROVED]
static const long long W_0685 = 99505827119120;
// N_GEN 1127 vydach1.lst:1198 OBJECT 2650000136500020 [PROVED]
static const long long W_0686 = 122623363710976;
// N_GEN 1129 vydach1.lst:1200 OBJECT 3370317202200000 [PROVED]
static const long long W_0687 = 64321452213854;
// N_GEN 1130 vydach1.lst:1202 OBJECT 1650000123703136 [PROVED]
static const long long W_0688 = 2336630008234;
// N_GEN 1132 vydach1.lst:1204 OBJECT 0042001200064652 [PROVED]
static const long long W_0689 = 12123401044576;
// N_GEN 1134 vydach1.lst:1206 OBJECT 0260326300641140 [TESTED] N2 R:
// +СБОР80/ТАБЛ=001140 +extra 40000
static const long long W_0690 = 187415188340736;
// N_GEN 1136 vydach1.lst:1208 OBJECT 5247177756400000 [PROVED]
static const long long W_0691 = 591228863170;
// N_GEN 1138 vydach1.lst:1210 OBJECT 0010464777101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0692 = 81913549750272;
// N_GEN 1140 vydach1.lst:1212 OBJECT 2247777402200000 [PROVED]
static const long long W_0693 = 70923834917570;
// N_GEN 1141 vydach1.lst:1214 OBJECT 2010047577101302 [TESTED] N2 L:
// +СБОР80/ШАПКА5=000471 +literal 00004 +extra 00000
static const long long W_0694 = 87439980923298;
// N_GEN 1143 vydach1.lst:1216 OBJECT 2370326500104642 [PROVED]
static const long long W_0695 = 81913565708994;
// N_GEN 1145 vydach1.lst:1218 OBJECT 2247777477101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0696 = 554537091778;
// N_GEN 1147 vydach1.lst:1220 OBJECT 0010043477101302 [TESTED] N2 L:
// +СБОР80/ШАПКА=000434 +extra 00000
static const long long W_0697 = 591228863170;
// N_GEN 1149 vydach1.lst:1222 OBJECT 0010464777101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0698 = 70923834917570;
// N_GEN 1151 vydach1.lst:1224 OBJECT 2010047577101302 [TESTED] N2 L:
// +СБОР80/ШАПКА5=000471 +literal 00004 +extra 00000
static const long long W_0699 = 87440064809385;
// N_GEN 1153 vydach1.lst:1226 OBJECT 2370327200104651 [PROVED]
static const long long W_0700 = 81913515377346;
// N_GEN 1155 vydach1.lst:1228 OBJECT 2247777177101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0701 = 591295972034;
// N_GEN 1157 vydach1.lst:1230 OBJECT 0010465377101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0702 = 591312749249;
// N_GEN 1159 vydach1.lst:1232 OBJECT 0010465477101301 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ5=001301 +extra 00000
static const long long W_0703 = 567136780994;
// N_GEN 1161 vydach1.lst:1234 OBJECT 0010201377101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0704 = 590473888445;
// N_GEN 1163 vydach1.lst:1236 OBJECT 0010457277101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0705 = 70935813849794;
// N_GEN 1165 vydach1.lst:1238 OBJECT 2010200777101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0706 = 87440182249850;
// N_GEN 1167 vydach1.lst:1240 OBJECT 2370330100104572 [PROVED]
static const long long W_0707 = 81913565708989;
// N_GEN 1169 vydach1.lst:1242 OBJECT 2247777477101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0708 = 567086449346;
// N_GEN 1171 vydach1.lst:1244 OBJECT 0010201077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0709 = 567103226560;
// N_GEN 1173 vydach1.lst:1246 OBJECT 0010201177101300 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ4=001300 +extra 00000
static const long long W_0710 = 567187112639;
// N_GEN 1175 vydach1.lst:1248 OBJECT 0010201677101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_0711 = 567153558210;
// N_GEN 1177 vydach1.lst:1252 OBJECT 0010201477101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0712 = 567120003775;
// N_GEN 1179 vydach1.lst:1254 OBJECT 0010201277101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_0713 = 567170335426;
// N_GEN 1181 vydach1.lst:1256 OBJECT 0010201577101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0714 = 591061091007;
// N_GEN 1183 vydach1.lst:1258 OBJECT 0010463577101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_0715 = 591228863170;
// N_GEN 1185 vydach1.lst:1260 OBJECT 0010464777101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0716 = 70923834917570;
// N_GEN 1187 vydach1.lst:1262 OBJECT 2010047577101302 [TESTED] N2 L:
// +СБОР80/ШАПКА5=000471 +literal 00004 +extra 00000
static const long long W_0717 = 87440366799266;
// N_GEN 1189 vydach1.lst:1264 OBJECT 2370331400104642 [PROVED]
static const long long W_0718 = 9895621198530;
// N_GEN 1191 vydach1.lst:1266 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0719 = 554537091778;
// N_GEN 1193 vydach1.lst:1268 OBJECT 0010043477101302 [TESTED] N2 L:
// +СБОР80/ШАПКА=000434 +extra 00000
static const long long W_0720 = 590759101117;
// N_GEN 1195 vydach1.lst:1270 OBJECT 0010461377101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0721 = 46726895583840;
// N_GEN 1197 vydach1.lst:1272 OBJECT 1247756400641140 [TESTED] N2 R:
// +СБОР80/ТАБЛ=001140 +extra 40000
static const long long W_0722 = 187415208296436;
// N_GEN 1199 vydach1.lst:1274 OBJECT 5247200072477764 [PROVED]
static const long long W_0723 = 246845118873600;
// N_GEN 1201 vydach1.lst:1276 OBJECT 7010043350000000 [TESTED] N2 L:
// +СБОР80/Т1=000417 +literal 00014 +extra 00000
static const long long W_0724 = 187466765010643;
// N_GEN 1203 vydach1.lst:1278 OBJECT 5250000173703323 [PROVED]
static const long long W_0725 = 257834226450417;
// N_GEN 1205 vydach1.lst:1280 OBJECT 7247766536477761 [PROVED]
static const long long W_0726 = 246848105218048;
// N_GEN 1207 vydach1.lst:1282 OBJECT 7010071550000000 [TESTED] N2 L:
// +СБОР80/ШАПД2С=000715 +extra 00000
static const long long W_0727 = 187466765010646;
// N_GEN 1209 vydach1.lst:1284 OBJECT 5250000173703326 [PROVED]
static const long long W_0728 = 557517373440;
// N_GEN 1211 vydach1.lst:1286 OBJECT 0010071650000000 [TESTED] N2 L:
// +СБОР80/ШАПКД3=000716 +extra 00000
static const long long W_0729 = 187466757670616;
// N_GEN 1213 vydach1.lst:1288 OBJECT 5250000137703330 [PROVED]
static const long long W_0730 = 557534150656;
// N_GEN 1215 vydach1.lst:1290 OBJECT 0010071750000000 [TESTED] N2 L:
// +СБОР80/ШАПКД4=000717 +extra 00000
static const long long W_0731 = 81844934162433;
// N_GEN 1217 vydach1.lst:1292 OBJECT 2247000216434001 [PROVED]
static const long long W_0732 = 549771180992;
// N_GEN 1219 vydach1.lst:1294 OBJECT 0010000072475700 [PROVED]
static const long long W_0733 = 116616952610816;
// N_GEN 1221 vydach1.lst:1296 OBJECT 3241000002200000 [PROVED]
static const long long W_0734 = 105553123246081;
// N_GEN 1222 vydach1.lst:1298 OBJECT 3000000032500001 [PROVED]
static const long long W_0735 = 263362541387776;
// N_GEN 1224 vydach1.lst:1300 OBJECT 7370333656400000 [PROVED]
static const long long W_0736 = 53326314669847;
// N_GEN 1226 vydach1.lst:1302 OBJECT 1410000002603427 [PROVED]
static const long long W_0737 = 619180656407;
// N_GEN 1228 vydach1.lst:1304 OBJECT 0011005202603427 [TESTED] N2 L:
// +СБОР80/Е48=000052 +extra 10000
static const long long W_0738 = 53326313986449;
// N_GEN 1230 vydach1.lst:1306 OBJECT 1410000000114621 [PROVED]
static const long long W_0739 = 3052044287;
// N_GEN 1232 vydach1.lst:1308 OBJECT 0000026572477777 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0740 = 620438355973;
// N_GEN 1234 vydach1.lst:1310 OBJECT 0011016500400005 [TESTED] N2 L:
// +СБОР80/Е15П1=000165 +extra 10000
static const long long W_0741 = 88510686072876;
// N_GEN 1236 vydach1.lst:1312 OBJECT 2410000000110054 [TESTED] N2 R:
// +СБОР80/Е46=000054 +extra 10000
static const long long W_0742 = 12124463071232;
// N_GEN 1238 vydach1.lst:1316 OBJECT 0260336224100000 [PROVED]
static const long long W_0743 = 659579600902;
// N_GEN 1240 vydach1.lst:1318 OBJECT 0011462200400006 [PROVED]
static const long long W_0744 = 2062591066124;
// N_GEN 1242 vydach1.lst:1320 OBJECT 0036007400400014 [PROVED]
static const long long W_0745 = 117166707867737;
// N_GEN 1244 vydach1.lst:1322 OBJECT 3251000000100131 [TESTED] N2 R:
// +СБОР80/Е1=000131 +extra 00000
static const long long W_0746 = 105553121542144;
// N_GEN 1246 vydach1.lst:1324 OBJECT 3000000024100000 [PROVED]
static const long long W_0747 = 2062960073133;
// N_GEN 1248 vydach1.lst:1326 OBJECT 0036012200114655 [PROVED]
static const long long W_0748 = 2199136653318;
// N_GEN 1250 vydach1.lst:1328 OBJECT 0040000660450006 [PROVED]
static const long long W_0749 = 117167794815024;
// N_GEN 1252 vydach1.lst:1330 OBJECT 3251010062400060 [PROVED]
static const long long W_0750 = 88510715519034;
// N_GEN 1254 vydach1.lst:1332 OBJECT 2410000160360072 [PROVED]
static const long long W_0751 = 659585806336;
// N_GEN 1256 vydach1.lst:1334 OBJECT 0011462230130000 [PROVED]
static const long long W_0752 = 105553129570298;
// N_GEN 1258 vydach1.lst:1336 OBJECT 3000000062577772 [PROVED]
static const long long W_0753 = 227078914506752;
// N_GEN 1260 vydach1.lst:1338 OBJECT 6350335602200000 [PROVED]
static const long long W_0754 = 552792612943;
// N_GEN 1261 vydach1.lst:1340 OBJECT 0010026500360117 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0755 = 3037398774;
// N_GEN 1263 vydach1.lst:1342 OBJECT 0000026502603366 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0756 = 263362629992453;
// N_GEN 1265 vydach1.lst:1344 OBJECT 7370334400400005 [PROVED]
static const long long W_0757 = 88510686824163;
// N_GEN 1267 vydach1.lst:1346 OBJECT 2410000003003343 [PROVED]
static const long long W_0758 = 88510686158918;
// N_GEN 1269 vydach1.lst:1348 OBJECT 2410000000360106 [PROVED]
static const long long W_0759 = 658974212780;
// N_GEN 1271 vydach1.lst:1350 OBJECT 0011455573101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0760 = 2062523881896;
// N_GEN 1273 vydach1.lst:1352 OBJECT 0036007000154650 [PROVED]
static const long long W_0761 = 2977595329;
// N_GEN 1275 vydach1.lst:1354 OBJECT 0000026136477701 [TESTED] N2 L:
// +СБОР80/NЗОН=000261 +extra 00000
static const long long W_0762 = 116616957919232;
// N_GEN 1277 vydach1.lst:1356 OBJECT 3241000026400000 [PROVED]
static const long long W_0763 = 106102872803093;
// N_GEN 1279 vydach1.lst:1358 OBJECT 3010000002603425 [PROVED]
static const long long W_0764 = 549755814085;
// N_GEN 1281 vydach1.lst:1360 OBJECT 0010000000000305 [TESTED] N2 R:
// +СБОР80/NЗОН8=000305 +extra 00000
static const long long W_0765 = 591262417602;
// N_GEN 1283 vydach1.lst:1362 OBJECT 0010465177101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0766 = 552741929666;
// N_GEN 1285 vydach1.lst:1364 OBJECT 0010026177101302 [TESTED] N2 L:
// +СБОР80/NЗОН=000261 +extra 00000
static const long long W_0767 = 2336546218006;
// N_GEN 1287 vydach1.lst:1366 OBJECT 0042000500360026 [PROVED]
static const long long W_0768 = 1209805101487;
// N_GEN 1289 vydach1.lst:1368 OBJECT 0021465600154657 [PROVED]
static const long long W_0769 = 9895621198530;
// N_GEN 1291 vydach1.lst:1370 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0770 = 222650853105669;
// N_GEN 1293 vydach1.lst:1372 OBJECT 6247776100420005 [PROVED]
static const long long W_0771 = 2062591066120;
// N_GEN 1295 vydach1.lst:1374 OBJECT 0036007400400010 [PROVED]
static const long long W_0772 = 152352154255360;
// N_GEN 1297 vydach1.lst:1376 OBJECT 4251010002200000 [PROVED]
static const long long W_0773 = 141287244891913;
// N_GEN 1298 vydach1.lst:1378 OBJECT 4010000002603411 [PROVED]
static const long long W_0774 = 759219355845;
// N_GEN 1300 vydach1.lst:1382 OBJECT 0013030500000305 [TESTED] N2 L:
// +СБОР80/NЗОН8=000305 +extra 30000
static const long long W_0775 = 141287259669164;
// N_GEN 1302 vydach1.lst:1384 OBJECT 4010000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0776 = 2062389651840;
// N_GEN 1304 vydach1.lst:1386 OBJECT 0036006000124600 [PROVED]
static const long long W_0777 = 727996728002;
// N_GEN 1306 vydach1.lst:1388 OBJECT 0012457777101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0778 = 152282390824709;
// N_GEN 1308 vydach1.lst:1390 OBJECT 4250000163703405 [PROVED]
static const long long W_0779 = 553076425388;
// N_GEN 1310 vydach1.lst:1392 OBJECT 0010030573101254 [TESTED] N2 L:
// +СБОР80/NЗОН8=000305 +extra 00000
static const long long W_0780 = 2062389664150;
// N_GEN 1312 vydach1.lst:1394 OBJECT 0036006000154626 [PROVED]
static const long long W_0781 = 222650869514946;
// N_GEN 1314 vydach1.lst:1396 OBJECT 6247776177101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0782 = 591379858110;
// N_GEN 1316 vydach1.lst:1398 OBJECT 0010466077101276 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ2=001276 +extra 00000
static const long long W_0783 = 549755814085;
// N_GEN 1318 vydach1.lst:1400 OBJECT 0010000000000305 [TESTED] N2 R:
// +СБОР80/NЗОН8=000305 +extra 00000
static const long long W_0784 = 145204246675455;
// N_GEN 1320 vydach1.lst:1402 OBJECT 4100777742577777 [PROVED]
static const long long W_0785 = 228179002261504;
// N_GEN 1322 vydach1.lst:1404 OBJECT 6370342030000000 [PROVED]
static const long long W_0786 = 52257219625568;
// N_GEN 1324 vydach1.lst:1406 OBJECT 1370342500641140 [TESTED] N2 R:
// +СБОР80/ТАБЛ=001140 +extra 40000
static const long long W_0787 = 187415188340736;
// N_GEN 1326 vydach1.lst:1408 OBJECT 5247177756400000 [PROVED]
static const long long W_0788 = 46726895960064;
// N_GEN 1328 vydach1.lst:1410 OBJECT 1247756402200000 [PROVED]
static const long long W_0789 = 99505826070529;
// N_GEN 1329 vydach1.lst:1412 OBJECT 2650000132500001 [PROVED]
static const long long W_0790 = 140217714016256;
// N_GEN 1331 vydach1.lst:1414 OBJECT 3770337302200000 [PROVED]
static const long long W_0791 = 64321452213984;
// N_GEN 1332 vydach1.lst:1416 OBJECT 1650000123703340 [PROVED]
static const long long W_0792 = 557489881794;
// N_GEN 1334 vydach1.lst:1418 OBJECT 0010071477101302 [TESTED] N2 L:
// +СБОР80/ШАПД2В=000714 +extra 00000
static const long long W_0793 = 557506659010;
// N_GEN 1336 vydach1.lst:1420 OBJECT 0010071577101302 [TESTED] N2 L:
// +СБОР80/ШАПД2С=000715 +extra 00000
static const long long W_0794 = 222650853556224;
// N_GEN 1338 vydach1.lst:1422 OBJECT 6247776102200000 [PROVED]
static const long long W_0795 = 557523436226;
// N_GEN 1339 vydach1.lst:1424 OBJECT 0010071677101302 [TESTED] N2 L:
// +СБОР80/ШАПКД3=000716 +extra 00000
static const long long W_0796 = 228179180552655;
// N_GEN 1341 vydach1.lst:1426 OBJECT 6370343300100717 [TESTED] N2 R:
// +СБОР80/ШАПКД4=000717 +extra 00000
static const long long W_0797 = 9895621198530;
// N_GEN 1343 vydach1.lst:1428 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0798 = 557473104578;
// N_GEN 1345 vydach1.lst:1430 OBJECT 0010071377101302 [TESTED] N2 L:
// +СБОР80/ШАПД2А=000713 +extra 00000
static const long long W_0799 = 590759101117;
// N_GEN 1347 vydach1.lst:1432 OBJECT 0010461377101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0800 = 552691957768;
// N_GEN 1349 vydach1.lst:1434 OBJECT 0010025700400010 [TESTED] N2 L:
// +СБОР80/N=000257 +extra 00000
static const long long W_0801 = 9895604863584;
// N_GEN 1351 vydach1.lst:1436 OBJECT 0220000000641140 [TESTED] N2 R:
// +СБОР80/ТАБЛ=001140 +extra 40000
static const long long W_0802 = 157806745944064;
// N_GEN 1353 vydach1.lst:1438 OBJECT 4370307702200000 [PROVED]
static const long long W_0803 = 4964965539922;
// N_GEN 1354 vydach1.lst:1440 OBJECT 0110177700360122 [PROVED]
static const long long W_0804 = 658875549591;
// N_GEN 1356 vydach1.lst:1442 OBJECT 0011455002603627 [PROVED]
static const long long W_0805 = 413810163720;
// N_GEN 1358 vydach1.lst:1446 OBJECT 0006013100400010 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 60000
static const long long W_0806 = 187415205117952;
// N_GEN 1360 vydach1.lst:1448 OBJECT 5247200056400000 [PROVED]
static const long long W_0807 = 591380087055;
// N_GEN 1362 vydach1.lst:1450 OBJECT 0010466100000417 [TESTED] N2 R:
// +СБОР80/Т1=000417 +extra 00000
static const long long W_0808 = 257835393417216;
// N_GEN 1364 vydach1.lst:1452 OBJECT 7247777302200000 [PROVED]
static const long long W_0809 = 246845001433088;
// N_GEN 1365 vydach1.lst:1454 OBJECT 7010042450000000 [TESTED] N2 L:
// +СБОР80/Т1=000417 +literal 00005 +extra 00000
static const long long W_0810 = 187466765010729;
// N_GEN 1367 vydach1.lst:1456 OBJECT 5250000173703451 [PROVED]
static const long long W_0811 = 591407349760;
// N_GEN 1369 vydach1.lst:1458 OBJECT 0010466250000000 [PROVED]
static const long long W_0812 = 187466749348275;
// N_GEN 1371 vydach1.lst:1460 OBJECT 5250000100104663 [PROVED]
static const long long W_0813 = 175921875812324;
// N_GEN 1373 vydach1.lst:1462 OBJECT 5000000072477744 [PROVED]
static const long long W_0814 = 246849262845953;
// N_GEN 1375 vydach1.lst:1464 OBJECT 7010102250000001 [TESTED] N2 L:
// +СБОР80/ШАПКБ=000766 +literal 00034 +extra 00000
static const long long W_0815 = 187466765010734;
// N_GEN 1377 vydach1.lst:1466 OBJECT 5250000173703456 [PROVED]
static const long long W_0816 = 549755814928;
// N_GEN 1379 vydach1.lst:1468 OBJECT 0010000000002020 [PROVED]
static const long long W_0817 = 17733518461;
// N_GEN 1381 vydach1.lst:1470 OBJECT 0000204100002175 [PROVED]
static const long long W_0818 = 19309166585;
// N_GEN 1383 vydach1.lst:1472 OBJECT 0000217672477771 [PROVED]
static const long long W_0819 = 246858496729176;
// N_GEN 1385 vydach1.lst:1474 OBJECT 7010207100360130 [PROVED]
static const long long W_0820 = 246307901977616;
// N_GEN 1387 vydach1.lst:1476 OBJECT 7000200700132020 [PROVED]
static const long long W_0821 = 17463018553;
// N_GEN 1389 vydach1.lst:1478 OBJECT 0000202070102071 [PROVED]
static const long long W_0822 = 620402574351;
// N_GEN 1391 vydach1.lst:1480 OBJECT 0011016270002017 [TESTED] N2 L:
// +СБОР80/Е24П1=000162 +extra 10000
static const long long W_0823 = 773362549776;
// N_GEN 1393 vydach1.lst:1482 OBJECT 0013202000002020 [PROVED]
static const long long W_0824 = 263363960143841;
// N_GEN 1395 vydach1.lst:1484 OBJECT 7370346322477741 [PROVED]
static const long long W_0825 = 70937760281725;
// N_GEN 1397 vydach1.lst:1486 OBJECT 2010217400132175 [PROVED]
static const long long W_0826 = 19282233145;
// N_GEN 1399 vydach1.lst:1488 OBJECT 0000217523703471 [PROVED]
static const long long W_0827 = 81364001621085;
// N_GEN 1401 vydach1.lst:1490 OBJECT 2240001032402135 [PROVED]
static const long long W_0828 = 64321179156480;
// N_GEN 1403 vydach1.lst:1492 OBJECT 1647776102200000 [PROVED]
static const long long W_0829 = 53343746197368;
// N_GEN 1404 vydach1.lst:1494 OBJECT 1410201702603570 [PROVED]
static const long long W_0830 = 2336529440790;
// N_GEN 1406 vydach1.lst:1496 OBJECT 0042000400360026 [PROVED]
static const long long W_0831 = 1209905764789;
// N_GEN 1408 vydach1.lst:1498 OBJECT 0021466400154665 [PROVED]
static const long long W_0832 = 9895621198530;
// N_GEN 1410 vydach1.lst:1500 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0833 = 53343760974508;
// N_GEN 1412 vydach1.lst:1502 OBJECT 1410201773101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0834 = 2969694210;
// N_GEN 1414 vydach1.lst:1504 OBJECT 0000026100370002 [TESTED] N2 L:
// +СБОР80/NЗОН=000261 +extra 00000
static const long long W_0835 = 552842844552;
// N_GEN 1416 vydach1.lst:1506 OBJECT 0010027000054610 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_0836 = 12675687546879;
// N_GEN 1418 vydach1.lst:1508 OBJECT 0270351166477777 [PROVED]
static const long long W_0837 = 552858321582;
// N_GEN 1420 vydach1.lst:1512 OBJECT 0010027073101256 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_0838 = 2063194970550;
// N_GEN 1422 vydach1.lst:1514 OBJECT 0036014000154666 [PROVED]
static const long long W_0839 = 9895621198530;
// N_GEN 1424 vydach1.lst:1516 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0840 = 13225463185408;
// N_GEN 1426 vydach1.lst:1518 OBJECT 0300351302200000 [PROVED]
static const long long W_0841 = 2130354145719;
// N_GEN 1427 vydach1.lst:1520 OBJECT 0037000300104667 [PROVED]
static const long long W_0842 = 9895621198530;
// N_GEN 1429 vydach1.lst:1522 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0843 = 552741929666;
// N_GEN 1431 vydach1.lst:1524 OBJECT 0010026177101302 [TESTED] N2 L:
// +СБОР80/NЗОН=000261 +extra 00000
static const long long W_0844 = 106102872835919;
// N_GEN 1433 vydach1.lst:1526 OBJECT 3010000002703517 [PROVED]
static const long long W_0845 = 591514075842;
// N_GEN 1435 vydach1.lst:1528 OBJECT 0010467077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0846 = 13225597403136;
// N_GEN 1437 vydach1.lst:1530 OBJECT 0300352302200000 [PROVED]
static const long long W_0847 = 591530853057;
// N_GEN 1438 vydach1.lst:1532 OBJECT 0010467177101301 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ5=001301 +extra 00000
static const long long W_0848 = 106102887580332;
// N_GEN 1440 vydach1.lst:1534 OBJECT 3010000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0849 = 9895621198530;
// N_GEN 1442 vydach1.lst:1536 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0850 = 591547630270;
// N_GEN 1444 vydach1.lst:1538 OBJECT 0010467277101276 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ2=001276 +extra 00000
static const long long W_0851 = 53343745527926;
// N_GEN 1446 vydach1.lst:1540 OBJECT 1410201700150166 [TESTED] N2 R:
// +СБОР80/С640=000166 +extra 50000
static const long long W_0852 = 2130303842747;
// N_GEN 1448 vydach1.lst:1542 OBJECT 0037000000174673 [PROVED]
static const long long W_0853 = 2130354126966;
// N_GEN 1450 vydach1.lst:1544 OBJECT 0037000300040166 [TESTED] N2 R:
// +СБОР80/С640=000166 +extra 40000
static const long long W_0854 = 9895620150014;
// N_GEN 1452 vydach1.lst:1546 OBJECT 0220000073101376 [TESTED] N2 R:
// +СБОР80/ВРЕМЯ0=001376 +extra 00000
static const long long W_0855 = 3036713064;
// N_GEN 1454 vydach1.lst:1548 OBJECT 0000026500110150 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0856 = 2062926535100;
// N_GEN 1456 vydach1.lst:1550 OBJECT 0036012000154674 [PROVED]
static const long long W_0857 = 9895621198529;
// N_GEN 1458 vydach1.lst:1552 OBJECT 0220000077101301 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ5=001301 +extra 00000
static const long long W_0858 = 552792526953;
// N_GEN 1460 vydach1.lst:1554 OBJECT 0010026500110151 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0859 = 2062389664154;
// N_GEN 1462 vydach1.lst:1556 OBJECT 0036006000154632 [PROVED]
static const long long W_0860 = 9895621198527;
// N_GEN 1464 vydach1.lst:1558 OBJECT 0220000077101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_0861 = 552792612896;
// N_GEN 1466 vydach1.lst:1560 OBJECT 0010026500360040 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0862 = 934624920258;
// N_GEN 1468 vydach1.lst:1562 OBJECT 0015463377101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0863 = 106102878416897;
// N_GEN 1470 vydach1.lst:1564 OBJECT 3010000030130001 [PROVED]
static const long long W_0864 = 895333036032;
// N_GEN 1472 vydach1.lst:1566 OBJECT 0015016600370000 [TESTED] N2 L:
// +СБОР80/С640=000166 +extra 50000
static const long long W_0865 = 1072584323075;
// N_GEN 1474 vydach1.lst:1568 OBJECT 0017467300370003 [PROVED]
static const long long W_0866 = 276873118462;
// N_GEN 1476 vydach1.lst:1570 OBJECT 0004016673101376 [TESTED] N2 L:
// +СБОР80/С640=000166 +extra 40000
static const long long W_0867 = 3036713064;
// N_GEN 1478 vydach1.lst:1572 OBJECT 0000026500110150 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0868 = 934608143039;
// N_GEN 1480 vydach1.lst:1576 OBJECT 0015463277101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_0869 = 552792526953;
// N_GEN 1482 vydach1.lst:1578 OBJECT 0010026500110151 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0870 = 2062389664156;
// N_GEN 1484 vydach1.lst:1580 OBJECT 0036006000154634 [PROVED]
static const long long W_0871 = 3087040693;
// N_GEN 1486 vydach1.lst:1582 OBJECT 0000027000100265 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_0872 = 620421570616;
// N_GEN 1488 vydach1.lst:1584 OBJECT 0011016400360070 [TESTED] N2 L:
// +СБОР80/Е16П1=000164 +extra 10000
static const long long W_0873 = 896456753858;
// N_GEN 1490 vydach1.lst:1586 OBJECT 0015027077101302 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 50000
static const long long W_0874 = 2336512581721;
// N_GEN 1492 vydach1.lst:1588 OBJECT 0042000300120131 [TESTED] N2 R:
// +СБОР80/Е1=000131 +extra 20000
static const long long W_0875 = 12126840195517;
// N_GEN 1494 vydach1.lst:1590 OBJECT 0260360000104675 [PROVED]
static const long long W_0876 = 9895621198526;
// N_GEN 1496 vydach1.lst:1592 OBJECT 0220000077101276 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ2=001276 +extra 00000
static const long long W_0877 = 13226207117312;
// N_GEN 1498 vydach1.lst:1594 OBJECT 0300356730100000 [PROVED]
static const long long W_0878 = 12676327573897;
// N_GEN 1500 vydach1.lst:1596 OBJECT 0270356000104611 [PROVED]
static const long long W_0879 = 13226100719616;
// N_GEN 1502 vydach1.lst:1598 OBJECT 0300356102200000 [PROVED]
static const long long W_0880 = 9895620149932;
// N_GEN 1503 vydach1.lst:1600 OBJECT 0220000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0881 = 9895621198530;
// N_GEN 1505 vydach1.lst:1602 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0882 = 591614739135;
// N_GEN 1507 vydach1.lst:1604 OBJECT 0010467677101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_0883 = 106102889613173;
// N_GEN 1509 vydach1.lst:1606 OBJECT 3010000102703565 [PROVED]
static const long long W_0884 = 590709786486;
// N_GEN 1511 vydach1.lst:1608 OBJECT 0010461103003566 [PROVED]
static const long long W_0885 = 9895620149932;
// N_GEN 1513 vydach1.lst:1610 OBJECT 0220000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0886 = 9895621198530;
// N_GEN 1515 vydach1.lst:1612 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0887 = 590540997309;
// N_GEN 1517 vydach1.lst:1614 OBJECT 0010457677101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0888 = 81913640026113;
// N_GEN 1519 vydach1.lst:1616 OBJECT 2250000132500001 [PROVED]
static const long long W_0889 = 69850080378876;
// N_GEN 1521 vydach1.lst:1618 OBJECT 1770347516477774 [PROVED]
static const long long W_0890 = 53335222420162;
// N_GEN 1523 vydach1.lst:1620 OBJECT 1410102277101302 [TESTED] N2 L:
// +СБОР80/ШАПКБ5=001015 +literal 00005 +extra 00000
static const long long W_0891 = 69851103789051;
// N_GEN 1525 vydach1.lst:1622 OBJECT 1770357216477773 [PROVED]
static const long long W_0892 = 53335222420162;
// N_GEN 1527 vydach1.lst:1624 OBJECT 1410102277101302 [TESTED] N2 L:
// +СБОР80/ШАПКБ5=001015 +literal 00005 +extra 00000
static const long long W_0893 = 69851140457597;
// N_GEN 1529 vydach1.lst:1626 OBJECT 1770357432402175 [PROVED]
static const long long W_0894 = 591631516354;
// N_GEN 1531 vydach1.lst:1628 OBJECT 0010467777101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0895 = 64321447790401;
// N_GEN 1533 vydach1.lst:1630 OBJECT 1650000103003501 [PROVED]
static const long long W_0896 = 591379858110;
// N_GEN 1535 vydach1.lst:1632 OBJECT 0010466077101276 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ2=001276 +extra 00000
static const long long W_0897 = 64321363705856;
// N_GEN 1537 vydach1.lst:1634 OBJECT 1647777402200000 [PROVED]
static const long long W_0898 = 53335222420162;
// N_GEN 1538 vydach1.lst:1636 OBJECT 1410102277101302 [TESTED] N2 L:
// +СБОР80/ШАПКБ5=001015 +literal 00005 +extra 00000
static const long long W_0899 = 69851234206221;
// N_GEN 1540 vydach1.lst:1638 OBJECT 1770360200101015 [TESTED] N2 R:
// +СБОР80/ШАПКБ5=001015 +extra 00000
static const long long W_0900 = 9895621198530;
// N_GEN 1542 vydach1.lst:1642 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0901 = 590440334014;
// N_GEN 1544 vydach1.lst:1644 OBJECT 0010457077101276 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ2=001276 +extra 00000
static const long long W_0902 = 64320910721024;
// N_GEN 1546 vydach1.lst:1646 OBJECT 1647774102200000 [PROVED]
static const long long W_0903 = 53344987711379;
// N_GEN 1547 vydach1.lst:1648 OBJECT 1410213102603623 [PROVED]
static const long long W_0904 = 2336512588224;
// N_GEN 1549 vydach1.lst:1650 OBJECT 0042000300134700 [PROVED]
static const long long W_0905 = 2061953472948;
// N_GEN 1551 vydach1.lst:1652 OBJECT 0036002600214664 [PROVED]
static const long long W_0906 = 935262454466;
// N_GEN 1553 vydach1.lst:1654 OBJECT 0015470177101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0907 = 591681848002;
// N_GEN 1555 vydach1.lst:1656 OBJECT 0010470277101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0908 = 53344987578368;
// N_GEN 1557 vydach1.lst:1658 OBJECT 1410213102200000 [PROVED]
static const long long W_0909 = 1307633123332;
// N_GEN 1558 vydach1.lst:1660 OBJECT 0023016500400004 [TESTED] N2 L:
// +СБОР80/Е15П1=000165 +extra 30000
static const long long W_0910 = 2061953472963;
// N_GEN 1560 vydach1.lst:1662 OBJECT 0036002600214703 [PROVED]
static const long long W_0911 = 935312786111;
// N_GEN 1562 vydach1.lst:1664 OBJECT 0015470477101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_0912 = 53344991223850;
// N_GEN 1564 vydach1.lst:1666 OBJECT 1410213120120052 [TESTED] N2 R:
// +СБОР80/Е48=000052 +extra 20000
static const long long W_0913 = 52795231930253;
// N_GEN 1566 vydach1.lst:1668 OBJECT 1400213102703615 [PROVED]
static const long long W_0914 = 590540997309;
// N_GEN 1568 vydach1.lst:1670 OBJECT 0010457677101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0915 = 69851318094219;
// N_GEN 1570 vydach1.lst:1672 OBJECT 1770360700104613 [PROVED]
static const long long W_0916 = 9895621198525;
// N_GEN 1572 vydach1.lst:1674 OBJECT 0220000077101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_0917 = 9895604863584;
// N_GEN 1574 vydach1.lst:1676 OBJECT 0220000000641140 [TESTED] N2 R:
// +СБОР80/ТАБЛ=001140 +extra 40000
static const long long W_0918 = 157812483751936;
// N_GEN 1576 vydach1.lst:1678 OBJECT 4370362502200000 [PROVED]
static const long long W_0919 = 257834184900608;
// N_GEN 1577 vydach1.lst:1680 OBJECT 7247766300100000 [PROVED]
static const long long W_0920 = 246309897340824;
// N_GEN 1579 vydach1.lst:1682 OBJECT 7000217573703630 [PROVED]
static const long long W_0921 = 4964965539925;
// N_GEN 1581 vydach1.lst:1684 OBJECT 0110177700360125 [PROVED]
static const long long W_0922 = 658875549743;
// N_GEN 1583 vydach1.lst:1686 OBJECT 0011455002604057 [PROVED]
static const long long W_0923 = 187415205117952;
// N_GEN 1585 vydach1.lst:1688 OBJECT 5247200056400000 [PROVED]
static const long long W_0924 = 591715631375;
// N_GEN 1587 vydach1.lst:1690 OBJECT 0010470500000417 [TESTED] N2 R:
// +СБОР80/Т1=000417 +extra 00000
static const long long W_0925 = 257835397709774;
// N_GEN 1589 vydach1.lst:1692 OBJECT 7247777322477716 [PROVED]
static const long long W_0926 = 246845001433088;
// N_GEN 1591 vydach1.lst:1694 OBJECT 7010042450000000 [TESTED] N2 L:
// +СБОР80/Т1=000417 +literal 00005 +extra 00000
static const long long W_0927 = 187466765010846;
// N_GEN 1593 vydach1.lst:1696 OBJECT 5250000173703636 [PROVED]
static const long long W_0928 = 70928258039808;
// N_GEN 1595 vydach1.lst:1698 OBJECT 2010110550000000 [TESTED] N2 L:
// +СБОР80/Т2=001023 +literal 00062 +extra 00000
static const long long W_0929 = 187466754525088;
// N_GEN 1597 vydach1.lst:1700 OBJECT 5250000123703640 [PROVED]
static const long long W_0930 = 188016486940417;
// N_GEN 1599 vydach1.lst:1702 OBJECT 5257777772477401 [PROVED]
static const long long W_0931 = 63843619995639;
// N_GEN 1601 vydach1.lst:1706 OBJECT 1641030022477767 [PROVED]
static const long long W_0932 = 549756403712;
// N_GEN 1603 vydach1.lst:1708 OBJECT 0010000002200000 [PROVED]
static const long long W_0933 = 52776561967105;
// N_GEN 1604 vydach1.lst:1710 OBJECT 1400000016500001 [PROVED]
static const long long W_0934 = 263365868453888;
// N_GEN 1606 vydach1.lst:1712 OBJECT 7370364502200000 [PROVED]
static const long long W_0935 = 70386080253863;
// N_GEN 1607 vydach1.lst:1714 OBJECT 2000201123703647 [PROVED]
static const long long W_0936 = 81844934162433;
// N_GEN 1609 vydach1.lst:1716 OBJECT 2247000216434001 [PROVED]
static const long long W_0937 = 53326314670018;
// N_GEN 1611 vydach1.lst:1718 OBJECT 1410000002603702 [PROVED]
static const long long W_0938 = 659043354562;
// N_GEN 1613 vydach1.lst:1720 OBJECT 0011456202703702 [PROVED]
static const long long W_0939 = 53326314536960;
// N_GEN 1615 vydach1.lst:1722 OBJECT 1410000002200000 [PROVED]
static const long long W_0940 = 3052044287;
// N_GEN 1616 vydach1.lst:1724 OBJECT 0000026572477777 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0941 = 620438355973;
// N_GEN 1618 vydach1.lst:1726 OBJECT 0011016500400005 [TESTED] N2 L:
// +СБОР80/Е15П1=000165 +extra 10000
static const long long W_0942 = 88510686075282;
// N_GEN 1620 vydach1.lst:1728 OBJECT 2410000000114622 [PROVED]
static const long long W_0943 = 2062607843334;
// N_GEN 1622 vydach1.lst:1730 OBJECT 0036007500400006 [PROVED]
static const long long W_0944 = 117166713110528;
// N_GEN 1624 vydach1.lst:1732 OBJECT 3251000024100000 [PROVED]
static const long long W_0945 = 619214243768;
// N_GEN 1626 vydach1.lst:1734 OBJECT 0011005402703670 [TESTED] N2 L:
// +СБОР80/Е46=000054 +extra 10000
static const long long W_0946 = 88510686158936;
// N_GEN 1628 vydach1.lst:1736 OBJECT 2410000000360130 [PROVED]
static const long long W_0947 = 658965049344;
// N_GEN 1630 vydach1.lst:1738 OBJECT 0011455530130000 [PROVED]
static const long long W_0948 = 105553121542144;
// N_GEN 1632 vydach1.lst:1740 OBJECT 3000000024100000 [PROVED]
static const long long W_0949 = 2063268360193;
// N_GEN 1634 vydach1.lst:1742 OBJECT 0036014430130001 [PROVED]
static const long long W_0950 = 105553133832126;
// N_GEN 1636 vydach1.lst:1744 OBJECT 3000000103003676 [PROVED]
static const long long W_0951 = 590709786582;
// N_GEN 1638 vydach1.lst:1746 OBJECT 0010461103003726 [PROVED]
static const long long W_0952 = 88510686158908;
// N_GEN 1640 vydach1.lst:1748 OBJECT 2410000000360074 [PROVED]
static const long long W_0953 = 3095035902;
// N_GEN 1642 vydach1.lst:1750 OBJECT 0000027036477776 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_0954 = 552842944569;
// N_GEN 1644 vydach1.lst:1752 OBJECT 0010027000360071 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_0955 = 3087110144;
// N_GEN 1646 vydach1.lst:1754 OBJECT 0000027000310000 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_0956 = 106309070356482;
// N_GEN 1648 vydach1.lst:1756 OBJECT 3013000230000002 [PROVED]
static const long long W_0957 = 117098013493178;
// N_GEN 1650 vydach1.lst:1758 OBJECT 3250000137703672 [PROVED]
static const long long W_0958 = 552792612943;
// N_GEN 1652 vydach1.lst:1760 OBJECT 0010026500360117 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0959 = 3037398978;
// N_GEN 1654 vydach1.lst:1762 OBJECT 0000026502603702 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0960 = 263366002212869;
// N_GEN 1656 vydach1.lst:1764 OBJECT 7370365500400005 [PROVED]
static const long long W_0961 = 88510686824364;
// N_GEN 1658 vydach1.lst:1766 OBJECT 2410000003003654 [PROVED]
static const long long W_0962 = 64321452214185;
// N_GEN 1660 vydach1.lst:1768 OBJECT 1650000123703651 [PROVED]
static const long long W_0963 = 63843619995617;
// N_GEN 1662 vydach1.lst:1772 OBJECT 1641030022477741 [PROVED]
static const long long W_0964 = 53326314670067;
// N_GEN 1664 vydach1.lst:1774 OBJECT 1410000002603763 [PROVED]
static const long long W_0965 = 2336512663577;
// N_GEN 1666 vydach1.lst:1776 OBJECT 0042000300360031 [PROVED]
static const long long W_0966 = 1209368893845;
// N_GEN 1668 vydach1.lst:1778 OBJECT 0021462400154625 [PROVED]
static const long long W_0967 = 9895621198529;
// N_GEN 1670 vydach1.lst:1780 OBJECT 0220000077101301 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ5=001301 +extra 00000
static const long long W_0968 = 53326313993216;
// N_GEN 1672 vydach1.lst:1782 OBJECT 1410000000132000 [PROVED]
static const long long W_0969 = 17183047680;
// N_GEN 1674 vydach1.lst:1784 OBJECT 0000200014100000 [PROVED]
static const long long W_0970 = 9895620149932;
// N_GEN 1676 vydach1.lst:1786 OBJECT 0220000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0971 = 9895621198530;
// N_GEN 1678 vydach1.lst:1788 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0972 = 591748956863;
// N_GEN 1680 vydach1.lst:1790 OBJECT 0010470677101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_0973 = 53326330770433;
// N_GEN 1682 vydach1.lst:1792 OBJECT 1410000100132001 [PROVED]
static const long long W_0974 = 17199824897;
// N_GEN 1684 vydach1.lst:1794 OBJECT 0000200114100001 [PROVED]
static const long long W_0975 = 9895620149932;
// N_GEN 1686 vydach1.lst:1796 OBJECT 0220000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0976 = 9895621198530;
// N_GEN 1688 vydach1.lst:1798 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0977 = 591765734081;
// N_GEN 1690 vydach1.lst:1800 OBJECT 0010470777101301 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ5=001301 +extra 00000
static const long long W_0978 = 152282330185740;
// N_GEN 1692 vydach1.lst:1802 OBJECT 4247777614440014 [PROVED]
static const long long W_0979 = 211656030336004;
// N_GEN 1694 vydach1.lst:1804 OBJECT 6010000240132004 [PROVED]
static const long long W_0980 = 140754747949058;
// N_GEN 1696 vydach1.lst:1806 OBJECT 4000200460100002 [PROVED]
static const long long W_0981 = 12127778407084;
// N_GEN 1698 vydach1.lst:1808 OBJECT 0260366773101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_0982 = 9895621198530;
// N_GEN 1700 vydach1.lst:1810 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_0983 = 2336597149657;
// N_GEN 1702 vydach1.lst:1812 OBJECT 0042001002603731 [PROVED]
static const long long W_0984 = 591766751194;
// N_GEN 1704 vydach1.lst:1814 OBJECT 0010471003003732 [PROVED]
static const long long W_0985 = 591732998144;
// N_GEN 1706 vydach1.lst:1816 OBJECT 0010470602200000 [PROVED]
static const long long W_0986 = 9895621198527;
// N_GEN 1707 vydach1.lst:1818 OBJECT 0220000077101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_0987 = 222651130808275;
// N_GEN 1709 vydach1.lst:1820 OBJECT 6250000143703723 [PROVED]
static const long long W_0988 = 53326314000502;
// N_GEN 1711 vydach1.lst:1822 OBJECT 1410000000150166 [TESTED] N2 R:
// +СБОР80/С640=000166 +extra 50000
static const long long W_0989 = 2130303842761;
// N_GEN 1713 vydach1.lst:1824 OBJECT 0037000000174711 [PROVED]
static const long long W_0990 = 2130354126966;
// N_GEN 1715 vydach1.lst:1826 OBJECT 0037000300040166 [TESTED] N2 R:
// +СБОР80/С640=000166 +extra 40000
static const long long W_0991 = 9895620150014;
// N_GEN 1717 vydach1.lst:1828 OBJECT 0220000073101376 [TESTED] N2 R:
// +СБОР80/ВРЕМЯ0=001376 +extra 00000
static const long long W_0992 = 3036713064;
// N_GEN 1719 vydach1.lst:1830 OBJECT 0000026500110150 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0993 = 2062792317337;
// N_GEN 1721 vydach1.lst:1832 OBJECT 0036011000154631 [PROVED]
static const long long W_0994 = 9895621198528;
// N_GEN 1723 vydach1.lst:1836 OBJECT 0220000077101300 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ4=001300 +extra 00000
static const long long W_0995 = 552792526953;
// N_GEN 1725 vydach1.lst:1838 OBJECT 0010026500110151 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0996 = 2062389664154;
// N_GEN 1727 vydach1.lst:1840 OBJECT 0036006000154632 [PROVED]
static const long long W_0997 = 9895621198527;
// N_GEN 1729 vydach1.lst:1842 OBJECT 0220000077101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_0998 = 552792612896;
// N_GEN 1731 vydach1.lst:1844 OBJECT 0010026500360040 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_0999 = 934624920258;
// N_GEN 1733 vydach1.lst:1846 OBJECT 0015463377101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1000 = 53326350692355;
// N_GEN 1735 vydach1.lst:1848 OBJECT 1410000214130003 [PROVED]
static const long long W_1001 = 53532539539574;
// N_GEN 1737 vydach1.lst:1850 OBJECT 1413000400150166 [TESTED] N2 R:
// +СБОР80/С640=000166 +extra 50000
static const long long W_1002 = 2130303842761;
// N_GEN 1739 vydach1.lst:1852 OBJECT 0037000000174711 [PROVED]
static const long long W_1003 = 2130354126966;
// N_GEN 1741 vydach1.lst:1854 OBJECT 0037000300040166 [TESTED] N2 R:
// +СБОР80/С640=000166 +extra 40000
static const long long W_1004 = 9895620150014;
// N_GEN 1743 vydach1.lst:1856 OBJECT 0220000073101376 [TESTED] N2 R:
// +СБОР80/ВРЕМЯ0=001376 +extra 00000
static const long long W_1005 = 3036713064;
// N_GEN 1745 vydach1.lst:1858 OBJECT 0000026500110150 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_1006 = 934608143039;
// N_GEN 1747 vydach1.lst:1860 OBJECT 0015463277101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_1007 = 552792557983;
// N_GEN 1749 vydach1.lst:1862 OBJECT 0010026500204637 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_1008 = 1209050126748;
// N_GEN 1751 vydach1.lst:1864 OBJECT 0021460100154634 [PROVED]
static const long long W_1009 = 9895621198530;
// N_GEN 1753 vydach1.lst:1866 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1010 = 591379858110;
// N_GEN 1755 vydach1.lst:1868 OBJECT 0010466077101276 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ2=001276 +extra 00000
static const long long W_1011 = 64321569654724;
// N_GEN 1757 vydach1.lst:1870 OBJECT 1650001023703704 [PROVED]
static const long long W_1012 = 64321346928640;
// N_GEN 1759 vydach1.lst:1872 OBJECT 1647777302200000 [PROVED]
static const long long W_1013 = 53336094835394;
// N_GEN 1760 vydach1.lst:1874 OBJECT 1410110677101302 [TESTED] N2 L:
// +СБОР80/ШАПМГ6=001101 +literal 00005 +extra 00000
static const long long W_1014 = 69853167386620;
// N_GEN 1762 vydach1.lst:1876 OBJECT 1770376516477774 [PROVED]
static const long long W_1015 = 53336078058178;
// N_GEN 1764 vydach1.lst:1878 OBJECT 1410110577101302 [TESTED] N2 L:
// +СБОР80/ШАПМГ6=001101 +literal 00004 +extra 00000
static const long long W_1016 = 69853197142430;
// N_GEN 1766 vydach1.lst:1880 OBJECT 1770376700104636 [PROVED]
static const long long W_1017 = 64321429996225;
// N_GEN 1768 vydach1.lst:1882 OBJECT 1647777777101301 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ5=001301 +extra 00000
static const long long W_1018 = 566951183020;
// N_GEN 1770 vydach1.lst:1884 OBJECT 0010200073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_1019 = 17347412674;
// N_GEN 1772 vydach1.lst:1886 OBJECT 0000201177101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1020 = 591748956863;
// N_GEN 1774 vydach1.lst:1888 OBJECT 0010470677101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_1021 = 566967960236;
// N_GEN 1776 vydach1.lst:1890 OBJECT 0010200173101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_1022 = 17213194946;
// N_GEN 1778 vydach1.lst:1892 OBJECT 0000200177101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1023 = 591765734081;
// N_GEN 1780 vydach1.lst:1894 OBJECT 0010470777101301 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ5=001301 +extra 00000
static const long long W_1024 = 566969283587;
// N_GEN 1782 vydach1.lst:1896 OBJECT 0010200200132003 [PROVED]
static const long long W_1025 = 773161223176;
// N_GEN 1784 vydach1.lst:1898 OBJECT 0013200400002010 [PROVED]
static const long long W_1026 = 53343544903684;
// N_GEN 1786 vydach1.lst:1902 OBJECT 1410200302704004 [PROVED]
static const long long W_1027 = 590709786629;
// N_GEN 1788 vydach1.lst:1904 OBJECT 0010461103004005 [PROVED]
static const long long W_1028 = 9895620149932;
// N_GEN 1790 vydach1.lst:1906 OBJECT 0220000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_1029 = 52793804882626;
// N_GEN 1792 vydach1.lst:1908 OBJECT 1400200377101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1030 = 591782511295;
// N_GEN 1794 vydach1.lst:1910 OBJECT 0010471077101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_1031 = 69853381690372;
// N_GEN 1796 vydach1.lst:1912 OBJECT 1770400200102004 [PROVED]
static const long long W_1032 = 12678911265161;
// N_GEN 1798 vydach1.lst:1914 OBJECT 0270401200104611 [PROVED]
static const long long W_1033 = 13228684410880;
// N_GEN 1800 vydach1.lst:1916 OBJECT 0300401302200000 [PROVED]
static const long long W_1034 = 9895620149932;
// N_GEN 1801 vydach1.lst:1918 OBJECT 0220000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_1035 = 17263526594;
// N_GEN 1803 vydach1.lst:1920 OBJECT 0000200477101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1036 = 591748956863;
// N_GEN 1805 vydach1.lst:1922 OBJECT 0010470677101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_1037 = 566935736438;
// N_GEN 1807 vydach1.lst:1924 OBJECT 0010200000150166 [TESTED] N2 R:
// +СБОР80/С640=000166 +extra 50000
static const long long W_1038 = 2130303842761;
// N_GEN 1809 vydach1.lst:1926 OBJECT 0037000000174711 [PROVED]
static const long long W_1039 = 2130354126966;
// N_GEN 1811 vydach1.lst:1928 OBJECT 0037000300040166 [TESTED] N2 R:
// +СБОР80/С640=000166 +extra 40000
static const long long W_1040 = 9895620150014;
// N_GEN 1813 vydach1.lst:1930 OBJECT 0220000073101376 [TESTED] N2 R:
// +СБОР80/ВРЕМЯ0=001376 +extra 00000
static const long long W_1041 = 3036713064;
// N_GEN 1815 vydach1.lst:1932 OBJECT 0000026500110150 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_1042 = 2062792317337;
// N_GEN 1817 vydach1.lst:1934 OBJECT 0036011000154631 [PROVED]
static const long long W_1043 = 17280303808;
// N_GEN 1819 vydach1.lst:1936 OBJECT 0000200577101300 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ4=001300 +extra 00000
static const long long W_1044 = 552792526953;
// N_GEN 1821 vydach1.lst:1938 OBJECT 0010026500110151 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_1045 = 2062389664154;
// N_GEN 1823 vydach1.lst:1940 OBJECT 0036006000154632 [PROVED]
static const long long W_1046 = 17297081023;
// N_GEN 1825 vydach1.lst:1942 OBJECT 0000200677101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_1047 = 552792612896;
// N_GEN 1827 vydach1.lst:1944 OBJECT 0010026500360040 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_1048 = 934608372743;
// N_GEN 1829 vydach1.lst:1946 OBJECT 0015463300002007 [PROVED]
static const long long W_1049 = 9895621198530;
// N_GEN 1831 vydach1.lst:1948 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1050 = 567069954166;
// N_GEN 1833 vydach1.lst:1950 OBJECT 0010201000150166 [TESTED] N2 R:
// +СБОР80/С640=000166 +extra 50000
static const long long W_1051 = 2130303842761;
// N_GEN 1835 vydach1.lst:1952 OBJECT 0037000000174711 [PROVED]
static const long long W_1052 = 2130354126966;
// N_GEN 1837 vydach1.lst:1954 OBJECT 0037000300040166 [TESTED] N2 R:
// +СБОР80/С640=000166 +extra 40000
static const long long W_1053 = 9895620150014;
// N_GEN 1839 vydach1.lst:1956 OBJECT 0220000073101376 [TESTED] N2 R:
// +СБОР80/ВРЕМЯ0=001376 +extra 00000
static const long long W_1054 = 3036713064;
// N_GEN 1841 vydach1.lst:1958 OBJECT 0000026500110150 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_1055 = 934591595528;
// N_GEN 1843 vydach1.lst:1960 OBJECT 0015463200002010 [PROVED]
static const long long W_1056 = 9895621198527;
// N_GEN 1845 vydach1.lst:1962 OBJECT 0220000077101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_1057 = 552792526953;
// N_GEN 1847 vydach1.lst:1966 OBJECT 0010026500110151 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_1058 = 2062389664156;
// N_GEN 1849 vydach1.lst:1968 OBJECT 0036006000154634 [PROVED]
static const long long W_1059 = 3087040693;
// N_GEN 1851 vydach1.lst:1970 OBJECT 0000027000100265 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_1060 = 620421570616;
// N_GEN 1853 vydach1.lst:1972 OBJECT 0011016400360070 [TESTED] N2 L:
// +СБОР80/Е16П1=000164 +extra 10000
static const long long W_1061 = 896440206336;
// N_GEN 1855 vydach1.lst:1974 OBJECT 0015027000002000 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 50000
static const long long W_1062 = 64321362887362;
// N_GEN 1857 vydach1.lst:1976 OBJECT 1647777377101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1063 = 591379858110;
// N_GEN 1859 vydach1.lst:1978 OBJECT 0010466077101276 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ2=001276 +extra 00000
static const long long W_1064 = 53336094835394;
// N_GEN 1861 vydach1.lst:1980 OBJECT 1410110677101302 [TESTED] N2 L:
// +СБОР80/ШАПМГ6=001101 +literal 00005 +extra 00000
static const long long W_1065 = 69854019486719;
// N_GEN 1863 vydach1.lst:1982 OBJECT 1770405001101777 [PROVED]
static const long long W_1066 = 2063010404712;
// N_GEN 1865 vydach1.lst:1984 OBJECT 0036012500114550 [PROVED]
static const long long W_1067 = 413810163715;
// N_GEN 1867 vydach1.lst:1986 OBJECT 0006013100400003 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 60000
static const long long W_1068 = 590759101117;
// N_GEN 1869 vydach1.lst:1988 OBJECT 0010461377101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_1069 = 9895604863584;
// N_GEN 1871 vydach1.lst:1990 OBJECT 0220000000641140 [TESTED] N2 R:
// +СБОР80/ТАБЛ=001140 +extra 40000
static const long long W_1070 = 69854103666688;
// N_GEN 1873 vydach1.lst:1992 OBJECT 1770405502200000 [PROVED]
static const long long W_1071 = 4964965539928;
// N_GEN 1874 vydach1.lst:1994 OBJECT 0110177700360130 [PROVED]
static const long long W_1072 = 658875549997;
// N_GEN 1876 vydach1.lst:1996 OBJECT 0011455002604455 [PROVED]
static const long long W_1073 = 413810163724;
// N_GEN 1878 vydach1.lst:1998 OBJECT 0006013100400014 [TESTED] N2 L:
// +СБОР80/Е1=000131 +extra 60000
static const long long W_1074 = 187415205117952;
// N_GEN 1880 vydach1.lst:2000 OBJECT 5247200056400000 [PROVED]
static const long long W_1075 = 2336663535791;
// N_GEN 1882 vydach1.lst:2002 OBJECT 0042001400000257 [TESTED] N2 R:
// +СБОР80/N=000257 +extra 00000
static const long long W_1076 = 591715631375;
// N_GEN 1884 vydach1.lst:2004 OBJECT 0010470500000417 [TESTED] N2 R:
// +СБОР80/Т1=000417 +extra 00000
static const long long W_1077 = 257835401904122;
// N_GEN 1886 vydach1.lst:2006 OBJECT 7247777342477772 [PROVED]
static const long long W_1078 = 246845001433088;
// N_GEN 1888 vydach1.lst:2008 OBJECT 7010042450000000 [TESTED] N2 L:
// +СБОР80/Т1=000417 +literal 00005 +extra 00000
static const long long W_1079 = 187466765010998;
// N_GEN 1890 vydach1.lst:2010 OBJECT 5250000173704066 [PROVED]
static const long long W_1080 = 141296264019968;
// N_GEN 1892 vydach1.lst:2012 OBJECT 4010103150000000 [TESTED] N2 L:
// +СБОР80/Т2=001023 +literal 00006 +extra 00000
static const long long W_1081 = 187466758719544;
// N_GEN 1894 vydach1.lst:2014 OBJECT 5250000143704070 [PROVED]
static const long long W_1082 = 591138914304;
// N_GEN 1896 vydach1.lst:2016 OBJECT 0010464250000000 [PROVED]
static const long long W_1083 = 558798504642;
// N_GEN 1898 vydach1.lst:2018 OBJECT 0010103277101302 [TESTED] N2 L:
// +СБОР80/ШАПМГ=001032 +extra 00000
static const long long W_1084 = 591262417602;
// N_GEN 1900 vydach1.lst:2020 OBJECT 0010465177101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1085 = 591816065730;
// N_GEN 1902 vydach1.lst:2022 OBJECT 0010471277101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1086 = 152282210041856;
// N_GEN 1904 vydach1.lst:2024 OBJECT 4247776702200000 [PROVED]
static const long long W_1087 = 141296454632130;
// N_GEN 1905 vydach1.lst:2026 OBJECT 4010104477101302 [TESTED] N2 L:
// +СБОР80/ШАПМГ1=001033 +literal 00011 +extra 00000
static const long long W_1088 = 157815335324073;
// N_GEN 1907 vydach1.lst:2028 OBJECT 4370407700104651 [PROVED]
static const long long W_1089 = 152282309886658;
// N_GEN 1909 vydach1.lst:2032 OBJECT 4247777477101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1090 = 591832842946;
// N_GEN 1911 vydach1.lst:2034 OBJECT 0010471377101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1091 = 141296538518210;
// N_GEN 1913 vydach1.lst:2036 OBJECT 4010105177101302 [TESTED] N2 L:
// +СБОР80/ШАПМГ2=001045 +literal 00004 +extra 00000
static const long long W_1092 = 157815402432933;
// N_GEN 1915 vydach1.lst:2038 OBJECT 4370410300104645 [PROVED]
static const long long W_1093 = 152282175668930;
// N_GEN 1917 vydach1.lst:2040 OBJECT 4247776477101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1094 = 141296756622018;
// N_GEN 1919 vydach1.lst:2042 OBJECT 4010106677101302 [TESTED] N2 L:
// +СБОР80/ШАПМГ3=001052 +literal 00014 +extra 00000
static const long long W_1095 = 157815452764581;
// N_GEN 1921 vydach1.lst:2044 OBJECT 4370410600104645 [PROVED]
static const long long W_1096 = 152282242777794;
// N_GEN 1923 vydach1.lst:2046 OBJECT 4247777077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1097 = 141296907616962;
// N_GEN 1925 vydach1.lst:2048 OBJECT 4010107777101302 [TESTED] N2 L:
// +СБОР80/ШАПМГ4=001067 +literal 00010 +extra 00000
static const long long W_1098 = 157815503096226;
// N_GEN 1927 vydach1.lst:2050 OBJECT 4370411100104642 [PROVED]
static const long long W_1099 = 152282309886658;
// N_GEN 1929 vydach1.lst:2052 OBJECT 4247777477101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1100 = 558798504642;
// N_GEN 1931 vydach1.lst:2054 OBJECT 0010103277101302 [TESTED] N2 L:
// +СБОР80/ШАПМГ=001032 +extra 00000
static const long long W_1101 = 591195308738;
// N_GEN 1933 vydach1.lst:2056 OBJECT 0010464577101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1102 = 141297008280258;
// N_GEN 1935 vydach1.lst:2058 OBJECT 4010110577101302 [TESTED] N2 L:
// +СБОР80/ШАПМГ6=001101 +literal 00004 +extra 00000
static const long long W_1103 = 157815589732153;
// N_GEN 1937 vydach1.lst:2060 OBJECT 4370411612477471 [PROVED]
static const long long W_1104 = 257831202328768;
// N_GEN 1939 vydach1.lst:2062 OBJECT 7247740116410300 [PROVED]
static const long long W_1105 = 549756403712;
// N_GEN 1941 vydach1.lst:2064 OBJECT 0010000002200000 [PROVED]
static const long long W_1106 = 52776561967105;
// N_GEN 1942 vydach1.lst:2066 OBJECT 1400000016500001 [PROVED]
static const long long W_1107 = 263368774137857;
// N_GEN 1944 vydach1.lst:2068 OBJECT 7370412216434001 [PROVED]
static const long long W_1108 = 81844930936832;
// N_GEN 1946 vydach1.lst:2070 OBJECT 2247000202200000 [PROVED]
static const long long W_1109 = 53326314670250;
// N_GEN 1947 vydach1.lst:2072 OBJECT 1410000002604252 [PROVED]
static const long long W_1110 = 659043354794;
// N_GEN 1949 vydach1.lst:2074 OBJECT 0011456202704252 [PROVED]
static const long long W_1111 = 53326314536960;
// N_GEN 1951 vydach1.lst:2076 OBJECT 1410000002200000 [PROVED]
static const long long W_1112 = 3052044287;
// N_GEN 1952 vydach1.lst:2078 OBJECT 0000026572477777 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_1113 = 620438355973;
// N_GEN 1954 vydach1.lst:2080 OBJECT 0011016500400005 [TESTED] N2 L:
// +СБОР80/Е15П1=000165 +extra 10000
static const long long W_1114 = 88510686075282;
// N_GEN 1956 vydach1.lst:2082 OBJECT 2410000000114622 [PROVED]
static const long long W_1115 = 2062607843334;
// N_GEN 1958 vydach1.lst:2084 OBJECT 0036007500400006 [PROVED]
static const long long W_1116 = 117166707867737;
// N_GEN 1960 vydach1.lst:2086 OBJECT 3251000000100131 [TESTED] N2 R:
// +СБОР80/Е1=000131 +extra 00000
static const long long W_1117 = 105553121542144;
// N_GEN 1962 vydach1.lst:2088 OBJECT 3000000024100000 [PROVED]
static const long long W_1118 = 619214243940;
// N_GEN 1964 vydach1.lst:2090 OBJECT 0011005402704144 [TESTED] N2 L:
// +СБОР80/Е46=000054 +extra 10000
static const long long W_1119 = 88510686158936;
// N_GEN 1966 vydach1.lst:2092 OBJECT 2410000000360130 [PROVED]
static const long long W_1120 = 658965049345;
// N_GEN 1968 vydach1.lst:2096 OBJECT 0011455530130001 [PROVED]
static const long long W_1121 = 105553138319360;
// N_GEN 1970 vydach1.lst:2098 OBJECT 3000000124100000 [PROVED]
static const long long W_1122 = 2063268360194;
// N_GEN 1972 vydach1.lst:2100 OBJECT 0036014430130002 [PROVED]
static const long long W_1123 = 105553150609514;
// N_GEN 1974 vydach1.lst:2102 OBJECT 3000000203004152 [PROVED]
static const long long W_1124 = 88510686158908;
// N_GEN 1976 vydach1.lst:2104 OBJECT 2410000000360074 [PROVED]
static const long long W_1125 = 3101327358;
// N_GEN 1978 vydach1.lst:2106 OBJECT 0000027066477776 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_1126 = 552842944569;
// N_GEN 1980 vydach1.lst:2108 OBJECT 0010027000360071 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_1127 = 3087110144;
// N_GEN 1982 vydach1.lst:2110 OBJECT 0000027000310000 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_1128 = 106309087133699;
// N_GEN 1984 vydach1.lst:2112 OBJECT 3013000330000003 [PROVED]
static const long long W_1129 = 117098019784806;
// N_GEN 1986 vydach1.lst:2114 OBJECT 3250000167704146 [PROVED]
static const long long W_1130 = 552792612943;
// N_GEN 1988 vydach1.lst:2116 OBJECT 0010026500360117 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_1131 = 3037399151;
// N_GEN 1990 vydach1.lst:2118 OBJECT 0000026502604157 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_1132 = 263368887894021;
// N_GEN 1992 vydach1.lst:2120 OBJECT 7370413100400005 [PROVED]
static const long long W_1133 = 88510686824536;
// N_GEN 1994 vydach1.lst:2122 OBJECT 2410000003004130 [PROVED]
static const long long W_1134 = 590709786755;
// N_GEN 1996 vydach1.lst:2124 OBJECT 0010461103004203 [PROVED]
static const long long W_1135 = 88510686158918;
// N_GEN 1998 vydach1.lst:2126 OBJECT 2410000000360106 [PROVED]
static const long long W_1136 = 658974212780;
// N_GEN 2000 vydach1.lst:2128 OBJECT 0011455573101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_1137 = 2062523881896;
// N_GEN 2002 vydach1.lst:2130 OBJECT 0036007000154650 [PROVED]
static const long long W_1138 = 2977595361;
// N_GEN 2004 vydach1.lst:2132 OBJECT 0000026136477741 [TESTED] N2 L:
// +СБОР80/NЗОН=000261 +extra 00000
static const long long W_1139 = 116620173836288;
// N_GEN 2006 vydach1.lst:2134 OBJECT 3241030002200000 [PROVED]
static const long long W_1140 = 106102872803497;
// N_GEN 2007 vydach1.lst:2136 OBJECT 3010000002604251 [PROVED]
static const long long W_1141 = 591262417602;
// N_GEN 2009 vydach1.lst:2138 OBJECT 0010465177101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1142 = 552741929666;
// N_GEN 2011 vydach1.lst:2140 OBJECT 0010026177101302 [TESTED] N2 L:
// +СБОР80/NЗОН=000261 +extra 00000
static const long long W_1143 = 2336562995225;
// N_GEN 2013 vydach1.lst:2142 OBJECT 0042000600360031 [PROVED]
static const long long W_1144 = 1209368893845;
// N_GEN 2015 vydach1.lst:2144 OBJECT 0021462400154625 [PROVED]
static const long long W_1145 = 9895621198529;
// N_GEN 2017 vydach1.lst:2146 OBJECT 0220000077101301 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ5=001301 +extra 00000
static const long long W_1146 = 106102904357548;
// N_GEN 2019 vydach1.lst:2148 OBJECT 3010000173101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_1147 = 9895621198530;
// N_GEN 2021 vydach1.lst:2150 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1148 = 591748956863;
// N_GEN 2023 vydach1.lst:2152 OBJECT 0010470677101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_1149 = 106102921134764;
// N_GEN 2025 vydach1.lst:2154 OBJECT 3010000273101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_1150 = 9895621198530;
// N_GEN 2027 vydach1.lst:2156 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1151 = 591765734081;
// N_GEN 2029 vydach1.lst:2158 OBJECT 0010470777101301 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ5=001301 +extra 00000
static const long long W_1152 = 152282333331461;
// N_GEN 2031 vydach1.lst:2162 OBJECT 4247777630440005 [PROVED]
static const long long W_1153 = 88510737090670;
// N_GEN 2033 vydach1.lst:2164 OBJECT 2410000302604156 [PROVED]
static const long long W_1154 = 9895620149932;
// N_GEN 2035 vydach1.lst:2166 OBJECT 0220000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_1155 = 9895621198530;
// N_GEN 2037 vydach1.lst:2168 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1156 = 2336597149830;
// N_GEN 2039 vydach1.lst:2170 OBJECT 0042001002604206 [PROVED]
static const long long W_1157 = 591766751367;
// N_GEN 2041 vydach1.lst:2172 OBJECT 0010471003004207 [PROVED]
static const long long W_1158 = 591732998144;
// N_GEN 2043 vydach1.lst:2174 OBJECT 0010470602200000 [PROVED]
static const long long W_1159 = 9895621198527;
// N_GEN 2044 vydach1.lst:2176 OBJECT 0220000077101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_1160 = 99505828497537;
// N_GEN 2046 vydach1.lst:2178 OBJECT 2650000143704201 [PROVED]
static const long long W_1161 = 106102888910966;
// N_GEN 2048 vydach1.lst:2180 OBJECT 3010000100150166 [TESTED] N2 R:
// +СБОР80/С640=000166 +extra 50000
static const long long W_1162 = 2130303842761;
// N_GEN 2050 vydach1.lst:2182 OBJECT 0037000000174711 [PROVED]
static const long long W_1163 = 2130354126966;
// N_GEN 2052 vydach1.lst:2184 OBJECT 0037000300040166 [TESTED] N2 R:
// +СБОР80/С640=000166 +extra 40000
static const long long W_1164 = 9895620150014;
// N_GEN 2054 vydach1.lst:2186 OBJECT 0220000073101376 [TESTED] N2 R:
// +СБОР80/ВРЕМЯ0=001376 +extra 00000
static const long long W_1165 = 3036713064;
// N_GEN 2056 vydach1.lst:2188 OBJECT 0000026500110150 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_1166 = 2062792317337;
// N_GEN 2058 vydach1.lst:2190 OBJECT 0036011000154631 [PROVED]
static const long long W_1167 = 9895621198528;
// N_GEN 2060 vydach1.lst:2192 OBJECT 0220000077101300 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ4=001300 +extra 00000
static const long long W_1168 = 552792526953;
// N_GEN 2062 vydach1.lst:2194 OBJECT 0010026500110151 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_1169 = 2062389664154;
// N_GEN 2064 vydach1.lst:2196 OBJECT 0036006000154632 [PROVED]
static const long long W_1170 = 9895621198527;
// N_GEN 2066 vydach1.lst:2198 OBJECT 0220000077101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_1171 = 552792612896;
// N_GEN 2068 vydach1.lst:2200 OBJECT 0010026500360040 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_1172 = 934624920258;
// N_GEN 2070 vydach1.lst:2202 OBJECT 0015463377101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1173 = 106102928748548;
// N_GEN 2072 vydach1.lst:2204 OBJECT 3010000330130004 [PROVED]
static const long long W_1174 = 106309114450038;
// N_GEN 2074 vydach1.lst:2206 OBJECT 3013000500150166 [TESTED] N2 R:
// +СБОР80/С640=000166 +extra 50000
static const long long W_1175 = 2130303842761;
// N_GEN 2076 vydach1.lst:2208 OBJECT 0037000000174711 [PROVED]
static const long long W_1176 = 2130354126966;
// N_GEN 2078 vydach1.lst:2210 OBJECT 0037000300040166 [TESTED] N2 R:
// +СБОР80/С640=000166 +extra 40000
static const long long W_1177 = 9895620150014;
// N_GEN 2080 vydach1.lst:2212 OBJECT 0220000073101376 [TESTED] N2 R:
// +СБОР80/ВРЕМЯ0=001376 +extra 00000
static const long long W_1178 = 3036713064;
// N_GEN 2082 vydach1.lst:2214 OBJECT 0000026500110150 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_1179 = 934608143039;
// N_GEN 2084 vydach1.lst:2216 OBJECT 0015463277101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_1180 = 552792526953;
// N_GEN 2086 vydach1.lst:2218 OBJECT 0010026500110151 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_1181 = 2062389664156;
// N_GEN 2088 vydach1.lst:2220 OBJECT 0036006000154634 [PROVED]
static const long long W_1182 = 3087040693;
// N_GEN 2090 vydach1.lst:2222 OBJECT 0000027000100265 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_1183 = 620421570616;
// N_GEN 2092 vydach1.lst:2226 OBJECT 0011016400360070 [TESTED] N2 L:
// +СБОР80/Е16П1=000164 +extra 10000
static const long long W_1184 = 896456753858;
// N_GEN 2094 vydach1.lst:2228 OBJECT 0015027077101302 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 50000
static const long long W_1185 = 591379858110;
// N_GEN 2096 vydach1.lst:2230 OBJECT 0010466077101276 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ2=001276 +extra 00000
static const long long W_1186 = 52263930511968;
// N_GEN 2098 vydach1.lst:2232 OBJECT 1370424500641140 [TESTED] N2 R:
// +СБОР80/ТАБЛ=001140 +extra 40000
static const long long W_1187 = 187415188340736;
// N_GEN 2100 vydach1.lst:2234 OBJECT 5247177756400000 [PROVED]
static const long long W_1188 = 46725906104320;
// N_GEN 2102 vydach1.lst:2236 OBJECT 1247747102200000 [PROVED]
static const long long W_1189 = 257835392860160;
// N_GEN 2103 vydach1.lst:2238 OBJECT 7247777300100000 [PROVED]
static const long long W_1190 = 108027101904896;
// N_GEN 2105 vydach1.lst:2240 OBJECT 3044000502200000 [PROVED]
static const long long W_1191 = 87960936153089;
// N_GEN 2106 vydach1.lst:2242 OBJECT 2400000026500001 [PROVED]
static const long long W_1192 = 263370196975616;
// N_GEN 2108 vydach1.lst:2244 OBJECT 7370424702200000 [PROVED]
static const long long W_1193 = 117098130933876;
// N_GEN 2109 vydach1.lst:2246 OBJECT 3250001037704164 [PROVED]
static const long long W_1194 = 64321452214357;
// N_GEN 2111 vydach1.lst:2248 OBJECT 1650000123704125 [PROVED]
static const long long W_1195 = 2336495790540;
// N_GEN 2113 vydach1.lst:2250 OBJECT 0042000200064714 [PROVED]
static const long long W_1196 = 12131907093088;
// N_GEN 2115 vydach1.lst:2252 OBJECT 0260425600641140 [TESTED] N2 R:
// +СБОР80/ТАБЛ=001140 +extra 40000
static const long long W_1197 = 187415188340736;
// N_GEN 2117 vydach1.lst:2254 OBJECT 5247177756400000 [PROVED]
static const long long W_1198 = 591228863170;
// N_GEN 2119 vydach1.lst:2256 OBJECT 0010464777101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1199 = 152282293927936;
// N_GEN 2121 vydach1.lst:2258 OBJECT 4247777402200000 [PROVED]
static const long long W_1200 = 141297008280258;
// N_GEN 2122 vydach1.lst:2260 OBJECT 4010110577101302 [TESTED] N2 L:
// +СБОР80/ШАПМГ6=001101 +literal 00004 +extra 00000
static const long long W_1201 = 157817231149474;
// N_GEN 2124 vydach1.lst:2262 OBJECT 4370426000104642 [PROVED]
static const long long W_1202 = 152282309886658;
// N_GEN 2126 vydach1.lst:2264 OBJECT 4247777477101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1203 = 558798504642;
// N_GEN 2128 vydach1.lst:2266 OBJECT 0010103277101302 [TESTED] N2 L:
// +СБОР80/ШАПМГ=001032 +extra 00000
static const long long W_1204 = 591228863170;
// N_GEN 2130 vydach1.lst:2268 OBJECT 0010464777101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1205 = 141297008280258;
// N_GEN 2132 vydach1.lst:2270 OBJECT 4010110577101302 [TESTED] N2 L:
// +СБОР80/ШАПМГ6=001101 +literal 00004 +extra 00000
static const long long W_1206 = 157817315035561;
// N_GEN 2134 vydach1.lst:2272 OBJECT 4370426500104651 [PROVED]
static const long long W_1207 = 152282360218306;
// N_GEN 2136 vydach1.lst:2274 OBJECT 4247777777101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1208 = 591295972034;
// N_GEN 2138 vydach1.lst:2276 OBJECT 0010465377101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1209 = 591312749249;
// N_GEN 2140 vydach1.lst:2278 OBJECT 0010465477101301 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ5=001301 +extra 00000
static const long long W_1210 = 567103226562;
// N_GEN 2142 vydach1.lst:2280 OBJECT 0010201177101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1211 = 591748956863;
// N_GEN 2144 vydach1.lst:2282 OBJECT 0010470677101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_1212 = 566969008834;
// N_GEN 2146 vydach1.lst:2284 OBJECT 0010200177101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1213 = 591765734081;
// N_GEN 2148 vydach1.lst:2286 OBJECT 0010470777101301 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ5=001301 +extra 00000
static const long long W_1214 = 141304490918594;
// N_GEN 2150 vydach1.lst:2288 OBJECT 4010200377101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1215 = 591782511295;
// N_GEN 2152 vydach1.lst:2292 OBJECT 0010471077101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_1216 = 157817466029060;
// N_GEN 2154 vydach1.lst:2294 OBJECT 4370427600102004 [PROVED]
static const long long W_1217 = 152282309886658;
// N_GEN 2156 vydach1.lst:2296 OBJECT 4247777477101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1218 = 591748956863;
// N_GEN 2158 vydach1.lst:2298 OBJECT 0010470677101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_1219 = 567036117696;
// N_GEN 2160 vydach1.lst:2300 OBJECT 0010200577101300 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ4=001300 +extra 00000
static const long long W_1220 = 567052894911;
// N_GEN 2162 vydach1.lst:2302 OBJECT 0010200677101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_1221 = 567069672130;
// N_GEN 2164 vydach1.lst:2304 OBJECT 0010200777101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1222 = 567086449343;
// N_GEN 2166 vydach1.lst:2306 OBJECT 0010201077101277 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ3=001277 +extra 00000
static const long long W_1223 = 566952231618;
// N_GEN 2168 vydach1.lst:2308 OBJECT 0010200077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1224 = 591379858110;
// N_GEN 2170 vydach1.lst:2310 OBJECT 0010466077101276 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ2=001276 +extra 00000
static const long long W_1225 = 591228863170;
// N_GEN 2172 vydach1.lst:2312 OBJECT 0010464777101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1226 = 141297008280258;
// N_GEN 2174 vydach1.lst:2314 OBJECT 4010110577101302 [TESTED] N2 L:
// +СБОР80/ШАПМГ6=001101 +literal 00004 +extra 00000
static const long long W_1227 = 157817667357090;
// N_GEN 2176 vydach1.lst:2316 OBJECT 4370431200104642 [PROVED]
static const long long W_1228 = 9895621198530;
// N_GEN 2178 vydach1.lst:2318 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1229 = 558798504642;
// N_GEN 2180 vydach1.lst:2320 OBJECT 0010103277101302 [TESTED] N2 L:
// +СБОР80/ШАПМГ=001032 +extra 00000
static const long long W_1230 = 590759101117;
// N_GEN 2182 vydach1.lst:2322 OBJECT 0010461377101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_1231 = 46726895583840;
// N_GEN 2184 vydach1.lst:2324 OBJECT 1247756400641140 [TESTED] N2 R:
// +СБОР80/ТАБЛ=001140 +extra 40000
static const long long W_1232 = 187415205117952;
// N_GEN 2186 vydach1.lst:2326 OBJECT 5247200056400000 [PROVED]
static const long long W_1233 = 152282275151867;
// N_GEN 2188 vydach1.lst:2328 OBJECT 4247777272477773 [PROVED]
static const long long W_1234 = 246845001433088;
// N_GEN 2190 vydach1.lst:2330 OBJECT 7010042450000000 [TESTED] N2 L:
// +СБОР80/Т1=000417 +literal 00005 +extra 00000
static const long long W_1235 = 187466765011154;
// N_GEN 2192 vydach1.lst:2332 OBJECT 5250000173704322 [PROVED]
static const long long W_1236 = 141296264019968;
// N_GEN 2194 vydach1.lst:2334 OBJECT 4010103150000000 [TESTED] N2 L:
// +СБОР80/Т2=001023 +literal 00006 +extra 00000
static const long long W_1237 = 187466758719700;
// N_GEN 2196 vydach1.lst:2336 OBJECT 5250000143704324 [PROVED]
static const long long W_1238 = 257834906877952;
// N_GEN 2198 vydach1.lst:2338 OBJECT 7247773602200000 [PROVED]
static const long long W_1239 = 246847417352192;
// N_GEN 2199 vydach1.lst:2340 OBJECT 7010064450000000 [TESTED] N2 L:
// +СБОР80/ШАПКД1=000570 +literal 00054 +extra 00000
static const long long W_1240 = 187466765011159;
// N_GEN 2201 vydach1.lst:2342 OBJECT 5250000173704327 [PROVED]
static const long long W_1241 = 257834865033214;
// N_GEN 2203 vydach1.lst:2344 OBJECT 7247773342477776 [PROVED]
static const long long W_1242 = 246848776306688;
// N_GEN 2205 vydach1.lst:2346 OBJECT 7010076550000000 [TESTED] N2 L:
// +СБОР80/ШАПКД5=000720 +literal 00045 +extra 00000
static const long long W_1243 = 187466765011162;
// N_GEN 2207 vydach1.lst:2348 OBJECT 5250000173704332 [PROVED]
static const long long W_1244 = 141294988951552;
// N_GEN 2209 vydach1.lst:2350 OBJECT 4010071550000000 [TESTED] N2 L:
// +СБОР80/ШАПД2С=000715 +extra 00000
static const long long W_1245 = 187466758719708;
// N_GEN 2211 vydach1.lst:2352 OBJECT 5250000143704334 [PROVED]
static const long long W_1246 = 257835225645056;
// N_GEN 2213 vydach1.lst:2356 OBJECT 7247776102200000 [PROVED]
static const long long W_1247 = 557517373440;
// N_GEN 2214 vydach1.lst:2358 OBJECT 0010071650000000 [TESTED] N2 L:
// +СБОР80/ШАПКД3=000716 +extra 00000
static const long long W_1248 = 187466765011167;
// N_GEN 2216 vydach1.lst:2360 OBJECT 5250000173704337 [PROVED]
static const long long W_1249 = 557534150656;
// N_GEN 2218 vydach1.lst:2362 OBJECT 0010071750000000 [TESTED] N2 L:
// +СБОР80/ШАПКД4=000717 +extra 00000
static const long long W_1250 = 257826353713152;
// N_GEN 2220 vydach1.lst:2364 OBJECT 7247674016410000 [PROVED]
static const long long W_1251 = 549756403712;
// N_GEN 2222 vydach1.lst:2366 OBJECT 0010000002200000 [PROVED]
static const long long W_1252 = 52776561967105;
// N_GEN 2223 vydach1.lst:2368 OBJECT 1400000016500001 [PROVED]
static const long long W_1253 = 263371224674306;
// N_GEN 2225 vydach1.lst:2370 OBJECT 7370434422470002 [PROVED]
static const long long W_1254 = 64012209946624;
// N_GEN 2227 vydach1.lst:2372 OBJECT 1643400102200000 [PROVED]
static const long long W_1255 = 53326314670369;
// N_GEN 2228 vydach1.lst:2374 OBJECT 1410000002604441 [PROVED]
static const long long W_1256 = 659043354913;
// N_GEN 2230 vydach1.lst:2376 OBJECT 0011456202704441 [PROVED]
static const long long W_1257 = 53326314536960;
// N_GEN 2232 vydach1.lst:2378 OBJECT 1410000002200000 [PROVED]
static const long long W_1258 = 3052044287;
// N_GEN 2233 vydach1.lst:2380 OBJECT 0000026572477777 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_1259 = 620438355973;
// N_GEN 2235 vydach1.lst:2382 OBJECT 0011016500400005 [TESTED] N2 L:
// +СБОР80/Е15П1=000165 +extra 10000
static const long long W_1260 = 88510686072876;
// N_GEN 2237 vydach1.lst:2384 OBJECT 2410000000110054 [TESTED] N2 R:
// +СБОР80/Е46=000054 +extra 10000
static const long long W_1261 = 12133220777984;
// N_GEN 2239 vydach1.lst:2386 OBJECT 0260437424100000 [PROVED]
static const long long W_1262 = 659579600902;
// N_GEN 2241 vydach1.lst:2388 OBJECT 0011462200400006 [PROVED]
static const long long W_1263 = 117166305214553;
// N_GEN 2243 vydach1.lst:2390 OBJECT 3250775000100131 [TESTED] N2 R:
// +СБОР80/Е1=000131 +extra 00000
static const long long W_1264 = 105553116405766;
// N_GEN 2245 vydach1.lst:2392 OBJECT 3000000000420006 [PROVED]
static const long long W_1265 = 659579592764;
// N_GEN 2247 vydach1.lst:2394 OBJECT 0011462200360074 [PROVED]
static const long long W_1266 = 2199129194496;
// N_GEN 2249 vydach1.lst:2396 OBJECT 0040000624100000 [PROVED]
static const long long W_1267 = 2062960073133;
// N_GEN 2251 vydach1.lst:2398 OBJECT 0036012200114655 [PROVED]
static const long long W_1268 = 2199166013446;
// N_GEN 2253 vydach1.lst:2400 OBJECT 0040001040450006 [PROVED]
static const long long W_1269 = 117167249981440;
// N_GEN 2255 vydach1.lst:2402 OBJECT 3251004024100000 [PROVED]
static const long long W_1270 = 2062590935224;
// N_GEN 2257 vydach1.lst:2404 OBJECT 0036007400000270 [TESTED] N2 R:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_1271 = 152282327482368;
// N_GEN 2259 vydach1.lst:2406 OBJECT 4247777602200000 [PROVED]
static const long long W_1272 = 552842944569;
// N_GEN 2260 vydach1.lst:2408 OBJECT 0010027000360071 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_1273 = 3087110144;
// N_GEN 2262 vydach1.lst:2410 OBJECT 0000027000310000 [TESTED] N2 L:
// +СБОР80/SХ=000270 +extra 00000
static const long long W_1274 = 106309036802048;
// N_GEN 2264 vydach1.lst:2412 OBJECT 3013000030000000 [PROVED]
static const long long W_1275 = 157818439663616;
// N_GEN 2266 vydach1.lst:2414 OBJECT 4370437002200000 [PROVED]
static const long long W_1276 = 552792612943;
// N_GEN 2267 vydach1.lst:2416 OBJECT 0010026500360117 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_1277 = 3037399297;
// N_GEN 2269 vydach1.lst:2418 OBJECT 0000026502604401 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_1278 = 263371337367557;
// N_GEN 2271 vydach1.lst:2422 OBJECT 7370435300400005 [PROVED]
static const long long W_1279 = 88510686824682;
// N_GEN 2273 vydach1.lst:2424 OBJECT 2410000003004352 [PROVED]
static const long long W_1280 = 590542014739;
// N_GEN 2275 vydach1.lst:2426 OBJECT 0010457703004423 [PROVED]
static const long long W_1281 = 88510686158918;
// N_GEN 2277 vydach1.lst:2428 OBJECT 2410000000360106 [PROVED]
static const long long W_1282 = 658974212780;
// N_GEN 2279 vydach1.lst:2430 OBJECT 0011455573101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_1283 = 2062523881896;
// N_GEN 2281 vydach1.lst:2432 OBJECT 0036007000154650 [PROVED]
static const long long W_1284 = 2977595361;
// N_GEN 2283 vydach1.lst:2434 OBJECT 0000026136477741 [TESTED] N2 L:
// +СБОР80/NЗОН=000261 +extra 00000
static const long long W_1285 = 98956458201120;
// N_GEN 2285 vydach1.lst:2436 OBJECT 2640003042410040 [PROVED]
static const long long W_1286 = 116616952610816;
// N_GEN 2287 vydach1.lst:2438 OBJECT 3241000002200000 [PROVED]
static const long long W_1287 = 106102872803615;
// N_GEN 2288 vydach1.lst:2440 OBJECT 3010000002604437 [PROVED]
static const long long W_1288 = 549755814085;
// N_GEN 2290 vydach1.lst:2442 OBJECT 0010000000000305 [TESTED] N2 R:
// +СБОР80/NЗОН8=000305 +extra 00000
static const long long W_1289 = 591262417602;
// N_GEN 2292 vydach1.lst:2444 OBJECT 0010465177101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1290 = 552741929666;
// N_GEN 2294 vydach1.lst:2446 OBJECT 0010026177101302 [TESTED] N2 L:
// +СБОР80/NЗОН=000261 +extra 00000
static const long long W_1291 = 2336546218006;
// N_GEN 2296 vydach1.lst:2448 OBJECT 0042000500360026 [PROVED]
static const long long W_1292 = 1209805101487;
// N_GEN 2298 vydach1.lst:2450 OBJECT 0021465600154657 [PROVED]
static const long long W_1293 = 9895621198530;
// N_GEN 2300 vydach1.lst:2452 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1294 = 222650853556224;
// N_GEN 2302 vydach1.lst:2454 OBJECT 6247776102200000 [PROVED]
static const long long W_1295 = 141287244892416;
// N_GEN 2303 vydach1.lst:2456 OBJECT 4010000002604400 [PROVED]
static const long long W_1296 = 759219355845;
// N_GEN 2305 vydach1.lst:2458 OBJECT 0013030500000305 [TESTED] N2 L:
// +СБОР80/NЗОН8=000305 +extra 30000
static const long long W_1297 = 141287259669164;
// N_GEN 2307 vydach1.lst:2460 OBJECT 4010000073101254 [TESTED] N2 R:
// +СБОР80/И8АЦПУ=001254 +extra 00000
static const long long W_1298 = 2062389664151;
// N_GEN 2309 vydach1.lst:2462 OBJECT 0036006000154627 [PROVED]
static const long long W_1299 = 9895621198530;
// N_GEN 2311 vydach1.lst:2464 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1300 = 152282390825231;
// N_GEN 2313 vydach1.lst:2466 OBJECT 4250000163704417 [PROVED]
static const long long W_1301 = 553076425388;
// N_GEN 2315 vydach1.lst:2468 OBJECT 0010030573101254 [TESTED] N2 L:
// +СБОР80/NЗОН8=000305 +extra 00000
static const long long W_1302 = 2062389664150;
// N_GEN 2317 vydach1.lst:2470 OBJECT 0036006000154626 [PROVED]
static const long long W_1303 = 222650869514946;
// N_GEN 2319 vydach1.lst:2472 OBJECT 6247776177101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1304 = 591379858110;
// N_GEN 2321 vydach1.lst:2474 OBJECT 0010466077101276 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ2=001276 +extra 00000
static const long long W_1305 = 549755814085;
// N_GEN 2323 vydach1.lst:2476 OBJECT 0010000000000305 [TESTED] N2 R:
// +СБОР80/NЗОН8=000305 +extra 00000
static const long long W_1306 = 145204246675455;
// N_GEN 2325 vydach1.lst:2478 OBJECT 4100777742577777 [PROVED]
static const long long W_1307 = 228187759968256;
// N_GEN 2327 vydach1.lst:2480 OBJECT 6370443230000000 [PROVED]
static const long long W_1308 = 52265977332320;
// N_GEN 2329 vydach1.lst:2482 OBJECT 1370443700641140 [TESTED] N2 R:
// +СБОР80/ТАБЛ=001140 +extra 40000
static const long long W_1309 = 187415188340736;
// N_GEN 2331 vydach1.lst:2486 OBJECT 5247177756400000 [PROVED]
static const long long W_1310 = 46726895960064;
// N_GEN 2333 vydach1.lst:2488 OBJECT 1247756402200000 [PROVED]
static const long long W_1311 = 99505828167696;
// N_GEN 2334 vydach1.lst:2490 OBJECT 2650000142500020 [PROVED]
static const long long W_1312 = 117098013493511;
// N_GEN 2336 vydach1.lst:2492 OBJECT 3250000137704407 [PROVED]
static const long long W_1313 = 64321452214503;
// N_GEN 2338 vydach1.lst:2494 OBJECT 1650000123704347 [PROVED]
static const long long W_1314 = 557489881794;
// N_GEN 2340 vydach1.lst:2496 OBJECT 0010071477101302 [TESTED] N2 L:
// +СБОР80/ШАПД2В=000714 +extra 00000
static const long long W_1315 = 557506659010;
// N_GEN 2342 vydach1.lst:2498 OBJECT 0010071577101302 [TESTED] N2 L:
// +СБОР80/ШАПД2С=000715 +extra 00000
static const long long W_1316 = 117097737289728;
// N_GEN 2344 vydach1.lst:2500 OBJECT 3247776102200000 [PROVED]
static const long long W_1317 = 557523436226;
// N_GEN 2345 vydach1.lst:2502 OBJECT 0010071677101302 [TESTED] N2 L:
// +СБОР80/ШАПКД3=000716 +extra 00000
static const long long W_1318 = 122634821992911;
// N_GEN 2347 vydach1.lst:2504 OBJECT 3370444500100717 [TESTED] N2 R:
// +СБОР80/ШАПКД4=000717 +extra 00000
static const long long W_1319 = 9895621198530;
// N_GEN 2349 vydach1.lst:2506 OBJECT 0220000077101302 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ6=001302 +extra 00000
static const long long W_1320 = 557473104578;
// N_GEN 2351 vydach1.lst:2508 OBJECT 0010071377101302 [TESTED] N2 L:
// +СБОР80/ШАПД2А=000713 +extra 00000
static const long long W_1321 = 590759101117;
// N_GEN 2353 vydach1.lst:2510 OBJECT 0010461377101275 [TESTED] N2 R:
// +СБОР80/ЗАПСЛ1=001275 +extra 00000
static const long long W_1322 = 552691957772;
// N_GEN 2355 vydach1.lst:2512 OBJECT 0010025700400014 [TESTED] N2 L:
// +СБОР80/N=000257 +extra 00000
static const long long W_1323 = 9895604863584;
// N_GEN 2357 vydach1.lst:2514 OBJECT 0220000000641140 [TESTED] N2 R:
// +СБОР80/ТАБЛ=001140 +extra 40000
static const long long W_1324 = 228183861952512;
// N_GEN 2359 vydach1.lst:2516 OBJECT 6370406202200000 [PROVED]
static const long long W_1325 = 552708734978;
// N_GEN 2360 vydach1.lst:2518 OBJECT 0010026000400002 [TESTED] N2 L:
// +СБОР80/N1=000260 +extra 00000
static const long long W_1326 = 239732994638710;
// N_GEN 2362 vydach1.lst:2520 OBJECT 6640445777101566 [TESTED] N2 R:
// +СБОР80/ЧТБУФ=001566 +extra 00000
static const long long W_1327 = 2336478986443;
// N_GEN 2364 vydach1.lst:2522 OBJECT 0042000100000313 [TESTED] N2 R:
// +СБОР80/КОНАДР=000313 +extra 00000
static const long long W_1328 = 727628612750;
// N_GEN 2366 vydach1.lst:2524 OBJECT 0012455202702216 [PROVED]
static const long long W_1329 = 4964579577958;
// N_GEN 2368 vydach1.lst:2526 OBJECT 0110175000110146 [TESTED] N2 R:
// +СБОР80/Е48П25=000146 +extra 10000
static const long long W_1330 = 896591463400;
// N_GEN 2370 vydach1.lst:2528 OBJECT 0015030101001750 [TESTED] N2 L:
// +СБОР80/NЭВМ=000301 +extra 50000
static const long long W_1331 = 551383959861;
// N_GEN 2372 vydach1.lst:2530 OBJECT 0010014102704465 [TESTED] N2 L:
// +СБОР80/ВХОД2=000141 +extra 00000
static const long long W_1332 = 9895604879487;
// N_GEN 2374 vydach1.lst:2532 OBJECT 0220000000700177 [TESTED] N2 R:
// +СБОР80/ЗКАТ91=000177 +extra 00000
static const long long W_1333 = 52246179640264;
// N_GEN 2376 vydach1.lst:2534 OBJECT 1370220276471710 [PROVED]
static const long long W_1334 = 257835359305728;
// N_GEN 2378 vydach1.lst:2536 OBJECT 7247777100100000 [PROVED]
static const long long W_1335 = 263882806364471;
// N_GEN 2380 vydach1.lst:2538 OBJECT 7400000073704467 [PROVED]
static const long long W_1336 = 4964579577958;
// N_GEN 2382 vydach1.lst:2540 OBJECT 0110175000110146 [TESTED] N2 R:
// +СБОР80/Е48П25=000146 +extra 10000
static const long long W_1337 = 894360093672;
// N_GEN 2384 vydach1.lst:2542 OBJECT 0015007401001750 [TESTED] N2 L:
// +СБОР80/Е30=000074 +extra 50000
static const long long W_1338 = 551383957523;
// N_GEN 2386 vydach1.lst:2544 OBJECT 0010014102700023 [TESTED] N2 L:
// +СБОР80/ВХОД2=000141 +extra 00000
static const long long W_1339 = 9895604879487;
// N_GEN 2388 vydach1.lst:2546 OBJECT 0220000000700177 [TESTED] N2 R:
// +СБОР80/ЗКАТ91=000177 +extra 00000
static const long long W_1340 = 171523814522880;
// N_GEN 2390 vydach1.lst:2548 OBJECT 4700000002200000 [PROVED]
static const long long W_1341 = 552876499037;
// N_GEN 2391 vydach1.lst:2552 OBJECT 0010027200360135 [TESTED] N2 L:
// +СБОР80/ПОЛДАТ=000272 +extra 00000
static const long long W_1342 = 659579510873;
// N_GEN 2393 vydach1.lst:2554 OBJECT 0011462200120131 [TESTED] N2 R:
// +СБОР80/Е1=000131 +extra 20000
static const long long W_1343 = 12684112382310;
// N_GEN 2395 vydach1.lst:2556 OBJECT 0270450000644546 [PROVED]
static const long long W_1344 = 551434258760;
// N_GEN 2397 vydach1.lst:2558 OBJECT 0010014402604510 [TESTED] N2 L:
// +СБОР80/СТВЕNS=000144 +extra 00000
static const long long W_1345 = 257296223576078;
// N_GEN 2399 vydach1.lst:2560 OBJECT 7240116200420016 [TESTED] N2 L:
// +СБОР80/ВЫЗДАР=001162 +extra 00000
static const long long W_1346 = 9895604817857;
// N_GEN 2401 vydach1.lst:2562 OBJECT 0220000000507701 [PROVED]
static const long long W_1347 = 566969280973;
// N_GEN 2403 vydach1.lst:2564 OBJECT 0010200200124715 [PROVED]
static const long long W_1348 = 13234017534203;
// N_GEN 2405 vydach1.lst:2566 OBJECT 0300451072400373 [TESTED] N2 R:
// +СБОР80/КРАВЕN=000373 +extra 00000
static const long long W_1349 = 2336697090229;
// N_GEN 2407 vydach1.lst:2568 OBJECT 0042001600000265 [TESTED] N2 R:
// +СБОР80/РЯ=000265 +extra 00000
static const long long W_1350 = 9895604817857;
// N_GEN 2409 vydach1.lst:2570 OBJECT 0220000000507701 [PROVED]
static const long long W_1351 = 690232199494;
// N_GEN 2411 vydach1.lst:2572 OBJECT 0012026502704506 [TESTED] N2 L:
// +СБОР80/РЯ=000265 +extra 20000
static const long long W_1352 = 9895604879507;
// N_GEN 2413 vydach1.lst:2574 OBJECT 0220000000700223 [TESTED] N2 R:
// +СБОР80/ЧТБЮДЖ=000223 +extra 00000
static const long long W_1353 = 4982245992817;
// N_GEN 2415 vydach1.lst:2576 OBJECT 0110400500124561 [PROVED]
static const long long W_1354 = 12684330500245;
// N_GEN 2417 vydach1.lst:2578 OBJECT 0270451500700225 [TESTED] N2 R:
// +СБОР80/ЧТДБЮД=000225 +extra 00000
static const long long W_1355 = 9895604879508;
// N_GEN 2419 vydach1.lst:2580 OBJECT 0220000000700224 [TESTED] N2 R:
// +СБОР80/ЗПБЮДЖ=000224 +extra 00000
static const long long W_1356 = 13234103451648;
// N_GEN 2421 vydach1.lst:2582 OBJECT 0300451602200000 [PROVED]
static const long long W_1357 = 9895604879510;
// N_GEN 2422 vydach1.lst:2584 OBJECT 0220000000700226 [TESTED] N2 R:
// +СБОР80/ЗПДБЮД=000226 +extra 00000
static const long long W_1358 = 552306674009;
// N_GEN 2424 vydach1.lst:2586 OBJECT 0010023002604531 [TESTED] N2 L:
// +СБОР80/БАЗА=000230 +extra 00000
static const long long W_1359 = 240242787387854;
// N_GEN 2426 vydach1.lst:2588 OBJECT 6647774200104716 [PROVED]
static const long long W_1360 = 1525316609;
// N_GEN 2428 vydach1.lst:2590 OBJECT 0000013272476001 [TESTED] N2 L:
// +СБОР80/ЧТБАЗ=000132 +extra 00000
static const long long W_1361 = 275410482921472;
// N_GEN 2430 vydach1.lst:2592 OBJECT 7647600000100000 [PROVED]
static const long long W_1362 = 263882806364498;
// N_GEN 2432 vydach1.lst:2594 OBJECT 7400000073704522 [PROVED]
static const long long W_1363 = 9895604879450;
// N_GEN 2434 vydach1.lst:2596 OBJECT 0220000000700132 [TESTED] N2 R:
// +СБОР80/ЧТБАЗ=000132 +extra 00000
static const long long W_1364 = 551265808472;
// N_GEN 2436 vydach1.lst:2598 OBJECT 0010013200130130 [TESTED] N2 L:
// +СБОР80/ЧТБАЗ=000132 +extra 00000
static const long long W_1365 = 1525317393;
// N_GEN 2438 vydach1.lst:2600 OBJECT 0000013272477421 [TESTED] N2 L:
// +СБОР80/ЧТБАЗ=000132 +extra 00000
static const long long W_1366 = 251276791430383;
// N_GEN 2440 vydach1.lst:2602 OBJECT 7110435771136357 [PROVED]
static const long long W_1367 = 250744216193366;
// N_GEN 2442 vydach1.lst:2604 OBJECT 7100635773704526 [PROVED]
static const long long W_1368 = 245780896251998;
// N_GEN 2444 vydach1.lst:2606 OBJECT 6770452300700136 [TESTED] N2 R:
// +СБОР80/ЗПБАЗ2=000136 +extra 00000
static const long long W_1369 = 549756077032;
// N_GEN 2446 vydach1.lst:2608 OBJECT 0010000001001750 [PROVED]
static const long long W_1370 = 9895604879487;
// N_GEN 2448 vydach1.lst:2610 OBJECT 0220000000700177 [TESTED] N2 R:
// +СБОР80/ЗКАТ91=000177 +extra 00000
static const long long W_1371 = 9895604895744;
// N_GEN 2450 vydach1.lst:2612 OBJECT 0220000000740000 [PROVED]
static const long long W_1372 = 49616387058481;
// N_GEN 2452 vydach1.lst:2616 OBJECT 1322006710025461 [PROVED]
static const long long W_1373 = 68234903429690;
// N_GEN 2453 vydach1.lst:2617 OBJECT 1740745513421072 [PROVED]
static const long long W_1374 = 45145141883198;
// N_GEN 2454 vydach1.lst:2618 OBJECT 1220745411230476 [PROVED]
static const long long W_1375 = 59429717225008;
// N_GEN 2455 vydach1.lst:2619 OBJECT 1540641713627060 [PROVED]
static const long long W_1376 = 35249370833952;
// N_GEN 2456 vydach1.lst:2620 OBJECT 1000744216422040 [PROVED]
static const long long W_1377 = 37521677029164;
// N_GEN 2457 vydach1.lst:2621 OBJECT 1042006216607454 [PROVED]
static const long long W_1378 = 40893427428659;
// N_GEN 2458 vydach1.lst:2622 OBJECT 1123047615626463 [PROVED]
static const long long W_1379 = 67135459172402;
// N_GEN 2459 vydach1.lst:2623 OBJECT 1720746114420062 [PROVED]
static const long long W_1380 = 44191760001587;
// N_GEN 2460 vydach1.lst:2624 OBJECT 1203046212025063 [PROVED]
static const long long W_1381 = 100447927865210;
// N_GEN 2461 vydach1.lst:2625 OBJECT 2665553303607572 [PROVED]
static const long long W_1382 = 40198211941;
// N_GEN 2462 vydach1.lst:2626 OBJECT 0000453400004545 [PROVED]
static const long long W_1383 = 2199034789888;
// N_GEN 2464 vydach1.lst:2628 OBJECT 0040000054000000 [PROVED]
static const long long W_1384 = 7;
// N_GEN 2465 vydach1.lst:2629 OBJECT 0000000000000007 [PROVED]
static const long long W_1385 = 556198396541;
// N_GEN 2466 vydach1.lst:2630 OBJECT 0010060000401175 [PROVED]
static const long long W_1386 = 6144;
// N_GEN 2467 vydach1.lst:2631 OBJECT 0000000000014000 [PROVED]
static const long long W_1387 = 64678203151;
// N_GEN 2468 vydach1.lst:2632 OBJECT 0000741707607417 [PROVED]
static const long long W_1388 = 2047;
// N_GEN 2469 vydach1.lst:2633 OBJECT 0000000000003777 [PROVED]
static const long long W_1389 = 4095;
// N_GEN 2470 vydach1.lst:2634 OBJECT 0000000000007777 [PROVED]
static const long long W_1390 = 281474976706560;
// N_GEN 2471 vydach1.lst:2635 OBJECT 7777777777770000 [PROVED]
static const long long W_1391 = 1023;
// N_GEN 2472 vydach1.lst:2636 OBJECT 0000000000001777 [PROVED]
static const long long W_1392 = 448;
// N_GEN 2473 vydach1.lst:2637 OBJECT 0000000000000700 [PROVED]
static const long long W_1393 = 281474976710655;
// N_GEN 2474 vydach1.lst:2638 OBJECT 7777777777777777 [PROVED]
static const long long W_1394 = 211106232532992;
// N_GEN 2475 vydach1.lst:2639 OBJECT 6000000000000000 [PROVED]
static const long long W_1395 = 175921860444160;
// N_GEN 2476 vydach1.lst:2640 OBJECT 5000000000000000 [PROVED]
static const long long W_1396 = 16789028146959;
// N_GEN 2477 vydach1.lst:2641 OBJECT 0364240003607417 [PROVED]
static const long long W_1397 = 1138166342414;
// N_GEN 2478 vydach1.lst:2642 OBJECT 0020440000021416 [PROVED]
static const long long W_1398 = 234881038;
// N_GEN 2479 vydach1.lst:2643 OBJECT 0000001600000016 [PROVED]
static const long long W_1399 = 48444093763343;
// N_GEN 2480 vydach1.lst:2644 OBJECT 1300750500007417 [PROVED]
static const long long W_1400 = 137975824384000;
// N_GEN 2481 vydach1.lst:2645 OBJECT 3727640000000000 [PROVED]
static const long long W_1401 = 3;
// N_GEN 2482 vydach1.lst:2646 OBJECT 0000000000000003 [PROVED]
static const long long W_1402 = 34084860461056;
// N_GEN 2483 vydach1.lst:2647 OBJECT 0760000000000000 [PROVED]
static const long long W_1403 = 16789868457999;
// N_GEN 2484 vydach1.lst:2648 OBJECT 0364246211230017 [PROVED]
static const long long W_1404 = 30182670336;
// N_GEN 2485 vydach1.lst:2649 OBJECT 0000340701600000 [PROVED]
static const long long W_1405 = 16492674420511;
// N_GEN 2486 vydach1.lst:2650 OBJECT 0360000000007437 [PROVED]
static const long long W_1406 = 137438953472000;
// N_GEN 2487 vydach1.lst:2651 OBJECT 3720000000000000 [PROVED]
static const long long W_1407 = 16557351571231;
// N_GEN 2488 vydach1.lst:2652 OBJECT 0360741703607437 [PROVED]
static const long long W_1408 = 16557351567360;
// N_GEN 2489 vydach1.lst:2653 OBJECT 0360741703600000 [PROVED]
static const long long W_1409 = 16557099912960;
// N_GEN 2490 vydach1.lst:2654 OBJECT 0360740003607400 [PROVED]
static const long long W_1410 = 234881055;
// N_GEN 2491 vydach1.lst:2655 OBJECT 0000001600000037 [PROVED]
static const long long W_1411 = 12142057847812;
// N_GEN 2492 vydach1.lst:2656 OBJECT 0260541302676004 [PROVED]
static const long long W_1412 = 12142057847810;
// N_GEN 2493 vydach1.lst:2657 OBJECT 0260541302676002 [PROVED]
static const long long W_1413 = 64677154575;
// N_GEN 2494 vydach1.lst:2658 OBJECT 0000741703607417 [PROVED]
static const long long W_1414 = 34149537615631;
// N_GEN 2495 vydach1.lst:2659 OBJECT 0760741703607417 [PROVED]
static const long long W_1415 = 31;
// N_GEN 2496 vydach1.lst:2660 OBJECT 0000000000000037 [PROVED]
static const long long W_1416 = 143486267424768;
// N_GEN 2497 vydach1.lst:2661 OBJECT 4050000000000000 [PROVED]
static const long long W_1417 = 16557351571215;
// N_GEN 2498 vydach1.lst:2662 OBJECT 0360741703607417 [PROVED]
static const long long W_1418 = 29695;
// N_GEN 2499 vydach1.lst:2663 OBJECT 0000000000071777 [PROVED]
static const long long W_1419 = 134140418588672;
// N_GEN 2500 vydach1.lst:2664 OBJECT 3640000000000000 [PROVED]
static const long long W_1420 = 16639276753932;
// N_GEN 2501 vydach1.lst:2665 OBJECT 0362104213422014 [PROVED]
static const long long W_1421 = 37633076896799;
// N_GEN 2502 vydach1.lst:2666 OBJECT 1043504213422037 [PROVED]
static const long long W_1422 = 16557354525228;
// N_GEN 2503 vydach1.lst:2667 OBJECT 0360741717021054 [PROVED]
static const long long W_1423 = 16557351571325;
// N_GEN 2504 vydach1.lst:2668 OBJECT 0360741703607575 [PROVED]
static const long long W_1424 = 34621924065914;
// N_GEN 2505 vydach1.lst:2669 OBJECT 0767641337041172 [PROVED]
static const long long W_1425 = 35184372088831;
// N_GEN 2506 vydach1.lst:2670 OBJECT 0777777777777777 [PROVED]
static const long long W_1426 = 63;
// N_GEN 2507 vydach1.lst:2671 OBJECT 0000000000000077 [PROVED]
static const long long W_1427 = 16557856793615;
// N_GEN 2508 vydach1.lst:2672 OBJECT 0360745513022017 [PROVED]
static const long long W_1428 = 30182211584;
// N_GEN 2509 vydach1.lst:2673 OBJECT 0000340700000000 [PROVED]
static const long long W_1429 = 34084861452032;
// N_GEN 2510 vydach1.lst:2674 OBJECT 0760000003617400 [PROVED]
static const long long W_1430 = 3855;
// N_GEN 2511 vydach1.lst:2675 OBJECT 0000000000007417 [PROVED]
static const long long W_1431 = 3871;
// N_GEN 2512 vydach1.lst:2676 OBJECT 0000000000007437 [PROVED]
static const long long W_1432 = 134690174402560;
// N_GEN 2513 vydach1.lst:2677 OBJECT 3650000000000000 [PROVED]
static const long long W_1433 = 16492675334144;
// N_GEN 2514 vydach1.lst:2678 OBJECT 0360000003400000 [PROVED]
static const long long W_1434 = 234881024;
// N_GEN 2515 vydach1.lst:2681 OBJECT 0000001600000000 [PROVED]
static const long long W_1435 = 253693711;
// N_GEN 2516 vydach1.lst:2682 OBJECT 0000001707607417 [PROVED]
static const long long W_1436 = 234881039;
// N_GEN 2517 vydach1.lst:2683 OBJECT 0000001600000017 [PROVED]
static const long long W_1437 = 16627915554816;
// N_GEN 2518 vydach1.lst:2684 OBJECT 0361757500000000 [PROVED]
static const long long W_1438 = 44195987529472;
// N_GEN 2519 vydach1.lst:2685 OBJECT 1203105610617400 [PROVED]
static const long long W_1439 = 252645135;
// N_GEN 2520 vydach1.lst:2686 OBJECT 0000001703607417 [PROVED]
static const long long W_1440 = 12143958785402;
// N_GEN 2521 vydach1.lst:2687 OBJECT 0260557426276572 [PROVED]
static const long long W_1441 = 51815192539706;
// N_GEN 2522 vydach1.lst:2688 OBJECT 1362005211231072 [PROVED]
static const long long W_1442 = 12627238157315;
// N_GEN 2523 vydach1.lst:2689 OBJECT 0267600202676003 [PROVED]
static const long long W_1443 = 135240458371451;
// N_GEN 2524 vydach1.lst:2690 OBJECT 3660003736600573 [PROVED]
static const long long W_1444 = 2393071428912;
// N_GEN 2525 vydach1.lst:2691 OBJECT 0042645613022460 [PROVED]
static const long long W_1445 = 135240451324933;
// N_GEN 2526 vydach1.lst:2692 OBJECT 3660003703676005 [PROVED]
static const long long W_1446 = 51815192539680;
// N_GEN 2527 vydach1.lst:2693 OBJECT 1362005211231040 [PROVED]
static const long long W_1447 = 34617437420549;
// N_GEN 2528 vydach1.lst:2694 OBJECT 0767600003676005 [PROVED]
static const long long W_1448 = 16492674416655;
// N_GEN 2529 vydach1.lst:2695 OBJECT 0360000000000017 [PROVED]
static const long long W_1449 = 135240458371103;
// N_GEN 2530 vydach1.lst:2696 OBJECT 3660003736600037 [PROVED]
static const long long W_1450 = 32727;
// N_GEN 2531 vydach1.lst:2697 OBJECT 0000000000077727 [PROVED]
static const long long W_1451 = 16665314992911;
// N_GEN 2532 vydach1.lst:2698 OBJECT 0362406213421417 [PROVED]
static const long long W_1452 = 34149537619712;
// N_GEN 2533 vydach1.lst:2699 OBJECT 0760741703617400 [PROVED]
static const long long W_1453 = 15;
// N_GEN 2534 vydach1.lst:2700 OBJECT 0000000000000017 [PROVED]
static const long long W_1454 = 117899264;
// N_GEN 2535 vydach1.lst:2701 OBJECT 0000000701600000 [PROVED]
static const long long W_1455 = 34149284974367;
// N_GEN 2536 vydach1.lst:2702 OBJECT 0760740000007437 [PROVED]
static const long long W_1456 = 34621731373056;
// N_GEN 2537 vydach1.lst:2703 OBJECT 0767640000000000 [PROVED]
static const long long W_1457 = 16557839290127;
// N_GEN 2538 vydach1.lst:2704 OBJECT 0360745410207417 [PROVED]
static const long long W_1458 = 19799884114993;
// N_GEN 2539 vydach1.lst:2705 OBJECT 0440100503626061 [PROVED]
static const long long W_1459 = 40862638542717;
// N_GEN 2540 vydach1.lst:2706 OBJECT 1122502303407575 [PROVED]
static const long long W_1460 = 460544;
// N_GEN 2541 vydach1.lst:2707 OBJECT 0000000001603400 [PROVED]
static const long long W_1461 = 34149536628751;
// N_GEN 2542 vydach1.lst:2708 OBJECT 0760741700000017 [PROVED]
static const long long W_1462 = 16626071044096;
// N_GEN 2543 vydach1.lst:2709 OBJECT 0361741703600000 [PROVED]
static const long long W_1463 = 16626071047951;
// N_GEN 2544 vydach1.lst:2710 OBJECT 0361741703607417 [PROVED]
static const long long W_1464 = 16626078190111;
// N_GEN 2545 vydach1.lst:2711 OBJECT 0361741737005037 [PROVED]
static const long long W_1465 = 16626078188288;
// N_GEN 2546 vydach1.lst:2712 OBJECT 0361741737001400 [PROVED]
static const long long W_1466 = 16625818402816;
// N_GEN 2547 vydach1.lst:2713 OBJECT 0361740000000000 [PROVED]
static const long long W_1467 = 130621981379789;
// N_GEN 2548 vydach1.lst:2714 OBJECT 3554631463146315 [PROVED]
static const long long W_1468 = 16557098929664;
// N_GEN 2549 vydach1.lst:2715 OBJECT 0360740000007000 [PROVED]
static const long long W_1469 = 34149284970496;
// N_GEN 2550 vydach1.lst:2716 OBJECT 0760740000000000 [PROVED]
static const long long W_1470 = 16600300257280;
// N_GEN 2551 vydach1.lst:2717 OBJECT 0361441700000000 [PROVED]
static const long long W_1471 = 34149959347747;
// N_GEN 2552 vydach1.lst:2718 OBJECT 0760745014427043 [PROVED]
static const long long W_1472 = 39;
// N_GEN 2553 vydach1.lst:2719 OBJECT 0000000000000047 [PROVED]
static const long long W_1473 = 48520497201167;
// N_GEN 2554 vydach1.lst:2720 OBJECT 1302041700000017 [PROVED]
static const long long W_1474 = 55182279455263;
// N_GEN 2555 vydach1.lst:2721 OBJECT 1443004012431037 [PROVED]
static const long long W_1475 = 7726646165504;
// N_GEN 2556 vydach1.lst:2722 OBJECT 0160340000000000 [PROVED]
static const long long W_1476 = 218103808;
// N_GEN 2557 vydach1.lst:2723 OBJECT 0000001500000000 [PROVED]
static const long long W_1477 = 36482008493370;
// N_GEN 2558 vydach1.lst:2724 OBJECT 1022704112026472 [PROVED]
static const long long W_1478 = 16626070061056;
// N_GEN 2559 vydach1.lst:2725 OBJECT 0361741700000000 [PROVED]
static const long long W_1479 = 16626078188032;
// N_GEN 2560 vydach1.lst:2726 OBJECT 0361741737001000 [PROVED]
static const long long W_1480 = 17025334247424;
// N_GEN 2561 vydach1.lst:2727 OBJECT 0367600500000000 [PROVED]
static const long long W_1481 = 137073915611578;
// N_GEN 2562 vydach1.lst:2728 OBJECT 3712540203044672 [PROVED]
static const long long W_1482 = 49676332380192;
// N_GEN 2563 vydach1.lst:2729 OBJECT 1322705411230040 [PROVED]
static const long long W_1483 = 36482008493327;
// N_GEN 2564 vydach1.lst:2730 OBJECT 1022704112026417 [PROVED]
static const long long W_1484 = 32730;
// N_GEN 2565 vydach1.lst:2731 OBJECT 0000000000077732 [PROVED]
static const long long W_1485 = 151113376310;
// N_GEN 2566 vydach1.lst:2732 OBJECT 0002145703621066 [PROVED]
static const long long W_1486 = 581968236544;
// N_GEN 2567 vydach1.lst:2733 OBJECT 0010360000510000 [PROVED]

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
    if (!strcmp(tok, "+^")) return 0x8a;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ":^")) return 0x9f;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "D^")) return 0xbf;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "G^")) return 0xc1;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "S")) return 0x48;
    if (!strcmp(tok, "W^")) return 0xcb;
    if (!strcmp(tok, "Z^")) return 0xcc;
    if (!strcmp(tok, "°")) return 0x5e;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Б^")) return 0xa1;
    if (!strcmp(tok, "О")) return 0x2e;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "С")) return 0x31;
    if (!strcmp(tok, "Ш")) return 0x38;
    if (!strcmp(tok, "Ы^")) return 0xba;
    if (!strcmp(tok, "Ь^")) return 0xbb;
    if (!strcmp(tok, "―")) return 0x59;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "⏨")) return 0x10;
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
    // --- WORD 0000 @ 002000 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // === SECTION: D02001 ===
    // --- WORD 0001 @ 002001 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0001, f);
    // === SECTION: D02002 ===
    // --- WORD 0002 @ 002002 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // === SECTION: D02003 ===
    // --- WORD 0003 @ 002003 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // === SECTION: D02004 ===
    // --- WORD 0004 @ 002004 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // === SECTION: D02005 ===
    // --- WORD 0005 @ 002005 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // === SECTION: D02006 ===
    // --- WORD 0006 @ 002006 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // === SECTION: D02007 ===
    // --- WORD 0007 @ 002007 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // === SECTION: D02010 ===
    // --- WORD 0008 @ 002010 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // === SECTION: D02011 ===
    // --- WORD 0009 @ 002011 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // === SECTION: D02012 ===
    // --- WORD 0010 @ 002012 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // === SECTION: D02013 ===
    // --- WORD 0011 @ 002013 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // === SECTION: D02014 ===
    // --- WORD 0012 @ 002014 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // === SECTION: D02015 ===
    // --- WORD 0013 @ 002015 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // === SECTION: D02016 ===
    // --- WORD 0014 @ 002016 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 002017 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // === SECTION: D02020 ===
    // --- WORD 0016 @ 002020 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 002021 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 002022 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 002023 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 002024 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 002025 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 002026 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 002027 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // --- WORD 0024 @ 002030 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0024, f);
    // --- WORD 0025 @ 002031 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // --- WORD 0026 @ 002032 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0026, f);
    // --- WORD 0027 @ 002033 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0027, f);
    // --- WORD 0028 @ 002034 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0028, f);
    // --- WORD 0029 @ 002035 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0029, f);
    // --- WORD 0030 @ 002036 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0030, f);
    // --- WORD 0031 @ 002037 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 002040 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0032, f);
    // === SECTION: D02041 ===
    // --- WORD 0033 @ 002041 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0033, f);
    // --- WORD 0034 @ 002042 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // --- WORD 0035 @ 002043 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 002044 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // --- WORD 0037 @ 002045 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // --- WORD 0038 @ 002046 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // --- WORD 0039 @ 002047 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 002050 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0040, f);
    // --- WORD 0041 @ 002051 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0041, f);
    // --- WORD 0042 @ 002052 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0042, f);
    // --- WORD 0043 @ 002053 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0043, f);
    // --- WORD 0044 @ 002054 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0044, f);
    // --- WORD 0045 @ 002055 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0045, f);
    // --- WORD 0046 @ 002056 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0046, f);
    // --- WORD 0047 @ 002057 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0047, f);
    // === SECTION: D02060 ===
    // --- WORD 0048 @ 002060 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0048, f);
    // === SECTION: D02061 ===
    // --- WORD 0049 @ 002061 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0049, f);
    // === SECTION: D02062 ===
    // --- WORD 0050 @ 002062 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0050, f);
    // --- WORD 0051 @ 002063 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0051, f);
    // --- WORD 0052 @ 002064 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0052, f);
    // --- WORD 0053 @ 002065 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0053, f);
    // --- WORD 0054 @ 002066 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0054, f);
    // --- WORD 0055 @ 002067 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0055, f);
    // --- WORD 0056 @ 002070 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0056, f);
    // --- WORD 0057 @ 002071 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0057, f);
    // === SECTION: D02072 ===
    // --- WORD 0058 @ 002072 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0058, f);
    // --- WORD 0059 @ 002073 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 002074 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0060, f);
    // --- WORD 0061 @ 002075 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0061, f);
    // --- WORD 0062 @ 002076 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0062, f);
    // --- WORD 0063 @ 002077 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0063, f);
    // --- WORD 0064 @ 002100 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0064, f);
    // --- WORD 0065 @ 002101 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0065, f);
    // --- WORD 0066 @ 002102 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0066, f);
    // --- WORD 0067 @ 002103 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0067, f);
    // --- WORD 0068 @ 002104 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0068, f);
    // --- WORD 0069 @ 002105 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0069, f);
    // --- WORD 0070 @ 002106 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0070, f);
    // --- WORD 0071 @ 002107 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0071, f);
    // --- WORD 0072 @ 002110 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0072, f);
    // --- WORD 0073 @ 002111 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0073, f);
    // --- WORD 0074 @ 002112 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0074, f);
    // --- WORD 0075 @ 002113 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0075, f);
    // --- WORD 0076 @ 002114 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0076, f);
    // --- WORD 0077 @ 002115 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0077, f);
    // --- WORD 0078 @ 002116 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0078, f);
    // --- WORD 0079 @ 002117 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0079, f);
    // --- WORD 0080 @ 002120 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0080, f);
    // --- WORD 0081 @ 002121 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0081, f);
    // --- WORD 0082 @ 002122 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0082, f);
    // --- WORD 0083 @ 002123 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0083, f);
    // --- WORD 0084 @ 002124 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0084, f);
    // --- WORD 0085 @ 002125 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0085, f);
    // --- WORD 0086 @ 002126 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0086, f);
    // --- WORD 0087 @ 002127 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0087, f);
    // --- WORD 0088 @ 002130 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0088, f);
    // --- WORD 0089 @ 002131 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0089, f);
    // --- WORD 0090 @ 002132 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0090, f);
    // --- WORD 0091 @ 002133 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0091, f);
    // --- WORD 0092 @ 002134 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0092, f);
    // === SECTION: D02135 ===
    // --- WORD 0093 @ 002135 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0093, f);
    // === SECTION: D02136 ===
    // --- WORD 0094 @ 002136 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0094, f);
    // --- WORD 0095 @ 002137 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0095, f);
    // --- WORD 0096 @ 002140 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0096, f);
    // --- WORD 0097 @ 002141 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0097, f);
    // --- WORD 0098 @ 002142 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0098, f);
    // --- WORD 0099 @ 002143 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0099, f);
    // --- WORD 0100 @ 002144 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0100, f);
    // --- WORD 0101 @ 002145 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0101, f);
    // --- WORD 0102 @ 002146 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0102, f);
    // --- WORD 0103 @ 002147 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0103, f);
    // --- WORD 0104 @ 002150 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0104, f);
    // --- WORD 0105 @ 002151 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0105, f);
    // --- WORD 0106 @ 002152 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0106, f);
    // --- WORD 0107 @ 002153 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0107, f);
    // --- WORD 0108 @ 002154 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 002155 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0109, f);
    // --- WORD 0110 @ 002156 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0110, f);
    // --- WORD 0111 @ 002157 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 002160 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0112, f);
    // --- WORD 0113 @ 002161 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 002162 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 002163 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0115, f);
    // --- WORD 0116 @ 002164 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0116, f);
    // --- WORD 0117 @ 002165 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0117, f);
    // --- WORD 0118 @ 002166 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0118, f);
    // --- WORD 0119 @ 002167 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0119, f);
    // --- WORD 0120 @ 002170 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 002171 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0121, f);
    // --- WORD 0122 @ 002172 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 002173 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 002174 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0124, f);
    // === SECTION: D02175 ===
    // --- WORD 0125 @ 002175 ---
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0125, f);
    // === SECTION: ВЫДУС ===
    // --- WORD 0126 @ 002176 ---
// GENERATED/FROM-LST vydach1.lst:44 N_GEN 0055 КОМАНДА 00 110 1750 ВЫДУС СЧ
// ’71750’
// GENERATED/FROM-LST vydach1.lst:45 N_GEN 0056 КОМАНДА 00 011 4550 И D04550
// COMMENT-SOURCE vydach1.be:28 next insn used as data
// PROVENANCE lst-code PROVED  OBJECT 0110175000114550
    emit_word(W_0126, f);
    // --- WORD 0127 @ 002177 ---
// GENERATED/FROM-LST vydach1.lst:46 N_GEN 0057 КОМАНДА 00 000 0000  ЗП    NЭВМ
// GENERATED/FROM-LST vydach1.lst:47 N_GEN 0058 КОМАНДА 00 005 0000 ВЧ КОЛЭВМ
// GENERATED/N2 L: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/N2 R: +СБОР80/КОЛЭВМ=000277 +extra 50000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000030100050277
    // TEXT _ _ G^ _ ∨ D^
    emit_text_word(TEXT_00, f);
    // --- WORD 0128 @ 002200 ---
// GENERATED/FROM-LST vydach1.lst:48 N_GEN 0059 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/FROM-LST vydach1.lst:49 N_GEN 0060 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 30000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013013100400002
    // TEXT _ Р^ ― 2 _ 2
    emit_text_word(TEXT_01, f);
    // --- WORD 0129 @ 002201 ---
// GENERATED/FROM-LST vydach1.lst:50 N_GEN 0061 КОМАНДА 00 010 4551 СЧ D04551
// GENERATED/FROM-LST vydach1.lst:51 N_GEN 0062 КОМАНДА 00 000 0000 ЗП NБУФ91
// GENERATED/N2 R: +СБОР80/NБУФ91=000302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010455100000302
    emit_word(W_0129, f);
    // === SECTION: G02202 ===
    // --- WORD 0130 @ 002202 ---
// GENERATED/FROM-LST vydach1.lst:52 N_GEN 0063 КОМАНДА 00 010 0000 G02202 СЧ
// NЭВМ
// GENERATED/FROM-LST vydach1.lst:53 N_GEN 0064 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 30000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010030100130131
    // TEXT _ 0^ G^ _ Р^ ―
    emit_text_word(TEXT_02, f);
    // --- WORD 0131 @ 002203 ---
// GENERATED/FROM-LST vydach1.lst:54 N_GEN 0065 КОМАНДА 00 000 0000  ЗП    NЭВМ
// GENERATED/FROM-LST vydach1.lst:55 N_GEN 0066 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000030100400016
    // TEXT _ _ G^ 2 _ .
    emit_text_word(TEXT_03, f);
    // --- WORD 0132 @ 002204 ---
// GENERATED/FROM-LST vydach1.lst:56 N_GEN 0067 КОМАНДА 00 010 0000  СЧ    ВХОД2
// GENERATED/FROM-LST vydach1.lst:57 N_GEN 0068 КОМАНДА 00 27 02207 ПЕ G02207
// GENERATED/N2 L: +СБОР80/ВХОД2=000141 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014102702207
    emit_word(W_0132, f);
    // --- WORD 0133 @ 002205 ---
// GENERATED/FROM-LST vydach1.lst:58 N_GEN 0069 КОМАНДА 16 110 1707 СЧ
// ’71707’(М16)
// GENERATED/FROM-LST vydach1.lst:59 N_GEN 0070 КОМАНДА 00 011 0000  И     Е48
// GENERATED/N2 R: +СБОР80/Е48=000052 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7110170700110052
    emit_word(W_0133, f);
    // --- WORD 0134 @ 002206 ---
// GENERATED/FROM-LST vydach1.lst:60 N_GEN 0071 КОМАНДА 00 26 02212 ПО G02212
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260221202200000
    // TEXT - 4 +^ 9 _ _
    emit_text_word(TEXT_04, f);
    // === SECTION: G02207 ===
    // --- WORD 0135 @ 002207 ---
// GENERATED/FROM-LST vydach1.lst:62 N_GEN 0072 КОМАНДА 15 24 02210 G02207 УИА
// G02207+1(М15)
// GENERATED/FROM-LST vydach1.lst:63 N_GEN 0073 КОМАНДА 17 31 0000 ПВ ЧТБУФ(М17)
// GENERATED/N2 R: +СБОР80/ЧТБУФ=001566 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640221077101566
    emit_word(W_0135, f);
    // --- WORD 0136 @ 002210 ---
// GENERATED/FROM-LST vydach1.lst:64 N_GEN 0074 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST vydach1.lst:65 N_GEN 0075 КОМАНДА 00 000 0000 ЗП КОНАДР
// GENERATED/N2 R: +СБОР80/КОНАДР=000313 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100000313
    // TEXT 2 А 1 _ _ W^
    emit_text_word(TEXT_05, f);
    // --- WORD 0137 @ 002211 ---
// GENERATED/FROM-LST vydach1.lst:66 N_GEN 0076 КОМАНДА 00 012 4552 НТЖ D04552
// GENERATED/FROM-LST vydach1.lst:67 N_GEN 0077 КОМАНДА 00 27 02216 ПЕ G02216
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012455202702216
    emit_word(W_0137, f);
    // === SECTION: G02212 ===
    // --- WORD 0138 @ 002212 ---
// GENERATED/FROM-LST vydach1.lst:68 N_GEN 0078 КОМАНДА 00 010 0000 G02212 СЧ
// NЭВМ
// GENERATED/FROM-LST vydach1.lst:69 N_GEN 0079 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/N2 L: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010030100360030
    emit_word(W_0138, f);
    // --- WORD 0139 @ 002213 ---
// GENERATED/FROM-LST vydach1.lst:70 N_GEN 0080 КОМАНДА 00 015 4553 ИЛИ D04553
// GENERATED/FROM-LST vydach1.lst:71 N_GEN 0081 КОМАНДА 00 000 0000 ЗП НЕТУСТ+1
// GENERATED/N2 R: +СБОР80/НЕТУСТ=001123 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015455300001124
    emit_word(W_0139, f);
    // --- WORD 0140 @ 002214 ---
// GENERATED/FROM-LST vydach1.lst:72 N_GEN 0082 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:73 N_GEN 0083 КОМАНДА 00 064 0000  Э64   Т6
// GENERATED/N2 R: +СБОР80/Т6=001136 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000641136
    // TEXT 9 _ _ 3 I °
    emit_text_word(TEXT_06, f);
    // --- WORD 0141 @ 002215 ---
// GENERATED/FROM-LST vydach1.lst:74 N_GEN 0084 КОМАНДА 00 30 04461 ПБ G04461
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300446102200000
    // TEXT / 9 С 9 _ _
    emit_text_word(TEXT_07, f);
    // === SECTION: G02216 ===
    // --- WORD 0142 @ 002216 ---
// GENERATED/FROM-LST vydach1.lst:76 N_GEN 0085 КОМАНДА 01 24 14000 G02216 УИА
// ’14000’(М1)
// GENERATED/FROM-LST vydach1.lst:77 N_GEN 0086 КОМАНДА 17 24 02000 УИА
// ВЫДАЧ1(М17)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0641400076402000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 002217 ---
// GENERATED/FROM-LST vydach1.lst:78 N_GEN 0087 КОМАНДА 16 24 77603 УИА
// ’77603’(М16)
// GENERATED/FROM-LST vydach1.lst:81 N_GEN 0088 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247760300100000
    emit_word(W_0143, f);
    // === SECTION: G02220 ===
    // --- WORD 0144 @ 002220 ---
// GENERATED/FROM-LST vydach1.lst:82 N_GEN 0089 КОМАНДА 17 000 0000 G02220 ЗП
// (М17)
// GENERATED/FROM-LST vydach1.lst:83 N_GEN 0090 КОМАНДА 16 37 02220 ЦИКЛ
// G02220(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000073702220
    emit_word(W_0144, f);
    // --- WORD 0145 @ 002221 ---
// GENERATED/FROM-LST vydach1.lst:84 N_GEN 0091 КОМАНДА 10 24 34000 УИА
// ’34000’(М10)
// GENERATED/FROM-LST vydach1.lst:85 N_GEN 0092 КОМАНДА 13 24 44000 УИА
// ’44000’(М13)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4243400056444000
    // TEXT +^ Ш _ Ы^ S _
    emit_text_word(TEXT_08, f);
    // --- WORD 0146 @ 002222 ---
// GENERATED/FROM-LST vydach1.lst:86 N_GEN 0093 КОМАНДА 17 24 34000 УИА
// ’34000’(М17)
// GENERATED/FROM-LST vydach1.lst:87 N_GEN 0094 КОМАНДА 16 24 70001 УИА
// ’70001’(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7643400072470001
    emit_word(W_0146, f);
    // --- WORD 0147 @ 002223 ---
// GENERATED/FROM-LST vydach1.lst:88 N_GEN 0095 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    // TEXT _ 0^ _ 9 _ _
    emit_text_word(TEXT_09, f);
    // === SECTION: G02224 ===
    // --- WORD 0148 @ 002224 ---
// GENERATED/FROM-LST vydach1.lst:90 N_GEN 0096 КОМАНДА 17 000 0000 G02224 ЗП
// (М17)
// GENERATED/FROM-LST vydach1.lst:91 N_GEN 0097 КОМАНДА 16 37 02224 ЦИКЛ
// G02224(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000073702224
    emit_word(W_0148, f);
    // --- WORD 0149 @ 002225 ---
// GENERATED/FROM-LST vydach1.lst:92 N_GEN 0098 КОМАНДА 17 24 10000 УИА
// ’10000’(М17)
// GENERATED/FROM-LST vydach1.lst:93 N_GEN 0099 КОМАНДА 16 24 74001 УИА
// ’74001’(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7641000072474001
    emit_word(W_0149, f);
    // === SECTION: G02226 ===
    // --- WORD 0150 @ 002226 ---
// GENERATED/FROM-LST vydach1.lst:94 N_GEN 0100 КОМАНДА 17 000 0000 G02226 ЗП
// (М17)
// GENERATED/FROM-LST vydach1.lst:95 N_GEN 0101 КОМАНДА 16 37 02226 ЦИКЛ
// G02226(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000073702226
    emit_word(W_0150, f);
    // --- WORD 0151 @ 002227 ---
// GENERATED/FROM-LST vydach1.lst:96 N_GEN 0102 КОМАНДА 00 000 0000  ЗП    ДЧАС
// GENERATED/FROM-LST vydach1.lst:97 N_GEN 0103 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/N2 L: +СБОР80/ДЧАС=000241 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000024104100000
    // TEXT _ _ Б^ ⏨ 0^ _
    emit_text_word(TEXT_10, f);
    // --- WORD 0152 @ 002230 ---
// GENERATED/FROM-LST vydach1.lst:98 N_GEN 0104 КОМАНДА 00 000 0000  ЗП    SТ
// GENERATED/FROM-LST vydach1.lst:99 N_GEN 0105 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +СБОР80/SТ=000267 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026700360130
    emit_word(W_0152, f);
    // --- WORD 0153 @ 002231 ---
// GENERATED/FROM-LST vydach1.lst:100 N_GEN 0106 КОМАНДА 00 011 4554 И D04554
// GENERATED/FROM-LST vydach1.lst:101 N_GEN 0107 КОМАНДА 00 000 0000  ЗП    ДАТА
// GENERATED/N2 R: +СБОР80/ДАТА=000240 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011455400000240
    emit_word(W_0153, f);
    // --- WORD 0154 @ 002232 ---
// GENERATED/FROM-LST vydach1.lst:102 N_GEN 0108 КОМАНДА 00 012 0000 НТЖ СЕГДАТ
// GENERATED/FROM-LST vydach1.lst:103 N_GEN 0109 КОМАНДА 00 27 02237 ПЕ G02237
// GENERATED/N2 L: +СБОР80/СЕГДАТ=000273 +extra 20000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012027302702237
    // TEXT _ А^ Ь^ - 4^ :^
    emit_text_word(TEXT_11, f);
    // --- WORD 0155 @ 002233 ---
// GENERATED/FROM-LST vydach1.lst:104 N_GEN 0110 КОМАНДА 00 010 0000 СЧ ВХОД2
// GENERATED/FROM-LST vydach1.lst:105 N_GEN 0111 КОМАНДА 00 27 02237 ПЕ G02237
// GENERATED/N2 L: +СБОР80/ВХОД2=000141 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014102702237
    emit_word(W_0155, f);
    // --- WORD 0156 @ 002234 ---
// GENERATED/FROM-LST vydach1.lst:106 N_GEN 0112 КОМАНДА 00 010 0000 СЧ ВРЕЗАП
// GENERATED/FROM-LST vydach1.lst:107 N_GEN 0113 КОМАНДА 00 036 0140 СДА 64+32
// GENERATED/N2 L: +СБОР80/ВРЕЗАП=000236 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010023600360140
    emit_word(W_0156, f);
    // --- WORD 0157 @ 002235 ---
// GENERATED/FROM-LST vydach1.lst:108 N_GEN 0114 КОМАНДА 00 005 0000  ВЧ    ВРЕТ
// GENERATED/FROM-LST vydach1.lst:109 N_GEN 0115 КОМАНДА 00 26 02237 ПО G02237
// GENERATED/N2 L: +СБОР80/ВРЕТ=000314 +extra 50000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005031402602237
    // TEXT _ ∨ Z^ - 4 :^
    emit_text_word(TEXT_12, f);
    // --- WORD 0158 @ 002236 ---
// GENERATED/FROM-LST vydach1.lst:110 N_GEN 0116 КОМАНДА 01 25 02000 СЛИА
// ВЫДАЧ1(М1)
// GENERATED/FROM-LST vydach1.lst:111 N_GEN 0117 КОМАНДА 00 30 04456 ПБ G04456
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0650200003004456
    // TEXT ‘ 4^ _ / 9 О
    emit_text_word(TEXT_13, f);
    // === SECTION: G02237 ===
    // --- WORD 0159 @ 002237 ---
// GENERATED/FROM-LST vydach1.lst:112 N_GEN 0118 КОМАНДА 01 044 0005 G02237 УИИ
// М5(М1)
// GENERATED/FROM-LST vydach1.lst:113 N_GEN 0119 КОМАНДА 16 24 77777 УИА -1(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444000572477777
    emit_word(W_0159, f);
    // === SECTION: G02240 ===
    // --- WORD 0160 @ 002240 ---
// GENERATED/FROM-LST vydach1.lst:114 N_GEN 0120 КОМАНДА 05 010 0060 G02240 СЧ
// 48(М5)
// GENERATED/FROM-LST vydach1.lst:115 N_GEN 0121 КОМАНДА 16 013 2061 СЛЦ
// D02061(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410006070132061
    emit_word(W_0160, f);
    // --- WORD 0161 @ 002241 ---
// GENERATED/FROM-LST vydach1.lst:116 N_GEN 0122 КОМАНДА 16 000 2061 ЗП
// D02061(М16)
// GENERATED/FROM-LST vydach1.lst:117 N_GEN 0123 КОМАНДА 05 25 00001 СЛИА 1(М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000206126500001
    emit_word(W_0161, f);
    // --- WORD 0162 @ 002242 ---
// GENERATED/FROM-LST vydach1.lst:118 N_GEN 0124 КОМАНДА 16 37 02240 ЦИКЛ
// G02240(М16)
// GENERATED/FROM-LST vydach1.lst:119 N_GEN 0125 КОМАНДА 16 24 77771 УИА -7(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370224072477771
    emit_word(W_0162, f);
    // --- WORD 0163 @ 002243 ---
// GENERATED/FROM-LST vydach1.lst:120 N_GEN 0126 КОМАНДА 01 044 0005 УИИ М5(М1)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444000502200000
    // TEXT ( F 5 9 _ _
    emit_text_word(TEXT_14, f);
    // === SECTION: G02244 ===
    // --- WORD 0164 @ 002244 ---
// GENERATED/FROM-LST vydach1.lst:122 N_GEN 0127 КОМАНДА 05 010 0003 G02244 СЧ
// 3(М5)
// GENERATED/FROM-LST vydach1.lst:123 N_GEN 0128 КОМАНДА 16 013 2071 СЛЦ
// D02062+7(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000370132071
    emit_word(W_0164, f);
    // --- WORD 0165 @ 002245 ---
// GENERATED/FROM-LST vydach1.lst:124 N_GEN 0129 КОМАНДА 16 000 2071 ЗП
// D02062+7(М16)
// GENERATED/FROM-LST vydach1.lst:125 N_GEN 0130 КОМАНДА 05 25 00001 СЛИА 1(М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000207126500001
    emit_word(W_0165, f);
    // --- WORD 0166 @ 002246 ---
// GENERATED/FROM-LST vydach1.lst:126 N_GEN 0131 КОМАНДА 16 37 02244 ЦИКЛ
// G02244(М16)
// GENERATED/FROM-LST vydach1.lst:127 N_GEN 0132 КОМАНДА 16 24 77741 УИА
// -31(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370224472477741
    emit_word(W_0166, f);
    // --- WORD 0167 @ 002247 ---
// GENERATED/FROM-LST vydach1.lst:128 N_GEN 0133 КОМАНДА 01 044 0005 УИИ М5(М1)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444000502200000
    // TEXT ( F 5 9 _ _
    emit_text_word(TEXT_15, f);
    // === SECTION: G02250 ===
    // --- WORD 0168 @ 002250 ---
// GENERATED/FROM-LST vydach1.lst:130 N_GEN 0134 КОМАНДА 05 010 0020 G02250 СЧ
// 16(М5)
// GENERATED/FROM-LST vydach1.lst:131 N_GEN 0135 КОМАНДА 00 011 4555 И D04555
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410002000114555
    emit_word(W_0168, f);
    // --- WORD 0169 @ 002251 ---
// GENERATED/FROM-LST vydach1.lst:132 N_GEN 0136 КОМАНДА 16 013 2174 СЛЦ
// D02136+30(М16)
// GENERATED/FROM-LST vydach1.lst:133 N_GEN 0137 КОМАНДА 16 000 2174 ЗП
// D02136+30(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7013217470002174
    emit_word(W_0169, f);
    // --- WORD 0170 @ 002252 ---
// GENERATED/FROM-LST vydach1.lst:134 N_GEN 0138 КОМАНДА 05 25 00001 СЛИА 1(М5)
// GENERATED/FROM-LST vydach1.lst:135 N_GEN 0139 КОМАНДА 16 37 02250 ЦИКЛ
// G02250(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000173702250
    emit_word(W_0170, f);
    // --- WORD 0171 @ 002253 ---
// GENERATED/FROM-LST vydach1.lst:136 N_GEN 0140 КОМАНДА 16 24 77741 УИА
// -31(М16)
// GENERATED/FROM-LST vydach1.lst:137 N_GEN 0141 КОМАНДА 01 044 0005 УИИ М5(М1)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247774104440005
    emit_word(W_0171, f);
    // === SECTION: G02254 ===
    // --- WORD 0172 @ 002254 ---
// GENERATED/FROM-LST vydach1.lst:138 N_GEN 0142 КОМАНДА 05 010 0020 G02254 СЧ
// 16(М5)
// GENERATED/FROM-LST vydach1.lst:139 N_GEN 0143 КОМАНДА 00 011 4556 И D04556
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410002000114556
    emit_word(W_0172, f);
    // --- WORD 0173 @ 002255 ---
// GENERATED/FROM-LST vydach1.lst:140 N_GEN 0144 КОМАНДА 16 015 2131 ИЛИ
// D02072+31(М16)
// GENERATED/FROM-LST vydach1.lst:141 N_GEN 0145 КОМАНДА 16 000 2131 ЗП
// D02072+31(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7015213170002131
    emit_word(W_0173, f);
    // --- WORD 0174 @ 002256 ---
// GENERATED/FROM-LST vydach1.lst:142 N_GEN 0146 КОМАНДА 05 25 00001 СЛИА 1(М5)
// GENERATED/FROM-LST vydach1.lst:143 N_GEN 0147 КОМАНДА 16 37 02254 ЦИКЛ
// G02254(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000173702254
    emit_word(W_0174, f);
    // --- WORD 0175 @ 002257 ---
// GENERATED/FROM-LST vydach1.lst:146 N_GEN 0148 КОМАНДА 01 044 0005 УИИ М5(М1)
// GENERATED/FROM-LST vydach1.lst:147 N_GEN 0149 КОМАНДА 14 24 10000 УИА
// ’10000’(М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444000562410000
    emit_word(W_0175, f);
    // --- WORD 0176 @ 002260 ---
// GENERATED/FROM-LST vydach1.lst:148 N_GEN 0150 КОМАНДА 05 25 00131 СЛИА
// ’131’(М5)
// GENERATED/FROM-LST vydach1.lst:149 N_GEN 0151 КОМАНДА 07 24 77402 УИА
// ’77402’(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650013136477402
    emit_word(W_0176, f);
    // --- WORD 0177 @ 002261 ---
// GENERATED/FROM-LST vydach1.lst:150 N_GEN 0152 КОМАНДА 06 24 77777 УИА -1(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247777702200000
    emit_word(W_0177, f);
    // === SECTION: G02262 ===
    // --- WORD 0178 @ 002262 ---
// GENERATED/FROM-LST vydach1.lst:152 N_GEN 0153 КОМАНДА 05 010 0000 G02262 СЧ
// (М5)
// GENERATED/FROM-LST vydach1.lst:153 N_GEN 0154 КОМАНДА 00 26 02276 ПО G02276
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000002602276
    emit_word(W_0178, f);
    // --- WORD 0179 @ 002263 ---
// GENERATED/FROM-LST vydach1.lst:154 N_GEN 0155 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST vydach1.lst:155 N_GEN 0156 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007624000000
    emit_word(W_0179, f);
    // --- WORD 0180 @ 002264 ---
// GENERATED/FROM-LST vydach1.lst:156 N_GEN 0157 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST vydach1.lst:157 N_GEN 0158 КОМАНДА 00 015 0000  ИЛИ   Е48
// GENERATED/N2 R: +СБОР80/Е48=000052 +extra 50000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0031000000150052
    emit_word(W_0180, f);
    // --- WORD 0181 @ 002265 ---
// GENERATED/FROM-LST vydach1.lst:158 N_GEN 0159 КОМАНДА 14 000 0000 ЗП (М14)
// GENERATED/FROM-LST vydach1.lst:159 N_GEN 0160 КОМАНДА 14 044 0016 УИИ
// М16(М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000000060440016
    emit_word(W_0181, f);
    // --- WORD 0182 @ 002266 ---
// GENERATED/FROM-LST vydach1.lst:160 N_GEN 0161 КОМАНДА 16 25 00100 СЛИА
// 64(М16)
// GENERATED/FROM-LST vydach1.lst:161 N_GEN 0162 КОМАНДА 15 24 77775 УИА -3(М15)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250010066477775
    emit_word(W_0182, f);
    // --- WORD 0183 @ 002267 ---
// GENERATED/FROM-LST vydach1.lst:162 N_GEN 0163 КОМАНДА 06 34 02270 ПИО
// G02270(М6)
// GENERATED/FROM-LST vydach1.lst:163 N_GEN 0164 КОМАНДА 16 25 00300 СЛИА
// ’300’(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3340227072500300
    emit_word(W_0183, f);
    // === SECTION: G02270 ===
    // --- WORD 0184 @ 002270 ---
// GENERATED/FROM-LST vydach1.lst:164 N_GEN 0165 КОМАНДА 05 010 0000 G02270 СЧ
// (М5)
// GENERATED/FROM-LST vydach1.lst:165 N_GEN 0166 КОМАНДА 00 26 02276 ПО G02276
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000002602276
    emit_word(W_0184, f);
    // --- WORD 0185 @ 002271 ---
// GENERATED/FROM-LST vydach1.lst:166 N_GEN 0167 КОМАНДА 15 026 0000 СД
// СДВИГ+3(М15)
// GENERATED/FROM-LST vydach1.lst:167 N_GEN 0168 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/N2 L: +СБОР80/СДВИГ=000367 +literal 00003 +extra 60000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6426037224000000
    emit_word(W_0185, f);
    // --- WORD 0186 @ 002272 ---
// GENERATED/FROM-LST vydach1.lst:168 N_GEN 0169 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST vydach1.lst:169 N_GEN 0170 КОМАНДА 16 013 0000 СЛЦ (М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000070130000
    emit_word(W_0186, f);
    // --- WORD 0187 @ 002273 ---
// GENERATED/FROM-LST vydach1.lst:170 N_GEN 0171 КОМАНДА 16 000 0000 ЗП (М16)
// GENERATED/FROM-LST vydach1.lst:171 N_GEN 0172 КОМАНДА 16 25 00100 СЛИА
// 64(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000072500100
    emit_word(W_0187, f);
    // --- WORD 0188 @ 002274 ---
// GENERATED/FROM-LST vydach1.lst:172 N_GEN 0173 КОМАНДА 06 34 02275 ПИО
// G02275(М6)
// GENERATED/FROM-LST vydach1.lst:173 N_GEN 0174 КОМАНДА 16 25 00300 СЛИА
// ’300’(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3340227572500300
    emit_word(W_0188, f);
    // === SECTION: G02275 ===
    // --- WORD 0189 @ 002275 ---
// GENERATED/FROM-LST vydach1.lst:174 N_GEN 0175 КОМАНДА 15 37 02270 G02275 ЦИКЛ
// G02270(М15)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770227002200000
    emit_word(W_0189, f);
    // === SECTION: G02276 ===
    // --- WORD 0190 @ 002276 ---
// GENERATED/FROM-LST vydach1.lst:176 N_GEN 0176 КОМАНДА 14 25 00001 G02276 СЛИА
// 1(М14)
// GENERATED/FROM-LST vydach1.lst:177 N_GEN 0177 КОМАНДА 05 25 00001 СЛИА 1(М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000126500001
    emit_word(W_0190, f);
    // --- WORD 0191 @ 002277 ---
// GENERATED/FROM-LST vydach1.lst:178 N_GEN 0178 КОМАНДА 07 37 02262 ЦИКЛ
// G02262(М7)
// GENERATED/FROM-LST vydach1.lst:179 N_GEN 0179 КОМАНДА 06 34 02304 ПИО
// G02304(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3770226233402304
    emit_word(W_0191, f);
    // --- WORD 0192 @ 002300 ---
// GENERATED/FROM-LST vydach1.lst:180 N_GEN 0180 КОМАНДА 14 24 13000 УИА
// ’13000’(М14)
// GENERATED/FROM-LST vydach1.lst:181 N_GEN 0181 КОМАНДА 01 010 0531 СЧ
// ’531’(М1)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6241300004100531
    emit_word(W_0192, f);
    // --- WORD 0193 @ 002301 ---
// GENERATED/FROM-LST vydach1.lst:182 N_GEN 0182 КОМАНДА 14 113 7777 СЛЦ -1(М14)
// GENERATED/FROM-LST vydach1.lst:183 N_GEN 0183 КОМАНДА 14 100 7777 ЗП -1(М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6113777761007777
    emit_word(W_0193, f);
    // --- WORD 0194 @ 002302 ---
// GENERATED/FROM-LST vydach1.lst:184 N_GEN 0184 КОМАНДА 07 24 77745 УИА -27(М7)
// GENERATED/FROM-LST vydach1.lst:185 N_GEN 0185 КОМАНДА 01 044 0005 УИИ М5(М1)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3647774504440005
    emit_word(W_0194, f);
    // --- WORD 0195 @ 002303 ---
// GENERATED/FROM-LST vydach1.lst:186 N_GEN 0186 КОМАНДА 05 25 00535 СЛИА
// ’535’(М5)
// GENERATED/FROM-LST vydach1.lst:187 N_GEN 0187 КОМАНДА 06 37 02262 ЦИКЛ
// G02262(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650053533702262
    emit_word(W_0195, f);
    // === SECTION: G02304 ===
    // --- WORD 0196 @ 002304 ---
// GENERATED/FROM-LST vydach1.lst:188 N_GEN 0188 КОМАНДА 06 24 77777 G02304 УИА
// -1(М6)
// GENERATED/FROM-LST vydach1.lst:189 N_GEN 0189 КОМАНДА 16 24 12400 УИА
// ’12400’(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247777772412400
    emit_word(W_0196, f);
    // --- WORD 0197 @ 002305 ---
// GENERATED/FROM-LST vydach1.lst:190 N_GEN 0190 КОМАНДА 07 24 77701 УИА -63(М7)
// GENERATED/FROM-LST vydach1.lst:191 N_GEN 0191 КОМАНДА 01 044 0005 УИИ М5(М1)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3647770104440005
    emit_word(W_0197, f);
    // --- WORD 0198 @ 002306 ---
// GENERATED/FROM-LST vydach1.lst:192 N_GEN 0192 КОМАНДА 05 25 00571 СЛИА
// ’571’(М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650057102200000
    emit_word(W_0198, f);
    // === SECTION: G02307 ===
    // --- WORD 0199 @ 002307 ---
// GENERATED/FROM-LST vydach1.lst:194 N_GEN 0193 КОМАНДА 15 24 77775 G02307 УИА
// -3(М15)
// GENERATED/FROM-LST vydach1.lst:195 N_GEN 0194 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647777524100000
    emit_word(W_0199, f);
    // --- WORD 0200 @ 002310 ---
// GENERATED/FROM-LST vydach1.lst:196 N_GEN 0195 КОМАНДА 00 26 02317 ПО G02317
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260231702200000
    emit_word(W_0200, f);
    // === SECTION: G02311 ===
    // --- WORD 0201 @ 002311 ---
// GENERATED/FROM-LST vydach1.lst:198 N_GEN 0196 КОМАНДА 05 010 0000 G02311 СЧ
// (М5)
// GENERATED/FROM-LST vydach1.lst:199 N_GEN 0197 КОМАНДА 00 26 02315 ПО G02315
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000002602315
    emit_word(W_0201, f);
    // --- WORD 0202 @ 002312 ---
// GENERATED/FROM-LST vydach1.lst:200 N_GEN 0198 КОМАНДА 00 036 0064 СДА 64-12
// GENERATED/FROM-LST vydach1.lst:201 N_GEN 0199 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006424000000
    emit_word(W_0202, f);
    // --- WORD 0203 @ 002313 ---
// GENERATED/FROM-LST vydach1.lst:202 N_GEN 0200 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST vydach1.lst:203 N_GEN 0201 КОМАНДА 00 013 0000  СЛЦ   Е5
// GENERATED/N2 R: +СБОР80/Е5=000125 +extra 30000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0031000000130125
    emit_word(W_0203, f);
    // --- WORD 0204 @ 002314 ---
// GENERATED/FROM-LST vydach1.lst:204 N_GEN 0202 КОМАНДА 16 013 0000 СЛЦ (М16)
// GENERATED/FROM-LST vydach1.lst:205 N_GEN 0203 КОМАНДА 16 000 0000 ЗП (М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7013000070000000
    emit_word(W_0204, f);
    // === SECTION: G02315 ===
    // --- WORD 0205 @ 002315 ---
// GENERATED/FROM-LST vydach1.lst:206 N_GEN 0204 КОМАНДА 16 25 00001 G02315 СЛИА
// 1(М16)
// GENERATED/FROM-LST vydach1.lst:207 N_GEN 0205 КОМАНДА 15 37 02311 ЦИКЛ
// G02311(М15)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000167702311
    emit_word(W_0205, f);
    // --- WORD 0206 @ 002316 ---
// GENERATED/FROM-LST vydach1.lst:208 N_GEN 0206 КОМАНДА 00 30 02320 ПБ G02320
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300232002200000
    emit_word(W_0206, f);
    // === SECTION: G02317 ===
    // --- WORD 0207 @ 002317 ---
// GENERATED/FROM-LST vydach1.lst:212 N_GEN 0207 КОМАНДА 16 25 00004 G02317 СЛИА
// 4(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000402200000
    emit_word(W_0207, f);
    // === SECTION: G02320 ===
    // --- WORD 0208 @ 002320 ---
// GENERATED/FROM-LST vydach1.lst:214 N_GEN 0208 КОМАНДА 05 25 00001 G02320 СЛИА
// 1(М5)
// GENERATED/FROM-LST vydach1.lst:215 N_GEN 0209 КОМАНДА 07 37 02307 ЦИКЛ
// G02307(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000137702307
    emit_word(W_0208, f);
    // --- WORD 0209 @ 002321 ---
// GENERATED/FROM-LST vydach1.lst:216 N_GEN 0210 КОМАНДА 16 24 13500 УИА
// ’13500’(М16)
// GENERATED/FROM-LST vydach1.lst:217 N_GEN 0211 КОМАНДА 01 044 0005 УИИ М5(М1)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7241350004440005
    emit_word(W_0209, f);
    // --- WORD 0210 @ 002322 ---
// GENERATED/FROM-LST vydach1.lst:218 N_GEN 0212 КОМАНДА 05 25 00671 СЛИА
// ’671’(М5)
// GENERATED/FROM-LST vydach1.lst:219 N_GEN 0213 КОМАНДА 07 24 77772 УИА -6(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650067136477772
    emit_word(W_0210, f);
    // --- WORD 0211 @ 002323 ---
// GENERATED/FROM-LST vydach1.lst:220 N_GEN 0214 КОМАНДА 06 37 02307 ЦИКЛ
// G02307(М6)
// GENERATED/FROM-LST vydach1.lst:221 N_GEN 0215 КОМАНДА 01 044 0005 УИИ М5(М1)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3370230704440005
    emit_word(W_0211, f);
    // --- WORD 0212 @ 002324 ---
// GENERATED/FROM-LST vydach1.lst:222 N_GEN 0216 КОМАНДА 05 25 00700 СЛИА
// ’700’(М5)
// GENERATED/FROM-LST vydach1.lst:223 N_GEN 0217 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650070004100000
    emit_word(W_0212, f);
    // --- WORD 0213 @ 002325 ---
// GENERATED/FROM-LST vydach1.lst:224 N_GEN 0218 КОМАНДА 00 011 4557 И D04557
// GENERATED/FROM-LST vydach1.lst:225 N_GEN 0219 КОМАНДА 06 24 76701 УИА
// ’76701’(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011455732476701
    emit_word(W_0213, f);
    // --- WORD 0214 @ 002326 ---
// GENERATED/FROM-LST vydach1.lst:226 N_GEN 0220 КОМАНДА 00 26 02330 ПО G02330
// GENERATED/FROM-LST vydach1.lst:227 N_GEN 0221 КОМАНДА 00 006 4560 ВЧОБ D04560
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260233000064560
    emit_word(W_0214, f);
    // --- WORD 0215 @ 002327 ---
// GENERATED/FROM-LST vydach1.lst:228 N_GEN 0222 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST vydach1.lst:229 N_GEN 0223 КОМАНДА 06 25 00001 СЛИА 1(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000632500001
    emit_word(W_0215, f);
    // === SECTION: G02330 ===
    // --- WORD 0216 @ 002330 ---
// GENERATED/FROM-LST vydach1.lst:230 N_GEN 0224 КОМАНДА 05 010 0000 G02330 СЧ
// (М5)
// GENERATED/FROM-LST vydach1.lst:231 N_GEN 0225 КОМАНДА 00 26 02364 ПО G02364
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000002602364
    emit_word(W_0216, f);
    // --- WORD 0217 @ 002331 ---
// GENERATED/FROM-LST vydach1.lst:232 N_GEN 0226 КОМАНДА 00 012 0000 НТЖ РАЗКОД
// GENERATED/FROM-LST vydach1.lst:233 N_GEN 0227 КОМАНДА 00 26 02364 ПО G02364
// GENERATED/N2 L: +СБОР80/РАЗКОД=000217 +extra 20000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012021702602364
    emit_word(W_0217, f);
    // --- WORD 0218 @ 002332 ---
// GENERATED/FROM-LST vydach1.lst:234 N_GEN 0228 КОМАНДА 00 012 4561 НТЖ D04561
// GENERATED/FROM-LST vydach1.lst:235 N_GEN 0229 КОМАНДА 00 26 02364 ПО G02364
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012456102602364
    emit_word(W_0218, f);
    // --- WORD 0219 @ 002333 ---
// GENERATED/FROM-LST vydach1.lst:236 N_GEN 0230 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST vydach1.lst:237 N_GEN 0231 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000360106
    emit_word(W_0219, f);
    // --- WORD 0220 @ 002334 ---
// GENERATED/FROM-LST vydach1.lst:238 N_GEN 0232 КОМАНДА 00 011 4555 И D04555
// GENERATED/FROM-LST vydach1.lst:239 N_GEN 0233 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011455500400012
    emit_word(W_0220, f);
    // --- WORD 0221 @ 002335 ---
// GENERATED/FROM-LST vydach1.lst:240 N_GEN 0234 КОМАНДА 10 045 0012 СЛИ
// М12(М10)
// GENERATED/FROM-LST vydach1.lst:241 N_GEN 0235 КОМАНДА 12 010 0000 СЧ (М12)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4045001250100000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 002336 ---
// GENERATED/FROM-LST vydach1.lst:242 N_GEN 0236 КОМАНДА 00 27 02342 ПЕ G02342
// GENERATED/FROM-LST vydach1.lst:243 N_GEN 0237 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270234224100000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 002337 ---
// GENERATED/FROM-LST vydach1.lst:244 N_GEN 0238 КОМАНДА 00 011 0000  И     Е48
// GENERATED/FROM-LST vydach1.lst:245 N_GEN 0239 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/N2 L: +СБОР80/Е48=000052 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011005250000000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 002340 ---
// GENERATED/FROM-LST vydach1.lst:246 N_GEN 0240 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST vydach1.lst:247 N_GEN 0241 КОМАНДА 12 015 0000 ИЛИ (М12)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000550150000
    emit_word(W_0224, f);
    // --- WORD 0225 @ 002341 ---
// GENERATED/FROM-LST vydach1.lst:248 N_GEN 0242 КОМАНДА 00 30 02360 ПБ G02360
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300236002200000
    emit_word(W_0225, f);
    // === SECTION: G02342 ===
    // --- WORD 0226 @ 002342 ---
// GENERATED/FROM-LST vydach1.lst:250 N_GEN 0243 КОМАНДА 05 012 0000 G02342 НТЖ
// (М5)
// GENERATED/FROM-LST vydach1.lst:251 N_GEN 0244 КОМАНДА 00 011 4562 И D04562
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2412000000114562
    emit_word(W_0226, f);
    // --- WORD 0227 @ 002343 ---
// GENERATED/FROM-LST vydach1.lst:252 N_GEN 0245 КОМАНДА 00 26 02345 ПО G02345
// GENERATED/FROM-LST vydach1.lst:253 N_GEN 0246 КОМАНДА 00 010 0000  СЧ    Е47
// GENERATED/N2 R: +СБОР80/Е47=000053 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260234500100053
    emit_word(W_0227, f);
    // --- WORD 0228 @ 002344 ---
// GENERATED/FROM-LST vydach1.lst:254 N_GEN 0247 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/FROM-LST vydach1.lst:255 N_GEN 0248 КОМАНДА 00 30 02361 ПБ G02361
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000000003002361
    emit_word(W_0228, f);
    // === SECTION: G02345 ===
    // --- WORD 0229 @ 002345 ---
// GENERATED/FROM-LST vydach1.lst:256 N_GEN 0249 КОМАНДА 12 010 0000 G02345 СЧ
// (М12)
// GENERATED/FROM-LST vydach1.lst:257 N_GEN 0250 КОМАНДА 00 011 0000 И Е30П16
// GENERATED/N2 R: +СБОР80/Е30П16=000152 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010000000110152
    emit_word(W_0229, f);
    // --- WORD 0230 @ 002346 ---
// GENERATED/FROM-LST vydach1.lst:258 N_GEN 0251 КОМАНДА 00 26 02352 ПО G02352
// GENERATED/FROM-LST vydach1.lst:259 N_GEN 0252 КОМАНДА 12 010 0000 СЧ (М12)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260235250100000
    emit_word(W_0230, f);
    // --- WORD 0231 @ 002347 ---
// GENERATED/FROM-LST vydach1.lst:260 N_GEN 0253 КОМАНДА 00 011 0000 И Е45П31
// GENERATED/FROM-LST vydach1.lst:261 N_GEN 0254 КОМАНДА 00 26 02354 ПО G02354
// GENERATED/N2 L: +СБОР80/Е45П31=000147 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011014702602354
    emit_word(W_0231, f);
    // --- WORD 0232 @ 002350 ---
// GENERATED/FROM-LST vydach1.lst:262 N_GEN 0255 КОМАНДА 00 036 0136 СДА 64+30
// GENERATED/FROM-LST vydach1.lst:263 N_GEN 0256 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013600400012
    emit_word(W_0232, f);
    // --- WORD 0233 @ 002351 ---
// GENERATED/FROM-LST vydach1.lst:264 N_GEN 0257 КОМАНДА 00 30 02345 ПБ G02345
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300234502200000
    emit_word(W_0233, f);
    // === SECTION: G02352 ===
    // --- WORD 0234 @ 002352 ---
// GENERATED/FROM-LST vydach1.lst:266 N_GEN 0258 КОМАНДА 00 042 0005 G02352 СЧИ
// М5
// GENERATED/FROM-LST vydach1.lst:267 N_GEN 0259 КОМАНДА 00 036 0061 СДА 64-15
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000500360061
    emit_word(W_0234, f);
    // --- WORD 0235 @ 002353 ---
// GENERATED/FROM-LST vydach1.lst:268 N_GEN 0260 КОМАНДА 12 015 0000 ИЛИ (М12)
// GENERATED/FROM-LST vydach1.lst:269 N_GEN 0261 КОМАНДА 00 30 02360 ПБ G02360
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5015000003002360
    emit_word(W_0235, f);
    // === SECTION: G02354 ===
    // --- WORD 0236 @ 002354 ---
// GENERATED/FROM-LST vydach1.lst:270 N_GEN 0262 КОМАНДА 00 042 0013 G02354 СЧИ
// М13
// GENERATED/FROM-LST vydach1.lst:271 N_GEN 0263 КОМАНДА 00 036 0042 СДА 64-30
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001300360042
    emit_word(W_0236, f);
    // --- WORD 0237 @ 002355 ---
// GENERATED/FROM-LST vydach1.lst:272 N_GEN 0264 КОМАНДА 12 015 0000 ИЛИ (М12)
// GENERATED/FROM-LST vydach1.lst:273 N_GEN 0265 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5015000050000000
    emit_word(W_0237, f);
    // --- WORD 0238 @ 002356 ---
// GENERATED/FROM-LST vydach1.lst:276 N_GEN 0266 КОМАНДА 13 044 0012 УИИ
// М12(М13)
// GENERATED/FROM-LST vydach1.lst:277 N_GEN 0267 КОМАНДА 13 25 00001 СЛИА 1(М13)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5444001256500001
    emit_word(W_0238, f);
    // --- WORD 0239 @ 002357 ---
// GENERATED/FROM-LST vydach1.lst:278 N_GEN 0268 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000502200000
    emit_word(W_0239, f);
    // === SECTION: G02360 ===
    // --- WORD 0240 @ 002360 ---
// GENERATED/FROM-LST vydach1.lst:280 N_GEN 0269 КОМАНДА 12 000 0000 G02360 ЗП
// (М12)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000000002200000
    emit_word(W_0240, f);
    // === SECTION: G02361 ===
    // --- WORD 0241 @ 002361 ---
// GENERATED/FROM-LST vydach1.lst:282 N_GEN 0270 КОМАНДА 05 010 0000 G02361 СЧ
// (М5)
// GENERATED/FROM-LST vydach1.lst:283 N_GEN 0271 КОМАНДА 00 011 4563 И D04563
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000114563
    emit_word(W_0241, f);
    // --- WORD 0242 @ 002362 ---
// GENERATED/FROM-LST vydach1.lst:284 N_GEN 0272 КОМАНДА 00 012 4563 НТЖ D04563
// GENERATED/FROM-LST vydach1.lst:285 N_GEN 0273 КОМАНДА 00 27 02364 ПЕ G02364
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012456302702364
    emit_word(W_0242, f);
    // --- WORD 0243 @ 002363 ---
// GENERATED/FROM-LST vydach1.lst:286 N_GEN 0274 КОМАНДА 05 25 00001 СЛИА 1(М5)
// GENERATED/FROM-LST vydach1.lst:287 N_GEN 0275 КОМАНДА 06 37 02364 ЦИКЛ
// G02364(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000133702364
    emit_word(W_0243, f);
    // === SECTION: G02364 ===
    // --- WORD 0244 @ 002364 ---
// GENERATED/FROM-LST vydach1.lst:288 N_GEN 0276 КОМАНДА 05 25 00001 G02364 СЛИА
// 1(М5)
// GENERATED/FROM-LST vydach1.lst:289 N_GEN 0277 КОМАНДА 06 37 02330 ЦИКЛ
// G02330(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000133702330
    emit_word(W_0244, f);
    // --- WORD 0245 @ 002365 ---
// GENERATED/FROM-LST vydach1.lst:290 N_GEN 0278 КОМАНДА 01 25 02000 СЛИА
// ВЫДАЧ1(М1)
// GENERATED/FROM-LST vydach1.lst:291 N_GEN 0279 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0650200000420001
    emit_word(W_0245, f);
    // --- WORD 0246 @ 002366 ---
// GENERATED/FROM-LST vydach1.lst:292 N_GEN 0280 КОМАНДА 00 012 0000 НТЖ КОНАДР
// GENERATED/FROM-LST vydach1.lst:293 N_GEN 0281 КОМАНДА 00 27 02237 ПЕ G02237
// GENERATED/N2 L: +СБОР80/КОНАДР=000313 +extra 20000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012031302702237
    emit_word(W_0246, f);
    // --- WORD 0247 @ 002367 ---
// GENERATED/FROM-LST vydach1.lst:294 N_GEN 0282 КОМАНДА 00 010 0000  СЧ    NЭВМ
// GENERATED/FROM-LST vydach1.lst:295 N_GEN 0283 КОМАНДА 00 036 0050 СДА 64-24
// GENERATED/N2 L: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010030100360050
    emit_word(W_0247, f);
    // --- WORD 0248 @ 002370 ---
// GENERATED/FROM-LST vydach1.lst:296 N_GEN 0284 КОМАНДА 00 015 4564 ИЛИ D04564
// GENERATED/FROM-LST vydach1.lst:297 N_GEN 0285 КОМАНДА 00 000 0000  ЗП    Т1+2
// GENERATED/N2 R: +СБОР80/Т1=000417 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015456400000421
    emit_word(W_0248, f);
    // --- WORD 0249 @ 002371 ---
// GENERATED/FROM-LST vydach1.lst:298 N_GEN 0286 КОМАНДА 00 010 0000  СЧ    SТ
// GENERATED/FROM-LST vydach1.lst:299 N_GEN 0287 КОМАНДА 16 31 0000 ПВ
// РАСПАК(М16)
// GENERATED/N2 L: +СБОР80/SТ=000267 +extra 00000
// GENERATED/N2 R: +СБОР80/РАСПАК=001365 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026773101365
    emit_word(W_0249, f);
    // --- WORD 0250 @ 002372 ---
// GENERATED/FROM-LST vydach1.lst:300 N_GEN 0288 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST vydach1.lst:301 N_GEN 0289 КОМАНДА 00 015 4565 ИЛИ D04565
// GENERATED/N2 L: +СБОР80/ГОД=000237 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010023700154565
    emit_word(W_0250, f);
    // --- WORD 0251 @ 002373 ---
// GENERATED/FROM-LST vydach1.lst:302 N_GEN 0290 КОМАНДА 00 000 0000  ЗП    Т1+5
// GENERATED/FROM-LST vydach1.lst:303 N_GEN 0291 КОМАНДА 00 010 0000 СЧ ЧИСМЕС
// GENERATED/N2 L: +СБОР80/Т1=000417 +literal 00005 +extra 00000
// GENERATED/N2 R: +СБОР80/ЧИСМЕС=000271 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000042400100271
    emit_word(W_0251, f);
    // --- WORD 0252 @ 002374 ---
// GENERATED/FROM-LST vydach1.lst:304 N_GEN 0292 КОМАНДА 00 015 4566 ИЛИ D04566
// GENERATED/FROM-LST vydach1.lst:305 N_GEN 0293 КОМАНДА 00 000 0000  ЗП    Т1+4
// GENERATED/N2 R: +СБОР80/Т1=000417 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015456600000423
    emit_word(W_0252, f);
    // --- WORD 0253 @ 002375 ---
// GENERATED/FROM-LST vydach1.lst:306 N_GEN 0294 КОМАНДА 00 110 1777 СЧ ’71777’
// GENERATED/FROM-LST vydach1.lst:307 N_GEN 0295 КОМАНДА 00 036 0133 СДА 64+27
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110177700360133
    emit_word(W_0253, f);
    // --- WORD 0254 @ 002376 ---
// GENERATED/FROM-LST vydach1.lst:308 N_GEN 0296 КОМАНДА 00 011 4550 И D04550
// GENERATED/FROM-LST vydach1.lst:309 N_GEN 0297 КОМАНДА 00 26 02611 ПО G02611
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011455002602611
    emit_word(W_0254, f);
    // --- WORD 0255 @ 002377 ---
// GENERATED/FROM-LST vydach1.lst:310 N_GEN 0298 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST vydach1.lst:311 N_GEN 0299 КОМАНДА 00 000 0000  ЗП    N
// GENERATED/N2 R: +СБОР80/N=000257 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100000257
    emit_word(W_0255, f);
    // --- WORD 0256 @ 002400 ---
// GENERATED/FROM-LST vydach1.lst:312 N_GEN 0300 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST vydach1.lst:313 N_GEN 0301 КОМАНДА 00 000 0000  ЗП    N1
// GENERATED/N2 R: +СБОР80/N1=000260 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000200000260
    emit_word(W_0256, f);
    // --- WORD 0257 @ 002401 ---
// GENERATED/FROM-LST vydach1.lst:314 N_GEN 0302 КОМАНДА 12 24 71777 УИА
// ’71777’(М12)
// GENERATED/FROM-LST vydach1.lst:315 N_GEN 0303 КОМАНДА 13 24 00000 УИА (М13)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247177756400000
    emit_word(W_0257, f);
    // --- WORD 0258 @ 002402 ---
// GENERATED/FROM-LST vydach1.lst:316 N_GEN 0304 КОМАНДА 00 010 0000  СЧ    NЭВМ
// GENERATED/FROM-LST vydach1.lst:317 N_GEN 0305 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/N2 L: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010030100360060
    emit_word(W_0258, f);
    // --- WORD 0259 @ 002403 ---
// GENERATED/FROM-LST vydach1.lst:318 N_GEN 0306 КОМАНДА 00 015 4567 ИЛИ D04567
// GENERATED/FROM-LST vydach1.lst:319 N_GEN 0307 КОМАНДА 00 000 0000 ЗП ЗАГТЕР+4
// GENERATED/N2 R: +СБОР80/ЗАГТЕР=000342 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015456700000346
    emit_word(W_0259, f);
    // --- WORD 0260 @ 002404 ---
// GENERATED/FROM-LST vydach1.lst:320 N_GEN 0308 КОМАНДА 00 010 0000  СЧ    SТ
// GENERATED/FROM-LST vydach1.lst:321 N_GEN 0309 КОМАНДА 16 31 0000 ПВ
// РАСПАК(М16)
// GENERATED/N2 L: +СБОР80/SТ=000267 +extra 00000
// GENERATED/N2 R: +СБОР80/РАСПАК=001365 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026773101365
    emit_word(W_0260, f);
    // --- WORD 0261 @ 002405 ---
// GENERATED/FROM-LST vydach1.lst:322 N_GEN 0310 КОМАНДА 00 015 4566 ИЛИ D04566
// GENERATED/FROM-LST vydach1.lst:323 N_GEN 0311 КОМАНДА 00 000 0000 ЗП ЗАГТЕР+6
// GENERATED/N2 R: +СБОР80/ЗАГТЕР=000342 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015456600000350
    emit_word(W_0261, f);
    // --- WORD 0262 @ 002406 ---
// GENERATED/FROM-LST vydach1.lst:324 N_GEN 0312 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST vydach1.lst:325 N_GEN 0313 КОМАНДА 00 015 4565 ИЛИ D04565
// GENERATED/N2 L: +СБОР80/ГОД=000237 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010023700154565
    emit_word(W_0262, f);
    // --- WORD 0263 @ 002407 ---
// GENERATED/FROM-LST vydach1.lst:326 N_GEN 0314 КОМАНДА 00 000 0000 ЗП ЗАГТЕР+7
// GENERATED/FROM-LST vydach1.lst:327 N_GEN 0315 КОМАНДА 01 24 77777 УИА -1(М1)
// GENERATED/N2 L: +СБОР80/ЗАГТЕР=000342 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000035106477777
    emit_word(W_0263, f);
    // --- WORD 0264 @ 002410 ---
// GENERATED/FROM-LST vydach1.lst:328 N_GEN 0316 КОМАНДА 02 24 77402 УИА
// ’77402’(М2)
// GENERATED/FROM-LST vydach1.lst:329 N_GEN 0317 КОМАНДА 03 24 10000 УИА
// ’10000’(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1247740216410000
    emit_word(W_0264, f);
    // === SECTION: G02411 ===
    // --- WORD 0265 @ 002411 ---
// GENERATED/FROM-LST vydach1.lst:330 N_GEN 0318 КОМАНДА 02 044 0017 G02411 УИИ
// М17(М2)
// GENERATED/FROM-LST vydach1.lst:331 N_GEN 0319 КОМАНДА 03 044 0016 УИИ М16(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1044001714440016
    emit_word(W_0265, f);
    // --- WORD 0266 @ 002412 ---
// GENERATED/FROM-LST vydach1.lst:332 N_GEN 0320 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0266, f);
    // === SECTION: G02413 ===
    // --- WORD 0267 @ 002413 ---
// GENERATED/FROM-LST vydach1.lst:334 N_GEN 0321 КОМАНДА 16 015 0000 G02413 ИЛИ
// (М16)
// GENERATED/FROM-LST vydach1.lst:335 N_GEN 0322 КОМАНДА 16 25 00001 СЛИА 1(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7015000072500001
    emit_word(W_0267, f);
    // --- WORD 0268 @ 002414 ---
// GENERATED/FROM-LST vydach1.lst:336 N_GEN 0323 КОМАНДА 17 37 02413 ЦИКЛ
// G02413(М17)
// GENERATED/FROM-LST vydach1.lst:337 N_GEN 0324 КОМАНДА 00 26 02575 ПО G02575
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7770241302602575
    emit_word(W_0268, f);
    // --- WORD 0269 @ 002415 ---
// GENERATED/FROM-LST vydach1.lst:338 N_GEN 0325 КОМАНДА 01 010 0000 СЧ
// ПОДКЛТ+1(М1)
// GENERATED/FROM-LST vydach1.lst:341 N_GEN 0326 КОМАНДА 00 000 0000 ЗП ЗАГТЕР+3
// GENERATED/N2 L: +СБОР80/ПОДКЛТ=000340 +literal 00001 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАГТЕР=000342 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410034100000345
    emit_word(W_0269, f);
    // --- WORD 0270 @ 002416 ---
// GENERATED/FROM-LST vydach1.lst:342 N_GEN 0327 КОМАНДА 15 24 0000 УИА
// ЗАГТЕР(М15)
// GENERATED/FROM-LST vydach1.lst:343 N_GEN 0328 КОМАНДА 17 24 00060 УИА 48(М17)
// GENERATED/N2 L: +СБОР80/ЗАГТЕР=000342 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640034276400060
    emit_word(W_0270, f);
    // --- WORD 0271 @ 002417 ---
// GENERATED/FROM-LST vydach1.lst:344 N_GEN 0329 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST vydach1.lst:345 N_GEN 0330 КОМАНДА 17 31 0000 ПВ
// ЗАПТЕК(М17)
// GENERATED/N2 R: +СБОР80/ЗАПТЕК=001311 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001777101311
    emit_word(W_0271, f);
    // --- WORD 0272 @ 002420 ---
// GENERATED/FROM-LST vydach1.lst:346 N_GEN 0331 КОМАНДА 00 010 4570 СЧ D04570
// GENERATED/FROM-LST vydach1.lst:347 N_GEN 0332 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ2(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ2=001276 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010457077101276
    emit_word(W_0272, f);
    // --- WORD 0273 @ 002421 ---
// GENERATED/FROM-LST vydach1.lst:348 N_GEN 0333 КОМАНДА 04 24 77776 УИА -2(М4)
// GENERATED/FROM-LST vydach1.lst:349 N_GEN 0334 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247777600100000
    emit_word(W_0273, f);
    // --- WORD 0274 @ 002422 ---
// GENERATED/FROM-LST vydach1.lst:350 N_GEN 0335 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026502200000
    emit_word(W_0274, f);
    // === SECTION: G02423 ===
    // --- WORD 0275 @ 002423 ---
// GENERATED/FROM-LST vydach1.lst:352 N_GEN 0336 КОМАНДА 03 044 0015 G02423 УИИ
// М15(М3)
// GENERATED/FROM-LST vydach1.lst:353 N_GEN 0337 КОМАНДА 02 044 0016 УИИ М16(М2)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1444001510440016
    emit_word(W_0275, f);
    // --- WORD 0276 @ 002424 ---
// GENERATED/FROM-LST vydach1.lst:354 N_GEN 0338 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000002200000
    emit_word(W_0276, f);
    // === SECTION: G02425 ===
    // --- WORD 0277 @ 002425 ---
// GENERATED/FROM-LST vydach1.lst:356 N_GEN 0339 КОМАНДА 15 010 0000 G02425 СЧ
// (М15)
// GENERATED/FROM-LST vydach1.lst:357 N_GEN 0340 КОМАНДА 00 26 02430 ПО G02430
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410000002602430
    emit_word(W_0277, f);
    // --- WORD 0278 @ 002426 ---
// GENERATED/FROM-LST vydach1.lst:358 N_GEN 0341 КОМАНДА 00 011 4571 И D04571
// GENERATED/FROM-LST vydach1.lst:359 N_GEN 0342 КОМАНДА 00 012 0000  НТЖ   РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 20000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011457100120265
    emit_word(W_0278, f);
    // --- WORD 0279 @ 002427 ---
// GENERATED/FROM-LST vydach1.lst:360 N_GEN 0343 КОМАНДА 00 27 02430 ПЕ G02430
// GENERATED/FROM-LST vydach1.lst:361 N_GEN 0344 КОМАНДА 05 25 00001 СЛИА 1(М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270243026500001
    emit_word(W_0279, f);
    // === SECTION: G02430 ===
    // --- WORD 0280 @ 002430 ---
// GENERATED/FROM-LST vydach1.lst:362 N_GEN 0345 КОМАНДА 15 25 00001 G02430 СЛИА
// 1(М15)
// GENERATED/FROM-LST vydach1.lst:363 N_GEN 0346 КОМАНДА 16 37 02425 ЦИКЛ
// G02425(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650000173702425
    emit_word(W_0280, f);
    // --- WORD 0281 @ 002431 ---
// GENERATED/FROM-LST vydach1.lst:364 N_GEN 0347 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST vydach1.lst:365 N_GEN 0348 КОМАНДА 04 000 2002 ЗП
// D02002(М4)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000520002002
    emit_word(W_0281, f);
    // --- WORD 0282 @ 002432 ---
// GENERATED/FROM-LST vydach1.lst:366 N_GEN 0349 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST vydach1.lst:367 N_GEN 0350 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 30000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500130131
    emit_word(W_0282, f);
    // --- WORD 0283 @ 002433 ---
// GENERATED/FROM-LST vydach1.lst:368 N_GEN 0351 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST vydach1.lst:369 N_GEN 0352 КОМАНДА 04 37 02423 ЦИКЛ
// G02423(М4)
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026523702423
    emit_word(W_0283, f);
    // --- WORD 0284 @ 002434 ---
// GENERATED/FROM-LST vydach1.lst:370 N_GEN 0353 КОМАНДА 04 24 77776 УИА -2(М4)
// GENERATED/FROM-LST vydach1.lst:371 N_GEN 0354 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247777600100000
    emit_word(W_0284, f);
    // --- WORD 0285 @ 002435 ---
// GENERATED/FROM-LST vydach1.lst:372 N_GEN 0355 КОМАНДА 00 000 0000  ЗП    NСТЗ
// GENERATED/N2 L: +СБОР80/NСТЗ=000263 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026302200000
    emit_word(W_0285, f);
    // === SECTION: G02436 ===
    // --- WORD 0286 @ 002436 ---
// GENERATED/FROM-LST vydach1.lst:374 N_GEN 0356 КОМАНДА 04 010 2002 G02436 СЧ
// D02002(М4)
// GENERATED/FROM-LST vydach1.lst:375 N_GEN 0357 КОМАНДА 00 26 02552 ПО G02552
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010200202602552
    emit_word(W_0286, f);
    // --- WORD 0287 @ 002437 ---
// GENERATED/FROM-LST vydach1.lst:376 N_GEN 0358 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST vydach1.lst:377 N_GEN 0359 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010400000265
    emit_word(W_0287, f);
    // --- WORD 0288 @ 002440 ---
// GENERATED/FROM-LST vydach1.lst:378 N_GEN 0360 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST vydach1.lst:379 N_GEN 0361 КОМАНДА 00 036 0154 СДА 64+44
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000000360154
    emit_word(W_0288, f);
    // --- WORD 0289 @ 002441 ---
// GENERATED/FROM-LST vydach1.lst:380 N_GEN 0362 КОМАНДА 00 006 0000  ВЧОБ  Е1
// GENERATED/FROM-LST vydach1.lst:381 N_GEN 0363 КОМАНДА 00 000 0000  ЗП    ЕРS
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 60000
// GENERATED/N2 R: +СБОР80/ЕРS=000247 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006013100000247
    emit_word(W_0289, f);
    // --- WORD 0290 @ 002442 ---
// GENERATED/FROM-LST vydach1.lst:382 N_GEN 0364 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST vydach1.lst:383 N_GEN 0365 КОМАНДА 00 005 0000  ВЧ    РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 50000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000050265
    emit_word(W_0290, f);
    // --- WORD 0291 @ 002443 ---
// GENERATED/FROM-LST vydach1.lst:384 N_GEN 0366 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST vydach1.lst:385 N_GEN 0367 КОМАНДА 16 24 77761 УИА
// -15(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000672477761
    emit_word(W_0291, f);
    // --- WORD 0292 @ 002444 ---
// GENERATED/FROM-LST vydach1.lst:386 N_GEN 0368 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST vydach1.lst:387 N_GEN 0369 КОМАНДА 00 000 0000  ЗП    ПРИЗ
// GENERATED/N2 R: +СБОР80/ПРИЗ=000312 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001600000312
    emit_word(W_0292, f);
    // --- WORD 0293 @ 002445 ---
// GENERATED/FROM-LST vydach1.lst:388 N_GEN 0370 КОМАНДА 06 37 02447 ЦИКЛ
// G02447(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3370244702200000
    emit_word(W_0293, f);
    // === SECTION: G02446 ===
    // --- WORD 0294 @ 002446 ---
// GENERATED/FROM-LST vydach1.lst:390 N_GEN 0371 КОМАНДА 00 010 0000 G02446 СЧ
// ЕРS
// GENERATED/FROM-LST vydach1.lst:391 N_GEN 0372 КОМАНДА 00 000 0000  ЗП    ПРИЗ
// GENERATED/N2 L: +СБОР80/ЕРS=000247 +extra 00000
// GENERATED/N2 R: +СБОР80/ПРИЗ=000312 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010024700000312
    emit_word(W_0294, f);
    // === SECTION: G02447 ===
    // --- WORD 0295 @ 002447 ---
// GENERATED/FROM-LST vydach1.lst:392 N_GEN 0373 КОМАНДА 04 010 0000 G02447 СЧ
// ВИДТЕР+2(М4)
// GENERATED/FROM-LST vydach1.lst:393 N_GEN 0374 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ВИДТЕР=000335 +literal 00002 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010033777101302
    emit_word(W_0295, f);
    // --- WORD 0296 @ 002450 ---
// GENERATED/FROM-LST vydach1.lst:394 N_GEN 0375 КОМАНДА 00 010 4570 СЧ D04570
// GENERATED/FROM-LST vydach1.lst:395 N_GEN 0376 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ2(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ2=001276 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010457077101276
    emit_word(W_0296, f);
    // --- WORD 0297 @ 002451 ---
// GENERATED/FROM-LST vydach1.lst:396 N_GEN 0377 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:397 N_GEN 0378 КОМАНДА 15 31 02517 ПВ
// G02517(М15)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067102517
    emit_word(W_0297, f);
    // --- WORD 0298 @ 002452 ---
// GENERATED/FROM-LST vydach1.lst:398 N_GEN 0379 КОМАНДА 03 044 0014 УИИ М14(М3)
// GENERATED/FROM-LST vydach1.lst:399 N_GEN 0380 КОМАНДА 00 010 0000  СЧ    ПРИЗ
// GENERATED/N2 R: +СБОР80/ПРИЗ=000312 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1444001400100312
    emit_word(W_0298, f);
    // --- WORD 0299 @ 002453 ---
// GENERATED/FROM-LST vydach1.lst:400 N_GEN 0381 КОМАНДА 00 040 0007  УИ    М7
// GENERATED/FROM-LST vydach1.lst:401 N_GEN 0382 КОМАНДА 00 010 0000  СЧ    Е40
// GENERATED/N2 R: +СБОР80/Е40=000062 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000700100062
    emit_word(W_0299, f);
    // --- WORD 0300 @ 002454 ---
// GENERATED/FROM-LST vydach1.lst:402 N_GEN 0383 КОМАНДА 00 000 0000  ЗП    SХ
// GENERATED/FROM-LST vydach1.lst:403 N_GEN 0384 КОМАНДА 00 010 4572 СЧ D04572
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000027000104572
    emit_word(W_0300, f);
    // --- WORD 0301 @ 002455 ---
// GENERATED/FROM-LST vydach1.lst:406 N_GEN 0385 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:407 N_GEN 0386 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101275
    emit_word(W_0301, f);
    // --- WORD 0302 @ 002456 ---
// GENERATED/FROM-LST vydach1.lst:408 N_GEN 0387 КОМАНДА 00 010 4573 СЧ D04573
// GENERATED/FROM-LST vydach1.lst:409 N_GEN 0388 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010457377101302
    emit_word(W_0302, f);
    // --- WORD 0303 @ 002457 ---
// GENERATED/FROM-LST vydach1.lst:410 N_GEN 0389 КОМАНДА 00 010 4572 СЧ D04572
// GENERATED/FROM-LST vydach1.lst:411 N_GEN 0390 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010457277101275
    emit_word(W_0303, f);
    // === SECTION: G02460 ===
    // --- WORD 0304 @ 002460 ---
// GENERATED/FROM-LST vydach1.lst:412 N_GEN 0391 КОМАНДА 14 010 0000 G02460 СЧ
// (М14)
// GENERATED/FROM-LST vydach1.lst:413 N_GEN 0392 КОМАНДА 00 26 02466 ПО G02466
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000002602466
    emit_word(W_0304, f);
    // --- WORD 0305 @ 002461 ---
// GENERATED/FROM-LST vydach1.lst:414 N_GEN 0393 КОМАНДА 00 011 4571 И D04571
// GENERATED/FROM-LST vydach1.lst:415 N_GEN 0394 КОМАНДА 00 012 0000  НТЖ   NСТЗ
// GENERATED/N2 R: +СБОР80/NСТЗ=000263 +extra 20000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011457100120263
    emit_word(W_0305, f);
    // --- WORD 0306 @ 002462 ---
// GENERATED/FROM-LST vydach1.lst:416 N_GEN 0395 КОМАНДА 00 27 02466 ПЕ G02466
// GENERATED/FROM-LST vydach1.lst:417 N_GEN 0396 КОМАНДА 00 010 0000  СЧ    SХ
// GENERATED/N2 R: +СБОР80/SХ=000270 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270246600100270
    emit_word(W_0306, f);
    // --- WORD 0307 @ 002463 ---
// GENERATED/FROM-LST vydach1.lst:418 N_GEN 0397 КОМАНДА 00 021 4574 РЗБ D04574
// GENERATED/FROM-LST vydach1.lst:419 N_GEN 0398 КОМАНДА 00 015 4575 ИЛИ D04575
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021457400154575
    emit_word(W_0307, f);
    // --- WORD 0308 @ 002464 ---
// GENERATED/FROM-LST vydach1.lst:420 N_GEN 0399 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:421 N_GEN 0400 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0308, f);
    // --- WORD 0309 @ 002465 ---
// GENERATED/FROM-LST vydach1.lst:422 N_GEN 0401 КОМАНДА 07 37 02466 ЦИКЛ
// G02466(М7)
// GENERATED/FROM-LST vydach1.lst:423 N_GEN 0402 КОМАНДА 00 30 02471 ПБ G02471
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3770246603002471
    emit_word(W_0309, f);
    // === SECTION: G02466 ===
    // --- WORD 0310 @ 002466 ---
// GENERATED/FROM-LST vydach1.lst:424 N_GEN 0403 КОМАНДА 14 25 00001 G02466 СЛИА
// 1(М14)
// GENERATED/FROM-LST vydach1.lst:425 N_GEN 0404 КОМАНДА 00 010 0000  СЧ    Е40
// GENERATED/N2 R: +СБОР80/Е40=000062 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6250000100100062
    emit_word(W_0310, f);
    // --- WORD 0311 @ 002467 ---
// GENERATED/FROM-LST vydach1.lst:426 N_GEN 0405 КОМАНДА 00 013 0000  СЛЦ   SХ
// GENERATED/FROM-LST vydach1.lst:427 N_GEN 0406 КОМАНДА 00 000 0000  ЗП    SХ
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 30000
// GENERATED/N2 R: +СБОР80/SХ=000270 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013027000000270
    emit_word(W_0311, f);
    // --- WORD 0312 @ 002470 ---
// GENERATED/FROM-LST vydach1.lst:428 N_GEN 0407 КОМАНДА 00 30 02460 ПБ G02460
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300246002200000
    emit_word(W_0312, f);
    // === SECTION: G02471 ===
    // --- WORD 0313 @ 002471 ---
// GENERATED/FROM-LST vydach1.lst:430 N_GEN 0408 КОМАНДА 00 010 4576 G02471 СЧ
// D04576
// GENERATED/FROM-LST vydach1.lst:431 N_GEN 0409 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010457677101275
    emit_word(W_0313, f);
    // --- WORD 0314 @ 002472 ---
// GENERATED/FROM-LST vydach1.lst:432 N_GEN 0410 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:433 N_GEN 0411 КОМАНДА 15 31 02517 ПВ
// G02517(М15)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067102517
    emit_word(W_0314, f);
    // --- WORD 0315 @ 002473 ---
// GENERATED/FROM-LST vydach1.lst:434 N_GEN 0412 КОМАНДА 10 24 77774 УИА -4(М10)
// GENERATED/FROM-LST vydach1.lst:435 N_GEN 0413 КОМАНДА 07 24 00100 УИА 64(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4247777436400100
    emit_word(W_0315, f);
    // --- WORD 0316 @ 002474 ---
// GENERATED/FROM-LST vydach1.lst:436 N_GEN 0414 КОМАНДА 01 34 02475 ПИО
// G02475(М1)
// GENERATED/FROM-LST vydach1.lst:437 N_GEN 0415 КОМАНДА 07 24 00400 УИА
// ’400’(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0740247536400400
    emit_word(W_0316, f);
    // === SECTION: G02475 ===
    // --- WORD 0317 @ 002475 ---
// GENERATED/FROM-LST vydach1.lst:438 N_GEN 0416 КОМАНДА 00 010 4572 G02475 СЧ
// D04572
// GENERATED/FROM-LST vydach1.lst:439 N_GEN 0417 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010457277101275
    emit_word(W_0317, f);
    // --- WORD 0318 @ 002476 ---
// GENERATED/FROM-LST vydach1.lst:440 N_GEN 0418 КОМАНДА 10 010 0000 СЧ
// НАЗСТР+4(М10)
// GENERATED/FROM-LST vydach1.lst:441 N_GEN 0419 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/НАЗСТР=000352 +literal 00004 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010035677101302
    emit_word(W_0318, f);
    // --- WORD 0319 @ 002477 ---
// GENERATED/FROM-LST vydach1.lst:442 N_GEN 0420 КОМАНДА 00 010 4572 СЧ D04572
// GENERATED/FROM-LST vydach1.lst:443 N_GEN 0421 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010457277101275
    emit_word(W_0319, f);
    // --- WORD 0320 @ 002500 ---
// GENERATED/FROM-LST vydach1.lst:444 N_GEN 0422 КОМАНДА 03 044 0014 УИИ М14(М3)
// GENERATED/FROM-LST vydach1.lst:445 N_GEN 0423 КОМАНДА 00 010 0000  СЧ    ПРИЗ
// GENERATED/N2 R: +СБОР80/ПРИЗ=000312 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1444001400100312
    emit_word(W_0320, f);
    // --- WORD 0321 @ 002501 ---
// GENERATED/FROM-LST vydach1.lst:446 N_GEN 0424 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000502200000
    emit_word(W_0321, f);
    // === SECTION: G02502 ===
    // --- WORD 0322 @ 002502 ---
// GENERATED/FROM-LST vydach1.lst:448 N_GEN 0425 КОМАНДА 14 010 0000 G02502 СЧ
// (М14)
// GENERATED/FROM-LST vydach1.lst:449 N_GEN 0426 КОМАНДА 00 26 02540 ПО G02540
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000002602540
    emit_word(W_0322, f);
    // --- WORD 0323 @ 002503 ---
// GENERATED/FROM-LST vydach1.lst:450 N_GEN 0427 КОМАНДА 00 011 4571 И D04571
// GENERATED/FROM-LST vydach1.lst:451 N_GEN 0428 КОМАНДА 00 012 0000  НТЖ   NСТЗ
// GENERATED/N2 R: +СБОР80/NСТЗ=000263 +extra 20000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011457100120263
    emit_word(W_0323, f);
    // --- WORD 0324 @ 002504 ---
// GENERATED/FROM-LST vydach1.lst:452 N_GEN 0429 КОМАНДА 00 27 02540 ПЕ G02540
// GENERATED/FROM-LST vydach1.lst:453 N_GEN 0430 КОМАНДА 14 044 0016 УИИ
// М16(М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270254060440016
    emit_word(W_0324, f);
    // --- WORD 0325 @ 002505 ---
// GENERATED/FROM-LST vydach1.lst:454 N_GEN 0431 КОМАНДА 07 045 0016 СЛИ М16(М7)
// GENERATED/FROM-LST vydach1.lst:455 N_GEN 0432 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3445001600420010
    emit_word(W_0325, f);
    // --- WORD 0326 @ 002506 ---
// GENERATED/FROM-LST vydach1.lst:456 N_GEN 0433 КОМАНДА 00 27 02531 ПЕ G02531
// GENERATED/FROM-LST vydach1.lst:457 N_GEN 0434 КОМАНДА 14 000 0000 ЗП (М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270253160000000
    emit_word(W_0326, f);
    // --- WORD 0327 @ 002507 ---
// GENERATED/FROM-LST vydach1.lst:458 N_GEN 0435 КОМАНДА 01 34 02510 ПИО
// G02510(М1)
// GENERATED/FROM-LST vydach1.lst:459 N_GEN 0436 КОМАНДА 16 25 00001 СЛИА 1(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0740251072500001
    emit_word(W_0327, f);
    // === SECTION: G02510 ===
    // --- WORD 0328 @ 002510 ---
// GENERATED/FROM-LST vydach1.lst:460 N_GEN 0437 КОМАНДА 16 010 0000 G02510 СЧ
// (М16)
// GENERATED/FROM-LST vydach1.lst:461 N_GEN 0438 КОМАНДА 00 27 02512 ПЕ G02512
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000002702512
    emit_word(W_0328, f);
    // --- WORD 0329 @ 002511 ---
// GENERATED/FROM-LST vydach1.lst:462 N_GEN 0439 КОМАНДА 00 010 4577 СЧ D04577
// GENERATED/FROM-LST vydach1.lst:463 N_GEN 0440 КОМАНДА 00 30 02515 ПБ G02515
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010457703002515
    emit_word(W_0329, f);
    // === SECTION: G02512 ===
    // --- WORD 0330 @ 002512 ---
// GENERATED/FROM-LST vydach1.lst:464 N_GEN 0441 КОМАНДА 00 036 0066 G02512 СДА
// 64-10
// GENERATED/FROM-LST vydach1.lst:465 N_GEN 0442 КОМАНДА 16 31 0000 ПВ
// ВРЕМЯ(М16)
// GENERATED/N2 R: +СБОР80/ВРЕМЯ=001374 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036006673101374
    emit_word(W_0330, f);
    // --- WORD 0331 @ 002513 ---
// GENERATED/FROM-LST vydach1.lst:466 N_GEN 0443 КОМАНДА 00 020 4600 СБР D04600
// GENERATED/FROM-LST vydach1.lst:467 N_GEN 0444 КОМАНДА 00 021 4601 РЗБ D04601
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0020460000214601
    emit_word(W_0331, f);
    // --- WORD 0332 @ 002514 ---
// GENERATED/FROM-LST vydach1.lst:468 N_GEN 0445 КОМАНДА 00 015 4602 ИЛИ D04602
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015460202200000
    emit_word(W_0332, f);
    // === SECTION: G02515 ===
    // --- WORD 0333 @ 002515 ---
// GENERATED/FROM-LST vydach1.lst:472 N_GEN 0446 КОМАНДА 00 22 00000 G02515 МОДА
// GENERATED/FROM-LST vydach1.lst:473 N_GEN 0447 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0333, f);
    // --- WORD 0334 @ 002516 ---
// GENERATED/FROM-LST vydach1.lst:474 N_GEN 0448 КОМАНДА 00 30 02536 ПБ G02536
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300253602200000
    emit_word(W_0334, f);
    // === SECTION: G02517 ===
    // --- WORD 0335 @ 002517 ---
// GENERATED/FROM-LST vydach1.lst:476 N_GEN 0449 КОМАНДА 00 010 0000 G02517 СЧ
// ПРИЗ
// GENERATED/FROM-LST vydach1.lst:477 N_GEN 0450 КОМАНДА 00 040 0007  УИ    М7
// GENERATED/N2 L: +СБОР80/ПРИЗ=000312 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010031200400007
    emit_word(W_0335, f);
    // --- WORD 0336 @ 002520 ---
// GENERATED/FROM-LST vydach1.lst:478 N_GEN 0451 КОМАНДА 00 010 4603 СЧ D04603
// GENERATED/FROM-LST vydach1.lst:479 N_GEN 0452 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010460377101302
    emit_word(W_0336, f);
    // === SECTION: G02521 ===
    // --- WORD 0337 @ 002521 ---
// GENERATED/FROM-LST vydach1.lst:480 N_GEN 0453 КОМАНДА 00 010 4604 G02521 СЧ
// D04604
// GENERATED/FROM-LST vydach1.lst:481 N_GEN 0454 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010460477101302
    emit_word(W_0337, f);
    // --- WORD 0338 @ 002522 ---
// GENERATED/FROM-LST vydach1.lst:482 N_GEN 0455 КОМАНДА 07 37 02521 ЦИКЛ
// G02521(М7)
// GENERATED/FROM-LST vydach1.lst:483 N_GEN 0456 КОМАНДА 00 010 4576 СЧ D04576
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3770252100104576
    emit_word(W_0338, f);
    // --- WORD 0339 @ 002523 ---
// GENERATED/FROM-LST vydach1.lst:484 N_GEN 0457 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:485 N_GEN 0458 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101275
    emit_word(W_0339, f);
    // --- WORD 0340 @ 002524 ---
// GENERATED/FROM-LST vydach1.lst:486 N_GEN 0459 КОМАНДА 15 30 00000 ПБ (М15)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0340, f);
    // === SECTION: G02525 ===
    // --- WORD 0341 @ 002525 ---
// GENERATED/FROM-LST vydach1.lst:488 N_GEN 0460 КОМАНДА 00 26 02527 G02525 ПО
// G02527
// GENERATED/FROM-LST vydach1.lst:489 N_GEN 0461 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260252773101254
    emit_word(W_0341, f);
    // --- WORD 0342 @ 002526 ---
// GENERATED/FROM-LST vydach1.lst:490 N_GEN 0462 КОМАНДА 00 011 0000 И Е40П1
// GENERATED/FROM-LST vydach1.lst:491 N_GEN 0463 КОМАНДА 00 012 4605 НТЖ D04605
// GENERATED/N2 L: +СБОР80/Е40П1=000157 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011015700124605
    emit_word(W_0342, f);
    // === SECTION: G02527 ===
    // --- WORD 0343 @ 002527 ---
// GENERATED/FROM-LST vydach1.lst:492 N_GEN 0464 КОМАНДА 00 012 4606 G02527 НТЖ
// D04606
// GENERATED/FROM-LST vydach1.lst:493 N_GEN 0465 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012460677101302
    emit_word(W_0343, f);
    // --- WORD 0344 @ 002530 ---
// GENERATED/FROM-LST vydach1.lst:494 N_GEN 0466 КОМАНДА 14 30 00000 ПБ (М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6300000002200000
    emit_word(W_0344, f);
    // === SECTION: G02531 ===
    // --- WORD 0345 @ 002531 ---
// GENERATED/FROM-LST vydach1.lst:496 N_GEN 0467 КОМАНДА 16 010 0000 G02531 СЧ
// (М16)
// GENERATED/FROM-LST vydach1.lst:497 N_GEN 0468 КОМАНДА 00 27 02533 ПЕ G02533
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000002702533
    emit_word(W_0345, f);
    // --- WORD 0346 @ 002532 ---
// GENERATED/FROM-LST vydach1.lst:498 N_GEN 0469 КОМАНДА 00 010 4577 СЧ D04577
// GENERATED/FROM-LST vydach1.lst:499 N_GEN 0470 КОМАНДА 00 30 02535 ПБ G02535
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010457703002535
    emit_word(W_0346, f);
    // === SECTION: G02533 ===
    // --- WORD 0347 @ 002533 ---
// GENERATED/FROM-LST vydach1.lst:500 N_GEN 0471 КОМАНДА 00 22 00000 G02533 МОДА
// GENERATED/FROM-LST vydach1.lst:501 N_GEN 0472 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101254
    emit_word(W_0347, f);
    // --- WORD 0348 @ 002534 ---
// GENERATED/FROM-LST vydach1.lst:502 N_GEN 0473 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST vydach1.lst:503 N_GEN 0474 КОМАНДА 00 015 4607 ИЛИ D04607
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000154607
    emit_word(W_0348, f);
    // === SECTION: G02535 ===
    // --- WORD 0349 @ 002535 ---
// GENERATED/FROM-LST vydach1.lst:504 N_GEN 0475 КОМАНДА 00 22 00000 G02535 МОДА
// GENERATED/FROM-LST vydach1.lst:505 N_GEN 0476 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0349, f);
    // === SECTION: G02536 ===
    // --- WORD 0350 @ 002536 ---
// GENERATED/FROM-LST vydach1.lst:506 N_GEN 0477 КОМАНДА 14 25 00001 G02536 СЛИА
// 1(М14)
// GENERATED/FROM-LST vydach1.lst:507 N_GEN 0478 КОМАНДА 05 37 02502 ЦИКЛ
// G02502(М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000127702502
    emit_word(W_0350, f);
    // --- WORD 0351 @ 002537 ---
// GENERATED/FROM-LST vydach1.lst:508 N_GEN 0479 КОМАНДА 00 30 02541 ПБ G02541
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300254102200000
    emit_word(W_0351, f);
    // === SECTION: G02540 ===
    // --- WORD 0352 @ 002540 ---
// GENERATED/FROM-LST vydach1.lst:510 N_GEN 0480 КОМАНДА 14 25 00001 G02540 СЛИА
// 1(М14)
// GENERATED/FROM-LST vydach1.lst:511 N_GEN 0481 КОМАНДА 00 30 02502 ПБ G02502
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000103002502
    emit_word(W_0352, f);
    // === SECTION: G02541 ===
    // --- WORD 0353 @ 002541 ---
// GENERATED/FROM-LST vydach1.lst:512 N_GEN 0482 КОМАНДА 00 010 4576 G02541 СЧ
// D04576
// GENERATED/FROM-LST vydach1.lst:513 N_GEN 0483 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010457677101275
    emit_word(W_0353, f);
    // --- WORD 0354 @ 002542 ---
// GENERATED/FROM-LST vydach1.lst:514 N_GEN 0484 КОМАНДА 07 25 00100 СЛИА 64(М7)
// GENERATED/FROM-LST vydach1.lst:515 N_GEN 0485 КОМАНДА 01 34 02544 ПИО
// G02544(М1)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3650010007402544
    emit_word(W_0354, f);
    // --- WORD 0355 @ 002543 ---
// GENERATED/FROM-LST vydach1.lst:516 N_GEN 0486 КОМАНДА 07 25 00300 СЛИА
// ’300’(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3650030002200000
    emit_word(W_0355, f);
    // === SECTION: G02544 ===
    // --- WORD 0356 @ 002544 ---
// GENERATED/FROM-LST vydach1.lst:518 N_GEN 0487 КОМАНДА 10 37 02475 G02544 ЦИКЛ
// G02475(М10)
// GENERATED/FROM-LST vydach1.lst:519 N_GEN 0488 КОМАНДА 15 31 02517 ПВ
// G02517(М15)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4370247567102517
    emit_word(W_0356, f);
    // === SECTION: G02545 ===
    // --- WORD 0357 @ 002545 ---
// GENERATED/FROM-LST vydach1.lst:520 N_GEN 0489 КОМАНДА 00 010 4576 G02545 СЧ
// D04576
// GENERATED/FROM-LST vydach1.lst:521 N_GEN 0490 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010457677101275
    emit_word(W_0357, f);
    // --- WORD 0358 @ 002546 ---
// GENERATED/FROM-LST vydach1.lst:522 N_GEN 0491 КОМАНДА 06 37 02447 ЦИКЛ
// G02447(М6)
// GENERATED/FROM-LST vydach1.lst:523 N_GEN 0492 КОМАНДА 00 010 0000  СЧ    ЕРS
// GENERATED/N2 R: +СБОР80/ЕРS=000247 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3370244700100247
    emit_word(W_0358, f);
    // --- WORD 0359 @ 002547 ---
// GENERATED/FROM-LST vydach1.lst:524 N_GEN 0493 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/FROM-LST vydach1.lst:525 N_GEN 0494 КОМАНДА 00 26 02552 ПО G02552
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 20000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012013102602552
    emit_word(W_0359, f);
    // --- WORD 0360 @ 002550 ---
// GENERATED/FROM-LST vydach1.lst:526 N_GEN 0495 КОМАНДА 00 010 0000  СЧ    ЕРS
// GENERATED/FROM-LST vydach1.lst:527 N_GEN 0496 КОМАНДА 00 012 0000  НТЖ   ПРИЗ
// GENERATED/N2 L: +СБОР80/ЕРS=000247 +extra 00000
// GENERATED/N2 R: +СБОР80/ПРИЗ=000312 +extra 20000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010024700120312
    emit_word(W_0360, f);
    // --- WORD 0361 @ 002551 ---
// GENERATED/FROM-LST vydach1.lst:528 N_GEN 0497 КОМАНДА 00 27 02446 ПЕ G02446
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270244602200000
    emit_word(W_0361, f);
    // === SECTION: G02552 ===
    // --- WORD 0362 @ 002552 ---
// GENERATED/FROM-LST vydach1.lst:530 N_GEN 0498 КОМАНДА 00 010 0000 G02552 СЧ
// Е1
// GENERATED/FROM-LST vydach1.lst:531 N_GEN 0499 КОМАНДА 00 013 0000  СЛЦ   NСТЗ
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 00000
// GENERATED/N2 R: +СБОР80/NСТЗ=000263 +extra 30000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013100130263
    emit_word(W_0362, f);
    // --- WORD 0363 @ 002553 ---
// GENERATED/FROM-LST vydach1.lst:532 N_GEN 0500 КОМАНДА 00 000 0000  ЗП    NСТЗ
// GENERATED/FROM-LST vydach1.lst:533 N_GEN 0501 КОМАНДА 04 37 02436 ЦИКЛ
// G02436(М4)
// GENERATED/N2 L: +СБОР80/NСТЗ=000263 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026323702436
    emit_word(W_0363, f);
    // --- WORD 0364 @ 002554 ---
// GENERATED/FROM-LST vydach1.lst:536 N_GEN 0502 КОМАНДА 01 34 02577 ПИО
// G02577(М1)
// GENERATED/FROM-LST vydach1.lst:537 N_GEN 0503 КОМАНДА 14 24 12400 УИА
// ’12400’(М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0740257762412400
    emit_word(W_0364, f);
    // --- WORD 0365 @ 002555 ---
// GENERATED/FROM-LST vydach1.lst:538 N_GEN 0504 КОМАНДА 14 010 0000 СЧ (М14)
// GENERATED/FROM-LST vydach1.lst:539 N_GEN 0505 КОМАНДА 00 036 0066 СДА 64-10
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000000360066
    emit_word(W_0365, f);
    // --- WORD 0366 @ 002556 ---
// GENERATED/FROM-LST vydach1.lst:540 N_GEN 0506 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:541 N_GEN 0507 КОМАНДА 16 31 0000 ПВ
// ВРЕМЯ(М16)
// GENERATED/N2 R: +СБОР80/ВРЕМЯ=001374 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101374
    emit_word(W_0366, f);
    // --- WORD 0367 @ 002557 ---
// GENERATED/FROM-LST vydach1.lst:542 N_GEN 0508 КОМАНДА 00 020 4600 СБР D04600
// GENERATED/FROM-LST vydach1.lst:543 N_GEN 0509 КОМАНДА 00 021 4601 РЗБ D04601
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0020460000214601
    emit_word(W_0367, f);
    // --- WORD 0368 @ 002560 ---
// GENERATED/FROM-LST vydach1.lst:544 N_GEN 0510 КОМАНДА 00 015 4602 ИЛИ D04602
// GENERATED/FROM-LST vydach1.lst:545 N_GEN 0511 КОМАНДА 00 000 0000 ЗП ВРОШАС+3
// GENERATED/N2 R: +СБОР80/ВРОШАС=000357 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015460200000362
    emit_word(W_0368, f);
    // --- WORD 0369 @ 002561 ---
// GENERATED/FROM-LST vydach1.lst:546 N_GEN 0512 КОМАНДА 14 24 12777 УИА
// ’12777’(М14)
// GENERATED/FROM-LST vydach1.lst:547 N_GEN 0513 КОМАНДА 14 010 0000 СЧ (М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6241277760100000
    emit_word(W_0369, f);
    // --- WORD 0370 @ 002562 ---
// GENERATED/FROM-LST vydach1.lst:548 N_GEN 0514 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:549 N_GEN 0515 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101254
    emit_word(W_0370, f);
    // --- WORD 0371 @ 002563 ---
// GENERATED/FROM-LST vydach1.lst:550 N_GEN 0516 КОМАНДА 00 000 0000 ЗП ВРОШАС+7
// GENERATED/FROM-LST vydach1.lst:551 N_GEN 0517 КОМАНДА 00 037 0002  РЖА   ’2’
// GENERATED/N2 L: +СБОР80/ВРОШАС=000357 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000036600370002
    emit_word(W_0371, f);
    // --- WORD 0372 @ 002564 ---
// GENERATED/FROM-LST vydach1.lst:552 N_GEN 0518 КОМАНДА 00 010 0000  СЧ    SХ
// GENERATED/FROM-LST vydach1.lst:553 N_GEN 0519 КОМАНДА 00 005 4610 ВЧ D04610
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010027000054610
    emit_word(W_0372, f);
    // --- WORD 0373 @ 002565 ---
// GENERATED/FROM-LST vydach1.lst:554 N_GEN 0520 КОМАНДА 00 27 02570 ПЕ G02570
// GENERATED/FROM-LST vydach1.lst:555 N_GEN 0521 КОМАНДА 15 24 77773 УИА -5(М15)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270257066477773
    emit_word(W_0373, f);
    // --- WORD 0374 @ 002566 ---
// GENERATED/FROM-LST vydach1.lst:556 N_GEN 0522 КОМАНДА 00 010 0000  СЧ    SХ
// GENERATED/FROM-LST vydach1.lst:557 N_GEN 0523 КОМАНДА 16 31 0000 ПВ
// ИЗ8УП1(М16)
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 00000
// GENERATED/N2 R: +СБОР80/ИЗ8УП1=001256 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010027073101256
    emit_word(W_0374, f);
    // --- WORD 0375 @ 002567 ---
// GENERATED/FROM-LST vydach1.lst:558 N_GEN 0524 КОМАНДА 00 000 0000 ЗП ВРОШАС+6
// GENERATED/FROM-LST vydach1.lst:559 N_GEN 0525 КОМАНДА 00 30 02572 ПБ G02572
// GENERATED/N2 L: +СБОР80/ВРОШАС=000357 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000036503002572
    emit_word(W_0375, f);
    // === SECTION: G02570 ===
    // --- WORD 0376 @ 002570 ---
// GENERATED/FROM-LST vydach1.lst:560 N_GEN 0526 КОМАНДА 00 037 0003 G02570 РЖА
// ’3’
// GENERATED/FROM-LST vydach1.lst:561 N_GEN 0527 КОМАНДА 00 010 4611 СЧ D04611
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000300104611
    emit_word(W_0376, f);
    // --- WORD 0377 @ 002571 ---
// GENERATED/FROM-LST vydach1.lst:562 N_GEN 0528 КОМАНДА 00 000 0000 ЗП ВРОШАС+6
// GENERATED/N2 L: +СБОР80/ВРОШАС=000357 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000036502200000
    emit_word(W_0377, f);
    // === SECTION: G02572 ===
    // --- WORD 0378 @ 002572 ---
// GENERATED/FROM-LST vydach1.lst:564 N_GEN 0529 КОМАНДА 15 24 0000 G02572 УИА
// ВРОШАС(М15)
// GENERATED/FROM-LST vydach1.lst:565 N_GEN 0530 КОМАНДА 17 24 00060 УИА 48(М17)
// GENERATED/N2 L: +СБОР80/ВРОШАС=000357 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640035776400060
    emit_word(W_0378, f);
    // --- WORD 0379 @ 002573 ---
// GENERATED/FROM-LST vydach1.lst:566 N_GEN 0531 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST vydach1.lst:567 N_GEN 0532 КОМАНДА 17 31 0000 ПВ
// ЗАПТЕК(М17)
// GENERATED/N2 R: +СБОР80/ЗАПТЕК=001311 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001777101311
    emit_word(W_0379, f);
    // --- WORD 0380 @ 002574 ---
// GENERATED/FROM-LST vydach1.lst:568 N_GEN 0533 КОМАНДА 00 010 4570 СЧ D04570
// GENERATED/FROM-LST vydach1.lst:569 N_GEN 0534 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ2(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ2=001276 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010457077101276
    emit_word(W_0380, f);
    // === SECTION: G02575 ===
    // --- WORD 0381 @ 002575 ---
// GENERATED/FROM-LST vydach1.lst:570 N_GEN 0535 КОМАНДА 02 24 77745 G02575 УИА
// -27(М2)
// GENERATED/FROM-LST vydach1.lst:571 N_GEN 0536 КОМАНДА 03 24 13000 УИА
// ’13000’(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1247774516413000
    emit_word(W_0381, f);
    // --- WORD 0382 @ 002576 ---
// GENERATED/FROM-LST vydach1.lst:572 N_GEN 0537 КОМАНДА 01 37 02411 ЦИКЛ
// G02411(М1)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0770241102200000
    emit_word(W_0382, f);
    // === SECTION: G02577 ===
    // --- WORD 0383 @ 002577 ---
// GENERATED/FROM-LST vydach1.lst:574 N_GEN 0538 КОМАНДА 00 010 0000 G02577 СЧ N
// GENERATED/FROM-LST vydach1.lst:575 N_GEN 0539 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/N2 L: +СБОР80/N=000257 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010025700400001
    emit_word(W_0383, f);
    // --- WORD 0384 @ 002600 ---
// GENERATED/FROM-LST vydach1.lst:576 N_GEN 0540 КОМАНДА 00 010 0000  СЧ    N1
// GENERATED/FROM-LST vydach1.lst:577 N_GEN 0541 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/N2 L: +СБОР80/N1=000260 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026000400002
    emit_word(W_0384, f);
    // --- WORD 0385 @ 002601 ---
// GENERATED/FROM-LST vydach1.lst:578 N_GEN 0542 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST vydach1.lst:579 N_GEN 0543 КОМАНДА 00 012 4612 НТЖ D04612
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001200124612
    emit_word(W_0385, f);
    // --- WORD 0386 @ 002602 ---
// GENERATED/FROM-LST vydach1.lst:580 N_GEN 0544 КОМАНДА 00 26 02611 ПО G02611
// GENERATED/FROM-LST vydach1.lst:581 N_GEN 0545 КОМАНДА 00 010 4613 СЧ D04613
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260261100104613
    emit_word(W_0386, f);
    // --- WORD 0387 @ 002603 ---
// GENERATED/FROM-LST vydach1.lst:582 N_GEN 0546 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:583 N_GEN 0547 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101275
    emit_word(W_0387, f);
    // --- WORD 0388 @ 002604 ---
// GENERATED/FROM-LST vydach1.lst:584 N_GEN 0548 КОМАНДА 00 110 1777 СЧ ’71777’
// GENERATED/FROM-LST vydach1.lst:585 N_GEN 0549 КОМАНДА 00 036 0133 СДА 64+27
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110177700360133
    emit_word(W_0388, f);
    // --- WORD 0389 @ 002605 ---
// GENERATED/FROM-LST vydach1.lst:586 N_GEN 0550 КОМАНДА 00 011 4571 И D04571
// GENERATED/FROM-LST vydach1.lst:587 N_GEN 0551 КОМАНДА 00 006 0000  ВЧОБ  Е1
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 60000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011457100060131
    emit_word(W_0389, f);
    // --- WORD 0390 @ 002606 ---
// GENERATED/FROM-LST vydach1.lst:588 N_GEN 0552 КОМАНДА 00 040 0007  УИ    М7
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000702200000
    emit_word(W_0390, f);
    // === SECTION: G02607 ===
    // --- WORD 0391 @ 002607 ---
// GENERATED/FROM-LST vydach1.lst:590 N_GEN 0553 КОМАНДА 00 22 00000 G02607 МОДА
// GENERATED/FROM-LST vydach1.lst:591 N_GEN 0554 КОМАНДА 00 064 0000  Э64   ТАБЛ
// GENERATED/N2 R: +СБОР80/ТАБЛ=001140 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000641140
    emit_word(W_0391, f);
    // --- WORD 0392 @ 002610 ---
// GENERATED/FROM-LST vydach1.lst:592 N_GEN 0555 КОМАНДА 07 37 02607 ЦИКЛ
// G02607(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3770260702200000
    emit_word(W_0392, f);
    // === SECTION: G02611 ===
    // --- WORD 0393 @ 002611 ---
// GENERATED/FROM-LST vydach1.lst:594 N_GEN 0556 КОМАНДА 00 110 1777 G02611 СЧ
// ’71777’
// GENERATED/FROM-LST vydach1.lst:595 N_GEN 0557 КОМАНДА 00 036 0111  СДА   64+9
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110177700360111
    emit_word(W_0393, f);
    // --- WORD 0394 @ 002612 ---
// GENERATED/FROM-LST vydach1.lst:596 N_GEN 0558 КОМАНДА 00 011 4550 И D04550
// GENERATED/FROM-LST vydach1.lst:597 N_GEN 0559 КОМАНДА 00 26 02652 ПО G02652
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011455002602652
    emit_word(W_0394, f);
    // --- WORD 0395 @ 002613 ---
// GENERATED/FROM-LST vydach1.lst:598 N_GEN 0560 КОМАНДА 12 24 72000 УИА
// ’72000’(М12)
// GENERATED/FROM-LST vydach1.lst:601 N_GEN 0561 КОМАНДА 13 24 00000 УИА (М13)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247200056400000
    emit_word(W_0395, f);
    // --- WORD 0396 @ 002614 ---
// GENERATED/FROM-LST vydach1.lst:602 N_GEN 0562 КОМАНДА 00 010 4614 СЧ D04614
// GENERATED/FROM-LST vydach1.lst:603 N_GEN 0563 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010461450000000
    emit_word(W_0396, f);
    // --- WORD 0397 @ 002615 ---
// GENERATED/FROM-LST vydach1.lst:604 N_GEN 0564 КОМАНДА 00 010 4615 СЧ D04615
// GENERATED/FROM-LST vydach1.lst:605 N_GEN 0565 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010461577101302
    emit_word(W_0397, f);
    // --- WORD 0398 @ 002616 ---
// GENERATED/FROM-LST vydach1.lst:606 N_GEN 0566 КОМАНДА 00 010 4616 СЧ D04616
// GENERATED/FROM-LST vydach1.lst:607 N_GEN 0567 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010461677101302
    emit_word(W_0398, f);
    // --- WORD 0399 @ 002617 ---
// GENERATED/FROM-LST vydach1.lst:608 N_GEN 0568 КОМАНДА 00 010 0000  СЧ    NЭВМ
// GENERATED/FROM-LST vydach1.lst:609 N_GEN 0569 КОМАНДА 00 036 0050 СДА 64-24
// GENERATED/N2 L: +СБОР80/NЭВМ=000301 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010030100360050
    emit_word(W_0399, f);
    // --- WORD 0400 @ 002620 ---
// GENERATED/FROM-LST vydach1.lst:610 N_GEN 0570 КОМАНДА 00 015 4564 ИЛИ D04564
// GENERATED/FROM-LST vydach1.lst:611 N_GEN 0571 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015456477101302
    emit_word(W_0400, f);
    // --- WORD 0401 @ 002621 ---
// GENERATED/FROM-LST vydach1.lst:612 N_GEN 0572 КОМАНДА 00 010 0000  СЧ    Т1+3
// GENERATED/FROM-LST vydach1.lst:613 N_GEN 0573 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/Т1=000417 +literal 00003 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010042277101302
    emit_word(W_0401, f);
    // --- WORD 0402 @ 002622 ---
// GENERATED/FROM-LST vydach1.lst:614 N_GEN 0574 КОМАНДА 00 010 0000  СЧ    SТ
// GENERATED/FROM-LST vydach1.lst:615 N_GEN 0575 КОМАНДА 16 31 0000 ПВ
// РАСПАК(М16)
// GENERATED/N2 L: +СБОР80/SТ=000267 +extra 00000
// GENERATED/N2 R: +СБОР80/РАСПАК=001365 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026773101365
    emit_word(W_0402, f);
    // --- WORD 0403 @ 002623 ---
// GENERATED/FROM-LST vydach1.lst:616 N_GEN 0576 КОМАНДА 00 015 4566 ИЛИ D04566
// GENERATED/FROM-LST vydach1.lst:617 N_GEN 0577 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015456677101302
    emit_word(W_0403, f);
    // --- WORD 0404 @ 002624 ---
// GENERATED/FROM-LST vydach1.lst:618 N_GEN 0578 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST vydach1.lst:619 N_GEN 0579 КОМАНДА 00 015 4565 ИЛИ D04565
// GENERATED/N2 L: +СБОР80/ГОД=000237 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010023700154565
    emit_word(W_0404, f);
    // --- WORD 0405 @ 002625 ---
// GENERATED/FROM-LST vydach1.lst:620 N_GEN 0580 КОМАНДА 07 24 77775 УИА -3(М7)
// GENERATED/FROM-LST vydach1.lst:621 N_GEN 0581 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3647777577101302
    emit_word(W_0405, f);
    // --- WORD 0406 @ 002626 ---
// GENERATED/FROM-LST vydach1.lst:622 N_GEN 0582 КОМАНДА 00 010 4617 СЧ D04617
// GENERATED/FROM-LST vydach1.lst:623 N_GEN 0583 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010461777101302
    emit_word(W_0406, f);
    // --- WORD 0407 @ 002627 ---
// GENERATED/FROM-LST vydach1.lst:624 N_GEN 0584 КОМАНДА 16 24 77746 УИА
// -26(М16)
// GENERATED/FROM-LST vydach1.lst:625 N_GEN 0585 КОМАНДА 06 24 0000 УИА
// СТОП+17(М6)
// GENERATED/N2 R: +СБОР80/СТОП=000023 +literal 00021 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7247774632400044
    emit_word(W_0407, f);
    // === SECTION: G02630 ===
    // --- WORD 0408 @ 002630 ---
// GENERATED/FROM-LST vydach1.lst:626 N_GEN 0586 КОМАНДА 16 010 0000 G02630 СЧ
// ШАПКД1+9(М16)
// GENERATED/FROM-LST vydach1.lst:627 N_GEN 0587 КОМАНДА 12 000 0001 ЗП 1(М12)
// GENERATED/N2 L: +СБОР80/ШАПКД1=000570 +literal 00011 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010060150000001
    emit_word(W_0408, f);
    // --- WORD 0409 @ 002631 ---
// GENERATED/FROM-LST vydach1.lst:628 N_GEN 0588 КОМАНДА 12 25 00001 СЛИА 1(М12)
// GENERATED/FROM-LST vydach1.lst:629 N_GEN 0589 КОМАНДА 16 37 02630 ЦИКЛ
// G02630(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000173702630
    emit_word(W_0409, f);
    // === SECTION: G02632 ===
    // --- WORD 0410 @ 002632 ---
// GENERATED/FROM-LST vydach1.lst:630 N_GEN 0590 КОМАНДА 00 010 2060 G02632 СЧ
// D02060
// GENERATED/FROM-LST vydach1.lst:631 N_GEN 0591 КОМАНДА 06 036 0100 СДА 64(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010206030360100
    emit_word(W_0410, f);
    // --- WORD 0411 @ 002633 ---
// GENERATED/FROM-LST vydach1.lst:632 N_GEN 0592 КОМАНДА 00 011 4555 И D04555
// GENERATED/FROM-LST vydach1.lst:633 N_GEN 0593 КОМАНДА 14 31 02525 ПВ
// G02525(М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011455563102525
    emit_word(W_0411, f);
    // --- WORD 0412 @ 002634 ---
// GENERATED/FROM-LST vydach1.lst:634 N_GEN 0594 КОМАНДА 06 25 77764 СЛИА
// -12(М6)
// GENERATED/FROM-LST vydach1.lst:635 N_GEN 0595 КОМАНДА 07 37 02632 ЦИКЛ
// G02632(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3257776437702632
    emit_word(W_0412, f);
    // --- WORD 0413 @ 002635 ---
// GENERATED/FROM-LST vydach1.lst:636 N_GEN 0596 КОМАНДА 07 24 77776 УИА -2(М7)
// GENERATED/FROM-LST vydach1.lst:637 N_GEN 0597 КОМАНДА 06 24 00030 УИА 24(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3647777632400030
    emit_word(W_0413, f);
    // === SECTION: G02636 ===
    // --- WORD 0414 @ 002636 ---
// GENERATED/FROM-LST vydach1.lst:638 N_GEN 0598 КОМАНДА 00 010 2061 G02636 СЧ
// D02061
// GENERATED/FROM-LST vydach1.lst:639 N_GEN 0599 КОМАНДА 06 036 0100 СДА 64(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010206130360100
    emit_word(W_0414, f);
    // --- WORD 0415 @ 002637 ---
// GENERATED/FROM-LST vydach1.lst:640 N_GEN 0600 КОМАНДА 00 011 4555 И D04555
// GENERATED/FROM-LST vydach1.lst:641 N_GEN 0601 КОМАНДА 14 31 02525 ПВ
// G02525(М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011455563102525
    emit_word(W_0415, f);
    // --- WORD 0416 @ 002640 ---
// GENERATED/FROM-LST vydach1.lst:642 N_GEN 0602 КОМАНДА 00 010 4611 СЧ D04611
// GENERATED/FROM-LST vydach1.lst:643 N_GEN 0603 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010461177101302
    emit_word(W_0416, f);
    // --- WORD 0417 @ 002641 ---
// GENERATED/FROM-LST vydach1.lst:644 N_GEN 0604 КОМАНДА 06 25 77764 СЛИА
// -12(М6)
// GENERATED/FROM-LST vydach1.lst:645 N_GEN 0605 КОМАНДА 07 37 02636 ЦИКЛ
// G02636(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3257776437702636
    emit_word(W_0417, f);
    // --- WORD 0418 @ 002642 ---
// GENERATED/FROM-LST vydach1.lst:646 N_GEN 0606 КОМАНДА 00 010 2061 СЧ D02061
// GENERATED/FROM-LST vydach1.lst:647 N_GEN 0607 КОМАНДА 00 036 0144 СДА 64+36
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010206100360144
    emit_word(W_0418, f);
    // --- WORD 0419 @ 002643 ---
// GENERATED/FROM-LST vydach1.lst:648 N_GEN 0608 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:649 N_GEN 0609 КОМАНДА 14 31 02525 ПВ
// G02525(М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063102525
    emit_word(W_0419, f);
    // === SECTION: G02644 ===
    // --- WORD 0420 @ 002644 ---
// GENERATED/FROM-LST vydach1.lst:650 N_GEN 0610 КОМАНДА 00 010 4620 G02644 СЧ
// D04620
// GENERATED/FROM-LST vydach1.lst:651 N_GEN 0611 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010462077101302
    emit_word(W_0420, f);
    // --- WORD 0421 @ 002645 ---
// GENERATED/FROM-LST vydach1.lst:652 N_GEN 0612 КОМАНДА 00 110 1777 СЧ ’71777’
// GENERATED/FROM-LST vydach1.lst:653 N_GEN 0613 КОМАНДА 00 036 0111  СДА   64+9
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110177700360111
    emit_word(W_0421, f);
    // --- WORD 0422 @ 002646 ---
// GENERATED/FROM-LST vydach1.lst:654 N_GEN 0614 КОМАНДА 00 011 4550 И D04550
// GENERATED/FROM-LST vydach1.lst:655 N_GEN 0615 КОМАНДА 00 006 0000  ВЧОБ  Е1
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 60000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011455000060131
    emit_word(W_0422, f);
    // --- WORD 0423 @ 002647 ---
// GENERATED/FROM-LST vydach1.lst:656 N_GEN 0616 КОМАНДА 00 040 0007  УИ    М7
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000702200000
    emit_word(W_0423, f);
    // === SECTION: G02650 ===
    // --- WORD 0424 @ 002650 ---
// GENERATED/FROM-LST vydach1.lst:658 N_GEN 0617 КОМАНДА 00 22 00000 G02650 МОДА
// GENERATED/FROM-LST vydach1.lst:659 N_GEN 0618 КОМАНДА 00 064 0000  Э64   ТАБЛ
// GENERATED/N2 R: +СБОР80/ТАБЛ=001140 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000641140
    emit_word(W_0424, f);
    // --- WORD 0425 @ 002651 ---
// GENERATED/FROM-LST vydach1.lst:660 N_GEN 0619 КОМАНДА 07 37 02650 ЦИКЛ
// G02650(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3770265002200000
    emit_word(W_0425, f);
    // === SECTION: G02652 ===
    // --- WORD 0426 @ 002652 ---
// GENERATED/FROM-LST vydach1.lst:662 N_GEN 0620 КОМАНДА 00 110 1777 G02652 СЧ
// ’71777’
// GENERATED/FROM-LST vydach1.lst:663 N_GEN 0621 КОМАНДА 00 036 0114 СДА 64+12
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110177700360114
    emit_word(W_0426, f);
    // --- WORD 0427 @ 002653 ---
// GENERATED/FROM-LST vydach1.lst:666 N_GEN 0622 КОМАНДА 00 011 4550 И D04550
// GENERATED/FROM-LST vydach1.lst:667 N_GEN 0623 КОМАНДА 00 26 03073 ПО G03073
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011455002603073
    emit_word(W_0427, f);
    // --- WORD 0428 @ 002654 ---
// GENERATED/FROM-LST vydach1.lst:668 N_GEN 0624 КОМАНДА 16 24 76701 УИА
// ’76701’(М16)
// GENERATED/FROM-LST vydach1.lst:669 N_GEN 0625 КОМАНДА 17 24 10000 УИА
// ’10000’(М17)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247670176410000
    emit_word(W_0428, f);
    // --- WORD 0429 @ 002655 ---
// GENERATED/FROM-LST vydach1.lst:670 N_GEN 0626 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST vydach1.lst:671 N_GEN 0627 КОМАНДА 00 000 0000  ЗП    ЕРS
// GENERATED/N2 R: +СБОР80/ЕРS=000247 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000000247
    emit_word(W_0429, f);
    // === SECTION: G02656 ===
    // --- WORD 0430 @ 002656 ---
// GENERATED/FROM-LST vydach1.lst:672 N_GEN 0628 КОМАНДА 17 000 0000 G02656 ЗП
// (М17)
// GENERATED/FROM-LST vydach1.lst:673 N_GEN 0629 КОМАНДА 16 37 02656 ЦИКЛ
// G02656(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000073702656
    emit_word(W_0430, f);
    // --- WORD 0431 @ 002657 ---
// GENERATED/FROM-LST vydach1.lst:674 N_GEN 0630 КОМАНДА 03 24 34001 УИА
// ’34001’(М3)
// GENERATED/FROM-LST vydach1.lst:675 N_GEN 0631 КОМАНДА 04 24 70002 УИА
// ’70002’(М4)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1643400122470002
    emit_word(W_0431, f);
    // === SECTION: G02660 ===
    // --- WORD 0432 @ 002660 ---
// GENERATED/FROM-LST vydach1.lst:676 N_GEN 0632 КОМАНДА 03 010 0000 G02660 СЧ
// (М3)
// GENERATED/FROM-LST vydach1.lst:677 N_GEN 0633 КОМАНДА 00 26 02707 ПО G02707
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000002602707
    emit_word(W_0432, f);
    // --- WORD 0433 @ 002661 ---
// GENERATED/FROM-LST vydach1.lst:678 N_GEN 0634 КОМАНДА 00 011 0000  И     Е48
// GENERATED/FROM-LST vydach1.lst:679 N_GEN 0635 КОМАНДА 00 26 02707 ПО G02707
// GENERATED/N2 L: +СБОР80/Е48=000052 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011005202602707
    emit_word(W_0433, f);
    // --- WORD 0434 @ 002662 ---
// GENERATED/FROM-LST vydach1.lst:680 N_GEN 0636 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST vydach1.lst:681 N_GEN 0637 КОМАНДА 00 011 4621 И D04621
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000000114621
    emit_word(W_0434, f);
    // === SECTION: G02663 ===
    // --- WORD 0435 @ 002663 ---
// GENERATED/FROM-LST vydach1.lst:682 N_GEN 0638 КОМАНДА 00 000 0000 G02663 ЗП
// РЯ
// GENERATED/FROM-LST vydach1.lst:683 N_GEN 0639 КОМАНДА 16 24 77777 УИА -1(М16)
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026572477777
    emit_word(W_0435, f);
    // === SECTION: G02664 ===
    // --- WORD 0436 @ 002664 ---
// GENERATED/FROM-LST vydach1.lst:684 N_GEN 0640 КОМАНДА 00 011 0000 G02664 И
// Е15П1
// GENERATED/FROM-LST vydach1.lst:685 N_GEN 0641 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/N2 L: +СБОР80/Е15П1=000165 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016500400005
    emit_word(W_0436, f);
    // --- WORD 0437 @ 002665 ---
// GENERATED/FROM-LST vydach1.lst:686 N_GEN 0642 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST vydach1.lst:687 N_GEN 0643 КОМАНДА 00 011 4622 И D04622
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000114622
    emit_word(W_0437, f);
    // --- WORD 0438 @ 002666 ---
// GENERATED/FROM-LST vydach1.lst:688 N_GEN 0644 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST vydach1.lst:689 N_GEN 0645 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000624100000
    emit_word(W_0438, f);
    // --- WORD 0439 @ 002667 ---
// GENERATED/FROM-LST vydach1.lst:690 N_GEN 0646 КОМАНДА 00 011 0000  И     Е46
// GENERATED/FROM-LST vydach1.lst:691 N_GEN 0647 КОМАНДА 00 27 02674 ПЕ G02674
// GENERATED/N2 L: +СБОР80/Е46=000054 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011005402702674
    emit_word(W_0439, f);
    // --- WORD 0440 @ 002670 ---
// GENERATED/FROM-LST vydach1.lst:692 N_GEN 0648 КОМАНДА 06 25 10000 СЛИА
// ’10000’(М6)
// GENERATED/FROM-LST vydach1.lst:693 N_GEN 0649 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3251000024100000
    emit_word(W_0440, f);
    // --- WORD 0441 @ 002671 ---
// GENERATED/FROM-LST vydach1.lst:694 N_GEN 0650 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/FROM-LST vydach1.lst:695 N_GEN 0651 КОМАНДА 00 011 0000 И Е21П1
// GENERATED/N2 R: +СБОР80/Е21П1=000163 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013000110163
    emit_word(W_0441, f);
    // --- WORD 0442 @ 002672 ---
// GENERATED/FROM-LST vydach1.lst:696 N_GEN 0652 КОМАНДА 06 013 0000  СЛЦ   (М6)
// GENERATED/FROM-LST vydach1.lst:697 N_GEN 0653 КОМАНДА 06 000 0000  ЗП    (М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3013000030000000
    emit_word(W_0442, f);
    // --- WORD 0443 @ 002673 ---
// GENERATED/FROM-LST vydach1.lst:698 N_GEN 0654 КОМАНДА 00 30 02703 ПБ G02703
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300270302200000
    emit_word(W_0443, f);
    // === SECTION: G02674 ===
    // --- WORD 0444 @ 002674 ---
// GENERATED/FROM-LST vydach1.lst:700 N_GEN 0655 КОМАНДА 00 042 0006 G02674 СЧИ
// М6
// GENERATED/FROM-LST vydach1.lst:701 N_GEN 0656 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000600360075
    emit_word(W_0444, f);
    // --- WORD 0445 @ 002675 ---
// GENERATED/FROM-LST vydach1.lst:702 N_GEN 0657 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST vydach1.lst:703 N_GEN 0658 КОМАНДА 06 25 10100 СЛИА
// ’10100’(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000632510100
    emit_word(W_0445, f);
    // --- WORD 0446 @ 002676 ---
// GENERATED/FROM-LST vydach1.lst:704 N_GEN 0659 КОМАНДА 07 24 00060 УИА 48(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3640006002200000
    emit_word(W_0446, f);
    // === SECTION: G02677 ===
    // --- WORD 0447 @ 002677 ---
// GENERATED/FROM-LST vydach1.lst:706 N_GEN 0660 КОМАНДА 05 010 0001 G02677 СЧ
// 1(М5)
// GENERATED/FROM-LST vydach1.lst:707 N_GEN 0661 КОМАНДА 07 036 0072 СДА
// 64-6(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000134360072
    emit_word(W_0447, f);
    // --- WORD 0448 @ 002700 ---
// GENERATED/FROM-LST vydach1.lst:708 N_GEN 0662 КОМАНДА 00 011 4622 И D04622
// GENERATED/FROM-LST vydach1.lst:709 N_GEN 0663 КОМАНДА 06 013 0000  СЛЦ   (М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011462230130000
    emit_word(W_0448, f);
    // --- WORD 0449 @ 002701 ---
// GENERATED/FROM-LST vydach1.lst:710 N_GEN 0664 КОМАНДА 06 000 0000  ЗП    (М6)
// GENERATED/FROM-LST vydach1.lst:711 N_GEN 0665 КОМАНДА 07 25 77772 СЛИА -6(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000036577772
    emit_word(W_0449, f);
    // --- WORD 0450 @ 002702 ---
// GENERATED/FROM-LST vydach1.lst:712 N_GEN 0666 КОМАНДА 06 25 00001 СЛИА 1(М6)
// GENERATED/FROM-LST vydach1.lst:713 N_GEN 0667 КОМАНДА 07 35 02677 ПИНО
// G02677(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3250000137502677
    emit_word(W_0450, f);
    // === SECTION: G02703 ===
    // --- WORD 0451 @ 002703 ---
// GENERATED/FROM-LST vydach1.lst:714 N_GEN 0668 КОМАНДА 00 010 0000 G02703 СЧ
// РЯ
// GENERATED/FROM-LST vydach1.lst:715 N_GEN 0669 КОМАНДА 00 036 0117 СДА 64+15
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500360117
    emit_word(W_0451, f);
    // --- WORD 0452 @ 002704 ---
// GENERATED/FROM-LST vydach1.lst:716 N_GEN 0670 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST vydach1.lst:717 N_GEN 0671 КОМАНДА 00 26 02707 ПО G02707
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026502602707
    emit_word(W_0452, f);
    // --- WORD 0453 @ 002705 ---
// GENERATED/FROM-LST vydach1.lst:718 N_GEN 0672 КОМАНДА 16 37 02664 ЦИКЛ
// G02664(М16)
// GENERATED/FROM-LST vydach1.lst:719 N_GEN 0673 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370266400400005
    emit_word(W_0453, f);
    // --- WORD 0454 @ 002706 ---
// GENERATED/FROM-LST vydach1.lst:720 N_GEN 0674 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST vydach1.lst:721 N_GEN 0675 КОМАНДА 00 30 02663 ПБ G02663
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000003002663
    emit_word(W_0454, f);
    // === SECTION: G02707 ===
    // --- WORD 0455 @ 002707 ---
// GENERATED/FROM-LST vydach1.lst:722 N_GEN 0676 КОМАНДА 03 25 00001 G02707 СЛИА
// 1(М3)
// GENERATED/FROM-LST vydach1.lst:723 N_GEN 0677 КОМАНДА 04 37 02660 ЦИКЛ
// G02660(М4)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1650000123702660
    emit_word(W_0455, f);
    // --- WORD 0456 @ 002710 ---
// GENERATED/FROM-LST vydach1.lst:724 N_GEN 0678 КОМАНДА 12 24 71777 УИА
// ’71777’(М12)
// GENERATED/FROM-LST vydach1.lst:725 N_GEN 0679 КОМАНДА 13 24 00000 УИА (М13)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247177756400000
    emit_word(W_0456, f);
    // --- WORD 0457 @ 002711 ---
// GENERATED/FROM-LST vydach1.lst:726 N_GEN 0680 КОМАНДА 00 010 4623 СЧ D04623
// GENERATED/FROM-LST vydach1.lst:727 N_GEN 0681 КОМАНДА 00 000 0000  ЗП    Т1
// GENERATED/N2 R: +СБОР80/Т1=000417 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010462300000417
    emit_word(W_0457, f);
    // --- WORD 0458 @ 002712 ---
// GENERATED/FROM-LST vydach1.lst:728 N_GEN 0682 КОМАНДА 15 24 0000 УИА Т1(М15)
// GENERATED/FROM-LST vydach1.lst:731 N_GEN 0683 КОМАНДА 17 24 00432 УИА
// ’432’(М17)
// GENERATED/N2 L: +СБОР80/Т1=000417 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640041776400432
    emit_word(W_0458, f);
    // --- WORD 0459 @ 002713 ---
// GENERATED/FROM-LST vydach1.lst:732 N_GEN 0684 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST vydach1.lst:733 N_GEN 0685 КОМАНДА 17 31 0000 ПВ
// ЗАПТЕК(М17)
// GENERATED/N2 R: +СБОР80/ЗАПТЕК=001311 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001777101311
    emit_word(W_0459, f);
    // --- WORD 0460 @ 002714 ---
// GENERATED/FROM-LST vydach1.lst:734 N_GEN 0686 КОМАНДА 03 24 10000 УИА
// ’10000’(М3)
// GENERATED/FROM-LST vydach1.lst:735 N_GEN 0687 КОМАНДА 04 24 77701 УИА -63(М4)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1641000022477701
    emit_word(W_0460, f);
    // --- WORD 0461 @ 002715 ---
// GENERATED/FROM-LST vydach1.lst:736 N_GEN 0688 КОМАНДА 16 24 77762 УИА
// -14(М16)
// GENERATED/FROM-LST vydach1.lst:737 N_GEN 0689 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247776200100000
    emit_word(W_0461, f);
    // === SECTION: G02716 ===
    // --- WORD 0462 @ 002716 ---
// GENERATED/FROM-LST vydach1.lst:738 N_GEN 0690 КОМАНДА 16 000 2016 G02716 ЗП
// D02016(М16)
// GENERATED/FROM-LST vydach1.lst:739 N_GEN 0691 КОМАНДА 16 37 02716 ЦИКЛ
// G02716(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000201673702716
    emit_word(W_0462, f);
    // === SECTION: G02717 ===
    // --- WORD 0463 @ 002717 ---
// GENERATED/FROM-LST vydach1.lst:740 N_GEN 0692 КОМАНДА 03 010 0000 G02717 СЧ
// (М3)
// GENERATED/FROM-LST vydach1.lst:741 N_GEN 0693 КОМАНДА 00 26 03005 ПО G03005
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000002603005
    emit_word(W_0463, f);
    // --- WORD 0464 @ 002720 ---
// GENERATED/FROM-LST vydach1.lst:742 N_GEN 0694 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST vydach1.lst:743 N_GEN 0695 КОМАНДА 00 011 4622 И D04622
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000300114622
    emit_word(W_0464, f);
    // --- WORD 0465 @ 002721 ---
// GENERATED/FROM-LST vydach1.lst:744 N_GEN 0696 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST vydach1.lst:745 N_GEN 0697 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007500400006
    emit_word(W_0465, f);
    // --- WORD 0466 @ 002722 ---
// GENERATED/FROM-LST vydach1.lst:746 N_GEN 0698 КОМАНДА 00 036 0031 СДА 64-39
// GENERATED/FROM-LST vydach1.lst:747 N_GEN 0699 КОМАНДА 00 021 4624 РЗБ D04624
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003100214624
    emit_word(W_0466, f);
    // --- WORD 0467 @ 002723 ---
// GENERATED/FROM-LST vydach1.lst:748 N_GEN 0700 КОМАНДА 00 015 4625 ИЛИ D04625
// GENERATED/FROM-LST vydach1.lst:749 N_GEN 0701 КОМАНДА 06 25 10100 СЛИА
// ’10100’(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015462532510100
    emit_word(W_0467, f);
    // --- WORD 0468 @ 002724 ---
// GENERATED/FROM-LST vydach1.lst:750 N_GEN 0702 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:751 N_GEN 0703 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ5(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ5=001301 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101301
    emit_word(W_0468, f);
    // --- WORD 0469 @ 002725 ---
// GENERATED/FROM-LST vydach1.lst:752 N_GEN 0704 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST vydach1.lst:753 N_GEN 0705 КОМАНДА 00 013 2013 СЛЦ D02013
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000000132013
    emit_word(W_0469, f);
    // --- WORD 0470 @ 002726 ---
// GENERATED/FROM-LST vydach1.lst:754 N_GEN 0706 КОМАНДА 00 000 2013 ЗП D02013
// GENERATED/FROM-LST vydach1.lst:755 N_GEN 0707 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000201314100000
    emit_word(W_0470, f);
    // --- WORD 0471 @ 002727 ---
// GENERATED/FROM-LST vydach1.lst:756 N_GEN 0708 КОМАНДА 07 24 00000  УИА   (М7)
// GENERATED/FROM-LST vydach1.lst:757 N_GEN 0709 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3640000073101254
    emit_word(W_0471, f);
    // --- WORD 0472 @ 002730 ---
// GENERATED/FROM-LST vydach1.lst:758 N_GEN 0710 КОМАНДА 05 24 77771 УИА -7(М5)
// GENERATED/FROM-LST vydach1.lst:759 N_GEN 0711 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2647777177101302
    emit_word(W_0472, f);
    // --- WORD 0473 @ 002731 ---
// GENERATED/FROM-LST vydach1.lst:760 N_GEN 0712 КОМАНДА 00 010 4572 СЧ D04572
// GENERATED/FROM-LST vydach1.lst:761 N_GEN 0713 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010457277101275
    emit_word(W_0473, f);
    // === SECTION: G02732 ===
    // --- WORD 0474 @ 002732 ---
// GENERATED/FROM-LST vydach1.lst:762 N_GEN 0714 КОМАНДА 06 010 0000 G02732 СЧ
// (М6)
// GENERATED/FROM-LST vydach1.lst:763 N_GEN 0715 КОМАНДА 00 27 02734 ПЕ G02734
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010000002702734
    emit_word(W_0474, f);
    // --- WORD 0475 @ 002733 ---
// GENERATED/FROM-LST vydach1.lst:764 N_GEN 0716 КОМАНДА 00 010 4611 СЧ D04611
// GENERATED/FROM-LST vydach1.lst:765 N_GEN 0717 КОМАНДА 00 30 02741 ПБ G02741
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010461103002741
    emit_word(W_0475, f);
    // === SECTION: G02734 ===
    // --- WORD 0476 @ 002734 ---
// GENERATED/FROM-LST vydach1.lst:766 N_GEN 0718 КОМАНДА 00 013 2010 G02734 СЛЦ
// D02010
// GENERATED/FROM-LST vydach1.lst:767 N_GEN 0719 КОМАНДА 00 000 2010 ЗП D02010
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013201000002010
    emit_word(W_0476, f);
    // --- WORD 0477 @ 002735 ---
// GENERATED/FROM-LST vydach1.lst:768 N_GEN 0720 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/FROM-LST vydach1.lst:769 N_GEN 0721 КОМАНДА 07 013 2000 СЛЦ
// ВЫДАЧ1(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010000034132000
    emit_word(W_0477, f);
    // --- WORD 0478 @ 002736 ---
// GENERATED/FROM-LST vydach1.lst:770 N_GEN 0722 КОМАНДА 07 000 2000 ЗП
// ВЫДАЧ1(М7)
// GENERATED/FROM-LST vydach1.lst:771 N_GEN 0723 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400200030100000
    emit_word(W_0478, f);
    // --- WORD 0479 @ 002737 ---
// GENERATED/FROM-LST vydach1.lst:772 N_GEN 0724 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:773 N_GEN 0725 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101254
    emit_word(W_0479, f);
    // --- WORD 0480 @ 002740 ---
// GENERATED/FROM-LST vydach1.lst:774 N_GEN 0726 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST vydach1.lst:775 N_GEN 0727 КОМАНДА 00 015 4626 ИЛИ D04626
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000154626
    emit_word(W_0480, f);
    // === SECTION: G02741 ===
    // --- WORD 0481 @ 002741 ---
// GENERATED/FROM-LST vydach1.lst:776 N_GEN 0728 КОМАНДА 00 22 00000 G02741 МОДА
// GENERATED/FROM-LST vydach1.lst:777 N_GEN 0729 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0481, f);
    // --- WORD 0482 @ 002742 ---
// GENERATED/FROM-LST vydach1.lst:778 N_GEN 0730 КОМАНДА 06 25 00001 СЛИА 1(М6)
// GENERATED/FROM-LST vydach1.lst:779 N_GEN 0731 КОМАНДА 07 25 00001 СЛИА 1(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3250000136500001
    emit_word(W_0482, f);
    // --- WORD 0483 @ 002743 ---
// GENERATED/FROM-LST vydach1.lst:780 N_GEN 0732 КОМАНДА 05 37 02732 ЦИКЛ
// G02732(М5)
// GENERATED/FROM-LST vydach1.lst:781 N_GEN 0733 КОМАНДА 00 010 4572 СЧ D04572
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2770273200104572
    emit_word(W_0483, f);
    // --- WORD 0484 @ 002744 ---
// GENERATED/FROM-LST vydach1.lst:782 N_GEN 0734 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:783 N_GEN 0735 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101275
    emit_word(W_0484, f);
    // --- WORD 0485 @ 002745 ---
// GENERATED/FROM-LST vydach1.lst:784 N_GEN 0736 КОМАНДА 00 010 2010 СЧ D02010
// GENERATED/FROM-LST vydach1.lst:785 N_GEN 0737 КОМАНДА 00 27 02747 ПЕ G02747
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010201002702747
    emit_word(W_0485, f);
    // --- WORD 0486 @ 002746 ---
// GENERATED/FROM-LST vydach1.lst:786 N_GEN 0738 КОМАНДА 00 010 4577 СЧ D04577
// GENERATED/FROM-LST vydach1.lst:787 N_GEN 0739 КОМАНДА 00 30 02751 ПБ G02751
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010457703002751
    emit_word(W_0486, f);
    // === SECTION: G02747 ===
    // --- WORD 0487 @ 002747 ---
// GENERATED/FROM-LST vydach1.lst:788 N_GEN 0740 КОМАНДА 00 22 00000 G02747 МОДА
// GENERATED/FROM-LST vydach1.lst:789 N_GEN 0741 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101254
    emit_word(W_0487, f);
    // --- WORD 0488 @ 002750 ---
// GENERATED/FROM-LST vydach1.lst:790 N_GEN 0742 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST vydach1.lst:791 N_GEN 0743 КОМАНДА 00 015 4627 ИЛИ D04627
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000154627
    emit_word(W_0488, f);
    // === SECTION: G02751 ===
    // --- WORD 0489 @ 002751 ---
// GENERATED/FROM-LST vydach1.lst:792 N_GEN 0744 КОМАНДА 00 22 00000 G02751 МОДА
// GENERATED/FROM-LST vydach1.lst:793 N_GEN 0745 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0489, f);
    // --- WORD 0490 @ 002752 ---
// GENERATED/FROM-LST vydach1.lst:796 N_GEN 0746 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST vydach1.lst:797 N_GEN 0747 КОМАНДА 00 015 0000  ИЛИ   С640
// GENERATED/N2 R: +СБОР80/С640=000166 +extra 50000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000000150166
    emit_word(W_0490, f);
    // --- WORD 0491 @ 002753 ---
// GENERATED/FROM-LST vydach1.lst:798 N_GEN 0748 КОМАНДА 00 037 0000  РЖА
// GENERATED/FROM-LST vydach1.lst:799 N_GEN 0749 КОМАНДА 00 017 4630 УМН D04630
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000000174630
    emit_word(W_0491, f);
    // --- WORD 0492 @ 002754 ---
// GENERATED/FROM-LST vydach1.lst:800 N_GEN 0750 КОМАНДА 00 037 0003  РЖА   ’3’
// GENERATED/FROM-LST vydach1.lst:801 N_GEN 0751 КОМАНДА 00 004 0000  СЛ    С640
// GENERATED/N2 R: +СБОР80/С640=000166 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0037000300040166
    emit_word(W_0492, f);
    // --- WORD 0493 @ 002755 ---
// GENERATED/FROM-LST vydach1.lst:802 N_GEN 0752 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST vydach1.lst:803 N_GEN 0753 КОМАНДА 00 004 2011 СЛ D02011
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500042011
    emit_word(W_0493, f);
    // --- WORD 0494 @ 002756 ---
// GENERATED/FROM-LST vydach1.lst:804 N_GEN 0754 КОМАНДА 00 000 2011 ЗП D02011
// GENERATED/FROM-LST vydach1.lst:805 N_GEN 0755 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000201100100265
    emit_word(W_0494, f);
    // --- WORD 0495 @ 002757 ---
// GENERATED/FROM-LST vydach1.lst:806 N_GEN 0756 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:807 N_GEN 0757 КОМАНДА 16 31 0000 ПВ
// ВРЕМЯ0(М16)
// GENERATED/N2 R: +СБОР80/ВРЕМЯ0=001376 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101376
    emit_word(W_0495, f);
    // --- WORD 0496 @ 002760 ---
// GENERATED/FROM-LST vydach1.lst:808 N_GEN 0758 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST vydach1.lst:809 N_GEN 0759 КОМАНДА 00 011 0000 И Е44П33
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е44П33=000150 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500110150
    emit_word(W_0496, f);
    // --- WORD 0497 @ 002761 ---
// GENERATED/FROM-LST vydach1.lst:810 N_GEN 0760 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST vydach1.lst:811 N_GEN 0761 КОМАНДА 00 015 4631 ИЛИ D04631
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011000154631
    emit_word(W_0497, f);
    // --- WORD 0498 @ 002762 ---
// GENERATED/FROM-LST vydach1.lst:812 N_GEN 0762 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:813 N_GEN 0763 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ4(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ4=001300 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101300
    emit_word(W_0498, f);
    // --- WORD 0499 @ 002763 ---
// GENERATED/FROM-LST vydach1.lst:814 N_GEN 0764 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST vydach1.lst:815 N_GEN 0765 КОМАНДА 00 011 0000 И Е32П17
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е32П17=000151 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500110151
    emit_word(W_0499, f);
    // --- WORD 0500 @ 002764 ---
// GENERATED/FROM-LST vydach1.lst:816 N_GEN 0766 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST vydach1.lst:817 N_GEN 0767 КОМАНДА 00 015 4632 ИЛИ D04632
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000154632
    emit_word(W_0500, f);
    // --- WORD 0501 @ 002765 ---
// GENERATED/FROM-LST vydach1.lst:818 N_GEN 0768 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:819 N_GEN 0769 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101277
    emit_word(W_0501, f);
    // --- WORD 0502 @ 002766 ---
// GENERATED/FROM-LST vydach1.lst:820 N_GEN 0770 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST vydach1.lst:821 N_GEN 0771 КОМАНДА 00 036 0040 СДА 64-32
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500360040
    emit_word(W_0502, f);
    // --- WORD 0503 @ 002767 ---
// GENERATED/FROM-LST vydach1.lst:822 N_GEN 0772 КОМАНДА 00 015 4633 ИЛИ D04633
// GENERATED/FROM-LST vydach1.lst:823 N_GEN 0773 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015463377101302
    emit_word(W_0503, f);
    // --- WORD 0504 @ 002770 ---
// GENERATED/FROM-LST vydach1.lst:824 N_GEN 0774 КОМАНДА 00 010 2010 СЧ D02010
// GENERATED/FROM-LST vydach1.lst:825 N_GEN 0775 КОМАНДА 00 015 0000  ИЛИ   С640
// GENERATED/N2 R: +СБОР80/С640=000166 +extra 50000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201000150166
    emit_word(W_0504, f);
    // --- WORD 0505 @ 002771 ---
// GENERATED/FROM-LST vydach1.lst:826 N_GEN 0776 КОМАНДА 00 037 0000  РЖА
// GENERATED/FROM-LST vydach1.lst:827 N_GEN 0777 КОМАНДА 00 017 4630 УМН D04630
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000000174630
    emit_word(W_0505, f);
    // --- WORD 0506 @ 002772 ---
// GENERATED/FROM-LST vydach1.lst:828 N_GEN 0778 КОМАНДА 00 037 0003  РЖА   ’3’
// GENERATED/FROM-LST vydach1.lst:829 N_GEN 0779 КОМАНДА 00 004 0000  СЛ    С640
// GENERATED/N2 R: +СБОР80/С640=000166 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0037000300040166
    emit_word(W_0506, f);
    // --- WORD 0507 @ 002773 ---
// GENERATED/FROM-LST vydach1.lst:830 N_GEN 0780 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:831 N_GEN 0781 КОМАНДА 16 31 0000 ПВ
// ВРЕМЯ0(М16)
// GENERATED/N2 R: +СБОР80/ВРЕМЯ0=001376 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101376
    emit_word(W_0507, f);
    // --- WORD 0508 @ 002774 ---
// GENERATED/FROM-LST vydach1.lst:832 N_GEN 0782 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST vydach1.lst:833 N_GEN 0783 КОМАНДА 00 011 0000 И Е44П33
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е44П33=000150 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500110150
    emit_word(W_0508, f);
    // --- WORD 0509 @ 002775 ---
// GENERATED/FROM-LST vydach1.lst:834 N_GEN 0784 КОМАНДА 00 015 4632 ИЛИ D04632
// GENERATED/FROM-LST vydach1.lst:835 N_GEN 0785 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015463277101277
    emit_word(W_0509, f);
    // --- WORD 0510 @ 002776 ---
// GENERATED/FROM-LST vydach1.lst:836 N_GEN 0786 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST vydach1.lst:837 N_GEN 0787 КОМАНДА 00 011 0000 И Е32П17
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е32П17=000151 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500110151
    emit_word(W_0510, f);
    // --- WORD 0511 @ 002777 ---
// GENERATED/FROM-LST vydach1.lst:838 N_GEN 0788 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST vydach1.lst:839 N_GEN 0789 КОМАНДА 00 015 4634 ИЛИ D04634
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000154634
    emit_word(W_0511, f);
    // --- WORD 0512 @ 003000 ---
// GENERATED/FROM-LST vydach1.lst:840 N_GEN 0790 КОМАНДА 00 000 0000  ЗП    SХ
// GENERATED/FROM-LST vydach1.lst:841 N_GEN 0791 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 00000
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000027000100265
    emit_word(W_0512, f);
    // --- WORD 0513 @ 003001 ---
// GENERATED/FROM-LST vydach1.lst:842 N_GEN 0792 КОМАНДА 00 011 0000 И Е16П1
// GENERATED/FROM-LST vydach1.lst:843 N_GEN 0793 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/N2 L: +СБОР80/Е16П1=000164 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016400360070
    emit_word(W_0513, f);
    // --- WORD 0514 @ 003002 ---
// GENERATED/FROM-LST vydach1.lst:844 N_GEN 0794 КОМАНДА 00 015 0000  ИЛИ   SХ
// GENERATED/FROM-LST vydach1.lst:845 N_GEN 0795 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 50000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015027077101302
    emit_word(W_0514, f);
    // --- WORD 0515 @ 003003 ---
// GENERATED/FROM-LST vydach1.lst:846 N_GEN 0796 КОМАНДА 00 010 4635 СЧ D04635
// GENERATED/FROM-LST vydach1.lst:847 N_GEN 0797 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010463577101277
    emit_word(W_0515, f);
    // --- WORD 0516 @ 003004 ---
// GENERATED/FROM-LST vydach1.lst:848 N_GEN 0798 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST vydach1.lst:849 N_GEN 0799 КОМАНДА 00 000 2010 ЗП D02010
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000002010
    emit_word(W_0516, f);
    // === SECTION: G03005 ===
    // --- WORD 0517 @ 003005 ---
// GENERATED/FROM-LST vydach1.lst:850 N_GEN 0800 КОМАНДА 03 25 00001 G03005 СЛИА
// 1(М3)
// GENERATED/FROM-LST vydach1.lst:851 N_GEN 0801 КОМАНДА 04 37 02717 ЦИКЛ
// G02717(М4)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1650000123702717
    emit_word(W_0517, f);
    // --- WORD 0518 @ 003006 ---
// GENERATED/FROM-LST vydach1.lst:852 N_GEN 0802 КОМАНДА 15 24 77774 УИА -4(М15)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647777402200000
    emit_word(W_0518, f);
    // === SECTION: G03007 ===
    // --- WORD 0519 @ 003007 ---
// GENERATED/FROM-LST vydach1.lst:854 N_GEN 0803 КОМАНДА 15 010 0000 G03007 СЧ
// ШАПКА5+4(М15)
// GENERATED/FROM-LST vydach1.lst:855 N_GEN 0804 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПКА5=000471 +literal 00004 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410047577101302
    emit_word(W_0519, f);
    // --- WORD 0520 @ 003010 ---
// GENERATED/FROM-LST vydach1.lst:856 N_GEN 0805 КОМАНДА 15 37 03007 ЦИКЛ
// G03007(М15)
// GENERATED/FROM-LST vydach1.lst:857 N_GEN 0806 КОМАНДА 00 010 0000 СЧ ШАПКА
// GENERATED/N2 R: +СБОР80/ШАПКА=000434 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6770300700100434
    emit_word(W_0520, f);
    // --- WORD 0521 @ 003011 ---
// GENERATED/FROM-LST vydach1.lst:858 N_GEN 0807 КОМАНДА 15 24 77774 УИА -4(М15)
// GENERATED/FROM-LST vydach1.lst:861 N_GEN 0808 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6647777477101302
    emit_word(W_0521, f);
    // === SECTION: G03012 ===
    // --- WORD 0522 @ 003012 ---
// GENERATED/FROM-LST vydach1.lst:862 N_GEN 0809 КОМАНДА 15 010 0000 G03012 СЧ
// ШАПКА5+4(М15)
// GENERATED/FROM-LST vydach1.lst:863 N_GEN 0810 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПКА5=000471 +literal 00004 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410047577101302
    emit_word(W_0522, f);
    // --- WORD 0523 @ 003013 ---
// GENERATED/FROM-LST vydach1.lst:864 N_GEN 0811 КОМАНДА 15 37 03012 ЦИКЛ
// G03012(М15)
// GENERATED/FROM-LST vydach1.lst:865 N_GEN 0812 КОМАНДА 00 010 4636 СЧ D04636
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770301200104636
    emit_word(W_0523, f);
    // --- WORD 0524 @ 003014 ---
// GENERATED/FROM-LST vydach1.lst:866 N_GEN 0813 КОМАНДА 07 24 77771 УИА -7(М7)
// GENERATED/FROM-LST vydach1.lst:867 N_GEN 0814 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ5(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ5=001301 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3647777177101301
    emit_word(W_0524, f);
    // --- WORD 0525 @ 003015 ---
// GENERATED/FROM-LST vydach1.lst:868 N_GEN 0815 КОМАНДА 00 010 2013 СЧ D02013
// GENERATED/FROM-LST vydach1.lst:869 N_GEN 0816 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201373101254
    emit_word(W_0525, f);
    // --- WORD 0526 @ 003016 ---
// GENERATED/FROM-LST vydach1.lst:870 N_GEN 0817 КОМАНДА 00 000 2013 ЗП D02013
// GENERATED/FROM-LST vydach1.lst:871 N_GEN 0818 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000201377101302
    emit_word(W_0526, f);
    // --- WORD 0527 @ 003017 ---
// GENERATED/FROM-LST vydach1.lst:872 N_GEN 0819 КОМАНДА 00 010 4572 СЧ D04572
// GENERATED/FROM-LST vydach1.lst:873 N_GEN 0820 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010457277101275
    emit_word(W_0527, f);
    // === SECTION: G03020 ===
    // --- WORD 0528 @ 003020 ---
// GENERATED/FROM-LST vydach1.lst:874 N_GEN 0821 КОМАНДА 07 010 2007 G03020 СЧ
// D02007(М7)
// GENERATED/FROM-LST vydach1.lst:875 N_GEN 0822 КОМАНДА 00 27 03022 ПЕ G03022
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410200702703022
    emit_word(W_0528, f);
    // --- WORD 0529 @ 003021 ---
// GENERATED/FROM-LST vydach1.lst:876 N_GEN 0823 КОМАНДА 00 010 4611 СЧ D04611
// GENERATED/FROM-LST vydach1.lst:877 N_GEN 0824 КОМАНДА 00 30 03025 ПБ G03025
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010461103003025
    emit_word(W_0529, f);
    // === SECTION: G03022 ===
    // --- WORD 0530 @ 003022 ---
// GENERATED/FROM-LST vydach1.lst:878 N_GEN 0825 КОМАНДА 00 013 2010 G03022 СЛЦ
// D02010
// GENERATED/FROM-LST vydach1.lst:879 N_GEN 0826 КОМАНДА 00 000 2010 ЗП D02010
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013201000002010
    emit_word(W_0530, f);
    // --- WORD 0531 @ 003023 ---
// GENERATED/FROM-LST vydach1.lst:880 N_GEN 0827 КОМАНДА 07 010 2007 СЧ
// D02007(М7)
// GENERATED/FROM-LST vydach1.lst:881 N_GEN 0828 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410200773101254
    emit_word(W_0531, f);
    // --- WORD 0532 @ 003024 ---
// GENERATED/FROM-LST vydach1.lst:882 N_GEN 0829 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST vydach1.lst:883 N_GEN 0830 КОМАНДА 00 015 4626 ИЛИ D04626
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000154626
    emit_word(W_0532, f);
    // === SECTION: G03025 ===
    // --- WORD 0533 @ 003025 ---
// GENERATED/FROM-LST vydach1.lst:884 N_GEN 0831 КОМАНДА 07 000 2007 G03025 ЗП
// D02007(М7)
// GENERATED/FROM-LST vydach1.lst:885 N_GEN 0832 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400200777101302
    emit_word(W_0533, f);
    // --- WORD 0534 @ 003026 ---
// GENERATED/FROM-LST vydach1.lst:886 N_GEN 0833 КОМАНДА 07 37 03020 ЦИКЛ
// G03020(М7)
// GENERATED/FROM-LST vydach1.lst:887 N_GEN 0834 КОМАНДА 00 010 4572 СЧ D04572
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3770302000104572
    emit_word(W_0534, f);
    // --- WORD 0535 @ 003027 ---
// GENERATED/FROM-LST vydach1.lst:888 N_GEN 0835 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:889 N_GEN 0836 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101275
    emit_word(W_0535, f);
    // --- WORD 0536 @ 003030 ---
// GENERATED/FROM-LST vydach1.lst:890 N_GEN 0837 КОМАНДА 00 010 2010 СЧ D02010
// GENERATED/FROM-LST vydach1.lst:891 N_GEN 0838 КОМАНДА 00 000 2012 ЗП D02012
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010201000002012
    emit_word(W_0536, f);
    // --- WORD 0537 @ 003031 ---
// GENERATED/FROM-LST vydach1.lst:892 N_GEN 0839 КОМАНДА 00 27 03033 ПЕ G03033
// GENERATED/FROM-LST vydach1.lst:893 N_GEN 0840 КОМАНДА 00 010 4577 СЧ D04577
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270303300104577
    emit_word(W_0537, f);
    // --- WORD 0538 @ 003032 ---
// GENERATED/FROM-LST vydach1.lst:894 N_GEN 0841 КОМАНДА 00 30 03035 ПБ G03035
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300303502200000
    emit_word(W_0538, f);
    // === SECTION: G03033 ===
    // --- WORD 0539 @ 003033 ---
// GENERATED/FROM-LST vydach1.lst:896 N_GEN 0842 КОМАНДА 00 22 00000 G03033 МОДА
// GENERATED/FROM-LST vydach1.lst:897 N_GEN 0843 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101254
    emit_word(W_0539, f);
    // --- WORD 0540 @ 003034 ---
// GENERATED/FROM-LST vydach1.lst:898 N_GEN 0844 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST vydach1.lst:899 N_GEN 0845 КОМАНДА 00 015 4627 ИЛИ D04627
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000154627
    emit_word(W_0540, f);
    // === SECTION: G03035 ===
    // --- WORD 0541 @ 003035 ---
// GENERATED/FROM-LST vydach1.lst:900 N_GEN 0846 КОМАНДА 00 000 2010 G03035 ЗП
// D02010
// GENERATED/FROM-LST vydach1.lst:901 N_GEN 0847 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000201077101302
    emit_word(W_0541, f);
    // --- WORD 0542 @ 003036 ---
// GENERATED/FROM-LST vydach1.lst:902 N_GEN 0848 КОМАНДА 00 010 2011 СЧ D02011
// GENERATED/FROM-LST vydach1.lst:903 N_GEN 0849 КОМАНДА 16 31 0000 ПВ
// ВРЕМЯ0(М16)
// GENERATED/N2 R: +СБОР80/ВРЕМЯ0=001376 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201173101376
    emit_word(W_0542, f);
    // --- WORD 0543 @ 003037 ---
// GENERATED/FROM-LST vydach1.lst:904 N_GEN 0850 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST vydach1.lst:905 N_GEN 0851 КОМАНДА 00 011 0000 И Е44П33
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е44П33=000150 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500110150
    emit_word(W_0543, f);
    // --- WORD 0544 @ 003040 ---
// GENERATED/FROM-LST vydach1.lst:906 N_GEN 0852 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST vydach1.lst:907 N_GEN 0853 КОМАНДА 00 015 4631 ИЛИ D04631
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011000154631
    emit_word(W_0544, f);
    // --- WORD 0545 @ 003041 ---
// GENERATED/FROM-LST vydach1.lst:908 N_GEN 0854 КОМАНДА 00 000 2011 ЗП D02011
// GENERATED/FROM-LST vydach1.lst:909 N_GEN 0855 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ4(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ4=001300 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000201177101300
    emit_word(W_0545, f);
    // --- WORD 0546 @ 003042 ---
// GENERATED/FROM-LST vydach1.lst:910 N_GEN 0856 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST vydach1.lst:911 N_GEN 0857 КОМАНДА 00 011 0000 И Е32П17
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е32П17=000151 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500110151
    emit_word(W_0546, f);
    // --- WORD 0547 @ 003043 ---
// GENERATED/FROM-LST vydach1.lst:912 N_GEN 0858 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST vydach1.lst:913 N_GEN 0859 КОМАНДА 00 015 4632 ИЛИ D04632
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000154632
    emit_word(W_0547, f);
    // --- WORD 0548 @ 003044 ---
// GENERATED/FROM-LST vydach1.lst:914 N_GEN 0860 КОМАНДА 00 000 2016 ЗП D02016
// GENERATED/FROM-LST vydach1.lst:915 N_GEN 0861 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000201677101277
    emit_word(W_0548, f);
    // --- WORD 0549 @ 003045 ---
// GENERATED/FROM-LST vydach1.lst:916 N_GEN 0862 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST vydach1.lst:917 N_GEN 0863 КОМАНДА 00 011 0000 И Е16П1
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е16П1=000164 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500110164
    emit_word(W_0549, f);
    // --- WORD 0550 @ 003046 ---
// GENERATED/FROM-LST vydach1.lst:918 N_GEN 0864 КОМАНДА 00 036 0040 СДА 64-32
// GENERATED/FROM-LST vydach1.lst:919 N_GEN 0865 КОМАНДА 00 015 4633 ИЛИ D04633
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036004000154633
    emit_word(W_0550, f);
    // --- WORD 0551 @ 003047 ---
// GENERATED/FROM-LST vydach1.lst:920 N_GEN 0866 КОМАНДА 00 000 2014 ЗП D02014
// GENERATED/FROM-LST vydach1.lst:921 N_GEN 0867 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000201477101302
    emit_word(W_0551, f);
    // --- WORD 0552 @ 003050 ---
// GENERATED/FROM-LST vydach1.lst:922 N_GEN 0868 КОМАНДА 00 010 2012 СЧ D02012
// GENERATED/FROM-LST vydach1.lst:923 N_GEN 0869 КОМАНДА 00 015 0000  ИЛИ   С640
// GENERATED/N2 R: +СБОР80/С640=000166 +extra 50000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201200150166
    emit_word(W_0552, f);
    // --- WORD 0553 @ 003051 ---
// GENERATED/FROM-LST vydach1.lst:926 N_GEN 0870 КОМАНДА 00 037 0000  РЖА
// GENERATED/FROM-LST vydach1.lst:927 N_GEN 0871 КОМАНДА 00 017 4630 УМН D04630
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000000174630
    emit_word(W_0553, f);
    // --- WORD 0554 @ 003052 ---
// GENERATED/FROM-LST vydach1.lst:928 N_GEN 0872 КОМАНДА 00 037 0003  РЖА   ’3’
// GENERATED/FROM-LST vydach1.lst:929 N_GEN 0873 КОМАНДА 00 004 0000  СЛ    С640
// GENERATED/N2 R: +СБОР80/С640=000166 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0037000300040166
    emit_word(W_0554, f);
    // --- WORD 0555 @ 003053 ---
// GENERATED/FROM-LST vydach1.lst:930 N_GEN 0874 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:931 N_GEN 0875 КОМАНДА 16 31 0000 ПВ
// ВРЕМЯ0(М16)
// GENERATED/N2 R: +СБОР80/ВРЕМЯ0=001376 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101376
    emit_word(W_0555, f);
    // --- WORD 0556 @ 003054 ---
// GENERATED/FROM-LST vydach1.lst:932 N_GEN 0876 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST vydach1.lst:933 N_GEN 0877 КОМАНДА 00 011 0000 И Е44П33
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е44П33=000150 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500110150
    emit_word(W_0556, f);
    // --- WORD 0557 @ 003055 ---
// GENERATED/FROM-LST vydach1.lst:934 N_GEN 0878 КОМАНДА 00 015 4632 ИЛИ D04632
// GENERATED/FROM-LST vydach1.lst:935 N_GEN 0879 КОМАНДА 00 000 2012 ЗП D02012
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015463200002012
    emit_word(W_0557, f);
    // --- WORD 0558 @ 003056 ---
// GENERATED/FROM-LST vydach1.lst:936 N_GEN 0880 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:937 N_GEN 0881 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101277
    emit_word(W_0558, f);
    // --- WORD 0559 @ 003057 ---
// GENERATED/FROM-LST vydach1.lst:938 N_GEN 0882 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST vydach1.lst:939 N_GEN 0883 КОМАНДА 00 020 4637 СБР D04637
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500204637
    emit_word(W_0559, f);
    // --- WORD 0560 @ 003060 ---
// GENERATED/FROM-LST vydach1.lst:940 N_GEN 0884 КОМАНДА 00 021 4601 РЗБ D04601
// GENERATED/FROM-LST vydach1.lst:941 N_GEN 0885 КОМАНДА 00 015 4634 ИЛИ D04634
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021460100154634
    emit_word(W_0560, f);
    // --- WORD 0561 @ 003061 ---
// GENERATED/FROM-LST vydach1.lst:942 N_GEN 0886 КОМАНДА 00 000 2015 ЗП D02015
// GENERATED/FROM-LST vydach1.lst:943 N_GEN 0887 КОМАНДА 15 24 77774 УИА -4(М15)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000201566477774
    emit_word(W_0561, f);
    // --- WORD 0562 @ 003062 ---
// GENERATED/FROM-LST vydach1.lst:944 N_GEN 0888 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:945 N_GEN 0889 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0562, f);
    // --- WORD 0563 @ 003063 ---
// GENERATED/FROM-LST vydach1.lst:946 N_GEN 0890 КОМАНДА 00 010 4635 СЧ D04635
// GENERATED/FROM-LST vydach1.lst:947 N_GEN 0891 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010463577101277
    emit_word(W_0563, f);
    // === SECTION: G03064 ===
    // --- WORD 0564 @ 003064 ---
// GENERATED/FROM-LST vydach1.lst:948 N_GEN 0892 КОМАНДА 15 010 0000 G03064 СЧ
// ШАПКА5+4(М15)
// GENERATED/FROM-LST vydach1.lst:949 N_GEN 0893 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПКА5=000471 +literal 00004 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410047577101302
    emit_word(W_0564, f);
    // --- WORD 0565 @ 003065 ---
// GENERATED/FROM-LST vydach1.lst:950 N_GEN 0894 КОМАНДА 15 37 03064 ЦИКЛ
// G03064(М15)
// GENERATED/FROM-LST vydach1.lst:951 N_GEN 0895 КОМАНДА 00 110 1777 СЧ ’71777’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770306401101777
    emit_word(W_0565, f);
    // --- WORD 0566 @ 003066 ---
// GENERATED/FROM-LST vydach1.lst:952 N_GEN 0896 КОМАНДА 00 036 0114 СДА 64+12
// GENERATED/FROM-LST vydach1.lst:953 N_GEN 0897 КОМАНДА 00 011 4550 И D04550
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011400114550
    emit_word(W_0566, f);
    // --- WORD 0567 @ 003067 ---
// GENERATED/FROM-LST vydach1.lst:954 N_GEN 0898 КОМАНДА 00 006 0000  ВЧОБ  Е1
// GENERATED/FROM-LST vydach1.lst:955 N_GEN 0899 КОМАНДА 00 040 0007  УИ    М7
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 60000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006013100400007
    emit_word(W_0567, f);
    // --- WORD 0568 @ 003070 ---
// GENERATED/FROM-LST vydach1.lst:956 N_GEN 0900 КОМАНДА 00 010 4640 СЧ D04640
// GENERATED/FROM-LST vydach1.lst:957 N_GEN 0901 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010464077101302
    emit_word(W_0568, f);
    // === SECTION: G03071 ===
    // --- WORD 0569 @ 003071 ---
// GENERATED/FROM-LST vydach1.lst:958 N_GEN 0902 КОМАНДА 00 22 00000 G03071 МОДА
// GENERATED/FROM-LST vydach1.lst:959 N_GEN 0903 КОМАНДА 00 064 0000  Э64   ТАБЛ
// GENERATED/N2 R: +СБОР80/ТАБЛ=001140 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000641140
    emit_word(W_0569, f);
    // --- WORD 0570 @ 003072 ---
// GENERATED/FROM-LST vydach1.lst:960 N_GEN 0904 КОМАНДА 07 37 03071 ЦИКЛ
// G03071(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3770307102200000
    emit_word(W_0570, f);
    // === SECTION: G03073 ===
    // --- WORD 0571 @ 003073 ---
// GENERATED/FROM-LST vydach1.lst:962 N_GEN 0905 КОМАНДА 00 042 0002 G03073 СЧИ
// М2
// GENERATED/FROM-LST vydach1.lst:963 N_GEN 0906 КОМАНДА 00 000 0000  ЗП    N1
// GENERATED/N2 R: +СБОР80/N1=000260 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000200000260
    emit_word(W_0571, f);
    // --- WORD 0572 @ 003074 ---
// GENERATED/FROM-LST vydach1.lst:964 N_GEN 0907 КОМАНДА 00 110 1777 СЧ ’71777’
// GENERATED/FROM-LST vydach1.lst:965 N_GEN 0908 КОМАНДА 00 036 0117 СДА 64+15
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110177700360117
    emit_word(W_0572, f);
    // --- WORD 0573 @ 003075 ---
// GENERATED/FROM-LST vydach1.lst:966 N_GEN 0909 КОМАНДА 00 011 4550 И D04550
// GENERATED/FROM-LST vydach1.lst:967 N_GEN 0910 КОМАНДА 00 26 03443 ПО G03443
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011455002603443
    emit_word(W_0573, f);
    // --- WORD 0574 @ 003076 ---
// GENERATED/FROM-LST vydach1.lst:968 N_GEN 0911 КОМАНДА 00 006 0000  ВЧОБ  Е1
// GENERATED/FROM-LST vydach1.lst:969 N_GEN 0912 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 60000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006013100400010
    emit_word(W_0574, f);
    // === SECTION: G03077 ===
    // --- WORD 0575 @ 003077 ---
// GENERATED/FROM-LST vydach1.lst:970 N_GEN 0913 КОМАНДА 12 24 72000 G03077 УИА
// ’72000’(М12)
// GENERATED/FROM-LST vydach1.lst:971 N_GEN 0914 КОМАНДА 13 24 00000 УИА (М13)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247200056400000
    emit_word(W_0575, f);
    // --- WORD 0576 @ 003100 ---
// GENERATED/FROM-LST vydach1.lst:972 N_GEN 0915 КОМАНДА 02 24 77532 УИА
// ’77532’(М2)
// GENERATED/FROM-LST vydach1.lst:973 N_GEN 0916 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1247753200420010
    emit_word(W_0576, f);
    // --- WORD 0577 @ 003101 ---
// GENERATED/FROM-LST vydach1.lst:974 N_GEN 0917 КОМАНДА 00 000 0000  ЗП    N
// GENERATED/FROM-LST vydach1.lst:975 N_GEN 0918 КОМАНДА 00 010 4641 СЧ D04641
// GENERATED/N2 L: +СБОР80/N=000257 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000025700104641
    emit_word(W_0577, f);
    // --- WORD 0578 @ 003102 ---
// GENERATED/FROM-LST vydach1.lst:976 N_GEN 0919 КОМАНДА 00 000 0000  ЗП    Т1
// GENERATED/FROM-LST vydach1.lst:977 N_GEN 0920 КОМАНДА 16 24 77764 УИА
// -12(М16)
// GENERATED/N2 L: +СБОР80/Т1=000417 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000041772477764
    emit_word(W_0578, f);
    // === SECTION: G03103 ===
    // --- WORD 0579 @ 003103 ---
// GENERATED/FROM-LST vydach1.lst:978 N_GEN 0921 КОМАНДА 16 010 0000 G03103 СЧ
// Т1+12(М16)
// GENERATED/FROM-LST vydach1.lst:979 N_GEN 0922 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/N2 L: +СБОР80/Т1=000417 +literal 00014 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010043350000000
    emit_word(W_0579, f);
    // --- WORD 0580 @ 003104 ---
// GENERATED/FROM-LST vydach1.lst:980 N_GEN 0923 КОМАНДА 12 25 00001 СЛИА 1(М12)
// GENERATED/FROM-LST vydach1.lst:981 N_GEN 0924 КОМАНДА 16 37 03103 ЦИКЛ
// G03103(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000173703103
    emit_word(W_0580, f);
    // --- WORD 0581 @ 003105 ---
// GENERATED/FROM-LST vydach1.lst:982 N_GEN 0925 КОМАНДА 00 010 4642 СЧ D04642
// GENERATED/FROM-LST vydach1.lst:983 N_GEN 0926 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010464250000000
    emit_word(W_0581, f);
    // --- WORD 0582 @ 003106 ---
// GENERATED/FROM-LST vydach1.lst:984 N_GEN 0927 КОМАНДА 00 010 0000 СЧ ШАПКА
// GENERATED/FROM-LST vydach1.lst:985 N_GEN 0928 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПКА=000434 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010043477101302
    emit_word(W_0582, f);
    // --- WORD 0583 @ 003107 ---
// GENERATED/FROM-LST vydach1.lst:986 N_GEN 0929 КОМАНДА 00 010 4643 СЧ D04643
// GENERATED/FROM-LST vydach1.lst:987 N_GEN 0930 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010464377101302
    emit_word(W_0583, f);
    // --- WORD 0584 @ 003110 ---
// GENERATED/FROM-LST vydach1.lst:988 N_GEN 0931 КОМАНДА 00 010 4644 СЧ D04644
// GENERATED/FROM-LST vydach1.lst:991 N_GEN 0932 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010464477101302
    emit_word(W_0584, f);
    // --- WORD 0585 @ 003111 ---
// GENERATED/FROM-LST vydach1.lst:992 N_GEN 0933 КОМАНДА 16 24 77770 УИА -8(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777002200000
    emit_word(W_0585, f);
    // === SECTION: G03112 ===
    // --- WORD 0586 @ 003112 ---
// GENERATED/FROM-LST vydach1.lst:994 N_GEN 0934 КОМАНДА 16 010 0000 G03112 СЧ
// ШАПКА1+8(М16)
// GENERATED/FROM-LST vydach1.lst:995 N_GEN 0935 КОМАНДА 12 000 0001 ЗП 1(М12)
// GENERATED/N2 L: +СБОР80/ШАПКА1=000435 +literal 00010 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010044550000001
    emit_word(W_0586, f);
    // --- WORD 0587 @ 003113 ---
// GENERATED/FROM-LST vydach1.lst:996 N_GEN 0936 КОМАНДА 12 25 00001 СЛИА 1(М12)
// GENERATED/FROM-LST vydach1.lst:997 N_GEN 0937 КОМАНДА 16 37 03112 ЦИКЛ
// G03112(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000173703112
    emit_word(W_0587, f);
    // --- WORD 0588 @ 003114 ---
// GENERATED/FROM-LST vydach1.lst:998 N_GEN 0938 КОМАНДА 00 010 4645 СЧ D04645
// GENERATED/FROM-LST vydach1.lst:999 N_GEN 0939 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010464577101302
    emit_word(W_0588, f);
    // --- WORD 0589 @ 003115 ---
// GENERATED/FROM-LST vydach1.lst:1000 N_GEN 0940 КОМАНДА 16 24 77776 УИА
// -2(М16)
// GENERATED/FROM-LST vydach1.lst:1001 N_GEN 0941 КОМАНДА 15 24 77762 УИА
// -14(М15)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777666477762
    emit_word(W_0589, f);
    // === SECTION: G03116 ===
    // --- WORD 0590 @ 003116 ---
// GENERATED/FROM-LST vydach1.lst:1002 N_GEN 0942 КОМАНДА 16 010 0000 G03116 СЧ
// ШАПКА2+2(М16)
// GENERATED/FROM-LST vydach1.lst:1003 N_GEN 0943 КОМАНДА 12 000 0001 ЗП 1(М12)
// GENERATED/N2 L: +СБОР80/ШАПКА2=000446 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010045050000001
    emit_word(W_0590, f);
    // --- WORD 0591 @ 003117 ---
// GENERATED/FROM-LST vydach1.lst:1004 N_GEN 0944 КОМАНДА 12 25 00001 СЛИА
// 1(М12)
// GENERATED/FROM-LST vydach1.lst:1005 N_GEN 0945 КОМАНДА 16 37 03116 ЦИКЛ
// G03116(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000173703116
    emit_word(W_0591, f);
    // --- WORD 0592 @ 003120 ---
// GENERATED/FROM-LST vydach1.lst:1006 N_GEN 0946 КОМАНДА 00 010 4572 СЧ D04572
// GENERATED/FROM-LST vydach1.lst:1007 N_GEN 0947 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010457277101275
    emit_word(W_0592, f);
    // --- WORD 0593 @ 003121 ---
// GENERATED/FROM-LST vydach1.lst:1008 N_GEN 0948 КОМАНДА 00 010 4646 СЧ D04646
// GENERATED/FROM-LST vydach1.lst:1009 N_GEN 0949 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010464677101302
    emit_word(W_0593, f);
    // === SECTION: G03122 ===
    // --- WORD 0594 @ 003122 ---
// GENERATED/FROM-LST vydach1.lst:1010 N_GEN 0950 КОМАНДА 15 010 0000 G03122 СЧ
// ШАПКА3+14(М15)
// GENERATED/FROM-LST vydach1.lst:1011 N_GEN 0951 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПКА3=000451 +literal 00016 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410046777101302
    emit_word(W_0594, f);
    // --- WORD 0595 @ 003123 ---
// GENERATED/FROM-LST vydach1.lst:1012 N_GEN 0952 КОМАНДА 15 37 03122 ЦИКЛ
// G03122(М15)
// GENERATED/FROM-LST vydach1.lst:1013 N_GEN 0953 КОМАНДА 00 010 4576 СЧ D04576
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770312200104576
    emit_word(W_0595, f);
    // --- WORD 0596 @ 003124 ---
// GENERATED/FROM-LST vydach1.lst:1014 N_GEN 0954 КОМАНДА 15 24 77774 УИА
// -4(М15)
// GENERATED/FROM-LST vydach1.lst:1015 N_GEN 0955 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6647777477101275
    emit_word(W_0596, f);
    // --- WORD 0597 @ 003125 ---
// GENERATED/FROM-LST vydach1.lst:1016 N_GEN 0956 КОМАНДА 00 010 4642 СЧ D04642
// GENERATED/FROM-LST vydach1.lst:1017 N_GEN 0957 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010464277101302
    emit_word(W_0597, f);
    // --- WORD 0598 @ 003126 ---
// GENERATED/FROM-LST vydach1.lst:1018 N_GEN 0958 КОМАНДА 00 010 0000 СЧ ШАПКА
// GENERATED/FROM-LST vydach1.lst:1019 N_GEN 0959 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПКА=000434 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010043477101302
    emit_word(W_0598, f);
    // --- WORD 0599 @ 003127 ---
// GENERATED/FROM-LST vydach1.lst:1020 N_GEN 0960 КОМАНДА 00 010 4647 СЧ D04647
// GENERATED/FROM-LST vydach1.lst:1021 N_GEN 0961 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010464777101302
    emit_word(W_0599, f);
    // === SECTION: G03130 ===
    // --- WORD 0600 @ 003130 ---
// GENERATED/FROM-LST vydach1.lst:1022 N_GEN 0962 КОМАНДА 15 010 0000 G03130 СЧ
// ШАПКА5+4(М15)
// GENERATED/FROM-LST vydach1.lst:1023 N_GEN 0963 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПКА5=000471 +literal 00004 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410047577101302
    emit_word(W_0600, f);
    // --- WORD 0601 @ 003131 ---
// GENERATED/FROM-LST vydach1.lst:1024 N_GEN 0964 КОМАНДА 15 37 03130 ЦИКЛ
// G03130(М15)
// GENERATED/FROM-LST vydach1.lst:1025 N_GEN 0965 КОМАНДА 03 24 34001 УИА
// ’34001’(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770313016434001
    emit_word(W_0601, f);
    // --- WORD 0602 @ 003132 ---
// GENERATED/FROM-LST vydach1.lst:1026 N_GEN 0966 КОМАНДА 04 24 70002 УИА
// ’70002’(М4)
// GENERATED/FROM-LST vydach1.lst:1027 N_GEN 0967 КОМАНДА 16 24 76001 УИА
// ’76001’(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247000272476001
    emit_word(W_0602, f);
    // --- WORD 0603 @ 003133 ---
// GENERATED/FROM-LST vydach1.lst:1028 N_GEN 0968 КОМАНДА 07 24 12000 УИА
// ’12000’(М7)
// GENERATED/FROM-LST vydach1.lst:1029 N_GEN 0969 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3641200000100000
    emit_word(W_0603, f);
    // === SECTION: G03134 ===
    // --- WORD 0604 @ 003134 ---
// GENERATED/FROM-LST vydach1.lst:1030 N_GEN 0970 КОМАНДА 07 000 0000 G03134 ЗП
// (М7)
// GENERATED/FROM-LST vydach1.lst:1031 N_GEN 0971 КОМАНДА 07 25 00001 СЛИА 1(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400000036500001
    emit_word(W_0604, f);
    // --- WORD 0605 @ 003135 ---
// GENERATED/FROM-LST vydach1.lst:1032 N_GEN 0972 КОМАНДА 16 37 03134 ЦИКЛ
// G03134(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370313402200000
    emit_word(W_0605, f);
    // === SECTION: G03136 ===
    // --- WORD 0606 @ 003136 ---
// GENERATED/FROM-LST vydach1.lst:1034 N_GEN 0973 КОМАНДА 03 010 0000 G03136 СЧ
// (М3)
// GENERATED/FROM-LST vydach1.lst:1035 N_GEN 0974 КОМАНДА 00 26 03257 ПО G03257
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000002603257
    emit_word(W_0606, f);
    // --- WORD 0607 @ 003137 ---
// GENERATED/FROM-LST vydach1.lst:1036 N_GEN 0975 КОМАНДА 00 011 0000  И     Е48
// GENERATED/FROM-LST vydach1.lst:1037 N_GEN 0976 КОМАНДА 00 26 03257 ПО G03257
// GENERATED/N2 L: +СБОР80/Е48=000052 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011005202603257
    emit_word(W_0607, f);
    // --- WORD 0608 @ 003140 ---
// GENERATED/FROM-LST vydach1.lst:1038 N_GEN 0977 КОМАНДА 03 010 0000 СЧ (М3)
// GENERATED/FROM-LST vydach1.lst:1039 N_GEN 0978 КОМАНДА 00 011 4621 И D04621
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000000114621
    emit_word(W_0608, f);
    // --- WORD 0609 @ 003141 ---
// GENERATED/FROM-LST vydach1.lst:1040 N_GEN 0979 КОМАНДА 07 24 12000 УИА
// ’12000’(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3641200002200000
    emit_word(W_0609, f);
    // === SECTION: G03142 ===
    // --- WORD 0610 @ 003142 ---
// GENERATED/FROM-LST vydach1.lst:1042 N_GEN 0980 КОМАНДА 00 000 0000 G03142 ЗП
// РЯ
// GENERATED/FROM-LST vydach1.lst:1043 N_GEN 0981 КОМАНДА 16 24 77777 УИА
// -1(М16)
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026572477777
    emit_word(W_0610, f);
    // === SECTION: G03143 ===
    // --- WORD 0611 @ 003143 ---
// GENERATED/FROM-LST vydach1.lst:1044 N_GEN 0982 КОМАНДА 00 011 0000 G03143 И
// Е15П1
// GENERATED/FROM-LST vydach1.lst:1045 N_GEN 0983 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/N2 L: +СБОР80/Е15П1=000165 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016500400005
    emit_word(W_0611, f);
    // --- WORD 0612 @ 003144 ---
// GENERATED/FROM-LST vydach1.lst:1046 N_GEN 0984 КОМАНДА 05 010 0000 СЧ (М5)
// GENERATED/FROM-LST vydach1.lst:1047 N_GEN 0985 КОМАНДА 00 011 4622 И D04622
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000114622
    emit_word(W_0612, f);
    // --- WORD 0613 @ 003145 ---
// GENERATED/FROM-LST vydach1.lst:1048 N_GEN 0986 КОМАНДА 00 036 0074 СДА 64-4
// GENERATED/FROM-LST vydach1.lst:1049 N_GEN 0987 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007400400006
    emit_word(W_0613, f);
    // --- WORD 0614 @ 003146 ---
// GENERATED/FROM-LST vydach1.lst:1050 N_GEN 0988 КОМАНДА 07 045 0006 СЛИ М6(М7)
// GENERATED/FROM-LST vydach1.lst:1051 N_GEN 0989 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3445000600100131
    emit_word(W_0614, f);
    // --- WORD 0615 @ 003147 ---
// GENERATED/FROM-LST vydach1.lst:1052 N_GEN 0990 КОМАНДА 06 000 0000 ЗП (М6)
// GENERATED/FROM-LST vydach1.lst:1053 N_GEN 0991 КОМАНДА 05 010 0000 СЧ (М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000024100000
    emit_word(W_0615, f);
    // --- WORD 0616 @ 003150 ---
// GENERATED/FROM-LST vydach1.lst:1056 N_GEN 0992 КОМАНДА 00 011 0000  И     Е46
// GENERATED/FROM-LST vydach1.lst:1057 N_GEN 0993 КОМАНДА 00 27 03154 ПЕ G03154
// GENERATED/N2 L: +СБОР80/Е46=000054 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011005402703154
    emit_word(W_0616, f);
    // --- WORD 0617 @ 003151 ---
// GENERATED/FROM-LST vydach1.lst:1058 N_GEN 0994 КОМАНДА 05 010 0000 СЧ (М5)
// GENERATED/FROM-LST vydach1.lst:1059 N_GEN 0995 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000360130
    emit_word(W_0617, f);
    // --- WORD 0618 @ 003152 ---
// GENERATED/FROM-LST vydach1.lst:1060 N_GEN 0996 КОМАНДА 00 011 0000 И Е21П1
// GENERATED/FROM-LST vydach1.lst:1061 N_GEN 0997 КОМАНДА 06 013 0001 СЛЦ 1(М6)
// GENERATED/N2 L: +СБОР80/Е21П1=000163 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016330130001
    emit_word(W_0618, f);
    // --- WORD 0619 @ 003153 ---
// GENERATED/FROM-LST vydach1.lst:1062 N_GEN 0998 КОМАНДА 06 000 0001 ЗП 1(М6)
// GENERATED/FROM-LST vydach1.lst:1063 N_GEN 0999 КОМАНДА 00 30 03161 ПБ G03161
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000103003161
    emit_word(W_0619, f);
    // === SECTION: G03154 ===
    // --- WORD 0620 @ 003154 ---
// GENERATED/FROM-LST vydach1.lst:1064 N_GEN 1000 КОМАНДА 14 24 00060 G03154 УИА
// 48(М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240006002200000
    emit_word(W_0620, f);
    // === SECTION: G03155 ===
    // --- WORD 0621 @ 003155 ---
// GENERATED/FROM-LST vydach1.lst:1066 N_GEN 1001 КОМАНДА 05 010 0001 G03155 СЧ
// 1(М5)
// GENERATED/FROM-LST vydach1.lst:1067 N_GEN 1002 КОМАНДА 14 036 0072 СДА
// 64-6(М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000160360072
    emit_word(W_0621, f);
    // --- WORD 0622 @ 003156 ---
// GENERATED/FROM-LST vydach1.lst:1068 N_GEN 1003 КОМАНДА 00 011 4622 И D04622
// GENERATED/FROM-LST vydach1.lst:1069 N_GEN 1004 КОМАНДА 06 013 0002 СЛЦ 2(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011462230130002
    emit_word(W_0622, f);
    // --- WORD 0623 @ 003157 ---
// GENERATED/FROM-LST vydach1.lst:1070 N_GEN 1005 КОМАНДА 06 000 0002 ЗП 2(М6)
// GENERATED/FROM-LST vydach1.lst:1071 N_GEN 1006 КОМАНДА 14 25 77772 СЛИА
// -6(М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000262577772
    emit_word(W_0623, f);
    // --- WORD 0624 @ 003160 ---
// GENERATED/FROM-LST vydach1.lst:1072 N_GEN 1007 КОМАНДА 06 25 00001 СЛИА 1(М6)
// GENERATED/FROM-LST vydach1.lst:1073 N_GEN 1008 КОМАНДА 14 35 03155 ПИНО
// G03155(М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3250000163503155
    emit_word(W_0624, f);
    // === SECTION: G03161 ===
    // --- WORD 0625 @ 003161 ---
// GENERATED/FROM-LST vydach1.lst:1074 N_GEN 1009 КОМАНДА 00 010 0000 G03161 СЧ
// РЯ
// GENERATED/FROM-LST vydach1.lst:1075 N_GEN 1010 КОМАНДА 00 036 0117 СДА 64+15
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500360117
    emit_word(W_0625, f);
    // --- WORD 0626 @ 003162 ---
// GENERATED/FROM-LST vydach1.lst:1076 N_GEN 1011 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST vydach1.lst:1077 N_GEN 1012 КОМАНДА 00 26 03165 ПО G03165
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026502603165
    emit_word(W_0626, f);
    // --- WORD 0627 @ 003163 ---
// GENERATED/FROM-LST vydach1.lst:1078 N_GEN 1013 КОМАНДА 16 37 03143 ЦИКЛ
// G03143(М16)
// GENERATED/FROM-LST vydach1.lst:1079 N_GEN 1014 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370314300400005
    emit_word(W_0627, f);
    // --- WORD 0628 @ 003164 ---
// GENERATED/FROM-LST vydach1.lst:1080 N_GEN 1015 КОМАНДА 05 010 0000 СЧ (М5)
// GENERATED/FROM-LST vydach1.lst:1081 N_GEN 1016 КОМАНДА 00 30 03142 ПБ G03142
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000003003142
    emit_word(W_0628, f);
    // === SECTION: G03165 ===
    // --- WORD 0629 @ 003165 ---
// GENERATED/FROM-LST vydach1.lst:1082 N_GEN 1017 КОМАНДА 05 010 0000 G03165 СЧ
// (М5)
// GENERATED/FROM-LST vydach1.lst:1083 N_GEN 1018 КОМАНДА 00 036 0106 СДА 64+6
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000360106
    emit_word(W_0629, f);
    // --- WORD 0630 @ 003166 ---
// GENERATED/FROM-LST vydach1.lst:1084 N_GEN 1019 КОМАНДА 00 011 4555 И D04555
// GENERATED/FROM-LST vydach1.lst:1085 N_GEN 1020 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011455573101254
    emit_word(W_0630, f);
    // --- WORD 0631 @ 003167 ---
// GENERATED/FROM-LST vydach1.lst:1086 N_GEN 1021 КОМАНДА 00 036 0070 СДА 64-8
// GENERATED/FROM-LST vydach1.lst:1087 N_GEN 1022 КОМАНДА 00 015 4650 ИЛИ D04650
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000154650
    emit_word(W_0631, f);
    // --- WORD 0632 @ 003170 ---
// GENERATED/FROM-LST vydach1.lst:1088 N_GEN 1023 КОМАНДА 00 000 0000 ЗП NЗОН
// GENERATED/FROM-LST vydach1.lst:1089 N_GEN 1024 КОМАНДА 06 24 77701 УИА
// -63(М6)
// GENERATED/N2 L: +СБОР80/NЗОН=000261 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026132477701
    emit_word(W_0632, f);
    // --- WORD 0633 @ 003171 ---
// GENERATED/FROM-LST vydach1.lst:1090 N_GEN 1025 КОМАНДА 05 24 00000 УИА (М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000002200000
    emit_word(W_0633, f);
    // === SECTION: G03172 ===
    // --- WORD 0634 @ 003172 ---
// GENERATED/FROM-LST vydach1.lst:1092 N_GEN 1026 КОМАНДА 07 010 0000 G03172 СЧ
// (М7)
// GENERATED/FROM-LST vydach1.lst:1093 N_GEN 1027 КОМАНДА 00 26 03255 ПО G03255
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410000002603255
    emit_word(W_0634, f);
    // --- WORD 0635 @ 003173 ---
// GENERATED/FROM-LST vydach1.lst:1094 N_GEN 1028 КОМАНДА 00 010 4651 СЧ D04651
// GENERATED/FROM-LST vydach1.lst:1095 N_GEN 1029 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010465177101302
    emit_word(W_0635, f);
    // --- WORD 0636 @ 003174 ---
// GENERATED/FROM-LST vydach1.lst:1096 N_GEN 1030 КОМАНДА 00 010 0000 СЧ NЗОН
// GENERATED/FROM-LST vydach1.lst:1097 N_GEN 1031 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/NЗОН=000261 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026177101302
    emit_word(W_0636, f);
    // --- WORD 0637 @ 003175 ---
// GENERATED/FROM-LST vydach1.lst:1098 N_GEN 1032 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST vydach1.lst:1099 N_GEN 1033 КОМАНДА 00 036 0026 СДА 64-42
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000500360026
    emit_word(W_0637, f);
    // --- WORD 0638 @ 003176 ---
// GENERATED/FROM-LST vydach1.lst:1100 N_GEN 1034 КОМАНДА 00 021 4624 РЗБ D04624
// GENERATED/FROM-LST vydach1.lst:1101 N_GEN 1035 КОМАНДА 00 015 4625 ИЛИ D04625
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021462400154625
    emit_word(W_0638, f);
    // --- WORD 0639 @ 003177 ---
// GENERATED/FROM-LST vydach1.lst:1102 N_GEN 1036 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1103 N_GEN 1037 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ5(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ5=001301 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101301
    emit_word(W_0639, f);
    // --- WORD 0640 @ 003200 ---
// GENERATED/FROM-LST vydach1.lst:1104 N_GEN 1038 КОМАНДА 07 010 0001 СЧ 1(М7)
// GENERATED/FROM-LST vydach1.lst:1105 N_GEN 1039 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410000173101254
    emit_word(W_0640, f);
    // --- WORD 0641 @ 003201 ---
// GENERATED/FROM-LST vydach1.lst:1106 N_GEN 1040 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1107 N_GEN 1041 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0641, f);
    // --- WORD 0642 @ 003202 ---
// GENERATED/FROM-LST vydach1.lst:1108 N_GEN 1042 КОМАНДА 00 010 4572 СЧ D04572
// GENERATED/FROM-LST vydach1.lst:1109 N_GEN 1043 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010457277101275
    emit_word(W_0642, f);
    // --- WORD 0643 @ 003203 ---
// GENERATED/FROM-LST vydach1.lst:1110 N_GEN 1044 КОМАНДА 14 24 77771 УИА
// -7(М14)
// GENERATED/FROM-LST vydach1.lst:1111 N_GEN 1045 КОМАНДА 07 044 0010 УИИ
// М10(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247777134440010
    emit_word(W_0643, f);
    // === SECTION: G03204 ===
    // --- WORD 0644 @ 003204 ---
// GENERATED/FROM-LST vydach1.lst:1112 N_GEN 1046 КОМАНДА 10 010 0002 G03204 СЧ
// 2(М10)
// GENERATED/FROM-LST vydach1.lst:1113 N_GEN 1047 КОМАНДА 00 26 03210 ПО G03210
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010000202603210
    emit_word(W_0644, f);
    // --- WORD 0645 @ 003205 ---
// GENERATED/FROM-LST vydach1.lst:1114 N_GEN 1048 КОМАНДА 07 013 0012 СЛЦ 10(М7)
// GENERATED/FROM-LST vydach1.lst:1115 N_GEN 1049 КОМАНДА 07 000 0012 ЗП 10(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413001234000012
    emit_word(W_0645, f);
    // --- WORD 0646 @ 003206 ---
// GENERATED/FROM-LST vydach1.lst:1116 N_GEN 1050 КОМАНДА 10 010 0002 СЧ 2(М10)
// GENERATED/FROM-LST vydach1.lst:1117 N_GEN 1051 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010000273101254
    emit_word(W_0646, f);
    // --- WORD 0647 @ 003207 ---
// GENERATED/FROM-LST vydach1.lst:1118 N_GEN 1052 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST vydach1.lst:1121 N_GEN 1053 КОМАНДА 00 012 4600 НТЖ D04600
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000124600
    emit_word(W_0647, f);
    // === SECTION: G03210 ===
    // --- WORD 0648 @ 003210 ---
// GENERATED/FROM-LST vydach1.lst:1122 N_GEN 1054 КОМАНДА 00 012 4611 G03210 НТЖ
// D04611
// GENERATED/FROM-LST vydach1.lst:1123 N_GEN 1055 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012461177101302
    emit_word(W_0648, f);
    // --- WORD 0649 @ 003211 ---
// GENERATED/FROM-LST vydach1.lst:1124 N_GEN 1056 КОМАНДА 10 25 00001 СЛИА
// 1(М10)
// GENERATED/FROM-LST vydach1.lst:1125 N_GEN 1057 КОМАНДА 14 37 03204 ЦИКЛ
// G03204(М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4250000163703204
    emit_word(W_0649, f);
    // --- WORD 0650 @ 003212 ---
// GENERATED/FROM-LST vydach1.lst:1126 N_GEN 1058 КОМАНДА 00 010 4572 СЧ D04572
// GENERATED/FROM-LST vydach1.lst:1127 N_GEN 1059 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010457277101275
    emit_word(W_0650, f);
    // --- WORD 0651 @ 003213 ---
// GENERATED/FROM-LST vydach1.lst:1128 N_GEN 1060 КОМАНДА 07 010 0012 СЧ 10(М7)
// GENERATED/FROM-LST vydach1.lst:1129 N_GEN 1061 КОМАНДА 00 26 03216 ПО G03216
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410001202603216
    emit_word(W_0651, f);
    // --- WORD 0652 @ 003214 ---
// GENERATED/FROM-LST vydach1.lst:1130 N_GEN 1062 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1131 N_GEN 1063 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101254
    emit_word(W_0652, f);
    // --- WORD 0653 @ 003215 ---
// GENERATED/FROM-LST vydach1.lst:1132 N_GEN 1064 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST vydach1.lst:1133 N_GEN 1065 КОМАНДА 00 012 4600 НТЖ D04600
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000124600
    emit_word(W_0653, f);
    // === SECTION: G03216 ===
    // --- WORD 0654 @ 003216 ---
// GENERATED/FROM-LST vydach1.lst:1134 N_GEN 1066 КОМАНДА 00 012 4577 G03216 НТЖ
// D04577
// GENERATED/FROM-LST vydach1.lst:1135 N_GEN 1067 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012457777101302
    emit_word(W_0654, f);
    // --- WORD 0655 @ 003217 ---
// GENERATED/FROM-LST vydach1.lst:1136 N_GEN 1068 КОМАНДА 07 010 0001 СЧ 1(М7)
// GENERATED/FROM-LST vydach1.lst:1137 N_GEN 1069 КОМАНДА 00 015 0000 ИЛИ С640
// GENERATED/N2 R: +СБОР80/С640=000166 +extra 50000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410000100150166
    emit_word(W_0655, f);
    // --- WORD 0656 @ 003220 ---
// GENERATED/FROM-LST vydach1.lst:1138 N_GEN 1070 КОМАНДА 00 037 0000  РЖА
// GENERATED/FROM-LST vydach1.lst:1139 N_GEN 1071 КОМАНДА 00 017 4630 УМН D04630
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000000174630
    emit_word(W_0656, f);
    // --- WORD 0657 @ 003221 ---
// GENERATED/FROM-LST vydach1.lst:1140 N_GEN 1072 КОМАНДА 00 037 0003  РЖА   ’3’
// GENERATED/FROM-LST vydach1.lst:1141 N_GEN 1073 КОМАНДА 00 004 0000 СЛ С640
// GENERATED/N2 R: +СБОР80/С640=000166 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0037000300040166
    emit_word(W_0657, f);
    // --- WORD 0658 @ 003222 ---
// GENERATED/FROM-LST vydach1.lst:1142 N_GEN 1074 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1143 N_GEN 1075 КОМАНДА 16 31 0000 ПВ
// ВРЕМЯ0(М16)
// GENERATED/N2 R: +СБОР80/ВРЕМЯ0=001376 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101376
    emit_word(W_0658, f);
    // --- WORD 0659 @ 003223 ---
// GENERATED/FROM-LST vydach1.lst:1144 N_GEN 1076 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST vydach1.lst:1145 N_GEN 1077 КОМАНДА 00 011 0000 И Е44П33
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е44П33=000150 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500110150
    emit_word(W_0659, f);
    // --- WORD 0660 @ 003224 ---
// GENERATED/FROM-LST vydach1.lst:1146 N_GEN 1078 КОМАНДА 00 036 0110 СДА 64+8
// GENERATED/FROM-LST vydach1.lst:1147 N_GEN 1079 КОМАНДА 00 015 4631 ИЛИ D04631
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011000154631
    emit_word(W_0660, f);
    // --- WORD 0661 @ 003225 ---
// GENERATED/FROM-LST vydach1.lst:1148 N_GEN 1080 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1149 N_GEN 1081 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ4(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ4=001300 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101300
    emit_word(W_0661, f);
    // --- WORD 0662 @ 003226 ---
// GENERATED/FROM-LST vydach1.lst:1150 N_GEN 1082 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST vydach1.lst:1151 N_GEN 1083 КОМАНДА 00 011 0000 И Е32П17
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е32П17=000151 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500110151
    emit_word(W_0662, f);
    // --- WORD 0663 @ 003227 ---
// GENERATED/FROM-LST vydach1.lst:1152 N_GEN 1084 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST vydach1.lst:1153 N_GEN 1085 КОМАНДА 00 015 4632 ИЛИ D04632
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000154632
    emit_word(W_0663, f);
    // --- WORD 0664 @ 003230 ---
// GENERATED/FROM-LST vydach1.lst:1154 N_GEN 1086 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1155 N_GEN 1087 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101277
    emit_word(W_0664, f);
    // --- WORD 0665 @ 003231 ---
// GENERATED/FROM-LST vydach1.lst:1156 N_GEN 1088 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST vydach1.lst:1157 N_GEN 1089 КОМАНДА 00 036 0040 СДА 64-32
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500360040
    emit_word(W_0665, f);
    // --- WORD 0666 @ 003232 ---
// GENERATED/FROM-LST vydach1.lst:1158 N_GEN 1090 КОМАНДА 00 015 4633 ИЛИ D04633
// GENERATED/FROM-LST vydach1.lst:1159 N_GEN 1091 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015463377101302
    emit_word(W_0666, f);
    // --- WORD 0667 @ 003233 ---
// GENERATED/FROM-LST vydach1.lst:1160 N_GEN 1092 КОМАНДА 07 044 0010 УИИ
// М10(М7)
// GENERATED/FROM-LST vydach1.lst:1161 N_GEN 1093 КОМАНДА 07 010 0012 СЧ 10(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3444001034100012
    emit_word(W_0667, f);
    // --- WORD 0668 @ 003234 ---
// GENERATED/FROM-LST vydach1.lst:1162 N_GEN 1094 КОМАНДА 00 015 0000 ИЛИ С640
// GENERATED/FROM-LST vydach1.lst:1163 N_GEN 1095 КОМАНДА 00 037 0000  РЖА
// GENERATED/N2 L: +СБОР80/С640=000166 +extra 50000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015016600370000
    emit_word(W_0668, f);
    // --- WORD 0669 @ 003235 ---
// GENERATED/FROM-LST vydach1.lst:1164 N_GEN 1096 КОМАНДА 00 017 4630 УМН D04630
// GENERATED/FROM-LST vydach1.lst:1165 N_GEN 1097 КОМАНДА 00 037 0003  РЖА   ’3’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0017463000370003
    emit_word(W_0669, f);
    // --- WORD 0670 @ 003236 ---
// GENERATED/FROM-LST vydach1.lst:1166 N_GEN 1098 КОМАНДА 00 004 0000 СЛ С640
// GENERATED/FROM-LST vydach1.lst:1167 N_GEN 1099 КОМАНДА 16 31 0000 ПВ
// ВРЕМЯ0(М16)
// GENERATED/N2 L: +СБОР80/С640=000166 +extra 40000
// GENERATED/N2 R: +СБОР80/ВРЕМЯ0=001376 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0004016673101376
    emit_word(W_0670, f);
    // --- WORD 0671 @ 003237 ---
// GENERATED/FROM-LST vydach1.lst:1168 N_GEN 1100 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST vydach1.lst:1169 N_GEN 1101 КОМАНДА 00 011 0000 И Е44П33
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е44П33=000150 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500110150
    emit_word(W_0671, f);
    // --- WORD 0672 @ 003240 ---
// GENERATED/FROM-LST vydach1.lst:1170 N_GEN 1102 КОМАНДА 00 015 4632 ИЛИ D04632
// GENERATED/FROM-LST vydach1.lst:1171 N_GEN 1103 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015463277101277
    emit_word(W_0672, f);
    // --- WORD 0673 @ 003241 ---
// GENERATED/FROM-LST vydach1.lst:1172 N_GEN 1104 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST vydach1.lst:1173 N_GEN 1105 КОМАНДА 00 011 0000 И Е32П17
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е32П17=000151 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500110151
    emit_word(W_0673, f);
    // --- WORD 0674 @ 003242 ---
// GENERATED/FROM-LST vydach1.lst:1174 N_GEN 1106 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST vydach1.lst:1175 N_GEN 1107 КОМАНДА 00 015 4634 ИЛИ D04634
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000154634
    emit_word(W_0674, f);
    // --- WORD 0675 @ 003243 ---
// GENERATED/FROM-LST vydach1.lst:1176 N_GEN 1108 КОМАНДА 00 000 0000  ЗП    SХ
// GENERATED/FROM-LST vydach1.lst:1177 N_GEN 1109 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 00000
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000027000100265
    emit_word(W_0675, f);
    // --- WORD 0676 @ 003244 ---
// GENERATED/FROM-LST vydach1.lst:1178 N_GEN 1110 КОМАНДА 00 011 0000 И Е16П1
// GENERATED/FROM-LST vydach1.lst:1179 N_GEN 1111 КОМАНДА 00 036 0070 СДА 64-8
// GENERATED/N2 L: +СБОР80/Е16П1=000164 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016400360070
    emit_word(W_0676, f);
    // --- WORD 0677 @ 003245 ---
// GENERATED/FROM-LST vydach1.lst:1180 N_GEN 1112 КОМАНДА 00 015 0000  ИЛИ   SХ
// GENERATED/FROM-LST vydach1.lst:1181 N_GEN 1113 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 50000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015027077101302
    emit_word(W_0677, f);
    // --- WORD 0678 @ 003246 ---
// GENERATED/FROM-LST vydach1.lst:1182 N_GEN 1114 КОМАНДА 00 010 4635 СЧ D04635
// GENERATED/FROM-LST vydach1.lst:1183 N_GEN 1115 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010463577101277
    emit_word(W_0678, f);
    // --- WORD 0679 @ 003247 ---
// GENERATED/FROM-LST vydach1.lst:1186 N_GEN 1116 КОМАНДА 02 37 03252 ЦИКЛ
// G03252(М2)
// GENERATED/FROM-LST vydach1.lst:1187 N_GEN 1117 КОМАНДА 02 24 77532 УИА
// ’77532’(М2)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1370325212477532
    emit_word(W_0679, f);
    // --- WORD 0680 @ 003250 ---
// GENERATED/FROM-LST vydach1.lst:1188 N_GEN 1118 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1189 N_GEN 1119 КОМАНДА 00 064 0000 Э64 ТАБЛ
// GENERATED/N2 R: +СБОР80/ТАБЛ=001140 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000641140
    emit_word(W_0680, f);
    // --- WORD 0681 @ 003251 ---
// GENERATED/FROM-LST vydach1.lst:1190 N_GEN 1120 КОМАНДА 12 24 71777 УИА
// ’71777’(М12)
// GENERATED/FROM-LST vydach1.lst:1191 N_GEN 1121 КОМАНДА 13 24 00000 УИА (М13)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247177756400000
    emit_word(W_0681, f);
    // === SECTION: G03252 ===
    // --- WORD 0682 @ 003252 ---
// GENERATED/FROM-LST vydach1.lst:1192 N_GEN 1122 КОМАНДА 16 24 77766 G03252 УИА
// -10(М16)
// GENERATED/FROM-LST vydach1.lst:1193 N_GEN 1123 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247776600100000
    emit_word(W_0682, f);
    // === SECTION: G03253 ===
    // --- WORD 0683 @ 003253 ---
// GENERATED/FROM-LST vydach1.lst:1194 N_GEN 1124 КОМАНДА 10 000 0000 G03253 ЗП
// (М10)
// GENERATED/FROM-LST vydach1.lst:1195 N_GEN 1125 КОМАНДА 10 25 00001 СЛИА
// 1(М10)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000000042500001
    emit_word(W_0683, f);
    // --- WORD 0684 @ 003254 ---
// GENERATED/FROM-LST vydach1.lst:1196 N_GEN 1126 КОМАНДА 16 37 03253 ЦИКЛ
// G03253(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370325302200000
    emit_word(W_0684, f);
    // === SECTION: G03255 ===
    // --- WORD 0685 @ 003255 ---
// GENERATED/FROM-LST vydach1.lst:1198 N_GEN 1127 КОМАНДА 05 25 00001 G03255
// СЛИА 1(М5)
// GENERATED/FROM-LST vydach1.lst:1199 N_GEN 1128 КОМАНДА 07 25 00020 СЛИА
// 16(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000136500020
    emit_word(W_0685, f);
    // --- WORD 0686 @ 003256 ---
// GENERATED/FROM-LST vydach1.lst:1200 N_GEN 1129 КОМАНДА 06 37 03172 ЦИКЛ
// G03172(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3370317202200000
    emit_word(W_0686, f);
    // === SECTION: G03257 ===
    // --- WORD 0687 @ 003257 ---
// GENERATED/FROM-LST vydach1.lst:1202 N_GEN 1130 КОМАНДА 03 25 00001 G03257
// СЛИА 1(М3)
// GENERATED/FROM-LST vydach1.lst:1203 N_GEN 1131 КОМАНДА 04 37 03136 ЦИКЛ
// G03136(М4)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1650000123703136
    emit_word(W_0687, f);
    // --- WORD 0688 @ 003260 ---
// GENERATED/FROM-LST vydach1.lst:1204 N_GEN 1132 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST vydach1.lst:1205 N_GEN 1133 КОМАНДА 00 006 4652 ВЧОБ
// D04652
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001200064652
    emit_word(W_0688, f);
    // --- WORD 0689 @ 003261 ---
// GENERATED/FROM-LST vydach1.lst:1206 N_GEN 1134 КОМАНДА 00 26 03263 ПО G03263
// GENERATED/FROM-LST vydach1.lst:1207 N_GEN 1135 КОМАНДА 00 064 0000 Э64 ТАБЛ
// GENERATED/N2 R: +СБОР80/ТАБЛ=001140 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260326300641140
    emit_word(W_0689, f);
    // --- WORD 0690 @ 003262 ---
// GENERATED/FROM-LST vydach1.lst:1208 N_GEN 1136 КОМАНДА 12 24 71777 УИА
// ’71777’(М12)
// GENERATED/FROM-LST vydach1.lst:1209 N_GEN 1137 КОМАНДА 13 24 00000 УИА (М13)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247177756400000
    emit_word(W_0690, f);
    // === SECTION: G03263 ===
    // --- WORD 0691 @ 003263 ---
// GENERATED/FROM-LST vydach1.lst:1210 N_GEN 1138 КОМАНДА 00 010 4647 G03263 СЧ
// D04647
// GENERATED/FROM-LST vydach1.lst:1211 N_GEN 1139 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010464777101302
    emit_word(W_0691, f);
    // --- WORD 0692 @ 003264 ---
// GENERATED/FROM-LST vydach1.lst:1212 N_GEN 1140 КОМАНДА 04 24 77774 УИА -4(М4)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247777402200000
    emit_word(W_0692, f);
    // === SECTION: G03265 ===
    // --- WORD 0693 @ 003265 ---
// GENERATED/FROM-LST vydach1.lst:1214 N_GEN 1141 КОМАНДА 04 010 0000 G03265 СЧ
// ШАПКА5+4(М4)
// GENERATED/FROM-LST vydach1.lst:1215 N_GEN 1142 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПКА5=000471 +literal 00004 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010047577101302
    emit_word(W_0693, f);
    // --- WORD 0694 @ 003266 ---
// GENERATED/FROM-LST vydach1.lst:1216 N_GEN 1143 КОМАНДА 04 37 03265 ЦИКЛ
// G03265(М4)
// GENERATED/FROM-LST vydach1.lst:1217 N_GEN 1144 КОМАНДА 00 010 4642 СЧ D04642
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2370326500104642
    emit_word(W_0694, f);
    // --- WORD 0695 @ 003267 ---
// GENERATED/FROM-LST vydach1.lst:1218 N_GEN 1145 КОМАНДА 04 24 77774 УИА -4(М4)
// GENERATED/FROM-LST vydach1.lst:1219 N_GEN 1146 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2247777477101302
    emit_word(W_0695, f);
    // --- WORD 0696 @ 003270 ---
// GENERATED/FROM-LST vydach1.lst:1220 N_GEN 1147 КОМАНДА 00 010 0000 СЧ ШАПКА
// GENERATED/FROM-LST vydach1.lst:1221 N_GEN 1148 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПКА=000434 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010043477101302
    emit_word(W_0696, f);
    // --- WORD 0697 @ 003271 ---
// GENERATED/FROM-LST vydach1.lst:1222 N_GEN 1149 КОМАНДА 00 010 4647 СЧ D04647
// GENERATED/FROM-LST vydach1.lst:1223 N_GEN 1150 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010464777101302
    emit_word(W_0697, f);
    // === SECTION: G03272 ===
    // --- WORD 0698 @ 003272 ---
// GENERATED/FROM-LST vydach1.lst:1224 N_GEN 1151 КОМАНДА 04 010 0000 G03272 СЧ
// ШАПКА5+4(М4)
// GENERATED/FROM-LST vydach1.lst:1225 N_GEN 1152 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПКА5=000471 +literal 00004 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010047577101302
    emit_word(W_0698, f);
    // --- WORD 0699 @ 003273 ---
// GENERATED/FROM-LST vydach1.lst:1226 N_GEN 1153 КОМАНДА 04 37 03272 ЦИКЛ
// G03272(М4)
// GENERATED/FROM-LST vydach1.lst:1227 N_GEN 1154 КОМАНДА 00 010 4651 СЧ D04651
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2370327200104651
    emit_word(W_0699, f);
    // --- WORD 0700 @ 003274 ---
// GENERATED/FROM-LST vydach1.lst:1228 N_GEN 1155 КОМАНДА 04 24 77771 УИА -7(М4)
// GENERATED/FROM-LST vydach1.lst:1229 N_GEN 1156 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2247777177101302
    emit_word(W_0700, f);
    // --- WORD 0701 @ 003275 ---
// GENERATED/FROM-LST vydach1.lst:1230 N_GEN 1157 КОМАНДА 00 010 4653 СЧ D04653
// GENERATED/FROM-LST vydach1.lst:1231 N_GEN 1158 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010465377101302
    emit_word(W_0701, f);
    // --- WORD 0702 @ 003276 ---
// GENERATED/FROM-LST vydach1.lst:1232 N_GEN 1159 КОМАНДА 00 010 4654 СЧ D04654
// GENERATED/FROM-LST vydach1.lst:1233 N_GEN 1160 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ5(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ5=001301 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010465477101301
    emit_word(W_0702, f);
    // --- WORD 0703 @ 003277 ---
// GENERATED/FROM-LST vydach1.lst:1234 N_GEN 1161 КОМАНДА 00 010 2013 СЧ D02013
// GENERATED/FROM-LST vydach1.lst:1235 N_GEN 1162 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201377101302
    emit_word(W_0703, f);
    // --- WORD 0704 @ 003300 ---
// GENERATED/FROM-LST vydach1.lst:1236 N_GEN 1163 КОМАНДА 00 010 4572 СЧ D04572
// GENERATED/FROM-LST vydach1.lst:1237 N_GEN 1164 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010457277101275
    emit_word(W_0704, f);
    // === SECTION: G03301 ===
    // --- WORD 0705 @ 003301 ---
// GENERATED/FROM-LST vydach1.lst:1238 N_GEN 1165 КОМАНДА 04 010 2007 G03301 СЧ
// D02007(М4)
// GENERATED/FROM-LST vydach1.lst:1239 N_GEN 1166 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010200777101302
    emit_word(W_0705, f);
    // --- WORD 0706 @ 003302 ---
// GENERATED/FROM-LST vydach1.lst:1240 N_GEN 1167 КОМАНДА 04 37 03301 ЦИКЛ
// G03301(М4)
// GENERATED/FROM-LST vydach1.lst:1241 N_GEN 1168 КОМАНДА 00 010 4572 СЧ D04572
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2370330100104572
    emit_word(W_0706, f);
    // --- WORD 0707 @ 003303 ---
// GENERATED/FROM-LST vydach1.lst:1242 N_GEN 1169 КОМАНДА 04 24 77774 УИА -4(М4)
// GENERATED/FROM-LST vydach1.lst:1243 N_GEN 1170 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2247777477101275
    emit_word(W_0707, f);
    // --- WORD 0708 @ 003304 ---
// GENERATED/FROM-LST vydach1.lst:1244 N_GEN 1171 КОМАНДА 00 010 2010 СЧ D02010
// GENERATED/FROM-LST vydach1.lst:1245 N_GEN 1172 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201077101302
    emit_word(W_0708, f);
    // --- WORD 0709 @ 003305 ---
// GENERATED/FROM-LST vydach1.lst:1246 N_GEN 1173 КОМАНДА 00 010 2011 СЧ D02011
// GENERATED/FROM-LST vydach1.lst:1247 N_GEN 1174 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ4(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ4=001300 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201177101300
    emit_word(W_0709, f);
    // --- WORD 0710 @ 003306 ---
// GENERATED/FROM-LST vydach1.lst:1248 N_GEN 1175 КОМАНДА 00 010 2016 СЧ D02016
// GENERATED/FROM-LST vydach1.lst:1251 N_GEN 1176 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201677101277
    emit_word(W_0710, f);
    // --- WORD 0711 @ 003307 ---
// GENERATED/FROM-LST vydach1.lst:1252 N_GEN 1177 КОМАНДА 00 010 2014 СЧ D02014
// GENERATED/FROM-LST vydach1.lst:1253 N_GEN 1178 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201477101302
    emit_word(W_0711, f);
    // --- WORD 0712 @ 003310 ---
// GENERATED/FROM-LST vydach1.lst:1254 N_GEN 1179 КОМАНДА 00 010 2012 СЧ D02012
// GENERATED/FROM-LST vydach1.lst:1255 N_GEN 1180 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201277101277
    emit_word(W_0712, f);
    // --- WORD 0713 @ 003311 ---
// GENERATED/FROM-LST vydach1.lst:1256 N_GEN 1181 КОМАНДА 00 010 2015 СЧ D02015
// GENERATED/FROM-LST vydach1.lst:1257 N_GEN 1182 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201577101302
    emit_word(W_0713, f);
    // --- WORD 0714 @ 003312 ---
// GENERATED/FROM-LST vydach1.lst:1258 N_GEN 1183 КОМАНДА 00 010 4635 СЧ D04635
// GENERATED/FROM-LST vydach1.lst:1259 N_GEN 1184 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010463577101277
    emit_word(W_0714, f);
    // --- WORD 0715 @ 003313 ---
// GENERATED/FROM-LST vydach1.lst:1260 N_GEN 1185 КОМАНДА 00 010 4647 СЧ D04647
// GENERATED/FROM-LST vydach1.lst:1261 N_GEN 1186 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010464777101302
    emit_word(W_0715, f);
    // === SECTION: G03314 ===
    // --- WORD 0716 @ 003314 ---
// GENERATED/FROM-LST vydach1.lst:1262 N_GEN 1187 КОМАНДА 04 010 0000 G03314 СЧ
// ШАПКА5+4(М4)
// GENERATED/FROM-LST vydach1.lst:1263 N_GEN 1188 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПКА5=000471 +literal 00004 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010047577101302
    emit_word(W_0716, f);
    // --- WORD 0717 @ 003315 ---
// GENERATED/FROM-LST vydach1.lst:1264 N_GEN 1189 КОМАНДА 04 37 03314 ЦИКЛ
// G03314(М4)
// GENERATED/FROM-LST vydach1.lst:1265 N_GEN 1190 КОМАНДА 00 010 4642 СЧ D04642
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2370331400104642
    emit_word(W_0717, f);
    // --- WORD 0718 @ 003316 ---
// GENERATED/FROM-LST vydach1.lst:1266 N_GEN 1191 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1267 N_GEN 1192 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0718, f);
    // --- WORD 0719 @ 003317 ---
// GENERATED/FROM-LST vydach1.lst:1268 N_GEN 1193 КОМАНДА 00 010 0000 СЧ ШАПКА
// GENERATED/FROM-LST vydach1.lst:1269 N_GEN 1194 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПКА=000434 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010043477101302
    emit_word(W_0719, f);
    // --- WORD 0720 @ 003320 ---
// GENERATED/FROM-LST vydach1.lst:1270 N_GEN 1195 КОМАНДА 00 010 4613 СЧ D04613
// GENERATED/FROM-LST vydach1.lst:1271 N_GEN 1196 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010461377101275
    emit_word(W_0720, f);
    // --- WORD 0721 @ 003321 ---
// GENERATED/FROM-LST vydach1.lst:1272 N_GEN 1197 КОМАНДА 02 24 77564 УИА
// ’77564’(М2)
// GENERATED/FROM-LST vydach1.lst:1273 N_GEN 1198 КОМАНДА 00 064 0000 Э64 ТАБЛ
// GENERATED/N2 R: +СБОР80/ТАБЛ=001140 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1247756400641140
    emit_word(W_0721, f);
    // --- WORD 0722 @ 003322 ---
// GENERATED/FROM-LST vydach1.lst:1274 N_GEN 1199 КОМАНДА 12 24 72000 УИА
// ’72000’(М12)
// GENERATED/FROM-LST vydach1.lst:1275 N_GEN 1200 КОМАНДА 16 24 77764 УИА
// -12(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247200072477764
    emit_word(W_0722, f);
    // === SECTION: G03323 ===
    // --- WORD 0723 @ 003323 ---
// GENERATED/FROM-LST vydach1.lst:1276 N_GEN 1201 КОМАНДА 16 010 0000 G03323 СЧ
// Т1+12(М16)
// GENERATED/FROM-LST vydach1.lst:1277 N_GEN 1202 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/N2 L: +СБОР80/Т1=000417 +literal 00014 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010043350000000
    emit_word(W_0723, f);
    // --- WORD 0724 @ 003324 ---
// GENERATED/FROM-LST vydach1.lst:1278 N_GEN 1203 КОМАНДА 12 25 00001 СЛИА
// 1(М12)
// GENERATED/FROM-LST vydach1.lst:1279 N_GEN 1204 КОМАНДА 16 37 03323 ЦИКЛ
// G03323(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000173703323
    emit_word(W_0724, f);
    // --- WORD 0725 @ 003325 ---
// GENERATED/FROM-LST vydach1.lst:1280 N_GEN 1205 КОМАНДА 16 24 77665 УИА
// ’77665’(М16)
// GENERATED/FROM-LST vydach1.lst:1281 N_GEN 1206 КОМАНДА 07 24 77761 УИА
// -15(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247766536477761
    emit_word(W_0725, f);
    // === SECTION: G03326 ===
    // --- WORD 0726 @ 003326 ---
// GENERATED/FROM-LST vydach1.lst:1282 N_GEN 1207 КОМАНДА 16 010 0000 G03326 СЧ
// ШАПД2С(М16)
// GENERATED/FROM-LST vydach1.lst:1283 N_GEN 1208 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/N2 L: +СБОР80/ШАПД2С=000715 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010071550000000
    emit_word(W_0726, f);
    // --- WORD 0727 @ 003327 ---
// GENERATED/FROM-LST vydach1.lst:1284 N_GEN 1209 КОМАНДА 12 25 00001 СЛИА
// 1(М12)
// GENERATED/FROM-LST vydach1.lst:1285 N_GEN 1210 КОМАНДА 16 37 03326 ЦИКЛ
// G03326(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000173703326
    emit_word(W_0727, f);
    // === SECTION: G03330 ===
    // --- WORD 0728 @ 003330 ---
// GENERATED/FROM-LST vydach1.lst:1286 N_GEN 1211 КОМАНДА 00 010 0000 G03330 СЧ
// ШАПКД3
// GENERATED/FROM-LST vydach1.lst:1287 N_GEN 1212 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/N2 L: +СБОР80/ШАПКД3=000716 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010071650000000
    emit_word(W_0728, f);
    // --- WORD 0729 @ 003331 ---
// GENERATED/FROM-LST vydach1.lst:1288 N_GEN 1213 КОМАНДА 12 25 00001 СЛИА
// 1(М12)
// GENERATED/FROM-LST vydach1.lst:1289 N_GEN 1214 КОМАНДА 07 37 03330 ЦИКЛ
// G03330(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000137703330
    emit_word(W_0729, f);
    // --- WORD 0730 @ 003332 ---
// GENERATED/FROM-LST vydach1.lst:1290 N_GEN 1215 КОМАНДА 00 010 0000 СЧ ШАПКД4
// GENERATED/FROM-LST vydach1.lst:1291 N_GEN 1216 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/N2 L: +СБОР80/ШАПКД4=000717 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010071750000000
    emit_word(W_0730, f);
    // --- WORD 0731 @ 003333 ---
// GENERATED/FROM-LST vydach1.lst:1292 N_GEN 1217 КОМАНДА 04 24 70002 УИА
// ’70002’(М4)
// GENERATED/FROM-LST vydach1.lst:1293 N_GEN 1218 КОМАНДА 03 24 34001 УИА
// ’34001’(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247000216434001
    emit_word(W_0731, f);
    // --- WORD 0732 @ 003334 ---
// GENERATED/FROM-LST vydach1.lst:1294 N_GEN 1219 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST vydach1.lst:1295 N_GEN 1220 КОМАНДА 16 24 75700 УИА
// ’75700’(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000072475700
    emit_word(W_0732, f);
    // --- WORD 0733 @ 003335 ---
// GENERATED/FROM-LST vydach1.lst:1296 N_GEN 1221 КОМАНДА 06 24 10000 УИА
// ’10000’(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3241000002200000
    emit_word(W_0733, f);
    // === SECTION: G03336 ===
    // --- WORD 0734 @ 003336 ---
// GENERATED/FROM-LST vydach1.lst:1298 N_GEN 1222 КОМАНДА 06 000 0000 G03336 ЗП
// (М6)
// GENERATED/FROM-LST vydach1.lst:1299 N_GEN 1223 КОМАНДА 06 25 00001 СЛИА 1(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000032500001
    emit_word(W_0734, f);
    // --- WORD 0735 @ 003337 ---
// GENERATED/FROM-LST vydach1.lst:1300 N_GEN 1224 КОМАНДА 16 37 03336 ЦИКЛ
// G03336(М16)
// GENERATED/FROM-LST vydach1.lst:1301 N_GEN 1225 КОМАНДА 13 24 00000 УИА (М13)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370333656400000
    emit_word(W_0735, f);
    // === SECTION: G03340 ===
    // --- WORD 0736 @ 003340 ---
// GENERATED/FROM-LST vydach1.lst:1302 N_GEN 1226 КОМАНДА 03 010 0000 G03340 СЧ
// (М3)
// GENERATED/FROM-LST vydach1.lst:1303 N_GEN 1227 КОМАНДА 00 26 03427 ПО G03427
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000002603427
    emit_word(W_0736, f);
    // --- WORD 0737 @ 003341 ---
// GENERATED/FROM-LST vydach1.lst:1304 N_GEN 1228 КОМАНДА 00 011 0000  И     Е48
// GENERATED/FROM-LST vydach1.lst:1305 N_GEN 1229 КОМАНДА 00 26 03427 ПО G03427
// GENERATED/N2 L: +СБОР80/Е48=000052 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011005202603427
    emit_word(W_0737, f);
    // --- WORD 0738 @ 003342 ---
// GENERATED/FROM-LST vydach1.lst:1306 N_GEN 1230 КОМАНДА 03 010 0000 СЧ (М3)
// GENERATED/FROM-LST vydach1.lst:1307 N_GEN 1231 КОМАНДА 00 011 4621 И D04621
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000000114621
    emit_word(W_0738, f);
    // === SECTION: G03343 ===
    // --- WORD 0739 @ 003343 ---
// GENERATED/FROM-LST vydach1.lst:1308 N_GEN 1232 КОМАНДА 00 000 0000 G03343 ЗП
// РЯ
// GENERATED/FROM-LST vydach1.lst:1309 N_GEN 1233 КОМАНДА 16 24 77777 УИА
// -1(М16)
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026572477777
    emit_word(W_0739, f);
    // === SECTION: G03344 ===
    // --- WORD 0740 @ 003344 ---
// GENERATED/FROM-LST vydach1.lst:1310 N_GEN 1234 КОМАНДА 00 011 0000 G03344 И
// Е15П1
// GENERATED/FROM-LST vydach1.lst:1311 N_GEN 1235 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/N2 L: +СБОР80/Е15П1=000165 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016500400005
    emit_word(W_0740, f);
    // --- WORD 0741 @ 003345 ---
// GENERATED/FROM-LST vydach1.lst:1312 N_GEN 1236 КОМАНДА 05 010 0000 СЧ (М5)
// GENERATED/FROM-LST vydach1.lst:1313 N_GEN 1237 КОМАНДА 00 011 0000  И     Е46
// GENERATED/N2 R: +СБОР80/Е46=000054 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000000110054
    emit_word(W_0741, f);
    // --- WORD 0742 @ 003346 ---
// GENERATED/FROM-LST vydach1.lst:1316 N_GEN 1238 КОМАНДА 00 26 03362 ПО G03362
// GENERATED/FROM-LST vydach1.lst:1317 N_GEN 1239 КОМАНДА 05 010 0000 СЧ (М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260336224100000
    emit_word(W_0742, f);
    // --- WORD 0743 @ 003347 ---
// GENERATED/FROM-LST vydach1.lst:1318 N_GEN 1240 КОМАНДА 00 011 4622 И D04622
// GENERATED/FROM-LST vydach1.lst:1319 N_GEN 1241 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011462200400006
    emit_word(W_0743, f);
    // --- WORD 0744 @ 003350 ---
// GENERATED/FROM-LST vydach1.lst:1320 N_GEN 1242 КОМАНДА 00 036 0074 СДА 64-4
// GENERATED/FROM-LST vydach1.lst:1321 N_GEN 1243 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007400400014
    emit_word(W_0744, f);
    // --- WORD 0745 @ 003351 ---
// GENERATED/FROM-LST vydach1.lst:1322 N_GEN 1244 КОМАНДА 06 25 10000 СЛИА
// ’10000’(М6)
// GENERATED/FROM-LST vydach1.lst:1323 N_GEN 1245 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3251000000100131
    emit_word(W_0745, f);
    // --- WORD 0746 @ 003352 ---
// GENERATED/FROM-LST vydach1.lst:1324 N_GEN 1246 КОМАНДА 06 000 0000 ЗП (М6)
// GENERATED/FROM-LST vydach1.lst:1325 N_GEN 1247 КОМАНДА 05 010 0000 СЧ (М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000024100000
    emit_word(W_0746, f);
    // --- WORD 0747 @ 003353 ---
// GENERATED/FROM-LST vydach1.lst:1326 N_GEN 1248 КОМАНДА 00 036 0122 СДА 64+18
// GENERATED/FROM-LST vydach1.lst:1327 N_GEN 1249 КОМАНДА 00 011 4655 И D04655
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012200114655
    emit_word(W_0747, f);
    // --- WORD 0748 @ 003354 ---
// GENERATED/FROM-LST vydach1.lst:1328 N_GEN 1250 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST vydach1.lst:1329 N_GEN 1251 КОМАНДА 14 045 0006 СЛИ
// М6(М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000660450006
    emit_word(W_0748, f);
    // --- WORD 0749 @ 003355 ---
// GENERATED/FROM-LST vydach1.lst:1330 N_GEN 1252 КОМАНДА 06 25 10100 СЛИА
// ’10100’(М6)
// GENERATED/FROM-LST vydach1.lst:1331 N_GEN 1253 КОМАНДА 14 24 00060 УИА
// 48(М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3251010062400060
    emit_word(W_0749, f);
    // === SECTION: G03356 ===
    // --- WORD 0750 @ 003356 ---
// GENERATED/FROM-LST vydach1.lst:1332 N_GEN 1254 КОМАНДА 05 010 0001 G03356 СЧ
// 1(М5)
// GENERATED/FROM-LST vydach1.lst:1333 N_GEN 1255 КОМАНДА 14 036 0072 СДА
// 64-6(М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000160360072
    emit_word(W_0750, f);
    // --- WORD 0751 @ 003357 ---
// GENERATED/FROM-LST vydach1.lst:1334 N_GEN 1256 КОМАНДА 00 011 4622 И D04622
// GENERATED/FROM-LST vydach1.lst:1335 N_GEN 1257 КОМАНДА 06 013 0000 СЛЦ (М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011462230130000
    emit_word(W_0751, f);
    // --- WORD 0752 @ 003360 ---
// GENERATED/FROM-LST vydach1.lst:1336 N_GEN 1258 КОМАНДА 06 000 0000 ЗП (М6)
// GENERATED/FROM-LST vydach1.lst:1337 N_GEN 1259 КОМАНДА 14 25 77772 СЛИА
// -6(М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000062577772
    emit_word(W_0752, f);
    // --- WORD 0753 @ 003361 ---
// GENERATED/FROM-LST vydach1.lst:1338 N_GEN 1260 КОМАНДА 14 35 03356 ПИНО
// G03356(М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6350335602200000
    emit_word(W_0753, f);
    // === SECTION: G03362 ===
    // --- WORD 0754 @ 003362 ---
// GENERATED/FROM-LST vydach1.lst:1340 N_GEN 1261 КОМАНДА 00 010 0000 G03362 СЧ
// РЯ
// GENERATED/FROM-LST vydach1.lst:1341 N_GEN 1262 КОМАНДА 00 036 0117 СДА 64+15
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500360117
    emit_word(W_0754, f);
    // --- WORD 0755 @ 003363 ---
// GENERATED/FROM-LST vydach1.lst:1342 N_GEN 1263 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST vydach1.lst:1343 N_GEN 1264 КОМАНДА 00 26 03366 ПО G03366
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026502603366
    emit_word(W_0755, f);
    // --- WORD 0756 @ 003364 ---
// GENERATED/FROM-LST vydach1.lst:1344 N_GEN 1265 КОМАНДА 16 37 03344 ЦИКЛ
// G03344(М16)
// GENERATED/FROM-LST vydach1.lst:1345 N_GEN 1266 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370334400400005
    emit_word(W_0756, f);
    // --- WORD 0757 @ 003365 ---
// GENERATED/FROM-LST vydach1.lst:1346 N_GEN 1267 КОМАНДА 05 010 0000 СЧ (М5)
// GENERATED/FROM-LST vydach1.lst:1347 N_GEN 1268 КОМАНДА 00 30 03343 ПБ G03343
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000003003343
    emit_word(W_0757, f);
    // === SECTION: G03366 ===
    // --- WORD 0758 @ 003366 ---
// GENERATED/FROM-LST vydach1.lst:1348 N_GEN 1269 КОМАНДА 05 010 0000 G03366 СЧ
// (М5)
// GENERATED/FROM-LST vydach1.lst:1349 N_GEN 1270 КОМАНДА 00 036 0106 СДА 64+6
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000360106
    emit_word(W_0758, f);
    // --- WORD 0759 @ 003367 ---
// GENERATED/FROM-LST vydach1.lst:1350 N_GEN 1271 КОМАНДА 00 011 4555 И D04555
// GENERATED/FROM-LST vydach1.lst:1351 N_GEN 1272 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011455573101254
    emit_word(W_0759, f);
    // --- WORD 0760 @ 003370 ---
// GENERATED/FROM-LST vydach1.lst:1352 N_GEN 1273 КОМАНДА 00 036 0070 СДА 64-8
// GENERATED/FROM-LST vydach1.lst:1353 N_GEN 1274 КОМАНДА 00 015 4650 ИЛИ D04650
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000154650
    emit_word(W_0760, f);
    // --- WORD 0761 @ 003371 ---
// GENERATED/FROM-LST vydach1.lst:1354 N_GEN 1275 КОМАНДА 00 000 0000 ЗП NЗОН
// GENERATED/FROM-LST vydach1.lst:1355 N_GEN 1276 КОМАНДА 07 24 77701 УИА
// -63(М7)
// GENERATED/N2 L: +СБОР80/NЗОН=000261 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026136477701
    emit_word(W_0761, f);
    // --- WORD 0762 @ 003372 ---
// GENERATED/FROM-LST vydach1.lst:1356 N_GEN 1277 КОМАНДА 06 24 10000 УИА
// ’10000’(М6)
// GENERATED/FROM-LST vydach1.lst:1357 N_GEN 1278 КОМАНДА 05 24 00000 УИА (М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3241000026400000
    emit_word(W_0762, f);
    // === SECTION: G03373 ===
    // --- WORD 0763 @ 003373 ---
// GENERATED/FROM-LST vydach1.lst:1358 N_GEN 1279 КОМАНДА 06 010 0000 G03373 СЧ
// (М6)
// GENERATED/FROM-LST vydach1.lst:1359 N_GEN 1280 КОМАНДА 00 26 03425 ПО G03425
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010000002603425
    emit_word(W_0763, f);
    // --- WORD 0764 @ 003374 ---
// GENERATED/FROM-LST vydach1.lst:1360 N_GEN 1281 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST vydach1.lst:1361 N_GEN 1282 КОМАНДА 00 000 0000 ЗП NЗОН8
// GENERATED/N2 R: +СБОР80/NЗОН8=000305 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000000305
    emit_word(W_0764, f);
    // --- WORD 0765 @ 003375 ---
// GENERATED/FROM-LST vydach1.lst:1362 N_GEN 1283 КОМАНДА 00 010 4651 СЧ D04651
// GENERATED/FROM-LST vydach1.lst:1363 N_GEN 1284 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010465177101302
    emit_word(W_0765, f);
    // --- WORD 0766 @ 003376 ---
// GENERATED/FROM-LST vydach1.lst:1364 N_GEN 1285 КОМАНДА 00 010 0000 СЧ NЗОН
// GENERATED/FROM-LST vydach1.lst:1365 N_GEN 1286 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/NЗОН=000261 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026177101302
    emit_word(W_0766, f);
    // --- WORD 0767 @ 003377 ---
// GENERATED/FROM-LST vydach1.lst:1366 N_GEN 1287 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST vydach1.lst:1367 N_GEN 1288 КОМАНДА 00 036 0026 СДА 64-42
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000500360026
    emit_word(W_0767, f);
    // --- WORD 0768 @ 003400 ---
// GENERATED/FROM-LST vydach1.lst:1368 N_GEN 1289 КОМАНДА 00 021 4656 РЗБ D04656
// GENERATED/FROM-LST vydach1.lst:1369 N_GEN 1290 КОМАНДА 00 015 4657 ИЛИ D04657
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021465600154657
    emit_word(W_0768, f);
    // --- WORD 0769 @ 003401 ---
// GENERATED/FROM-LST vydach1.lst:1370 N_GEN 1291 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1371 N_GEN 1292 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0769, f);
    // --- WORD 0770 @ 003402 ---
// GENERATED/FROM-LST vydach1.lst:1372 N_GEN 1293 КОМАНДА 14 24 77761 УИА
// -15(М14)
// GENERATED/FROM-LST vydach1.lst:1373 N_GEN 1294 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247776100420005
    emit_word(W_0770, f);
    // --- WORD 0771 @ 003403 ---
// GENERATED/FROM-LST vydach1.lst:1374 N_GEN 1295 КОМАНДА 00 036 0074 СДА 64-4
// GENERATED/FROM-LST vydach1.lst:1375 N_GEN 1296 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007400400010
    emit_word(W_0771, f);
    // --- WORD 0772 @ 003404 ---
// GENERATED/FROM-LST vydach1.lst:1376 N_GEN 1297 КОМАНДА 10 25 10100 СЛИА
// ’10100’(М10)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4251010002200000
    emit_word(W_0772, f);
    // === SECTION: G03405 ===
    // --- WORD 0773 @ 003405 ---
// GENERATED/FROM-LST vydach1.lst:1378 N_GEN 1298 КОМАНДА 10 010 0000 G03405 СЧ
// (М10)
// GENERATED/FROM-LST vydach1.lst:1381 N_GEN 1299 КОМАНДА 00 26 03411 ПО G03411
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010000002603411
    emit_word(W_0773, f);
    // --- WORD 0774 @ 003406 ---
// GENERATED/FROM-LST vydach1.lst:1382 N_GEN 1300 КОМАНДА 00 013 0000 СЛЦ NЗОН8
// GENERATED/FROM-LST vydach1.lst:1383 N_GEN 1301 КОМАНДА 00 000 0000 ЗП NЗОН8
// GENERATED/N2 L: +СБОР80/NЗОН8=000305 +extra 30000
// GENERATED/N2 R: +СБОР80/NЗОН8=000305 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013030500000305
    emit_word(W_0774, f);
    // --- WORD 0775 @ 003407 ---
// GENERATED/FROM-LST vydach1.lst:1384 N_GEN 1302 КОМАНДА 10 010 0000 СЧ (М10)
// GENERATED/FROM-LST vydach1.lst:1385 N_GEN 1303 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010000073101254
    emit_word(W_0775, f);
    // --- WORD 0776 @ 003410 ---
// GENERATED/FROM-LST vydach1.lst:1386 N_GEN 1304 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST vydach1.lst:1387 N_GEN 1305 КОМАНДА 00 012 4600 НТЖ D04600
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000124600
    emit_word(W_0776, f);
    // === SECTION: G03411 ===
    // --- WORD 0777 @ 003411 ---
// GENERATED/FROM-LST vydach1.lst:1388 N_GEN 1306 КОМАНДА 00 012 4577 G03411 НТЖ
// D04577
// GENERATED/FROM-LST vydach1.lst:1389 N_GEN 1307 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012457777101302
    emit_word(W_0777, f);
    // --- WORD 0778 @ 003412 ---
// GENERATED/FROM-LST vydach1.lst:1390 N_GEN 1308 КОМАНДА 10 25 00001 СЛИА
// 1(М10)
// GENERATED/FROM-LST vydach1.lst:1391 N_GEN 1309 КОМАНДА 14 37 03405 ЦИКЛ
// G03405(М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4250000163703405
    emit_word(W_0778, f);
    // --- WORD 0779 @ 003413 ---
// GENERATED/FROM-LST vydach1.lst:1392 N_GEN 1310 КОМАНДА 00 010 0000 СЧ NЗОН8
// GENERATED/FROM-LST vydach1.lst:1393 N_GEN 1311 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 L: +СБОР80/NЗОН8=000305 +extra 00000
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010030573101254
    emit_word(W_0779, f);
    // --- WORD 0780 @ 003414 ---
// GENERATED/FROM-LST vydach1.lst:1394 N_GEN 1312 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST vydach1.lst:1395 N_GEN 1313 КОМАНДА 00 015 4626 ИЛИ D04626
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000154626
    emit_word(W_0780, f);
    // --- WORD 0781 @ 003415 ---
// GENERATED/FROM-LST vydach1.lst:1396 N_GEN 1314 КОМАНДА 14 24 77761 УИА
// -15(М14)
// GENERATED/FROM-LST vydach1.lst:1397 N_GEN 1315 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6247776177101302
    emit_word(W_0781, f);
    // --- WORD 0782 @ 003416 ---
// GENERATED/FROM-LST vydach1.lst:1398 N_GEN 1316 КОМАНДА 00 010 4660 СЧ D04660
// GENERATED/FROM-LST vydach1.lst:1399 N_GEN 1317 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ2(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ2=001276 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010466077101276
    emit_word(W_0782, f);
    // --- WORD 0783 @ 003417 ---
// GENERATED/FROM-LST vydach1.lst:1400 N_GEN 1318 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST vydach1.lst:1401 N_GEN 1319 КОМАНДА 00 000 0000 ЗП NЗОН8
// GENERATED/N2 R: +СБОР80/NЗОН8=000305 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000000305
    emit_word(W_0783, f);
    // === SECTION: G03420 ===
    // --- WORD 0784 @ 003420 ---
// GENERATED/FROM-LST vydach1.lst:1402 N_GEN 1320 КОМАНДА 10 100 7777 G03420 ЗП
// -1(М10)
// GENERATED/FROM-LST vydach1.lst:1403 N_GEN 1321 КОМАНДА 10 25 77777 СЛИА
// -1(М10)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4100777742577777
    emit_word(W_0784, f);
    // --- WORD 0785 @ 003421 ---
// GENERATED/FROM-LST vydach1.lst:1404 N_GEN 1322 КОМАНДА 14 37 03420 ЦИКЛ
// G03420(М14)
// GENERATED/FROM-LST vydach1.lst:1405 N_GEN 1323 КОМАНДА 06 000 0000 ЗП (М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6370342030000000
    emit_word(W_0785, f);
    // --- WORD 0786 @ 003422 ---
// GENERATED/FROM-LST vydach1.lst:1406 N_GEN 1324 КОМАНДА 02 37 03425 ЦИКЛ
// G03425(М2)
// GENERATED/FROM-LST vydach1.lst:1407 N_GEN 1325 КОМАНДА 00 064 0000 Э64 ТАБЛ
// GENERATED/N2 R: +СБОР80/ТАБЛ=001140 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1370342500641140
    emit_word(W_0786, f);
    // --- WORD 0787 @ 003423 ---
// GENERATED/FROM-LST vydach1.lst:1408 N_GEN 1326 КОМАНДА 12 24 71777 УИА
// ’71777’(М12)
// GENERATED/FROM-LST vydach1.lst:1409 N_GEN 1327 КОМАНДА 13 24 00000 УИА (М13)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247177756400000
    emit_word(W_0787, f);
    // --- WORD 0788 @ 003424 ---
// GENERATED/FROM-LST vydach1.lst:1410 N_GEN 1328 КОМАНДА 02 24 77564 УИА
// ’77564’(М2)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1247756402200000
    emit_word(W_0788, f);
    // === SECTION: G03425 ===
    // --- WORD 0789 @ 003425 ---
// GENERATED/FROM-LST vydach1.lst:1412 N_GEN 1329 КОМАНДА 05 25 00001 G03425
// СЛИА 1(М5)
// GENERATED/FROM-LST vydach1.lst:1413 N_GEN 1330 КОМАНДА 06 25 00001 СЛИА 1(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000132500001
    emit_word(W_0789, f);
    // --- WORD 0790 @ 003426 ---
// GENERATED/FROM-LST vydach1.lst:1414 N_GEN 1331 КОМАНДА 07 37 03373 ЦИКЛ
// G03373(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3770337302200000
    emit_word(W_0790, f);
    // === SECTION: G03427 ===
    // --- WORD 0791 @ 003427 ---
// GENERATED/FROM-LST vydach1.lst:1416 N_GEN 1332 КОМАНДА 03 25 00001 G03427
// СЛИА 1(М3)
// GENERATED/FROM-LST vydach1.lst:1417 N_GEN 1333 КОМАНДА 04 37 03340 ЦИКЛ
// G03340(М4)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1650000123703340
    emit_word(W_0791, f);
    // --- WORD 0792 @ 003430 ---
// GENERATED/FROM-LST vydach1.lst:1418 N_GEN 1334 КОМАНДА 00 010 0000 СЧ ШАПД2В
// GENERATED/FROM-LST vydach1.lst:1419 N_GEN 1335 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПД2В=000714 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010071477101302
    emit_word(W_0792, f);
    // --- WORD 0793 @ 003431 ---
// GENERATED/FROM-LST vydach1.lst:1420 N_GEN 1336 КОМАНДА 00 010 0000 СЧ ШАПД2С
// GENERATED/FROM-LST vydach1.lst:1421 N_GEN 1337 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПД2С=000715 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010071577101302
    emit_word(W_0793, f);
    // --- WORD 0794 @ 003432 ---
// GENERATED/FROM-LST vydach1.lst:1422 N_GEN 1338 КОМАНДА 14 24 77761 УИА
// -15(М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247776102200000
    emit_word(W_0794, f);
    // === SECTION: G03433 ===
    // --- WORD 0795 @ 003433 ---
// GENERATED/FROM-LST vydach1.lst:1424 N_GEN 1339 КОМАНДА 00 010 0000 G03433 СЧ
// ШАПКД3
// GENERATED/FROM-LST vydach1.lst:1425 N_GEN 1340 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПКД3=000716 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010071677101302
    emit_word(W_0795, f);
    // --- WORD 0796 @ 003434 ---
// GENERATED/FROM-LST vydach1.lst:1426 N_GEN 1341 КОМАНДА 14 37 03433 ЦИКЛ
// G03433(М14)
// GENERATED/FROM-LST vydach1.lst:1427 N_GEN 1342 КОМАНДА 00 010 0000 СЧ ШАПКД4
// GENERATED/N2 R: +СБОР80/ШАПКД4=000717 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6370343300100717
    emit_word(W_0796, f);
    // --- WORD 0797 @ 003435 ---
// GENERATED/FROM-LST vydach1.lst:1428 N_GEN 1343 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1429 N_GEN 1344 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0797, f);
    // --- WORD 0798 @ 003436 ---
// GENERATED/FROM-LST vydach1.lst:1430 N_GEN 1345 КОМАНДА 00 010 0000 СЧ ШАПД2А
// GENERATED/FROM-LST vydach1.lst:1431 N_GEN 1346 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПД2А=000713 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010071377101302
    emit_word(W_0798, f);
    // --- WORD 0799 @ 003437 ---
// GENERATED/FROM-LST vydach1.lst:1432 N_GEN 1347 КОМАНДА 00 010 4613 СЧ D04613
// GENERATED/FROM-LST vydach1.lst:1433 N_GEN 1348 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010461377101275
    emit_word(W_0799, f);
    // --- WORD 0800 @ 003440 ---
// GENERATED/FROM-LST vydach1.lst:1434 N_GEN 1349 КОМАНДА 00 010 0000  СЧ    N
// GENERATED/FROM-LST vydach1.lst:1435 N_GEN 1350 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/N2 L: +СБОР80/N=000257 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010025700400010
    emit_word(W_0800, f);
    // --- WORD 0801 @ 003441 ---
// GENERATED/FROM-LST vydach1.lst:1436 N_GEN 1351 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1437 N_GEN 1352 КОМАНДА 00 064 0000 Э64 ТАБЛ
// GENERATED/N2 R: +СБОР80/ТАБЛ=001140 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000641140
    emit_word(W_0801, f);
    // --- WORD 0802 @ 003442 ---
// GENERATED/FROM-LST vydach1.lst:1438 N_GEN 1353 КОМАНДА 10 37 03077 ЦИКЛ
// G03077(М10)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4370307702200000
    emit_word(W_0802, f);
    // === SECTION: G03443 ===
    // --- WORD 0803 @ 003443 ---
// GENERATED/FROM-LST vydach1.lst:1440 N_GEN 1354 КОМАНДА 00 110 1777 G03443 СЧ
// ’71777’
// GENERATED/FROM-LST vydach1.lst:1441 N_GEN 1355 КОМАНДА 00 036 0122 СДА 64+18
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110177700360122
    emit_word(W_0803, f);
    // --- WORD 0804 @ 003444 ---
// GENERATED/FROM-LST vydach1.lst:1442 N_GEN 1356 КОМАНДА 00 011 4550 И D04550
// GENERATED/FROM-LST vydach1.lst:1443 N_GEN 1357 КОМАНДА 00 26 03627 ПО G03627
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011455002603627
    emit_word(W_0804, f);
    // --- WORD 0805 @ 003445 ---
// GENERATED/FROM-LST vydach1.lst:1446 N_GEN 1358 КОМАНДА 00 006 0000  ВЧОБ  Е1
// GENERATED/FROM-LST vydach1.lst:1447 N_GEN 1359 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 60000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006013100400010
    emit_word(W_0805, f);
    // --- WORD 0806 @ 003446 ---
// GENERATED/FROM-LST vydach1.lst:1448 N_GEN 1360 КОМАНДА 12 24 72000 УИА
// ’72000’(М12)
// GENERATED/FROM-LST vydach1.lst:1449 N_GEN 1361 КОМАНДА 13 24 00000 УИА (М13)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247200056400000
    emit_word(W_0806, f);
    // --- WORD 0807 @ 003447 ---
// GENERATED/FROM-LST vydach1.lst:1450 N_GEN 1362 КОМАНДА 00 010 4661 СЧ D04661
// GENERATED/FROM-LST vydach1.lst:1451 N_GEN 1363 КОМАНДА 00 000 0000  ЗП    Т1
// GENERATED/N2 R: +СБОР80/Т1=000417 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010466100000417
    emit_word(W_0807, f);
    // --- WORD 0808 @ 003450 ---
// GENERATED/FROM-LST vydach1.lst:1452 N_GEN 1364 КОМАНДА 16 24 77773 УИА
// -5(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777302200000
    emit_word(W_0808, f);
    // === SECTION: G03451 ===
    // --- WORD 0809 @ 003451 ---
// GENERATED/FROM-LST vydach1.lst:1454 N_GEN 1365 КОМАНДА 16 010 0000 G03451 СЧ
// Т1+5(М16)
// GENERATED/FROM-LST vydach1.lst:1455 N_GEN 1366 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/N2 L: +СБОР80/Т1=000417 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010042450000000
    emit_word(W_0809, f);
    // --- WORD 0810 @ 003452 ---
// GENERATED/FROM-LST vydach1.lst:1456 N_GEN 1367 КОМАНДА 12 25 00001 СЛИА
// 1(М12)
// GENERATED/FROM-LST vydach1.lst:1457 N_GEN 1368 КОМАНДА 16 37 03451 ЦИКЛ
// G03451(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000173703451
    emit_word(W_0810, f);
    // --- WORD 0811 @ 003453 ---
// GENERATED/FROM-LST vydach1.lst:1458 N_GEN 1369 КОМАНДА 00 010 4662 СЧ D04662
// GENERATED/FROM-LST vydach1.lst:1459 N_GEN 1370 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010466250000000
    emit_word(W_0811, f);
    // --- WORD 0812 @ 003454 ---
// GENERATED/FROM-LST vydach1.lst:1460 N_GEN 1371 КОМАНДА 12 25 00001 СЛИА
// 1(М12)
// GENERATED/FROM-LST vydach1.lst:1461 N_GEN 1372 КОМАНДА 00 010 4663 СЧ D04663
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000100104663
    emit_word(W_0812, f);
    // --- WORD 0813 @ 003455 ---
// GENERATED/FROM-LST vydach1.lst:1462 N_GEN 1373 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/FROM-LST vydach1.lst:1463 N_GEN 1374 КОМАНДА 16 24 77744 УИА
// -28(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000000072477744
    emit_word(W_0813, f);
    // === SECTION: G03456 ===
    // --- WORD 0814 @ 003456 ---
// GENERATED/FROM-LST vydach1.lst:1464 N_GEN 1375 КОМАНДА 16 010 0000 G03456 СЧ
// ШАПКБ+28(М16)
// GENERATED/FROM-LST vydach1.lst:1465 N_GEN 1376 КОМАНДА 12 000 0001 ЗП 1(М12)
// GENERATED/N2 L: +СБОР80/ШАПКБ=000766 +literal 00034 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010102250000001
    emit_word(W_0814, f);
    // --- WORD 0815 @ 003457 ---
// GENERATED/FROM-LST vydach1.lst:1466 N_GEN 1377 КОМАНДА 12 25 00001 СЛИА
// 1(М12)
// GENERATED/FROM-LST vydach1.lst:1467 N_GEN 1378 КОМАНДА 16 37 03456 ЦИКЛ
// G03456(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000173703456
    emit_word(W_0815, f);
    // --- WORD 0816 @ 003460 ---
// GENERATED/FROM-LST vydach1.lst:1468 N_GEN 1379 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST vydach1.lst:1469 N_GEN 1380 КОМАНДА 00 000 2020 ЗП D02020
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000002020
    emit_word(W_0816, f);
    // --- WORD 0817 @ 003461 ---
// GENERATED/FROM-LST vydach1.lst:1470 N_GEN 1381 КОМАНДА 00 000 2041 ЗП D02041
// GENERATED/FROM-LST vydach1.lst:1471 N_GEN 1382 КОМАНДА 00 000 2175 ЗП D02175
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000204100002175
    emit_word(W_0817, f);
    // --- WORD 0818 @ 003462 ---
// GENERATED/FROM-LST vydach1.lst:1472 N_GEN 1383 КОМАНДА 00 000 2176 ЗП ВЫДУС
// GENERATED/FROM-LST vydach1.lst:1473 N_GEN 1384 КОМАНДА 16 24 77771 УИА
// -7(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000217672477771
    emit_word(W_0818, f);
    // === SECTION: G03463 ===
    // --- WORD 0819 @ 003463 ---
// GENERATED/FROM-LST vydach1.lst:1474 N_GEN 1385 КОМАНДА 16 010 2071 G03463 СЧ
// D02062+7(М16)
// GENERATED/FROM-LST vydach1.lst:1475 N_GEN 1386 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010207100360130
    emit_word(W_0819, f);
    // --- WORD 0820 @ 003464 ---
// GENERATED/FROM-LST vydach1.lst:1476 N_GEN 1387 КОМАНДА 16 000 2007 ЗП
// D02007(М16)
// GENERATED/FROM-LST vydach1.lst:1477 N_GEN 1388 КОМАНДА 00 013 2020 СЛЦ D02020
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000200700132020
    emit_word(W_0820, f);
    // --- WORD 0821 @ 003465 ---
// GENERATED/FROM-LST vydach1.lst:1478 N_GEN 1389 КОМАНДА 00 000 2020 ЗП D02020
// GENERATED/FROM-LST vydach1.lst:1479 N_GEN 1390 КОМАНДА 16 010 2071 СЧ
// D02062+7(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000202070102071
    emit_word(W_0821, f);
    // --- WORD 0822 @ 003466 ---
// GENERATED/FROM-LST vydach1.lst:1480 N_GEN 1391 КОМАНДА 00 011 0000 И Е24П1
// GENERATED/FROM-LST vydach1.lst:1481 N_GEN 1392 КОМАНДА 16 000 2017 ЗП
// D02016+1(М16)
// GENERATED/N2 L: +СБОР80/Е24П1=000162 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016270002017
    emit_word(W_0822, f);
    // --- WORD 0823 @ 003467 ---
// GENERATED/FROM-LST vydach1.lst:1482 N_GEN 1393 КОМАНДА 00 013 2020 СЛЦ D02020
// GENERATED/FROM-LST vydach1.lst:1483 N_GEN 1394 КОМАНДА 00 000 2020 ЗП D02020
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013202000002020
    emit_word(W_0823, f);
    // --- WORD 0824 @ 003470 ---
// GENERATED/FROM-LST vydach1.lst:1484 N_GEN 1395 КОМАНДА 16 37 03463 ЦИКЛ
// G03463(М16)
// GENERATED/FROM-LST vydach1.lst:1485 N_GEN 1396 КОМАНДА 04 24 77741 УИА
// -31(М4)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370346322477741
    emit_word(W_0824, f);
    // === SECTION: G03471 ===
    // --- WORD 0825 @ 003471 ---
// GENERATED/FROM-LST vydach1.lst:1486 N_GEN 1397 КОМАНДА 04 010 2174 G03471 СЧ
// D02136+30(М4)
// GENERATED/FROM-LST vydach1.lst:1487 N_GEN 1398 КОМАНДА 00 013 2175 СЛЦ D02175
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010217400132175
    emit_word(W_0825, f);
    // --- WORD 0826 @ 003472 ---
// GENERATED/FROM-LST vydach1.lst:1488 N_GEN 1399 КОМАНДА 00 000 2175 ЗП D02175
// GENERATED/FROM-LST vydach1.lst:1489 N_GEN 1400 КОМАНДА 04 37 03471 ЦИКЛ
// G03471(М4)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000217523703471
    emit_word(W_0826, f);
    // --- WORD 0827 @ 003473 ---
// GENERATED/FROM-LST vydach1.lst:1490 N_GEN 1401 КОМАНДА 04 24 00010 УИА 8(М4)
// GENERATED/FROM-LST vydach1.lst:1491 N_GEN 1402 КОМАНДА 06 24 02135 УИА
// D02135(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240001032402135
    emit_word(W_0827, f);
    // --- WORD 0828 @ 003474 ---
// GENERATED/FROM-LST vydach1.lst:1492 N_GEN 1403 КОМАНДА 03 24 77761 УИА
// -15(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1647776102200000
    emit_word(W_0828, f);
    // === SECTION: G03475 ===
    // --- WORD 0829 @ 003475 ---
// GENERATED/FROM-LST vydach1.lst:1494 N_GEN 1404 КОМАНДА 03 010 2017 G03475 СЧ
// D02016+1(М3)
// GENERATED/FROM-LST vydach1.lst:1495 N_GEN 1405 КОМАНДА 00 26 03570 ПО G03570
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410201702603570
    emit_word(W_0829, f);
    // --- WORD 0830 @ 003476 ---
// GENERATED/FROM-LST vydach1.lst:1496 N_GEN 1406 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST vydach1.lst:1497 N_GEN 1407 КОМАНДА 00 036 0026 СДА 64-42
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000400360026
    emit_word(W_0830, f);
    // --- WORD 0831 @ 003477 ---
// GENERATED/FROM-LST vydach1.lst:1498 N_GEN 1408 КОМАНДА 00 021 4664 РЗБ D04664
// GENERATED/FROM-LST vydach1.lst:1499 N_GEN 1409 КОМАНДА 00 015 4665 ИЛИ D04665
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021466400154665
    emit_word(W_0831, f);
    // --- WORD 0832 @ 003500 ---
// GENERATED/FROM-LST vydach1.lst:1500 N_GEN 1410 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1501 N_GEN 1411 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0832, f);
    // === SECTION: G03501 ===
    // --- WORD 0833 @ 003501 ---
// GENERATED/FROM-LST vydach1.lst:1502 N_GEN 1412 КОМАНДА 03 010 2017 G03501 СЧ
// D02016+1(М3)
// GENERATED/FROM-LST vydach1.lst:1503 N_GEN 1413 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410201773101254
    emit_word(W_0833, f);
    // --- WORD 0834 @ 003502 ---
// GENERATED/FROM-LST vydach1.lst:1504 N_GEN 1414 КОМАНДА 00 000 0000 ЗП NЗОН
// GENERATED/FROM-LST vydach1.lst:1505 N_GEN 1415 КОМАНДА 00 037 0002  РЖА   ’2’
// GENERATED/N2 L: +СБОР80/NЗОН=000261 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026100370002
    emit_word(W_0834, f);
    // --- WORD 0835 @ 003503 ---
// GENERATED/FROM-LST vydach1.lst:1506 N_GEN 1416 КОМАНДА 00 010 0000  СЧ    SХ
// GENERATED/FROM-LST vydach1.lst:1507 N_GEN 1417 КОМАНДА 00 005 4610 ВЧ D04610
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010027000054610
    emit_word(W_0835, f);
    // --- WORD 0836 @ 003504 ---
// GENERATED/FROM-LST vydach1.lst:1508 N_GEN 1418 КОМАНДА 00 27 03511 ПЕ G03511
// GENERATED/FROM-LST vydach1.lst:1511 N_GEN 1419 КОМАНДА 15 24 77777 УИА
// -1(М15)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270351166477777
    emit_word(W_0836, f);
    // --- WORD 0837 @ 003505 ---
// GENERATED/FROM-LST vydach1.lst:1512 N_GEN 1420 КОМАНДА 00 010 0000  СЧ    SХ
// GENERATED/FROM-LST vydach1.lst:1513 N_GEN 1421 КОМАНДА 16 31 0000 ПВ
// ИЗ8УП1(М16)
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 00000
// GENERATED/N2 R: +СБОР80/ИЗ8УП1=001256 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010027073101256
    emit_word(W_0837, f);
    // --- WORD 0838 @ 003506 ---
// GENERATED/FROM-LST vydach1.lst:1514 N_GEN 1422 КОМАНДА 00 036 0140 СДА 64+32
// GENERATED/FROM-LST vydach1.lst:1515 N_GEN 1423 КОМАНДА 00 015 4666 ИЛИ D04666
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014000154666
    emit_word(W_0838, f);
    // --- WORD 0839 @ 003507 ---
// GENERATED/FROM-LST vydach1.lst:1516 N_GEN 1424 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1517 N_GEN 1425 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0839, f);
    // --- WORD 0840 @ 003510 ---
// GENERATED/FROM-LST vydach1.lst:1518 N_GEN 1426 КОМАНДА 00 30 03513 ПБ G03513
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300351302200000
    emit_word(W_0840, f);
    // === SECTION: G03511 ===
    // --- WORD 0841 @ 003511 ---
// GENERATED/FROM-LST vydach1.lst:1520 N_GEN 1427 КОМАНДА 00 037 0003 G03511 РЖА
// ’3’
// GENERATED/FROM-LST vydach1.lst:1521 N_GEN 1428 КОМАНДА 00 010 4667 СЧ D04667
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000300104667
    emit_word(W_0841, f);
    // --- WORD 0842 @ 003512 ---
// GENERATED/FROM-LST vydach1.lst:1522 N_GEN 1429 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1523 N_GEN 1430 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0842, f);
    // === SECTION: G03513 ===
    // --- WORD 0843 @ 003513 ---
// GENERATED/FROM-LST vydach1.lst:1524 N_GEN 1431 КОМАНДА 00 010 0000 G03513 СЧ
// NЗОН
// GENERATED/FROM-LST vydach1.lst:1525 N_GEN 1432 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/NЗОН=000261 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026177101302
    emit_word(W_0843, f);
    // --- WORD 0844 @ 003514 ---
// GENERATED/FROM-LST vydach1.lst:1526 N_GEN 1433 КОМАНДА 06 010 0000 СЧ (М6)
// GENERATED/FROM-LST vydach1.lst:1527 N_GEN 1434 КОМАНДА 00 27 03517 ПЕ G03517
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010000002703517
    emit_word(W_0844, f);
    // --- WORD 0845 @ 003515 ---
// GENERATED/FROM-LST vydach1.lst:1528 N_GEN 1435 КОМАНДА 00 010 4670 СЧ D04670
// GENERATED/FROM-LST vydach1.lst:1529 N_GEN 1436 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010467077101302
    emit_word(W_0845, f);
    // --- WORD 0846 @ 003516 ---
// GENERATED/FROM-LST vydach1.lst:1530 N_GEN 1437 КОМАНДА 00 30 03523 ПБ G03523
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300352302200000
    emit_word(W_0846, f);
    // === SECTION: G03517 ===
    // --- WORD 0847 @ 003517 ---
// GENERATED/FROM-LST vydach1.lst:1532 N_GEN 1438 КОМАНДА 00 010 4671 G03517 СЧ
// D04671
// GENERATED/FROM-LST vydach1.lst:1533 N_GEN 1439 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ5(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ5=001301 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010467177101301
    emit_word(W_0847, f);
    // --- WORD 0848 @ 003520 ---
// GENERATED/FROM-LST vydach1.lst:1534 N_GEN 1440 КОМАНДА 06 010 0000 СЧ (М6)
// GENERATED/FROM-LST vydach1.lst:1535 N_GEN 1441 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010000073101254
    emit_word(W_0848, f);
    // --- WORD 0849 @ 003521 ---
// GENERATED/FROM-LST vydach1.lst:1536 N_GEN 1442 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1537 N_GEN 1443 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0849, f);
    // --- WORD 0850 @ 003522 ---
// GENERATED/FROM-LST vydach1.lst:1538 N_GEN 1444 КОМАНДА 00 010 4672 СЧ D04672
// GENERATED/FROM-LST vydach1.lst:1539 N_GEN 1445 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ2(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ2=001276 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010467277101276
    emit_word(W_0850, f);
    // === SECTION: G03523 ===
    // --- WORD 0851 @ 003523 ---
// GENERATED/FROM-LST vydach1.lst:1540 N_GEN 1446 КОМАНДА 03 010 2017 G03523 СЧ
// D02016+1(М3)
// GENERATED/FROM-LST vydach1.lst:1541 N_GEN 1447 КОМАНДА 00 015 0000 ИЛИ С640
// GENERATED/N2 R: +СБОР80/С640=000166 +extra 50000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410201700150166
    emit_word(W_0851, f);
    // --- WORD 0852 @ 003524 ---
// GENERATED/FROM-LST vydach1.lst:1542 N_GEN 1448 КОМАНДА 00 037 0000  РЖА
// GENERATED/FROM-LST vydach1.lst:1543 N_GEN 1449 КОМАНДА 00 017 4673 УМН D04673
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000000174673
    emit_word(W_0852, f);
    // --- WORD 0853 @ 003525 ---
// GENERATED/FROM-LST vydach1.lst:1544 N_GEN 1450 КОМАНДА 00 037 0003  РЖА   ’3’
// GENERATED/FROM-LST vydach1.lst:1545 N_GEN 1451 КОМАНДА 00 004 0000 СЛ С640
// GENERATED/N2 R: +СБОР80/С640=000166 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0037000300040166
    emit_word(W_0853, f);
    // --- WORD 0854 @ 003526 ---
// GENERATED/FROM-LST vydach1.lst:1546 N_GEN 1452 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1547 N_GEN 1453 КОМАНДА 16 31 0000 ПВ
// ВРЕМЯ0(М16)
// GENERATED/N2 R: +СБОР80/ВРЕМЯ0=001376 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101376
    emit_word(W_0854, f);
    // --- WORD 0855 @ 003527 ---
// GENERATED/FROM-LST vydach1.lst:1548 N_GEN 1454 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST vydach1.lst:1549 N_GEN 1455 КОМАНДА 00 011 0000 И Е44П33
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е44П33=000150 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500110150
    emit_word(W_0855, f);
    // --- WORD 0856 @ 003530 ---
// GENERATED/FROM-LST vydach1.lst:1550 N_GEN 1456 КОМАНДА 00 036 0120 СДА 64+16
// GENERATED/FROM-LST vydach1.lst:1551 N_GEN 1457 КОМАНДА 00 015 4674 ИЛИ D04674
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012000154674
    emit_word(W_0856, f);
    // --- WORD 0857 @ 003531 ---
// GENERATED/FROM-LST vydach1.lst:1552 N_GEN 1458 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1553 N_GEN 1459 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ5(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ5=001301 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101301
    emit_word(W_0857, f);
    // --- WORD 0858 @ 003532 ---
// GENERATED/FROM-LST vydach1.lst:1554 N_GEN 1460 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST vydach1.lst:1555 N_GEN 1461 КОМАНДА 00 011 0000 И Е32П17
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е32П17=000151 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500110151
    emit_word(W_0858, f);
    // --- WORD 0859 @ 003533 ---
// GENERATED/FROM-LST vydach1.lst:1556 N_GEN 1462 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST vydach1.lst:1557 N_GEN 1463 КОМАНДА 00 015 4632 ИЛИ D04632
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000154632
    emit_word(W_0859, f);
    // --- WORD 0860 @ 003534 ---
// GENERATED/FROM-LST vydach1.lst:1558 N_GEN 1464 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1559 N_GEN 1465 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101277
    emit_word(W_0860, f);
    // --- WORD 0861 @ 003535 ---
// GENERATED/FROM-LST vydach1.lst:1560 N_GEN 1466 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST vydach1.lst:1561 N_GEN 1467 КОМАНДА 00 036 0040 СДА 64-32
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500360040
    emit_word(W_0861, f);
    // --- WORD 0862 @ 003536 ---
// GENERATED/FROM-LST vydach1.lst:1562 N_GEN 1468 КОМАНДА 00 015 4633 ИЛИ D04633
// GENERATED/FROM-LST vydach1.lst:1563 N_GEN 1469 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015463377101302
    emit_word(W_0862, f);
    // --- WORD 0863 @ 003537 ---
// GENERATED/FROM-LST vydach1.lst:1564 N_GEN 1470 КОМАНДА 06 010 0000 СЧ (М6)
// GENERATED/FROM-LST vydach1.lst:1565 N_GEN 1471 КОМАНДА 06 013 0001 СЛЦ 1(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010000030130001
    emit_word(W_0863, f);
    // --- WORD 0864 @ 003540 ---
// GENERATED/FROM-LST vydach1.lst:1566 N_GEN 1472 КОМАНДА 00 015 0000 ИЛИ С640
// GENERATED/FROM-LST vydach1.lst:1567 N_GEN 1473 КОМАНДА 00 037 0000  РЖА
// GENERATED/N2 L: +СБОР80/С640=000166 +extra 50000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015016600370000
    emit_word(W_0864, f);
    // --- WORD 0865 @ 003541 ---
// GENERATED/FROM-LST vydach1.lst:1568 N_GEN 1474 КОМАНДА 00 017 4673 УМН D04673
// GENERATED/FROM-LST vydach1.lst:1569 N_GEN 1475 КОМАНДА 00 037 0003  РЖА   ’3’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0017467300370003
    emit_word(W_0865, f);
    // --- WORD 0866 @ 003542 ---
// GENERATED/FROM-LST vydach1.lst:1570 N_GEN 1476 КОМАНДА 00 004 0000 СЛ С640
// GENERATED/FROM-LST vydach1.lst:1571 N_GEN 1477 КОМАНДА 16 31 0000 ПВ
// ВРЕМЯ0(М16)
// GENERATED/N2 L: +СБОР80/С640=000166 +extra 40000
// GENERATED/N2 R: +СБОР80/ВРЕМЯ0=001376 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0004016673101376
    emit_word(W_0866, f);
    // --- WORD 0867 @ 003543 ---
// GENERATED/FROM-LST vydach1.lst:1572 N_GEN 1478 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST vydach1.lst:1573 N_GEN 1479 КОМАНДА 00 011 0000 И Е44П33
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е44П33=000150 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500110150
    emit_word(W_0867, f);
    // --- WORD 0868 @ 003544 ---
// GENERATED/FROM-LST vydach1.lst:1576 N_GEN 1480 КОМАНДА 00 015 4632 ИЛИ D04632
// GENERATED/FROM-LST vydach1.lst:1577 N_GEN 1481 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015463277101277
    emit_word(W_0868, f);
    // --- WORD 0869 @ 003545 ---
// GENERATED/FROM-LST vydach1.lst:1578 N_GEN 1482 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST vydach1.lst:1579 N_GEN 1483 КОМАНДА 00 011 0000 И Е32П17
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е32П17=000151 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500110151
    emit_word(W_0869, f);
    // --- WORD 0870 @ 003546 ---
// GENERATED/FROM-LST vydach1.lst:1580 N_GEN 1484 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST vydach1.lst:1581 N_GEN 1485 КОМАНДА 00 015 4634 ИЛИ D04634
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000154634
    emit_word(W_0870, f);
    // --- WORD 0871 @ 003547 ---
// GENERATED/FROM-LST vydach1.lst:1582 N_GEN 1486 КОМАНДА 00 000 0000  ЗП    SХ
// GENERATED/FROM-LST vydach1.lst:1583 N_GEN 1487 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 00000
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000027000100265
    emit_word(W_0871, f);
    // --- WORD 0872 @ 003550 ---
// GENERATED/FROM-LST vydach1.lst:1584 N_GEN 1488 КОМАНДА 00 011 0000 И Е16П1
// GENERATED/FROM-LST vydach1.lst:1585 N_GEN 1489 КОМАНДА 00 036 0070 СДА 64-8
// GENERATED/N2 L: +СБОР80/Е16П1=000164 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016400360070
    emit_word(W_0872, f);
    // --- WORD 0873 @ 003551 ---
// GENERATED/FROM-LST vydach1.lst:1586 N_GEN 1490 КОМАНДА 00 015 0000  ИЛИ   SХ
// GENERATED/FROM-LST vydach1.lst:1587 N_GEN 1491 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 50000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015027077101302
    emit_word(W_0873, f);
    // --- WORD 0874 @ 003552 ---
// GENERATED/FROM-LST vydach1.lst:1588 N_GEN 1492 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST vydach1.lst:1589 N_GEN 1493 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 20000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000300120131
    emit_word(W_0874, f);
    // --- WORD 0875 @ 003553 ---
// GENERATED/FROM-LST vydach1.lst:1590 N_GEN 1494 КОМАНДА 00 26 03600 ПО G03600
// GENERATED/FROM-LST vydach1.lst:1591 N_GEN 1495 КОМАНДА 00 010 4675 СЧ D04675
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260360000104675
    emit_word(W_0875, f);
    // --- WORD 0876 @ 003554 ---
// GENERATED/FROM-LST vydach1.lst:1592 N_GEN 1496 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1593 N_GEN 1497 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ2(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ2=001276 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101276
    emit_word(W_0876, f);
    // --- WORD 0877 @ 003555 ---
// GENERATED/FROM-LST vydach1.lst:1594 N_GEN 1498 КОМАНДА 00 30 03567 ПБ G03567
// GENERATED/FROM-LST vydach1.lst:1595 N_GEN 1499 КОМАНДА 06 01 00000 КОНК
// В’30100000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300356730100000
    emit_word(W_0877, f);
    // --- WORD 0878 @ 003556 ---
// GENERATED/FROM-LST vydach1.lst:1596 N_GEN 1500 КОМАНДА 00 27 03560 ПЕ G03560
// GENERATED/FROM-LST vydach1.lst:1597 N_GEN 1501 КОМАНДА 00 010 4611 СЧ D04611
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270356000104611
    emit_word(W_0878, f);
    // --- WORD 0879 @ 003557 ---
// GENERATED/FROM-LST vydach1.lst:1598 N_GEN 1502 КОМАНДА 00 30 03561 ПБ G03561
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300356102200000
    emit_word(W_0879, f);
    // === SECTION: G03560 ===
    // --- WORD 0880 @ 003560 ---
// GENERATED/FROM-LST vydach1.lst:1600 N_GEN 1503 КОМАНДА 00 22 00000 G03560
// МОДА
// GENERATED/FROM-LST vydach1.lst:1601 N_GEN 1504 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101254
    emit_word(W_0880, f);
    // === SECTION: G03561 ===
    // --- WORD 0881 @ 003561 ---
// GENERATED/FROM-LST vydach1.lst:1602 N_GEN 1505 КОМАНДА 00 22 00000 G03561
// МОДА
// GENERATED/FROM-LST vydach1.lst:1603 N_GEN 1506 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0881, f);
    // --- WORD 0882 @ 003562 ---
// GENERATED/FROM-LST vydach1.lst:1604 N_GEN 1507 КОМАНДА 00 010 4676 СЧ D04676
// GENERATED/FROM-LST vydach1.lst:1605 N_GEN 1508 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010467677101277
    emit_word(W_0882, f);
    // --- WORD 0883 @ 003563 ---
// GENERATED/FROM-LST vydach1.lst:1606 N_GEN 1509 КОМАНДА 06 010 0001 СЧ 1(М6)
// GENERATED/FROM-LST vydach1.lst:1607 N_GEN 1510 КОМАНДА 00 27 03565 ПЕ G03565
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010000102703565
    emit_word(W_0883, f);
    // --- WORD 0884 @ 003564 ---
// GENERATED/FROM-LST vydach1.lst:1608 N_GEN 1511 КОМАНДА 00 010 4611 СЧ D04611
// GENERATED/FROM-LST vydach1.lst:1609 N_GEN 1512 КОМАНДА 00 30 03566 ПБ G03566
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010461103003566
    emit_word(W_0884, f);
    // === SECTION: G03565 ===
    // --- WORD 0885 @ 003565 ---
// GENERATED/FROM-LST vydach1.lst:1610 N_GEN 1513 КОМАНДА 00 22 00000 G03565
// МОДА
// GENERATED/FROM-LST vydach1.lst:1611 N_GEN 1514 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101254
    emit_word(W_0885, f);
    // === SECTION: G03566 ===
    // --- WORD 0886 @ 003566 ---
// GENERATED/FROM-LST vydach1.lst:1612 N_GEN 1515 КОМАНДА 00 22 00000 G03566
// МОДА
// GENERATED/FROM-LST vydach1.lst:1613 N_GEN 1516 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0886, f);
    // === SECTION: G03567 ===
    // --- WORD 0887 @ 003567 ---
// GENERATED/FROM-LST vydach1.lst:1614 N_GEN 1517 КОМАНДА 00 010 4576 G03567 СЧ
// D04576
// GENERATED/FROM-LST vydach1.lst:1615 N_GEN 1518 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010457677101275
    emit_word(W_0887, f);
    // === SECTION: G03570 ===
    // --- WORD 0888 @ 003570 ---
// GENERATED/FROM-LST vydach1.lst:1616 N_GEN 1519 КОМАНДА 04 25 00001 G03570
// СЛИА 1(М4)
// GENERATED/FROM-LST vydach1.lst:1617 N_GEN 1520 КОМАНДА 06 25 00001 СЛИА 1(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2250000132500001
    emit_word(W_0888, f);
    // --- WORD 0889 @ 003571 ---
// GENERATED/FROM-LST vydach1.lst:1618 N_GEN 1521 КОМАНДА 03 37 03475 ЦИКЛ
// G03475(М3)
// GENERATED/FROM-LST vydach1.lst:1619 N_GEN 1522 КОМАНДА 03 24 77774 УИА -4(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1770347516477774
    emit_word(W_0889, f);
    // === SECTION: G03572 ===
    // --- WORD 0890 @ 003572 ---
// GENERATED/FROM-LST vydach1.lst:1620 N_GEN 1523 КОМАНДА 03 010 0000 G03572 СЧ
// ШАПКБ5+5(М3)
// GENERATED/FROM-LST vydach1.lst:1621 N_GEN 1524 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПКБ5=001015 +literal 00005 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410102277101302
    emit_word(W_0890, f);
    // --- WORD 0891 @ 003573 ---
// GENERATED/FROM-LST vydach1.lst:1622 N_GEN 1525 КОМАНДА 03 37 03572 ЦИКЛ
// G03572(М3)
// GENERATED/FROM-LST vydach1.lst:1623 N_GEN 1526 КОМАНДА 03 24 77773 УИА -5(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1770357216477773
    emit_word(W_0891, f);
    // === SECTION: G03574 ===
    // --- WORD 0892 @ 003574 ---
// GENERATED/FROM-LST vydach1.lst:1624 N_GEN 1527 КОМАНДА 03 010 0000 G03574 СЧ
// ШАПКБ5+5(М3)
// GENERATED/FROM-LST vydach1.lst:1625 N_GEN 1528 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПКБ5=001015 +literal 00005 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410102277101302
    emit_word(W_0892, f);
    // --- WORD 0893 @ 003575 ---
// GENERATED/FROM-LST vydach1.lst:1626 N_GEN 1529 КОМАНДА 03 37 03574 ЦИКЛ
// G03574(М3)
// GENERATED/FROM-LST vydach1.lst:1627 N_GEN 1530 КОМАНДА 06 24 02175 УИА
// D02175(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1770357432402175
    emit_word(W_0893, f);
    // --- WORD 0894 @ 003576 ---
// GENERATED/FROM-LST vydach1.lst:1628 N_GEN 1531 КОМАНДА 00 010 4677 СЧ D04677
// GENERATED/FROM-LST vydach1.lst:1629 N_GEN 1532 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010467777101302
    emit_word(W_0894, f);
    // --- WORD 0895 @ 003577 ---
// GENERATED/FROM-LST vydach1.lst:1630 N_GEN 1533 КОМАНДА 03 25 00001 СЛИА 1(М3)
// GENERATED/FROM-LST vydach1.lst:1631 N_GEN 1534 КОМАНДА 00 30 03501 ПБ G03501
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1650000103003501
    emit_word(W_0895, f);
    // === SECTION: G03600 ===
    // --- WORD 0896 @ 003600 ---
// GENERATED/FROM-LST vydach1.lst:1632 N_GEN 1535 КОМАНДА 00 010 4660 G03600 СЧ
// D04660
// GENERATED/FROM-LST vydach1.lst:1633 N_GEN 1536 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ2(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ2=001276 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010466077101276
    emit_word(W_0896, f);
    // --- WORD 0897 @ 003601 ---
// GENERATED/FROM-LST vydach1.lst:1634 N_GEN 1537 КОМАНДА 03 24 77774 УИА -4(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1647777402200000
    emit_word(W_0897, f);
    // === SECTION: G03602 ===
    // --- WORD 0898 @ 003602 ---
// GENERATED/FROM-LST vydach1.lst:1636 N_GEN 1538 КОМАНДА 03 010 0000 G03602 СЧ
// ШАПКБ5+5(М3)
// GENERATED/FROM-LST vydach1.lst:1637 N_GEN 1539 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПКБ5=001015 +literal 00005 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410102277101302
    emit_word(W_0898, f);
    // --- WORD 0899 @ 003603 ---
// GENERATED/FROM-LST vydach1.lst:1638 N_GEN 1540 КОМАНДА 03 37 03602 ЦИКЛ
// G03602(М3)
// GENERATED/FROM-LST vydach1.lst:1641 N_GEN 1541 КОМАНДА 00 010 0000 СЧ ШАПКБ5
// GENERATED/N2 R: +СБОР80/ШАПКБ5=001015 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1770360200101015
    emit_word(W_0899, f);
    // --- WORD 0900 @ 003604 ---
// GENERATED/FROM-LST vydach1.lst:1642 N_GEN 1542 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1643 N_GEN 1543 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0900, f);
    // --- WORD 0901 @ 003605 ---
// GENERATED/FROM-LST vydach1.lst:1644 N_GEN 1544 КОМАНДА 00 010 4570 СЧ D04570
// GENERATED/FROM-LST vydach1.lst:1645 N_GEN 1545 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ2(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ2=001276 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010457077101276
    emit_word(W_0901, f);
    // --- WORD 0902 @ 003606 ---
// GENERATED/FROM-LST vydach1.lst:1646 N_GEN 1546 КОМАНДА 03 24 77741 УИА
// -31(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1647774102200000
    emit_word(W_0902, f);
    // === SECTION: G03607 ===
    // --- WORD 0903 @ 003607 ---
// GENERATED/FROM-LST vydach1.lst:1648 N_GEN 1547 КОМАНДА 03 010 2131 G03607 СЧ
// D02072+31(М3)
// GENERATED/FROM-LST vydach1.lst:1649 N_GEN 1548 КОМАНДА 00 26 03623 ПО G03623
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410213102603623
    emit_word(W_0903, f);
    // --- WORD 0904 @ 003610 ---
// GENERATED/FROM-LST vydach1.lst:1650 N_GEN 1549 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST vydach1.lst:1651 N_GEN 1550 КОМАНДА 00 013 4700 СЛЦ D04700
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000300134700
    emit_word(W_0904, f);
    // --- WORD 0905 @ 003611 ---
// GENERATED/FROM-LST vydach1.lst:1652 N_GEN 1551 КОМАНДА 00 036 0026 СДА 64-42
// GENERATED/FROM-LST vydach1.lst:1653 N_GEN 1552 КОМАНДА 00 021 4664 РЗБ D04664
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036002600214664
    emit_word(W_0905, f);
    // --- WORD 0906 @ 003612 ---
// GENERATED/FROM-LST vydach1.lst:1654 N_GEN 1553 КОМАНДА 00 015 4701 ИЛИ D04701
// GENERATED/FROM-LST vydach1.lst:1655 N_GEN 1554 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015470177101302
    emit_word(W_0906, f);
    // --- WORD 0907 @ 003613 ---
// GENERATED/FROM-LST vydach1.lst:1656 N_GEN 1555 КОМАНДА 00 010 4702 СЧ D04702
// GENERATED/FROM-LST vydach1.lst:1657 N_GEN 1556 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010470277101302
    emit_word(W_0907, f);
    // --- WORD 0908 @ 003614 ---
// GENERATED/FROM-LST vydach1.lst:1658 N_GEN 1557 КОМАНДА 03 010 2131 СЧ
// D02072+31(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410213102200000
    emit_word(W_0908, f);
    // === SECTION: G03615 ===
    // --- WORD 0909 @ 003615 ---
// GENERATED/FROM-LST vydach1.lst:1660 N_GEN 1558 КОМАНДА 00 023 0000 G03615 НЕД
// Е15П1
// GENERATED/FROM-LST vydach1.lst:1661 N_GEN 1559 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/N2 L: +СБОР80/Е15П1=000165 +extra 30000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0023016500400004
    emit_word(W_0909, f);
    // --- WORD 0910 @ 003616 ---
// GENERATED/FROM-LST vydach1.lst:1662 N_GEN 1560 КОМАНДА 00 036 0026 СДА 64-42
// GENERATED/FROM-LST vydach1.lst:1663 N_GEN 1561 КОМАНДА 00 021 4703 РЗБ D04703
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036002600214703
    emit_word(W_0910, f);
    // --- WORD 0911 @ 003617 ---
// GENERATED/FROM-LST vydach1.lst:1664 N_GEN 1562 КОМАНДА 00 015 4704 ИЛИ D04704
// GENERATED/FROM-LST vydach1.lst:1665 N_GEN 1563 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015470477101277
    emit_word(W_0911, f);
    // --- WORD 0912 @ 003620 ---
// GENERATED/FROM-LST vydach1.lst:1666 N_GEN 1564 КОМАНДА 03 010 2131 СЧ
// D02072+31(М3)
// GENERATED/FROM-LST vydach1.lst:1667 N_GEN 1565 КОМАНДА 04 012 0000 НТЖ
// Е48(М4)
// GENERATED/N2 R: +СБОР80/Е48=000052 +extra 20000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410213120120052
    emit_word(W_0912, f);
    // --- WORD 0913 @ 003621 ---
// GENERATED/FROM-LST vydach1.lst:1668 N_GEN 1566 КОМАНДА 03 000 2131 ЗП
// D02072+31(М3)
// GENERATED/FROM-LST vydach1.lst:1669 N_GEN 1567 КОМАНДА 00 27 03615 ПЕ G03615
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400213102703615
    emit_word(W_0913, f);
    // --- WORD 0914 @ 003622 ---
// GENERATED/FROM-LST vydach1.lst:1670 N_GEN 1568 КОМАНДА 00 010 4576 СЧ D04576
// GENERATED/FROM-LST vydach1.lst:1671 N_GEN 1569 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010457677101275
    emit_word(W_0914, f);
    // === SECTION: G03623 ===
    // --- WORD 0915 @ 003623 ---
// GENERATED/FROM-LST vydach1.lst:1672 N_GEN 1570 КОМАНДА 03 37 03607 G03623
// ЦИКЛ G03607(М3)
// GENERATED/FROM-LST vydach1.lst:1673 N_GEN 1571 КОМАНДА 00 010 4613 СЧ D04613
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1770360700104613
    emit_word(W_0915, f);
    // --- WORD 0916 @ 003624 ---
// GENERATED/FROM-LST vydach1.lst:1674 N_GEN 1572 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1675 N_GEN 1573 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101275
    emit_word(W_0916, f);
    // === SECTION: G03625 ===
    // --- WORD 0917 @ 003625 ---
// GENERATED/FROM-LST vydach1.lst:1676 N_GEN 1574 КОМАНДА 00 22 00000 G03625
// МОДА
// GENERATED/FROM-LST vydach1.lst:1677 N_GEN 1575 КОМАНДА 00 064 0000 Э64 ТАБЛ
// GENERATED/N2 R: +СБОР80/ТАБЛ=001140 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000641140
    emit_word(W_0917, f);
    // --- WORD 0918 @ 003626 ---
// GENERATED/FROM-LST vydach1.lst:1678 N_GEN 1576 КОМАНДА 10 37 03625 ЦИКЛ
// G03625(М10)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4370362502200000
    emit_word(W_0918, f);
    // === SECTION: G03627 ===
    // --- WORD 0919 @ 003627 ---
// GENERATED/FROM-LST vydach1.lst:1680 N_GEN 1577 КОМАНДА 16 24 77663 G03627 УИА
// -77(М16)
// GENERATED/FROM-LST vydach1.lst:1681 N_GEN 1578 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247766300100000
    emit_word(W_0919, f);
    // === SECTION: G03630 ===
    // --- WORD 0920 @ 003630 ---
// GENERATED/FROM-LST vydach1.lst:1682 N_GEN 1579 КОМАНДА 16 000 2175 G03630 ЗП
// D02060+77(М16)
// GENERATED/FROM-LST vydach1.lst:1683 N_GEN 1580 КОМАНДА 16 37 03630 ЦИКЛ
// G03630(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000217573703630
    emit_word(W_0920, f);
    // --- WORD 0921 @ 003631 ---
// GENERATED/FROM-LST vydach1.lst:1684 N_GEN 1581 КОМАНДА 00 110 1777 СЧ ’71777’
// GENERATED/FROM-LST vydach1.lst:1685 N_GEN 1582 КОМАНДА 00 036 0125 СДА 64+21
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110177700360125
    emit_word(W_0921, f);
    // --- WORD 0922 @ 003632 ---
// GENERATED/FROM-LST vydach1.lst:1686 N_GEN 1583 КОМАНДА 00 011 4550 И D04550
// GENERATED/FROM-LST vydach1.lst:1687 N_GEN 1584 КОМАНДА 00 26 04057 ПО G04057
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011455002604057
    emit_word(W_0922, f);
    // --- WORD 0923 @ 003633 ---
// GENERATED/FROM-LST vydach1.lst:1688 N_GEN 1585 КОМАНДА 12 24 72000 УИА
// ’72000’(М12)
// GENERATED/FROM-LST vydach1.lst:1689 N_GEN 1586 КОМАНДА 13 24 00000 УИА (М13)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247200056400000
    emit_word(W_0923, f);
    // --- WORD 0924 @ 003634 ---
// GENERATED/FROM-LST vydach1.lst:1690 N_GEN 1587 КОМАНДА 00 010 4705 СЧ D04705
// GENERATED/FROM-LST vydach1.lst:1691 N_GEN 1588 КОМАНДА 00 000 0000  ЗП    Т1
// GENERATED/N2 R: +СБОР80/Т1=000417 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010470500000417
    emit_word(W_0924, f);
    // --- WORD 0925 @ 003635 ---
// GENERATED/FROM-LST vydach1.lst:1692 N_GEN 1589 КОМАНДА 16 24 77773 УИА
// -5(М16)
// GENERATED/FROM-LST vydach1.lst:1693 N_GEN 1590 КОМАНДА 04 24 77716 УИА
// -50(М4)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777322477716
    emit_word(W_0925, f);
    // === SECTION: G03636 ===
    // --- WORD 0926 @ 003636 ---
// GENERATED/FROM-LST vydach1.lst:1694 N_GEN 1591 КОМАНДА 16 010 0000 G03636 СЧ
// Т1+5(М16)
// GENERATED/FROM-LST vydach1.lst:1695 N_GEN 1592 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/N2 L: +СБОР80/Т1=000417 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010042450000000
    emit_word(W_0926, f);
    // --- WORD 0927 @ 003637 ---
// GENERATED/FROM-LST vydach1.lst:1696 N_GEN 1593 КОМАНДА 12 25 00001 СЛИА
// 1(М12)
// GENERATED/FROM-LST vydach1.lst:1697 N_GEN 1594 КОМАНДА 16 37 03636 ЦИКЛ
// G03636(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000173703636
    emit_word(W_0927, f);
    // === SECTION: G03640 ===
    // --- WORD 0928 @ 003640 ---
// GENERATED/FROM-LST vydach1.lst:1698 N_GEN 1595 КОМАНДА 04 010 0000 G03640 СЧ
// Т2+50(М4)
// GENERATED/FROM-LST vydach1.lst:1699 N_GEN 1596 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/N2 L: +СБОР80/Т2=001023 +literal 00062 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010110550000000
    emit_word(W_0928, f);
    // --- WORD 0929 @ 003641 ---
// GENERATED/FROM-LST vydach1.lst:1700 N_GEN 1597 КОМАНДА 12 25 00001 СЛИА
// 1(М12)
// GENERATED/FROM-LST vydach1.lst:1701 N_GEN 1598 КОМАНДА 04 37 03640 ЦИКЛ
// G03640(М4)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000123703640
    emit_word(W_0929, f);
    // --- WORD 0930 @ 003642 ---
// GENERATED/FROM-LST vydach1.lst:1702 N_GEN 1599 КОМАНДА 12 25 77777 СЛИА
// -1(М12)
// GENERATED/FROM-LST vydach1.lst:1703 N_GEN 1600 КОМАНДА 16 24 77401 УИА
// ’77401’(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5257777772477401
    emit_word(W_0930, f);
    // --- WORD 0931 @ 003643 ---
// GENERATED/FROM-LST vydach1.lst:1706 N_GEN 1601 КОМАНДА 03 24 10300 УИА
// ’10300’(М3)
// GENERATED/FROM-LST vydach1.lst:1707 N_GEN 1602 КОМАНДА 04 24 77767 УИА -9(М4)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1641030022477767
    emit_word(W_0931, f);
    // --- WORD 0932 @ 003644 ---
// GENERATED/FROM-LST vydach1.lst:1708 N_GEN 1603 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0932, f);
    // === SECTION: G03645 ===
    // --- WORD 0933 @ 003645 ---
// GENERATED/FROM-LST vydach1.lst:1710 N_GEN 1604 КОМАНДА 03 000 0000 G03645 ЗП
// (М3)
// GENERATED/FROM-LST vydach1.lst:1711 N_GEN 1605 КОМАНДА 03 25 00001 СЛИА 1(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000016500001
    emit_word(W_0933, f);
    // --- WORD 0934 @ 003646 ---
// GENERATED/FROM-LST vydach1.lst:1712 N_GEN 1606 КОМАНДА 16 37 03645 ЦИКЛ
// G03645(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370364502200000
    emit_word(W_0934, f);
    // === SECTION: G03647 ===
    // --- WORD 0935 @ 003647 ---
// GENERATED/FROM-LST vydach1.lst:1714 N_GEN 1607 КОМАНДА 04 000 2011 G03647 ЗП
// D02011(М4)
// GENERATED/FROM-LST vydach1.lst:1715 N_GEN 1608 КОМАНДА 04 37 03647 ЦИКЛ
// G03647(М4)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2000201123703647
    emit_word(W_0935, f);
    // --- WORD 0936 @ 003650 ---
// GENERATED/FROM-LST vydach1.lst:1716 N_GEN 1609 КОМАНДА 04 24 70002 УИА
// ’70002’(М4)
// GENERATED/FROM-LST vydach1.lst:1717 N_GEN 1610 КОМАНДА 03 24 34001 УИА
// ’34001’(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247000216434001
    emit_word(W_0936, f);
    // === SECTION: G03651 ===
    // --- WORD 0937 @ 003651 ---
// GENERATED/FROM-LST vydach1.lst:1718 N_GEN 1611 КОМАНДА 03 010 0000 G03651 СЧ
// (М3)
// GENERATED/FROM-LST vydach1.lst:1719 N_GEN 1612 КОМАНДА 00 26 03702 ПО G03702
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000002603702
    emit_word(W_0937, f);
    // --- WORD 0938 @ 003652 ---
// GENERATED/FROM-LST vydach1.lst:1720 N_GEN 1613 КОМАНДА 00 011 4562 И D04562
// GENERATED/FROM-LST vydach1.lst:1721 N_GEN 1614 КОМАНДА 00 27 03702 ПЕ G03702
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011456202703702
    emit_word(W_0938, f);
    // --- WORD 0939 @ 003653 ---
// GENERATED/FROM-LST vydach1.lst:1722 N_GEN 1615 КОМАНДА 03 010 0000 СЧ (М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000002200000
    emit_word(W_0939, f);
    // === SECTION: G03654 ===
    // --- WORD 0940 @ 003654 ---
// GENERATED/FROM-LST vydach1.lst:1724 N_GEN 1616 КОМАНДА 00 000 0000 G03654 ЗП
// РЯ
// GENERATED/FROM-LST vydach1.lst:1725 N_GEN 1617 КОМАНДА 16 24 77777 УИА
// -1(М16)
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026572477777
    emit_word(W_0940, f);
    // === SECTION: G03655 ===
    // --- WORD 0941 @ 003655 ---
// GENERATED/FROM-LST vydach1.lst:1726 N_GEN 1618 КОМАНДА 00 011 0000 G03655 И
// Е15П1
// GENERATED/FROM-LST vydach1.lst:1727 N_GEN 1619 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/N2 L: +СБОР80/Е15П1=000165 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016500400005
    emit_word(W_0941, f);
    // --- WORD 0942 @ 003656 ---
// GENERATED/FROM-LST vydach1.lst:1728 N_GEN 1620 КОМАНДА 05 010 0000 СЧ (М5)
// GENERATED/FROM-LST vydach1.lst:1729 N_GEN 1621 КОМАНДА 00 011 4622 И D04622
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000114622
    emit_word(W_0942, f);
    // --- WORD 0943 @ 003657 ---
// GENERATED/FROM-LST vydach1.lst:1730 N_GEN 1622 КОМАНДА 00 036 0075 СДА 64-3
// GENERATED/FROM-LST vydach1.lst:1731 N_GEN 1623 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007500400006
    emit_word(W_0943, f);
    // --- WORD 0944 @ 003660 ---
// GENERATED/FROM-LST vydach1.lst:1732 N_GEN 1624 КОМАНДА 06 25 10000 СЛИА
// ’10000’(М6)
// GENERATED/FROM-LST vydach1.lst:1733 N_GEN 1625 КОМАНДА 05 010 0000 СЧ (М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3251000024100000
    emit_word(W_0944, f);
    // --- WORD 0945 @ 003661 ---
// GENERATED/FROM-LST vydach1.lst:1734 N_GEN 1626 КОМАНДА 00 011 0000  И     Е46
// GENERATED/FROM-LST vydach1.lst:1735 N_GEN 1627 КОМАНДА 00 27 03670 ПЕ G03670
// GENERATED/N2 L: +СБОР80/Е46=000054 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011005402703670
    emit_word(W_0945, f);
    // --- WORD 0946 @ 003662 ---
// GENERATED/FROM-LST vydach1.lst:1736 N_GEN 1628 КОМАНДА 05 010 0000 СЧ (М5)
// GENERATED/FROM-LST vydach1.lst:1737 N_GEN 1629 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000360130
    emit_word(W_0946, f);
    // --- WORD 0947 @ 003663 ---
// GENERATED/FROM-LST vydach1.lst:1738 N_GEN 1630 КОМАНДА 00 011 4555 И D04555
// GENERATED/FROM-LST vydach1.lst:1739 N_GEN 1631 КОМАНДА 06 013 0000 СЛЦ (М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011455530130000
    emit_word(W_0947, f);
    // --- WORD 0948 @ 003664 ---
// GENERATED/FROM-LST vydach1.lst:1740 N_GEN 1632 КОМАНДА 06 000 0000 ЗП (М6)
// GENERATED/FROM-LST vydach1.lst:1741 N_GEN 1633 КОМАНДА 05 010 0000 СЧ (М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000024100000
    emit_word(W_0948, f);
    // --- WORD 0949 @ 003665 ---
// GENERATED/FROM-LST vydach1.lst:1742 N_GEN 1634 КОМАНДА 00 036 0144 СДА 64+36
// GENERATED/FROM-LST vydach1.lst:1743 N_GEN 1635 КОМАНДА 06 013 0001 СЛЦ 1(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014430130001
    emit_word(W_0949, f);
    // --- WORD 0950 @ 003666 ---
// GENERATED/FROM-LST vydach1.lst:1744 N_GEN 1636 КОМАНДА 06 000 0001 ЗП 1(М6)
// GENERATED/FROM-LST vydach1.lst:1745 N_GEN 1637 КОМАНДА 00 30 03676 ПБ G03676
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000103003676
    emit_word(W_0950, f);
    // === SECTION: G03667 ===
    // --- WORD 0951 @ 003667 ---
// GENERATED/FROM-LST vydach1.lst:1746 N_GEN 1638 КОМАНДА 00 010 4611 G03667 СЧ
// D04611
// GENERATED/FROM-LST vydach1.lst:1747 N_GEN 1639 КОМАНДА 00 30 03726 ПБ G03726
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010461103003726
    emit_word(W_0951, f);
    // === SECTION: G03670 ===
    // --- WORD 0952 @ 003670 ---
// GENERATED/FROM-LST vydach1.lst:1748 N_GEN 1640 КОМАНДА 05 010 0000 G03670 СЧ
// (М5)
// GENERATED/FROM-LST vydach1.lst:1749 N_GEN 1641 КОМАНДА 00 036 0074 СДА 64-4
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000360074
    emit_word(W_0952, f);
    // --- WORD 0953 @ 003671 ---
// GENERATED/FROM-LST vydach1.lst:1750 N_GEN 1642 КОМАНДА 00 000 0000  ЗП    SХ
// GENERATED/FROM-LST vydach1.lst:1751 N_GEN 1643 КОМАНДА 07 24 77776 УИА -2(М7)
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000027036477776
    emit_word(W_0953, f);
    // === SECTION: G03672 ===
    // --- WORD 0954 @ 003672 ---
// GENERATED/FROM-LST vydach1.lst:1752 N_GEN 1644 КОМАНДА 00 010 0000 G03672 СЧ
// SХ
// GENERATED/FROM-LST vydach1.lst:1753 N_GEN 1645 КОМАНДА 00 036 0071 СДА 64-7
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010027000360071
    emit_word(W_0954, f);
    // --- WORD 0955 @ 003673 ---
// GENERATED/FROM-LST vydach1.lst:1754 N_GEN 1646 КОМАНДА 00 000 0000  ЗП    SХ
// GENERATED/FROM-LST vydach1.lst:1755 N_GEN 1647 КОМАНДА 00 031 0000  СЧМР
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000027000310000
    emit_word(W_0955, f);
    // --- WORD 0956 @ 003674 ---
// GENERATED/FROM-LST vydach1.lst:1756 N_GEN 1648 КОМАНДА 06 013 0002 СЛЦ 2(М6)
// GENERATED/FROM-LST vydach1.lst:1757 N_GEN 1649 КОМАНДА 06 000 0002 ЗП 2(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3013000230000002
    emit_word(W_0956, f);
    // --- WORD 0957 @ 003675 ---
// GENERATED/FROM-LST vydach1.lst:1758 N_GEN 1650 КОМАНДА 06 25 00001 СЛИА 1(М6)
// GENERATED/FROM-LST vydach1.lst:1759 N_GEN 1651 КОМАНДА 07 37 03672 ЦИКЛ
// G03672(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3250000137703672
    emit_word(W_0957, f);
    // === SECTION: G03676 ===
    // --- WORD 0958 @ 003676 ---
// GENERATED/FROM-LST vydach1.lst:1760 N_GEN 1652 КОМАНДА 00 010 0000 G03676 СЧ
// РЯ
// GENERATED/FROM-LST vydach1.lst:1761 N_GEN 1653 КОМАНДА 00 036 0117 СДА 64+15
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500360117
    emit_word(W_0958, f);
    // --- WORD 0959 @ 003677 ---
// GENERATED/FROM-LST vydach1.lst:1762 N_GEN 1654 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST vydach1.lst:1763 N_GEN 1655 КОМАНДА 00 26 03702 ПО G03702
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026502603702
    emit_word(W_0959, f);
    // --- WORD 0960 @ 003700 ---
// GENERATED/FROM-LST vydach1.lst:1764 N_GEN 1656 КОМАНДА 16 37 03655 ЦИКЛ
// G03655(М16)
// GENERATED/FROM-LST vydach1.lst:1765 N_GEN 1657 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370365500400005
    emit_word(W_0960, f);
    // --- WORD 0961 @ 003701 ---
// GENERATED/FROM-LST vydach1.lst:1766 N_GEN 1658 КОМАНДА 05 010 0000 СЧ (М5)
// GENERATED/FROM-LST vydach1.lst:1767 N_GEN 1659 КОМАНДА 00 30 03654 ПБ G03654
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000003003654
    emit_word(W_0961, f);
    // === SECTION: G03702 ===
    // --- WORD 0962 @ 003702 ---
// GENERATED/FROM-LST vydach1.lst:1768 N_GEN 1660 КОМАНДА 03 25 00001 G03702
// СЛИА 1(М3)
// GENERATED/FROM-LST vydach1.lst:1771 N_GEN 1661 КОМАНДА 04 37 03651 ЦИКЛ
// G03651(М4)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1650000123703651
    emit_word(W_0962, f);
    // --- WORD 0963 @ 003703 ---
// GENERATED/FROM-LST vydach1.lst:1772 N_GEN 1662 КОМАНДА 03 24 10300 УИА
// ’10300’(М3)
// GENERATED/FROM-LST vydach1.lst:1773 N_GEN 1663 КОМАНДА 04 24 77741 УИА
// -31(М4)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1641030022477741
    emit_word(W_0963, f);
    // === SECTION: G03704 ===
    // --- WORD 0964 @ 003704 ---
// GENERATED/FROM-LST vydach1.lst:1774 N_GEN 1664 КОМАНДА 03 010 0000 G03704 СЧ
// (М3)
// GENERATED/FROM-LST vydach1.lst:1775 N_GEN 1665 КОМАНДА 00 26 03763 ПО G03763
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000002603763
    emit_word(W_0964, f);
    // --- WORD 0965 @ 003705 ---
// GENERATED/FROM-LST vydach1.lst:1776 N_GEN 1666 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST vydach1.lst:1777 N_GEN 1667 КОМАНДА 00 036 0031 СДА 64-39
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000300360031
    emit_word(W_0965, f);
    // --- WORD 0966 @ 003706 ---
// GENERATED/FROM-LST vydach1.lst:1778 N_GEN 1668 КОМАНДА 00 021 4624 РЗБ D04624
// GENERATED/FROM-LST vydach1.lst:1779 N_GEN 1669 КОМАНДА 00 015 4625 ИЛИ D04625
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021462400154625
    emit_word(W_0966, f);
    // --- WORD 0967 @ 003707 ---
// GENERATED/FROM-LST vydach1.lst:1780 N_GEN 1670 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1781 N_GEN 1671 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ5(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ5=001301 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101301
    emit_word(W_0967, f);
    // --- WORD 0968 @ 003710 ---
// GENERATED/FROM-LST vydach1.lst:1782 N_GEN 1672 КОМАНДА 03 010 0000 СЧ (М3)
// GENERATED/FROM-LST vydach1.lst:1783 N_GEN 1673 КОМАНДА 00 013 2000 СЛЦ ВЫДАЧ1
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000000132000
    emit_word(W_0968, f);
    // --- WORD 0969 @ 003711 ---
// GENERATED/FROM-LST vydach1.lst:1784 N_GEN 1674 КОМАНДА 00 000 2000 ЗП ВЫДАЧ1
// GENERATED/FROM-LST vydach1.lst:1785 N_GEN 1675 КОМАНДА 03 010 0000 СЧ (М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000200014100000
    emit_word(W_0969, f);
    // --- WORD 0970 @ 003712 ---
// GENERATED/FROM-LST vydach1.lst:1786 N_GEN 1676 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1787 N_GEN 1677 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101254
    emit_word(W_0970, f);
    // --- WORD 0971 @ 003713 ---
// GENERATED/FROM-LST vydach1.lst:1788 N_GEN 1678 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1789 N_GEN 1679 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0971, f);
    // --- WORD 0972 @ 003714 ---
// GENERATED/FROM-LST vydach1.lst:1790 N_GEN 1680 КОМАНДА 00 010 4706 СЧ D04706
// GENERATED/FROM-LST vydach1.lst:1791 N_GEN 1681 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010470677101277
    emit_word(W_0972, f);
    // --- WORD 0973 @ 003715 ---
// GENERATED/FROM-LST vydach1.lst:1792 N_GEN 1682 КОМАНДА 03 010 0001 СЧ 1(М3)
// GENERATED/FROM-LST vydach1.lst:1793 N_GEN 1683 КОМАНДА 00 013 2001 СЛЦ D02001
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000100132001
    emit_word(W_0973, f);
    // --- WORD 0974 @ 003716 ---
// GENERATED/FROM-LST vydach1.lst:1794 N_GEN 1684 КОМАНДА 00 000 2001 ЗП D02001
// GENERATED/FROM-LST vydach1.lst:1795 N_GEN 1685 КОМАНДА 03 010 0001 СЧ 1(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000200114100001
    emit_word(W_0974, f);
    // --- WORD 0975 @ 003717 ---
// GENERATED/FROM-LST vydach1.lst:1796 N_GEN 1686 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1797 N_GEN 1687 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101254
    emit_word(W_0975, f);
    // --- WORD 0976 @ 003720 ---
// GENERATED/FROM-LST vydach1.lst:1798 N_GEN 1688 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1799 N_GEN 1689 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0976, f);
    // --- WORD 0977 @ 003721 ---
// GENERATED/FROM-LST vydach1.lst:1800 N_GEN 1690 КОМАНДА 00 010 4707 СЧ D04707
// GENERATED/FROM-LST vydach1.lst:1801 N_GEN 1691 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ5(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ5=001301 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010470777101301
    emit_word(W_0977, f);
    // --- WORD 0978 @ 003722 ---
// GENERATED/FROM-LST vydach1.lst:1802 N_GEN 1692 КОМАНДА 10 24 77776 УИА
// -2(М10)
// GENERATED/FROM-LST vydach1.lst:1803 N_GEN 1693 КОМАНДА 03 044 0014 УИИ
// М14(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4247777614440014
    emit_word(W_0978, f);
    // === SECTION: G03723 ===
    // --- WORD 0979 @ 003723 ---
// GENERATED/FROM-LST vydach1.lst:1804 N_GEN 1694 КОМАНДА 14 010 0002 G03723 СЧ
// 2(М14)
// GENERATED/FROM-LST vydach1.lst:1805 N_GEN 1695 КОМАНДА 10 013 2004 СЛЦ
// D02004(М10)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000240132004
    emit_word(W_0979, f);
    // --- WORD 0980 @ 003724 ---
// GENERATED/FROM-LST vydach1.lst:1806 N_GEN 1696 КОМАНДА 10 000 2004 ЗП
// D02004(М10)
// GENERATED/FROM-LST vydach1.lst:1807 N_GEN 1697 КОМАНДА 14 010 0002 СЧ 2(М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000200460100002
    emit_word(W_0980, f);
    // --- WORD 0981 @ 003725 ---
// GENERATED/FROM-LST vydach1.lst:1808 N_GEN 1698 КОМАНДА 00 26 03667 ПО G03667
// GENERATED/FROM-LST vydach1.lst:1809 N_GEN 1699 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260366773101254
    emit_word(W_0981, f);
    // === SECTION: G03726 ===
    // --- WORD 0982 @ 003726 ---
// GENERATED/FROM-LST vydach1.lst:1810 N_GEN 1700 КОМАНДА 00 22 00000 G03726
// МОДА
// GENERATED/FROM-LST vydach1.lst:1811 N_GEN 1701 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_0982, f);
    // --- WORD 0983 @ 003727 ---
// GENERATED/FROM-LST vydach1.lst:1812 N_GEN 1702 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST vydach1.lst:1813 N_GEN 1703 КОМАНДА 00 26 03731 ПО G03731
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001002603731
    emit_word(W_0983, f);
    // --- WORD 0984 @ 003730 ---
// GENERATED/FROM-LST vydach1.lst:1814 N_GEN 1704 КОМАНДА 00 010 4710 СЧ D04710
// GENERATED/FROM-LST vydach1.lst:1815 N_GEN 1705 КОМАНДА 00 30 03732 ПБ G03732
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010471003003732
    emit_word(W_0984, f);
    // === SECTION: G03731 ===
    // --- WORD 0985 @ 003731 ---
// GENERATED/FROM-LST vydach1.lst:1816 N_GEN 1706 КОМАНДА 00 010 4706 G03731 СЧ
// D04706
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010470602200000
    emit_word(W_0985, f);
    // === SECTION: G03732 ===
    // --- WORD 0986 @ 003732 ---
// GENERATED/FROM-LST vydach1.lst:1818 N_GEN 1707 КОМАНДА 00 22 00000 G03732
// МОДА
// GENERATED/FROM-LST vydach1.lst:1819 N_GEN 1708 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101277
    emit_word(W_0986, f);
    // --- WORD 0987 @ 003733 ---
// GENERATED/FROM-LST vydach1.lst:1820 N_GEN 1709 КОМАНДА 14 25 00001 СЛИА
// 1(М14)
// GENERATED/FROM-LST vydach1.lst:1821 N_GEN 1710 КОМАНДА 10 37 03723 ЦИКЛ
// G03723(М10)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000143703723
    emit_word(W_0987, f);
    // --- WORD 0988 @ 003734 ---
// GENERATED/FROM-LST vydach1.lst:1822 N_GEN 1711 КОМАНДА 03 010 0000 СЧ (М3)
// GENERATED/FROM-LST vydach1.lst:1823 N_GEN 1712 КОМАНДА 00 015 0000 ИЛИ С640
// GENERATED/N2 R: +СБОР80/С640=000166 +extra 50000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000000150166
    emit_word(W_0988, f);
    // --- WORD 0989 @ 003735 ---
// GENERATED/FROM-LST vydach1.lst:1824 N_GEN 1713 КОМАНДА 00 037 0000  РЖА
// GENERATED/FROM-LST vydach1.lst:1825 N_GEN 1714 КОМАНДА 00 017 4711 УМН D04711
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000000174711
    emit_word(W_0989, f);
    // --- WORD 0990 @ 003736 ---
// GENERATED/FROM-LST vydach1.lst:1826 N_GEN 1715 КОМАНДА 00 037 0003  РЖА   ’3’
// GENERATED/FROM-LST vydach1.lst:1827 N_GEN 1716 КОМАНДА 00 004 0000 СЛ С640
// GENERATED/N2 R: +СБОР80/С640=000166 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0037000300040166
    emit_word(W_0990, f);
    // --- WORD 0991 @ 003737 ---
// GENERATED/FROM-LST vydach1.lst:1828 N_GEN 1717 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1829 N_GEN 1718 КОМАНДА 16 31 0000 ПВ
// ВРЕМЯ0(М16)
// GENERATED/N2 R: +СБОР80/ВРЕМЯ0=001376 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101376
    emit_word(W_0991, f);
    // --- WORD 0992 @ 003740 ---
// GENERATED/FROM-LST vydach1.lst:1830 N_GEN 1719 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST vydach1.lst:1831 N_GEN 1720 КОМАНДА 00 011 0000 И Е44П33
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е44П33=000150 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500110150
    emit_word(W_0992, f);
    // --- WORD 0993 @ 003741 ---
// GENERATED/FROM-LST vydach1.lst:1832 N_GEN 1721 КОМАНДА 00 036 0110 СДА 64+8
// GENERATED/FROM-LST vydach1.lst:1833 N_GEN 1722 КОМАНДА 00 015 4631 ИЛИ D04631
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011000154631
    emit_word(W_0993, f);
    // --- WORD 0994 @ 003742 ---
// GENERATED/FROM-LST vydach1.lst:1836 N_GEN 1723 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1837 N_GEN 1724 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ4(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ4=001300 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101300
    emit_word(W_0994, f);
    // --- WORD 0995 @ 003743 ---
// GENERATED/FROM-LST vydach1.lst:1838 N_GEN 1725 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST vydach1.lst:1839 N_GEN 1726 КОМАНДА 00 011 0000 И Е32П17
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е32П17=000151 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500110151
    emit_word(W_0995, f);
    // --- WORD 0996 @ 003744 ---
// GENERATED/FROM-LST vydach1.lst:1840 N_GEN 1727 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST vydach1.lst:1841 N_GEN 1728 КОМАНДА 00 015 4632 ИЛИ D04632
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000154632
    emit_word(W_0996, f);
    // --- WORD 0997 @ 003745 ---
// GENERATED/FROM-LST vydach1.lst:1842 N_GEN 1729 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1843 N_GEN 1730 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101277
    emit_word(W_0997, f);
    // --- WORD 0998 @ 003746 ---
// GENERATED/FROM-LST vydach1.lst:1844 N_GEN 1731 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST vydach1.lst:1845 N_GEN 1732 КОМАНДА 00 036 0040 СДА 64-32
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500360040
    emit_word(W_0998, f);
    // --- WORD 0999 @ 003747 ---
// GENERATED/FROM-LST vydach1.lst:1846 N_GEN 1733 КОМАНДА 00 015 4633 ИЛИ D04633
// GENERATED/FROM-LST vydach1.lst:1847 N_GEN 1734 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015463377101302
    emit_word(W_0999, f);
    // --- WORD 1000 @ 003750 ---
// GENERATED/FROM-LST vydach1.lst:1848 N_GEN 1735 КОМАНДА 03 010 0002 СЧ 2(М3)
// GENERATED/FROM-LST vydach1.lst:1849 N_GEN 1736 КОМАНДА 03 013 0003 СЛЦ 3(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000214130003
    emit_word(W_1000, f);
    // --- WORD 1001 @ 003751 ---
// GENERATED/FROM-LST vydach1.lst:1850 N_GEN 1737 КОМАНДА 03 013 0004 СЛЦ 4(М3)
// GENERATED/FROM-LST vydach1.lst:1851 N_GEN 1738 КОМАНДА 00 015 0000 ИЛИ С640
// GENERATED/N2 R: +СБОР80/С640=000166 +extra 50000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1413000400150166
    emit_word(W_1001, f);
    // --- WORD 1002 @ 003752 ---
// GENERATED/FROM-LST vydach1.lst:1852 N_GEN 1739 КОМАНДА 00 037 0000  РЖА
// GENERATED/FROM-LST vydach1.lst:1853 N_GEN 1740 КОМАНДА 00 017 4711 УМН D04711
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000000174711
    emit_word(W_1002, f);
    // --- WORD 1003 @ 003753 ---
// GENERATED/FROM-LST vydach1.lst:1854 N_GEN 1741 КОМАНДА 00 037 0003  РЖА   ’3’
// GENERATED/FROM-LST vydach1.lst:1855 N_GEN 1742 КОМАНДА 00 004 0000 СЛ С640
// GENERATED/N2 R: +СБОР80/С640=000166 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0037000300040166
    emit_word(W_1003, f);
    // --- WORD 1004 @ 003754 ---
// GENERATED/FROM-LST vydach1.lst:1856 N_GEN 1743 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1857 N_GEN 1744 КОМАНДА 16 31 0000 ПВ
// ВРЕМЯ0(М16)
// GENERATED/N2 R: +СБОР80/ВРЕМЯ0=001376 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101376
    emit_word(W_1004, f);
    // --- WORD 1005 @ 003755 ---
// GENERATED/FROM-LST vydach1.lst:1858 N_GEN 1745 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST vydach1.lst:1859 N_GEN 1746 КОМАНДА 00 011 0000 И Е44П33
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е44П33=000150 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500110150
    emit_word(W_1005, f);
    // --- WORD 1006 @ 003756 ---
// GENERATED/FROM-LST vydach1.lst:1860 N_GEN 1747 КОМАНДА 00 015 4632 ИЛИ D04632
// GENERATED/FROM-LST vydach1.lst:1861 N_GEN 1748 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015463277101277
    emit_word(W_1006, f);
    // --- WORD 1007 @ 003757 ---
// GENERATED/FROM-LST vydach1.lst:1862 N_GEN 1749 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST vydach1.lst:1863 N_GEN 1750 КОМАНДА 00 020 4637 СБР D04637
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500204637
    emit_word(W_1007, f);
    // --- WORD 1008 @ 003760 ---
// GENERATED/FROM-LST vydach1.lst:1864 N_GEN 1751 КОМАНДА 00 021 4601 РЗБ D04601
// GENERATED/FROM-LST vydach1.lst:1865 N_GEN 1752 КОМАНДА 00 015 4634 ИЛИ D04634
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021460100154634
    emit_word(W_1008, f);
    // --- WORD 1009 @ 003761 ---
// GENERATED/FROM-LST vydach1.lst:1866 N_GEN 1753 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1867 N_GEN 1754 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_1009, f);
    // --- WORD 1010 @ 003762 ---
// GENERATED/FROM-LST vydach1.lst:1868 N_GEN 1755 КОМАНДА 00 010 4660 СЧ D04660
// GENERATED/FROM-LST vydach1.lst:1869 N_GEN 1756 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ2(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ2=001276 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010466077101276
    emit_word(W_1010, f);
    // === SECTION: G03763 ===
    // --- WORD 1011 @ 003763 ---
// GENERATED/FROM-LST vydach1.lst:1870 N_GEN 1757 КОМАНДА 03 25 00010 G03763
// СЛИА 8(М3)
// GENERATED/FROM-LST vydach1.lst:1871 N_GEN 1758 КОМАНДА 04 37 03704 ЦИКЛ
// G03704(М4)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1650001023703704
    emit_word(W_1011, f);
    // --- WORD 1012 @ 003764 ---
// GENERATED/FROM-LST vydach1.lst:1872 N_GEN 1759 КОМАНДА 03 24 77773 УИА -5(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1647777302200000
    emit_word(W_1012, f);
    // === SECTION: G03765 ===
    // --- WORD 1013 @ 003765 ---
// GENERATED/FROM-LST vydach1.lst:1874 N_GEN 1760 КОМАНДА 03 010 0000 G03765 СЧ
// ШАПМГ6+5(М3)
// GENERATED/FROM-LST vydach1.lst:1875 N_GEN 1761 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПМГ6=001101 +literal 00005 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410110677101302
    emit_word(W_1013, f);
    // --- WORD 1014 @ 003766 ---
// GENERATED/FROM-LST vydach1.lst:1876 N_GEN 1762 КОМАНДА 03 37 03765 ЦИКЛ
// G03765(М3)
// GENERATED/FROM-LST vydach1.lst:1877 N_GEN 1763 КОМАНДА 03 24 77774 УИА -4(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1770376516477774
    emit_word(W_1014, f);
    // === SECTION: G03767 ===
    // --- WORD 1015 @ 003767 ---
// GENERATED/FROM-LST vydach1.lst:1878 N_GEN 1764 КОМАНДА 03 010 0000 G03767 СЧ
// ШАПМГ6+4(М3)
// GENERATED/FROM-LST vydach1.lst:1879 N_GEN 1765 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПМГ6=001101 +literal 00004 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410110577101302
    emit_word(W_1015, f);
    // --- WORD 1016 @ 003770 ---
// GENERATED/FROM-LST vydach1.lst:1880 N_GEN 1766 КОМАНДА 03 37 03767 ЦИКЛ
// G03767(М3)
// GENERATED/FROM-LST vydach1.lst:1881 N_GEN 1767 КОМАНДА 00 010 4636 СЧ D04636
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1770376700104636
    emit_word(W_1016, f);
    // --- WORD 1017 @ 003771 ---
// GENERATED/FROM-LST vydach1.lst:1882 N_GEN 1768 КОМАНДА 03 24 77777 УИА -1(М3)
// GENERATED/FROM-LST vydach1.lst:1883 N_GEN 1769 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ5(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ5=001301 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1647777777101301
    emit_word(W_1017, f);
    // --- WORD 1018 @ 003772 ---
// GENERATED/FROM-LST vydach1.lst:1884 N_GEN 1770 КОМАНДА 00 010 2000 СЧ ВЫДАЧ1
// GENERATED/FROM-LST vydach1.lst:1885 N_GEN 1771 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200073101254
    emit_word(W_1018, f);
    // --- WORD 1019 @ 003773 ---
// GENERATED/FROM-LST vydach1.lst:1886 N_GEN 1772 КОМАНДА 00 000 2011 ЗП D02011
// GENERATED/FROM-LST vydach1.lst:1887 N_GEN 1773 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000201177101302
    emit_word(W_1019, f);
    // --- WORD 1020 @ 003774 ---
// GENERATED/FROM-LST vydach1.lst:1888 N_GEN 1774 КОМАНДА 00 010 4706 СЧ D04706
// GENERATED/FROM-LST vydach1.lst:1889 N_GEN 1775 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010470677101277
    emit_word(W_1020, f);
    // --- WORD 1021 @ 003775 ---
// GENERATED/FROM-LST vydach1.lst:1890 N_GEN 1776 КОМАНДА 00 010 2001 СЧ D02001
// GENERATED/FROM-LST vydach1.lst:1891 N_GEN 1777 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200173101254
    emit_word(W_1021, f);
    // --- WORD 1022 @ 003776 ---
// GENERATED/FROM-LST vydach1.lst:1892 N_GEN 1778 КОМАНДА 00 000 2001 ЗП D02001
// GENERATED/FROM-LST vydach1.lst:1893 N_GEN 1779 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200177101302
    emit_word(W_1022, f);
    // --- WORD 1023 @ 003777 ---
// GENERATED/FROM-LST vydach1.lst:1894 N_GEN 1780 КОМАНДА 00 010 4707 СЧ D04707
// GENERATED/FROM-LST vydach1.lst:1895 N_GEN 1781 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ5(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ5=001301 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010470777101301
    emit_word(W_1023, f);
    // --- WORD 1024 @ 004000 ---
// GENERATED/FROM-LST vydach1.lst:1896 N_GEN 1782 КОМАНДА 00 010 2002 СЧ D02002
// GENERATED/FROM-LST vydach1.lst:1897 N_GEN 1783 КОМАНДА 00 013 2003 СЛЦ D02003
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010200200132003
    emit_word(W_1024, f);
    // --- WORD 1025 @ 004001 ---
// GENERATED/FROM-LST vydach1.lst:1898 N_GEN 1784 КОМАНДА 00 013 2004 СЛЦ D02004
// GENERATED/FROM-LST vydach1.lst:1901 N_GEN 1785 КОМАНДА 00 000 2010 ЗП D02010
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013200400002010
    emit_word(W_1025, f);
    // === SECTION: G04002 ===
    // --- WORD 1026 @ 004002 ---
// GENERATED/FROM-LST vydach1.lst:1902 N_GEN 1786 КОМАНДА 03 010 2003 G04002 СЧ
// D02003(М3)
// GENERATED/FROM-LST vydach1.lst:1903 N_GEN 1787 КОМАНДА 00 27 04004 ПЕ G04004
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410200302704004
    emit_word(W_1026, f);
    // --- WORD 1027 @ 004003 ---
// GENERATED/FROM-LST vydach1.lst:1904 N_GEN 1788 КОМАНДА 00 010 4611 СЧ D04611
// GENERATED/FROM-LST vydach1.lst:1905 N_GEN 1789 КОМАНДА 00 30 04005 ПБ G04005
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010461103004005
    emit_word(W_1027, f);
    // === SECTION: G04004 ===
    // --- WORD 1028 @ 004004 ---
// GENERATED/FROM-LST vydach1.lst:1906 N_GEN 1790 КОМАНДА 00 22 00000 G04004
// МОДА
// GENERATED/FROM-LST vydach1.lst:1907 N_GEN 1791 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101254
    emit_word(W_1028, f);
    // === SECTION: G04005 ===
    // --- WORD 1029 @ 004005 ---
// GENERATED/FROM-LST vydach1.lst:1908 N_GEN 1792 КОМАНДА 03 000 2003 G04005 ЗП
// D02003(М3)
// GENERATED/FROM-LST vydach1.lst:1909 N_GEN 1793 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400200377101302
    emit_word(W_1029, f);
    // --- WORD 1030 @ 004006 ---
// GENERATED/FROM-LST vydach1.lst:1910 N_GEN 1794 КОМАНДА 00 010 4710 СЧ D04710
// GENERATED/FROM-LST vydach1.lst:1911 N_GEN 1795 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010471077101277
    emit_word(W_1030, f);
    // --- WORD 1031 @ 004007 ---
// GENERATED/FROM-LST vydach1.lst:1912 N_GEN 1796 КОМАНДА 03 37 04002 ЦИКЛ
// G04002(М3)
// GENERATED/FROM-LST vydach1.lst:1913 N_GEN 1797 КОМАНДА 00 010 2004 СЧ D02004
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1770400200102004
    emit_word(W_1031, f);
    // --- WORD 1032 @ 004010 ---
// GENERATED/FROM-LST vydach1.lst:1914 N_GEN 1798 КОМАНДА 00 27 04012 ПЕ G04012
// GENERATED/FROM-LST vydach1.lst:1915 N_GEN 1799 КОМАНДА 00 010 4611 СЧ D04611
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270401200104611
    emit_word(W_1032, f);
    // --- WORD 1033 @ 004011 ---
// GENERATED/FROM-LST vydach1.lst:1916 N_GEN 1800 КОМАНДА 00 30 04013 ПБ G04013
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300401302200000
    emit_word(W_1033, f);
    // === SECTION: G04012 ===
    // --- WORD 1034 @ 004012 ---
// GENERATED/FROM-LST vydach1.lst:1918 N_GEN 1801 КОМАНДА 00 22 00000 G04012
// МОДА
// GENERATED/FROM-LST vydach1.lst:1919 N_GEN 1802 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101254
    emit_word(W_1034, f);
    // === SECTION: G04013 ===
    // --- WORD 1035 @ 004013 ---
// GENERATED/FROM-LST vydach1.lst:1920 N_GEN 1803 КОМАНДА 00 000 2004 G04013 ЗП
// D02004
// GENERATED/FROM-LST vydach1.lst:1921 N_GEN 1804 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200477101302
    emit_word(W_1035, f);
    // --- WORD 1036 @ 004014 ---
// GENERATED/FROM-LST vydach1.lst:1922 N_GEN 1805 КОМАНДА 00 010 4706 СЧ D04706
// GENERATED/FROM-LST vydach1.lst:1923 N_GEN 1806 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010470677101277
    emit_word(W_1036, f);
    // --- WORD 1037 @ 004015 ---
// GENERATED/FROM-LST vydach1.lst:1924 N_GEN 1807 КОМАНДА 00 010 2000 СЧ ВЫДАЧ1
// GENERATED/FROM-LST vydach1.lst:1925 N_GEN 1808 КОМАНДА 00 015 0000 ИЛИ С640
// GENERATED/N2 R: +СБОР80/С640=000166 +extra 50000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200000150166
    emit_word(W_1037, f);
    // --- WORD 1038 @ 004016 ---
// GENERATED/FROM-LST vydach1.lst:1926 N_GEN 1809 КОМАНДА 00 037 0000  РЖА
// GENERATED/FROM-LST vydach1.lst:1927 N_GEN 1810 КОМАНДА 00 017 4711 УМН D04711
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000000174711
    emit_word(W_1038, f);
    // --- WORD 1039 @ 004017 ---
// GENERATED/FROM-LST vydach1.lst:1928 N_GEN 1811 КОМАНДА 00 037 0003  РЖА   ’3’
// GENERATED/FROM-LST vydach1.lst:1929 N_GEN 1812 КОМАНДА 00 004 0000 СЛ С640
// GENERATED/N2 R: +СБОР80/С640=000166 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0037000300040166
    emit_word(W_1039, f);
    // --- WORD 1040 @ 004020 ---
// GENERATED/FROM-LST vydach1.lst:1930 N_GEN 1813 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1931 N_GEN 1814 КОМАНДА 16 31 0000 ПВ
// ВРЕМЯ0(М16)
// GENERATED/N2 R: +СБОР80/ВРЕМЯ0=001376 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101376
    emit_word(W_1040, f);
    // --- WORD 1041 @ 004021 ---
// GENERATED/FROM-LST vydach1.lst:1932 N_GEN 1815 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST vydach1.lst:1933 N_GEN 1816 КОМАНДА 00 011 0000 И Е44П33
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е44П33=000150 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500110150
    emit_word(W_1041, f);
    // --- WORD 1042 @ 004022 ---
// GENERATED/FROM-LST vydach1.lst:1934 N_GEN 1817 КОМАНДА 00 036 0110 СДА 64+8
// GENERATED/FROM-LST vydach1.lst:1935 N_GEN 1818 КОМАНДА 00 015 4631 ИЛИ D04631
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011000154631
    emit_word(W_1042, f);
    // --- WORD 1043 @ 004023 ---
// GENERATED/FROM-LST vydach1.lst:1936 N_GEN 1819 КОМАНДА 00 000 2005 ЗП D02005
// GENERATED/FROM-LST vydach1.lst:1937 N_GEN 1820 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ4(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ4=001300 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200577101300
    emit_word(W_1043, f);
    // --- WORD 1044 @ 004024 ---
// GENERATED/FROM-LST vydach1.lst:1938 N_GEN 1821 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST vydach1.lst:1939 N_GEN 1822 КОМАНДА 00 011 0000 И Е32П17
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е32П17=000151 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500110151
    emit_word(W_1044, f);
    // --- WORD 1045 @ 004025 ---
// GENERATED/FROM-LST vydach1.lst:1940 N_GEN 1823 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST vydach1.lst:1941 N_GEN 1824 КОМАНДА 00 015 4632 ИЛИ D04632
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000154632
    emit_word(W_1045, f);
    // --- WORD 1046 @ 004026 ---
// GENERATED/FROM-LST vydach1.lst:1942 N_GEN 1825 КОМАНДА 00 000 2006 ЗП D02006
// GENERATED/FROM-LST vydach1.lst:1943 N_GEN 1826 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000200677101277
    emit_word(W_1046, f);
    // --- WORD 1047 @ 004027 ---
// GENERATED/FROM-LST vydach1.lst:1944 N_GEN 1827 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST vydach1.lst:1945 N_GEN 1828 КОМАНДА 00 036 0040 СДА 64-32
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500360040
    emit_word(W_1047, f);
    // --- WORD 1048 @ 004030 ---
// GENERATED/FROM-LST vydach1.lst:1946 N_GEN 1829 КОМАНДА 00 015 4633 ИЛИ D04633
// GENERATED/FROM-LST vydach1.lst:1947 N_GEN 1830 КОМАНДА 00 000 2007 ЗП D02007
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015463300002007
    emit_word(W_1048, f);
    // --- WORD 1049 @ 004031 ---
// GENERATED/FROM-LST vydach1.lst:1948 N_GEN 1831 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1949 N_GEN 1832 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_1049, f);
    // --- WORD 1050 @ 004032 ---
// GENERATED/FROM-LST vydach1.lst:1950 N_GEN 1833 КОМАНДА 00 010 2010 СЧ D02010
// GENERATED/FROM-LST vydach1.lst:1951 N_GEN 1834 КОМАНДА 00 015 0000 ИЛИ С640
// GENERATED/N2 R: +СБОР80/С640=000166 +extra 50000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201000150166
    emit_word(W_1050, f);
    // --- WORD 1051 @ 004033 ---
// GENERATED/FROM-LST vydach1.lst:1952 N_GEN 1835 КОМАНДА 00 037 0000  РЖА
// GENERATED/FROM-LST vydach1.lst:1953 N_GEN 1836 КОМАНДА 00 017 4711 УМН D04711
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000000174711
    emit_word(W_1051, f);
    // --- WORD 1052 @ 004034 ---
// GENERATED/FROM-LST vydach1.lst:1954 N_GEN 1837 КОМАНДА 00 037 0003  РЖА   ’3’
// GENERATED/FROM-LST vydach1.lst:1955 N_GEN 1838 КОМАНДА 00 004 0000 СЛ С640
// GENERATED/N2 R: +СБОР80/С640=000166 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0037000300040166
    emit_word(W_1052, f);
    // --- WORD 1053 @ 004035 ---
// GENERATED/FROM-LST vydach1.lst:1956 N_GEN 1839 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1957 N_GEN 1840 КОМАНДА 16 31 0000 ПВ
// ВРЕМЯ0(М16)
// GENERATED/N2 R: +СБОР80/ВРЕМЯ0=001376 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101376
    emit_word(W_1053, f);
    // --- WORD 1054 @ 004036 ---
// GENERATED/FROM-LST vydach1.lst:1958 N_GEN 1841 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST vydach1.lst:1959 N_GEN 1842 КОМАНДА 00 011 0000 И Е44П33
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е44П33=000150 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500110150
    emit_word(W_1054, f);
    // --- WORD 1055 @ 004037 ---
// GENERATED/FROM-LST vydach1.lst:1960 N_GEN 1843 КОМАНДА 00 015 4632 ИЛИ D04632
// GENERATED/FROM-LST vydach1.lst:1961 N_GEN 1844 КОМАНДА 00 000 2010 ЗП D02010
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015463200002010
    emit_word(W_1055, f);
    // --- WORD 1056 @ 004040 ---
// GENERATED/FROM-LST vydach1.lst:1962 N_GEN 1845 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:1963 N_GEN 1846 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101277
    emit_word(W_1056, f);
    // --- WORD 1057 @ 004041 ---
// GENERATED/FROM-LST vydach1.lst:1966 N_GEN 1847 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST vydach1.lst:1967 N_GEN 1848 КОМАНДА 00 011 0000 И Е32П17
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е32П17=000151 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500110151
    emit_word(W_1057, f);
    // --- WORD 1058 @ 004042 ---
// GENERATED/FROM-LST vydach1.lst:1968 N_GEN 1849 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST vydach1.lst:1969 N_GEN 1850 КОМАНДА 00 015 4634 ИЛИ D04634
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000154634
    emit_word(W_1058, f);
    // --- WORD 1059 @ 004043 ---
// GENERATED/FROM-LST vydach1.lst:1970 N_GEN 1851 КОМАНДА 00 000 0000  ЗП    SХ
// GENERATED/FROM-LST vydach1.lst:1971 N_GEN 1852 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 00000
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000027000100265
    emit_word(W_1059, f);
    // --- WORD 1060 @ 004044 ---
// GENERATED/FROM-LST vydach1.lst:1972 N_GEN 1853 КОМАНДА 00 011 0000 И Е16П1
// GENERATED/FROM-LST vydach1.lst:1973 N_GEN 1854 КОМАНДА 00 036 0070 СДА 64-8
// GENERATED/N2 L: +СБОР80/Е16П1=000164 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016400360070
    emit_word(W_1060, f);
    // --- WORD 1061 @ 004045 ---
// GENERATED/FROM-LST vydach1.lst:1974 N_GEN 1855 КОМАНДА 00 015 0000  ИЛИ   SХ
// GENERATED/FROM-LST vydach1.lst:1975 N_GEN 1856 КОМАНДА 00 000 2000 ЗП ВЫДАЧ1
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 50000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015027000002000
    emit_word(W_1061, f);
    // --- WORD 1062 @ 004046 ---
// GENERATED/FROM-LST vydach1.lst:1976 N_GEN 1857 КОМАНДА 03 24 77773 УИА -5(М3)
// GENERATED/FROM-LST vydach1.lst:1977 N_GEN 1858 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1647777377101302
    emit_word(W_1062, f);
    // --- WORD 1063 @ 004047 ---
// GENERATED/FROM-LST vydach1.lst:1978 N_GEN 1859 КОМАНДА 00 010 4660 СЧ D04660
// GENERATED/FROM-LST vydach1.lst:1979 N_GEN 1860 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ2(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ2=001276 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010466077101276
    emit_word(W_1063, f);
    // === SECTION: G04050 ===
    // --- WORD 1064 @ 004050 ---
// GENERATED/FROM-LST vydach1.lst:1980 N_GEN 1861 КОМАНДА 03 010 0000 G04050 СЧ
// ШАПМГ6+5(М3)
// GENERATED/FROM-LST vydach1.lst:1981 N_GEN 1862 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПМГ6=001101 +literal 00005 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410110677101302
    emit_word(W_1064, f);
    // --- WORD 1065 @ 004051 ---
// GENERATED/FROM-LST vydach1.lst:1982 N_GEN 1863 КОМАНДА 03 37 04050 ЦИКЛ
// G04050(М3)
// GENERATED/FROM-LST vydach1.lst:1983 N_GEN 1864 КОМАНДА 00 110 1777 СЧ ’71777’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1770405001101777
    emit_word(W_1065, f);
    // --- WORD 1066 @ 004052 ---
// GENERATED/FROM-LST vydach1.lst:1984 N_GEN 1865 КОМАНДА 00 036 0125 СДА 64+21
// GENERATED/FROM-LST vydach1.lst:1985 N_GEN 1866 КОМАНДА 00 011 4550 И D04550
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012500114550
    emit_word(W_1066, f);
    // --- WORD 1067 @ 004053 ---
// GENERATED/FROM-LST vydach1.lst:1986 N_GEN 1867 КОМАНДА 00 006 0000  ВЧОБ  Е1
// GENERATED/FROM-LST vydach1.lst:1987 N_GEN 1868 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 60000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006013100400003
    emit_word(W_1067, f);
    // --- WORD 1068 @ 004054 ---
// GENERATED/FROM-LST vydach1.lst:1988 N_GEN 1869 КОМАНДА 00 010 4613 СЧ D04613
// GENERATED/FROM-LST vydach1.lst:1989 N_GEN 1870 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010461377101275
    emit_word(W_1068, f);
    // === SECTION: G04055 ===
    // --- WORD 1069 @ 004055 ---
// GENERATED/FROM-LST vydach1.lst:1990 N_GEN 1871 КОМАНДА 00 22 00000 G04055
// МОДА
// GENERATED/FROM-LST vydach1.lst:1991 N_GEN 1872 КОМАНДА 00 064 0000 Э64 ТАБЛ
// GENERATED/N2 R: +СБОР80/ТАБЛ=001140 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000641140
    emit_word(W_1069, f);
    // --- WORD 1070 @ 004056 ---
// GENERATED/FROM-LST vydach1.lst:1992 N_GEN 1873 КОМАНДА 03 37 04055 ЦИКЛ
// G04055(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1770405502200000
    emit_word(W_1070, f);
    // === SECTION: G04057 ===
    // --- WORD 1071 @ 004057 ---
// GENERATED/FROM-LST vydach1.lst:1994 N_GEN 1874 КОМАНДА 00 110 1777 G04057 СЧ
// ’71777’
// GENERATED/FROM-LST vydach1.lst:1995 N_GEN 1875 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110177700360130
    emit_word(W_1071, f);
    // --- WORD 1072 @ 004060 ---
// GENERATED/FROM-LST vydach1.lst:1996 N_GEN 1876 КОМАНДА 00 011 4550 И D04550
// GENERATED/FROM-LST vydach1.lst:1997 N_GEN 1877 КОМАНДА 00 26 04455 ПО G04455
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011455002604455
    emit_word(W_1072, f);
    // --- WORD 1073 @ 004061 ---
// GENERATED/FROM-LST vydach1.lst:1998 N_GEN 1878 КОМАНДА 00 006 0000  ВЧОБ  Е1
// GENERATED/FROM-LST vydach1.lst:1999 N_GEN 1879 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/N2 L: +СБОР80/Е1=000131 +extra 60000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006013100400014
    emit_word(W_1073, f);
    // === SECTION: G04062 ===
    // --- WORD 1074 @ 004062 ---
// GENERATED/FROM-LST vydach1.lst:2000 N_GEN 1880 КОМАНДА 12 24 72000 G04062 УИА
// ’72000’(М12)
// GENERATED/FROM-LST vydach1.lst:2001 N_GEN 1881 КОМАНДА 13 24 00000 УИА (М13)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247200056400000
    emit_word(W_1074, f);
    // --- WORD 1075 @ 004063 ---
// GENERATED/FROM-LST vydach1.lst:2002 N_GEN 1882 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST vydach1.lst:2003 N_GEN 1883 КОМАНДА 00 000 0000  ЗП    N
// GENERATED/N2 R: +СБОР80/N=000257 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001400000257
    emit_word(W_1075, f);
    // --- WORD 1076 @ 004064 ---
// GENERATED/FROM-LST vydach1.lst:2004 N_GEN 1884 КОМАНДА 00 010 4705 СЧ D04705
// GENERATED/FROM-LST vydach1.lst:2005 N_GEN 1885 КОМАНДА 00 000 0000  ЗП    Т1
// GENERATED/N2 R: +СБОР80/Т1=000417 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010470500000417
    emit_word(W_1076, f);
    // --- WORD 1077 @ 004065 ---
// GENERATED/FROM-LST vydach1.lst:2006 N_GEN 1886 КОМАНДА 16 24 77773 УИА
// -5(М16)
// GENERATED/FROM-LST vydach1.lst:2007 N_GEN 1887 КОМАНДА 10 24 77772 УИА
// -6(М10)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777342477772
    emit_word(W_1077, f);
    // === SECTION: G04066 ===
    // --- WORD 1078 @ 004066 ---
// GENERATED/FROM-LST vydach1.lst:2008 N_GEN 1888 КОМАНДА 16 010 0000 G04066 СЧ
// Т1+5(М16)
// GENERATED/FROM-LST vydach1.lst:2009 N_GEN 1889 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/N2 L: +СБОР80/Т1=000417 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010042450000000
    emit_word(W_1078, f);
    // --- WORD 1079 @ 004067 ---
// GENERATED/FROM-LST vydach1.lst:2010 N_GEN 1890 КОМАНДА 12 25 00001 СЛИА
// 1(М12)
// GENERATED/FROM-LST vydach1.lst:2011 N_GEN 1891 КОМАНДА 16 37 04066 ЦИКЛ
// G04066(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000173704066
    emit_word(W_1079, f);
    // === SECTION: G04070 ===
    // --- WORD 1080 @ 004070 ---
// GENERATED/FROM-LST vydach1.lst:2012 N_GEN 1892 КОМАНДА 10 010 0000 G04070 СЧ
// Т2+6(М10)
// GENERATED/FROM-LST vydach1.lst:2013 N_GEN 1893 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/N2 L: +СБОР80/Т2=001023 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010103150000000
    emit_word(W_1080, f);
    // --- WORD 1081 @ 004071 ---
// GENERATED/FROM-LST vydach1.lst:2014 N_GEN 1894 КОМАНДА 12 25 00001 СЛИА
// 1(М12)
// GENERATED/FROM-LST vydach1.lst:2015 N_GEN 1895 КОМАНДА 10 37 04070 ЦИКЛ
// G04070(М10)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000143704070
    emit_word(W_1081, f);
    // --- WORD 1082 @ 004072 ---
// GENERATED/FROM-LST vydach1.lst:2016 N_GEN 1896 КОМАНДА 00 010 4642 СЧ D04642
// GENERATED/FROM-LST vydach1.lst:2017 N_GEN 1897 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010464250000000
    emit_word(W_1082, f);
    // --- WORD 1083 @ 004073 ---
// GENERATED/FROM-LST vydach1.lst:2018 N_GEN 1898 КОМАНДА 00 010 0000 СЧ ШАПМГ
// GENERATED/FROM-LST vydach1.lst:2019 N_GEN 1899 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПМГ=001032 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010103277101302
    emit_word(W_1083, f);
    // --- WORD 1084 @ 004074 ---
// GENERATED/FROM-LST vydach1.lst:2020 N_GEN 1900 КОМАНДА 00 010 4651 СЧ D04651
// GENERATED/FROM-LST vydach1.lst:2021 N_GEN 1901 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010465177101302
    emit_word(W_1084, f);
    // --- WORD 1085 @ 004075 ---
// GENERATED/FROM-LST vydach1.lst:2022 N_GEN 1902 КОМАНДА 00 010 4712 СЧ D04712
// GENERATED/FROM-LST vydach1.lst:2023 N_GEN 1903 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010471277101302
    emit_word(W_1085, f);
    // --- WORD 1086 @ 004076 ---
// GENERATED/FROM-LST vydach1.lst:2024 N_GEN 1904 КОМАНДА 10 24 77767 УИА
// -9(М10)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4247776702200000
    emit_word(W_1086, f);
    // === SECTION: G04077 ===
    // --- WORD 1087 @ 004077 ---
// GENERATED/FROM-LST vydach1.lst:2026 N_GEN 1905 КОМАНДА 10 010 0000 G04077 СЧ
// ШАПМГ1+9(М10)
// GENERATED/FROM-LST vydach1.lst:2027 N_GEN 1906 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПМГ1=001033 +literal 00011 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010104477101302
    emit_word(W_1087, f);
    // --- WORD 1088 @ 004100 ---
// GENERATED/FROM-LST vydach1.lst:2028 N_GEN 1907 КОМАНДА 10 37 04077 ЦИКЛ
// G04077(М10)
// GENERATED/FROM-LST vydach1.lst:2031 N_GEN 1908 КОМАНДА 00 010 4651 СЧ D04651
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4370407700104651
    emit_word(W_1088, f);
    // --- WORD 1089 @ 004101 ---
// GENERATED/FROM-LST vydach1.lst:2032 N_GEN 1909 КОМАНДА 10 24 77774 УИА
// -4(М10)
// GENERATED/FROM-LST vydach1.lst:2033 N_GEN 1910 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4247777477101302
    emit_word(W_1089, f);
    // --- WORD 1090 @ 004102 ---
// GENERATED/FROM-LST vydach1.lst:2034 N_GEN 1911 КОМАНДА 00 010 4713 СЧ D04713
// GENERATED/FROM-LST vydach1.lst:2035 N_GEN 1912 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010471377101302
    emit_word(W_1090, f);
    // === SECTION: G04103 ===
    // --- WORD 1091 @ 004103 ---
// GENERATED/FROM-LST vydach1.lst:2036 N_GEN 1913 КОМАНДА 10 010 0000 G04103 СЧ
// ШАПМГ2+4(М10)
// GENERATED/FROM-LST vydach1.lst:2037 N_GEN 1914 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПМГ2=001045 +literal 00004 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010105177101302
    emit_word(W_1091, f);
    // --- WORD 1092 @ 004104 ---
// GENERATED/FROM-LST vydach1.lst:2038 N_GEN 1915 КОМАНДА 10 37 04103 ЦИКЛ
// G04103(М10)
// GENERATED/FROM-LST vydach1.lst:2039 N_GEN 1916 КОМАНДА 00 010 4645 СЧ D04645
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4370410300104645
    emit_word(W_1092, f);
    // --- WORD 1093 @ 004105 ---
// GENERATED/FROM-LST vydach1.lst:2040 N_GEN 1917 КОМАНДА 10 24 77764 УИА
// -12(М10)
// GENERATED/FROM-LST vydach1.lst:2041 N_GEN 1918 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4247776477101302
    emit_word(W_1093, f);
    // === SECTION: G04106 ===
    // --- WORD 1094 @ 004106 ---
// GENERATED/FROM-LST vydach1.lst:2042 N_GEN 1919 КОМАНДА 10 010 0000 G04106 СЧ
// ШАПМГ3+12(М10)
// GENERATED/FROM-LST vydach1.lst:2043 N_GEN 1920 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПМГ3=001052 +literal 00014 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010106677101302
    emit_word(W_1094, f);
    // --- WORD 1095 @ 004107 ---
// GENERATED/FROM-LST vydach1.lst:2044 N_GEN 1921 КОМАНДА 10 37 04106 ЦИКЛ
// G04106(М10)
// GENERATED/FROM-LST vydach1.lst:2045 N_GEN 1922 КОМАНДА 00 010 4645 СЧ D04645
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4370410600104645
    emit_word(W_1095, f);
    // --- WORD 1096 @ 004110 ---
// GENERATED/FROM-LST vydach1.lst:2046 N_GEN 1923 КОМАНДА 10 24 77770 УИА
// -8(М10)
// GENERATED/FROM-LST vydach1.lst:2047 N_GEN 1924 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4247777077101302
    emit_word(W_1096, f);
    // === SECTION: G04111 ===
    // --- WORD 1097 @ 004111 ---
// GENERATED/FROM-LST vydach1.lst:2048 N_GEN 1925 КОМАНДА 10 010 0000 G04111 СЧ
// ШАПМГ4+8(М10)
// GENERATED/FROM-LST vydach1.lst:2049 N_GEN 1926 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПМГ4=001067 +literal 00010 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010107777101302
    emit_word(W_1097, f);
    // --- WORD 1098 @ 004112 ---
// GENERATED/FROM-LST vydach1.lst:2050 N_GEN 1927 КОМАНДА 10 37 04111 ЦИКЛ
// G04111(М10)
// GENERATED/FROM-LST vydach1.lst:2051 N_GEN 1928 КОМАНДА 00 010 4642 СЧ D04642
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4370411100104642
    emit_word(W_1098, f);
    // --- WORD 1099 @ 004113 ---
// GENERATED/FROM-LST vydach1.lst:2052 N_GEN 1929 КОМАНДА 10 24 77774 УИА
// -4(М10)
// GENERATED/FROM-LST vydach1.lst:2053 N_GEN 1930 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4247777477101302
    emit_word(W_1099, f);
    // --- WORD 1100 @ 004114 ---
// GENERATED/FROM-LST vydach1.lst:2054 N_GEN 1931 КОМАНДА 00 010 0000 СЧ ШАПМГ
// GENERATED/FROM-LST vydach1.lst:2055 N_GEN 1932 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПМГ=001032 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010103277101302
    emit_word(W_1100, f);
    // --- WORD 1101 @ 004115 ---
// GENERATED/FROM-LST vydach1.lst:2056 N_GEN 1933 КОМАНДА 00 010 4645 СЧ D04645
// GENERATED/FROM-LST vydach1.lst:2057 N_GEN 1934 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010464577101302
    emit_word(W_1101, f);
    // === SECTION: G04116 ===
    // --- WORD 1102 @ 004116 ---
// GENERATED/FROM-LST vydach1.lst:2058 N_GEN 1935 КОМАНДА 10 010 0000 G04116 СЧ
// ШАПМГ6+4(М10)
// GENERATED/FROM-LST vydach1.lst:2059 N_GEN 1936 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПМГ6=001101 +literal 00004 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010110577101302
    emit_word(W_1102, f);
    // --- WORD 1103 @ 004117 ---
// GENERATED/FROM-LST vydach1.lst:2060 N_GEN 1937 КОМАНДА 10 37 04116 ЦИКЛ
// G04116(М10)
// GENERATED/FROM-LST vydach1.lst:2061 N_GEN 1938 КОМАНДА 02 24 77471 УИА
// ’77471’(М2)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4370411612477471
    emit_word(W_1103, f);
    // --- WORD 1104 @ 004120 ---
// GENERATED/FROM-LST vydach1.lst:2062 N_GEN 1939 КОМАНДА 16 24 77401 УИА
// ’77401’(М16)
// GENERATED/FROM-LST vydach1.lst:2063 N_GEN 1940 КОМАНДА 03 24 10300 УИА
// ’10300’(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247740116410300
    emit_word(W_1104, f);
    // --- WORD 1105 @ 004121 ---
// GENERATED/FROM-LST vydach1.lst:2064 N_GEN 1941 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_1105, f);
    // === SECTION: G04122 ===
    // --- WORD 1106 @ 004122 ---
// GENERATED/FROM-LST vydach1.lst:2066 N_GEN 1942 КОМАНДА 03 000 0000 G04122 ЗП
// (М3)
// GENERATED/FROM-LST vydach1.lst:2067 N_GEN 1943 КОМАНДА 03 25 00001 СЛИА 1(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000016500001
    emit_word(W_1106, f);
    // --- WORD 1107 @ 004123 ---
// GENERATED/FROM-LST vydach1.lst:2068 N_GEN 1944 КОМАНДА 16 37 04122 ЦИКЛ
// G04122(М16)
// GENERATED/FROM-LST vydach1.lst:2069 N_GEN 1945 КОМАНДА 03 24 34001 УИА
// ’34001’(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370412216434001
    emit_word(W_1107, f);
    // --- WORD 1108 @ 004124 ---
// GENERATED/FROM-LST vydach1.lst:2070 N_GEN 1946 КОМАНДА 04 24 70002 УИА
// ’70002’(М4)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247000202200000
    emit_word(W_1108, f);
    // === SECTION: G04125 ===
    // --- WORD 1109 @ 004125 ---
// GENERATED/FROM-LST vydach1.lst:2072 N_GEN 1947 КОМАНДА 03 010 0000 G04125 СЧ
// (М3)
// GENERATED/FROM-LST vydach1.lst:2073 N_GEN 1948 КОМАНДА 00 26 04252 ПО G04252
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000002604252
    emit_word(W_1109, f);
    // --- WORD 1110 @ 004126 ---
// GENERATED/FROM-LST vydach1.lst:2074 N_GEN 1949 КОМАНДА 00 011 4562 И D04562
// GENERATED/FROM-LST vydach1.lst:2075 N_GEN 1950 КОМАНДА 00 27 04252 ПЕ G04252
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011456202704252
    emit_word(W_1110, f);
    // --- WORD 1111 @ 004127 ---
// GENERATED/FROM-LST vydach1.lst:2076 N_GEN 1951 КОМАНДА 03 010 0000 СЧ (М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000002200000
    emit_word(W_1111, f);
    // === SECTION: G04130 ===
    // --- WORD 1112 @ 004130 ---
// GENERATED/FROM-LST vydach1.lst:2078 N_GEN 1952 КОМАНДА 00 000 0000 G04130 ЗП
// РЯ
// GENERATED/FROM-LST vydach1.lst:2079 N_GEN 1953 КОМАНДА 16 24 77777 УИА
// -1(М16)
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026572477777
    emit_word(W_1112, f);
    // === SECTION: G04131 ===
    // --- WORD 1113 @ 004131 ---
// GENERATED/FROM-LST vydach1.lst:2080 N_GEN 1954 КОМАНДА 00 011 0000 G04131 И
// Е15П1
// GENERATED/FROM-LST vydach1.lst:2081 N_GEN 1955 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/N2 L: +СБОР80/Е15П1=000165 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016500400005
    emit_word(W_1113, f);
    // --- WORD 1114 @ 004132 ---
// GENERATED/FROM-LST vydach1.lst:2082 N_GEN 1956 КОМАНДА 05 010 0000 СЧ (М5)
// GENERATED/FROM-LST vydach1.lst:2083 N_GEN 1957 КОМАНДА 00 011 4622 И D04622
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000114622
    emit_word(W_1114, f);
    // --- WORD 1115 @ 004133 ---
// GENERATED/FROM-LST vydach1.lst:2084 N_GEN 1958 КОМАНДА 00 036 0075 СДА 64-3
// GENERATED/FROM-LST vydach1.lst:2085 N_GEN 1959 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007500400006
    emit_word(W_1115, f);
    // --- WORD 1116 @ 004134 ---
// GENERATED/FROM-LST vydach1.lst:2086 N_GEN 1960 КОМАНДА 06 25 10000 СЛИА
// ’10000’(М6)
// GENERATED/FROM-LST vydach1.lst:2087 N_GEN 1961 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3251000000100131
    emit_word(W_1116, f);
    // --- WORD 1117 @ 004135 ---
// GENERATED/FROM-LST vydach1.lst:2088 N_GEN 1962 КОМАНДА 06 000 0000 ЗП (М6)
// GENERATED/FROM-LST vydach1.lst:2089 N_GEN 1963 КОМАНДА 05 010 0000 СЧ (М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000024100000
    emit_word(W_1117, f);
    // --- WORD 1118 @ 004136 ---
// GENERATED/FROM-LST vydach1.lst:2090 N_GEN 1964 КОМАНДА 00 011 0000  И     Е46
// GENERATED/FROM-LST vydach1.lst:2091 N_GEN 1965 КОМАНДА 00 27 04144 ПЕ G04144
// GENERATED/N2 L: +СБОР80/Е46=000054 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011005402704144
    emit_word(W_1118, f);
    // --- WORD 1119 @ 004137 ---
// GENERATED/FROM-LST vydach1.lst:2092 N_GEN 1966 КОМАНДА 05 010 0000 СЧ (М5)
// GENERATED/FROM-LST vydach1.lst:2093 N_GEN 1967 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000360130
    emit_word(W_1119, f);
    // --- WORD 1120 @ 004140 ---
// GENERATED/FROM-LST vydach1.lst:2096 N_GEN 1968 КОМАНДА 00 011 4555 И D04555
// GENERATED/FROM-LST vydach1.lst:2097 N_GEN 1969 КОМАНДА 06 013 0001 СЛЦ 1(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011455530130001
    emit_word(W_1120, f);
    // --- WORD 1121 @ 004141 ---
// GENERATED/FROM-LST vydach1.lst:2098 N_GEN 1970 КОМАНДА 06 000 0001 ЗП 1(М6)
// GENERATED/FROM-LST vydach1.lst:2099 N_GEN 1971 КОМАНДА 05 010 0000 СЧ (М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000124100000
    emit_word(W_1121, f);
    // --- WORD 1122 @ 004142 ---
// GENERATED/FROM-LST vydach1.lst:2100 N_GEN 1972 КОМАНДА 00 036 0144 СДА 64+36
// GENERATED/FROM-LST vydach1.lst:2101 N_GEN 1973 КОМАНДА 06 013 0002 СЛЦ 2(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014430130002
    emit_word(W_1122, f);
    // --- WORD 1123 @ 004143 ---
// GENERATED/FROM-LST vydach1.lst:2102 N_GEN 1974 КОМАНДА 06 000 0002 ЗП 2(М6)
// GENERATED/FROM-LST vydach1.lst:2103 N_GEN 1975 КОМАНДА 00 30 04152 ПБ G04152
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000203004152
    emit_word(W_1123, f);
    // === SECTION: G04144 ===
    // --- WORD 1124 @ 004144 ---
// GENERATED/FROM-LST vydach1.lst:2104 N_GEN 1976 КОМАНДА 05 010 0000 G04144 СЧ
// (М5)
// GENERATED/FROM-LST vydach1.lst:2105 N_GEN 1977 КОМАНДА 00 036 0074 СДА 64-4
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000360074
    emit_word(W_1124, f);
    // --- WORD 1125 @ 004145 ---
// GENERATED/FROM-LST vydach1.lst:2106 N_GEN 1978 КОМАНДА 00 000 0000  ЗП    SХ
// GENERATED/FROM-LST vydach1.lst:2107 N_GEN 1979 КОМАНДА 15 24 77776 УИА
// -2(М15)
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000027066477776
    emit_word(W_1125, f);
    // === SECTION: G04146 ===
    // --- WORD 1126 @ 004146 ---
// GENERATED/FROM-LST vydach1.lst:2108 N_GEN 1980 КОМАНДА 00 010 0000 G04146 СЧ
// SХ
// GENERATED/FROM-LST vydach1.lst:2109 N_GEN 1981 КОМАНДА 00 036 0071 СДА 64-7
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010027000360071
    emit_word(W_1126, f);
    // --- WORD 1127 @ 004147 ---
// GENERATED/FROM-LST vydach1.lst:2110 N_GEN 1982 КОМАНДА 00 000 0000  ЗП    SХ
// GENERATED/FROM-LST vydach1.lst:2111 N_GEN 1983 КОМАНДА 00 031 0000  СЧМР
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000027000310000
    emit_word(W_1127, f);
    // --- WORD 1128 @ 004150 ---
// GENERATED/FROM-LST vydach1.lst:2112 N_GEN 1984 КОМАНДА 06 013 0003 СЛЦ 3(М6)
// GENERATED/FROM-LST vydach1.lst:2113 N_GEN 1985 КОМАНДА 06 000 0003 ЗП 3(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3013000330000003
    emit_word(W_1128, f);
    // --- WORD 1129 @ 004151 ---
// GENERATED/FROM-LST vydach1.lst:2114 N_GEN 1986 КОМАНДА 06 25 00001 СЛИА 1(М6)
// GENERATED/FROM-LST vydach1.lst:2115 N_GEN 1987 КОМАНДА 15 37 04146 ЦИКЛ
// G04146(М15)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3250000167704146
    emit_word(W_1129, f);
    // === SECTION: G04152 ===
    // --- WORD 1130 @ 004152 ---
// GENERATED/FROM-LST vydach1.lst:2116 N_GEN 1988 КОМАНДА 00 010 0000 G04152 СЧ
// РЯ
// GENERATED/FROM-LST vydach1.lst:2117 N_GEN 1989 КОМАНДА 00 036 0117 СДА 64+15
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500360117
    emit_word(W_1130, f);
    // --- WORD 1131 @ 004153 ---
// GENERATED/FROM-LST vydach1.lst:2118 N_GEN 1990 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST vydach1.lst:2119 N_GEN 1991 КОМАНДА 00 26 04157 ПО G04157
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026502604157
    emit_word(W_1131, f);
    // --- WORD 1132 @ 004154 ---
// GENERATED/FROM-LST vydach1.lst:2120 N_GEN 1992 КОМАНДА 16 37 04131 ЦИКЛ
// G04131(М16)
// GENERATED/FROM-LST vydach1.lst:2121 N_GEN 1993 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370413100400005
    emit_word(W_1132, f);
    // --- WORD 1133 @ 004155 ---
// GENERATED/FROM-LST vydach1.lst:2122 N_GEN 1994 КОМАНДА 05 010 0000 СЧ (М5)
// GENERATED/FROM-LST vydach1.lst:2123 N_GEN 1995 КОМАНДА 00 30 04130 ПБ G04130
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000003004130
    emit_word(W_1133, f);
    // === SECTION: G04156 ===
    // --- WORD 1134 @ 004156 ---
// GENERATED/FROM-LST vydach1.lst:2124 N_GEN 1996 КОМАНДА 00 010 4611 G04156 СЧ
// D04611
// GENERATED/FROM-LST vydach1.lst:2125 N_GEN 1997 КОМАНДА 00 30 04203 ПБ G04203
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010461103004203
    emit_word(W_1134, f);
    // === SECTION: G04157 ===
    // --- WORD 1135 @ 004157 ---
// GENERATED/FROM-LST vydach1.lst:2126 N_GEN 1998 КОМАНДА 05 010 0000 G04157 СЧ
// (М5)
// GENERATED/FROM-LST vydach1.lst:2127 N_GEN 1999 КОМАНДА 00 036 0106 СДА 64+6
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000360106
    emit_word(W_1135, f);
    // --- WORD 1136 @ 004160 ---
// GENERATED/FROM-LST vydach1.lst:2128 N_GEN 2000 КОМАНДА 00 011 4555 И D04555
// GENERATED/FROM-LST vydach1.lst:2129 N_GEN 2001 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011455573101254
    emit_word(W_1136, f);
    // --- WORD 1137 @ 004161 ---
// GENERATED/FROM-LST vydach1.lst:2130 N_GEN 2002 КОМАНДА 00 036 0070 СДА 64-8
// GENERATED/FROM-LST vydach1.lst:2131 N_GEN 2003 КОМАНДА 00 015 4650 ИЛИ D04650
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000154650
    emit_word(W_1137, f);
    // --- WORD 1138 @ 004162 ---
// GENERATED/FROM-LST vydach1.lst:2132 N_GEN 2004 КОМАНДА 00 000 0000 ЗП NЗОН
// GENERATED/FROM-LST vydach1.lst:2133 N_GEN 2005 КОМАНДА 07 24 77741 УИА
// -31(М7)
// GENERATED/N2 L: +СБОР80/NЗОН=000261 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026136477741
    emit_word(W_1138, f);
    // --- WORD 1139 @ 004163 ---
// GENERATED/FROM-LST vydach1.lst:2134 N_GEN 2006 КОМАНДА 06 24 10300 УИА
// ’10300’(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3241030002200000
    emit_word(W_1139, f);
    // === SECTION: G04164 ===
    // --- WORD 1140 @ 004164 ---
// GENERATED/FROM-LST vydach1.lst:2136 N_GEN 2007 КОМАНДА 06 010 0000 G04164 СЧ
// (М6)
// GENERATED/FROM-LST vydach1.lst:2137 N_GEN 2008 КОМАНДА 00 26 04251 ПО G04251
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010000002604251
    emit_word(W_1140, f);
    // --- WORD 1141 @ 004165 ---
// GENERATED/FROM-LST vydach1.lst:2138 N_GEN 2009 КОМАНДА 00 010 4651 СЧ D04651
// GENERATED/FROM-LST vydach1.lst:2139 N_GEN 2010 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010465177101302
    emit_word(W_1141, f);
    // --- WORD 1142 @ 004166 ---
// GENERATED/FROM-LST vydach1.lst:2140 N_GEN 2011 КОМАНДА 00 010 0000 СЧ NЗОН
// GENERATED/FROM-LST vydach1.lst:2141 N_GEN 2012 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/NЗОН=000261 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026177101302
    emit_word(W_1142, f);
    // --- WORD 1143 @ 004167 ---
// GENERATED/FROM-LST vydach1.lst:2142 N_GEN 2013 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST vydach1.lst:2143 N_GEN 2014 КОМАНДА 00 036 0031 СДА 64-39
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000600360031
    emit_word(W_1143, f);
    // --- WORD 1144 @ 004170 ---
// GENERATED/FROM-LST vydach1.lst:2144 N_GEN 2015 КОМАНДА 00 021 4624 РЗБ D04624
// GENERATED/FROM-LST vydach1.lst:2145 N_GEN 2016 КОМАНДА 00 015 4625 ИЛИ D04625
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021462400154625
    emit_word(W_1144, f);
    // --- WORD 1145 @ 004171 ---
// GENERATED/FROM-LST vydach1.lst:2146 N_GEN 2017 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:2147 N_GEN 2018 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ5(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ5=001301 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101301
    emit_word(W_1145, f);
    // --- WORD 1146 @ 004172 ---
// GENERATED/FROM-LST vydach1.lst:2148 N_GEN 2019 КОМАНДА 06 010 0001 СЧ 1(М6)
// GENERATED/FROM-LST vydach1.lst:2149 N_GEN 2020 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010000173101254
    emit_word(W_1146, f);
    // --- WORD 1147 @ 004173 ---
// GENERATED/FROM-LST vydach1.lst:2150 N_GEN 2021 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:2151 N_GEN 2022 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_1147, f);
    // --- WORD 1148 @ 004174 ---
// GENERATED/FROM-LST vydach1.lst:2152 N_GEN 2023 КОМАНДА 00 010 4706 СЧ D04706
// GENERATED/FROM-LST vydach1.lst:2153 N_GEN 2024 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010470677101277
    emit_word(W_1148, f);
    // --- WORD 1149 @ 004175 ---
// GENERATED/FROM-LST vydach1.lst:2154 N_GEN 2025 КОМАНДА 06 010 0002 СЧ 2(М6)
// GENERATED/FROM-LST vydach1.lst:2155 N_GEN 2026 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010000273101254
    emit_word(W_1149, f);
    // --- WORD 1150 @ 004176 ---
// GENERATED/FROM-LST vydach1.lst:2156 N_GEN 2027 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:2157 N_GEN 2028 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_1150, f);
    // --- WORD 1151 @ 004177 ---
// GENERATED/FROM-LST vydach1.lst:2158 N_GEN 2029 КОМАНДА 00 010 4707 СЧ D04707
// GENERATED/FROM-LST vydach1.lst:2161 N_GEN 2030 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ5(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ5=001301 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010470777101301
    emit_word(W_1151, f);
    // --- WORD 1152 @ 004200 ---
// GENERATED/FROM-LST vydach1.lst:2162 N_GEN 2031 КОМАНДА 10 24 77776 УИА
// -2(М10)
// GENERATED/FROM-LST vydach1.lst:2163 N_GEN 2032 КОМАНДА 06 044 0005 УИИ М5(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4247777630440005
    emit_word(W_1152, f);
    // === SECTION: G04201 ===
    // --- WORD 1153 @ 004201 ---
// GENERATED/FROM-LST vydach1.lst:2164 N_GEN 2033 КОМАНДА 05 010 0003 G04201 СЧ
// 3(М5)
// GENERATED/FROM-LST vydach1.lst:2165 N_GEN 2034 КОМАНДА 00 26 04156 ПО G04156
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000302604156
    emit_word(W_1153, f);
    // --- WORD 1154 @ 004202 ---
// GENERATED/FROM-LST vydach1.lst:2166 N_GEN 2035 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:2167 N_GEN 2036 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101254
    emit_word(W_1154, f);
    // === SECTION: G04203 ===
    // --- WORD 1155 @ 004203 ---
// GENERATED/FROM-LST vydach1.lst:2168 N_GEN 2037 КОМАНДА 00 22 00000 G04203
// МОДА
// GENERATED/FROM-LST vydach1.lst:2169 N_GEN 2038 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_1155, f);
    // --- WORD 1156 @ 004204 ---
// GENERATED/FROM-LST vydach1.lst:2170 N_GEN 2039 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST vydach1.lst:2171 N_GEN 2040 КОМАНДА 00 26 04206 ПО G04206
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001002604206
    emit_word(W_1156, f);
    // --- WORD 1157 @ 004205 ---
// GENERATED/FROM-LST vydach1.lst:2172 N_GEN 2041 КОМАНДА 00 010 4710 СЧ D04710
// GENERATED/FROM-LST vydach1.lst:2173 N_GEN 2042 КОМАНДА 00 30 04207 ПБ G04207
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010471003004207
    emit_word(W_1157, f);
    // === SECTION: G04206 ===
    // --- WORD 1158 @ 004206 ---
// GENERATED/FROM-LST vydach1.lst:2174 N_GEN 2043 КОМАНДА 00 010 4706 G04206 СЧ
// D04706
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010470602200000
    emit_word(W_1158, f);
    // === SECTION: G04207 ===
    // --- WORD 1159 @ 004207 ---
// GENERATED/FROM-LST vydach1.lst:2176 N_GEN 2044 КОМАНДА 00 22 00000 G04207
// МОДА
// GENERATED/FROM-LST vydach1.lst:2177 N_GEN 2045 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101277
    emit_word(W_1159, f);
    // --- WORD 1160 @ 004210 ---
// GENERATED/FROM-LST vydach1.lst:2178 N_GEN 2046 КОМАНДА 05 25 00001 СЛИА 1(М5)
// GENERATED/FROM-LST vydach1.lst:2179 N_GEN 2047 КОМАНДА 10 37 04201 ЦИКЛ
// G04201(М10)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000143704201
    emit_word(W_1160, f);
    // --- WORD 1161 @ 004211 ---
// GENERATED/FROM-LST vydach1.lst:2180 N_GEN 2048 КОМАНДА 06 010 0001 СЧ 1(М6)
// GENERATED/FROM-LST vydach1.lst:2181 N_GEN 2049 КОМАНДА 00 015 0000 ИЛИ С640
// GENERATED/N2 R: +СБОР80/С640=000166 +extra 50000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010000100150166
    emit_word(W_1161, f);
    // --- WORD 1162 @ 004212 ---
// GENERATED/FROM-LST vydach1.lst:2182 N_GEN 2050 КОМАНДА 00 037 0000  РЖА
// GENERATED/FROM-LST vydach1.lst:2183 N_GEN 2051 КОМАНДА 00 017 4711 УМН D04711
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000000174711
    emit_word(W_1162, f);
    // --- WORD 1163 @ 004213 ---
// GENERATED/FROM-LST vydach1.lst:2184 N_GEN 2052 КОМАНДА 00 037 0003  РЖА   ’3’
// GENERATED/FROM-LST vydach1.lst:2185 N_GEN 2053 КОМАНДА 00 004 0000 СЛ С640
// GENERATED/N2 R: +СБОР80/С640=000166 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0037000300040166
    emit_word(W_1163, f);
    // --- WORD 1164 @ 004214 ---
// GENERATED/FROM-LST vydach1.lst:2186 N_GEN 2054 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:2187 N_GEN 2055 КОМАНДА 16 31 0000 ПВ
// ВРЕМЯ0(М16)
// GENERATED/N2 R: +СБОР80/ВРЕМЯ0=001376 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101376
    emit_word(W_1164, f);
    // --- WORD 1165 @ 004215 ---
// GENERATED/FROM-LST vydach1.lst:2188 N_GEN 2056 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST vydach1.lst:2189 N_GEN 2057 КОМАНДА 00 011 0000 И Е44П33
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е44П33=000150 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500110150
    emit_word(W_1165, f);
    // --- WORD 1166 @ 004216 ---
// GENERATED/FROM-LST vydach1.lst:2190 N_GEN 2058 КОМАНДА 00 036 0110 СДА 64+8
// GENERATED/FROM-LST vydach1.lst:2191 N_GEN 2059 КОМАНДА 00 015 4631 ИЛИ D04631
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011000154631
    emit_word(W_1166, f);
    // --- WORD 1167 @ 004217 ---
// GENERATED/FROM-LST vydach1.lst:2192 N_GEN 2060 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:2193 N_GEN 2061 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ4(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ4=001300 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101300
    emit_word(W_1167, f);
    // --- WORD 1168 @ 004220 ---
// GENERATED/FROM-LST vydach1.lst:2194 N_GEN 2062 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST vydach1.lst:2195 N_GEN 2063 КОМАНДА 00 011 0000 И Е32П17
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е32П17=000151 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500110151
    emit_word(W_1168, f);
    // --- WORD 1169 @ 004221 ---
// GENERATED/FROM-LST vydach1.lst:2196 N_GEN 2064 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST vydach1.lst:2197 N_GEN 2065 КОМАНДА 00 015 4632 ИЛИ D04632
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000154632
    emit_word(W_1169, f);
    // --- WORD 1170 @ 004222 ---
// GENERATED/FROM-LST vydach1.lst:2198 N_GEN 2066 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:2199 N_GEN 2067 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101277
    emit_word(W_1170, f);
    // --- WORD 1171 @ 004223 ---
// GENERATED/FROM-LST vydach1.lst:2200 N_GEN 2068 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST vydach1.lst:2201 N_GEN 2069 КОМАНДА 00 036 0040 СДА 64-32
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500360040
    emit_word(W_1171, f);
    // --- WORD 1172 @ 004224 ---
// GENERATED/FROM-LST vydach1.lst:2202 N_GEN 2070 КОМАНДА 00 015 4633 ИЛИ D04633
// GENERATED/FROM-LST vydach1.lst:2203 N_GEN 2071 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015463377101302
    emit_word(W_1172, f);
    // --- WORD 1173 @ 004225 ---
// GENERATED/FROM-LST vydach1.lst:2204 N_GEN 2072 КОМАНДА 06 010 0003 СЧ 3(М6)
// GENERATED/FROM-LST vydach1.lst:2205 N_GEN 2073 КОМАНДА 06 013 0004 СЛЦ 4(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010000330130004
    emit_word(W_1173, f);
    // --- WORD 1174 @ 004226 ---
// GENERATED/FROM-LST vydach1.lst:2206 N_GEN 2074 КОМАНДА 06 013 0005 СЛЦ 5(М6)
// GENERATED/FROM-LST vydach1.lst:2207 N_GEN 2075 КОМАНДА 00 015 0000 ИЛИ С640
// GENERATED/N2 R: +СБОР80/С640=000166 +extra 50000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3013000500150166
    emit_word(W_1174, f);
    // --- WORD 1175 @ 004227 ---
// GENERATED/FROM-LST vydach1.lst:2208 N_GEN 2076 КОМАНДА 00 037 0000  РЖА
// GENERATED/FROM-LST vydach1.lst:2209 N_GEN 2077 КОМАНДА 00 017 4711 УМН D04711
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000000174711
    emit_word(W_1175, f);
    // --- WORD 1176 @ 004230 ---
// GENERATED/FROM-LST vydach1.lst:2210 N_GEN 2078 КОМАНДА 00 037 0003  РЖА   ’3’
// GENERATED/FROM-LST vydach1.lst:2211 N_GEN 2079 КОМАНДА 00 004 0000 СЛ С640
// GENERATED/N2 R: +СБОР80/С640=000166 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0037000300040166
    emit_word(W_1176, f);
    // --- WORD 1177 @ 004231 ---
// GENERATED/FROM-LST vydach1.lst:2212 N_GEN 2080 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:2213 N_GEN 2081 КОМАНДА 16 31 0000 ПВ
// ВРЕМЯ0(М16)
// GENERATED/N2 R: +СБОР80/ВРЕМЯ0=001376 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073101376
    emit_word(W_1177, f);
    // --- WORD 1178 @ 004232 ---
// GENERATED/FROM-LST vydach1.lst:2214 N_GEN 2082 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST vydach1.lst:2215 N_GEN 2083 КОМАНДА 00 011 0000 И Е44П33
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е44П33=000150 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026500110150
    emit_word(W_1178, f);
    // --- WORD 1179 @ 004233 ---
// GENERATED/FROM-LST vydach1.lst:2216 N_GEN 2084 КОМАНДА 00 015 4632 ИЛИ D04632
// GENERATED/FROM-LST vydach1.lst:2217 N_GEN 2085 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015463277101277
    emit_word(W_1179, f);
    // --- WORD 1180 @ 004234 ---
// GENERATED/FROM-LST vydach1.lst:2218 N_GEN 2086 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/FROM-LST vydach1.lst:2219 N_GEN 2087 КОМАНДА 00 011 0000 И Е32П17
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/N2 R: +СБОР80/Е32П17=000151 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500110151
    emit_word(W_1180, f);
    // --- WORD 1181 @ 004235 ---
// GENERATED/FROM-LST vydach1.lst:2220 N_GEN 2088 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST vydach1.lst:2221 N_GEN 2089 КОМАНДА 00 015 4634 ИЛИ D04634
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000154634
    emit_word(W_1181, f);
    // --- WORD 1182 @ 004236 ---
// GENERATED/FROM-LST vydach1.lst:2222 N_GEN 2090 КОМАНДА 00 000 0000  ЗП    SХ
// GENERATED/FROM-LST vydach1.lst:2223 N_GEN 2091 КОМАНДА 00 010 0000  СЧ    РЯ
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 00000
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000027000100265
    emit_word(W_1182, f);
    // --- WORD 1183 @ 004237 ---
// GENERATED/FROM-LST vydach1.lst:2226 N_GEN 2092 КОМАНДА 00 011 0000 И Е16П1
// GENERATED/FROM-LST vydach1.lst:2227 N_GEN 2093 КОМАНДА 00 036 0070 СДА 64-8
// GENERATED/N2 L: +СБОР80/Е16П1=000164 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016400360070
    emit_word(W_1183, f);
    // --- WORD 1184 @ 004240 ---
// GENERATED/FROM-LST vydach1.lst:2228 N_GEN 2094 КОМАНДА 00 015 0000  ИЛИ   SХ
// GENERATED/FROM-LST vydach1.lst:2229 N_GEN 2095 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 50000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015027077101302
    emit_word(W_1184, f);
    // --- WORD 1185 @ 004241 ---
// GENERATED/FROM-LST vydach1.lst:2230 N_GEN 2096 КОМАНДА 00 010 4660 СЧ D04660
// GENERATED/FROM-LST vydach1.lst:2231 N_GEN 2097 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ2(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ2=001276 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010466077101276
    emit_word(W_1185, f);
    // --- WORD 1186 @ 004242 ---
// GENERATED/FROM-LST vydach1.lst:2232 N_GEN 2098 КОМАНДА 02 37 04245 ЦИКЛ
// G04245(М2)
// GENERATED/FROM-LST vydach1.lst:2233 N_GEN 2099 КОМАНДА 00 064 0000 Э64 ТАБЛ
// GENERATED/N2 R: +СБОР80/ТАБЛ=001140 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1370424500641140
    emit_word(W_1186, f);
    // --- WORD 1187 @ 004243 ---
// GENERATED/FROM-LST vydach1.lst:2234 N_GEN 2100 КОМАНДА 12 24 71777 УИА
// ’71777’(М12)
// GENERATED/FROM-LST vydach1.lst:2235 N_GEN 2101 КОМАНДА 13 24 00000 УИА (М13)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247177756400000
    emit_word(W_1187, f);
    // --- WORD 1188 @ 004244 ---
// GENERATED/FROM-LST vydach1.lst:2236 N_GEN 2102 КОМАНДА 02 24 77471 УИА
// ’77471’(М2)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1247747102200000
    emit_word(W_1188, f);
    // === SECTION: G04245 ===
    // --- WORD 1189 @ 004245 ---
// GENERATED/FROM-LST vydach1.lst:2238 N_GEN 2103 КОМАНДА 16 24 77773 G04245 УИА
// -5(М16)
// GENERATED/FROM-LST vydach1.lst:2239 N_GEN 2104 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777300100000
    emit_word(W_1189, f);
    // --- WORD 1190 @ 004246 ---
// GENERATED/FROM-LST vydach1.lst:2240 N_GEN 2105 КОМАНДА 06 044 0005 УИИ М5(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3044000502200000
    emit_word(W_1190, f);
    // === SECTION: G04247 ===
    // --- WORD 1191 @ 004247 ---
// GENERATED/FROM-LST vydach1.lst:2242 N_GEN 2106 КОМАНДА 05 000 0000 G04247 ЗП
// (М5)
// GENERATED/FROM-LST vydach1.lst:2243 N_GEN 2107 КОМАНДА 05 25 00001 СЛИА 1(М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000026500001
    emit_word(W_1191, f);
    // --- WORD 1192 @ 004250 ---
// GENERATED/FROM-LST vydach1.lst:2244 N_GEN 2108 КОМАНДА 16 37 04247 ЦИКЛ
// G04247(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370424702200000
    emit_word(W_1192, f);
    // === SECTION: G04251 ===
    // --- WORD 1193 @ 004251 ---
// GENERATED/FROM-LST vydach1.lst:2246 N_GEN 2109 КОМАНДА 06 25 00010 G04251
// СЛИА 8(М6)
// GENERATED/FROM-LST vydach1.lst:2247 N_GEN 2110 КОМАНДА 07 37 04164 ЦИКЛ
// G04164(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3250001037704164
    emit_word(W_1193, f);
    // === SECTION: G04252 ===
    // --- WORD 1194 @ 004252 ---
// GENERATED/FROM-LST vydach1.lst:2248 N_GEN 2111 КОМАНДА 03 25 00001 G04252
// СЛИА 1(М3)
// GENERATED/FROM-LST vydach1.lst:2249 N_GEN 2112 КОМАНДА 04 37 04125 ЦИКЛ
// G04125(М4)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1650000123704125
    emit_word(W_1194, f);
    // --- WORD 1195 @ 004253 ---
// GENERATED/FROM-LST vydach1.lst:2250 N_GEN 2113 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST vydach1.lst:2251 N_GEN 2114 КОМАНДА 00 006 4714 ВЧОБ
// D04714
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000200064714
    emit_word(W_1195, f);
    // --- WORD 1196 @ 004254 ---
// GENERATED/FROM-LST vydach1.lst:2252 N_GEN 2115 КОМАНДА 00 26 04256 ПО G04256
// GENERATED/FROM-LST vydach1.lst:2253 N_GEN 2116 КОМАНДА 00 064 0000 Э64 ТАБЛ
// GENERATED/N2 R: +СБОР80/ТАБЛ=001140 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260425600641140
    emit_word(W_1196, f);
    // --- WORD 1197 @ 004255 ---
// GENERATED/FROM-LST vydach1.lst:2254 N_GEN 2117 КОМАНДА 12 24 71777 УИА
// ’71777’(М12)
// GENERATED/FROM-LST vydach1.lst:2255 N_GEN 2118 КОМАНДА 13 24 00000 УИА (М13)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247177756400000
    emit_word(W_1197, f);
    // === SECTION: G04256 ===
    // --- WORD 1198 @ 004256 ---
// GENERATED/FROM-LST vydach1.lst:2256 N_GEN 2119 КОМАНДА 00 010 4647 G04256 СЧ
// D04647
// GENERATED/FROM-LST vydach1.lst:2257 N_GEN 2120 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010464777101302
    emit_word(W_1198, f);
    // --- WORD 1199 @ 004257 ---
// GENERATED/FROM-LST vydach1.lst:2258 N_GEN 2121 КОМАНДА 10 24 77774 УИА
// -4(М10)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4247777402200000
    emit_word(W_1199, f);
    // === SECTION: G04260 ===
    // --- WORD 1200 @ 004260 ---
// GENERATED/FROM-LST vydach1.lst:2260 N_GEN 2122 КОМАНДА 10 010 0000 G04260 СЧ
// ШАПМГ6+4(М10)
// GENERATED/FROM-LST vydach1.lst:2261 N_GEN 2123 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПМГ6=001101 +literal 00004 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010110577101302
    emit_word(W_1200, f);
    // --- WORD 1201 @ 004261 ---
// GENERATED/FROM-LST vydach1.lst:2262 N_GEN 2124 КОМАНДА 10 37 04260 ЦИКЛ
// G04260(М10)
// GENERATED/FROM-LST vydach1.lst:2263 N_GEN 2125 КОМАНДА 00 010 4642 СЧ D04642
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4370426000104642
    emit_word(W_1201, f);
    // --- WORD 1202 @ 004262 ---
// GENERATED/FROM-LST vydach1.lst:2264 N_GEN 2126 КОМАНДА 10 24 77774 УИА
// -4(М10)
// GENERATED/FROM-LST vydach1.lst:2265 N_GEN 2127 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4247777477101302
    emit_word(W_1202, f);
    // --- WORD 1203 @ 004263 ---
// GENERATED/FROM-LST vydach1.lst:2266 N_GEN 2128 КОМАНДА 00 010 0000 СЧ ШАПМГ
// GENERATED/FROM-LST vydach1.lst:2267 N_GEN 2129 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПМГ=001032 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010103277101302
    emit_word(W_1203, f);
    // --- WORD 1204 @ 004264 ---
// GENERATED/FROM-LST vydach1.lst:2268 N_GEN 2130 КОМАНДА 00 010 4647 СЧ D04647
// GENERATED/FROM-LST vydach1.lst:2269 N_GEN 2131 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010464777101302
    emit_word(W_1204, f);
    // === SECTION: G04265 ===
    // --- WORD 1205 @ 004265 ---
// GENERATED/FROM-LST vydach1.lst:2270 N_GEN 2132 КОМАНДА 10 010 0000 G04265 СЧ
// ШАПМГ6+4(М10)
// GENERATED/FROM-LST vydach1.lst:2271 N_GEN 2133 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПМГ6=001101 +literal 00004 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010110577101302
    emit_word(W_1205, f);
    // --- WORD 1206 @ 004266 ---
// GENERATED/FROM-LST vydach1.lst:2272 N_GEN 2134 КОМАНДА 10 37 04265 ЦИКЛ
// G04265(М10)
// GENERATED/FROM-LST vydach1.lst:2273 N_GEN 2135 КОМАНДА 00 010 4651 СЧ D04651
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4370426500104651
    emit_word(W_1206, f);
    // --- WORD 1207 @ 004267 ---
// GENERATED/FROM-LST vydach1.lst:2274 N_GEN 2136 КОМАНДА 10 24 77777 УИА
// -1(М10)
// GENERATED/FROM-LST vydach1.lst:2275 N_GEN 2137 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4247777777101302
    emit_word(W_1207, f);
    // --- WORD 1208 @ 004270 ---
// GENERATED/FROM-LST vydach1.lst:2276 N_GEN 2138 КОМАНДА 00 010 4653 СЧ D04653
// GENERATED/FROM-LST vydach1.lst:2277 N_GEN 2139 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010465377101302
    emit_word(W_1208, f);
    // --- WORD 1209 @ 004271 ---
// GENERATED/FROM-LST vydach1.lst:2278 N_GEN 2140 КОМАНДА 00 010 4654 СЧ D04654
// GENERATED/FROM-LST vydach1.lst:2279 N_GEN 2141 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ5(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ5=001301 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010465477101301
    emit_word(W_1209, f);
    // --- WORD 1210 @ 004272 ---
// GENERATED/FROM-LST vydach1.lst:2280 N_GEN 2142 КОМАНДА 00 010 2011 СЧ D02011
// GENERATED/FROM-LST vydach1.lst:2281 N_GEN 2143 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201177101302
    emit_word(W_1210, f);
    // --- WORD 1211 @ 004273 ---
// GENERATED/FROM-LST vydach1.lst:2282 N_GEN 2144 КОМАНДА 00 010 4706 СЧ D04706
// GENERATED/FROM-LST vydach1.lst:2283 N_GEN 2145 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010470677101277
    emit_word(W_1211, f);
    // --- WORD 1212 @ 004274 ---
// GENERATED/FROM-LST vydach1.lst:2284 N_GEN 2146 КОМАНДА 00 010 2001 СЧ D02001
// GENERATED/FROM-LST vydach1.lst:2285 N_GEN 2147 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200177101302
    emit_word(W_1212, f);
    // --- WORD 1213 @ 004275 ---
// GENERATED/FROM-LST vydach1.lst:2286 N_GEN 2148 КОМАНДА 00 010 4707 СЧ D04707
// GENERATED/FROM-LST vydach1.lst:2287 N_GEN 2149 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ5(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ5=001301 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010470777101301
    emit_word(W_1213, f);
    // === SECTION: G04276 ===
    // --- WORD 1214 @ 004276 ---
// GENERATED/FROM-LST vydach1.lst:2288 N_GEN 2150 КОМАНДА 10 010 2003 G04276 СЧ
// D02003(М10)
// GENERATED/FROM-LST vydach1.lst:2291 N_GEN 2151 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010200377101302
    emit_word(W_1214, f);
    // --- WORD 1215 @ 004277 ---
// GENERATED/FROM-LST vydach1.lst:2292 N_GEN 2152 КОМАНДА 00 010 4710 СЧ D04710
// GENERATED/FROM-LST vydach1.lst:2293 N_GEN 2153 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010471077101277
    emit_word(W_1215, f);
    // --- WORD 1216 @ 004300 ---
// GENERATED/FROM-LST vydach1.lst:2294 N_GEN 2154 КОМАНДА 10 37 04276 ЦИКЛ
// G04276(М10)
// GENERATED/FROM-LST vydach1.lst:2295 N_GEN 2155 КОМАНДА 00 010 2004 СЧ D02004
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4370427600102004
    emit_word(W_1216, f);
    // --- WORD 1217 @ 004301 ---
// GENERATED/FROM-LST vydach1.lst:2296 N_GEN 2156 КОМАНДА 10 24 77774 УИА
// -4(М10)
// GENERATED/FROM-LST vydach1.lst:2297 N_GEN 2157 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4247777477101302
    emit_word(W_1217, f);
    // --- WORD 1218 @ 004302 ---
// GENERATED/FROM-LST vydach1.lst:2298 N_GEN 2158 КОМАНДА 00 010 4706 СЧ D04706
// GENERATED/FROM-LST vydach1.lst:2299 N_GEN 2159 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010470677101277
    emit_word(W_1218, f);
    // --- WORD 1219 @ 004303 ---
// GENERATED/FROM-LST vydach1.lst:2300 N_GEN 2160 КОМАНДА 00 010 2005 СЧ D02005
// GENERATED/FROM-LST vydach1.lst:2301 N_GEN 2161 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ4(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ4=001300 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200577101300
    emit_word(W_1219, f);
    // --- WORD 1220 @ 004304 ---
// GENERATED/FROM-LST vydach1.lst:2302 N_GEN 2162 КОМАНДА 00 010 2006 СЧ D02006
// GENERATED/FROM-LST vydach1.lst:2303 N_GEN 2163 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200677101277
    emit_word(W_1220, f);
    // --- WORD 1221 @ 004305 ---
// GENERATED/FROM-LST vydach1.lst:2304 N_GEN 2164 КОМАНДА 00 010 2007 СЧ D02007
// GENERATED/FROM-LST vydach1.lst:2305 N_GEN 2165 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200777101302
    emit_word(W_1221, f);
    // --- WORD 1222 @ 004306 ---
// GENERATED/FROM-LST vydach1.lst:2306 N_GEN 2166 КОМАНДА 00 010 2010 СЧ D02010
// GENERATED/FROM-LST vydach1.lst:2307 N_GEN 2167 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ3(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ3=001277 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010201077101277
    emit_word(W_1222, f);
    // --- WORD 1223 @ 004307 ---
// GENERATED/FROM-LST vydach1.lst:2308 N_GEN 2168 КОМАНДА 00 010 2000 СЧ ВЫДАЧ1
// GENERATED/FROM-LST vydach1.lst:2309 N_GEN 2169 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200077101302
    emit_word(W_1223, f);
    // --- WORD 1224 @ 004310 ---
// GENERATED/FROM-LST vydach1.lst:2310 N_GEN 2170 КОМАНДА 00 010 4660 СЧ D04660
// GENERATED/FROM-LST vydach1.lst:2311 N_GEN 2171 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ2(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ2=001276 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010466077101276
    emit_word(W_1224, f);
    // --- WORD 1225 @ 004311 ---
// GENERATED/FROM-LST vydach1.lst:2312 N_GEN 2172 КОМАНДА 00 010 4647 СЧ D04647
// GENERATED/FROM-LST vydach1.lst:2313 N_GEN 2173 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010464777101302
    emit_word(W_1225, f);
    // === SECTION: G04312 ===
    // --- WORD 1226 @ 004312 ---
// GENERATED/FROM-LST vydach1.lst:2314 N_GEN 2174 КОМАНДА 10 010 0000 G04312 СЧ
// ШАПМГ6+4(М10)
// GENERATED/FROM-LST vydach1.lst:2315 N_GEN 2175 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПМГ6=001101 +literal 00004 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010110577101302
    emit_word(W_1226, f);
    // --- WORD 1227 @ 004313 ---
// GENERATED/FROM-LST vydach1.lst:2316 N_GEN 2176 КОМАНДА 10 37 04312 ЦИКЛ
// G04312(М10)
// GENERATED/FROM-LST vydach1.lst:2317 N_GEN 2177 КОМАНДА 00 010 4642 СЧ D04642
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4370431200104642
    emit_word(W_1227, f);
    // --- WORD 1228 @ 004314 ---
// GENERATED/FROM-LST vydach1.lst:2318 N_GEN 2178 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:2319 N_GEN 2179 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_1228, f);
    // --- WORD 1229 @ 004315 ---
// GENERATED/FROM-LST vydach1.lst:2320 N_GEN 2180 КОМАНДА 00 010 0000 СЧ ШАПМГ
// GENERATED/FROM-LST vydach1.lst:2321 N_GEN 2181 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПМГ=001032 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010103277101302
    emit_word(W_1229, f);
    // --- WORD 1230 @ 004316 ---
// GENERATED/FROM-LST vydach1.lst:2322 N_GEN 2182 КОМАНДА 00 010 4613 СЧ D04613
// GENERATED/FROM-LST vydach1.lst:2323 N_GEN 2183 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010461377101275
    emit_word(W_1230, f);
    // --- WORD 1231 @ 004317 ---
// GENERATED/FROM-LST vydach1.lst:2324 N_GEN 2184 КОМАНДА 02 24 77564 УИА
// ’77564’(М2)
// GENERATED/FROM-LST vydach1.lst:2325 N_GEN 2185 КОМАНДА 00 064 0000 Э64 ТАБЛ
// GENERATED/N2 R: +СБОР80/ТАБЛ=001140 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1247756400641140
    emit_word(W_1231, f);
    // --- WORD 1232 @ 004320 ---
// GENERATED/FROM-LST vydach1.lst:2326 N_GEN 2186 КОМАНДА 12 24 72000 УИА
// ’72000’(М12)
// GENERATED/FROM-LST vydach1.lst:2327 N_GEN 2187 КОМАНДА 13 24 00000 УИА (М13)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247200056400000
    emit_word(W_1232, f);
    // --- WORD 1233 @ 004321 ---
// GENERATED/FROM-LST vydach1.lst:2328 N_GEN 2188 КОМАНДА 10 24 77772 УИА
// -6(М10)
// GENERATED/FROM-LST vydach1.lst:2329 N_GEN 2189 КОМАНДА 16 24 77773 УИА
// -5(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4247777272477773
    emit_word(W_1233, f);
    // === SECTION: G04322 ===
    // --- WORD 1234 @ 004322 ---
// GENERATED/FROM-LST vydach1.lst:2330 N_GEN 2190 КОМАНДА 16 010 0000 G04322 СЧ
// Т1+5(М16)
// GENERATED/FROM-LST vydach1.lst:2331 N_GEN 2191 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/N2 L: +СБОР80/Т1=000417 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010042450000000
    emit_word(W_1234, f);
    // --- WORD 1235 @ 004323 ---
// GENERATED/FROM-LST vydach1.lst:2332 N_GEN 2192 КОМАНДА 12 25 00001 СЛИА
// 1(М12)
// GENERATED/FROM-LST vydach1.lst:2333 N_GEN 2193 КОМАНДА 16 37 04322 ЦИКЛ
// G04322(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000173704322
    emit_word(W_1235, f);
    // === SECTION: G04324 ===
    // --- WORD 1236 @ 004324 ---
// GENERATED/FROM-LST vydach1.lst:2334 N_GEN 2194 КОМАНДА 10 010 0000 G04324 СЧ
// Т2+6(М10)
// GENERATED/FROM-LST vydach1.lst:2335 N_GEN 2195 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/N2 L: +СБОР80/Т2=001023 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010103150000000
    emit_word(W_1236, f);
    // --- WORD 1237 @ 004325 ---
// GENERATED/FROM-LST vydach1.lst:2336 N_GEN 2196 КОМАНДА 12 25 00001 СЛИА
// 1(М12)
// GENERATED/FROM-LST vydach1.lst:2337 N_GEN 2197 КОМАНДА 10 37 04324 ЦИКЛ
// G04324(М10)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000143704324
    emit_word(W_1237, f);
    // --- WORD 1238 @ 004326 ---
// GENERATED/FROM-LST vydach1.lst:2338 N_GEN 2198 КОМАНДА 16 24 77736 УИА
// -34(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247773602200000
    emit_word(W_1238, f);
    // === SECTION: G04327 ===
    // --- WORD 1239 @ 004327 ---
// GENERATED/FROM-LST vydach1.lst:2340 N_GEN 2199 КОМАНДА 16 010 0000 G04327 СЧ
// ШАПКД1+44(М16)
// GENERATED/FROM-LST vydach1.lst:2341 N_GEN 2200 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/N2 L: +СБОР80/ШАПКД1=000570 +literal 00054 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010064450000000
    emit_word(W_1239, f);
    // --- WORD 1240 @ 004330 ---
// GENERATED/FROM-LST vydach1.lst:2342 N_GEN 2201 КОМАНДА 12 25 00001 СЛИА
// 1(М12)
// GENERATED/FROM-LST vydach1.lst:2343 N_GEN 2202 КОМАНДА 16 37 04327 ЦИКЛ
// G04327(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000173704327
    emit_word(W_1240, f);
    // --- WORD 1241 @ 004331 ---
// GENERATED/FROM-LST vydach1.lst:2344 N_GEN 2203 КОМАНДА 16 24 77733 УИА
// -37(М16)
// GENERATED/FROM-LST vydach1.lst:2345 N_GEN 2204 КОМАНДА 10 24 77776 УИА
// -2(М10)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247773342477776
    emit_word(W_1241, f);
    // === SECTION: G04332 ===
    // --- WORD 1242 @ 004332 ---
// GENERATED/FROM-LST vydach1.lst:2346 N_GEN 2205 КОМАНДА 16 010 0000 G04332 СЧ
// ШАПКД5+37(М16)
// GENERATED/FROM-LST vydach1.lst:2347 N_GEN 2206 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/N2 L: +СБОР80/ШАПКД5=000720 +literal 00045 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010076550000000
    emit_word(W_1242, f);
    // --- WORD 1243 @ 004333 ---
// GENERATED/FROM-LST vydach1.lst:2348 N_GEN 2207 КОМАНДА 12 25 00001 СЛИА
// 1(М12)
// GENERATED/FROM-LST vydach1.lst:2349 N_GEN 2208 КОМАНДА 16 37 04332 ЦИКЛ
// G04332(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000173704332
    emit_word(W_1243, f);
    // === SECTION: G04334 ===
    // --- WORD 1244 @ 004334 ---
// GENERATED/FROM-LST vydach1.lst:2350 N_GEN 2209 КОМАНДА 10 010 0000 G04334 СЧ
// ШАПД2С(М10)
// GENERATED/FROM-LST vydach1.lst:2351 N_GEN 2210 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/N2 L: +СБОР80/ШАПД2С=000715 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010071550000000
    emit_word(W_1244, f);
    // --- WORD 1245 @ 004335 ---
// GENERATED/FROM-LST vydach1.lst:2352 N_GEN 2211 КОМАНДА 12 25 00001 СЛИА
// 1(М12)
// GENERATED/FROM-LST vydach1.lst:2353 N_GEN 2212 КОМАНДА 10 37 04334 ЦИКЛ
// G04334(М10)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000143704334
    emit_word(W_1245, f);
    // --- WORD 1246 @ 004336 ---
// GENERATED/FROM-LST vydach1.lst:2356 N_GEN 2213 КОМАНДА 16 24 77761 УИА
// -15(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247776102200000
    emit_word(W_1246, f);
    // === SECTION: G04337 ===
    // --- WORD 1247 @ 004337 ---
// GENERATED/FROM-LST vydach1.lst:2358 N_GEN 2214 КОМАНДА 00 010 0000 G04337 СЧ
// ШАПКД3
// GENERATED/FROM-LST vydach1.lst:2359 N_GEN 2215 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/N2 L: +СБОР80/ШАПКД3=000716 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010071650000000
    emit_word(W_1247, f);
    // --- WORD 1248 @ 004340 ---
// GENERATED/FROM-LST vydach1.lst:2360 N_GEN 2216 КОМАНДА 12 25 00001 СЛИА
// 1(М12)
// GENERATED/FROM-LST vydach1.lst:2361 N_GEN 2217 КОМАНДА 16 37 04337 ЦИКЛ
// G04337(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000173704337
    emit_word(W_1248, f);
    // --- WORD 1249 @ 004341 ---
// GENERATED/FROM-LST vydach1.lst:2362 N_GEN 2218 КОМАНДА 00 010 0000 СЧ ШАПКД4
// GENERATED/FROM-LST vydach1.lst:2363 N_GEN 2219 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/N2 L: +СБОР80/ШАПКД4=000717 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010071750000000
    emit_word(W_1249, f);
    // --- WORD 1250 @ 004342 ---
// GENERATED/FROM-LST vydach1.lst:2364 N_GEN 2220 КОМАНДА 16 24 76740 УИА
// ’76740’(М16)
// GENERATED/FROM-LST vydach1.lst:2365 N_GEN 2221 КОМАНДА 03 24 10000 УИА
// ’10000’(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247674016410000
    emit_word(W_1250, f);
    // --- WORD 1251 @ 004343 ---
// GENERATED/FROM-LST vydach1.lst:2366 N_GEN 2222 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_1251, f);
    // === SECTION: G04344 ===
    // --- WORD 1252 @ 004344 ---
// GENERATED/FROM-LST vydach1.lst:2368 N_GEN 2223 КОМАНДА 03 000 0000 G04344 ЗП
// (М3)
// GENERATED/FROM-LST vydach1.lst:2369 N_GEN 2224 КОМАНДА 03 25 00001 СЛИА 1(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000016500001
    emit_word(W_1252, f);
    // --- WORD 1253 @ 004345 ---
// GENERATED/FROM-LST vydach1.lst:2370 N_GEN 2225 КОМАНДА 16 37 04344 ЦИКЛ
// G04344(М16)
// GENERATED/FROM-LST vydach1.lst:2371 N_GEN 2226 КОМАНДА 04 24 70002 УИА
// ’70002’(М4)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370434422470002
    emit_word(W_1253, f);
    // --- WORD 1254 @ 004346 ---
// GENERATED/FROM-LST vydach1.lst:2372 N_GEN 2227 КОМАНДА 03 24 34001 УИА
// ’34001’(М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1643400102200000
    emit_word(W_1254, f);
    // === SECTION: G04347 ===
    // --- WORD 1255 @ 004347 ---
// GENERATED/FROM-LST vydach1.lst:2374 N_GEN 2228 КОМАНДА 03 010 0000 G04347 СЧ
// (М3)
// GENERATED/FROM-LST vydach1.lst:2375 N_GEN 2229 КОМАНДА 00 26 04441 ПО G04441
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000002604441
    emit_word(W_1255, f);
    // --- WORD 1256 @ 004350 ---
// GENERATED/FROM-LST vydach1.lst:2376 N_GEN 2230 КОМАНДА 00 011 4562 И D04562
// GENERATED/FROM-LST vydach1.lst:2377 N_GEN 2231 КОМАНДА 00 27 04441 ПЕ G04441
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011456202704441
    emit_word(W_1256, f);
    // --- WORD 1257 @ 004351 ---
// GENERATED/FROM-LST vydach1.lst:2378 N_GEN 2232 КОМАНДА 03 010 0000 СЧ (М3)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000002200000
    emit_word(W_1257, f);
    // === SECTION: G04352 ===
    // --- WORD 1258 @ 004352 ---
// GENERATED/FROM-LST vydach1.lst:2380 N_GEN 2233 КОМАНДА 00 000 0000 G04352 ЗП
// РЯ
// GENERATED/FROM-LST vydach1.lst:2381 N_GEN 2234 КОМАНДА 16 24 77777 УИА
// -1(М16)
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026572477777
    emit_word(W_1258, f);
    // === SECTION: G04353 ===
    // --- WORD 1259 @ 004353 ---
// GENERATED/FROM-LST vydach1.lst:2382 N_GEN 2235 КОМАНДА 00 011 0000 G04353 И
// Е15П1
// GENERATED/FROM-LST vydach1.lst:2383 N_GEN 2236 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/N2 L: +СБОР80/Е15П1=000165 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016500400005
    emit_word(W_1259, f);
    // --- WORD 1260 @ 004354 ---
// GENERATED/FROM-LST vydach1.lst:2384 N_GEN 2237 КОМАНДА 05 010 0000 СЧ (М5)
// GENERATED/FROM-LST vydach1.lst:2385 N_GEN 2238 КОМАНДА 00 011 0000  И     Е46
// GENERATED/N2 R: +СБОР80/Е46=000054 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000000110054
    emit_word(W_1260, f);
    // --- WORD 1261 @ 004355 ---
// GENERATED/FROM-LST vydach1.lst:2386 N_GEN 2239 КОМАНДА 00 26 04374 ПО G04374
// GENERATED/FROM-LST vydach1.lst:2387 N_GEN 2240 КОМАНДА 05 010 0000 СЧ (М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260437424100000
    emit_word(W_1261, f);
    // --- WORD 1262 @ 004356 ---
// GENERATED/FROM-LST vydach1.lst:2388 N_GEN 2241 КОМАНДА 00 011 4622 И D04622
// GENERATED/FROM-LST vydach1.lst:2389 N_GEN 2242 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011462200400006
    emit_word(W_1262, f);
    // --- WORD 1263 @ 004357 ---
// GENERATED/FROM-LST vydach1.lst:2390 N_GEN 2243 КОМАНДА 06 25 07750 СЛИА
// ’7750’(М6)
// GENERATED/FROM-LST vydach1.lst:2391 N_GEN 2244 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3250775000100131
    emit_word(W_1263, f);
    // --- WORD 1264 @ 004360 ---
// GENERATED/FROM-LST vydach1.lst:2392 N_GEN 2245 КОМАНДА 06 000 0000 ЗП (М6)
// GENERATED/FROM-LST vydach1.lst:2393 N_GEN 2246 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000000420006
    emit_word(W_1264, f);
    // --- WORD 1265 @ 004361 ---
// GENERATED/FROM-LST vydach1.lst:2394 N_GEN 2247 КОМАНДА 00 011 4622 И D04622
// GENERATED/FROM-LST vydach1.lst:2395 N_GEN 2248 КОМАНДА 00 036 0074 СДА 64-4
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011462200360074
    emit_word(W_1265, f);
    // --- WORD 1266 @ 004362 ---
// GENERATED/FROM-LST vydach1.lst:2396 N_GEN 2249 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST vydach1.lst:2397 N_GEN 2250 КОМАНДА 05 010 0000 СЧ (М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000624100000
    emit_word(W_1266, f);
    // --- WORD 1267 @ 004363 ---
// GENERATED/FROM-LST vydach1.lst:2398 N_GEN 2251 КОМАНДА 00 036 0122 СДА 64+18
// GENERATED/FROM-LST vydach1.lst:2399 N_GEN 2252 КОМАНДА 00 011 4655 И D04655
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012200114655
    emit_word(W_1267, f);
    // --- WORD 1268 @ 004364 ---
// GENERATED/FROM-LST vydach1.lst:2400 N_GEN 2253 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST vydach1.lst:2401 N_GEN 2254 КОМАНДА 10 045 0006 СЛИ
// М6(М10)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001040450006
    emit_word(W_1268, f);
    // --- WORD 1269 @ 004365 ---
// GENERATED/FROM-LST vydach1.lst:2402 N_GEN 2255 КОМАНДА 06 25 10040 СЛИА
// ’10040’(М6)
// GENERATED/FROM-LST vydach1.lst:2403 N_GEN 2256 КОМАНДА 05 010 0000 СЧ (М5)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3251004024100000
    emit_word(W_1269, f);
    // --- WORD 1270 @ 004366 ---
// GENERATED/FROM-LST vydach1.lst:2404 N_GEN 2257 КОМАНДА 00 036 0074 СДА 64-4
// GENERATED/FROM-LST vydach1.lst:2405 N_GEN 2258 КОМАНДА 00 000 0000  ЗП    SХ
// GENERATED/N2 R: +СБОР80/SХ=000270 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007400000270
    emit_word(W_1270, f);
    // --- WORD 1271 @ 004367 ---
// GENERATED/FROM-LST vydach1.lst:2406 N_GEN 2259 КОМАНДА 10 24 77776 УИА
// -2(М10)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4247777602200000
    emit_word(W_1271, f);
    // === SECTION: G04370 ===
    // --- WORD 1272 @ 004370 ---
// GENERATED/FROM-LST vydach1.lst:2408 N_GEN 2260 КОМАНДА 00 010 0000 G04370 СЧ
// SХ
// GENERATED/FROM-LST vydach1.lst:2409 N_GEN 2261 КОМАНДА 00 036 0071 СДА 64-7
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010027000360071
    emit_word(W_1272, f);
    // --- WORD 1273 @ 004371 ---
// GENERATED/FROM-LST vydach1.lst:2410 N_GEN 2262 КОМАНДА 00 000 0000  ЗП    SХ
// GENERATED/FROM-LST vydach1.lst:2411 N_GEN 2263 КОМАНДА 00 031 0000  СЧМР
// GENERATED/N2 L: +СБОР80/SХ=000270 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000027000310000
    emit_word(W_1273, f);
    // --- WORD 1274 @ 004372 ---
// GENERATED/FROM-LST vydach1.lst:2412 N_GEN 2264 КОМАНДА 06 013 0000 СЛЦ (М6)
// GENERATED/FROM-LST vydach1.lst:2413 N_GEN 2265 КОМАНДА 06 000 0000 ЗП (М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3013000030000000
    emit_word(W_1274, f);
    // --- WORD 1275 @ 004373 ---
// GENERATED/FROM-LST vydach1.lst:2414 N_GEN 2266 КОМАНДА 10 37 04370 ЦИКЛ
// G04370(М10)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4370437002200000
    emit_word(W_1275, f);
    // === SECTION: G04374 ===
    // --- WORD 1276 @ 004374 ---
// GENERATED/FROM-LST vydach1.lst:2416 N_GEN 2267 КОМАНДА 00 010 0000 G04374 СЧ
// РЯ
// GENERATED/FROM-LST vydach1.lst:2417 N_GEN 2268 КОМАНДА 00 036 0117 СДА 64+15
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026500360117
    emit_word(W_1276, f);
    // --- WORD 1277 @ 004375 ---
// GENERATED/FROM-LST vydach1.lst:2418 N_GEN 2269 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/FROM-LST vydach1.lst:2421 N_GEN 2270 КОМАНДА 00 26 04401 ПО G04401
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026502604401
    emit_word(W_1277, f);
    // --- WORD 1278 @ 004376 ---
// GENERATED/FROM-LST vydach1.lst:2422 N_GEN 2271 КОМАНДА 16 37 04353 ЦИКЛ
// G04353(М16)
// GENERATED/FROM-LST vydach1.lst:2423 N_GEN 2272 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370435300400005
    emit_word(W_1278, f);
    // --- WORD 1279 @ 004377 ---
// GENERATED/FROM-LST vydach1.lst:2424 N_GEN 2273 КОМАНДА 05 010 0000 СЧ (М5)
// GENERATED/FROM-LST vydach1.lst:2425 N_GEN 2274 КОМАНДА 00 30 04352 ПБ G04352
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000003004352
    emit_word(W_1279, f);
    // === SECTION: G04400 ===
    // --- WORD 1280 @ 004400 ---
// GENERATED/FROM-LST vydach1.lst:2426 N_GEN 2275 КОМАНДА 00 010 4577 G04400 СЧ
// D04577
// GENERATED/FROM-LST vydach1.lst:2427 N_GEN 2276 КОМАНДА 00 30 04423 ПБ G04423
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010457703004423
    emit_word(W_1280, f);
    // === SECTION: G04401 ===
    // --- WORD 1281 @ 004401 ---
// GENERATED/FROM-LST vydach1.lst:2428 N_GEN 2277 КОМАНДА 05 010 0000 G04401 СЧ
// (М5)
// GENERATED/FROM-LST vydach1.lst:2429 N_GEN 2278 КОМАНДА 00 036 0106 СДА 64+6
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000360106
    emit_word(W_1281, f);
    // --- WORD 1282 @ 004402 ---
// GENERATED/FROM-LST vydach1.lst:2430 N_GEN 2279 КОМАНДА 00 011 4555 И D04555
// GENERATED/FROM-LST vydach1.lst:2431 N_GEN 2280 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011455573101254
    emit_word(W_1282, f);
    // --- WORD 1283 @ 004403 ---
// GENERATED/FROM-LST vydach1.lst:2432 N_GEN 2281 КОМАНДА 00 036 0070 СДА 64-8
// GENERATED/FROM-LST vydach1.lst:2433 N_GEN 2282 КОМАНДА 00 015 4650 ИЛИ D04650
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000154650
    emit_word(W_1283, f);
    // --- WORD 1284 @ 004404 ---
// GENERATED/FROM-LST vydach1.lst:2434 N_GEN 2283 КОМАНДА 00 000 0000 ЗП NЗОН
// GENERATED/FROM-LST vydach1.lst:2435 N_GEN 2284 КОМАНДА 07 24 77741 УИА
// -31(М7)
// GENERATED/N2 L: +СБОР80/NЗОН=000261 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000026136477741
    emit_word(W_1284, f);
    // --- WORD 1285 @ 004405 ---
// GENERATED/FROM-LST vydach1.lst:2436 N_GEN 2285 КОМАНДА 05 24 00030 УИА 24(М5)
// GENERATED/FROM-LST vydach1.lst:2437 N_GEN 2286 КОМАНДА 10 24 10040 УИА
// ’10040’(М10)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640003042410040
    emit_word(W_1285, f);
    // --- WORD 1286 @ 004406 ---
// GENERATED/FROM-LST vydach1.lst:2438 N_GEN 2287 КОМАНДА 06 24 10000 УИА
// ’10000’(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3241000002200000
    emit_word(W_1286, f);
    // === SECTION: G04407 ===
    // --- WORD 1287 @ 004407 ---
// GENERATED/FROM-LST vydach1.lst:2440 N_GEN 2288 КОМАНДА 06 010 0000 G04407 СЧ
// (М6)
// GENERATED/FROM-LST vydach1.lst:2441 N_GEN 2289 КОМАНДА 00 26 04437 ПО G04437
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010000002604437
    emit_word(W_1287, f);
    // --- WORD 1288 @ 004410 ---
// GENERATED/FROM-LST vydach1.lst:2442 N_GEN 2290 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST vydach1.lst:2443 N_GEN 2291 КОМАНДА 00 000 0000 ЗП NЗОН8
// GENERATED/N2 R: +СБОР80/NЗОН8=000305 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000000305
    emit_word(W_1288, f);
    // --- WORD 1289 @ 004411 ---
// GENERATED/FROM-LST vydach1.lst:2444 N_GEN 2292 КОМАНДА 00 010 4651 СЧ D04651
// GENERATED/FROM-LST vydach1.lst:2445 N_GEN 2293 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010465177101302
    emit_word(W_1289, f);
    // --- WORD 1290 @ 004412 ---
// GENERATED/FROM-LST vydach1.lst:2446 N_GEN 2294 КОМАНДА 00 010 0000 СЧ NЗОН
// GENERATED/FROM-LST vydach1.lst:2447 N_GEN 2295 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/NЗОН=000261 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026177101302
    emit_word(W_1290, f);
    // --- WORD 1291 @ 004413 ---
// GENERATED/FROM-LST vydach1.lst:2448 N_GEN 2296 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST vydach1.lst:2449 N_GEN 2297 КОМАНДА 00 036 0026 СДА 64-42
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000500360026
    emit_word(W_1291, f);
    // --- WORD 1292 @ 004414 ---
// GENERATED/FROM-LST vydach1.lst:2450 N_GEN 2298 КОМАНДА 00 021 4656 РЗБ D04656
// GENERATED/FROM-LST vydach1.lst:2451 N_GEN 2299 КОМАНДА 00 015 4657 ИЛИ D04657
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021465600154657
    emit_word(W_1292, f);
    // --- WORD 1293 @ 004415 ---
// GENERATED/FROM-LST vydach1.lst:2452 N_GEN 2300 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:2453 N_GEN 2301 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_1293, f);
    // --- WORD 1294 @ 004416 ---
// GENERATED/FROM-LST vydach1.lst:2454 N_GEN 2302 КОМАНДА 14 24 77761 УИА
// -15(М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247776102200000
    emit_word(W_1294, f);
    // === SECTION: G04417 ===
    // --- WORD 1295 @ 004417 ---
// GENERATED/FROM-LST vydach1.lst:2456 N_GEN 2303 КОМАНДА 10 010 0000 G04417 СЧ
// (М10)
// GENERATED/FROM-LST vydach1.lst:2457 N_GEN 2304 КОМАНДА 00 26 04400 ПО G04400
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010000002604400
    emit_word(W_1295, f);
    // --- WORD 1296 @ 004420 ---
// GENERATED/FROM-LST vydach1.lst:2458 N_GEN 2305 КОМАНДА 00 013 0000 СЛЦ NЗОН8
// GENERATED/FROM-LST vydach1.lst:2459 N_GEN 2306 КОМАНДА 00 000 0000 ЗП NЗОН8
// GENERATED/N2 L: +СБОР80/NЗОН8=000305 +extra 30000
// GENERATED/N2 R: +СБОР80/NЗОН8=000305 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013030500000305
    emit_word(W_1296, f);
    // --- WORD 1297 @ 004421 ---
// GENERATED/FROM-LST vydach1.lst:2460 N_GEN 2307 КОМАНДА 10 010 0000 СЧ (М10)
// GENERATED/FROM-LST vydach1.lst:2461 N_GEN 2308 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010000073101254
    emit_word(W_1297, f);
    // --- WORD 1298 @ 004422 ---
// GENERATED/FROM-LST vydach1.lst:2462 N_GEN 2309 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST vydach1.lst:2463 N_GEN 2310 КОМАНДА 00 015 4627 ИЛИ D04627
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000154627
    emit_word(W_1298, f);
    // === SECTION: G04423 ===
    // --- WORD 1299 @ 004423 ---
// GENERATED/FROM-LST vydach1.lst:2464 N_GEN 2311 КОМАНДА 00 22 00000 G04423
// МОДА
// GENERATED/FROM-LST vydach1.lst:2465 N_GEN 2312 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_1299, f);
    // --- WORD 1300 @ 004424 ---
// GENERATED/FROM-LST vydach1.lst:2466 N_GEN 2313 КОМАНДА 10 25 00001 СЛИА
// 1(М10)
// GENERATED/FROM-LST vydach1.lst:2467 N_GEN 2314 КОМАНДА 14 37 04417 ЦИКЛ
// G04417(М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4250000163704417
    emit_word(W_1300, f);
    // --- WORD 1301 @ 004425 ---
// GENERATED/FROM-LST vydach1.lst:2468 N_GEN 2315 КОМАНДА 00 010 0000 СЧ NЗОН8
// GENERATED/FROM-LST vydach1.lst:2469 N_GEN 2316 КОМАНДА 16 31 0000 ПВ
// И8АЦПУ(М16)
// GENERATED/N2 L: +СБОР80/NЗОН8=000305 +extra 00000
// GENERATED/N2 R: +СБОР80/И8АЦПУ=001254 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010030573101254
    emit_word(W_1301, f);
    // --- WORD 1302 @ 004426 ---
// GENERATED/FROM-LST vydach1.lst:2470 N_GEN 2317 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST vydach1.lst:2471 N_GEN 2318 КОМАНДА 00 015 4626 ИЛИ D04626
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000154626
    emit_word(W_1302, f);
    // --- WORD 1303 @ 004427 ---
// GENERATED/FROM-LST vydach1.lst:2472 N_GEN 2319 КОМАНДА 14 24 77761 УИА
// -15(М14)
// GENERATED/FROM-LST vydach1.lst:2473 N_GEN 2320 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6247776177101302
    emit_word(W_1303, f);
    // --- WORD 1304 @ 004430 ---
// GENERATED/FROM-LST vydach1.lst:2474 N_GEN 2321 КОМАНДА 00 010 4660 СЧ D04660
// GENERATED/FROM-LST vydach1.lst:2475 N_GEN 2322 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ2(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ2=001276 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010466077101276
    emit_word(W_1304, f);
    // --- WORD 1305 @ 004431 ---
// GENERATED/FROM-LST vydach1.lst:2476 N_GEN 2323 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST vydach1.lst:2477 N_GEN 2324 КОМАНДА 00 000 0000 ЗП NЗОН8
// GENERATED/N2 R: +СБОР80/NЗОН8=000305 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000000305
    emit_word(W_1305, f);
    // === SECTION: G04432 ===
    // --- WORD 1306 @ 004432 ---
// GENERATED/FROM-LST vydach1.lst:2478 N_GEN 2325 КОМАНДА 10 100 7777 G04432 ЗП
// -1(М10)
// GENERATED/FROM-LST vydach1.lst:2479 N_GEN 2326 КОМАНДА 10 25 77777 СЛИА
// -1(М10)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4100777742577777
    emit_word(W_1306, f);
    // --- WORD 1307 @ 004433 ---
// GENERATED/FROM-LST vydach1.lst:2480 N_GEN 2327 КОМАНДА 14 37 04432 ЦИКЛ
// G04432(М14)
// GENERATED/FROM-LST vydach1.lst:2481 N_GEN 2328 КОМАНДА 06 000 0000 ЗП (М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6370443230000000
    emit_word(W_1307, f);
    // --- WORD 1308 @ 004434 ---
// GENERATED/FROM-LST vydach1.lst:2482 N_GEN 2329 КОМАНДА 02 37 04437 ЦИКЛ
// G04437(М2)
// GENERATED/FROM-LST vydach1.lst:2483 N_GEN 2330 КОМАНДА 00 064 0000 Э64 ТАБЛ
// GENERATED/N2 R: +СБОР80/ТАБЛ=001140 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1370443700641140
    emit_word(W_1308, f);
    // --- WORD 1309 @ 004435 ---
// GENERATED/FROM-LST vydach1.lst:2486 N_GEN 2331 КОМАНДА 12 24 71777 УИА
// ’71777’(М12)
// GENERATED/FROM-LST vydach1.lst:2487 N_GEN 2332 КОМАНДА 13 24 00000 УИА (М13)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247177756400000
    emit_word(W_1309, f);
    // --- WORD 1310 @ 004436 ---
// GENERATED/FROM-LST vydach1.lst:2488 N_GEN 2333 КОМАНДА 02 24 77564 УИА
// ’77564’(М2)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1247756402200000
    emit_word(W_1310, f);
    // === SECTION: G04437 ===
    // --- WORD 1311 @ 004437 ---
// GENERATED/FROM-LST vydach1.lst:2490 N_GEN 2334 КОМАНДА 05 25 00001 G04437
// СЛИА 1(М5)
// GENERATED/FROM-LST vydach1.lst:2491 N_GEN 2335 КОМАНДА 10 25 00020 СЛИА
// 16(М10)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000142500020
    emit_word(W_1311, f);
    // --- WORD 1312 @ 004440 ---
// GENERATED/FROM-LST vydach1.lst:2492 N_GEN 2336 КОМАНДА 06 25 00001 СЛИА 1(М6)
// GENERATED/FROM-LST vydach1.lst:2493 N_GEN 2337 КОМАНДА 07 37 04407 ЦИКЛ
// G04407(М7)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3250000137704407
    emit_word(W_1312, f);
    // === SECTION: G04441 ===
    // --- WORD 1313 @ 004441 ---
// GENERATED/FROM-LST vydach1.lst:2494 N_GEN 2338 КОМАНДА 03 25 00001 G04441
// СЛИА 1(М3)
// GENERATED/FROM-LST vydach1.lst:2495 N_GEN 2339 КОМАНДА 04 37 04347 ЦИКЛ
// G04347(М4)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1650000123704347
    emit_word(W_1313, f);
    // --- WORD 1314 @ 004442 ---
// GENERATED/FROM-LST vydach1.lst:2496 N_GEN 2340 КОМАНДА 00 010 0000 СЧ ШАПД2В
// GENERATED/FROM-LST vydach1.lst:2497 N_GEN 2341 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПД2В=000714 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010071477101302
    emit_word(W_1314, f);
    // --- WORD 1315 @ 004443 ---
// GENERATED/FROM-LST vydach1.lst:2498 N_GEN 2342 КОМАНДА 00 010 0000 СЧ ШАПД2С
// GENERATED/FROM-LST vydach1.lst:2499 N_GEN 2343 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПД2С=000715 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010071577101302
    emit_word(W_1315, f);
    // --- WORD 1316 @ 004444 ---
// GENERATED/FROM-LST vydach1.lst:2500 N_GEN 2344 КОМАНДА 06 24 77761 УИА
// -15(М6)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247776102200000
    emit_word(W_1316, f);
    // === SECTION: G04445 ===
    // --- WORD 1317 @ 004445 ---
// GENERATED/FROM-LST vydach1.lst:2502 N_GEN 2345 КОМАНДА 00 010 0000 G04445 СЧ
// ШАПКД3
// GENERATED/FROM-LST vydach1.lst:2503 N_GEN 2346 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПКД3=000716 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010071677101302
    emit_word(W_1317, f);
    // --- WORD 1318 @ 004446 ---
// GENERATED/FROM-LST vydach1.lst:2504 N_GEN 2347 КОМАНДА 06 37 04445 ЦИКЛ
// G04445(М6)
// GENERATED/FROM-LST vydach1.lst:2505 N_GEN 2348 КОМАНДА 00 010 0000 СЧ ШАПКД4
// GENERATED/N2 R: +СБОР80/ШАПКД4=000717 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3370444500100717
    emit_word(W_1318, f);
    // --- WORD 1319 @ 004447 ---
// GENERATED/FROM-LST vydach1.lst:2506 N_GEN 2349 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:2507 N_GEN 2350 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000077101302
    emit_word(W_1319, f);
    // --- WORD 1320 @ 004450 ---
// GENERATED/FROM-LST vydach1.lst:2508 N_GEN 2351 КОМАНДА 00 010 0000 СЧ ШАПД2А
// GENERATED/FROM-LST vydach1.lst:2509 N_GEN 2352 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ6(М17)
// GENERATED/N2 L: +СБОР80/ШАПД2А=000713 +extra 00000
// GENERATED/N2 R: +СБОР80/ЗАПСЛ6=001302 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010071377101302
    emit_word(W_1320, f);
    // --- WORD 1321 @ 004451 ---
// GENERATED/FROM-LST vydach1.lst:2510 N_GEN 2353 КОМАНДА 00 010 4613 СЧ D04613
// GENERATED/FROM-LST vydach1.lst:2511 N_GEN 2354 КОМАНДА 17 31 0000 ПВ
// ЗАПСЛ1(М17)
// GENERATED/N2 R: +СБОР80/ЗАПСЛ1=001275 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010461377101275
    emit_word(W_1321, f);
    // --- WORD 1322 @ 004452 ---
// GENERATED/FROM-LST vydach1.lst:2512 N_GEN 2355 КОМАНДА 00 010 0000  СЧ    N
// GENERATED/FROM-LST vydach1.lst:2513 N_GEN 2356 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/N2 L: +СБОР80/N=000257 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010025700400014
    emit_word(W_1322, f);
    // --- WORD 1323 @ 004453 ---
// GENERATED/FROM-LST vydach1.lst:2514 N_GEN 2357 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:2515 N_GEN 2358 КОМАНДА 00 064 0000 Э64 ТАБЛ
// GENERATED/N2 R: +СБОР80/ТАБЛ=001140 +extra 40000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000641140
    emit_word(W_1323, f);
    // --- WORD 1324 @ 004454 ---
// GENERATED/FROM-LST vydach1.lst:2516 N_GEN 2359 КОМАНДА 14 37 04062 ЦИКЛ
// G04062(М14)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6370406202200000
    emit_word(W_1324, f);
    // === SECTION: G04455 ===
    // --- WORD 1325 @ 004455 ---
// GENERATED/FROM-LST vydach1.lst:2518 N_GEN 2360 КОМАНДА 00 010 0000 G04455 СЧ
// N1
// GENERATED/FROM-LST vydach1.lst:2519 N_GEN 2361 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/N2 L: +СБОР80/N1=000260 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010026000400002
    emit_word(W_1325, f);
    // === SECTION: G04456 ===
    // --- WORD 1326 @ 004456 ---
// GENERATED/FROM-LST vydach1.lst:2520 N_GEN 2362 КОМАНДА 15 24 04457 G04456 УИА
// G04456+1(М15)
// GENERATED/FROM-LST vydach1.lst:2521 N_GEN 2363 КОМАНДА 17 31 0000 ПВ
// ЧТБУФ(М17)
// GENERATED/N2 R: +СБОР80/ЧТБУФ=001566 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640445777101566
    emit_word(W_1326, f);
    // --- WORD 1327 @ 004457 ---
// GENERATED/FROM-LST vydach1.lst:2522 N_GEN 2364 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST vydach1.lst:2523 N_GEN 2365 КОМАНДА 00 000 0000 ЗП КОНАДР
// GENERATED/N2 R: +СБОР80/КОНАДР=000313 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100000313
    emit_word(W_1327, f);
    // --- WORD 1328 @ 004460 ---
// GENERATED/FROM-LST vydach1.lst:2524 N_GEN 2366 КОМАНДА 00 012 4552 НТЖ D04552
// GENERATED/FROM-LST vydach1.lst:2525 N_GEN 2367 КОМАНДА 00 27 02216 ПЕ G02216
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012455202702216
    emit_word(W_1328, f);
    // === SECTION: G04461 ===
    // --- WORD 1329 @ 004461 ---
// GENERATED/FROM-LST vydach1.lst:2526 N_GEN 2368 КОМАНДА 00 110 1750 G04461 СЧ
// ’71750’
// GENERATED/FROM-LST vydach1.lst:2527 N_GEN 2369 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 R: +СБОР80/Е48П25=000146 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110175000110146
    emit_word(W_1329, f);
    // --- WORD 1330 @ 004462 ---
// GENERATED/FROM-LST vydach1.lst:2528 N_GEN 2370 КОМАНДА 00 015 0000 ИЛИ NЭВМ
// GENERATED/FROM-LST vydach1.lst:2529 N_GEN 2371 КОМАНДА 00 100 1750 ЗП ’71750’
// GENERATED/N2 L: +СБОР80/NЭВМ=000301 +extra 50000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015030101001750
    emit_word(W_1330, f);
    // --- WORD 1331 @ 004463 ---
// GENERATED/FROM-LST vydach1.lst:2530 N_GEN 2372 КОМАНДА 00 010 0000 СЧ ВХОД2
// GENERATED/FROM-LST vydach1.lst:2531 N_GEN 2373 КОМАНДА 00 27 04465 ПЕ G04465
// GENERATED/N2 L: +СБОР80/ВХОД2=000141 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014102704465
    emit_word(W_1331, f);
    // --- WORD 1332 @ 004464 ---
// GENERATED/FROM-LST vydach1.lst:2532 N_GEN 2374 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:2533 N_GEN 2375 КОМАНДА 00 070 0000 Э70 ЗКАТ91
// GENERATED/N2 R: +СБОР80/ЗКАТ91=000177 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700177
    emit_word(W_1332, f);
    // === SECTION: G04465 ===
    // --- WORD 1333 @ 004465 ---
// GENERATED/FROM-LST vydach1.lst:2534 N_GEN 2376 КОМАНДА 02 37 02202 G04465
// ЦИКЛ G02202(М2)
// GENERATED/FROM-LST vydach1.lst:2535 N_GEN 2377 КОМАНДА 17 24 71710 УИА
// ’71710’(М17)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1370220276471710
    emit_word(W_1333, f);
    // --- WORD 1334 @ 004466 ---
// GENERATED/FROM-LST vydach1.lst:2536 N_GEN 2378 КОМАНДА 16 24 77771 УИА
// -7(М16)
// GENERATED/FROM-LST vydach1.lst:2537 N_GEN 2379 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777100100000
    emit_word(W_1334, f);
    // === SECTION: G04467 ===
    // --- WORD 1335 @ 004467 ---
// GENERATED/FROM-LST vydach1.lst:2538 N_GEN 2380 КОМАНДА 17 000 0000 G04467 ЗП
// (М17)
// GENERATED/FROM-LST vydach1.lst:2539 N_GEN 2381 КОМАНДА 16 37 04467 ЦИКЛ
// G04467(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000073704467
    emit_word(W_1335, f);
    // --- WORD 1336 @ 004470 ---
// GENERATED/FROM-LST vydach1.lst:2540 N_GEN 2382 КОМАНДА 00 110 1750 СЧ ’71750’
// GENERATED/FROM-LST vydach1.lst:2541 N_GEN 2383 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 R: +СБОР80/Е48П25=000146 +extra 10000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110175000110146
    emit_word(W_1336, f);
    // --- WORD 1337 @ 004471 ---
// GENERATED/FROM-LST vydach1.lst:2542 N_GEN 2384 КОМАНДА 00 015 0000  ИЛИ   Е30
// GENERATED/FROM-LST vydach1.lst:2543 N_GEN 2385 КОМАНДА 00 100 1750 ЗП ’71750’
// GENERATED/N2 L: +СБОР80/Е30=000074 +extra 50000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015007401001750
    emit_word(W_1337, f);
    // --- WORD 1338 @ 004472 ---
// GENERATED/FROM-LST vydach1.lst:2544 N_GEN 2386 КОМАНДА 00 010 0000 СЧ ВХОД2
// GENERATED/FROM-LST vydach1.lst:2545 N_GEN 2387 КОМАНДА 00 27 0000 ПЕ СТОП
// GENERATED/N2 L: +СБОР80/ВХОД2=000141 +extra 00000
// GENERATED/N2 R: +СБОР80/СТОП=000023 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014102700023
    emit_word(W_1338, f);
    // --- WORD 1339 @ 004473 ---
// GENERATED/FROM-LST vydach1.lst:2546 N_GEN 2388 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:2547 N_GEN 2389 КОМАНДА 00 070 0000 Э70 ЗКАТ91
// GENERATED/N2 R: +СБОР80/ЗКАТ91=000177 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700177
    emit_word(W_1339, f);
    // --- WORD 1340 @ 004474 ---
// GENERATED/FROM-LST vydach1.lst:2548 N_GEN 2390 КОМАНДА 11 30 00000 ПБ (М11)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4700000002200000
    emit_word(W_1340, f);
    // === SECTION: ВЫДМ ===
    // --- WORD 1341 @ 004475 ---
// GENERATED/FROM-LST vydach1.lst:2552 N_GEN 2391 КОМАНДА 00 010 0000 ВЫДМ СЧ
// ПОЛДАТ
// GENERATED/FROM-LST vydach1.lst:2553 N_GEN 2392 КОМАНДА 00 036 0135 СДА 64+29
// GENERATED/N2 L: +СБОР80/ПОЛДАТ=000272 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010027200360135
    emit_word(W_1341, f);
    // --- WORD 1342 @ 004476 ---
// GENERATED/FROM-LST vydach1.lst:2554 N_GEN 2393 КОМАНДА 00 011 4622 И D04622
// GENERATED/FROM-LST vydach1.lst:2555 N_GEN 2394 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/N2 R: +СБОР80/Е1=000131 +extra 20000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011462200120131
    emit_word(W_1342, f);
    // --- WORD 1343 @ 004477 ---
// GENERATED/FROM-LST vydach1.lst:2556 N_GEN 2395 КОМАНДА 00 27 04500 ПЕ G04500
// GENERATED/FROM-LST vydach1.lst:2557 N_GEN 2396 КОМАНДА 00 064 4546 Э64 D04546
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270450000644546
    emit_word(W_1343, f);
    // === SECTION: G04500 ===
    // --- WORD 1344 @ 004500 ---
// GENERATED/FROM-LST vydach1.lst:2558 N_GEN 2397 КОМАНДА 00 010 0000 G04500 СЧ
// СТВЕNS
// GENERATED/FROM-LST vydach1.lst:2559 N_GEN 2398 КОМАНДА 00 26 04510 ПО G04510
// GENERATED/N2 L: +СБОР80/СТВЕNS=000144 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014402604510
    emit_word(W_1344, f);
    // --- WORD 1345 @ 004501 ---
// GENERATED/FROM-LST vydach1.lst:2560 N_GEN 2399 КОМАНДА 16 24 0000 УИА
// ВЫЗДАР(М16)
// GENERATED/FROM-LST vydach1.lst:2561 N_GEN 2400 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +СБОР80/ВЫЗДАР=001162 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240116200420016
    emit_word(W_1345, f);
    // --- WORD 1346 @ 004502 ---
// GENERATED/FROM-LST vydach1.lst:2562 N_GEN 2401 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:2563 N_GEN 2402 КОМАНДА 00 050 7701 Э50 ’7701’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000507701
    emit_word(W_1346, f);
    // --- WORD 1347 @ 004503 ---
// GENERATED/FROM-LST vydach1.lst:2564 N_GEN 2403 КОМАНДА 00 010 2002 СЧ D02002
// GENERATED/FROM-LST vydach1.lst:2565 N_GEN 2404 КОМАНДА 00 012 4715 НТЖ D04715
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010200200124715
    emit_word(W_1347, f);
    // --- WORD 1348 @ 004504 ---
// GENERATED/FROM-LST vydach1.lst:2566 N_GEN 2405 КОМАНДА 00 30 04510 ПБ G04510
// GENERATED/FROM-LST vydach1.lst:2567 N_GEN 2406 КОМАНДА 16 24 0000 УИА
// КРАВЕN(М16)
// GENERATED/N2 R: +СБОР80/КРАВЕN=000373 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300451072400373
    emit_word(W_1348, f);
    // --- WORD 1349 @ 004505 ---
// GENERATED/FROM-LST vydach1.lst:2568 N_GEN 2407 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST vydach1.lst:2569 N_GEN 2408 КОМАНДА 00 000 0000  ЗП    РЯ
// GENERATED/N2 R: +СБОР80/РЯ=000265 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001600000265
    emit_word(W_1349, f);
    // === SECTION: G04506 ===
    // --- WORD 1350 @ 004506 ---
// GENERATED/FROM-LST vydach1.lst:2570 N_GEN 2409 КОМАНДА 00 22 00000 G04506
// МОДА
// GENERATED/FROM-LST vydach1.lst:2571 N_GEN 2410 КОМАНДА 00 050 7701 Э50 ’7701’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000507701
    emit_word(W_1350, f);
    // --- WORD 1351 @ 004507 ---
// GENERATED/FROM-LST vydach1.lst:2572 N_GEN 2411 КОМАНДА 00 012 0000  НТЖ   РЯ
// GENERATED/FROM-LST vydach1.lst:2573 N_GEN 2412 КОМАНДА 00 27 04506 ПЕ G04506
// GENERATED/N2 L: +СБОР80/РЯ=000265 +extra 20000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012026502704506
    emit_word(W_1351, f);
    // === SECTION: G04510 ===
    // --- WORD 1352 @ 004510 ---
// GENERATED/FROM-LST vydach1.lst:2574 N_GEN 2413 КОМАНДА 00 22 00000 G04510
// МОДА
// GENERATED/FROM-LST vydach1.lst:2575 N_GEN 2414 КОМАНДА 00 070 0000 Э70 ЧТБЮДЖ
// GENERATED/N2 R: +СБОР80/ЧТБЮДЖ=000223 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700223
    emit_word(W_1352, f);
    // --- WORD 1353 @ 004511 ---
// GENERATED/FROM-LST vydach1.lst:2576 N_GEN 2415 КОМАНДА 00 110 4005 СЧ ’74005’
// GENERATED/FROM-LST vydach1.lst:2577 N_GEN 2416 КОМАНДА 00 012 4561 НТЖ D04561
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110400500124561
    emit_word(W_1353, f);
    // --- WORD 1354 @ 004512 ---
// GENERATED/FROM-LST vydach1.lst:2578 N_GEN 2417 КОМАНДА 00 27 04515 ПЕ G04515
// GENERATED/FROM-LST vydach1.lst:2579 N_GEN 2418 КОМАНДА 00 070 0000 Э70 ЧТДБЮД
// GENERATED/N2 R: +СБОР80/ЧТДБЮД=000225 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270451500700225
    emit_word(W_1354, f);
    // --- WORD 1355 @ 004513 ---
// GENERATED/FROM-LST vydach1.lst:2580 N_GEN 2419 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:2581 N_GEN 2420 КОМАНДА 00 070 0000 Э70 ЗПБЮДЖ
// GENERATED/N2 R: +СБОР80/ЗПБЮДЖ=000224 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700224
    emit_word(W_1355, f);
    // --- WORD 1356 @ 004514 ---
// GENERATED/FROM-LST vydach1.lst:2582 N_GEN 2421 КОМАНДА 00 30 04516 ПБ G04516
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300451602200000
    emit_word(W_1356, f);
    // === SECTION: G04515 ===
    // --- WORD 1357 @ 004515 ---
// GENERATED/FROM-LST vydach1.lst:2584 N_GEN 2422 КОМАНДА 00 22 00000 G04515
// МОДА
// GENERATED/FROM-LST vydach1.lst:2585 N_GEN 2423 КОМАНДА 00 070 0000 Э70 ЗПДБЮД
// GENERATED/N2 R: +СБОР80/ЗПДБЮД=000226 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700226
    emit_word(W_1357, f);
    // === SECTION: G04516 ===
    // --- WORD 1358 @ 004516 ---
// GENERATED/FROM-LST vydach1.lst:2586 N_GEN 2424 КОМАНДА 00 010 0000 G04516 СЧ
// БАЗА
// GENERATED/FROM-LST vydach1.lst:2587 N_GEN 2425 КОМАНДА 00 26 04531 ПО G04531
// GENERATED/N2 L: +СБОР80/БАЗА=000230 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010023002604531
    emit_word(W_1358, f);
    // --- WORD 1359 @ 004517 ---
// GENERATED/FROM-LST vydach1.lst:2588 N_GEN 2426 КОМАНДА 15 24 77742 УИА
// -30(М15)
// GENERATED/FROM-LST vydach1.lst:2589 N_GEN 2427 КОМАНДА 00 010 4716 СЧ D04716
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647774200104716
    emit_word(W_1359, f);
    // --- WORD 1360 @ 004520 ---
// GENERATED/FROM-LST vydach1.lst:2590 N_GEN 2428 КОМАНДА 00 000 0000 ЗП ЧТБАЗ
// GENERATED/FROM-LST vydach1.lst:2591 N_GEN 2429 КОМАНДА 16 24 76001 УИА
// ’76001’(М16)
// GENERATED/N2 L: +СБОР80/ЧТБАЗ=000132 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000013272476001
    emit_word(W_1360, f);
    // --- WORD 1361 @ 004521 ---
// GENERATED/FROM-LST vydach1.lst:2592 N_GEN 2430 КОМАНДА 17 24 76000 УИА
// ’76000’(М17)
// GENERATED/FROM-LST vydach1.lst:2593 N_GEN 2431 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7647600000100000
    emit_word(W_1361, f);
    // === SECTION: G04522 ===
    // --- WORD 1362 @ 004522 ---
// GENERATED/FROM-LST vydach1.lst:2594 N_GEN 2432 КОМАНДА 17 000 0000 G04522 ЗП
// (М17)
// GENERATED/FROM-LST vydach1.lst:2595 N_GEN 2433 КОМАНДА 16 37 04522 ЦИКЛ
// G04522(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000073704522
    emit_word(W_1362, f);
    // === SECTION: G04523 ===
    // --- WORD 1363 @ 004523 ---
// GENERATED/FROM-LST vydach1.lst:2596 N_GEN 2434 КОМАНДА 00 22 00000 G04523
// МОДА
// GENERATED/FROM-LST vydach1.lst:2597 N_GEN 2435 КОМАНДА 00 070 0000 Э70 ЧТБАЗ
// GENERATED/N2 R: +СБОР80/ЧТБАЗ=000132 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700132
    emit_word(W_1363, f);
    // --- WORD 1364 @ 004524 ---
// GENERATED/FROM-LST vydach1.lst:2598 N_GEN 2436 КОМАНДА 00 010 0000 СЧ ЧТБАЗ
// GENERATED/FROM-LST vydach1.lst:2599 N_GEN 2437 КОМАНДА 00 013 0000  СЛЦ   Е2
// GENERATED/N2 L: +СБОР80/ЧТБАЗ=000132 +extra 00000
// GENERATED/N2 R: +СБОР80/Е2=000130 +extra 30000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013200130130
    emit_word(W_1364, f);
    // --- WORD 1365 @ 004525 ---
// GENERATED/FROM-LST vydach1.lst:2600 N_GEN 2438 КОМАНДА 00 000 0000 ЗП ЧТБАЗ
// GENERATED/FROM-LST vydach1.lst:2601 N_GEN 2439 КОМАНДА 16 24 77421 УИА
// ’77421’(М16)
// GENERATED/N2 L: +СБОР80/ЧТБАЗ=000132 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000013272477421
    emit_word(W_1365, f);
    // === SECTION: G04526 ===
    // --- WORD 1366 @ 004526 ---
// GENERATED/FROM-LST vydach1.lst:2602 N_GEN 2440 КОМАНДА 16 110 4357 G04526 СЧ
// ’74357’(М16)
// GENERATED/FROM-LST vydach1.lst:2603 N_GEN 2441 КОМАНДА 16 113 6357 СЛЦ
// ’76357’(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7110435771136357
    emit_word(W_1366, f);
    // --- WORD 1367 @ 004527 ---
// GENERATED/FROM-LST vydach1.lst:2604 N_GEN 2442 КОМАНДА 16 100 6357 ЗП
// ’76357’(М16)
// GENERATED/FROM-LST vydach1.lst:2605 N_GEN 2443 КОМАНДА 16 37 04526 ЦИКЛ
// G04526(М16)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7100635773704526
    emit_word(W_1367, f);
    // --- WORD 1368 @ 004530 ---
// GENERATED/FROM-LST vydach1.lst:2606 N_GEN 2444 КОМАНДА 15 37 04523 ЦИКЛ
// G04523(М15)
// GENERATED/FROM-LST vydach1.lst:2607 N_GEN 2445 КОМАНДА 00 070 0000 Э70 ЗПБАЗ2
// GENERATED/N2 R: +СБОР80/ЗПБАЗ2=000136 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6770452300700136
    emit_word(W_1368, f);
    // === SECTION: G04531 ===
    // --- WORD 1369 @ 004531 ---
// GENERATED/FROM-LST vydach1.lst:2608 N_GEN 2446 КОМАНДА 00 010 0000  G04531 СЧ
// GENERATED/FROM-LST vydach1.lst:2609 N_GEN 2447 КОМАНДА 00 100 1750 ЗП ’71750’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000001001750
    emit_word(W_1369, f);
    // --- WORD 1370 @ 004532 ---
// GENERATED/FROM-LST vydach1.lst:2610 N_GEN 2448 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST vydach1.lst:2611 N_GEN 2449 КОМАНДА 00 070 0000 Э70 ЗКАТ91
// GENERATED/N2 R: +СБОР80/ЗКАТ91=000177 +extra 00000
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000700177
    emit_word(W_1370, f);
    // === SECTION: ВМЕС2 ===
    // --- WORD 1371 @ 004533 ---
// GENERATED/FROM-LST vydach1.lst:2612 N_GEN 2450 КОМАНДА 00 22 00000 ВМЕС2 МОДА
// GENERATED/FROM-LST vydach1.lst:2613 N_GEN 2451 КОМАНДА 00 074 0000  Э74
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000740000
    emit_word(W_1371, f);
    // === SECTION: НОВМЕС ===
    // --- WORD 1372 @ 004534 ---
// GENERATED/FROM-LST vydach1.lst:2616 N_GEN 2452 КОМАНДА 1322006710 025461
// НОВМЕС КОНД П’НАЧАЛС’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322006710025461
    emit_word(W_1372, f);
    // --- WORD 1373 @ 004535 ---
// GENERATED/FROM-LST vydach1.lst:2617 N_GEN 2453 КОМАНДА 1740745513 421072 КОНД
// П’Я НОВЫ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1740745513421072
    emit_word(W_1373, f);
    // --- WORD 1374 @ 004536 ---
// GENERATED/FROM-LST vydach1.lst:2618 N_GEN 2454 КОМАНДА 1220745411 230476 КОНД
// П’Й МЕСЯ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1220745411230476
    emit_word(W_1374, f);
    // --- WORD 1375 @ 004537 ---
// GENERATED/FROM-LST vydach1.lst:2619 N_GEN 2455 КОМАНДА 1540641713 627060 КОНД
// П’Ц, ПОР’
// COMMENT-SOURCE vydach1.be:2429 ПОР'
// PROVENANCE lst-data PROVED  OBJECT 1540641713627060
    emit_word(W_1375, f);
    // --- WORD 1376 @ 004540 ---
// GENERATED/FROM-LST vydach1.lst:2620 N_GEN 2456 КОМАНДА 1000744216 422040 КОНД
// П’А ВЫДА’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1000744216422040
    emit_word(W_1376, f);
    // --- WORD 1377 @ 004541 ---
// GENERATED/FROM-LST vydach1.lst:2621 N_GEN 2457 КОМАНДА 1042006216 607454 КОНД
// П’ВАТЬ М’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1042006216607454
    emit_word(W_1377, f);
    // --- WORD 1378 @ 004542 ---
// GENERATED/FROM-LST vydach1.lst:2622 N_GEN 2458 КОМАНДА 1123047615 626463 КОНД
// П’ЕСЯЧНУ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1123047615626463
    emit_word(W_1378, f);
    // --- WORD 1379 @ 004543 ---
// GENERATED/FROM-LST vydach1.lst:2623 N_GEN 2459 КОМАНДА 1720746114 420062 КОНД
// П’Ю СТАТ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1720746114420062
    emit_word(W_1379, f);
    // --- WORD 1380 @ 004544 ---
// GENERATED/FROM-LST vydach1.lst:2624 N_GEN 2460 КОМАНДА 1203046212 025063 КОНД
// П’ИСТИКУ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1203046212025063
    emit_word(W_1380, f);
    // --- WORD 1381 @ 004545 ---
// GENERATED/FROM-LST vydach1.lst:2625 N_GEN 2461 КОМАНДА 2665553303 607572 КОНД
// В’2665553303607572’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2665553303607572
    emit_word(W_1381, f);
    // === SECTION: D04546 ===
    // --- WORD 1382 @ 004546 ---
// GENERATED/FROM-LST vydach1.lst:2626 N_GEN 2462 КОМАНДА 00 00 04534 D04546
// КОНК А(НОВМЕС)
// GENERATED/FROM-LST vydach1.lst:2627 N_GEN 2463 КОМАНДА 00 00 04545 КОНК
// А(НОВМЕС+9)
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000453400004545
    emit_word(W_1382, f);
    // --- WORD 1383 @ 004547 ---
// GENERATED/FROM-LST vydach1.lst:2628 N_GEN 2464 КОМАНДА 0040000054 000000 КОНД
// В’0040000054000000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0040000054000000
    emit_word(W_1383, f);
    // === SECTION: D04550 ===
    // --- WORD 1384 @ 004550 ---
// GENERATED/FROM-LST vydach1.lst:2629 N_GEN 2465 КОМАНДА 0000000000 000007
// D04550 КОНД П’7’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000007
    emit_word(W_1384, f);
    // === SECTION: D04551 ===
    // --- WORD 1385 @ 004551 ---
// GENERATED/FROM-LST vydach1.lst:2630 N_GEN 2466 КОМАНДА 0010060000 401175
// D04551 КОНД В’0010060000401175’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010060000401175
    emit_word(W_1385, f);
    // === SECTION: D04552 ===
    // --- WORD 1386 @ 004552 ---
// GENERATED/FROM-LST vydach1.lst:2631 N_GEN 2467 КОМАНДА 0000000000 014000
// D04552 КОНД В’0000000000014000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000014000
    emit_word(W_1386, f);
    // === SECTION: D04553 ===
    // --- WORD 1387 @ 004553 ---
// GENERATED/FROM-LST vydach1.lst:2632 N_GEN 2468 КОМАНДА 0000741707 607417
// D04553 КОНД П’ : ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000741707607417
    emit_word(W_1387, f);
    // === SECTION: D04554 ===
    // --- WORD 1388 @ 004554 ---
// GENERATED/FROM-LST vydach1.lst:2633 N_GEN 2469 КОМАНДА 0000000000 003777
// D04554 КОНД В’0000000000003777’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000003777
    emit_word(W_1388, f);
    // === SECTION: D04555 ===
    // --- WORD 1389 @ 004555 ---
// GENERATED/FROM-LST vydach1.lst:2634 N_GEN 2470 КОМАНДА 0000000000 007777
// D04555 КОНД В’0000000000007777’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000007777
    emit_word(W_1389, f);
    // === SECTION: D04556 ===
    // --- WORD 1390 @ 004556 ---
// GENERATED/FROM-LST vydach1.lst:2635 N_GEN 2471 КОМАНДА 7777777777 770000
// D04556 КОНД В’7777777777770000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777770000
    emit_word(W_1390, f);
    // === SECTION: D04557 ===
    // --- WORD 1391 @ 004557 ---
// GENERATED/FROM-LST vydach1.lst:2636 N_GEN 2472 КОМАНДА 0000000000 001777
// D04557 КОНД В’0000000000001777’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000001777
    emit_word(W_1391, f);
    // === SECTION: D04560 ===
    // --- WORD 1392 @ 004560 ---
// GENERATED/FROM-LST vydach1.lst:2637 N_GEN 2473 КОМАНДА 0000000000 000700
// D04560 КОНД В’0000000000000700’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000700
    emit_word(W_1392, f);
    // === SECTION: D04561 ===
    // --- WORD 1393 @ 004561 ---
// GENERATED/FROM-LST vydach1.lst:2638 N_GEN 2474 КОМАНДА 7777777777 777777
// D04561 КОНД В’7777777777777777’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_1393, f);
    // === SECTION: D04562 ===
    // --- WORD 1394 @ 004562 ---
// GENERATED/FROM-LST vydach1.lst:2639 N_GEN 2475 КОМАНДА 6000000000 000000
// D04562 КОНД В’6000000000000000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6000000000000000
    emit_word(W_1394, f);
    // === SECTION: D04563 ===
    // --- WORD 1395 @ 004563 ---
// GENERATED/FROM-LST vydach1.lst:2640 N_GEN 2476 КОМАНДА 5000000000 000000
// D04563 КОНД В’5000000000000000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5000000000000000
    emit_word(W_1395, f);
    // === SECTION: D04564 ===
    // --- WORD 1396 @ 004564 ---
// GENERATED/FROM-LST vydach1.lst:2641 N_GEN 2477 КОМАНДА 0364240003 607417
// D04564 КОНД П’ N0 ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0364240003607417
    emit_word(W_1396, f);
    // === SECTION: D04565 ===
    // --- WORD 1397 @ 004565 ---
// GENERATED/FROM-LST vydach1.lst:2642 N_GEN 2478 КОМАНДА 0020440000 021416
// D04565 КОНД П’1900Г.’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020440000021416
    emit_word(W_1397, f);
    // === SECTION: D04566 ===
    // --- WORD 1398 @ 004566 ---
// GENERATED/FROM-LST vydach1.lst:2643 N_GEN 2479 КОМАНДА 0000001600 000016
// D04566 КОНД П’.00.’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001600000016
    emit_word(W_1398, f);
    // === SECTION: D04567 ===
    // --- WORD 1399 @ 004567 ---
// GENERATED/FROM-LST vydach1.lst:2644 N_GEN 2480 КОМАНДА 1300750500 007417
// D04567 КОНД П’М N0 ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1300750500007417
    emit_word(W_1399, f);
    // === SECTION: D04570 ===
    // --- WORD 1400 @ 004570 ---
// GENERATED/FROM-LST vydach1.lst:2645 N_GEN 2481 КОМАНДА 3727640000 000000
// D04570 КОНД В’3727640000000000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3727640000000000
    emit_word(W_1400, f);
    // === SECTION: D04571 ===
    // --- WORD 1401 @ 004571 ---
// GENERATED/FROM-LST vydach1.lst:2646 N_GEN 2482 КОМАНДА 0000000000 000003
// D04571 КОНД П’3’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000003
    emit_word(W_1401, f);
    // === SECTION: D04572 ===
    // --- WORD 1402 @ 004572 ---
// GENERATED/FROM-LST vydach1.lst:2647 N_GEN 2483 КОМАНДА 0760000000 000000
// D04572 КОНД П’:00000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760000000000000
    emit_word(W_1402, f);
    // === SECTION: D04573 ===
    // --- WORD 1403 @ 004573 ---
// GENERATED/FROM-LST vydach1.lst:2648 N_GEN 2484 КОМАНДА 0364246211 230017
// D04573 КОНД П’ NТЕР ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0364246211230017
    emit_word(W_1403, f);
    // === SECTION: D04574 ===
    // --- WORD 1404 @ 004574 ---
// GENERATED/FROM-LST vydach1.lst:2649 N_GEN 2485 КОМАНДА 0000340701 600000
// D04574 КОНД П’77700’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000340701600000
    emit_word(W_1404, f);
    // === SECTION: D04575 ===
    // --- WORD 1405 @ 004575 ---
// GENERATED/FROM-LST vydach1.lst:2650 N_GEN 2486 КОМАНДА 0360000000 007437
// D04575 КОНД П’ 000 :’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360000000007437
    emit_word(W_1405, f);
    // === SECTION: D04576 ===
    // --- WORD 1406 @ 004576 ---
// GENERATED/FROM-LST vydach1.lst:2651 N_GEN 2487 КОМАНДА 3720000000 000000
// D04576 КОНД В’3720000000000000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3720000000000000
    emit_word(W_1406, f);
    // === SECTION: D04577 ===
    // --- WORD 1407 @ 004577 ---
// GENERATED/FROM-LST vydach1.lst:2652 N_GEN 2488 КОМАНДА 0360741703 607437
// D04577 КОНД П’ :’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607437
    emit_word(W_1407, f);
    // === SECTION: D04600 ===
    // --- WORD 1408 @ 004600 ---
// GENERATED/FROM-LST vydach1.lst:2653 N_GEN 2489 КОМАНДА 0360741703 600000
// D04600 КОНД П’ 00’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703600000
    emit_word(W_1408, f);
    // === SECTION: D04601 ===
    // --- WORD 1409 @ 004601 ---
// GENERATED/FROM-LST vydach1.lst:2654 N_GEN 2490 КОМАНДА 0360740003 607400
// D04601 КОНД П’ 0 0’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360740003607400
    emit_word(W_1409, f);
    // === SECTION: D04602 ===
    // --- WORD 1410 @ 004602 ---
// GENERATED/FROM-LST vydach1.lst:2655 N_GEN 2491 КОМАНДА 0000001600 000037
// D04602 КОНД П’.00:’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001600000037
    emit_word(W_1410, f);
    // === SECTION: D04603 ===
    // --- WORD 1411 @ 004603 ---
// GENERATED/FROM-LST vydach1.lst:2656 N_GEN 2492 КОМАНДА 0260541302 676004
// D04603 КОНД В’0260541302676004’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260541302676004
    emit_word(W_1411, f);
    // === SECTION: D04604 ===
    // --- WORD 1412 @ 004604 ---
// GENERATED/FROM-LST vydach1.lst:2657 N_GEN 2493 КОМАНДА 0260541302 676002
// D04604 КОНД В’0260541302676002’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260541302676002
    emit_word(W_1412, f);
    // === SECTION: D04605 ===
    // --- WORD 1413 @ 004605 ---
// GENERATED/FROM-LST vydach1.lst:2658 N_GEN 2494 КОМАНДА 0000741703 607417
// D04605 КОНД П’ ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000741703607417
    emit_word(W_1413, f);
    // === SECTION: D04606 ===
    // --- WORD 1414 @ 004606 ---
// GENERATED/FROM-LST vydach1.lst:2659 N_GEN 2495 КОМАНДА 0760741703 607417
// D04606 КОНД П’: ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741703607417
    emit_word(W_1414, f);
    // === SECTION: D04607 ===
    // --- WORD 1415 @ 004607 ---
// GENERATED/FROM-LST vydach1.lst:2660 N_GEN 2496 КОМАНДА 0000000000 000037
// D04607 КОНД П’:’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000037
    emit_word(W_1415, f);
    // === SECTION: D04610 ===
    // --- WORD 1416 @ 004610 ---
// GENERATED/FROM-LST vydach1.lst:2661 N_GEN 2497 КОМАНДА 4050000000 000000
// D04610 КОНД В’4050000000000000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4050000000000000
    emit_word(W_1416, f);
    // === SECTION: D04611 ===
    // --- WORD 1417 @ 004611 ---
// GENERATED/FROM-LST vydach1.lst:2662 N_GEN 2498 КОМАНДА 0360741703 607417
// D04611 КОНД П’ ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_1417, f);
    // === SECTION: D04612 ===
    // --- WORD 1418 @ 004612 ---
// GENERATED/FROM-LST vydach1.lst:2663 N_GEN 2499 КОМАНДА 0000000000 071777
// D04612 КОНД В’0000000000071777’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000071777
    emit_word(W_1418, f);
    // === SECTION: D04613 ===
    // --- WORD 1419 @ 004613 ---
// GENERATED/FROM-LST vydach1.lst:2664 N_GEN 2500 КОМАНДА 3640000000 000000
// D04613 КОНД В’3640000000000000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3640000000000000
    emit_word(W_1419, f);
    // === SECTION: D04614 ===
    // --- WORD 1420 @ 004614 ---
// GENERATED/FROM-LST vydach1.lst:2665 N_GEN 2501 КОМАНДА 0362104213 422014
// D04614 КОНД П’ ВВОД/’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362104213422014
    emit_word(W_1420, f);
    // === SECTION: D04615 ===
    // --- WORD 1421 @ 004615 ---
// GENERATED/FROM-LST vydach1.lst:2666 N_GEN 2502 КОМАНДА 1043504213 422037
// D04615 КОНД П’ВЫВОД:’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1043504213422037
    emit_word(W_1421, f);
    // === SECTION: D04616 ===
    // --- WORD 1422 @ 004616 ---
// GENERATED/FROM-LST vydach1.lst:2667 N_GEN 2503 КОМАНДА 0360741717 021054
// D04616 КОНД П’ ЭВМ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741717021054
    emit_word(W_1422, f);
    // === SECTION: D04617 ===
    // --- WORD 1423 @ 004617 ---
// GENERATED/FROM-LST vydach1.lst:2668 N_GEN 2504 КОМАНДА 0360741703 607575
// D04617 КОНД В’0360741703607575’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607575
    emit_word(W_1423, f);
    // === SECTION: D04620 ===
    // --- WORD 1424 @ 004620 ---
// GENERATED/FROM-LST vydach1.lst:2669 N_GEN 2505 КОМАНДА 0767641337 041172
// D04620 КОНД В’0767641337041172’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0767641337041172
    emit_word(W_1424, f);
    // === SECTION: D04621 ===
    // --- WORD 1425 @ 004621 ---
// GENERATED/FROM-LST vydach1.lst:2670 N_GEN 2506 КОМАНДА 0777777777 777777
// D04621 КОНД В’0777777777777777’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0777777777777777
    emit_word(W_1425, f);
    // === SECTION: D04622 ===
    // --- WORD 1426 @ 004622 ---
// GENERATED/FROM-LST vydach1.lst:2671 N_GEN 2507 КОМАНДА 0000000000 000077
// D04622 КОНД П’D’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000077
    emit_word(W_1426, f);
    // === SECTION: D04623 ===
    // --- WORD 1427 @ 004623 ---
// GENERATED/FROM-LST vydach1.lst:2672 N_GEN 2508 КОМАНДА 0360745513 022017
// D04623 КОНД П’ НМД ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360745513022017
    emit_word(W_1427, f);
    // === SECTION: D04624 ===
    // --- WORD 1428 @ 004624 ---
// GENERATED/FROM-LST vydach1.lst:2673 N_GEN 2509 КОМАНДА 0000340700 000000
// D04624 КОНД П’77000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000340700000000
    emit_word(W_1428, f);
    // === SECTION: D04625 ===
    // --- WORD 1429 @ 004625 ---
// GENERATED/FROM-LST vydach1.lst:2674 N_GEN 2510 КОМАНДА 0760000003 617400
// D04625 КОНД П’:00 :0’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760000003617400
    emit_word(W_1429, f);
    // === SECTION: D04626 ===
    // --- WORD 1430 @ 004626 ---
// GENERATED/FROM-LST vydach1.lst:2675 N_GEN 2511 КОМАНДА 0000000000 007417
// D04626 КОНД П’ ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000007417
    emit_word(W_1430, f);
    // === SECTION: D04627 ===
    // --- WORD 1431 @ 004627 ---
// GENERATED/FROM-LST vydach1.lst:2676 N_GEN 2512 КОМАНДА 0000000000 007437
// D04627 КОНД П’ :’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000007437
    emit_word(W_1431, f);
    // === SECTION: D04630 ===
    // --- WORD 1432 @ 004630 ---
// GENERATED/FROM-LST vydach1.lst:2677 N_GEN 2513 КОМАНДА 3650000000 000000
// D04630 КОНД В’3650000000000000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3650000000000000
    emit_word(W_1432, f);
    // === SECTION: D04631 ===
    // --- WORD 1433 @ 004631 ---
// GENERATED/FROM-LST vydach1.lst:2678 N_GEN 2514 КОМАНДА 0360000003 400000
// D04631 КОНД П’ 00.00’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360000003400000
    emit_word(W_1433, f);
    // === SECTION: D04632 ===
    // --- WORD 1434 @ 004632 ---
// GENERATED/FROM-LST vydach1.lst:2681 N_GEN 2515 КОМАНДА 0000001600 000000
// D04632 КОНД П’.000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001600000000
    emit_word(W_1434, f);
    // === SECTION: D04633 ===
    // --- WORD 1435 @ 004633 ---
// GENERATED/FROM-LST vydach1.lst:2682 N_GEN 2516 КОМАНДА 0000001707 607417
// D04633 КОНД П’ : ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001707607417
    emit_word(W_1435, f);
    // === SECTION: D04634 ===
    // --- WORD 1436 @ 004634 ---
// GENERATED/FROM-LST vydach1.lst:2683 N_GEN 2517 КОМАНДА 0000001600 000017
// D04634 КОНД П’.00 ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001600000017
    emit_word(W_1436, f);
    // === SECTION: D04635 ===
    // --- WORD 1437 @ 004635 ---
// GENERATED/FROM-LST vydach1.lst:2684 N_GEN 2518 КОМАНДА 0361757500 000000
// D04635 КОНД В’0361757500000000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0361757500000000
    emit_word(W_1437, f);
    // === SECTION: D04636 ===
    // --- WORD 1438 @ 004636 ---
// GENERATED/FROM-LST vydach1.lst:2685 N_GEN 2519 КОМАНДА 1203105610 617400
// D04636 КОНД П’ИТОГ:0’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1203105610617400
    emit_word(W_1438, f);
    // === SECTION: D04637 ===
    // --- WORD 1439 @ 004637 ---
// GENERATED/FROM-LST vydach1.lst:2686 N_GEN 2520 КОМАНДА 0000001703 607417
// D04637 КОНД П’ ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001703607417
    emit_word(W_1439, f);
    // === SECTION: D04640 ===
    // --- WORD 1440 @ 004640 ---
// GENERATED/FROM-LST vydach1.lst:2687 N_GEN 2521 КОМАНДА 0260557426 276572
// D04640 КОНД В’0260557426276572’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260557426276572
    emit_word(W_1440, f);
    // === SECTION: D04641 ===
    // --- WORD 1441 @ 004641 ---
// GENERATED/FROM-LST vydach1.lst:2688 N_GEN 2522 КОМАНДА 1362005211 231072
// D04641 КОНД П’ПАКЕТЫ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362005211231072
    emit_word(W_1441, f);
    // === SECTION: D04642 ===
    // --- WORD 1442 @ 004642 ---
// GENERATED/FROM-LST vydach1.lst:2689 N_GEN 2523 КОМАНДА 0267600202 676003
// D04642 КОНД В’0267600202676003’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0267600202676003
    emit_word(W_1442, f);
    // === SECTION: D04643 ===
    // --- WORD 1443 @ 004643 ---
// GENERATED/FROM-LST vydach1.lst:2690 N_GEN 2524 КОМАНДА 3660003736 600573
// D04643 КОНД В’3660003736600573’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3660003736600573
    emit_word(W_1443, f);
    // === SECTION: D04644 ===
    // --- WORD 1444 @ 004644 ---
// GENERATED/FROM-LST vydach1.lst:2691 N_GEN 2525 КОМАНДА 0042645613 022460
// D04644 КОНД П’2НОМЕР’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0042645613022460
    emit_word(W_1444, f);
    // === SECTION: D04645 ===
    // --- WORD 1445 @ 004645 ---
// GENERATED/FROM-LST vydach1.lst:2692 N_GEN 2526 КОМАНДА 3660003703 676005
// D04645 КОНД В’3660003703676005’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3660003703676005
    emit_word(W_1445, f);
    // === SECTION: D04646 ===
    // --- WORD 1446 @ 004646 ---
// GENERATED/FROM-LST vydach1.lst:2693 N_GEN 2527 КОМАНДА 1362005211 231040
// D04646 КОНД П’ПАКЕТА’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362005211231040
    emit_word(W_1446, f);
    // === SECTION: D04647 ===
    // --- WORD 1447 @ 004647 ---
// GENERATED/FROM-LST vydach1.lst:2694 N_GEN 2528 КОМАНДА 0767600003 676005
// D04647 КОНД В’0767600003676005’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0767600003676005
    emit_word(W_1447, f);
    // === SECTION: D04650 ===
    // --- WORD 1448 @ 004650 ---
// GENERATED/FROM-LST vydach1.lst:2695 N_GEN 2529 КОМАНДА 0360000000 000017
// D04650 КОНД П’ 0000 ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360000000000017
    emit_word(W_1448, f);
    // === SECTION: D04651 ===
    // --- WORD 1449 @ 004651 ---
// GENERATED/FROM-LST vydach1.lst:2696 N_GEN 2530 КОМАНДА 3660003736 600037
// D04651 КОНД В’3660003736600037’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3660003736600037
    emit_word(W_1449, f);
    // === SECTION: D04652 ===
    // --- WORD 1450 @ 004652 ---
// GENERATED/FROM-LST vydach1.lst:2697 N_GEN 2531 КОМАНДА 0000000000 077727
// D04652 КОНД В’0000000000077727’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000077727
    emit_word(W_1450, f);
    // === SECTION: D04653 ===
    // --- WORD 1451 @ 004653 ---
// GENERATED/FROM-LST vydach1.lst:2698 N_GEN 2532 КОМАНДА 0362406213 421417
// D04653 КОНД П’ ИТОГ ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362406213421417
    emit_word(W_1451, f);
    // === SECTION: D04654 ===
    // --- WORD 1452 @ 004654 ---
// GENERATED/FROM-LST vydach1.lst:2699 N_GEN 2533 КОМАНДА 0760741703 617400
// D04654 КОНД П’: :0’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741703617400
    emit_word(W_1452, f);
    // === SECTION: D04655 ===
    // --- WORD 1453 @ 004655 ---
// GENERATED/FROM-LST vydach1.lst:2700 N_GEN 2534 КОМАНДА 0000000000 000017
// D04655 КОНД П’ ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000017
    emit_word(W_1453, f);
    // === SECTION: D04656 ===
    // --- WORD 1454 @ 004656 ---
// GENERATED/FROM-LST vydach1.lst:2701 N_GEN 2535 КОМАНДА 0000000701 600000
// D04656 КОНД П’7700’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000701600000
    emit_word(W_1454, f);
    // === SECTION: D04657 ===
    // --- WORD 1455 @ 004657 ---
// GENERATED/FROM-LST vydach1.lst:2702 N_GEN 2536 КОМАНДА 0760740000 007437
// D04657 КОНД П’: 00 :’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740000007437
    emit_word(W_1455, f);
    // === SECTION: D04660 ===
    // --- WORD 1456 @ 004660 ---
// GENERATED/FROM-LST vydach1.lst:2703 N_GEN 2537 КОМАНДА 0767640000 000000
// D04660 КОНД В’0767640000000000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0767640000000000
    emit_word(W_1456, f);
    // === SECTION: D04661 ===
    // --- WORD 1457 @ 004661 ---
// GENERATED/FROM-LST vydach1.lst:2704 N_GEN 2538 КОМАНДА 0360745410 207417
// D04661 КОНД П’ МБ ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360745410207417
    emit_word(W_1457, f);
    // === SECTION: D04662 ===
    // --- WORD 1458 @ 004662 ---
// GENERATED/FROM-LST vydach1.lst:2705 N_GEN 2539 КОМАНДА 0440100503 626061
// D04662 КОНД В’0440100503626061’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0440100503626061
    emit_word(W_1458, f);
    // === SECTION: D04663 ===
    // --- WORD 1459 @ 004663 ---
// GENERATED/FROM-LST vydach1.lst:2706 N_GEN 2540 КОМАНДА 1122502303 407575
// D04663 КОНД В’1122502303407575’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1122502303407575
    emit_word(W_1459, f);
    // === SECTION: D04664 ===
    // --- WORD 1460 @ 004664 ---
// GENERATED/FROM-LST vydach1.lst:2707 N_GEN 2541 КОМАНДА 0000000001 603400
// D04664 КОНД П’770’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000001603400
    emit_word(W_1460, f);
    // === SECTION: D04665 ===
    // --- WORD 1461 @ 004665 ---
// GENERATED/FROM-LST vydach1.lst:2708 N_GEN 2542 КОМАНДА 0760741700 000017
// D04665 КОНД П’: 00 ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760741700000017
    emit_word(W_1461, f);
    // === SECTION: D04666 ===
    // --- WORD 1462 @ 004666 ---
// GENERATED/FROM-LST vydach1.lst:2709 N_GEN 2543 КОМАНДА 0361741703 600000
// D04666 КОНД П’ : 00’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0361741703600000
    emit_word(W_1462, f);
    // === SECTION: D04667 ===
    // --- WORD 1463 @ 004667 ---
// GENERATED/FROM-LST vydach1.lst:2710 N_GEN 2544 КОМАНДА 0361741703 607417
// D04667 КОНД П’ : ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0361741703607417
    emit_word(W_1463, f);
    // === SECTION: D04670 ===
    // --- WORD 1464 @ 004670 ---
// GENERATED/FROM-LST vydach1.lst:2711 N_GEN 2545 КОМАНДА 0361741737 005037
// D04670 КОНД В’0361741737005037’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0361741737005037
    emit_word(W_1464, f);
    // === SECTION: D04671 ===
    // --- WORD 1465 @ 004671 ---
// GENERATED/FROM-LST vydach1.lst:2712 N_GEN 2546 КОМАНДА 0361741737 001400
// D04671 КОНД В’0361741737001400’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0361741737001400
    emit_word(W_1465, f);
    // === SECTION: D04672 ===
    // --- WORD 1466 @ 004672 ---
// GENERATED/FROM-LST vydach1.lst:2713 N_GEN 2547 КОМАНДА 0361740000 000000
// D04672 КОНД П’ :0000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0361740000000000
    emit_word(W_1466, f);
    // === SECTION: D04673 ===
    // --- WORD 1467 @ 004673 ---
// GENERATED/FROM-LST vydach1.lst:2714 N_GEN 2548 КОМАНДА 3554631463 146315
// D04673 КОНД В’3554631463146315’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3554631463146315
    emit_word(W_1467, f);
    // === SECTION: D04674 ===
    // --- WORD 1468 @ 004674 ---
// GENERATED/FROM-LST vydach1.lst:2715 N_GEN 2549 КОМАНДА 0360740000 007000
// D04674 КОНД П’ 00.0’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360740000007000
    emit_word(W_1468, f);
    // === SECTION: D04675 ===
    // --- WORD 1469 @ 004675 ---
// GENERATED/FROM-LST vydach1.lst:2716 N_GEN 2550 КОМАНДА 0760740000 000000
// D04675 КОНД П’: 0000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760740000000000
    emit_word(W_1469, f);
    // === SECTION: D04676 ===
    // --- WORD 1470 @ 004676 ---
// GENERATED/FROM-LST vydach1.lst:2717 N_GEN 2551 КОМАНДА 0361441700 000000
// D04676 КОНД В’0361441700000000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0361441700000000
    emit_word(W_1470, f);
    // === SECTION: D04677 ===
    // --- WORD 1471 @ 004677 ---
// GENERATED/FROM-LST vydach1.lst:2718 N_GEN 2552 КОМАНДА 0760745014 427043
// D04677 КОНД П’: ИТОГ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0760745014427043
    emit_word(W_1471, f);
    // === SECTION: D04700 ===
    // --- WORD 1472 @ 004700 ---
// GENERATED/FROM-LST vydach1.lst:2719 N_GEN 2553 КОМАНДА 0000000000 000047
// D04700 КОНД П’З’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000047
    emit_word(W_1472, f);
    // === SECTION: D04701 ===
    // --- WORD 1473 @ 004701 ---
// GENERATED/FROM-LST vydach1.lst:2720 N_GEN 2554 КОМАНДА 1302041700 000017
// D04701 КОНД П’МБ 00 ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302041700000017
    emit_word(W_1473, f);
    // === SECTION: D04702 ===
    // --- WORD 1474 @ 004702 ---
// GENERATED/FROM-LST vydach1.lst:2721 N_GEN 2555 КОМАНДА 1443004012 431037
// D04702 КОНД П’ТРАКТ:’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1443004012431037
    emit_word(W_1474, f);
    // === SECTION: D04703 ===
    // --- WORD 1475 @ 004703 ---
// GENERATED/FROM-LST vydach1.lst:2722 N_GEN 2556 КОМАНДА 0160340000 000000
// D04703 КОНД П’770000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0160340000000000
    emit_word(W_1475, f);
    // === SECTION: D04704 ===
    // --- WORD 1476 @ 004704 ---
// GENERATED/FROM-LST vydach1.lst:2723 N_GEN 2557 КОМАНДА 0000001500 000000
// D04704 КОНД П’,000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001500000000
    emit_word(W_1476, f);
    // === SECTION: D04705 ===
    // --- WORD 1477 @ 004705 ---
// GENERATED/FROM-LST vydach1.lst:2724 N_GEN 2558 КОМАНДА 1022704112 026472
// D04705 КОНД П’БОБИНЫ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1022704112026472
    emit_word(W_1477, f);
    // === SECTION: D04706 ===
    // --- WORD 1478 @ 004706 ---
// GENERATED/FROM-LST vydach1.lst:2725 N_GEN 2559 КОМАНДА 0361741700 000000
// D04706 КОНД П’ : 000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0361741700000000
    emit_word(W_1478, f);
    // === SECTION: D04707 ===
    // --- WORD 1479 @ 004707 ---
// GENERATED/FROM-LST vydach1.lst:2726 N_GEN 2560 КОМАНДА 0361741737 001000
// D04707 КОНД В’0361741737001000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0361741737001000
    emit_word(W_1479, f);
    // === SECTION: D04710 ===
    // --- WORD 1480 @ 004710 ---
// GENERATED/FROM-LST vydach1.lst:2727 N_GEN 2561 КОМАНДА 0367600500 000000
// D04710 КОНД В’0367600500000000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0367600500000000
    emit_word(W_1480, f);
    // === SECTION: D04711 ===
    // --- WORD 1481 @ 004711 ---
// GENERATED/FROM-LST vydach1.lst:2728 N_GEN 2562 КОМАНДА 3712540203 044672
// D04711 КОНД В’3712540203044672’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3712540203044672
    emit_word(W_1481, f);
    // === SECTION: D04712 ===
    // --- WORD 1482 @ 004712 ---
// GENERATED/FROM-LST vydach1.lst:2729 N_GEN 2563 КОМАНДА 1322705411 230040
// D04712 КОНД П’НОМЕРА’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322705411230040
    emit_word(W_1482, f);
    // === SECTION: D04713 ===
    // --- WORD 1483 @ 004713 ---
// GENERATED/FROM-LST vydach1.lst:2730 N_GEN 2564 КОМАНДА 1022704112 026417
// D04713 КОНД П’БОБИН ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1022704112026417
    emit_word(W_1483, f);
    // === SECTION: D04714 ===
    // --- WORD 1484 @ 004714 ---
// GENERATED/FROM-LST vydach1.lst:2731 N_GEN 2565 КОМАНДА 0000000000 077732
// D04714 КОНД В’0000000000077732’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000077732
    emit_word(W_1484, f);
    // === SECTION: D04715 ===
    // --- WORD 1485 @ 004715 ---
// GENERATED/FROM-LST vydach1.lst:2732 N_GEN 2566 КОМАНДА 0002145703 621066
// D04715 КОНД П’ГП ВЦ’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0002145703621066
    emit_word(W_1485, f);
    // === SECTION: D04716 ===
    // --- WORD 1486 @ 004716 ---
// GENERATED/FROM-LST vydach1.lst:2733 N_GEN 2567 КОМАНДА 0010360000 510000
// D04716 КОНД В’0010360000510000’
// GENERATED/FROM-LST: no vydach1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010360000510000
    emit_word(W_1486, f);
    fclose(f);
    return 0;
}
