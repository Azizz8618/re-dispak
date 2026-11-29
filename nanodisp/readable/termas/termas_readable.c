// termas_readable.c - editable C source for ТЕРМАС (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/termas.lst
// SHA256 LST : ef09fa629c0aa643c44f9be5c2356c0118bd115acffae0bad8ef7709dd1fe8f1
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/termas.be
// SHA256 BE  : 2f82e215defdc6bf531c761b7f9e9c843d88c4f17c2c2d835ec686f03168fa88
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/termas.be.tab
// SHA256 TAB : dd3f5fff0d2577cf25a1171cc5b49e72e56ff10b0d88cc69a44674d47ce2fd12
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/termas.from_nano.bin
// SHA256 REF : e4db5e64a1ae93266f0d895523e85e126a934e29e2ea697de752e4bd58a9f037
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/termas.etalon.bin
// SHA256 ETALON:
// e4db5e64a1ae93266f0d895523e85e126a934e29e2ea697de752e4bd58a9f037
// ЗОНА зонгп 430414 (0414, cache G0414-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real termas.be lines are tagged
// COMMENT-SOURCE termas.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=001534 (860 words, 5160 bytes), base 062000(8), src 'termas'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: termas.lst / termas.be; owner/address from termas.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchA-port/termas.readable.c.bin";
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; termas.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; termas.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; termas.be ВНЕШ
static const char *SYM_R = "Р"; // owner ДИСП70; termas.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; termas.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; termas.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; termas.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; termas.be ВНЕШ
static const char *SYM_MPRP = "МПРП"; // owner ДИСП70; termas.be ВНЕШ
static const char *SYM_R1 = "Р1"; // owner ДИСП70; termas.be ВНЕШ
static const char *SYM_SM = "СМ"; // owner ДИСП70; termas.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; termas.be ВНЕШ
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; termas.be ВНЕШ
static const char *SYM_TAS = "ТАС"; // owner ДИСП70; termas.be ВНЕШ
static const char *SYM_SPI1 = "СПИ1"; // owner ДИСП70; termas.be ВНЕШ
static const char *SYM_OBVNP1 = "ОБВНП1"; // owner ДИСП70; termas.be ВНЕШ
static const char *SYM_OBVNP3 = "ОБВНП3"; // owner ДИСП70; termas.be ВНЕШ
static const char *SYM_BVZ32 = "БВЗ32"; // owner ДИСП70; termas.be ВНЕШ
static const char *SYM_BVZ4 = "БВЗ4"; // owner ДИСП70; termas.be ВНЕШ
static const char *SYM_VETKA = "ВЕТКА"; // owner ДИСП70; termas.be ВНЕШ
static const char *SYM_OBL = "ОБЛ"; // owner БОЭК1; termas.be ВНЕШ
static const char *SYM_N1469 = "Н1469"; // owner ХЛАМ; termas.be ВНЕШ
static const char *SYM_CHSTR = "ЧСТР"; // owner КИТ; termas.be ВНЕШ
static const char *SYM_TBL = "ТБЛ"; // owner КИТ; termas.be ВНЕШ
static const char *SYM_R_X = "R"; // owner МОТТ; termas.be ВНЕШ
static const char *SYM_POSOBL = "ПОСОБЛ"; // owner МОТТ; termas.be ВНЕШ
static const char *SYM_PILOT = "ПИЛОТ"; // owner МОТТ; termas.be ВНЕШ
static const char *SYM_SLON = "СЛОN"; // owner МОТТ; termas.be ВНЕШ
static const char *SYM_SHZNKT = "ШЗНКТ"; // owner МОТТ; termas.be ВНЕШ
static const char *SYM_SHKAS = "ШКАС"; // owner МОТТ; termas.be ВНЕШ
static const char *SYM_KLYUCHTM = "КЛЮЧТМ"; // owner МОТТ; termas.be ВНЕШ
static const char *SYM_P215 = "П215"; // owner МОТТ; termas.be ВНЕШ
static const char *TEXT_00 = "А^ 1 ,^ М^ 1 Я^";
// N_GEN 0138 termas.lst:81 OBJECT 5000061553000676 [PROVED]
static const char *TEXT_01 = "А^ 1 ,^ М^ 2 *";
// N_GEN 0146 termas.lst:89 OBJECT 5000061553001031 [PROVED]
static const char *TEXT_02 = "А^ 1 ,^ М^ 1 U^";
// N_GEN 0150 termas.lst:93 OBJECT 5000061553000711 [PROVED]
static const char *TEXT_03 = "А^ 1 .^ М^ 2 Z^";
// N_GEN 0154 termas.lst:97 OBJECT 5000061653001314 [PROVED]
static const char *TEXT_04 = "А^ 1 .^ , 0^ _";
// N_GEN 0158 termas.lst:101 OBJECT 5000061603300000 [PROVED]
static const char *TEXT_05 = "М^ _ + 9 _ _";
// N_GEN 0160 termas.lst:103 OBJECT 5300001202200000 [PROVED]
static const char *TEXT_06 = "_ _ _ _ _ 1";
// N_GEN 0187 termas.lst:131 OBJECT 0000000000000001 [PROVED]
static const char *TEXT_07 = "_ _ _ _ _ 1";
// N_GEN 0190 termas.lst:134 OBJECT 0000000000000001 [PROVED]
static const char *TEXT_08 = "_ _ _ _ _ !^";
// N_GEN 0280 termas.lst:228 OBJECT 0000000000000333 [PROVED]
static const char *TEXT_09 = "_ _ _ _ _ +";
// N_GEN 0281 termas.lst:229 OBJECT 0000000000000012 [PROVED]
static const char *TEXT_10 = "_ _ _ _ _ К^";
// N_GEN 0285 termas.lst:233 OBJECT 0000000000000252 [PROVED]
static const char *TEXT_11 = "_ _ _ _ _ ≡";
// N_GEN 0286 termas.lst:234 OBJECT 0000000000000125 [PROVED]
static const char *TEXT_12 = "_ _ _ _ _ К^";
// N_GEN 0289 termas.lst:237 OBJECT 0000000000000252 [PROVED]
static const char *TEXT_13 = "_ _ _ _ _ ≡";
// N_GEN 0290 termas.lst:238 OBJECT 0000000000000125 [PROVED]
static const char *TEXT_14 = "_ 0^ _ А^ _ ;";
// N_GEN 0316 termas.lst:265 OBJECT 0010000050000026 [PROVED]
static const char *TEXT_15 = "А^ 1 /^ _ 0^ _";
// N_GEN 0349 termas.lst:302 OBJECT 5000061400100000 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: termas.lst КОМАНДА/N ГЕН; termas.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 860 // ДЛИНА ПРОГ=001534
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; termas.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; termas.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; termas.be ВНЕШ
static const int A_000405_R = 261; // 0000405(8) Р owner ДИСП70; termas.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; termas.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; termas.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; termas.be ВНЕШ
static const int A_001163_P7 = 627;
// 0001163(8) П7 owner ДИСП70; termas.be ВНЕШ
static const int A_001164_MPRP = 628;
// 0001164(8) МПРП owner ДИСП70; termas.be ВНЕШ
static const int A_001425_R1 = 789;
// 0001425(8) Р1 owner ДИСП70; termas.be ВНЕШ
static const int A_002213_SM = 1163;
// 0002213(8) СМ owner ДИСП70; termas.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; termas.be ВНЕШ
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; termas.be ВНЕШ
static const int A_002445_TAS = 1317;
// 0002445(8) ТАС owner ДИСП70; termas.be ВНЕШ
static const int A_003725_SPI1 = 2005;
// 0003725(8) СПИ1 owner ДИСП70; termas.be ВНЕШ
static const int A_003765_OBVNP1 = 2037;
// 0003765(8) ОБВНП1 owner ДИСП70; termas.be ВНЕШ
static const int A_004034_OBVNP3 = 2076;
// 0004034(8) ОБВНП3 owner ДИСП70; termas.be ВНЕШ
static const int A_004344_BVZ32 = 2276;
// 0004344(8) БВЗ32 owner ДИСП70; termas.be ВНЕШ
static const int A_004355_BVZ4 = 2285;
// 0004355(8) БВЗ4 owner ДИСП70; termas.be ВНЕШ
static const int A_004654_VETKA = 2476;
// 0004654(8) ВЕТКА owner ДИСП70; termas.be ВНЕШ
static const int A_017253_OBL = 7851;
// 0017253(8) ОБЛ owner БОЭК1; termas.be ВНЕШ
static const int A_066475_N1469 = 27965;
// 0066475(8) Н1469 owner ХЛАМ; termas.be ВНЕШ
static const int A_072301_CHSTR = 29889;
// 0072301(8) ЧСТР owner КИТ; termas.be ВНЕШ
static const int A_072366_TBL = 29942;
// 0072366(8) ТБЛ owner КИТ; termas.be ВНЕШ
static const int A_076031_R = 31769; // 0076031(8) R owner МОТТ; termas.be ВНЕШ
static const int A_076175_POSOBL = 31869;
// 0076175(8) ПОСОБЛ owner МОТТ; termas.be ВНЕШ
static const int A_076530_PILOT = 32088;
// 0076530(8) ПИЛОТ owner МОТТ; termas.be ВНЕШ
static const int A_076775_SLON = 32253;
// 0076775(8) СЛОN owner МОТТ; termas.be ВНЕШ
static const int A_077003_SHZNKT = 32259;
// 0077003(8) ШЗНКТ owner МОТТ; termas.be ВНЕШ
static const int A_077023_SHKAS = 32275;
// 0077023(8) ШКАС owner МОТТ; termas.be ВНЕШ
static const int A_077042_KLYUCHTM = 32290;
// 0077042(8) КЛЮЧТМ owner МОТТ; termas.be ВНЕШ
static const int A_077320_P215 = 32464;
// 0077320(8) П215 owner МОТТ; termas.be ВНЕШ
static const long long W_0000 = 2336641147904;
// N_GEN 0136 termas.lst:77 OBJECT 0042001252462000 [PROVED]
static const long long W_0001 = 175928532271550;
// N_GEN 0138 termas.lst:81 OBJECT 5000061553000676 [PROVED]
static const long long W_0002 = 2336641147904;
// N_GEN 0140 termas.lst:83 OBJECT 0042001252462000 [PROVED]
static const long long W_0003 = 175928532271578;
// N_GEN 0142 termas.lst:85 OBJECT 5000061553000732 [PROVED]
static const long long W_0004 = 2336641147904;
// N_GEN 0144 termas.lst:87 OBJECT 0042001252462000 [PROVED]
static const long long W_0005 = 175928532271641;
// N_GEN 0146 termas.lst:89 OBJECT 5000061553001031 [PROVED]
static const long long W_0006 = 2336641147904;
// N_GEN 0148 termas.lst:91 OBJECT 0042001252462000 [PROVED]
static const long long W_0007 = 175928532271561;
// N_GEN 0150 termas.lst:93 OBJECT 5000061553000711 [PROVED]
static const long long W_0008 = 2336641147904;
// N_GEN 0152 termas.lst:95 OBJECT 0042001252462000 [PROVED]
static const long long W_0009 = 175928549049036;
// N_GEN 0154 termas.lst:97 OBJECT 5000061653001314 [PROVED]
static const long long W_0010 = 2336641147904;
// N_GEN 0156 termas.lst:99 OBJECT 0042001252462000 [PROVED]
static const long long W_0011 = 175928538660864;
// N_GEN 0158 termas.lst:101 OBJECT 5000061603300000 [PROVED]
static const long long W_0012 = 189116168339456;
// N_GEN 0160 termas.lst:103 OBJECT 5300001202200000 [PROVED]
static const long long W_0013 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 1;
// N_GEN 0187 termas.lst:131 OBJECT 0000000000000001 [PROVED]
static const long long W_0018 = 1;
// N_GEN 0190 termas.lst:134 OBJECT 0000000000000001 [PROVED]
static const long long W_0019 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0020 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0021 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0022 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0023 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0024 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0025 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0026 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0027 = 13623669817344;
// N_GEN 0207 termas.lst:153 OBJECT 0306200200000000 [PROVED]
static const long long W_0028 = 26096;
// N_GEN 0211 termas.lst:157 OBJECT 0000000000062760 [PROVED]
static const long long W_0029 = 26107;
// N_GEN 0212 termas.lst:158 OBJECT 0000000000062773 [PROVED]
static const long long W_0030 = 26111;
// N_GEN 0213 termas.lst:159 OBJECT 0000000000062777 [PROVED]
static const long long W_0031 = 26080;
// N_GEN 0214 termas.lst:160 OBJECT 0000000000062740 [PROVED]
static const long long W_0032 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0033 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0034 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0035 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0036 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0037 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0038 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0039 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0040 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0041 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0042 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0043 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0044 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0045 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0046 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0047 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0048 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0049 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0050 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0051 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0052 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0053 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0054 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0055 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0056 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0057 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0058 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0059 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0060 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0061 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0062 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0063 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0064 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0065 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0066 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0067 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0068 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0069 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0070 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0071 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0072 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0073 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0074 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0075 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0076 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0077 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0078 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0079 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0080 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0081 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0082 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0083 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0084 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0085 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0086 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0087 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0088 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0089 = 13623703371776;
// N_GEN 0228 termas.lst:174 OBJECT 0306200400000000 [PROVED]
static const long long W_0090 = 26161;
// N_GEN 0232 termas.lst:178 OBJECT 0000000000063061 [PROVED]
static const long long W_0091 = 26168;
// N_GEN 0233 termas.lst:179 OBJECT 0000000000063070 [PROVED]
static const long long W_0092 = 26171;
// N_GEN 0234 termas.lst:180 OBJECT 0000000000063073 [PROVED]
static const long long W_0093 = 26147;
// N_GEN 0235 termas.lst:181 OBJECT 0000000000063043 [PROVED]
static const long long W_0094 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0095 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0096 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0097 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0098 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0099 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0100 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0101 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0102 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0103 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0104 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0105 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0106 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0107 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0108 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0109 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0110 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0111 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0112 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0113 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0114 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0115 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0116 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0117 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0118 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0119 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0120 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0121 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0122 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0123 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0124 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0125 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0126 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0127 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0128 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0129 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0130 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0131 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0132 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0133 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0134 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0135 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0136 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0137 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0138 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0139 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0140 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0141 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0142 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0143 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0144 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0145 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0146 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0147 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0148 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0149 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0150 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0151 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0152 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0153 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0154 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0155 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0156 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0157 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0158 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0159 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0160 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0161 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0162 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0163 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0164 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0165 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0166 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0167 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0168 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0169 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0170 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0171 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0172 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0173 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0174 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0175 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0176 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0177 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0178 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0179 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0180 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0181 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0182 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0183 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0184 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0185 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0186 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0187 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0188 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0189 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0190 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0191 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0192 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0193 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0194 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0195 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0196 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0197 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0198 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0199 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0200 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0201 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0202 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0203 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0204 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0205 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0206 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0207 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0208 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0209 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0210 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0211 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0212 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0213 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0214 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0215 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0216 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0217 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0218 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0219 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0220 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0221 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0222 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0223 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0224 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0225 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0226 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0227 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0228 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0229 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0230 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0231 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0232 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0233 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0234 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0235 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0236 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0237 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0238 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0239 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0240 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0241 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0242 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0243 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0244 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0245 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0246 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0247 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0248 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0249 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0250 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0251 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0252 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0253 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0254 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0255 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0256 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0257 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0258 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0259 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0260 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0261 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0262 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0263 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0264 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0265 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0266 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0267 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0268 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0269 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0270 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0271 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0272 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0273 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0274 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0275 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0276 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0277 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0278 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0279 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0280 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0281 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0282 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0283 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0284 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0285 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0286 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0287 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0288 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0289 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0290 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0291 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0292 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0293 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0294 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0295 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0296 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0297 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0298 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0299 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0300 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0301 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0302 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0303 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0304 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0305 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0306 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0307 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0308 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0309 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0310 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0311 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0312 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0313 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0314 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0315 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0316 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0317 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0318 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0319 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0320 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0321 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0322 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0323 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0324 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0325 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0326 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0327 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0328 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0329 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0330 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0331 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0332 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0333 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0334 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0335 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0336 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0337 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0338 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0339 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0340 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0341 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0342 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0343 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0344 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0345 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0346 = 281474976710655;
// N_GEN 0262 termas.lst:208 OBJECT 7777777777777777 [PROVED]
static const long long W_0347 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0348 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0349 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0350 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0351 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0352 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0353 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0354 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0355 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0356 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0357 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0358 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0359 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0360 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0361 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0362 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0363 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0364 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0365 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0366 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0367 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0368 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0369 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0370 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0371 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0372 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0373 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0374 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0375 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0376 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0377 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0378 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0379 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0380 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0381 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0382 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0383 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0384 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0385 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0386 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0387 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0388 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0389 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0390 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0391 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0392 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0393 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0394 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0395 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0396 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0397 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0398 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0399 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0400 = 280375465082880;
// N_GEN 0269 termas.lst:217 OBJECT 7760000000000000 [PROVED]
static const long long W_0401 = 1095216660480;
// N_GEN 0270 termas.lst:218 OBJECT 0017740000000000 [PROVED]
static const long long W_0402 = 4278190080;
// N_GEN 0271 termas.lst:219 OBJECT 0000037700000000 [PROVED]
static const long long W_0403 = 16711680;
// N_GEN 0272 termas.lst:220 OBJECT 0000000077600000 [PROVED]
static const long long W_0404 = 65280;
// N_GEN 0273 termas.lst:221 OBJECT 0000000000177400 [PROVED]
static const long long W_0405 = 255;
// N_GEN 0274 termas.lst:222 OBJECT 0000000000000377 [PROVED]
static const long long W_0406 = 13623736926208;
// N_GEN 0275 termas.lst:223 OBJECT 0306200600000000 [PROVED]
static const long long W_0407 = 219;
// N_GEN 0280 termas.lst:228 OBJECT 0000000000000333 [PROVED]
static const long long W_0408 = 10;
// N_GEN 0281 termas.lst:229 OBJECT 0000000000000012 [PROVED]
static const long long W_0409 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0410 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0411 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0412 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0413 = 255;
// N_GEN 0284 termas.lst:232 OBJECT 0000000000000377 [PROVED]
static const long long W_0414 = 170;
// N_GEN 0285 termas.lst:233 OBJECT 0000000000000252 [PROVED]
static const long long W_0415 = 85;
// N_GEN 0286 termas.lst:234 OBJECT 0000000000000125 [PROVED]
static const long long W_0416 = 255;
// N_GEN 0288 termas.lst:236 OBJECT 0000000000000377 [PROVED]
static const long long W_0417 = 170;
// N_GEN 0289 termas.lst:237 OBJECT 0000000000000252 [PROVED]
static const long long W_0418 = 85;
// N_GEN 0290 termas.lst:238 OBJECT 0000000000000125 [PROVED]
static const long long W_0419 = 229248189792256;
// N_GEN 0302 termas.lst:250 OBJECT 6410000072600000 [PROVED]
static const long long W_0420 = 2336724353050;
// N_GEN 0304 termas.lst:252 OBJECT 0042001750000032 [PROVED]
static const long long W_0421 = 551678902294;
// N_GEN 0306 termas.lst:254 OBJECT 0010016250000026 [PROVED]
static const long long W_0422 = 259484744744960;
// N_GEN 0308 termas.lst:256 OBJECT 7300000002200000 [PROVED]
static const long long W_0423 = 176472000757760;
// N_GEN 0312 termas.lst:261 OBJECT 5010002672600000 [PROVED]
static const long long W_0424 = 551483977826;
// N_GEN 0314 termas.lst:263 OBJECT 0010014700330142 [PROVED]
static const long long W_0425 = 549766299670;
// N_GEN 0316 termas.lst:265 OBJECT 0010000050000026 [PROVED]
static const long long W_0426 = 259484744744960;
// N_GEN 0318 termas.lst:267 OBJECT 7300000002200000 [PROVED]
static const long long W_0427 = 551517474919;
// N_GEN 0336 termas.lst:288 OBJECT 0010015100150147 [PROVED]
static const long long W_0428 = 9895619102952;
// N_GEN 0338 termas.lst:291 OBJECT 0220000067104350 [TESTED] N2 R:
// +ДИСП70/БВЗ32=004344 +literal 00004 +extra 00000
static const long long W_0429 = 551517532258;
// N_GEN 0339 termas.lst:292 OBJECT 0010015100330142 [PROVED]
static const long long W_0430 = 551483977826;
// N_GEN 0341 termas.lst:294 OBJECT 0010014700330142 [PROVED]
static const long long W_0431 = 176471933648896;
// N_GEN 0343 termas.lst:296 OBJECT 5010002272600000 [PROVED]
static const long long W_0432 = 176471867961458;
// N_GEN 0345 termas.lst:298 OBJECT 5010001700130162 [PROVED]
static const long long W_0433 = 175922112241679;
// N_GEN 0347 termas.lst:300 OBJECT 5000001700420017 [PROVED]
static const long long W_0434 = 175928504254464;
// N_GEN 0349 termas.lst:302 OBJECT 5000061400100000 [PROVED]
static const long long W_0435 = 175922223251539;
// N_GEN 0351 termas.lst:304 OBJECT 5000002550000123 [PROVED]
static const long long W_0436 = 275314383134735;
// N_GEN 0356 termas.lst:309 OBJECT 7646264000420017 [PROVED]
static const long long W_0437 = 175922262704131;
// N_GEN 0358 termas.lst:311 OBJECT 5000002776400003 [PROVED]
static const long long W_0438 = 2336724353048;
// N_GEN 0360 termas.lst:313 OBJECT 0042001750000030 [PROVED]
static const long long W_0439 = 176472146837530;
// N_GEN 0362 termas.lst:315 OBJECT 5010003750000032 [PROVED]
static const long long W_0440 = 274878024523791;
// N_GEN 0367 termas.lst:320 OBJECT 7640000700420017 [PROVED]
static const long long W_0441 = 175923319694745;
// N_GEN 0369 termas.lst:322 OBJECT 5000012676462631 [PROVED]
static const long long W_0442 = 2336724353109;
// N_GEN 0371 termas.lst:324 OBJECT 0042001750000125 [PROVED]
static const long long W_0443 = 176473187024984;
// N_GEN 0373 termas.lst:326 OBJECT 5010013550000130 [PROVED]
static const long long W_0444 = 175923280249228;
// N_GEN 0375 termas.lst:328 OBJECT 5000012450100614 [PROVED]
static const long long W_0445 = 2199290380288;
// N_GEN 0377 termas.lst:330 OBJECT 0040001773000000 [PROVED]
static const long long W_0446 = 560291958889;
// N_GEN 0408 termas.lst:363 OBJECT 0010116400150151 [TESTED] N2 L:
// +ДИСП70/МПРП=001164 +extra 00000
static const long long W_0447 = 895081251444;
// N_GEN 0410 termas.lst:365 OBJECT 0015014700001164 [TESTED] N2 R:
// +ДИСП70/МПРП=001164 +extra 00000
static const long long W_0448 = 176472069834774;
// N_GEN 0412 termas.lst:367 OBJECT 5010003302204026 [TESTED] N2 R:
// +ДИСП70/ОБВНП3=004034 -literal 00006 +extra 00000
static const long long W_0449 = 10518617;
// N_GEN 0418 termas.lst:373 OBJECT 0000000050100131 [PROVED]
static const long long W_0450 = 9930367041536;
// N_GEN 0423 termas.lst:378 OBJECT 0220403000000000 [TESTED] N2 L:
// +ДИСП70/ОБВНП3=004034 -literal 00004 +extra 00000
static const long long W_0451 = 176478428399625;
// N_GEN 0427 termas.lst:382 OBJECT 5010062602204011 [TESTED] N2 R:
// +ДИСП70/ОБВНП1=003765 +literal 00024 +extra 00000
static const long long W_0452 = 15361818;
// N_GEN 0434 termas.lst:389 OBJECT 0000000072463432 [PROVED]
static const long long W_0453 = 2336697090048;
// N_GEN 0436 termas.lst:391 OBJECT 0042001600000000 [PROVED]
static const long long W_0454 = 9895620175277;
// N_GEN 0439 termas.lst:395 OBJECT 0220000073162655 [PROVED]
static const long long W_0455 = 186373892603904;
// N_GEN 0440 termas.lst:396 OBJECT 5230061552400000 [PROVED]
static const long long W_0456 = 241892558700544;
// N_GEN 0442 termas.lst:398 OBJECT 6700000002200000 [PROVED]
static const long long W_0457 = 549772628058;
// N_GEN 0447 termas.lst:406 OBJECT 0010000100110132 [PROVED]
static const long long W_0458 = 188574173528463;
// N_GEN 0449 termas.lst:408 OBJECT 5270073050100617 [PROVED]
static const long long W_0459 = 757837332879;
// N_GEN 0451 termas.lst:410 OBJECT 0013016250000617 [PROVED]
static const long long W_0460 = 176615894778328;
// N_GEN 0453 termas.lst:412 OBJECT 5012062752700730 [PROVED]
static const long long W_0461 = 175928565071898;
// N_GEN 0455 termas.lst:414 OBJECT 5000061750100032 [PROVED]
static const long long W_0462 = 176609536180690;
// N_GEN 0470 termas.lst:429 OBJECT 5012003452600722 [PROVED]
static const long long W_0463 = 176471951847538;
// N_GEN 0472 termas.lst:431 OBJECT 5010002400130162 [PROVED]
static const long long W_0464 = 175922206515608;
// N_GEN 0474 termas.lst:433 OBJECT 5000002450120630 [PROVED]
static const long long W_0465 = 188024374231040;
// N_GEN 0476 termas.lst:435 OBJECT 5260072602200000 [PROVED]
static const long long W_0466 = 176473103179866;
// N_GEN 0477 termas.lst:437 OBJECT 5010013050120132 [PROVED]
static const long long W_0467 = 188024417714258;
// N_GEN 0479 termas.lst:439 OBJECT 5260073050100122 [PROVED]
static const long long W_0468 = 757837332562;
// N_GEN 0481 termas.lst:441 OBJECT 0013016250000122 [PROVED]
static const long long W_0469 = 176615911555544;
// N_GEN 0483 termas.lst:443 OBJECT 5012063052700730 [PROVED]
static const long long W_0470 = 175922206474322;
// N_GEN 0485 termas.lst:445 OBJECT 5000002450000122 [PROVED]
static const long long W_0471 = 9895620175275;
// N_GEN 0487 termas.lst:448 OBJECT 0220000073162653 [PROVED]
static const long long W_0472 = 4968231305613;
// N_GEN 0488 termas.lst:449 OBJECT 0110230152300615 [TESTED] N2 L:
// +КИТ/ЧСТР=072301 +extra 00000
static const long long W_0473 = 186916977536317;
// N_GEN 0490 termas.lst:451 OBJECT 5240000003066475 [TESTED] N2 R:
// +ХЛАМ/Н1469=066475 +extra 00000
static const long long W_0474 = 1890892943468;
// N_GEN 0501 termas.lst:462 OBJECT 0033410200110154 [PROVED]
static const long long W_0475 = 188024535744535;
// N_GEN 0503 termas.lst:464 OBJECT 5260073752300027 [PROVED]
static const long long W_0476 = 257285732007961;
// N_GEN 0505 termas.lst:466 OBJECT 7240000052300031 [PROVED]
static const long long W_0477 = 239693545963546;
// N_GEN 0507 termas.lst:468 OBJECT 6640000052300032 [PROVED]
static const long long W_0478 = 13194140123136;
// N_GEN 0509 termas.lst:472 OBJECT 0300000002200000 [PROVED]
static const long long W_0479 = 257715447005768;
// N_GEN 0514 termas.lst:478 OBJECT 7246201553001110 [PROVED]
static const long long W_0480 = 1891880706048;
// N_GEN 0524 termas.lst:488 OBJECT 0033417470120000 [PROVED]
static const long long W_0481 = 188574525816852;
// N_GEN 0526 termas.lst:490 OBJECT 5270075550000024 [PROVED]
static const long long W_0482 = 257835504009240;
// N_GEN 0528 termas.lst:492 OBJECT 7250000150100030 [PROVED]
static const long long W_0483 = 758464417944;
// N_GEN 0530 termas.lst:494 OBJECT 0013023000110230 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 30000
static const long long W_0484 = 175922274337290;
// N_GEN 0532 termas.lst:496 OBJECT 5000003052701012 [PROVED]
static const long long W_0485 = 551678902293;
// N_GEN 0534 termas.lst:498 OBJECT 0010016250000025 [PROVED]
static const long long W_0486 = 176472096505882;
// N_GEN 0536 termas.lst:500 OBJECT 5010003450000032 [PROVED]
static const long long W_0487 = 551498320116;
// N_GEN 0538 termas.lst:502 OBJECT 0010014767104364 [TESTED] N2 R:
// +ДИСП70/БВЗ4=004355 +literal 00007 +extra 00000
static const long long W_0488 = 176473019974154;
// N_GEN 0540 termas.lst:504 OBJECT 5010012352601012 [PROVED]
static const long long W_0489 = 551517474919;
// N_GEN 0542 termas.lst:506 OBJECT 0010015100150147 [PROVED]
static const long long W_0490 = 9895619102952;
// N_GEN 0544 termas.lst:509 OBJECT 0220000067104350 [TESTED] N2 R:
// +ДИСП70/БВЗ32=004344 +literal 00004 +extra 00000
static const long long W_0491 = 551517532258;
// N_GEN 0545 termas.lst:510 OBJECT 0010015100330142 [PROVED]
static const long long W_0492 = 189124758274048;
// N_GEN 0547 termas.lst:512 OBJECT 5300101202200000 [PROVED]
static const long long W_0493 = 257285771370510;
// N_GEN 0548 termas.lst:514 OBJECT 7240000300420016 [PROVED]
static const long long W_0494 = 175922278458784;
// N_GEN 0550 termas.lst:516 OBJECT 5000003072462640 [PROVED]
static const long long W_0495 = 189124758274048;
// N_GEN 0552 termas.lst:518 OBJECT 5300101202200000 [PROVED]
static const long long W_0496 = 176472130060314;
// N_GEN 0561 termas.lst:528 OBJECT 5010003650000032 [PROVED]
static const long long W_0497 = 551662125080;
// N_GEN 0563 termas.lst:530 OBJECT 0010016150000030 [PROVED]
static const long long W_0498 = 257715768819707;
// N_GEN 0565 termas.lst:532 OBJECT 7246204066477773 [PROVED]
static const long long W_0499 = 549770493954;
// N_GEN 0567 termas.lst:536 OBJECT 0010000070000002 [PROVED]
static const long long W_0500 = 257835510380668;
// N_GEN 0569 termas.lst:538 OBJECT 7250000200334174 [PROVED]
static const long long W_0501 = 188025306874252;
// N_GEN 0571 termas.lst:540 OBJECT 5260101550000614 [PROVED]
static const long long W_0502 = 176609340461413;
// N_GEN 0573 termas.lst:542 OBJECT 5012002100110545 [TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0503 = 188575062720908;
// N_GEN 0578 termas.lst:547 OBJECT 5270101550100614 [PROVED]
static const long long W_0504 = 250757337092203;
// N_GEN 0580 termas.lst:549 OBJECT 7100777600110153 [PROVED]
static const long long W_0505 = 188025256575005;
// N_GEN 0582 termas.lst:551 OBJECT 5260101250100035 [PROVED]
static const long long W_0506 = 175922307924490;
// N_GEN 0584 termas.lst:553 OBJECT 5000003253001012 [PROVED]
static const long long W_0507 = 1891877192205;
// N_GEN 0590 termas.lst:559 OBJECT 0033417452601015 [PROVED]
static const long long W_0508 = 250757364318232;
// N_GEN 0592 termas.lst:561 OBJECT 7100777750000030 [PROVED]
static const long long W_0509 = 176472130060314;
// N_GEN 0594 termas.lst:563 OBJECT 5010003650000032 [PROVED]
static const long long W_0510 = 189124758274048;
// N_GEN 0596 termas.lst:565 OBJECT 5300101202200000 [PROVED]
static const long long W_0511 = 1891866107928;
// N_GEN 0601 termas.lst:571 OBJECT 0033417400360030 [PROVED]
static const long long W_0512 = 185824189681669;
// N_GEN 0603 termas.lst:573 OBJECT 5220062064210005 [PROVED]
static const long long W_0513 = 247183972499456;
// N_GEN 0605 termas.lst:575 OBJECT 7015000070000000 [PROVED]
static const long long W_0514 = 246179034726401;
// N_GEN 0607 termas.lst:577 OBJECT 6776300572500001 [PROVED]
static const long long W_0515 = 240243206815744;
// N_GEN 0609 termas.lst:579 OBJECT 6647777300100000 [PROVED]
static const long long W_0516 = 246290605211648;
// N_GEN 0611 termas.lst:581 OBJECT 7000000002200000 [PROVED]
static const long long W_0517 = 176472018956440;
// N_GEN 0612 termas.lst:583 OBJECT 5010003000130230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 30000
static const long long W_0518 = 621035913240;
// N_GEN 0614 termas.lst:585 OBJECT 0011023050000030 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0519 = 188575012388892;
// N_GEN 0616 termas.lst:587 OBJECT 5270101250100034 [PROVED]
static const long long W_0520 = 175922296684544;
// N_GEN 0618 termas.lst:589 OBJECT 5000003200100000 [PROVED]
static const long long W_0521 = 175922207261201;
// N_GEN 0620 termas.lst:591 OBJECT 5000002453001021 [PROVED]
static const long long W_0522 = 1857556717582;
// N_GEN 0622 termas.lst:593 OBJECT 0033017700420016 [PROVED]
static const long long W_0523 = 175922246459405;
// N_GEN 0624 termas.lst:595 OBJECT 5000002700420015 [PROVED]
static const long long W_0524 = 175922291147334;
// N_GEN 0626 termas.lst:597 OBJECT 5000003153001106 [PROVED]
static const long long W_0525 = 1857567096848;
// N_GEN 0632 termas.lst:605 OBJECT 0033017750100020 [PROVED]
static const long long W_0526 = 757837332496;
// N_GEN 0634 termas.lst:607 OBJECT 0013016250000020 [PROVED]
static const long long W_0527 = 9895620175275;
// N_GEN 0636 termas.lst:610 OBJECT 0220000073162653 [PROVED]
static const long long W_0528 = 189125764907008;
// N_GEN 0637 termas.lst:611 OBJECT 5300110602200000 [PROVED]
static const long long W_0529 = 176472153165931;
// N_GEN 0642 termas.lst:617 OBJECT 5010004000110153 [PROVED]
static const long long W_0530 = 188028377137186;
// N_GEN 0644 termas.lst:619 OBJECT 5260130450100042 [PROVED]
static const long long W_0531 = 2063278838091;
// N_GEN 0646 termas.lst:621 OBJECT 0036014500110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0532 = 2199273629205;
// N_GEN 0648 termas.lst:623 OBJECT 0040001673063025 [PROVED]
static const long long W_0533 = 189125832015872;
// N_GEN 0651 termas.lst:626 OBJECT 5300111202200000 [PROVED]
static const long long W_0534 = 189126033342464;
// N_GEN 0653 termas.lst:629 OBJECT 5300112602200000 [PROVED]
static const long long W_0535 = 189129103572992;
// N_GEN 0655 termas.lst:632 OBJECT 5300141502200000 [PROVED]
static const long long W_0536 = 189130059874304;
// N_GEN 0657 termas.lst:635 OBJECT 5300150602200000 [PROVED]
static const long long W_0537 = 1890892943467;
// N_GEN 0662 termas.lst:641 OBJECT 0033410200110153 [PROVED]
static const long long W_0538 = 188025659228244;
// N_GEN 0664 termas.lst:643 OBJECT 5260104250100124 [PROVED]
static const long long W_0539 = 188575369717595;
// N_GEN 0666 termas.lst:645 OBJECT 5270103773163533 [PROVED]
static const long long W_0540 = 9895620175568;
// N_GEN 0673 termas.lst:653 OBJECT 0220000073163320 [PROVED]
static const long long W_0541 = 9895620175641;
// N_GEN 0675 termas.lst:656 OBJECT 0220000073163431 [PROVED]
static const long long W_0542 = 189125764907008;
// N_GEN 0676 termas.lst:657 OBJECT 5300110602200000 [PROVED]
static const long long W_0543 = 186368662306816;
// N_GEN 0682 termas.lst:666 OBJECT 5230012572400000 [PROVED]
static const long long W_0544 = 186368694812672;
// N_GEN 0684 termas.lst:668 OBJECT 5230012766400000 [PROVED]
static const long long W_0545 = 186368698089472;
// N_GEN 0686 termas.lst:670 OBJECT 5230013003000000 [PROVED]
static const long long W_0546 = 257715463782984;
// N_GEN 0692 termas.lst:676 OBJECT 7246201653001110 [PROVED]
static const long long W_0547 = 176473070305832;
// N_GEN 0698 termas.lst:682 OBJECT 5010012652601050 [PROVED]
static const long long W_0548 = 246840360546428;
// N_GEN 0700 termas.lst:684 OBJECT 7010000000330174 [PROVED]
static const long long W_0549 = 257835504009302;
// N_GEN 0702 termas.lst:686 OBJECT 7250000150100126 [PROVED]
static const long long W_0550 = 758464417944;
// N_GEN 0704 termas.lst:688 OBJECT 0013023000110230 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 30000
static const long long W_0551 = 175923314557508;
// N_GEN 0706 termas.lst:690 OBJECT 5000012653001104 [PROVED]
static const long long W_0552 = 175923280216146;
// N_GEN 0708 termas.lst:692 OBJECT 5000012450000122 [PROVED]
static const long long W_0553 = 551678902355;
// N_GEN 0710 termas.lst:694 OBJECT 0010016250000123 [PROVED]
static const long long W_0554 = 176473136693336;
// N_GEN 0712 termas.lst:696 OBJECT 5010013250000130 [PROVED]
static const long long W_0555 = 551531874548;
// N_GEN 0714 termas.lst:698 OBJECT 0010015167104364 [TESTED] N2 R:
// +ДИСП70/БВЗ4=004355 +literal 00007 +extra 00000
static const long long W_0556 = 176471979786822;
// N_GEN 0716 termas.lst:700 OBJECT 5010002552601106 [PROVED]
static const long long W_0557 = 551517474919;
// N_GEN 0718 termas.lst:702 OBJECT 0010015100150147 [PROVED]
static const long long W_0558 = 9895619102952;
// N_GEN 0720 termas.lst:705 OBJECT 0220000067104350 [TESTED] N2 R:
// +ДИСП70/БВЗ32=004344 +literal 00004 +extra 00000
static const long long W_0559 = 551517532258;
// N_GEN 0721 termas.lst:706 OBJECT 0010015100330142 [PROVED]
static const long long W_0560 = 189125764907008;
// N_GEN 0723 termas.lst:708 OBJECT 5300110602200000 [PROVED]
static const long long W_0561 = 176473170247768;
// N_GEN 0732 termas.lst:718 OBJECT 5010013450000130 [PROVED]
static const long long W_0562 = 551662125142;
// N_GEN 0734 termas.lst:720 OBJECT 0010016150000126 [PROVED]
static const long long W_0563 = 257716809007099;
// N_GEN 0736 termas.lst:722 OBJECT 7246213666477773 [PROVED]
static const long long W_0564 = 257835525246974;
// N_GEN 0738 termas.lst:724 OBJECT 7250000271107776 [PROVED]
static const long long W_0565 = 1857506283627;
// N_GEN 0740 termas.lst:726 OBJECT 0033017400110153 [PROVED]
static const long long W_0566 = 188026229653595;
// N_GEN 0742 termas.lst:728 OBJECT 5260110450100133 [PROVED]
static const long long W_0567 = 175923348111940;
// N_GEN 0744 termas.lst:732 OBJECT 5000013053001104 [PROVED]
static const long long W_0568 = 251307109757052;
// N_GEN 0750 termas.lst:738 OBJECT 7110777700330174 [PROVED]
static const long long W_0569 = 175923313803356;
// N_GEN 0752 termas.lst:740 OBJECT 5000012650100134 [PROVED]
static const long long W_0570 = 175923348111940;
// N_GEN 0754 termas.lst:742 OBJECT 5000013053001104 [PROVED]
static const long long W_0571 = 246840371511696;
// N_GEN 0760 termas.lst:748 OBJECT 7010000052200620 [PROVED]
static const long long W_0572 = 229798014214248;
// N_GEN 0762 termas.lst:750 OBJECT 6420000500360150 [PROVED]
static const long long W_0573 = 1857520920127;
// N_GEN 0764 termas.lst:752 OBJECT 0033017467763077 [PROVED]
static const long long W_0574 = 257835507810299;
// N_GEN 0766 termas.lst:754 OBJECT 7250000166477773 [PROVED]
static const long long W_0575 = 176473059143832;
// N_GEN 0768 termas.lst:756 OBJECT 5010012600130230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 30000
static const long long W_0576 = 621035913302;
// N_GEN 0770 termas.lst:758 OBJECT 0011023050000126 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0577 = 188575985434708;
// N_GEN 0772 termas.lst:760 OBJECT 5270110450000124 [PROVED]
static const long long W_0578 = 175923246694490;
// N_GEN 0774 termas.lst:762 OBJECT 5000012250100132 [PROVED]
static const long long W_0579 = 175923337428992;
// N_GEN 0776 termas.lst:764 OBJECT 5000013002200000 [PROVED]
static const long long W_0580 = 2336707575893;
// N_GEN 0777 termas.lst:766 OBJECT 0042001650000125 [PROVED]
static const long long W_0581 = 2336690798679;
// N_GEN 0779 termas.lst:768 OBJECT 0042001550000127 [PROVED]
static const long long W_0582 = 186373892603904;
// N_GEN 0785 termas.lst:774 OBJECT 5230061552400000 [PROVED]
static const long long W_0583 = 13227778441216;
// N_GEN 0787 termas.lst:776 OBJECT 0300372502200000 [TESTED] N2 L:
// +ДИСП70/СПИ1=003725 +extra 00000
static const long long W_0584 = 246840360480882;
// N_GEN 0793 termas.lst:783 OBJECT 7010000000130162 [PROVED]
static const long long W_0585 = 246290615894598;
// N_GEN 0795 termas.lst:785 OBJECT 7000000053001106 [PROVED]
static const long long W_0586 = 240127175190090;
// N_GEN 0812 termas.lst:804 OBJECT 6646236676463112 [PROVED]
static const long long W_0587 = 9895620175267;
// N_GEN 0814 termas.lst:807 OBJECT 0220000073162643 [PROVED]
static const long long W_0588 = 188576008614015;
// N_GEN 0815 termas.lst:808 OBJECT 5270110600330177 [PROVED]
static const long long W_0589 = 176472096505882;
// N_GEN 0817 termas.lst:810 OBJECT 5010003450000032 [PROVED]
static const long long W_0590 = 176472186806368;
// N_GEN 0819 termas.lst:812 OBJECT 5010004200360140 [PROVED]
static const long long W_0591 = 624028680206;
// N_GEN 0821 termas.lst:814 OBJECT 0011051300400016 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0592 = 259924190363648;
// N_GEN 0826 termas.lst:819 OBJECT 7306312102200000 [PROVED]
static const long long W_0593 = 549767086662;
// N_GEN 0827 termas.lst:821 OBJECT 0010000053001106 [PROVED]
static const long long W_0594 = 176471912743494;
// N_GEN 0829 termas.lst:823 OBJECT 5010002153001106 [PROVED]
static const long long W_0595 = 176471912743509;
// N_GEN 0831 termas.lst:825 OBJECT 5010002153001125 [PROVED]
static const long long W_0596 = 176471912743494;
// N_GEN 0833 termas.lst:827 OBJECT 5010002153001106 [PROVED]
static const long long W_0597 = 189125764907008;
// N_GEN 0835 termas.lst:829 OBJECT 5300110602200000 [PROVED]
static const long long W_0598 = 240127175190102;
// N_GEN 0842 termas.lst:837 OBJECT 6646236676463126 [PROVED]
static const long long W_0599 = 9895620175267;
// N_GEN 0844 termas.lst:840 OBJECT 0220000073162643 [PROVED]
static const long long W_0600 = 188576008614015;
// N_GEN 0845 termas.lst:841 OBJECT 5270110600330177 [PROVED]
static const long long W_0601 = 176472096505882;
// N_GEN 0847 termas.lst:843 OBJECT 5010003450000032 [PROVED]
static const long long W_0602 = 176472186806368;
// N_GEN 0849 termas.lst:845 OBJECT 5010004200360140 [PROVED]
static const long long W_0603 = 623273705486;
// N_GEN 0851 termas.lst:847 OBJECT 0011043600400016 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0604 = 259924391690240;
// N_GEN 0853 termas.lst:849 OBJECT 7306313502200000 [PROVED]
static const long long W_0605 = 9895615922758;
// N_GEN 0857 termas.lst:854 OBJECT 0220000053001106 [PROVED]
static const long long W_0606 = 257834699457133;
// N_GEN 0859 termas.lst:856 OBJECT 7247772153001155 [PROVED]
static const long long W_0607 = 9895615922758;
// N_GEN 0861 termas.lst:858 OBJECT 0220000053001106 [PROVED]
static const long long W_0608 = 176472197956240;
// N_GEN 0863 termas.lst:862 OBJECT 5010004253001220 [PROVED]
static const long long W_0609 = 9895615922758;
// N_GEN 0865 termas.lst:864 OBJECT 0220000053001106 [PROVED]
static const long long W_0610 = 9895615922758;
// N_GEN 0872 termas.lst:871 OBJECT 0220000053001106 [PROVED]
static const long long W_0611 = 9895615922758;
// N_GEN 0874 termas.lst:873 OBJECT 0220000053001106 [PROVED]
static const long long W_0612 = 176472197956256;
// N_GEN 0876 termas.lst:875 OBJECT 5010004253001240 [PROVED]
static const long long W_0613 = 176472197956267;
// N_GEN 0878 termas.lst:877 OBJECT 5010004253001253 [PROVED]
static const long long W_0614 = 549767086662;
// N_GEN 0894 termas.lst:893 OBJECT 0010000053001106 [PROVED]
static const long long W_0615 = 549767086662;
// N_GEN 0896 termas.lst:895 OBJECT 0010000053001106 [PROVED]
static const long long W_0616 = 549767086662;
// N_GEN 0898 termas.lst:897 OBJECT 0010000053001106 [PROVED]
static const long long W_0617 = 549767086662;
// N_GEN 0900 termas.lst:899 OBJECT 0010000053001106 [PROVED]
static const long long W_0618 = 549767086662;
// N_GEN 0902 termas.lst:901 OBJECT 0010000053001106 [PROVED]
static const long long W_0619 = 549767086662;
// N_GEN 0904 termas.lst:903 OBJECT 0010000053001106 [PROVED]
static const long long W_0620 = 549767086662;
// N_GEN 0906 termas.lst:905 OBJECT 0010000053001106 [PROVED]
static const long long W_0621 = 176472186806368;
// N_GEN 0935 termas.lst:936 OBJECT 5010004200360140 [PROVED]
static const long long W_0622 = 176547124216204;
// N_GEN 0938 termas.lst:939 OBJECT 5011062450000614 [PROVED]
static const long long W_0623 = 176472186806360;
// N_GEN 0940 termas.lst:941 OBJECT 5010004200360130 [PROVED]
static const long long W_0624 = 176547141046668;
// N_GEN 0942 termas.lst:943 OBJECT 5011062550150614 [PROVED]
static const long long W_0625 = 175928504811520;
// N_GEN 0944 termas.lst:945 OBJECT 5000061402200000 [PROVED]
static const long long W_0626 = 185822462640175;
// N_GEN 0945 termas.lst:947 OBJECT 5220045170100057 [PROVED]
static const long long W_0627 = 176615699026038;
// N_GEN 0947 termas.lst:949 OBJECT 5012061400110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0628 = 188027493148274;
// N_GEN 0949 termas.lst:951 OBJECT 5260121773763162 [PROVED]
static const long long W_0629 = 5011220279296;
// N_GEN 0954 termas.lst:956 OBJECT 0110730400230000 [TESTED] N2 L:
// +МОТТ/СЛОN=076775 +literal 00307 +extra 00000
static const long long W_0630 = 2199273760395;
// N_GEN 0956 termas.lst:958 OBJECT 0040001673463213 [PROVED]
static const long long W_0631 = 258385216048836;
// N_GEN 0958 termas.lst:960 OBJECT 7257777701107304 [TESTED] N2 R:
// +МОТТ/СЛОN=076775 +literal 00307 +extra 00000
static const long long W_0632 = 246978923728580;
// N_GEN 0977 termas.lst:979 OBJECT 7012010301007304 [TESTED] N2 R:
// +МОТТ/СЛОN=076775 +literal 00307 +extra 00000
static const long long W_0633 = 5011620810819;
// N_GEN 0982 termas.lst:984 OBJECT 0110733370150103 [TESTED] N2 L:
// +МОТТ/ШКАС=077023 +literal 00310 +extra 00000
static const long long W_0634 = 4461850296419;
// N_GEN 0984 termas.lst:986 OBJECT 0100733300100143 [TESTED] N2 L:
// +МОТТ/ШКАС=077023 +literal 00310 +extra 00000
static const long long W_0635 = 246311922205068;
// N_GEN 0989 termas.lst:993 OBJECT 7000236650100614 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +literal 00001 +extra 00000
static const long long W_0636 = 185822462607360;
// N_GEN 0994 termas.lst:998 OBJECT 5220045170000000 [PROVED]
static const long long W_0637 = 176478270558613;
// N_GEN 1006 termas.lst:1010 OBJECT 5010061450110625 [PROVED]
static const long long W_0638 = 2199275036694;
// N_GEN 1008 termas.lst:1012 OBJECT 0040001700360026 [PROVED]
static const long long W_0639 = 247205279565046;
// N_GEN 1010 termas.lst:1014 OBJECT 7015236670002366 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +literal 00001 +extra 50000
static const long long W_0640 = 2336697135218;
// N_GEN 1012 termas.lst:1016 OBJECT 0042001600130162 [PROVED]
static const long long W_0641 = 895029871958;
// N_GEN 1014 termas.lst:1018 OBJECT 0015014374002526 [TESTED] N2 R:
// +ДИСП70/ТАС=002445 +literal 00061 +extra 00000
static const long long W_0642 = 552188633107;
// N_GEN 1019 termas.lst:1023 OBJECT 0010022100360023 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0643 = 264799077270870;
// N_GEN 1021 termas.lst:1025 OBJECT 7415252674002526 [TESTED] N2 L:
// +ДИСП70/ТАС=002445 +literal 00061 +extra 50000
static const long long W_0644 = 9895619132835;
// N_GEN 1023 termas.lst:1028 OBJECT 0220000067176643 [TESTED] N2 R:
// +МОТТ/ПИЛОТ=076530 +literal 00113 +extra 00000
static const long long W_0645 = 257835494080512;
// N_GEN 1024 termas.lst:1029 OBJECT 7250000102200000 [PROVED]
static const long long W_0646 = 176472197206421;
// N_GEN 1025 termas.lst:1031 OBJECT 5010004250110625 [PROVED]
static const long long W_0647 = 2062534312332;
// N_GEN 1027 termas.lst:1033 OBJECT 0036007050000614 [PROVED]
static const long long W_0648 = 176472186806344;
// N_GEN 1029 termas.lst:1035 OBJECT 5010004200360110 [PROVED]
static const long long W_0649 = 176547141046668;
// N_GEN 1031 termas.lst:1037 OBJECT 5011062550150614 [PROVED]
static const long long W_0650 = 185823301468160;
// N_GEN 1033 termas.lst:1039 OBJECT 5220053370000000 [PROVED]
static const long long W_0651 = 274878491656199;
// N_GEN 1085 termas.lst:1093 OBJECT 7640004266400007 [PROVED]
static const long long W_0652 = 549766299898;
// N_GEN 1087 termas.lst:1095 OBJECT 0010000050000372 [PROVED]
static const long long W_0653 = 176472197206418;
// N_GEN 1089 termas.lst:1097 OBJECT 5010004250110622 [PROVED]
static const long long W_0654 = 189127643955200;
// N_GEN 1093 termas.lst:1101 OBJECT 5300126602200000 [PROVED]
static const long long W_0655 = 257836293292678;
// N_GEN 1094 termas.lst:1103 OBJECT 7250006053001206 [PROVED]
static const long long W_0656 = 2062937002389;
// N_GEN 1104 termas.lst:1113 OBJECT 0036012050110625 [PROVED]
static const long long W_0657 = 2199269212456;
// N_GEN 1106 termas.lst:1115 OBJECT 0040001652200450 [PROVED]
static const long long W_0658 = 246840371642950;
// N_GEN 1108 termas.lst:1117 OBJECT 7010000052601106 [PROVED]
static const long long W_0659 = 2062802747788;
// N_GEN 1110 termas.lst:1121 OBJECT 0036011050000614 [PROVED]
static const long long W_0660 = 176472186806376;
// N_GEN 1112 termas.lst:1123 OBJECT 5010004200360150 [PROVED]
static const long long W_0661 = 176615710229062;
// N_GEN 1114 termas.lst:1125 OBJECT 5012061452701106 [PROVED]
static const long long W_0662 = 5011352358978;
// N_GEN 1116 termas.lst:1127 OBJECT 0110731370110102 [TESTED] N2 L:
// +МОТТ/ШЗНКТ=077003 +literal 00310 +extra 00000
static const long long W_0663 = 188577501974235;
// N_GEN 1118 termas.lst:1129 OBJECT 5270123701107333 [TESTED] N2 R:
// +МОТТ/ШКАС=077023 +literal 00310 +extra 00000
static const long long W_0664 = 247185079836738;
// N_GEN 1137 termas.lst:1148 OBJECT 7015010270120102 [PROVED]
static const long long W_0665 = 4461850562244;
// N_GEN 1139 termas.lst:1150 OBJECT 0100733301107304 [TESTED] N2 L:
// +МОТТ/ШКАС=077023 +literal 00310 +extra 00000
static const long long W_0666 = 246978906951364;
// N_GEN 1141 termas.lst:1152 OBJECT 7012010201007304 [TESTED] N2 R:
// +МОТТ/СЛОN=076775 +literal 00307 +extra 00000
static const long long W_0667 = 549770495221;
// N_GEN 1143 termas.lst:1154 OBJECT 0010000070002365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0668 = 185822445830144;
// N_GEN 1145 termas.lst:1156 OBJECT 5220045070000000 [PROVED]
static const long long W_0669 = 274878521442338;
// N_GEN 1147 termas.lst:1158 OBJECT 7640004450100042 [PROVED]
static const long long W_0670 = 176547091448501;
// N_GEN 1149 termas.lst:1160 OBJECT 5011062253001265 [PROVED]
static const long long W_0671 = 257285732172445;
// N_GEN 1153 termas.lst:1164 OBJECT 7240000053001235 [PROVED]
static const long long W_0672 = 2063071220117;
// N_GEN 1159 termas.lst:1170 OBJECT 0036013050110625 [PROVED]
static const long long W_0673 = 2199252435240;
// N_GEN 1161 termas.lst:1172 OBJECT 0040001552200450 [PROVED]
static const long long W_0674 = 229248185598534;
// N_GEN 1163 termas.lst:1174 OBJECT 6410000052601106 [PROVED]
static const long long W_0675 = 176477451620418;
// N_GEN 1165 termas.lst:1176 OBJECT 5010053364110102 [PROVED]
static const long long W_0676 = 188026263216475;
// N_GEN 1167 termas.lst:1178 OBJECT 5260110650120533 [PROVED]
static const long long W_0677 = 175927696490495;
// N_GEN 1169 termas.lst:1180 OBJECT 5000053366577777 [PROVED]
static const long long W_0678 = 176472186806352;
// N_GEN 1171 termas.lst:1182 OBJECT 5010004200360120 [PROVED]
static const long long W_0679 = 176547141046306;
// N_GEN 1173 termas.lst:1186 OBJECT 5011062550150042 [PROVED]
static const long long W_0680 = 620466078043;
// N_GEN 1175 termas.lst:1188 OBJECT 0011016652200533 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0681 = 228698434108974;
// N_GEN 1177 termas.lst:1190 OBJECT 6400000073177056 [TESTED] N2 R:
// +МОТТ/КЛЮЧТМ=077042 +literal 00014 +extra 00000
static const long long W_0682 = 189125764907008;
// N_GEN 1182 termas.lst:1195 OBJECT 5300110602200000 [PROVED]
static const long long W_0683 = 2063071220117;
// N_GEN 1187 termas.lst:1201 OBJECT 0036013050110625 [PROVED]
static const long long W_0684 = 2199268655138;
// N_GEN 1189 termas.lst:1203 OBJECT 0040001650100042 [PROVED]
static const long long W_0685 = 2062937002389;
// N_GEN 1191 termas.lst:1205 OBJECT 0036012050110625 [PROVED]
static const long long W_0686 = 176815784104054;
// N_GEN 1193 termas.lst:1207 OBJECT 5015004200110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0687 = 185823301513216;
// N_GEN 1195 termas.lst:1209 OBJECT 5220053370130000 [PROVED]
static const long long W_0688 = 185823301468160;
// N_GEN 1197 termas.lst:1211 OBJECT 5220053370000000 [PROVED]
static const long long W_0689 = 176477435908162;
// N_GEN 1199 termas.lst:1213 OBJECT 5010053270150102 [PROVED]
static const long long W_0690 = 175927675879508;
// N_GEN 1201 termas.lst:1215 OBJECT 5000053250100124 [PROVED]
static const long long W_0691 = 188576008536169;
// N_GEN 1203 termas.lst:1217 OBJECT 5270110600100151 [PROVED]
static const long long W_0692 = 1857081311814;
// N_GEN 1205 termas.lst:1219 OBJECT 0033014253001106 [PROVED]
static const long long W_0693 = 239693602553856;
// N_GEN 1215 termas.lst:1229 OBJECT 6640000402200000 [PROVED]
static const long long W_0694 = 175926038110222;
// N_GEN 1216 termas.lst:1231 OBJECT 5000037100420016 [PROVED]
static const long long W_0695 = 2062400147705;
// N_GEN 1218 termas.lst:1233 OBJECT 0036006050150371 [PROVED]
static const long long W_0696 = 175926038560768;
// N_GEN 1220 termas.lst:1235 OBJECT 5000037102200000 [PROVED]
static const long long W_0697 = 551678902518;
// N_GEN 1228 termas.lst:1244 OBJECT 0010016250000366 [PROVED]
static const long long W_0698 = 176472186806376;
// N_GEN 1230 termas.lst:1246 OBJECT 5010004200360150 [PROVED]
static const long long W_0699 = 895158845687;
// N_GEN 1232 termas.lst:1248 OBJECT 0015015350000367 [PROVED]
static const long long W_0700 = 2336690798840;
// N_GEN 1234 termas.lst:1252 OBJECT 0042001550000370 [PROVED]
static const long long W_0701 = 176471901593624;
// N_GEN 1236 termas.lst:1254 OBJECT 5010002100360030 [PROVED]
static const long long W_0702 = 176819401654521;
// N_GEN 1238 termas.lst:1256 OBJECT 5015037150000371 [PROVED]
static const long long W_0703 = 2336713990176;
// N_GEN 1240 termas.lst:1258 OBJECT 0042001700360040 [PROVED]
static const long long W_0704 = 176819401654521;
// N_GEN 1242 termas.lst:1260 OBJECT 5015037150000371 [PROVED]
static const long long W_0705 = 176473036784198;
// N_GEN 1244 termas.lst:1262 OBJECT 5010012452701106 [PROVED]
static const long long W_0706 = 551517532258;
// N_GEN 1246 termas.lst:1264 OBJECT 0010015100330142 [PROVED]
static const long long W_0707 = 189125764907008;
// N_GEN 1248 termas.lst:1266 OBJECT 5300110602200000 [PROVED]
static const long long W_0708 = 1857567096866;
// N_GEN 1253 termas.lst:1272 OBJECT 0033017750100042 [PROVED]
static const long long W_0709 = 2063339655573;
// N_GEN 1255 termas.lst:1274 OBJECT 0036015050110625 [PROVED]
static const long long W_0710 = 2199291363327;
// N_GEN 1257 termas.lst:1276 OBJECT 0040001776577777 [PROVED]
static const long long W_0711 = 185822463688704;
// N_GEN 1259 termas.lst:1278 OBJECT 5220045174100000 [PROVED]
static const long long W_0712 = 188026263207970;
// N_GEN 1261 termas.lst:1280 OBJECT 5260110650100042 [PROVED]
static const long long W_0713 = 2063195045902;
// N_GEN 1263 termas.lst:1282 OBJECT 0036014000400016 [PROVED]
static const long long W_0714 = 9895619127040;
// N_GEN 1265 termas.lst:1285 OBJECT 0220000067163400 [PROVED]
static const long long W_0715 = 189125764907008;
// N_GEN 1266 termas.lst:1286 OBJECT 5300110602200000 [PROVED]
static const long long W_0716 = 176473036784334;
// N_GEN 1276 termas.lst:1297 OBJECT 5010012452701316 [PROVED]
static const long long W_0717 = 551517532258;
// N_GEN 1278 termas.lst:1299 OBJECT 0010015100330142 [PROVED]
static const long long W_0718 = 186373909381120;
// N_GEN 1280 termas.lst:1301 OBJECT 5230061652400000 [PROVED]
static const long long W_0719 = 241892558700544;
// N_GEN 1282 termas.lst:1303 OBJECT 6700000002200000 [PROVED]
static const long long W_0720 = 176475754660567;
// N_GEN 1291 termas.lst:1313 OBJECT 5010036652601327 [PROVED]
static const long long W_0721 = 175923285098486;
// N_GEN 1293 termas.lst:1317 OBJECT 5000012472477766 [PROVED]
static const long long W_0722 = 185821623779338;
// N_GEN 1298 termas.lst:1322 OBJECT 5220036770100012 [PROVED]
static const long long W_0723 = 185819056832522;
// N_GEN 1300 termas.lst:1324 OBJECT 5220013670000012 [PROVED]
static const long long W_0724 = 263774644764672;
// N_GEN 1302 termas.lst:1326 OBJECT 7376332200100000 [PROVED]
static const long long W_0725 = 175926003164583;
// N_GEN 1307 termas.lst:1331 OBJECT 5000036673162647 [PROVED]
static const long long W_0726 = 189125110595584;
// N_GEN 1311 termas.lst:1335 OBJECT 5300103702200000 [PROVED]
static const long long W_0727 = 176477404528653;
// N_GEN 1316 termas.lst:1341 OBJECT 5010053100400015 [PROVED]
static const long long W_0728 = 188578558938832;
// N_GEN 1318 termas.lst:1343 OBJECT 5270133601107320 [TESTED] N2 R:
// +МОТТ/П215=077320 +extra 00000
static const long long W_0729 = 176614877208283;
// N_GEN 1320 termas.lst:1345 OBJECT 5012053301117333 [TESTED] N2 R:
// +МОТТ/ШКАС=077023 +literal 00310 +extra 10000
static const long long W_0730 = 176546156052480;
// N_GEN 1322 termas.lst:1347 OBJECT 5011053272600000 [PROVED]
static const long long W_0731 = 1305670189069;
// N_GEN 1324 termas.lst:1349 OBJECT 0023000000400015 [PROVED]
static const long long W_0732 = 240793029845005;
// N_GEN 1326 termas.lst:1351 OBJECT 6657777700420015 [PROVED]
static const long long W_0733 = 175927649173504;
// N_GEN 1328 termas.lst:1353 OBJECT 5000053102200000 [PROVED]
static const long long W_0734 = 551678902356;
// N_GEN 1329 termas.lst:1355 OBJECT 0010016250000124 [PROVED]
static const long long W_0735 = 239645869342720;
// N_GEN 1331 termas.lst:1357 OBJECT 6637234672400000 [TESTED] N2 L:
// +КИТ/ТБЛ=072366 -literal 00020 +extra 00000
static const long long W_0736 = 256735980355584;
// N_GEN 1333 termas.lst:1359 OBJECT 7230000072200000 [PROVED]
static const long long W_0737 = 274877907533824;
// N_GEN 1335 termas.lst:1361 OBJECT 7640000002200000 [PROVED]
static const long long W_0738 = 264432697598008;
// N_GEN 1337 termas.lst:1364 OBJECT 7410001100360070 [PROVED]
static const long long W_0739 = 263882941763584;
// N_GEN 1339 termas.lst:1366 OBJECT 7400001100310000 [PROVED]
static const long long W_0740 = 175928515461865;
// N_GEN 1341 termas.lst:1368 OBJECT 5000061452701351 [PROVED]
static const long long W_0741 = 176477451636803;
// N_GEN 1343 termas.lst:1370 OBJECT 5010053364150103 [PROVED]
static const long long W_0742 = 175927682170880;
// N_GEN 1345 termas.lst:1372 OBJECT 5000053300100000 [PROVED]
static const long long W_0743 = 175928514707801;
// N_GEN 1347 termas.lst:1374 OBJECT 5000061450000531 [PROVED]
static const long long W_0744 = 189128667365376;
// N_GEN 1349 termas.lst:1376 OBJECT 5300136302200000 [PROVED]
static const long long W_0745 = 264432708715251;
// N_GEN 1350 termas.lst:1378 OBJECT 7410001152701363 [PROVED]
static const long long W_0746 = 246840360480882;
// N_GEN 1352 termas.lst:1382 OBJECT 7010000000130162 [PROVED]
static const long long W_0747 = 246290604666998;
// N_GEN 1354 termas.lst:1384 OBJECT 7000000000130166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0748 = 246977849757848;
// N_GEN 1356 termas.lst:1386 OBJECT 7012000300110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0749 = 188578924627190;
// N_GEN 1358 termas.lst:1388 OBJECT 5270136364102366 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +literal 00001 +extra 00000
static const long long W_0750 = 619811930867;
// N_GEN 1360 termas.lst:1390 OBJECT 0011011752701363 [PROVED]
static const long long W_0751 = 246840388420337;
// N_GEN 1362 termas.lst:1392 OBJECT 7010000152601361 [PROVED]
static const long long W_0752 = 233117514990323;
// N_GEN 1364 termas.lst:1394 OBJECT 6500234653001363 [TESTED] N2 L:
// +КИТ/ТБЛ=072366 -literal 00020 +extra 00000
static const long long W_0753 = 246840360480886;
// N_GEN 1366 termas.lst:1396 OBJECT 7010000000130166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0754 = 620469682176;
// N_GEN 1368 termas.lst:1398 OBJECT 0011016670000000 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0755 = 185822461591552;
// N_GEN 1373 termas.lst:1403 OBJECT 5220045164100000 [PROVED]
static const long long W_0756 = 2062802747486;
// N_GEN 1375 termas.lst:1405 OBJECT 0036011050000136 [PROVED]
static const long long W_0757 = 185822461591552;
// N_GEN 1377 termas.lst:1407 OBJECT 5220045164100000 [PROVED]
static const long long W_0758 = 2061997441120;
// N_GEN 1379 termas.lst:1409 OBJECT 0036003050000140 [PROVED]
static const long long W_0759 = 176478260158496;
// N_GEN 1381 termas.lst:1411 OBJECT 5010061400360040 [PROVED]
static const long long W_0760 = 176816834740320;
// N_GEN 1383 termas.lst:1413 OBJECT 5015014050000140 [PROVED]
static const long long W_0761 = 257721069883406;
// N_GEN 1385 termas.lst:1415 OBJECT 7246253464450016 [PROVED]
static const long long W_0762 = 246840371642911;
// N_GEN 1387 termas.lst:1417 OBJECT 7010000052601037 [PROVED]
static const long long W_0763 = 757893992566;
// N_GEN 1389 termas.lst:1419 OBJECT 0013016600110166 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0764 = 188575364710746;
// N_GEN 1391 termas.lst:1421 OBJECT 5270103750100532 [PROVED]
static const long long W_0765 = 229592909520963;
// N_GEN 1393 termas.lst:1423 OBJECT 6415010364120103 [PROVED]
static const long long W_0766 = 175927665393664;
// N_GEN 1395 termas.lst:1425 OBJECT 5000053200100000 [PROVED]
static const long long W_0767 = 175927659856415;
// N_GEN 1397 termas.lst:1427 OBJECT 5000053153001037 [PROVED]
static const long long W_0768 = 5011454070851;
// N_GEN 1410 termas.lst:1440 OBJECT 0110732174110103 [TESTED] N2 L:
// +МОТТ/П215=077320 +literal 00001 +extra 00000
static const long long W_0769 = 241342802436109;
// N_GEN 1412 termas.lst:1442 OBJECT 6670000000420015 [PROVED]
static const long long W_0770 = 175934946811915;
// N_GEN 1414 termas.lst:1446 OBJECT 5000141400420013 [PROVED]
static const long long W_0771 = 4378992652;
// N_GEN 1416 termas.lst:1448 OBJECT 0000040500420014 [TESTED] N2 L:
// +ДИСП70/Р=000405 +extra 00000
static const long long W_0772 = 13249413120;
// N_GEN 1418 termas.lst:1450 OBJECT 0000142556400000 [TESTED] N2 L:
// +ДИСП70/Р1=001425 +extra 00000
static const long long W_0773 = 222101348950030;
// N_GEN 1420 termas.lst:1452 OBJECT 6240000000420016 [PROVED]
static const long long W_0774 = 197964066496097;
// N_GEN 1422 termas.lst:1454 OBJECT 5500603167117141 [TESTED] N2 L:
// +МОТТ/R=076031 +extra 00000
static const long long W_0775 = 13729618526208;
// N_GEN 1424 termas.lst:1456 OBJECT 0307625502200000 [TESTED] N2 L:
// +МОТТ/ПОСОБЛ=076175 +literal 00060 +extra 00000
static const long long W_0776 = 186380321423360;
// N_GEN 1425 termas.lst:1458 OBJECT 5230141466400000 [PROVED]
static const long long W_0777 = 10449751506944;
// N_GEN 1427 termas.lst:1460 OBJECT 0230040556400000 [TESTED] N2 L:
// +ДИСП70/Р=000405 +extra 00000
static const long long W_0778 = 10458610925568;
// N_GEN 1429 termas.lst:1462 OBJECT 0230142562400000 [TESTED] N2 L:
// +ДИСП70/Р1=001425 +extra 00000
static const long long W_0779 = 241892558700544;
// N_GEN 1431 termas.lst:1464 OBJECT 6700000002200000 [PROVED]
static const long long W_0780 = 0;
// N_GEN termas.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0781 = 240125463914253;
// N_GEN 1449 termas.lst:1483 OBJECT 6646222076463415 [PROVED]
static const long long W_0782 = 9895620175267;
// N_GEN 1453 termas.lst:1488 OBJECT 0220000073162643 [PROVED]
static const long long W_0783 = 188576019021852;
// N_GEN 1454 termas.lst:1489 OBJECT 5270110650100034 [PROVED]
static const long long W_0784 = 175922296762495;
// N_GEN 1477 termas.lst:1514 OBJECT 5000003200330177 [PROVED]
static const long long W_0785 = 257834655219712;
// N_GEN 1479 termas.lst:1516 OBJECT 7247771702200000 [PROVED]
static const long long W_0786 = 185818016677937;
// N_GEN 1480 termas.lst:1518 OBJECT 5220004070100061 [PROVED]
static const long long W_0787 = 185819912470577;
// N_GEN 1482 termas.lst:1520 OBJECT 5220022170000061 [PROVED]
static const long long W_0788 = 263775718506496;
// N_GEN 1484 termas.lst:1522 OBJECT 7376342200100000 [PROVED]
static const long long W_0789 = 188026263175312;
// N_GEN 1486 termas.lst:1524 OBJECT 5260110650000220 [PROVED]
static const long long W_0790 = 1305670111320;
// N_GEN 1488 termas.lst:1526 OBJECT 0023000000150130 [PROVED]
static const long long W_0791 = 9895620151724;
// N_GEN 1490 termas.lst:1529 OBJECT 0220000073104654 [TESTED] N2 R:
// +ДИСП70/ВЕТКА=004654 +extra 00000
static const long long W_0792 = 189125764907008;
// N_GEN 1491 termas.lst:1530 OBJECT 5300110602200000 [PROVED]
static const long long W_0793 = 176474903216128;
// N_GEN 1496 termas.lst:1536 OBJECT 5010030372600000 [PROVED]
static const long long W_0794 = 175923285098447;
// N_GEN 1498 termas.lst:1538 OBJECT 5000012472477717 [PROVED]
static const long long W_0795 = 185820768141361;
// N_GEN 1503 termas.lst:1543 OBJECT 5220030470100061 [PROVED]
static const long long W_0796 = 185819056832561;
// N_GEN 1505 termas.lst:1545 OBJECT 5220013670000061 [PROVED]
static const long long W_0797 = 263775869501440;
// N_GEN 1507 termas.lst:1547 OBJECT 7376343300100000 [PROVED]
static const long long W_0798 = 175925147526567;
// N_GEN 1509 termas.lst:1549 OBJECT 5000030373162647 [PROVED]
static const long long W_0799 = 549755891712;
// N_GEN 1511 termas.lst:1551 OBJECT 0010000000230000 [PROVED]
static const long long W_0800 = 894828317100;
// N_GEN 1513 termas.lst:1553 OBJECT 0015012773104654 [TESTED] N2 R:
// +ДИСП70/ВЕТКА=004654 +extra 00000
static const long long W_0801 = 189125110595584;
// N_GEN 1515 termas.lst:1555 OBJECT 5300103702200000 [PROVED]
static const long long W_0802 = 2336641147904;
// N_GEN 1520 termas.lst:1561 OBJECT 0042001252462000 [PROVED]
static const long long W_0803 = 175928521031680;
// N_GEN 1522 termas.lst:1563 OBJECT 5000061500100000 [PROVED]
static const long long W_0804 = 10464989843522;
// N_GEN 1530 termas.lst:1571 OBJECT 0230222200110102 [TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0805 = 188030497464334;
// N_GEN 1532 termas.lst:1573 OBJECT 5260150300420016 [PROVED]
static const long long W_0806 = 628994736142;
// N_GEN 1534 termas.lst:1577 OBJECT 0011116300400016 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0807 = 259927797465088;
// N_GEN 1536 termas.lst:1579 OBJECT 7306345002200000 [PROVED]
static const long long W_0808 = 176474043450160;
// N_GEN 1537 termas.lst:1581 OBJECT 5010022053001460 [PROVED]
static const long long W_0809 = 569278989107;
// N_GEN 1539 termas.lst:1583 OBJECT 0010221353001463 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0810 = 549767086901;
// N_GEN 1541 termas.lst:1585 OBJECT 0010000053001465 [PROVED]
static const long long W_0811 = 551679689527;
// N_GEN 1543 termas.lst:1587 OBJECT 0010016253001467 [PROVED]
static const long long W_0812 = 551595803450;
// N_GEN 1545 termas.lst:1589 OBJECT 0010015553001472 [PROVED]
static const long long W_0813 = 549767086915;
// N_GEN 1553 termas.lst:1597 OBJECT 0010000053001503 [PROVED]
static const long long W_0814 = 549767086915;
// N_GEN 1555 termas.lst:1599 OBJECT 0010000053001503 [PROVED]
static const long long W_0815 = 549767086915;
// N_GEN 1557 termas.lst:1601 OBJECT 0010000053001503 [PROVED]
static const long long W_0816 = 188030491623569;
// N_GEN 1563 termas.lst:1607 OBJECT 5260150252200221 [PROVED]
static const long long W_0817 = 229248174392459;
// N_GEN 1565 termas.lst:1609 OBJECT 6410000000002213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0818 = 189130009542656;
// N_GEN 1567 termas.lst:1611 OBJECT 5300150302200000 [PROVED]
static const long long W_0819 = 185820767059968;
// N_GEN 1572 termas.lst:1617 OBJECT 5220030464000000 [PROVED]
static const long long W_0820 = 189130009542656;
// N_GEN 1574 termas.lst:1619 OBJECT 5300150302200000 [PROVED]
static const long long W_0821 = 175924291888551;
// N_GEN 1579 termas.lst:1625 OBJECT 5000022073162647 [PROVED]
static const long long W_0822 = 189130009542656;
// N_GEN 1581 termas.lst:1627 OBJECT 5300150302200000 [PROVED]
static const long long W_0823 = 175925142519892;
// N_GEN 1586 termas.lst:1633 OBJECT 5000030350100124 [PROVED]
static const long long W_0824 = 188580253171817;
// N_GEN 1588 termas.lst:1635 OBJECT 5270150300100151 [PROVED]
static const long long W_0825 = 1857081312067;
// N_GEN 1590 termas.lst:1637 OBJECT 0033014253001503 [PROVED]
static const long long W_0826 = 175928504360975;
// N_GEN 1597 termas.lst:1646 OBJECT 5000061400420017 [PROVED]
static const long long W_0827 = 175928552095729;
// N_GEN 1599 termas.lst:1648 OBJECT 5000061666477761 [PROVED]
static const long long W_0828 = 176478260088921;
// N_GEN 1601 termas.lst:1650 OBJECT 5010061400150131 [PROVED]
static const long long W_0829 = 9895620151724;
// N_GEN 1607 termas.lst:1657 OBJECT 0220000073104654 [TESTED] N2 R:
// +ДИСП70/ВЕТКА=004654 +extra 00000
static const long long W_0830 = 176478260080754;
// N_GEN 1608 termas.lst:1658 OBJECT 5010061400130162 [PROVED]
static const long long W_0831 = 175928518895420;
// N_GEN 1610 termas.lst:1660 OBJECT 5000061467763474 [PROVED]
static const long long W_0832 = 186373914624000;
// N_GEN 1612 termas.lst:1662 OBJECT 5230061676400000 [PROVED]
static const long long W_0833 = 189130009542656;
// N_GEN 1614 termas.lst:1664 OBJECT 5300150302200000 [PROVED]
static const long long W_0834 = 257285748949828;
// N_GEN 1643 termas.lst:1694 OBJECT 7240000153001504 [PROVED]
static const long long W_0835 = 257285721489408;
// N_GEN 1648 termas.lst:1699 OBJECT 7240000002200000 [PROVED]
static const long long W_0836 = 186373892603904;
// N_GEN 1649 termas.lst:1701 OBJECT 5230061552400000 [PROVED]
static const long long W_0837 = 13194140123136;
// N_GEN 1651 termas.lst:1703 OBJECT 0300000002200000 [PROVED]
static const long long W_0838 = 240127175190342;
// N_GEN 1697 termas.lst:1752 OBJECT 6646236676463506 [PROVED]
static const long long W_0839 = 9895620175267;
// N_GEN 1699 termas.lst:1755 OBJECT 0220000073162643 [PROVED]
static const long long W_0840 = 188576008614015;
// N_GEN 1700 termas.lst:1756 OBJECT 5270110600330177 [PROVED]
static const long long W_0841 = 176472186806368;
// N_GEN 1702 termas.lst:1758 OBJECT 5010004200360140 [PROVED]
static const long long W_0842 = 628994736142;
// N_GEN 1704 termas.lst:1760 OBJECT 0011116300400016 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0843 = 259928401444864;
// N_GEN 1706 termas.lst:1762 OBJECT 7306351402200000 [PROVED]
static const long long W_0844 = 549767086662;
// N_GEN 1710 termas.lst:1767 OBJECT 0010000053001106 [PROVED]
static const long long W_0845 = 549767086662;
// N_GEN 1712 termas.lst:1771 OBJECT 0010000053001106 [PROVED]
static const long long W_0846 = 176471912743765;
// N_GEN 1714 termas.lst:1773 OBJECT 5010002153001525 [PROVED]
static const long long W_0847 = 549767086931;
// N_GEN 1716 termas.lst:1775 OBJECT 0010000053001523 [PROVED]
static const long long W_0848 = 176471912743494;
// N_GEN 1718 termas.lst:1777 OBJECT 5010002153001106 [PROVED]
static const long long W_0849 = 274879629493078;
// N_GEN 1720 termas.lst:1779 OBJECT 7640014653001526 [PROVED]
static const long long W_0850 = 549767086938;
// N_GEN 1722 termas.lst:1781 OBJECT 0010000053001532 [PROVED]
static const long long W_0851 = 2062271774820;
// N_GEN 1750 termas.lst:1809 OBJECT 0036005076400144 [PROVED]
static const long long W_0852 = 257285799281333;
// N_GEN 1752 termas.lst:1811 OBJECT 7240000453001265 [PROVED]
static const long long W_0853 = 189125764907008;
// N_GEN 1764 termas.lst:1823 OBJECT 5300110602200000 [PROVED]
static const long long W_0854 = 176471946232664;
// N_GEN 1770 termas.lst:1830 OBJECT 5010002352601530 [PROVED]
static const long long W_0855 = 549767086773;
// N_GEN 1772 termas.lst:1832 OBJECT 0010000053001265 [PROVED]
static const long long W_0856 = 549755944974;
// N_GEN 1774 termas.lst:1836 OBJECT 0010000000400016 [PROVED]
static const long long W_0857 = 189127627177984;
// N_GEN 1776 termas.lst:1838 OBJECT 5300126502200000 [PROVED]
static const long long W_0858 = 189125764907008;
// N_GEN 1782 termas.lst:1845 OBJECT 5300110602200000 [PROVED]
static const long long W_0859 = 259484744744960;
// N_GEN 1831 termas.lst:1895 OBJECT 7300000002200000 [PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "!^")) return 0xdb;
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, ",^")) return 0x8d;
    if (!strcmp(tok, ".^")) return 0x8e;
    if (!strcmp(tok, "/^")) return 0x8c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ";")) return 0x16;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "U^")) return 0xc9;
    if (!strcmp(tok, "Z^")) return 0xcc;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "К^")) return 0xaa;
    if (!strcmp(tok, "М^")) return 0xac;
    if (!strcmp(tok, "Я^")) return 0xbe;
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
    // === SECTION: ВХПУСК ===
    // --- WORD 0000 @ 062000 ---
// GENERATED/FROM-LST termas.lst:77 N_GEN 0136 КОМАНДА 00 042 0012 ВХПУСК СЧИ
// М12 ВХОД ПРИ ПУСКЕ СИСТЕМЫ
// GENERATED/FROM-LST termas.lst:78 N_GEN 0137 КОМАНДА 12 24 62000 УИА
// ТЕРМАС(М12)
// COMMENT-SOURCE termas.be:12 С Е Т Ь   Э В М   Н Е Р П А         *
// COMMENT-SOURCE termas.be:13 ------------------------------------------*
// COMMENT-SOURCE termas.be:14 ДРАЙВЕР СИСТЕМЫ СВЯЗИ БЭСМ-6 <--> МАМС  *
// COMMENT-SOURCE termas.be:15 ЧАСТЬ 1.                                *
// COMMENT-SOURCE termas.be:21 СОГЛАШЕНИЯ ПРИ РАБОТЕ С МОДУЛЕМ  Т Е Р М А С
// COMMENT-SOURCE termas.be:24 1.РАСПОЛОЖЕНИЕ В ПАМЯТИ
// COMMENT-SOURCE termas.be:25 1.1.ТЕРМАС ЯВЛЯЕТСЯ РЕЗИДЕНТОМ ОС ДИСПАК
// COMMENT-SOURCE termas.be:26 1.2.ЗАГРУЖАЕТСЯ ПРИ ВЫЗОВЕ СИСТЕМЫ
// COMMENT-SOURCE termas.be:27 1.3.ЗА БАЗИРОВАНИЕМ СЛЕДИТ САМ
// COMMENT-SOURCE termas.be:28 2.ОБРАЩЕНИЕ К ТЕРМАСУ
// COMMENT-SOURCE termas.be:29 2.1.ОБРАЩЕНИЕ ПРОИЗВОДИТСЯ ЧЕРЕЗ ФИКСИРОВАННЫЕ
// COMMENT-SOURCE termas.be:30 ЯЧЕЙКИ. ДЛЯ УДОБСТВА ВСЕ ВХОДНЫЕ ТОЧКИ
// COMMENT-SOURCE termas.be:31 ОПИСАНЫ "ВХОДН" (СМ. ПЕРЕКЛЮЧАТЕЛЬ РАБОТ)
// COMMENT-SOURCE termas.be:32 2.2.ПРИ ЗАГРУЗКЕ СИСТЕМЫ НЕОБХОДИМО ОБРАТИТЬСЯ
// COMMENT-SOURCE termas.be:33 К ТЕРМАСУ (ТОЧКА "ВХПУСК"). ПО ЭТОЙ РАБОТЕ
// COMMENT-SOURCE termas.be:34 ТЕРМАС ОБЯЗАН УСТАНОВИТЬ АДРЕСА ПЕРЕХОДОВ
// COMMENT-SOURCE termas.be:35 В ПЕРЕКЛЮЧАТЕЛЕ ПРЕРЫВАНИЙ И СФОРМИРОВАТЬ
// COMMENT-SOURCE termas.be:36 НЕОБХОДИМЫЕ ДЛЯ СВОЕЙ РАБОТЫ ЯЧЕЙКИ
// COMMENT-SOURCE termas.be:37 2.3.КАЖДЫЙ ВИД РАБОТЫ ОПИСАН В ПЕРЕКЛЮЧАТЕЛЕ
// COMMENT-SOURCE termas.be:39 ИСПОЛЬЗУЕМЫЕ РЕГИСТРЫ:
// COMMENT-SOURCE termas.be:40 10 Р ПРП - ПРЕРЫВАНИЕ ПО ВЫВОДУ
// COMMENT-SOURCE termas.be:41 12 Р ПРП - ПРЕРЫВАНИЕ ПО ВВОДУ
// COMMENT-SOURCE termas.be:42 7 Р РГ КВУ (033 4102) - ГОТОВНОСТЬ ВВОДА
// COMMENT-SOURCE termas.be:43 8 Р РГ КВУ (033 4102) - ГОТОВНОСТЬ ВЫВОДА
// COMMENT-SOURCE termas.be:45 ИСПОЛЬЗУЕМЫЕ КОМАНДЫ:
// COMMENT-SOURCE termas.be:46 033 0174 - ВЫВОД БАЙТА
// COMMENT-SOURCE termas.be:47 033 4174 - ВВОД БАЙТА
// COMMENT-SOURCE termas.be:48 033 0176 - УСТАНОВКА СИГНАЛА ВДЗП
// COMMENT-SOURCE termas.be:51 П А Р А М Е Т Р Ы   Т Р А Н С Л Я Ц И И
// COMMENT-SOURCE termas.be:55 !ДАЛЕЕ ТОЛЬКО BEPCИЯ ИTM
// COMMENT-SOURCE termas.be:56 !ВЕРСИЮ ДЛЯ ИПМ СМ. ОТДЕЛЬНО /ИЛЬИН/
// COMMENT-SOURCE termas.be:60 ** ВХОДНЫЕ МЕТКИ
// PROVENANCE lst-code PROVED  OBJECT 0042001252462000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 062001 ---
// GENERATED/FROM-LST termas.lst:81 N_GEN 0138 КОМАНДА 12 000 0615 62615 ЗП ИР12
// GENERATED/FROM-LST termas.lst:82 N_GEN 0139 КОМАНДА 12 30 00676 62676 ПБ ПУСК
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000061553000676
    // TEXT А^ 1 ,^ М^ 1 Я^
    emit_text_word(TEXT_00, f);
    // === SECTION: ВХВВ ===
    // --- WORD 0002 @ 062002 ---
// GENERATED/FROM-LST termas.lst:83 N_GEN 0140 КОМАНДА 00 042 0012 ВХВВ СЧИ М12
// ВХОД ПО ПРЕРЫВАНИЮ ПО ВВОДУ
// GENERATED/FROM-LST termas.lst:84 N_GEN 0141 КОМАНДА 12 24 62000 УИА
// ТЕРМАС(М12)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001252462000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 062003 ---
// GENERATED/FROM-LST termas.lst:85 N_GEN 0142 КОМАНДА 12 000 0615 62615 ЗП ИР12
// GENERATED/FROM-LST termas.lst:86 N_GEN 0143 КОМАНДА 12 30 00732 62732 ПБ ПРВВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000061553000732
    emit_word(W_0003, f);
    // === SECTION: ВХВЫВ ===
    // --- WORD 0004 @ 062004 ---
// GENERATED/FROM-LST termas.lst:87 N_GEN 0144 КОМАНДА 00 042 0012 ВХВЫВ СЧИ М12
// ВХОД ПО ПРЕРЫВАНИЮ ПО ВЫВОДУ
// GENERATED/FROM-LST termas.lst:88 N_GEN 0145 КОМАНДА 12 24 62000 УИА
// ТЕРМАС(М12)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001252462000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 062005 ---
// GENERATED/FROM-LST termas.lst:89 N_GEN 0146 КОМАНДА 12 000 0615 62615 ЗП ИР12
// GENERATED/FROM-LST termas.lst:90 N_GEN 0147 КОМАНДА 12 30 01031 63031 ПБ
// ПРВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000061553001031
    // TEXT А^ 1 ,^ М^ 2 *
    emit_text_word(TEXT_01, f);
    // === SECTION: ВХТАЙМ ===
    // --- WORD 0006 @ 062006 ---
// GENERATED/FROM-LST termas.lst:91 N_GEN 0148 КОМАНДА 00 042 0012 ВХТАЙМ СЧИ
// М12 ВХОД ПО ТАЙМЕРУ
// GENERATED/FROM-LST termas.lst:92 N_GEN 0149 КОМАНДА 12 24 62000 УИА
// ТЕРМАС(М12)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001252462000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 062007 ---
// GENERATED/FROM-LST termas.lst:93 N_GEN 0150 КОМАНДА 12 000 0615 62615 ЗП ИР12
// GENERATED/FROM-LST termas.lst:94 N_GEN 0151 КОМАНДА 12 30 00711 62711 ПБ
// ТАЙМЕР
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000061553000711
    // TEXT А^ 1 ,^ М^ 1 U^
    emit_text_word(TEXT_02, f);
    // === SECTION: ВХУСВД ===
    // --- WORD 0008 @ 062010 ---
// GENERATED/FROM-LST termas.lst:95 N_GEN 0152 КОМАНДА 00 042 0012 ВХУСВД СЧИ
// М12 УСТАНОВКА РАБОТЫ ПО ВЫВОДУ (ИЗ МОТТ’А)
// GENERATED/FROM-LST termas.lst:96 N_GEN 0153 КОМАНДА 12 24 62000 УИА
// ТЕРМАС(М12)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001252462000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 062011 ---
// GENERATED/FROM-LST termas.lst:97 N_GEN 0154 КОМАНДА 12 000 0616 62616 ЗП
// ИР12А
// GENERATED/FROM-LST termas.lst:98 N_GEN 0155 КОМАНДА 12 30 01314 63314 ПБ
// ВХМОТТ УСТАНОВКА РАБОТЫ ПО ВЫВОДУ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000061653001314
    // TEXT А^ 1 .^ М^ 2 Z^
    emit_text_word(TEXT_03, f);
    // === SECTION: О12ПРП ===
    // --- WORD 0010 @ 062012 ---
// GENERATED/FROM-LST termas.lst:99 N_GEN 0156 КОМАНДА 00 042 0012 О12ПРП СЧИ
// М12 !ДОП. ПРОЦЕДУРА
// GENERATED/FROM-LST termas.lst:100 N_GEN 0157 КОМАНДА 12 24 62000 УИА
// ТЕРМАС(М12)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001252462000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 062013 ---
// GENERATED/FROM-LST termas.lst:101 N_GEN 0158 КОМАНДА 12 000 0616 62616 ЗП
// ИР12А
// GENERATED/FROM-LST termas.lst:102 N_GEN 0159 КОМАНДА 00 33 00000  СТОП
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000061603300000
    // TEXT А^ 1 .^ , 0^ _
    emit_text_word(TEXT_04, f);
    // --- WORD 0012 @ 062014 ---
// GENERATED/FROM-LST termas.lst:103 N_GEN 0160 КОМАНДА 12 30 00012 62012 ПБ
// О12ПРП
// COMMENT-SOURCE termas.be:87 TAБЛИЦA CCЫЛОK HA ШKAЛЫ TИПA TEPMИHAЛОB
// COMMENT-SOURCE termas.be:88 ----------------------------------------
// COMMENT-SOURCE termas.be:89 !БЛОК НИЖЕ ОПУЩЕН
// COMMENT-SOURCE termas.be:91 KTИПT ЭKB 2
// COMMENT-SOURCE termas.be:92 TИПT HОП 0
// COMMENT-SOURCE termas.be:93 KОHK M16B'13' 15ИЭ-00-013
// COMMENT-SOURCE termas.be:94 KОHK A(ШHP)
// COMMENT-SOURCE termas.be:95 KОHK M16B'16' VDT-52130
// COMMENT-SOURCE termas.be:96 KОHK A(ШVD130)
// COMMENT-SOURCE termas.be:97 KОHK M16B'17' VT-340
// COMMENT-SOURCE termas.be:99 ЯЧEЙKИ ДЛЯ CTATИCTИKИ ПО ОШИБKAM
// COMMENT-SOURCE termas.be:100 ---------------------------------
// COMMENT-SOURCE termas.be:102 B CЛУЧAE BЫБPACЫBAHИЯ HEОБXОДИMО BЫБPОCИTЬ
// COMMENT-SOURCE termas.be:103 ОШПPП, BЫBОШ, BBОШ
// PROVENANCE lst-code PROVED  OBJECT 5300001202200000
    // TEXT М^ _ + 9 _ _
    emit_text_word(TEXT_05, f);
    // === SECTION: СТАТ1 ===
    // --- WORD 0013 @ 062015 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // === SECTION: СТАТ2 ===
    // --- WORD 0014 @ 062016 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // === SECTION: СТАТ3 ===
    // --- WORD 0015 @ 062017 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // === SECTION: СТАТ4 ===
    // --- WORD 0016 @ 062020 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // === SECTION: НОМАБ ===
    // --- WORD 0017 @ 062021 ---
// GENERATED/FROM-LST termas.lst:131 N_GEN 0187 КОМАНДА 0000000000 000001 НОМАБ
// КОНД В’1’ КОНД В’0’ НОМЕР АБОНЕНТА БЭСМ
// COMMENT-SOURCE termas.be:108 ИЛИ KОЛ-BE БAЙT
// COMMENT-SOURCE termas.be:110 П A P A M E T P Ы    Г E H E P A Ц И И
// COMMENT-SOURCE termas.be:111 ---------------------------------------
// PROVENANCE lst-data PROVED  OBJECT 0000000000000001
    // TEXT _ _ _ _ _ 1
    emit_text_word(TEXT_06, f);
    // === SECTION: ВРЕАРХ ===
    // --- WORD 0018 @ 062022 ---
// GENERATED/FROM-LST termas.lst:134 N_GEN 0190 КОМАНДА 0000000000 000001 ВРЕАРХ
// КОНД В’1’ КОНД В’0’ СЧЕТЧИК ВРЕМЕНИ
// COMMENT-SOURCE termas.be:114 ECЛИ HОMAБ=0 TО, ПPОИЗBОДИTCЯ
// COMMENT-SOURCE termas.be:115 ЗAПPОC HОMEPA AБОHEHTA ЭTОЙ ЭBM
// PROVENANCE lst-data PROVED  OBJECT 0000000000000001
    // TEXT _ _ _ _ _ 1
    emit_text_word(TEXT_07, f);
    // === SECTION: КЛТРМ ===
    // --- WORD 0019 @ 062023 ---
// COMMENT-SOURCE termas.be:117 APXИBHОЙ ЗAДAЧИ
// COMMENT-SOURCE termas.be:118 48 P = 1 - APXИBHУЮ ЗAДAЧУ HE KОHTPОЛИPОBATЬ
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // === SECTION: ВРЕВВ ===
    // --- WORD 0020 @ 062024 ---
// COMMENT-SOURCE termas.be:122 PAБОЧИE  ЯЧEЙKИ  BXОДHОГО KAHAЛA
// COMMENT-SOURCE termas.be:123 ----------------------------------
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // === SECTION: ППКВВ ===
    // --- WORD 0021 @ 062025 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // === SECTION: МВВ ===
    // --- WORD 0022 @ 062026 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // === SECTION: АЗБВВ ===
    // --- WORD 0023 @ 062027 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // === SECTION: СБВВ ===
    // --- WORD 0024 @ 062030 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0024, f);
    // === SECTION: М15ВВ ===
    // --- WORD 0025 @ 062031 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // === SECTION: АПГВВ ===
    // --- WORD 0026 @ 062032 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0026, f);
    // === SECTION: АПВВ ===
    // --- WORD 0027 @ 062033 ---
// GENERATED/FROM-LST termas.lst:153 N_GEN 0207 КОМАНДА 00 30 62002 АПВВ ПБ
// ВХВВ-ТЕРМАС+’62000’ ПЕРЕКЛЮЧАТЕЛЯ ДИСП70
// GENERATED/FROM-LST termas.lst:154 N_GEN 0208 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0306200200000000
    emit_word(W_0027, f);
    // === SECTION: АДРВВ ===
    // --- WORD 0028 @ 062034 ---
// GENERATED/FROM-LST termas.lst:157 N_GEN 0211 КОМАНДА 00 00 62760 АДРВВ КОНД
// А(ПРАДР)
// COMMENT-SOURCE termas.be:135 ДK '30',BXBB
// COMMENT-SOURCE termas.be:136 ДK '22',0
// PROVENANCE lst-data PROVED  OBJECT 0000000000062760
    emit_word(W_0028, f);
    // --- WORD 0029 @ 062035 ---
// GENERATED/FROM-LST termas.lst:158 N_GEN 0212 КОМАНДА 00 00 62773 КОНД А(ПРКБ)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000062773
    emit_word(W_0029, f);
    // --- WORD 0030 @ 062036 ---
// GENERATED/FROM-LST termas.lst:159 N_GEN 0213 КОМАНДА 00 00 62777 КОНД
// А(ПРСООБ)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000062777
    emit_word(W_0030, f);
    // --- WORD 0031 @ 062037 ---
// GENERATED/FROM-LST termas.lst:160 N_GEN 0214 КОМАНДА 00 00 62740 КОНД А(ПАВВ)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000062740
    emit_word(W_0031, f);
    // === SECTION: БУФВВ ===
    // --- WORD 0032 @ 062040 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 062041 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0033, f);
    // --- WORD 0034 @ 062042 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // --- WORD 0035 @ 062043 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 062044 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // --- WORD 0037 @ 062045 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // --- WORD 0038 @ 062046 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // --- WORD 0039 @ 062047 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 062050 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0040, f);
    // --- WORD 0041 @ 062051 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0041, f);
    // --- WORD 0042 @ 062052 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0042, f);
    // --- WORD 0043 @ 062053 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0043, f);
    // --- WORD 0044 @ 062054 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0044, f);
    // --- WORD 0045 @ 062055 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0045, f);
    // --- WORD 0046 @ 062056 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0046, f);
    // --- WORD 0047 @ 062057 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0047, f);
    // --- WORD 0048 @ 062060 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0048, f);
    // --- WORD 0049 @ 062061 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0049, f);
    // --- WORD 0050 @ 062062 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0050, f);
    // --- WORD 0051 @ 062063 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0051, f);
    // --- WORD 0052 @ 062064 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0052, f);
    // --- WORD 0053 @ 062065 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0053, f);
    // --- WORD 0054 @ 062066 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0054, f);
    // --- WORD 0055 @ 062067 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0055, f);
    // --- WORD 0056 @ 062070 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0056, f);
    // --- WORD 0057 @ 062071 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0057, f);
    // --- WORD 0058 @ 062072 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0058, f);
    // --- WORD 0059 @ 062073 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 062074 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0060, f);
    // --- WORD 0061 @ 062075 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0061, f);
    // --- WORD 0062 @ 062076 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0062, f);
    // --- WORD 0063 @ 062077 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0063, f);
    // --- WORD 0064 @ 062100 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0064, f);
    // --- WORD 0065 @ 062101 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0065, f);
    // --- WORD 0066 @ 062102 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0066, f);
    // --- WORD 0067 @ 062103 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0067, f);
    // --- WORD 0068 @ 062104 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0068, f);
    // --- WORD 0069 @ 062105 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0069, f);
    // --- WORD 0070 @ 062106 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0070, f);
    // --- WORD 0071 @ 062107 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0071, f);
    // --- WORD 0072 @ 062110 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0072, f);
    // --- WORD 0073 @ 062111 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0073, f);
    // --- WORD 0074 @ 062112 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0074, f);
    // --- WORD 0075 @ 062113 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0075, f);
    // --- WORD 0076 @ 062114 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0076, f);
    // --- WORD 0077 @ 062115 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0077, f);
    // --- WORD 0078 @ 062116 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0078, f);
    // --- WORD 0079 @ 062117 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0079, f);
    // --- WORD 0080 @ 062120 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0080, f);
    // --- WORD 0081 @ 062121 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0081, f);
    // === SECTION: ВРЕВЫВ ===
    // --- WORD 0082 @ 062122 ---
// COMMENT-SOURCE termas.be:143 PAБОЧИE  ЯЧEЙKИ  BЫXОДHОГО KAHAЛA
// COMMENT-SOURCE termas.be:144 -----------------------------------
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0082, f);
    // === SECTION: ППКВЫВ ===
    // --- WORD 0083 @ 062123 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0083, f);
    // === SECTION: ПЗБВЫВ ===
    // --- WORD 0084 @ 062124 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0084, f);
    // === SECTION: АЗБВЫВ ===
    // --- WORD 0085 @ 062125 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0085, f);
    // === SECTION: СБВЫВ ===
    // --- WORD 0086 @ 062126 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0086, f);
    // === SECTION: М15ВЫВ ===
    // --- WORD 0087 @ 062127 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0087, f);
    // === SECTION: АПГВЫВ ===
    // --- WORD 0088 @ 062130 ---
// COMMENT-SOURCE termas.be:152 U KОHД B'0' AДPEC ПEPEXОДA ПО ГОTОBHОCTИ BЫBОДA
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0088, f);
    // === SECTION: АПВЫВ ===
    // --- WORD 0089 @ 062131 ---
// GENERATED/FROM-LST termas.lst:174 N_GEN 0228 КОМАНДА 00 30 62004 АПВЫВ ПБ
// ВХВЫВ-ТЕРМАС+’62000’
// GENERATED/FROM-LST termas.lst:175 N_GEN 0229 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0306200400000000
    emit_word(W_0089, f);
    // === SECTION: АДРВЫВ ===
    // --- WORD 0090 @ 062132 ---
// GENERATED/FROM-LST termas.lst:178 N_GEN 0232 КОМАНДА 00 00 63061 АДРВЫВ КОНД
// А(ПЕРАДР)
// COMMENT-SOURCE termas.be:156 ДK '30',BXBЫB
// COMMENT-SOURCE termas.be:157 ДK '22',0
// PROVENANCE lst-data PROVED  OBJECT 0000000000063061
    emit_word(W_0090, f);
    // --- WORD 0091 @ 062133 ---
// GENERATED/FROM-LST termas.lst:179 N_GEN 0233 КОМАНДА 00 00 63070 КОНД
// А(ПЕРКБ)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000063070
    emit_word(W_0091, f);
    // --- WORD 0092 @ 062134 ---
// GENERATED/FROM-LST termas.lst:180 N_GEN 0234 КОМАНДА 00 00 63073 КОНД
// А(ПЕРСОБ)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000063073
    emit_word(W_0092, f);
    // --- WORD 0093 @ 062135 ---
// GENERATED/FROM-LST termas.lst:181 N_GEN 0235 КОМАНДА 00 00 63043 КОНД
// А(ПАВЫВ)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000063043
    emit_word(W_0093, f);
    // === SECTION: БУФВЫВ ===
    // --- WORD 0094 @ 062136 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0094, f);
    // --- WORD 0095 @ 062137 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0095, f);
    // --- WORD 0096 @ 062140 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0096, f);
    // --- WORD 0097 @ 062141 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0097, f);
    // --- WORD 0098 @ 062142 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0098, f);
    // --- WORD 0099 @ 062143 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0099, f);
    // --- WORD 0100 @ 062144 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0100, f);
    // --- WORD 0101 @ 062145 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0101, f);
    // --- WORD 0102 @ 062146 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0102, f);
    // --- WORD 0103 @ 062147 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0103, f);
    // --- WORD 0104 @ 062150 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0104, f);
    // --- WORD 0105 @ 062151 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0105, f);
    // --- WORD 0106 @ 062152 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0106, f);
    // --- WORD 0107 @ 062153 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0107, f);
    // --- WORD 0108 @ 062154 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 062155 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0109, f);
    // --- WORD 0110 @ 062156 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0110, f);
    // --- WORD 0111 @ 062157 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 062160 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0112, f);
    // --- WORD 0113 @ 062161 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 062162 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 062163 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0115, f);
    // --- WORD 0116 @ 062164 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0116, f);
    // --- WORD 0117 @ 062165 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0117, f);
    // --- WORD 0118 @ 062166 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0118, f);
    // --- WORD 0119 @ 062167 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0119, f);
    // --- WORD 0120 @ 062170 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 062171 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0121, f);
    // --- WORD 0122 @ 062172 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 062173 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 062174 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 062175 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0125, f);
    // --- WORD 0126 @ 062176 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0126, f);
    // --- WORD 0127 @ 062177 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0127, f);
    // --- WORD 0128 @ 062200 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0128, f);
    // --- WORD 0129 @ 062201 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0129, f);
    // --- WORD 0130 @ 062202 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 062203 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0131, f);
    // --- WORD 0132 @ 062204 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0132, f);
    // --- WORD 0133 @ 062205 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0133, f);
    // --- WORD 0134 @ 062206 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0134, f);
    // --- WORD 0135 @ 062207 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0135, f);
    // --- WORD 0136 @ 062210 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0136, f);
    // --- WORD 0137 @ 062211 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0137, f);
    // --- WORD 0138 @ 062212 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0138, f);
    // --- WORD 0139 @ 062213 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0139, f);
    // --- WORD 0140 @ 062214 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0140, f);
    // --- WORD 0141 @ 062215 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0141, f);
    // --- WORD 0142 @ 062216 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 062217 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0143, f);
    // === SECTION: ПЗАВВ ===
    // --- WORD 0144 @ 062220 ---
// COMMENT-SOURCE termas.be:164 PAБОЧИE  ЯЧEЙKИ  БУФEPA  BBОДA  APXИBA
// COMMENT-SOURCE termas.be:165 ----------------------------------------
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0144, f);
    // === SECTION: БАРВВ ===
    // --- WORD 0145 @ 062221 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0145, f);
    // --- WORD 0146 @ 062222 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0146, f);
    // --- WORD 0147 @ 062223 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0147, f);
    // --- WORD 0148 @ 062224 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0148, f);
    // --- WORD 0149 @ 062225 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0149, f);
    // --- WORD 0150 @ 062226 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0150, f);
    // --- WORD 0151 @ 062227 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0151, f);
    // --- WORD 0152 @ 062230 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0152, f);
    // --- WORD 0153 @ 062231 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 062232 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0154, f);
    // --- WORD 0155 @ 062233 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0155, f);
    // --- WORD 0156 @ 062234 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0156, f);
    // --- WORD 0157 @ 062235 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0157, f);
    // --- WORD 0158 @ 062236 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0158, f);
    // --- WORD 0159 @ 062237 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0159, f);
    // --- WORD 0160 @ 062240 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0160, f);
    // --- WORD 0161 @ 062241 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0161, f);
    // --- WORD 0162 @ 062242 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0162, f);
    // --- WORD 0163 @ 062243 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0163, f);
    // --- WORD 0164 @ 062244 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0164, f);
    // --- WORD 0165 @ 062245 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 062246 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0166, f);
    // --- WORD 0167 @ 062247 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0167, f);
    // --- WORD 0168 @ 062250 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0168, f);
    // --- WORD 0169 @ 062251 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0169, f);
    // --- WORD 0170 @ 062252 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0170, f);
    // --- WORD 0171 @ 062253 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0171, f);
    // --- WORD 0172 @ 062254 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0172, f);
    // --- WORD 0173 @ 062255 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0173, f);
    // --- WORD 0174 @ 062256 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 062257 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0175, f);
    // --- WORD 0176 @ 062260 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0176, f);
    // --- WORD 0177 @ 062261 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0177, f);
    // --- WORD 0178 @ 062262 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 062263 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0179, f);
    // --- WORD 0180 @ 062264 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0180, f);
    // --- WORD 0181 @ 062265 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0181, f);
    // --- WORD 0182 @ 062266 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0182, f);
    // --- WORD 0183 @ 062267 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0183, f);
    // --- WORD 0184 @ 062270 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0184, f);
    // --- WORD 0185 @ 062271 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0185, f);
    // --- WORD 0186 @ 062272 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0186, f);
    // --- WORD 0187 @ 062273 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0187, f);
    // --- WORD 0188 @ 062274 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0188, f);
    // --- WORD 0189 @ 062275 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0189, f);
    // --- WORD 0190 @ 062276 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0190, f);
    // --- WORD 0191 @ 062277 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0191, f);
    // --- WORD 0192 @ 062300 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0192, f);
    // --- WORD 0193 @ 062301 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0193, f);
    // --- WORD 0194 @ 062302 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0194, f);
    // === SECTION: ПЗАВЫВ ===
    // --- WORD 0195 @ 062303 ---
// COMMENT-SOURCE termas.be:170 PAБОЧИE  ЯЧEЙKИ  БУФEPA  BЫBОДA  APXИBA
// COMMENT-SOURCE termas.be:171 -----------------------------------------
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0195, f);
    // === SECTION: БАРВЫВ ===
    // --- WORD 0196 @ 062304 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0196, f);
    // --- WORD 0197 @ 062305 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0197, f);
    // --- WORD 0198 @ 062306 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0198, f);
    // --- WORD 0199 @ 062307 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0199, f);
    // --- WORD 0200 @ 062310 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0200, f);
    // --- WORD 0201 @ 062311 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0201, f);
    // --- WORD 0202 @ 062312 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0202, f);
    // --- WORD 0203 @ 062313 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0203, f);
    // --- WORD 0204 @ 062314 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0204, f);
    // --- WORD 0205 @ 062315 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0205, f);
    // --- WORD 0206 @ 062316 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 062317 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 062320 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0208, f);
    // --- WORD 0209 @ 062321 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0209, f);
    // --- WORD 0210 @ 062322 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0210, f);
    // --- WORD 0211 @ 062323 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0211, f);
    // --- WORD 0212 @ 062324 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0212, f);
    // --- WORD 0213 @ 062325 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 062326 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0214, f);
    // --- WORD 0215 @ 062327 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0215, f);
    // --- WORD 0216 @ 062330 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0216, f);
    // --- WORD 0217 @ 062331 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0217, f);
    // --- WORD 0218 @ 062332 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 062333 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 062334 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 062335 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 062336 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 062337 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 062340 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0224, f);
    // --- WORD 0225 @ 062341 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0225, f);
    // --- WORD 0226 @ 062342 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0226, f);
    // --- WORD 0227 @ 062343 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0227, f);
    // --- WORD 0228 @ 062344 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0228, f);
    // --- WORD 0229 @ 062345 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0229, f);
    // --- WORD 0230 @ 062346 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0230, f);
    // --- WORD 0231 @ 062347 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0231, f);
    // --- WORD 0232 @ 062350 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0232, f);
    // --- WORD 0233 @ 062351 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0233, f);
    // --- WORD 0234 @ 062352 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 062353 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0235, f);
    // --- WORD 0236 @ 062354 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0236, f);
    // --- WORD 0237 @ 062355 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0237, f);
    // --- WORD 0238 @ 062356 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0238, f);
    // --- WORD 0239 @ 062357 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0239, f);
    // --- WORD 0240 @ 062360 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0240, f);
    // --- WORD 0241 @ 062361 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 062362 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0242, f);
    // --- WORD 0243 @ 062363 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0243, f);
    // --- WORD 0244 @ 062364 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 062365 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0245, f);
    // === SECTION: ПЗСЛБ ===
    // --- WORD 0246 @ 062366 ---
// COMMENT-SOURCE termas.be:176 PAБОЧИE ЯЧEЙKИ CЛУЖEБHОГО БУФEPA
// COMMENT-SOURCE termas.be:177 ----------------------------------
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0246, f);
    // === SECTION: БСЛУЖ ===
    // --- WORD 0247 @ 062367 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0247, f);
    // --- WORD 0248 @ 062370 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0248, f);
    // --- WORD 0249 @ 062371 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0249, f);
    // --- WORD 0250 @ 062372 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 062373 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0251, f);
    // --- WORD 0252 @ 062374 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0252, f);
    // --- WORD 0253 @ 062375 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0253, f);
    // --- WORD 0254 @ 062376 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0254, f);
    // --- WORD 0255 @ 062377 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0255, f);
    // --- WORD 0256 @ 062400 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0256, f);
    // --- WORD 0257 @ 062401 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0257, f);
    // --- WORD 0258 @ 062402 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0258, f);
    // --- WORD 0259 @ 062403 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0259, f);
    // --- WORD 0260 @ 062404 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0260, f);
    // --- WORD 0261 @ 062405 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0261, f);
    // --- WORD 0262 @ 062406 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0262, f);
    // --- WORD 0263 @ 062407 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0263, f);
    // --- WORD 0264 @ 062410 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0264, f);
    // --- WORD 0265 @ 062411 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0265, f);
    // --- WORD 0266 @ 062412 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0266, f);
    // --- WORD 0267 @ 062413 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0267, f);
    // --- WORD 0268 @ 062414 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0268, f);
    // --- WORD 0269 @ 062415 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0269, f);
    // --- WORD 0270 @ 062416 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0270, f);
    // --- WORD 0271 @ 062417 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0271, f);
    // --- WORD 0272 @ 062420 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0272, f);
    // --- WORD 0273 @ 062421 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0273, f);
    // --- WORD 0274 @ 062422 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0274, f);
    // --- WORD 0275 @ 062423 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0275, f);
    // --- WORD 0276 @ 062424 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0276, f);
    // --- WORD 0277 @ 062425 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0277, f);
    // --- WORD 0278 @ 062426 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0278, f);
    // --- WORD 0279 @ 062427 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0279, f);
    // --- WORD 0280 @ 062430 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0280, f);
    // --- WORD 0281 @ 062431 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0281, f);
    // --- WORD 0282 @ 062432 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0282, f);
    // --- WORD 0283 @ 062433 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0283, f);
    // --- WORD 0284 @ 062434 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0284, f);
    // --- WORD 0285 @ 062435 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0285, f);
    // --- WORD 0286 @ 062436 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0286, f);
    // --- WORD 0287 @ 062437 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0287, f);
    // --- WORD 0288 @ 062440 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0288, f);
    // --- WORD 0289 @ 062441 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0289, f);
    // --- WORD 0290 @ 062442 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0290, f);
    // --- WORD 0291 @ 062443 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0291, f);
    // --- WORD 0292 @ 062444 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0292, f);
    // --- WORD 0293 @ 062445 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0293, f);
    // --- WORD 0294 @ 062446 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0294, f);
    // --- WORD 0295 @ 062447 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0295, f);
    // --- WORD 0296 @ 062450 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0296, f);
    // === SECTION: ТНФ ===
    // --- WORD 0297 @ 062451 ---
// COMMENT-SOURCE termas.be:182 ОБЩИE PAБОЧИE ЯЧEЙKИ, TAБЛИЦЫ, KОHCTAHTЫ
// COMMENT-SOURCE termas.be:183 -------------------------------------------
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0297, f);
    // --- WORD 0298 @ 062452 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0298, f);
    // --- WORD 0299 @ 062453 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0299, f);
    // --- WORD 0300 @ 062454 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0300, f);
    // --- WORD 0301 @ 062455 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0301, f);
    // --- WORD 0302 @ 062456 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0302, f);
    // --- WORD 0303 @ 062457 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0303, f);
    // --- WORD 0304 @ 062460 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0304, f);
    // --- WORD 0305 @ 062461 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0305, f);
    // --- WORD 0306 @ 062462 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0306, f);
    // --- WORD 0307 @ 062463 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0307, f);
    // --- WORD 0308 @ 062464 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0308, f);
    // --- WORD 0309 @ 062465 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0309, f);
    // --- WORD 0310 @ 062466 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0310, f);
    // --- WORD 0311 @ 062467 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0311, f);
    // --- WORD 0312 @ 062470 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0312, f);
    // --- WORD 0313 @ 062471 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0313, f);
    // --- WORD 0314 @ 062472 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0314, f);
    // --- WORD 0315 @ 062473 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0315, f);
    // --- WORD 0316 @ 062474 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0316, f);
    // --- WORD 0317 @ 062475 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0317, f);
    // --- WORD 0318 @ 062476 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0318, f);
    // --- WORD 0319 @ 062477 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0319, f);
    // --- WORD 0320 @ 062500 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0320, f);
    // --- WORD 0321 @ 062501 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0321, f);
    // --- WORD 0322 @ 062502 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0322, f);
    // --- WORD 0323 @ 062503 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0323, f);
    // --- WORD 0324 @ 062504 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0324, f);
    // --- WORD 0325 @ 062505 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0325, f);
    // --- WORD 0326 @ 062506 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0326, f);
    // --- WORD 0327 @ 062507 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0327, f);
    // --- WORD 0328 @ 062510 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0328, f);
    // --- WORD 0329 @ 062511 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0329, f);
    // --- WORD 0330 @ 062512 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0330, f);
    // --- WORD 0331 @ 062513 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0331, f);
    // --- WORD 0332 @ 062514 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0332, f);
    // --- WORD 0333 @ 062515 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0333, f);
    // --- WORD 0334 @ 062516 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0334, f);
    // --- WORD 0335 @ 062517 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0335, f);
    // --- WORD 0336 @ 062520 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0336, f);
    // --- WORD 0337 @ 062521 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0337, f);
    // --- WORD 0338 @ 062522 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0338, f);
    // --- WORD 0339 @ 062523 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0339, f);
    // --- WORD 0340 @ 062524 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0340, f);
    // --- WORD 0341 @ 062525 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0341, f);
    // --- WORD 0342 @ 062526 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0342, f);
    // --- WORD 0343 @ 062527 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0343, f);
    // --- WORD 0344 @ 062530 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0344, f);
    // === SECTION: НОМТЕР ===
    // --- WORD 0345 @ 062531 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0345, f);
    // === SECTION: ШККРТ ===
    // --- WORD 0346 @ 062532 ---
// GENERATED/FROM-LST termas.lst:208 N_GEN 0262 КОМАНДА 7777777777 777777 ШККРТ
// КОНД В’-1’ ШКАЛА КРЕДИТА ТЕРМИНАЛА
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_0346, f);
    // === SECTION: ШКЗАВ ===
    // --- WORD 0347 @ 062533 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0347, f);
    // --- WORD 0348 @ 062534 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0348, f);
    // --- WORD 0349 @ 062535 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0349, f);
    // --- WORD 0350 @ 062536 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0350, f);
    // --- WORD 0351 @ 062537 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0351, f);
    // --- WORD 0352 @ 062540 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0352, f);
    // --- WORD 0353 @ 062541 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0353, f);
    // --- WORD 0354 @ 062542 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0354, f);
    // --- WORD 0355 @ 062543 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0355, f);
    // --- WORD 0356 @ 062544 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0356, f);
    // --- WORD 0357 @ 062545 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0357, f);
    // --- WORD 0358 @ 062546 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0358, f);
    // --- WORD 0359 @ 062547 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0359, f);
    // --- WORD 0360 @ 062550 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0360, f);
    // --- WORD 0361 @ 062551 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0361, f);
    // --- WORD 0362 @ 062552 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0362, f);
    // --- WORD 0363 @ 062553 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0363, f);
    // --- WORD 0364 @ 062554 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0364, f);
    // --- WORD 0365 @ 062555 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0365, f);
    // --- WORD 0366 @ 062556 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0366, f);
    // --- WORD 0367 @ 062557 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0367, f);
    // --- WORD 0368 @ 062560 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0368, f);
    // --- WORD 0369 @ 062561 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0369, f);
    // --- WORD 0370 @ 062562 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0370, f);
    // --- WORD 0371 @ 062563 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0371, f);
    // --- WORD 0372 @ 062564 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0372, f);
    // --- WORD 0373 @ 062565 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0373, f);
    // --- WORD 0374 @ 062566 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0374, f);
    // --- WORD 0375 @ 062567 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0375, f);
    // --- WORD 0376 @ 062570 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0376, f);
    // --- WORD 0377 @ 062571 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0377, f);
    // --- WORD 0378 @ 062572 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0378, f);
    // --- WORD 0379 @ 062573 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0379, f);
    // --- WORD 0380 @ 062574 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0380, f);
    // --- WORD 0381 @ 062575 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0381, f);
    // --- WORD 0382 @ 062576 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0382, f);
    // --- WORD 0383 @ 062577 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0383, f);
    // --- WORD 0384 @ 062600 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0384, f);
    // --- WORD 0385 @ 062601 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0385, f);
    // --- WORD 0386 @ 062602 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0386, f);
    // --- WORD 0387 @ 062603 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0387, f);
    // --- WORD 0388 @ 062604 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0388, f);
    // --- WORD 0389 @ 062605 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0389, f);
    // --- WORD 0390 @ 062606 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0390, f);
    // --- WORD 0391 @ 062607 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0391, f);
    // --- WORD 0392 @ 062610 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0392, f);
    // --- WORD 0393 @ 062611 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0393, f);
    // --- WORD 0394 @ 062612 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0394, f);
    // === SECTION: СЧКРТ ===
    // --- WORD 0395 @ 062613 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0395, f);
    // === SECTION: РЯ1 ===
    // --- WORD 0396 @ 062614 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0396, f);
    // === SECTION: ИР12 ===
    // --- WORD 0397 @ 062615 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0397, f);
    // === SECTION: ИР12А ===
    // --- WORD 0398 @ 062616 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0398, f);
    // === SECTION: ВРЕМ ===
    // --- WORD 0399 @ 062617 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0399, f);
    // === SECTION: Е48П41 ===
    // --- WORD 0400 @ 062620 ---
// GENERATED/FROM-LST termas.lst:217 N_GEN 0269 КОМАНДА 7760000000 000000 Е48П41
// КОНД В’7760000000000000’
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7760000000000000
    emit_word(W_0400, f);
    // --- WORD 0401 @ 062621 ---
// GENERATED/FROM-LST termas.lst:218 N_GEN 0270 КОМАНДА 0017740000 000000 КОНД
// В’0017740000000000’
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0017740000000000
    emit_word(W_0401, f);
    // --- WORD 0402 @ 062622 ---
// GENERATED/FROM-LST termas.lst:219 N_GEN 0271 КОМАНДА 0000037700 000000 КОНД
// В’0000037700000000’
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000037700000000
    emit_word(W_0402, f);
    // --- WORD 0403 @ 062623 ---
// GENERATED/FROM-LST termas.lst:220 N_GEN 0272 КОМАНДА 0000000077 600000 КОНД
// В’0000000077600000’
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000077600000
    emit_word(W_0403, f);
    // === SECTION: П177К7 ===
    // --- WORD 0404 @ 062624 ---
// GENERATED/FROM-LST termas.lst:221 N_GEN 0273 КОМАНДА 0000000000 177400 П177К7
// КОНД В’0000000000177400’
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000177400
    emit_word(W_0404, f);
    // === SECTION: П377К7 ===
    // --- WORD 0405 @ 062625 ---
// GENERATED/FROM-LST termas.lst:222 N_GEN 0274 КОМАНДА 0000000000 000377 П377К7
// КОНД В’377’
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000377
    emit_word(W_0405, f);
    // --- WORD 0406 @ 062626 ---
// GENERATED/FROM-LST termas.lst:223 N_GEN 0275 КОМАНДА 00 30 62006 АВХТ ПБ
// ВХТАЙМ-ТЕРМАС+’62000’ ДЛЯ ПЕРЕКЛЮЧАТЕЛЯ ДИСП70
// GENERATED/FROM-LST termas.lst:225 N_GEN 0277 КОМАНДА 00 000 0000  ЗП
// COMMENT-SOURCE termas.be:202 (16 MCEK)
// PROVENANCE lst-code PROVED  OBJECT 0306200600000000
    emit_word(W_0406, f);
    // === SECTION: ВРЕСЕК ===
    // --- WORD 0407 @ 062627 ---
// GENERATED/FROM-LST termas.lst:228 N_GEN 0280 КОМАНДА 0000000000 000333 ВРЕСЕК
// КОНД В’333’ !’62’ - 1 СЕК. У НАС ПО-ДРУГОМУ
// COMMENT-SOURCE termas.be:204 ДK '30',BXTAЙM
// COMMENT-SOURCE termas.be:205 ДK '22',0
// PROVENANCE lst-data PROVED  OBJECT 0000000000000333
    // TEXT _ _ _ _ _ !^
    emit_text_word(TEXT_08, f);
    // === SECTION: ВРЕМАВ ===
    // --- WORD 0408 @ 062630 ---
// GENERATED/FROM-LST termas.lst:229 N_GEN 0281 КОМАНДА 0000000000 000012 ВРЕМАВ
// КОНД В’12’
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000012
    // TEXT _ _ _ _ _ +
    emit_text_word(TEXT_09, f);
    // === SECTION: КЛПВЫВ ===
    // --- WORD 0409 @ 062631 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0409, f);
    // --- WORD 0410 @ 062632 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0410, f);
    // --- WORD 0411 @ 062633 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0411, f);
    // --- WORD 0412 @ 062634 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0412, f);
    // --- WORD 0413 @ 062635 ---
// GENERATED/FROM-LST termas.lst:232 N_GEN 0284 КОМАНДА 0000000000 000377 КОНД
// В’377’
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000377
    emit_word(W_0413, f);
    // --- WORD 0414 @ 062636 ---
// GENERATED/FROM-LST termas.lst:233 N_GEN 0285 КОМАНДА 0000000000 000252 КОНД
// В’252’
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000252
    // TEXT _ _ _ _ _ К^
    emit_text_word(TEXT_10, f);
    // --- WORD 0415 @ 062637 ---
// GENERATED/FROM-LST termas.lst:234 N_GEN 0286 КОМАНДА 0000000000 000125 КОНД
// В’125’
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000125
    // TEXT _ _ _ _ _ ≡
    emit_text_word(TEXT_11, f);
    // === SECTION: КЛПВВ ===
    // --- WORD 0416 @ 062640 ---
// GENERATED/FROM-LST termas.lst:236 N_GEN 0288 КОМАНДА 0000000000 000377 КЛПВВ
// КОНД В’377’
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000377
    emit_word(W_0416, f);
    // --- WORD 0417 @ 062641 ---
// GENERATED/FROM-LST termas.lst:237 N_GEN 0289 КОМАНДА 0000000000 000252 КОНД
// В’252’
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000252
    // TEXT _ _ _ _ _ К^
    emit_text_word(TEXT_12, f);
    // --- WORD 0418 @ 062642 ---
// GENERATED/FROM-LST termas.lst:238 N_GEN 0290 КОМАНДА 0000000000 000125 КОНД
// В’125’
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000125
    // TEXT _ _ _ _ _ ≡
    emit_text_word(TEXT_13, f);
    // === SECTION: ЗКВВ ===
    // --- WORD 0419 @ 062643 ---
// GENERATED/FROM-LST termas.lst:250 N_GEN 0302 КОМАНДА 15 010 0000 ЗКВВ СЧ
// (М15)
// GENERATED/FROM-LST termas.lst:251 N_GEN 0303 КОМАНДА 16 26 00000  ПО    (М16)
// COMMENT-SOURCE termas.be:218 О Б Щ И E   Б Л О K И
// COMMENT-SOURCE termas.be:222 БЛОK ЗAKPЫTИЯ BXОДHОГО KAHAЛA
// COMMENT-SOURCE termas.be:223 ------------------------------
// COMMENT-SOURCE termas.be:225 M15 - AДPEC ПPИЗHAKA ЗAHЯTОCTИ БУФEPA
// COMMENT-SOURCE termas.be:226 M16 - AДPEC BЫXОДA
// PROVENANCE lst-code PROVED  OBJECT 6410000072600000
    emit_word(W_0419, f);
    // --- WORD 0420 @ 062644 ---
// GENERATED/FROM-LST termas.lst:252 N_GEN 0304 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST termas.lst:253 N_GEN 0305 КОМАНДА 12 000 0032 62032 ЗП
// АПГВВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001750000032
    emit_word(W_0420, f);
    // --- WORD 0421 @ 062645 ---
// GENERATED/FROM-LST termas.lst:254 N_GEN 0306 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST termas.lst:255 N_GEN 0307 КОМАНДА 12 000 0026 62026 ЗП МВВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016250000026
    emit_word(W_0421, f);
    // --- WORD 0422 @ 062646 ---
// GENERATED/FROM-LST termas.lst:256 N_GEN 0308 КОМАНДА 16 30 00000  ПБ    (М16)
// COMMENT-SOURCE termas.be:236 БЛОK ОTKPЫTИЯ BXОДHОГО KAHAЛA
// COMMENT-SOURCE termas.be:237 ------------------------------
// PROVENANCE lst-code PROVED  OBJECT 7300000002200000
    emit_word(W_0422, f);
    // === SECTION: ОТКВВ ===
    // --- WORD 0423 @ 062647 ---
// GENERATED/FROM-LST termas.lst:261 N_GEN 0312 КОМАНДА 12 010 0026 62026 ОТКВВ
// СЧ МВВ
// GENERATED/FROM-LST termas.lst:262 N_GEN 0313 КОМАНДА 16 26 00000  ПО    (М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010002672600000
    emit_word(W_0423, f);
    // --- WORD 0424 @ 062650 ---
// GENERATED/FROM-LST termas.lst:263 N_GEN 0314 КОМАНДА 00 010 0147  СЧ    Е12
// GENERATED/FROM-LST termas.lst:264 N_GEN 0315 КОМАНДА 00 033 0142 УВВ ’142’
// "1" -> 12 Р ПРП
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010014700330142
    emit_word(W_0424, f);
    // --- WORD 0425 @ 062651 ---
// GENERATED/FROM-LST termas.lst:265 N_GEN 0316 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST termas.lst:266 N_GEN 0317 КОМАНДА 12 000 0026 62026 ЗП МВВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000050000026
    // TEXT _ 0^ _ А^ _ ;
    emit_text_word(TEXT_14, f);
    // --- WORD 0426 @ 062652 ---
// GENERATED/FROM-LST termas.lst:267 N_GEN 0318 КОМАНДА 16 30 00000  ПБ    (М16)
// COMMENT-SOURCE termas.be:246 БЛОK УCTAHОBKИ ЗAKAЗA HA ЗAПPОC HОMEPA ЭBM
// COMMENT-SOURCE termas.be:247 -------------------------------------------
// COMMENT-SOURCE termas.be:249 УCTЗH ПAM 0 !БЛОК ОПУЩЕН
// COMMENT-SOURCE termas.be:250 CЧ E10
// COMMENT-SOURCE termas.be:251 УBB '142' "1" --> 10 P ПPП
// COMMENT-SOURCE termas.be:252 CЧ HОMAБ
// COMMENT-SOURCE termas.be:254 ПE (M15) HОMEP ЭBM ЗAДAH
// COMMENT-SOURCE termas.be:255 CЧ П3
// COMMENT-SOURCE termas.be:256 ЗП ШKИHФ
// COMMENT-SOURCE termas.be:257 ПБ (M15)
// COMMENT-SOURCE termas.be:259 БЛОK УCTAHОBKИ PEЖИMA ПОДKЛЮЧEHИЯ
// COMMENT-SOURCE termas.be:260 ----------------------------------
// PROVENANCE lst-code PROVED  OBJECT 7300000002200000
    emit_word(W_0426, f);
    // === SECTION: УСТРП ===
    // --- WORD 0427 @ 062653 ---
// GENERATED/FROM-LST termas.lst:288 N_GEN 0336 КОМАНДА 00 010 0151 УСТРП СЧ Е10
// УСТАНОВКА НА РАБОТАЮЩЕЙ ОС
// GENERATED/FROM-LST termas.lst:289 N_GEN 0337 КОМАНДА 00 015 0147  ИЛИ   Е12
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010015100150147
    emit_word(W_0427, f);
    // --- WORD 0428 @ 062654 ---
// GENERATED/FROM-LST termas.lst:291 N_GEN 0338 КОМАНДА 15 31 0000 ПВ
// БВЗ32+4(М15)
// GENERATED/N2 R: +ДИСП70/БВЗ32=004344 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104350
    emit_word(W_0428, f);
    // === SECTION: УСТРПН ===
    // --- WORD 0429 @ 062655 ---
// GENERATED/FROM-LST termas.lst:292 N_GEN 0339 КОМАНДА 00 010 0151 УСТРПН СЧ
// Е10 УСТАНОВКА ПРИ ГЕНЕРАЦИИ ОС
// GENERATED/FROM-LST termas.lst:293 N_GEN 0340 КОМАНДА 00 033 0142 УВВ ’142’ 1
// -> 10 Р ПРП
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010015100330142
    emit_word(W_0429, f);
    // --- WORD 0430 @ 062656 ---
// GENERATED/FROM-LST termas.lst:294 N_GEN 0341 КОМАНДА 00 010 0147  СЧ    Е12
// GENERATED/FROM-LST termas.lst:295 N_GEN 0342 КОМАНДА 00 033 0142 УВВ ’142’ 1
// -> 12 Р ПРП
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010014700330142
    emit_word(W_0430, f);
    // --- WORD 0431 @ 062657 ---
// GENERATED/FROM-LST termas.lst:296 N_GEN 0343 КОМАНДА 12 010 0022 62022 СЧ
// ВРЕАРХ
// GENERATED/FROM-LST termas.lst:297 N_GEN 0344 КОМАНДА 16 26 00000  ПО    (М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010002272600000
    emit_word(W_0431, f);
    // --- WORD 0432 @ 062660 ---
// GENERATED/FROM-LST termas.lst:298 N_GEN 0345 КОМАНДА 12 010 0017 62017 СЧ
// СТАТ3
// GENERATED/FROM-LST termas.lst:299 N_GEN 0346 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010001700130162
    emit_word(W_0432, f);
    // --- WORD 0433 @ 062661 ---
// GENERATED/FROM-LST termas.lst:300 N_GEN 0347 КОМАНДА 12 000 0017 62017 ЗП
// СТАТ3
// GENERATED/FROM-LST termas.lst:301 N_GEN 0348 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000001700420017
    emit_word(W_0433, f);
    // --- WORD 0434 @ 062662 ---
// GENERATED/FROM-LST termas.lst:302 N_GEN 0349 КОМАНДА 12 000 0614 62614 ЗП РЯ1
// СОХРАНЕНИЕ М17
// GENERATED/FROM-LST termas.lst:303 N_GEN 0350 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000061400100000
    // TEXT А^ 1 /^ _ 0^ _
    emit_text_word(TEXT_15, f);
    // --- WORD 0435 @ 062663 ---
// GENERATED/FROM-LST termas.lst:304 N_GEN 0351 КОМАНДА 12 000 0025 62025 ЗП
// ППКВВ
// GENERATED/FROM-LST termas.lst:305 N_GEN 0352 КОМАНДА 12 000 0123 62123 ЗП
// ППКВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000002550000123
    emit_word(W_0435, f);
    // --- WORD 0436 @ 062664 ---
// GENERATED/FROM-LST termas.lst:309 N_GEN 0356 КОМАНДА 17 24 62640 УИА
// ВРЕМАВ+8(М17) КЛПВВ
// GENERATED/FROM-LST termas.lst:310 N_GEN 0357 КОМАНДА 00 042 0017  СЧИ   М17
// COMMENT-SOURCE termas.be:280 УCTAHОBKA BBОДA
// PROVENANCE lst-code PROVED  OBJECT 7646264000420017
    emit_word(W_0436, f);
    // --- WORD 0437 @ 062665 ---
// GENERATED/FROM-LST termas.lst:311 N_GEN 0358 КОМАНДА 12 000 0027 62027 ЗП
// АЗБВВ
// GENERATED/FROM-LST termas.lst:312 N_GEN 0359 КОМАНДА 17 24 00003 УИА 3(М17)
// ДЛКВВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000002776400003
    emit_word(W_0437, f);
    // --- WORD 0438 @ 062666 ---
// GENERATED/FROM-LST termas.lst:313 N_GEN 0360 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST termas.lst:314 N_GEN 0361 КОМАНДА 12 000 0030 62030 ЗП
// СБВВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001750000030
    emit_word(W_0438, f);
    // --- WORD 0439 @ 062667 ---
// GENERATED/FROM-LST termas.lst:315 N_GEN 0362 КОМАНДА 12 010 0037 62037 СЧ
// АДРВВ+3 АДРВВ+3
// GENERATED/FROM-LST termas.lst:316 N_GEN 0363 КОМАНДА 12 000 0032 62032 ЗП
// АПГВВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010003750000032
    emit_word(W_0439, f);
    // --- WORD 0440 @ 062670 ---
// GENERATED/FROM-LST termas.lst:320 N_GEN 0367 КОМАНДА 17 24 00007 УИА 7(М17)
// ДЛКВЫВ
// GENERATED/FROM-LST termas.lst:321 N_GEN 0368 КОМАНДА 00 042 0017  СЧИ   М17
// COMMENT-SOURCE termas.be:291 УCTAHОBKA BЫBОДA
// PROVENANCE lst-code PROVED  OBJECT 7640000700420017
    emit_word(W_0440, f);
    // --- WORD 0441 @ 062671 ---
// GENERATED/FROM-LST termas.lst:322 N_GEN 0369 КОМАНДА 12 000 0126 62126 ЗП
// СБВЫВ
// GENERATED/FROM-LST termas.lst:323 N_GEN 0370 КОМАНДА 17 24 62631 УИА
// ВРЕМАВ+1(М17) КЛПВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000012676462631
    emit_word(W_0441, f);
    // --- WORD 0442 @ 062672 ---
// GENERATED/FROM-LST termas.lst:324 N_GEN 0371 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST termas.lst:325 N_GEN 0372 КОМАНДА 12 000 0125 62125 ЗП
// АЗБВЫВ АЗБВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001750000125
    emit_word(W_0442, f);
    // --- WORD 0443 @ 062673 ---
// GENERATED/FROM-LST termas.lst:326 N_GEN 0373 КОМАНДА 12 010 0135 62135 СЧ
// АДРВЫВ+3 АДРВЫВ+3
// GENERATED/FROM-LST termas.lst:327 N_GEN 0374 КОМАНДА 12 000 0130 62130 ЗП
// АПГВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010013550000130
    emit_word(W_0443, f);
    // --- WORD 0444 @ 062674 ---
// GENERATED/FROM-LST termas.lst:328 N_GEN 0375 КОМАНДА 12 000 0124 62124 ЗП
// ПЗБВЫВ
// GENERATED/FROM-LST termas.lst:329 N_GEN 0376 КОМАНДА 12 010 0614 62614 СЧ РЯ1
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000012450100614
    emit_word(W_0444, f);
    // --- WORD 0445 @ 062675 ---
// GENERATED/FROM-LST termas.lst:330 N_GEN 0377 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST termas.lst:331 N_GEN 0378 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001773000000
    emit_word(W_0445, f);
    // === SECTION: ПУСК ===
    // --- WORD 0446 @ 062676 ---
// GENERATED/FROM-LST termas.lst:363 N_GEN 0408 КОМАНДА 00 010 0000 ПУСК СЧ МПРП
// GENERATED/FROM-LST termas.lst:364 N_GEN 0409 КОМАНДА 00 015 0151  ИЛИ   Е10
// GENERATED/N2 L: +ДИСП70/МПРП=001164 +extra 00000
// COMMENT-SOURCE termas.be:306 БЛОK ПEPEПИCИ BXОДHОЙ БУФEP --> БУФEP APXИBA
// COMMENT-SOURCE termas.be:307 ---------------------------------------------
// COMMENT-SOURCE termas.be:308 !БЛОК ОПУЩЕН
// COMMENT-SOURCE termas.be:310 ПБBA ПAM 0
// COMMENT-SOURCE termas.be:313 * ПEPEПИCЬ БУФEPA
// COMMENT-SOURCE termas.be:314 УИA -ДЛБУФ+1(M16)
// COMMENT-SOURCE termas.be:315 ПБAPX ПAM 0
// COMMENT-SOURCE termas.be:316 MОДA БУФBB
// COMMENT-SOURCE termas.be:317 CЧ ДЛБУФ-1(M16)
// COMMENT-SOURCE termas.be:318 MОДA БAPBB
// COMMENT-SOURCE termas.be:319 ЗП ДЛБУФ-1(M16)
// COMMENT-SOURCE termas.be:320 ЦИKЛ ПБAPX(M16)
// COMMENT-SOURCE termas.be:322 * CОБЫTИE B APXИBHУЮ ЗAДAЧУ
// COMMENT-SOURCE termas.be:323 CЧ HЗДAPT
// COMMENT-SOURCE termas.be:324 ПО BЫXПP APXИBHОЙ ЗAДAЧИ HET
// COMMENT-SOURCE termas.be:325 ЗП ПЗABB
// COMMENT-SOURCE termas.be:327 ИЛИ E27
// COMMENT-SOURCE termas.be:328 ПB ЗAПBET(M16) E3 --> ШKAЛA CОБЫTИЙ
// COMMENT-SOURCE termas.be:329 ПБ BЫXПP
// COMMENT-SOURCE termas.be:331 C T A P T    T E P M A C A
// PROVENANCE lst-reloc TESTED  OBJECT 0010116400150151
    emit_word(W_0446, f);
    // --- WORD 0447 @ 062677 ---
// GENERATED/FROM-LST termas.lst:365 N_GEN 0410 КОМАНДА 00 015 0147  ИЛИ   Е12
// GENERATED/FROM-LST termas.lst:366 N_GEN 0411 КОМАНДА 00 000 0000 ЗП МПРП
// УСТАНОВКА МАСКИ ПРП
// GENERATED/N2 R: +ДИСП70/МПРП=001164 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015014700001164
    emit_word(W_0447, f);
    // === SECTION: .ДА ===
    // --- WORD 0448 @ 062700 ---
// GENERATED/FROM-LST termas.lst:367 N_GEN 0412 КОМАНДА 12 010 0033 62033 СЧ
// АПВВ
// GENERATED/FROM-LST termas.lst:371 N_GEN 0416 КОМАНДА 00 22 0000 МОДА ОБВНП3-6
// GENERATED/N2 R: +ДИСП70/ОБВНП3=004034 -literal 00006 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010003302204026
    emit_word(W_0448, f);
    // === SECTION: .ОБЩ ===
    // --- WORD 0449 @ 062701 ---
// GENERATED/FROM-LST termas.lst:373 N_GEN 0418 КОМАНДА 00 000 0000 ЗП 0 АДРЕС
// ПЕРЕХОДА ПО ВВОДУ
// GENERATED/FROM-LST termas.lst:374 N_GEN 0419 КОМАНДА 12 010 0131 62131 СЧ
// АПВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000050100131
    emit_word(W_0449, f);
    // === SECTION: .ОБЩ1 ===
    // --- WORD 0450 @ 062702 ---
// GENERATED/FROM-LST termas.lst:378 N_GEN 0423 КОМАНДА 00 22 0000 МОДА ОБВНП3-4
// !ЗАГЛУШКА
// GENERATED/FROM-LST termas.lst:381 N_GEN 0426 КОМАНДА 00 000 0000 ЗП 0 АДРЕС
// ПЕРЕХОДА ПО ВЫВОДУ
// GENERATED/N2 L: +ДИСП70/ОБВНП3=004034 -literal 00004 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220403000000000
    emit_word(W_0450, f);
    // === SECTION: .ДА2 ===
    // --- WORD 0451 @ 062703 ---
// GENERATED/FROM-LST termas.lst:382 N_GEN 0427 КОМАНДА 12 010 0626 62626 СЧ
// АВХТ
// GENERATED/FROM-LST termas.lst:386 N_GEN 0431 КОМАНДА 00 22 0000 МОДА
// ОБВНП1+20
// GENERATED/N2 R: +ДИСП70/ОБВНП1=003765 +literal 00024 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010062602204011
    emit_word(W_0451, f);
    // === SECTION: .ОБЩ2 ===
    // --- WORD 0452 @ 062704 ---
// GENERATED/FROM-LST termas.lst:389 N_GEN 0434 КОМАНДА 00 000 0000 ЗП 0 АДРЕС
// ПЕРЕХОДА ПО ТАЙМЕРУ (16 МСЕК)
// GENERATED/FROM-LST termas.lst:390 N_GEN 0435 КОМАНДА 16 24 63432 УИА
// РАБАРХ+1(М16) !В ОРИГ. "ВХЭ77-10"
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000072463432
    emit_word(W_0452, f);
    // --- WORD 0453 @ 062705 ---
// GENERATED/FROM-LST termas.lst:391 N_GEN 0436 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST termas.lst:393 N_GEN 0438 КОМАНДА 00 000 0000  ЗП
// COMMENT-SOURCE termas.be:372 ЗП AДPЭ77 AДPEC BXОДA ПО Э77
// PROVENANCE lst-code PROVED  OBJECT 0042001600000000
    emit_word(W_0453, f);
    // --- WORD 0454 @ 062706 ---
// GENERATED/FROM-LST termas.lst:395 N_GEN 0439 КОМАНДА 16 31 62655 ПВ
// УСТРПН(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073162655
    emit_word(W_0454, f);
    // --- WORD 0455 @ 062707 ---
// GENERATED/FROM-LST termas.lst:396 N_GEN 0440 КОМАНДА 12 23 00615 62615 МОД
// ИР12
// GENERATED/FROM-LST termas.lst:397 N_GEN 0441 КОМАНДА 12 24 00000 УИА 0(М12)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5230061552400000
    emit_word(W_0455, f);
    // --- WORD 0456 @ 062710 ---
// GENERATED/FROM-LST termas.lst:398 N_GEN 0442 КОМАНДА 15 30 00000  ПБ    (М15)
// COMMENT-SOURCE termas.be:379 ПPEPЫBAHИE ПО TAЙMEPУ (16 MCEK)
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0456, f);
    // === SECTION: ТАЙМЕР ===
    // --- WORD 0457 @ 062711 ---
// GENERATED/FROM-LST termas.lst:406 N_GEN 0447 КОМАНДА 00 010 0001 ТАЙМЕР СЧ 1
// GENERATED/FROM-LST termas.lst:407 N_GEN 0448 КОМАНДА 00 011 0132  И     Е25
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000100110132
    emit_word(W_0457, f);
    // --- WORD 0458 @ 062712 ---
// GENERATED/FROM-LST termas.lst:408 N_GEN 0449 КОМАНДА 12 27 00730 62730 ПЕ
// ТАЙМН ТАЙМЕР ВЫКЛЮЧЕН
// GENERATED/FROM-LST termas.lst:409 N_GEN 0450 КОМАНДА 12 010 0617 62617 СЧ
// ВРЕМ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5270073050100617
    emit_word(W_0458, f);
    // --- WORD 0459 @ 062713 ---
// GENERATED/FROM-LST termas.lst:410 N_GEN 0451 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST termas.lst:411 N_GEN 0452 КОМАНДА 12 000 0617 62617 ЗП
// ВРЕМ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013016250000617
    emit_word(W_0459, f);
    // --- WORD 0460 @ 062714 ---
// GENERATED/FROM-LST termas.lst:412 N_GEN 0453 КОМАНДА 12 012 0627 62627 НТЖ
// ВРЕСЕК
// GENERATED/FROM-LST termas.lst:413 N_GEN 0454 КОМАНДА 12 27 00730 62730 ПЕ
// ТАЙМН ТАЙМЕР ВЫКЛЮЧЕН
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5012062752700730
    emit_word(W_0460, f);
    // --- WORD 0461 @ 062715 ---
// GENERATED/FROM-LST termas.lst:414 N_GEN 0455 КОМАНДА 12 000 0617 62617 ЗП
// ВРЕМ
// GENERATED/FROM-LST termas.lst:428 N_GEN 0469 КОМАНДА 12 010 0032 62032 СЧ
// АПГВВ !МЕТ. "ТАЙВВ"
// COMMENT-SOURCE termas.be:391 ***** БЛОК НИЖЕ ОПУЩЕН *******
// COMMENT-SOURCE termas.be:392 CЧ BPEAPX
// COMMENT-SOURCE termas.be:393 И E48
// COMMENT-SOURCE termas.be:394 ПE TAЙBB APXИBHУЮ З-ЧУ HE KОHTPОЛИPОBATЬ
// COMMENT-SOURCE termas.be:395 CЧ BPEAPX
// COMMENT-SOURCE termas.be:396 CЛЦ E1
// COMMENT-SOURCE termas.be:397 ЗП BPEAPX
// COMMENT-SOURCE termas.be:398 И E7
// COMMENT-SOURCE termas.be:399 ПО TAЙBB BPEMЯ HE ПОДОШЛО
// COMMENT-SOURCE termas.be:400 CЧ 0
// COMMENT-SOURCE termas.be:401 ЗП HЗДAPX
// COMMENT-SOURCE termas.be:402 ЗП BPEAPX
// COMMENT-SOURCE termas.be:403 ПB ОTKBB(M16)
// PROVENANCE lst-code PROVED  OBJECT 5000061750100032
    emit_word(W_0461, f);
    // --- WORD 0462 @ 062716 ---
// GENERATED/FROM-LST termas.lst:429 N_GEN 0470 КОМАНДА 12 012 0034 62034 НТЖ
// АДРВВ
// GENERATED/FROM-LST termas.lst:430 N_GEN 0471 КОМАНДА 12 26 00722 62722 ПО
// ТАЙВЫВ ВХОДНОЙ КАНАЛ СВОБОДЕН
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5012003452600722
    emit_word(W_0462, f);
    // --- WORD 0463 @ 062717 ---
// GENERATED/FROM-LST termas.lst:431 N_GEN 0472 КОМАНДА 12 010 0024 62024 СЧ
// ВРЕВВ
// GENERATED/FROM-LST termas.lst:432 N_GEN 0473 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010002400130162
    emit_word(W_0463, f);
    // --- WORD 0464 @ 062720 ---
// GENERATED/FROM-LST termas.lst:433 N_GEN 0474 КОМАНДА 12 000 0024 62024 ЗП
// ВРЕВВ
// GENERATED/FROM-LST termas.lst:434 N_GEN 0475 КОМАНДА 12 012 0630 62630 НТЖ
// ВРЕМАВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000002450120630
    emit_word(W_0464, f);
    // --- WORD 0465 @ 062721 ---
// GENERATED/FROM-LST termas.lst:435 N_GEN 0476 КОМАНДА 12 26 00726 62726 ПО
// ТАЙМАВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5260072602200000
    emit_word(W_0465, f);
    // === SECTION: ТАЙВЫВ ===
    // --- WORD 0466 @ 062722 ---
// GENERATED/FROM-LST termas.lst:437 N_GEN 0477 КОМАНДА 12 010 0130 62130 ТАЙВЫВ
// СЧ АПГВЫВ
// GENERATED/FROM-LST termas.lst:438 N_GEN 0478 КОМАНДА 12 012 0132 62132 НТЖ
// АДРВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010013050120132
    emit_word(W_0466, f);
    // --- WORD 0467 @ 062723 ---
// GENERATED/FROM-LST termas.lst:439 N_GEN 0479 КОМАНДА 12 26 00730 62730 ПО
// ТАЙМН ВЫХОДНОЙ КАНАЛ СВОБОДЕН
// GENERATED/FROM-LST termas.lst:440 N_GEN 0480 КОМАНДА 12 010 0122 62122 СЧ
// ВРЕВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5260073050100122
    emit_word(W_0467, f);
    // --- WORD 0468 @ 062724 ---
// GENERATED/FROM-LST termas.lst:441 N_GEN 0481 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST termas.lst:442 N_GEN 0482 КОМАНДА 12 000 0122 62122 ЗП
// ВРЕВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013016250000122
    emit_word(W_0468, f);
    // --- WORD 0469 @ 062725 ---
// GENERATED/FROM-LST termas.lst:443 N_GEN 0483 КОМАНДА 12 012 0630 62630 НТЖ
// ВРЕМАВ
// GENERATED/FROM-LST termas.lst:444 N_GEN 0484 КОМАНДА 12 27 00730 62730 ПЕ
// ТАЙМН
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5012063052700730
    emit_word(W_0469, f);
    // === SECTION: ТАЙМАВ ===
    // --- WORD 0470 @ 062726 ---
// GENERATED/FROM-LST termas.lst:445 N_GEN 0485 КОМАНДА 12 000 0024 62024 ТАЙМАВ
// ЗП ВРЕВВ
// GENERATED/FROM-LST termas.lst:446 N_GEN 0486 КОМАНДА 12 000 0122 62122 ЗП
// ВРЕВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000002450000122
    emit_word(W_0470, f);
    // --- WORD 0471 @ 062727 ---
// GENERATED/FROM-LST termas.lst:448 N_GEN 0487 КОМАНДА 16 31 62653 ПВ
// УСТРП(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073162653
    emit_word(W_0471, f);
    // === SECTION: ТАЙМН ===
    // --- WORD 0472 @ 062730 ---
// GENERATED/FROM-LST termas.lst:449 N_GEN 0488 КОМАНДА 00 010 0000 ТАЙМН СЧ
// ЧСТР
// GENERATED/FROM-LST termas.lst:450 N_GEN 0489 КОМАНДА 12 23 00615 62615 МОД
// ИР12
// GENERATED/N2 L: +КИТ/ЧСТР=072301 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110230152300615
    emit_word(W_0472, f);
    // --- WORD 0473 @ 062731 ---
// GENERATED/FROM-LST termas.lst:451 N_GEN 0490 КОМАНДА 12 24 00000 УИА 0(М12)
// GENERATED/FROM-LST termas.lst:452 N_GEN 0491 КОМАНДА 00 30  0000  ПБ    Н1469
// GENERATED/N2 R: +ХЛАМ/Н1469=066475 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5240000003066475
    emit_word(W_0473, f);
    // === SECTION: ПРВВ ===
    // --- WORD 0474 @ 062732 ---
// GENERATED/FROM-LST termas.lst:462 N_GEN 0501 КОМАНДА 00 033 4102 ПРВВ УВВ
// ’4102’
// GENERATED/FROM-LST termas.lst:463 N_GEN 0502 КОМАНДА 00 011 0154  И     Е7
// COMMENT-SOURCE termas.be:430 ПPОTОKОЛ  1-ГО УPОBHЯ   *
// COMMENT-SOURCE termas.be:433 ПPEPЫBAHИE ПО BBОДУ  (12 P ПPП)
// PROVENANCE lst-code PROVED  OBJECT 0033410200110154
    emit_word(W_0474, f);
    // --- WORD 0475 @ 062733 ---
// GENERATED/FROM-LST termas.lst:464 N_GEN 0503 КОМАНДА 12 26 00737 62737 ПО
// ВВОШ ЛОЖНОЕ ПРЕРЫВАНИЕ
// GENERATED/FROM-LST termas.lst:465 N_GEN 0504 КОМАНДА 12 23 00027 62027 МОД
// АЗБВВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5260073752300027
    emit_word(W_0475, f);
    // --- WORD 0476 @ 062734 ---
// GENERATED/FROM-LST termas.lst:466 N_GEN 0505 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST termas.lst:467 N_GEN 0506 КОМАНДА 12 23 00031 62031 МОД
// М15ВВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000052300031
    emit_word(W_0476, f);
    // --- WORD 0477 @ 062735 ---
// GENERATED/FROM-LST termas.lst:468 N_GEN 0507 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST termas.lst:471 N_GEN 0508 КОМАНДА 12 23 00032 62032 МОД
// АПГВВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000052300032
    emit_word(W_0477, f);
    // --- WORD 0478 @ 062736 ---
// GENERATED/FROM-LST termas.lst:472 N_GEN 0509 КОМАНДА 00 30 00000  ПБ
// COMMENT-SOURCE termas.be:446 ОШИБKA 12 P ПPП
// COMMENT-SOURCE termas.be:447 ----------------
// PROVENANCE lst-code PROVED  OBJECT 0300000002200000
    emit_word(W_0478, f);
    // === SECTION: ВВОШ ===
    // --- WORD 0479 @ 062737 ---
// GENERATED/FROM-LST termas.lst:478 N_GEN 0514 КОМАНДА 16 24 62015 ВВОШ УИА
// О12ПРП+3(М16)
// GENERATED/FROM-LST termas.lst:479 N_GEN 0515 КОМАНДА 12 30 01110 63110 ПБ
// ОШПРП
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7246201553001110
    emit_word(W_0479, f);
    // === SECTION: ПАВВ ===
    // --- WORD 0480 @ 062740 ---
// GENERATED/FROM-LST termas.lst:488 N_GEN 0524 КОМАНДА 00 033 4174 ПАВВ УВВ
// ’4174’ ЧТЕНИЕ БАЙТА
// GENERATED/FROM-LST termas.lst:489 N_GEN 0525 КОМАНДА 16 012 0000  НТЖ   (М16)
// COMMENT-SOURCE termas.be:452 УCTAHОBKA HAЧAЛЬHОЙ CBЯЗИ
// COMMENT-SOURCE termas.be:453 ==========================
// COMMENT-SOURCE termas.be:456 ГОTОBHОCTЬ BBОДA
// COMMENT-SOURCE termas.be:457 ------------------
// PROVENANCE lst-code PROVED  OBJECT 0033417470120000
    emit_word(W_0480, f);
    // --- WORD 0481 @ 062741 ---
// GENERATED/FROM-LST termas.lst:490 N_GEN 0526 КОМАНДА 12 27 00755 62755 ПЕ
// ПАВВ1 БАЙТ НЕ СОВПАЛ
// GENERATED/FROM-LST termas.lst:491 N_GEN 0527 КОМАНДА 12 000 0024 62024 ЗП
// ВРЕВВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5270075550000024
    emit_word(W_0481, f);
    // --- WORD 0482 @ 062742 ---
// GENERATED/FROM-LST termas.lst:492 N_GEN 0528 КОМАНДА 16 25 00001 СЛИА 1(М16)
// GENERATED/FROM-LST termas.lst:493 N_GEN 0529 КОМАНДА 12 010 0030 62030 СЧ
// СБВВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000150100030
    emit_word(W_0482, f);
    // --- WORD 0483 @ 062743 ---
// GENERATED/FROM-LST termas.lst:494 N_GEN 0530 КОМАНДА 00 013 0000  СЛЦ   П7777
// GENERATED/FROM-LST termas.lst:495 N_GEN 0531 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 30000
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013023000110230
    emit_word(W_0483, f);
    // --- WORD 0484 @ 062744 ---
// GENERATED/FROM-LST termas.lst:496 N_GEN 0532 КОМАНДА 12 000 0030 62030 ЗП
// СБВВ
// GENERATED/FROM-LST termas.lst:497 N_GEN 0533 КОМАНДА 12 27 01012 63012 ПЕ
// ВЫХВВ ВВОД НЕ ОКОНЧЕН
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000003052701012
    emit_word(W_0484, f);
    // --- WORD 0485 @ 062745 ---
// GENERATED/FROM-LST termas.lst:498 N_GEN 0534 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST termas.lst:499 N_GEN 0535 КОМАНДА 12 000 0025 62025 ЗП
// ППКВВ ПОДКЛЮЧЕНИЕ ВХОДНОГО КАНАЛА
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016250000025
    emit_word(W_0485, f);
    // --- WORD 0486 @ 062746 ---
// GENERATED/FROM-LST termas.lst:500 N_GEN 0536 КОМАНДА 12 010 0034 62034 СЧ
// АДРВВ
// GENERATED/FROM-LST termas.lst:501 N_GEN 0537 КОМАНДА 12 000 0032 62032 ЗП
// АПГВВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010003450000032
    emit_word(W_0486, f);
    // --- WORD 0487 @ 062747 ---
// GENERATED/FROM-LST termas.lst:502 N_GEN 0538 КОМАНДА 00 010 0147  СЧ    Е12
// GENERATED/FROM-LST termas.lst:503 N_GEN 0539 КОМАНДА 15 31 0000 ПВ
// БВЗ4+7(М15)
// GENERATED/N2 R: +ДИСП70/БВЗ4=004355 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014767104364
    emit_word(W_0487, f);
    // --- WORD 0488 @ 062750 ---
// GENERATED/FROM-LST termas.lst:504 N_GEN 0540 КОМАНДА 12 010 0123 62123 СЧ
// ППКВЫВ
// GENERATED/FROM-LST termas.lst:505 N_GEN 0541 КОМАНДА 12 26 01012 63012 ПО
// ВЫХВВ ВЫХОДНОЙ КАНАЛ НЕ ПОДКЛЮЧЕН
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010012352601012
    emit_word(W_0488, f);
    // --- WORD 0489 @ 062751 ---
// GENERATED/FROM-LST termas.lst:506 N_GEN 0542 КОМАНДА 00 010 0151  СЧ    Е10
// GENERATED/FROM-LST termas.lst:507 N_GEN 0543 КОМАНДА 00 015 0147  ИЛИ   Е12
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010015100150147
    emit_word(W_0489, f);
    // --- WORD 0490 @ 062752 ---
// GENERATED/FROM-LST termas.lst:509 N_GEN 0544 КОМАНДА 15 31 0000 ПВ
// БВЗ32+4(М15) !УСТПРП
// GENERATED/N2 R: +ДИСП70/БВЗ32=004344 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104350
    emit_word(W_0490, f);
    // --- WORD 0491 @ 062753 ---
// GENERATED/FROM-LST termas.lst:510 N_GEN 0545 КОМАНДА 00 010 0151 СЧ Е10
// !УСТЗН
// GENERATED/FROM-LST termas.lst:511 N_GEN 0546 КОМАНДА 00 033 0142 УВВ ’142’
// !НЕТ В ОРИГ.
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010015100330142
    emit_word(W_0491, f);
    // --- WORD 0492 @ 062754 ---
// GENERATED/FROM-LST termas.lst:512 N_GEN 0547 КОМАНДА 12 30 01012 63012 ПБ
// ВЫХВВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5300101202200000
    emit_word(W_0492, f);
    // === SECTION: ПАВВ1 ===
    // --- WORD 0493 @ 062755 ---
// GENERATED/FROM-LST termas.lst:514 N_GEN 0548 КОМАНДА 16 24 00003 ПАВВ1 УИА
// 3(М16) ДЛКВВ
// GENERATED/FROM-LST termas.lst:515 N_GEN 0549 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000300420016
    emit_word(W_0493, f);
    // --- WORD 0494 @ 062756 ---
// GENERATED/FROM-LST termas.lst:516 N_GEN 0550 КОМАНДА 12 000 0030 62030 ЗП
// СБВВ
// GENERATED/FROM-LST termas.lst:517 N_GEN 0551 КОМАНДА 16 24 62640 УИА
// ВРЕМАВ+8(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000003072462640
    emit_word(W_0494, f);
    // --- WORD 0495 @ 062757 ---
// GENERATED/FROM-LST termas.lst:518 N_GEN 0552 КОМАНДА 12 30 01012 63012 ПБ
// ВЫХВВ
// COMMENT-SOURCE termas.be:489 ПPИEM CООБЩEHИЯ (1-ЫЙ УPОBEHЬ)
// COMMENT-SOURCE termas.be:490 ===============================
// COMMENT-SOURCE termas.be:493 ПPИEM AДPECATA
// COMMENT-SOURCE termas.be:494 ----------------
// PROVENANCE lst-code PROVED  OBJECT 5300101202200000
    emit_word(W_0495, f);
    // === SECTION: ПРАДР ===
    // --- WORD 0496 @ 062760 ---
// GENERATED/FROM-LST termas.lst:528 N_GEN 0561 КОМАНДА 12 010 0036 62036 ПРАДР
// СЧ АДРВВ+2
// GENERATED/FROM-LST termas.lst:529 N_GEN 0562 КОМАНДА 12 000 0032 62032 ЗП
// АПГВВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010003650000032
    emit_word(W_0496, f);
    // --- WORD 0497 @ 062761 ---
// GENERATED/FROM-LST termas.lst:530 N_GEN 0563 КОМАНДА 00 010 0161  СЧ    Е2
// GENERATED/FROM-LST termas.lst:531 N_GEN 0564 КОМАНДА 12 000 0030 62030 ЗП
// СБВВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016150000030
    emit_word(W_0497, f);
    // --- WORD 0498 @ 062762 ---
// GENERATED/FROM-LST termas.lst:532 N_GEN 0565 КОМАНДА 16 24 62040 УИА
// БУФВВ(М16)
// GENERATED/FROM-LST termas.lst:533 N_GEN 0566 КОМАНДА 15 24 77773 УИА -5(М15)
// СЧЕТЧИК БАЙТОВ В СЛОВЕ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7246204066477773
    emit_word(W_0498, f);
    // --- WORD 0499 @ 062763 ---
// GENERATED/FROM-LST termas.lst:536 N_GEN 0567 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST termas.lst:537 N_GEN 0568 КОМАНДА 16 000 0002 ЗП 2(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000070000002
    emit_word(W_0499, f);
    // --- WORD 0500 @ 062764 ---
// GENERATED/FROM-LST termas.lst:538 N_GEN 0569 КОМАНДА 16 25 00002 СЛИА 2(М16)
// GENERATED/FROM-LST termas.lst:539 N_GEN 0570 КОМАНДА 00 033 4174 УВВ ’4174’
// ЧТЕНИЕ БАЙТА
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000200334174
    emit_word(W_0500, f);
    // --- WORD 0501 @ 062765 ---
// GENERATED/FROM-LST termas.lst:540 N_GEN 0571 КОМАНДА 12 26 01015 63015 ПО
// АВРВВ ПРИНЯТ НУЛЕВОЙ БАЙТ ==> ПОДКЛЮЧЕНИЕ
// GENERATED/FROM-LST termas.lst:541 N_GEN 0572 КОМАНДА 12 000 0614 62614 ЗП РЯ1
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5260101550000614
    emit_word(W_0501, f);
    // --- WORD 0502 @ 062766 ---
// GENERATED/FROM-LST termas.lst:542 N_GEN 0573 КОМАНДА 12 012 0021 62021 НТЖ
// НОМАБ
// GENERATED/FROM-LST termas.lst:546 N_GEN 0577 КОМАНДА 00 011 0000  И     П177
// GENERATED/N2 R: +ДИСП70/П177=000545 +extra 10000
// COMMENT-SOURCE termas.be:509 CЧ HОMAБ
// COMMENT-SOURCE termas.be:510 ПО ПPAДP1 HE ЗAДAH HОMEP ЭBM
// COMMENT-SOURCE termas.be:511 HTЖ PЯ1
// PROVENANCE lst-reloc TESTED  OBJECT 5012002100110545
    emit_word(W_0502, f);
    // --- WORD 0503 @ 062767 ---
// GENERATED/FROM-LST termas.lst:547 N_GEN 0578 КОМАНДА 12 27 01015 63015 ПЕ
// АВРВВ
// GENERATED/FROM-LST termas.lst:548 N_GEN 0579 КОМАНДА 12 010 0614 62614 СЧ РЯ1
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5270101550100614
    emit_word(W_0503, f);
    // === SECTION: ПРАДР1 ===
    // --- WORD 0504 @ 062770 ---
// GENERATED/FROM-LST termas.lst:549 N_GEN 0580 КОМАНДА 16 100 7776 ПРАДР1 ЗП
// -2(М16)
// GENERATED/FROM-LST termas.lst:550 N_GEN 0581 КОМАНДА 00 011 0153  И     Е8
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7100777600110153
    emit_word(W_0504, f);
    // --- WORD 0505 @ 062771 ---
// GENERATED/FROM-LST termas.lst:551 N_GEN 0582 КОМАНДА 12 26 01012 63012 ПО
// ВЫХВВ
// GENERATED/FROM-LST termas.lst:552 N_GEN 0583 КОМАНДА 12 010 0035 62035 СЧ
// АДРВВ+1
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5260101250100035
    emit_word(W_0505, f);
    // --- WORD 0506 @ 062772 ---
// GENERATED/FROM-LST termas.lst:553 N_GEN 0584 КОМАНДА 12 000 0032 62032 ЗП
// АПГВВ
// GENERATED/FROM-LST termas.lst:554 N_GEN 0585 КОМАНДА 12 30 01012 63012 ПБ
// ВЫХВВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000003253001012
    emit_word(W_0506, f);
    // === SECTION: ПРКБ ===
    // --- WORD 0507 @ 062773 ---
// GENERATED/FROM-LST termas.lst:559 N_GEN 0590 КОМАНДА 00 033 4174 ПРКБ УВВ
// ’4174’ ЧТЕНИЕ БАЙТА
// GENERATED/FROM-LST termas.lst:560 N_GEN 0591 КОМАНДА 12 26 01015 63015 ПО
// АВРВВ ПРИНЯТ НУЛЕВОЙ БАЙТ ==> ПОДКЛЮЧЕНИЕ
// COMMENT-SOURCE termas.be:522 ПPИEM KОЛИЧECTBA БAЙT
// COMMENT-SOURCE termas.be:523 -----------------------
// PROVENANCE lst-code PROVED  OBJECT 0033417452601015
    emit_word(W_0507, f);
    // --- WORD 0508 @ 062774 ---
// GENERATED/FROM-LST termas.lst:561 N_GEN 0592 КОМАНДА 16 100 7777 ЗП -1(М16)
// GENERATED/FROM-LST termas.lst:562 N_GEN 0593 КОМАНДА 12 000 0030 62030 ЗП
// СБВВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7100777750000030
    emit_word(W_0508, f);
    // --- WORD 0509 @ 062775 ---
// GENERATED/FROM-LST termas.lst:563 N_GEN 0594 КОМАНДА 12 010 0036 62036 СЧ
// АДРВВ+2
// GENERATED/FROM-LST termas.lst:564 N_GEN 0595 КОМАНДА 12 000 0032 62032 ЗП
// АПГВВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010003650000032
    emit_word(W_0509, f);
    // --- WORD 0510 @ 062776 ---
// GENERATED/FROM-LST termas.lst:565 N_GEN 0596 КОМАНДА 12 30 01012 63012 ПБ
// ВЫХВВ
// COMMENT-SOURCE termas.be:533 ПPИEM ИHФОPMAЦИОHHОЙ ЧACTИ CООБЩEHИЯ
// COMMENT-SOURCE termas.be:534 -------------------------------------
// PROVENANCE lst-code PROVED  OBJECT 5300101202200000
    emit_word(W_0510, f);
    // === SECTION: ПРСООБ ===
    // --- WORD 0511 @ 062777 ---
// GENERATED/FROM-LST termas.lst:571 N_GEN 0601 КОМАНДА 00 033 4174 ПРСООБ УВВ
// ’4174’ ЧТЕНИЕ БАЙТА
// GENERATED/FROM-LST termas.lst:572 N_GEN 0602 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033417400360030
    emit_word(W_0511, f);
    // --- WORD 0512 @ 063000 ---
// GENERATED/FROM-LST termas.lst:573 N_GEN 0603 КОМАНДА 12 22 00620 62620 МОДА
// Е48П41
// GENERATED/FROM-LST termas.lst:574 N_GEN 0604 КОМАНДА 15 021 0005 РЗБ 5(М15)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5220062064210005
    emit_word(W_0512, f);
    // --- WORD 0513 @ 063001 ---
// GENERATED/FROM-LST termas.lst:575 N_GEN 0605 КОМАНДА 16 015 0000  ИЛИ   (М16)
// GENERATED/FROM-LST termas.lst:576 N_GEN 0606 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7015000070000000
    emit_word(W_0513, f);
    // --- WORD 0514 @ 063002 ---
// GENERATED/FROM-LST termas.lst:577 N_GEN 0607 КОМАНДА 15 37 63005 ЦИКЛ
// ПРС1(М15)
// GENERATED/FROM-LST termas.lst:578 N_GEN 0608 КОМАНДА 16 25 00001 СЛИА 1(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6776300572500001
    emit_word(W_0514, f);
    // --- WORD 0515 @ 063003 ---
// GENERATED/FROM-LST termas.lst:579 N_GEN 0609 КОМАНДА 15 24 77773 УИА -5(М15)
// GENERATED/FROM-LST termas.lst:580 N_GEN 0610 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647777300100000
    emit_word(W_0515, f);
    // --- WORD 0516 @ 063004 ---
// GENERATED/FROM-LST termas.lst:581 N_GEN 0611 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000002200000
    emit_word(W_0516, f);
    // === SECTION: ПРС1 ===
    // --- WORD 0517 @ 063005 ---
// GENERATED/FROM-LST termas.lst:583 N_GEN 0612 КОМАНДА 12 010 0030 62030 ПРС1
// СЧ СБВВ
// GENERATED/FROM-LST termas.lst:584 N_GEN 0613 КОМАНДА 00 013 0000  СЛЦ   П7777
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 30000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010003000130230
    emit_word(W_0517, f);
    // --- WORD 0518 @ 063006 ---
// GENERATED/FROM-LST termas.lst:585 N_GEN 0614 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST termas.lst:586 N_GEN 0615 КОМАНДА 12 000 0030 62030 ЗП
// СБВВ
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023050000030
    emit_word(W_0518, f);
    // --- WORD 0519 @ 063007 ---
// GENERATED/FROM-LST termas.lst:587 N_GEN 0616 КОМАНДА 12 27 01012 63012 ПЕ
// ВЫХВВ ПРИЕМ НЕ ОКОНЧЕН
// GENERATED/FROM-LST termas.lst:588 N_GEN 0617 КОМАНДА 12 010 0034 62034 СЧ
// АДРВВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5270101250100034
    emit_word(W_0519, f);
    // --- WORD 0520 @ 063010 ---
// GENERATED/FROM-LST termas.lst:589 N_GEN 0618 КОМАНДА 12 000 0032 62032 ЗП
// АПГВВ
// GENERATED/FROM-LST termas.lst:590 N_GEN 0619 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000003200100000
    emit_word(W_0520, f);
    // --- WORD 0521 @ 063011 ---
// GENERATED/FROM-LST termas.lst:591 N_GEN 0620 КОМАНДА 12 000 0024 62024 ЗП
// ВРЕВВ
// GENERATED/FROM-LST termas.lst:592 N_GEN 0621 КОМАНДА 12 30 01021 63021 ПБ
// АНСООБ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000002453001021
    emit_word(W_0521, f);
    // === SECTION: ВЫХВВ ===
    // --- WORD 0522 @ 063012 ---
// GENERATED/FROM-LST termas.lst:593 N_GEN 0622 КОМАНДА 00 033 0177 ВЫХВВ УВВ
// ’177’ !В ОРИГ. ’176’ ВДЗП:=1
// GENERATED/FROM-LST termas.lst:594 N_GEN 0623 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033017700420016
    emit_word(W_0522, f);
    // --- WORD 0523 @ 063013 ---
// GENERATED/FROM-LST termas.lst:595 N_GEN 0624 КОМАНДА 12 000 0027 62027 ЗП
// АЗБВВ
// GENERATED/FROM-LST termas.lst:596 N_GEN 0625 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000002700420015
    emit_word(W_0523, f);
    // --- WORD 0524 @ 063014 ---
// GENERATED/FROM-LST termas.lst:597 N_GEN 0626 КОМАНДА 12 000 0031 62031 ЗП
// М15ВВ
// GENERATED/FROM-LST termas.lst:598 N_GEN 0627 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000003153001106
    emit_word(W_0524, f);
    // === SECTION: АВРВВ ===
    // --- WORD 0525 @ 063015 ---
// GENERATED/FROM-LST termas.lst:605 N_GEN 0632 КОМАНДА 00 033 0177 АВРВВ УВВ
// ’177’ !В ОРИГ. ’176’ ВДЗП:=1
// GENERATED/FROM-LST termas.lst:606 N_GEN 0633 КОМАНДА 12 010 0020 62020 СЧ
// СТАТ4
// COMMENT-SOURCE termas.be:564 УCTAHОBKA PEЖИMA ПОДKЛЮЧEHИЯ
// COMMENT-SOURCE termas.be:565 -----------------------------
// PROVENANCE lst-code PROVED  OBJECT 0033017750100020
    emit_word(W_0525, f);
    // --- WORD 0526 @ 063016 ---
// GENERATED/FROM-LST termas.lst:607 N_GEN 0634 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST termas.lst:608 N_GEN 0635 КОМАНДА 12 000 0020 62020 ЗП
// СТАТ4
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013016250000020
    emit_word(W_0526, f);
    // --- WORD 0527 @ 063017 ---
// GENERATED/FROM-LST termas.lst:610 N_GEN 0636 КОМАНДА 16 31 62653 ПВ
// УСТРП(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073162653
    emit_word(W_0527, f);
    // --- WORD 0528 @ 063020 ---
// GENERATED/FROM-LST termas.lst:611 N_GEN 0637 КОМАНДА 12 30 01106 63106 АВРВ1
// ПБ ВЫХПР !ЭТОЙ МЕТКИ НЕТ
// COMMENT-SOURCE termas.be:574 AHAЛИЗ CООБЩEHИЯ
// COMMENT-SOURCE termas.be:575 ==================
// PROVENANCE lst-code PROVED  OBJECT 5300110602200000
    emit_word(W_0528, f);
    // === SECTION: АНСООБ ===
    // --- WORD 0529 @ 063021 ---
// GENERATED/FROM-LST termas.lst:617 N_GEN 0642 КОМАНДА 12 010 0040 62040 АНСООБ
// СЧ БУФВВ
// GENERATED/FROM-LST termas.lst:618 N_GEN 0643 КОМАНДА 00 011 0153  И     Е8
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010004000110153
    emit_word(W_0529, f);
    // --- WORD 0530 @ 063022 ---
// GENERATED/FROM-LST termas.lst:619 N_GEN 0644 КОМАНДА 12 26 01304 63304 ПО
// ВВСИМ КОРОТКОЕ СООБЩЕНИЕ ==> ОТ ТЕРМИНАЛА
// GENERATED/FROM-LST termas.lst:620 N_GEN 0645 КОМАНДА 12 010 0042 62042 СЧ
// БУФВВ+2
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5260130450100042
    emit_word(W_0530, f);
    // --- WORD 0531 @ 063023 ---
// GENERATED/FROM-LST termas.lst:621 N_GEN 0646 КОМАНДА 00 036 0145  СДА   64+37
// GENERATED/FROM-LST termas.lst:622 N_GEN 0647 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036014500110513
    emit_word(W_0531, f);
    // --- WORD 0532 @ 063024 ---
// GENERATED/FROM-LST termas.lst:623 N_GEN 0648 КОМАНДА 00 040 0016 УИ М16 НОМЕР
// ПРОТОКОЛА 2-ГО УРОВНЯ
// GENERATED/FROM-LST termas.lst:624 N_GEN 0649 КОМАНДА 16 30 63025 ПБ
// ППРОТ(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001673063025
    emit_word(W_0532, f);
    // === SECTION: ППРОТ ===
    // --- WORD 0533 @ 063025 ---
// GENERATED/FROM-LST termas.lst:626 N_GEN 0651 КОМАНДА 12 30 01112 63112 ПБ
// СЛУЖ СЛУЖЕБНЫЙ ПРОТОКОЛ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5300111202200000
    emit_word(W_0533, f);
    // --- WORD 0534 @ 063026 ---
// GENERATED/FROM-LST termas.lst:629 N_GEN 0653 КОМАНДА 12 30 01126 63126 ПБ
// ТЕРМИН ТЕРМИНАЛЬНЫЙ ПРОТОКОЛ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5300112602200000
    emit_word(W_0534, f);
    // --- WORD 0535 @ 063027 ---
// GENERATED/FROM-LST termas.lst:632 N_GEN 0655 КОМАНДА 12 30 01415 63415 ПБ
// ФАЙЛ ФАЙЛОВЫЙ ПРОТОКОЛ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5300141502200000
    emit_word(W_0535, f);
    // --- WORD 0536 @ 063030 ---
// GENERATED/FROM-LST termas.lst:635 N_GEN 0657 КОМАНДА 12 30 01506 63506 ПБ
// ИНФК71 ИНФОРМАЦИОННЫЙ ПРОТОКОЛ
// COMMENT-SOURCE termas.be:594 ПPEPЫBAHИE ПО BЫBОДУ  (10 P ПPП)
// PROVENANCE lst-code PROVED  OBJECT 5300150602200000
    emit_word(W_0536, f);
    // === SECTION: ПРВЫВ ===
    // --- WORD 0537 @ 063031 ---
// GENERATED/FROM-LST termas.lst:641 N_GEN 0662 КОМАНДА 00 033 4102 ПРВЫВ УВВ
// ’4102’
// GENERATED/FROM-LST termas.lst:642 N_GEN 0663 КОМАНДА 00 011 0153  И     Е8
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033410200110153
    emit_word(W_0537, f);
    // --- WORD 0538 @ 063032 ---
// GENERATED/FROM-LST termas.lst:643 N_GEN 0664 КОМАНДА 12 26 01042 63042 ПО
// ВЫВОШ ЛОЖНОЕ ПРЕРЫВАНИЕ
// GENERATED/FROM-LST termas.lst:644 N_GEN 0665 КОМАНДА 12 010 0124 62124 СЧ
// ПЗБВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5260104250100124
    emit_word(W_0538, f);
    // --- WORD 0539 @ 063033 ---
// GENERATED/FROM-LST termas.lst:645 N_GEN 0666 КОМАНДА 12 27 01037 63037 ПЕ
// ВЫВБУФ ИДЕТ ВЫВОД
// GENERATED/FROM-LST termas.lst:650 N_GEN 0671 КОМАНДА 16 31 63533 ПВ
// РАБИНФ(М16)
// COMMENT-SOURCE termas.be:603 AHAЛИЗ TPEБОBAHИЙ HA ЗAПУCK BЫBОДA
// COMMENT-SOURCE termas.be:604 -----------------------------------
// PROVENANCE lst-code PROVED  OBJECT 5270103773163533
    emit_word(W_0539, f);
    // --- WORD 0540 @ 063034 ---
// GENERATED/FROM-LST termas.lst:653 N_GEN 0673 КОМАНДА 16 31 63320 ПВ
// РАБТЕР(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073163320
    emit_word(W_0540, f);
    // --- WORD 0541 @ 063035 ---
// GENERATED/FROM-LST termas.lst:656 N_GEN 0675 КОМАНДА 16 31 63431 ПВ
// РАБАРХ(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073163431
    emit_word(W_0541, f);
    // --- WORD 0542 @ 063036 ---
// GENERATED/FROM-LST termas.lst:657 N_GEN 0676 КОМАНДА 12 30 01106 63106 РАБАР
// ПБ ВЫХПР
// COMMENT-SOURCE termas.be:607 !В ОРИГ. ТРЕХ МЕТОК НЕТ
// COMMENT-SOURCE termas.be:614 BЫДAЧA BЫXОДHОГО БУФEPA
// COMMENT-SOURCE termas.be:615 ------------------------
// PROVENANCE lst-code PROVED  OBJECT 5300110602200000
    emit_word(W_0542, f);
    // === SECTION: ВЫВБУФ ===
    // --- WORD 0543 @ 063037 ---
// GENERATED/FROM-LST termas.lst:666 N_GEN 0682 КОМАНДА 12 23 00125 62125 ВЫВБУФ
// МОД АЗБВЫВ
// GENERATED/FROM-LST termas.lst:667 N_GEN 0683 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5230012572400000
    emit_word(W_0543, f);
    // --- WORD 0544 @ 063040 ---
// GENERATED/FROM-LST termas.lst:668 N_GEN 0684 КОМАНДА 12 23 00127 62127 МОД
// М15ВЫВ
// GENERATED/FROM-LST termas.lst:669 N_GEN 0685 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5230012766400000
    emit_word(W_0544, f);
    // --- WORD 0545 @ 063041 ---
// GENERATED/FROM-LST termas.lst:670 N_GEN 0686 КОМАНДА 12 23 00130 62130 МОД
// АПГВЫВ
// GENERATED/FROM-LST termas.lst:671 N_GEN 0687 КОМАНДА 00 30 00000  ПБ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5230013003000000
    emit_word(W_0545, f);
    // === SECTION: ВЫВОШ ===
    // --- WORD 0546 @ 063042 ---
// GENERATED/FROM-LST termas.lst:676 N_GEN 0692 КОМАНДА 16 24 62016 ВЫВОШ УИА
// СТАТ2(М16)
// GENERATED/FROM-LST termas.lst:677 N_GEN 0693 КОМАНДА 12 30 01110 63110 ПБ
// ОШПРП
// COMMENT-SOURCE termas.be:624 ОШИБKA 10 P ПPП
// COMMENT-SOURCE termas.be:625 ----------------
// PROVENANCE lst-code PROVED  OBJECT 7246201653001110
    emit_word(W_0546, f);
    // === SECTION: ПАВЫВ ===
    // --- WORD 0547 @ 063043 ---
// GENERATED/FROM-LST termas.lst:682 N_GEN 0698 КОМАНДА 12 010 0126 62126 ПАВЫВ
// СЧ СБВЫВ
// GENERATED/FROM-LST termas.lst:683 N_GEN 0699 КОМАНДА 12 26 01050 63050 ПО
// ПАВЫВ1 ВЫВОД ОКОНЧЕН
// COMMENT-SOURCE termas.be:630 УCTAHОBKA HAЧAЛЬHОЙ CBЯЗИ
// COMMENT-SOURCE termas.be:631 ==========================
// PROVENANCE lst-code PROVED  OBJECT 5010012652601050
    emit_word(W_0547, f);
    // --- WORD 0548 @ 063044 ---
// GENERATED/FROM-LST termas.lst:684 N_GEN 0700 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST termas.lst:685 N_GEN 0701 КОМАНДА 00 033 0174 УВВ ’174’
// ВЫДАЧА БАЙТА
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000000330174
    emit_word(W_0548, f);
    // --- WORD 0549 @ 063045 ---
// GENERATED/FROM-LST termas.lst:686 N_GEN 0702 КОМАНДА 16 25 00001 СЛИА 1(М16)
// GENERATED/FROM-LST termas.lst:687 N_GEN 0703 КОМАНДА 12 010 0126 62126 СЧ
// СБВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000150100126
    emit_word(W_0549, f);
    // --- WORD 0550 @ 063046 ---
// GENERATED/FROM-LST termas.lst:688 N_GEN 0704 КОМАНДА 00 013 0000  СЛЦ   П7777
// GENERATED/FROM-LST termas.lst:689 N_GEN 0705 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 30000
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013023000110230
    emit_word(W_0550, f);
    // --- WORD 0551 @ 063047 ---
// GENERATED/FROM-LST termas.lst:690 N_GEN 0706 КОМАНДА 12 000 0126 62126 ЗП
// СБВЫВ
// GENERATED/FROM-LST termas.lst:691 N_GEN 0707 КОМАНДА 12 30 01104 63104 ПБ
// ВЫХВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000012653001104
    emit_word(W_0551, f);
    // === SECTION: ПАВЫВ1 ===
    // --- WORD 0552 @ 063050 ---
// GENERATED/FROM-LST termas.lst:692 N_GEN 0708 КОМАНДА 12 000 0124 62124 ПАВЫВ1
// ЗП ПЗБВЫВ
// GENERATED/FROM-LST termas.lst:693 N_GEN 0709 КОМАНДА 12 000 0122 62122 ЗП
// ВРЕВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000012450000122
    emit_word(W_0552, f);
    // --- WORD 0553 @ 063051 ---
// GENERATED/FROM-LST termas.lst:694 N_GEN 0710 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST termas.lst:695 N_GEN 0711 КОМАНДА 12 000 0123 62123 ЗП
// ППКВЫВ ПОДКЛЮЧЕНИЕ ВЫХОДНОГО КАНАЛА
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016250000123
    emit_word(W_0553, f);
    // --- WORD 0554 @ 063052 ---
// GENERATED/FROM-LST termas.lst:696 N_GEN 0712 КОМАНДА 12 010 0132 62132 СЧ
// АДРВЫВ
// GENERATED/FROM-LST termas.lst:697 N_GEN 0713 КОМАНДА 12 000 0130 62130 ЗП
// АПГВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010013250000130
    emit_word(W_0554, f);
    // --- WORD 0555 @ 063053 ---
// GENERATED/FROM-LST termas.lst:698 N_GEN 0714 КОМАНДА 00 010 0151  СЧ    Е10
// GENERATED/FROM-LST termas.lst:699 N_GEN 0715 КОМАНДА 15 31 0000 ПВ
// БВЗ4+7(М15)
// GENERATED/N2 R: +ДИСП70/БВЗ4=004355 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015167104364
    emit_word(W_0555, f);
    // --- WORD 0556 @ 063054 ---
// GENERATED/FROM-LST termas.lst:700 N_GEN 0716 КОМАНДА 12 010 0025 62025 СЧ
// ППКВВ
// GENERATED/FROM-LST termas.lst:701 N_GEN 0717 КОМАНДА 12 26 01106 63106 ПО
// ВЫХПР ВХОДНОЙ КАНАЛ НЕ ПОДКЛЮЧЕН
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010002552601106
    emit_word(W_0556, f);
    // --- WORD 0557 @ 063055 ---
// GENERATED/FROM-LST termas.lst:702 N_GEN 0718 КОМАНДА 00 010 0151  СЧ    Е10
// GENERATED/FROM-LST termas.lst:703 N_GEN 0719 КОМАНДА 00 015 0147  ИЛИ   Е12
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010015100150147
    emit_word(W_0557, f);
    // --- WORD 0558 @ 063056 ---
// GENERATED/FROM-LST termas.lst:705 N_GEN 0720 КОМАНДА 15 31 0000 ПВ
// БВЗ32+4(М15)
// GENERATED/N2 R: +ДИСП70/БВЗ32=004344 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104350
    emit_word(W_0558, f);
    // --- WORD 0559 @ 063057 ---
// GENERATED/FROM-LST termas.lst:706 N_GEN 0721 КОМАНДА 00 010 0151 СЧ Е10 !"ПВ
// УСТЗН(М15)"
// GENERATED/FROM-LST termas.lst:707 N_GEN 0722 КОМАНДА 00 033 0142 УВВ ’142’
// !НЕТ В ОРИГ.
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010015100330142
    emit_word(W_0559, f);
    // --- WORD 0560 @ 063060 ---
// GENERATED/FROM-LST termas.lst:708 N_GEN 0723 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР
// COMMENT-SOURCE termas.be:660 ПEPEДAЧA CООБЩEHИЯ (1-ЫЙ УPОBEHЬ)
// COMMENT-SOURCE termas.be:661 ==================================
// COMMENT-SOURCE termas.be:664 ПEPEДAЧA AДPECATA
// COMMENT-SOURCE termas.be:665 ------------------
// PROVENANCE lst-code PROVED  OBJECT 5300110602200000
    emit_word(W_0560, f);
    // === SECTION: ПЕРАДР ===
    // --- WORD 0561 @ 063061 ---
// GENERATED/FROM-LST termas.lst:718 N_GEN 0732 КОМАНДА 12 010 0134 62134 ПЕРАДР
// СЧ АДРВЫВ+2 !АДРВЫВ+2
// GENERATED/FROM-LST termas.lst:719 N_GEN 0733 КОМАНДА 12 000 0130 62130 ЗП
// АПГВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010013450000130
    emit_word(W_0561, f);
    // --- WORD 0562 @ 063062 ---
// GENERATED/FROM-LST termas.lst:720 N_GEN 0734 КОМАНДА 00 010 0161  СЧ    Е2
// GENERATED/FROM-LST termas.lst:721 N_GEN 0735 КОМАНДА 12 000 0126 62126 ЗП
// СБВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016150000126
    emit_word(W_0562, f);
    // --- WORD 0563 @ 063063 ---
// GENERATED/FROM-LST termas.lst:722 N_GEN 0736 КОМАНДА 16 24 62136 УИА
// БУФВЫВ(М16) !БУФВЫВ+2
// GENERATED/FROM-LST termas.lst:723 N_GEN 0737 КОМАНДА 15 24 77773 УИА -5(М15)
// СЧЕТЧИК БАЙТ В СЛОВЕ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7246213666477773
    emit_word(W_0563, f);
    // --- WORD 0564 @ 063064 ---
// GENERATED/FROM-LST termas.lst:724 N_GEN 0738 КОМАНДА 16 25 00002 СЛИА 2(М16)
// GENERATED/FROM-LST termas.lst:725 N_GEN 0739 КОМАНДА 16 110 7776 СЧ -2(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000271107776
    emit_word(W_0564, f);
    // --- WORD 0565 @ 063065 ---
// GENERATED/FROM-LST termas.lst:726 N_GEN 0740 КОМАНДА 00 033 0174 УВВ ’174’
// ПЕРЕДАЧА БАЙТА
// GENERATED/FROM-LST termas.lst:727 N_GEN 0741 КОМАНДА 00 011 0153  И     Е8
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033017400110153
    emit_word(W_0565, f);
    // --- WORD 0566 @ 063066 ---
// GENERATED/FROM-LST termas.lst:728 N_GEN 0742 КОМАНДА 12 26 01104 63104 ПО
// ВЫХВЫВ КОРОТКОЕ СООБЩЕНИЕ
// GENERATED/FROM-LST termas.lst:731 N_GEN 0743 КОМАНДА 12 010 0133 62133 СЧ
// АДРВЫВ+1 !АДРВЫВ+1
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5260110450100133
    emit_word(W_0566, f);
    // --- WORD 0567 @ 063067 ---
// GENERATED/FROM-LST termas.lst:732 N_GEN 0744 КОМАНДА 12 000 0130 62130 ЗП
// АПГВЫВ
// GENERATED/FROM-LST termas.lst:733 N_GEN 0745 КОМАНДА 12 30 01104 63104 ПБ
// ВЫХВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000013053001104
    emit_word(W_0567, f);
    // === SECTION: ПЕРКБ ===
    // --- WORD 0568 @ 063070 ---
// GENERATED/FROM-LST termas.lst:738 N_GEN 0750 КОМАНДА 16 110 7777 ПЕРКБ СЧ
// -1(М16)
// GENERATED/FROM-LST termas.lst:739 N_GEN 0751 КОМАНДА 00 033 0174  УВВ   ’174’
// COMMENT-SOURCE termas.be:682 ПEPEДAЧA KОЛИЧECTBA БAЙT
// COMMENT-SOURCE termas.be:683 -------------------------
// PROVENANCE lst-code PROVED  OBJECT 7110777700330174
    emit_word(W_0568, f);
    // --- WORD 0569 @ 063071 ---
// GENERATED/FROM-LST termas.lst:740 N_GEN 0752 КОМАНДА 12 000 0126 62126 ЗП
// СБВЫВ
// GENERATED/FROM-LST termas.lst:741 N_GEN 0753 КОМАНДА 12 010 0134 62134 СЧ
// АДРВЫВ+2
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000012650100134
    emit_word(W_0569, f);
    // --- WORD 0570 @ 063072 ---
// GENERATED/FROM-LST termas.lst:742 N_GEN 0754 КОМАНДА 12 000 0130 62130 ЗП
// АПГВЫВ
// GENERATED/FROM-LST termas.lst:743 N_GEN 0755 КОМАНДА 12 30 01104 63104 ПБ
// ВЫХВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000013053001104
    emit_word(W_0570, f);
    // === SECTION: ПЕРСОБ ===
    // --- WORD 0571 @ 063073 ---
// GENERATED/FROM-LST termas.lst:748 N_GEN 0760 КОМАНДА 16 010 0000 ПЕРСОБ СЧ
// (М16)
// GENERATED/FROM-LST termas.lst:749 N_GEN 0761 КОМАНДА 12 22 00620 62620 МОДА
// Е48П41
// COMMENT-SOURCE termas.be:692 ПEPEДAЧA ИHФОPMAЦИОHHОЙ ЧACTИ CООБЩEHИЯ
// COMMENT-SOURCE termas.be:693 ----------------------------------------
// PROVENANCE lst-code PROVED  OBJECT 7010000052200620
    emit_word(W_0571, f);
    // --- WORD 0572 @ 063074 ---
// GENERATED/FROM-LST termas.lst:750 N_GEN 0762 КОМАНДА 15 020 0005 СБР 5(М15)
// GENERATED/FROM-LST termas.lst:751 N_GEN 0763 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6420000500360150
    emit_word(W_0572, f);
    // --- WORD 0573 @ 063075 ---
// GENERATED/FROM-LST termas.lst:752 N_GEN 0764 КОМАНДА 00 033 0174 УВВ ’174’
// ПЕРЕДАЧА БАЙТА
// GENERATED/FROM-LST termas.lst:753 N_GEN 0765 КОМАНДА 15 37 63077 ЦИКЛ
// ПЕРС1(М15)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033017467763077
    emit_word(W_0573, f);
    // --- WORD 0574 @ 063076 ---
// GENERATED/FROM-LST termas.lst:754 N_GEN 0766 КОМАНДА 16 25 00001 СЛИА 1(М16)
// GENERATED/FROM-LST termas.lst:755 N_GEN 0767 КОМАНДА 15 24 77773 УИА -5(М15)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000166477773
    emit_word(W_0574, f);
    // === SECTION: ПЕРС1 ===
    // --- WORD 0575 @ 063077 ---
// GENERATED/FROM-LST termas.lst:756 N_GEN 0768 КОМАНДА 12 010 0126 62126 ПЕРС1
// СЧ СБВЫВ
// GENERATED/FROM-LST termas.lst:757 N_GEN 0769 КОМАНДА 00 013 0000  СЛЦ   П7777
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 30000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010012600130230
    emit_word(W_0575, f);
    // --- WORD 0576 @ 063100 ---
// GENERATED/FROM-LST termas.lst:758 N_GEN 0770 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST termas.lst:759 N_GEN 0771 КОМАНДА 12 000 0126 62126 ЗП
// СБВЫВ
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023050000126
    emit_word(W_0576, f);
    // --- WORD 0577 @ 063101 ---
// GENERATED/FROM-LST termas.lst:760 N_GEN 0772 КОМАНДА 12 27 01104 63104 ПЕ
// ВЫХВЫВ ВЫВОД НЕ ОКОНЧЕН
// GENERATED/FROM-LST termas.lst:761 N_GEN 0773 КОМАНДА 12 000 0124 62124 ЗП
// ПЗБВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5270110450000124
    emit_word(W_0577, f);
    // --- WORD 0578 @ 063102 ---
// GENERATED/FROM-LST termas.lst:762 N_GEN 0774 КОМАНДА 12 000 0122 62122 ЗП
// ВРЕВЫВ
// GENERATED/FROM-LST termas.lst:763 N_GEN 0775 КОМАНДА 12 010 0132 62132 СЧ
// АДРВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000012250100132
    emit_word(W_0578, f);
    // --- WORD 0579 @ 063103 ---
// GENERATED/FROM-LST termas.lst:764 N_GEN 0776 КОМАНДА 12 000 0130 62130 ЗП
// АПГВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000013002200000
    emit_word(W_0579, f);
    // === SECTION: ВЫХВЫВ ===
    // --- WORD 0580 @ 063104 ---
// GENERATED/FROM-LST termas.lst:766 N_GEN 0777 КОМАНДА 00 042 0016 ВЫХВЫВ СЧИ
// М16
// GENERATED/FROM-LST termas.lst:767 N_GEN 0778 КОМАНДА 12 000 0125 62125 ЗП
// АЗБВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001650000125
    emit_word(W_0580, f);
    // --- WORD 0581 @ 063105 ---
// GENERATED/FROM-LST termas.lst:768 N_GEN 0779 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST termas.lst:769 N_GEN 0780 КОМАНДА 12 000 0127 62127 ЗП
// М15ВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001550000127
    emit_word(W_0581, f);
    // === SECTION: ВЫХПР ===
    // --- WORD 0582 @ 063106 ---
// GENERATED/FROM-LST termas.lst:774 N_GEN 0785 КОМАНДА 12 23 00615 62615 ВЫХПР
// МОД ИР12
// GENERATED/FROM-LST termas.lst:775 N_GEN 0786 КОМАНДА 12 24 00000 УИА 0(М12)
// COMMENT-SOURCE termas.be:717 BЫXОД ИЗ ПPEPЫBAHИЯ
// PROVENANCE lst-code PROVED  OBJECT 5230061552400000
    emit_word(W_0582, f);
    // --- WORD 0583 @ 063107 ---
// GENERATED/FROM-LST termas.lst:776 N_GEN 0787 КОМАНДА 00 30 0000 ПБ СПИ1 !БМВ
// GENERATED/N2 L: +ДИСП70/СПИ1=003725 +extra 00000
// COMMENT-SOURCE termas.be:724 О Ш И Б K И   П P П
// COMMENT-SOURCE termas.be:725 --------------------
// COMMENT-SOURCE termas.be:727 M16 - AДPEC ЯЧEЙKИ ДЛЯ CTATИCTИKИ
// PROVENANCE lst-reloc TESTED  OBJECT 0300372502200000
    emit_word(W_0583, f);
    // === SECTION: ОШПРП ===
    // --- WORD 0584 @ 063110 ---
// GENERATED/FROM-LST termas.lst:783 N_GEN 0793 КОМАНДА 16 010 0000 ОШПРП СЧ
// (М16)
// GENERATED/FROM-LST termas.lst:784 N_GEN 0794 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000000130162
    emit_word(W_0584, f);
    // --- WORD 0585 @ 063111 ---
// GENERATED/FROM-LST termas.lst:785 N_GEN 0795 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST termas.lst:786 N_GEN 0796 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000053001106
    emit_word(W_0585, f);
    // === SECTION: СЛУЖ ===
    // --- WORD 0586 @ 063112 ---
// GENERATED/FROM-LST termas.lst:804 N_GEN 0812 КОМАНДА 15 24 62366 СЛУЖ УИА
// ПЗСЛБ(М15)
// GENERATED/FROM-LST termas.lst:805 N_GEN 0813 КОМАНДА 17 24 63112 УИА
// СЛУЖ(М17)
// COMMENT-SOURCE termas.be:734 C E T Ь   Э B M   H E P П A         *
// COMMENT-SOURCE termas.be:735 ------------------------------------------*
// COMMENT-SOURCE termas.be:736 ДPAЙBEP CИCTEMЫ CBЯЗИ БЭCM-6 <--> MAMC  *
// COMMENT-SOURCE termas.be:737 ЧACTЬ 2.                                *
// COMMENT-SOURCE termas.be:744 CЛУЖEБHЫЙ ПPОTОKОЛ (2-ОЙ УPОBEHЬ)   *
// PROVENANCE lst-code PROVED  OBJECT 6646236676463112
    emit_word(W_0586, f);
    // --- WORD 0587 @ 063113 ---
// GENERATED/FROM-LST termas.lst:807 N_GEN 0814 КОМАНДА 16 31 62643 ПВ ЗКВВ(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073162643
    emit_word(W_0587, f);
    // --- WORD 0588 @ 063114 ---
// GENERATED/FROM-LST termas.lst:808 N_GEN 0815 КОМАНДА 12 27 01106 63106 ПЕ
// ВЫХПР
// GENERATED/FROM-LST termas.lst:809 N_GEN 0816 КОМАНДА 00 033 0177 УВВ ’177’
// !’176’ ВДЗП:=1
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5270110600330177
    emit_word(W_0588, f);
    // --- WORD 0589 @ 063115 ---
// GENERATED/FROM-LST termas.lst:810 N_GEN 0817 КОМАНДА 12 010 0034 62034 СЧ
// АДРВВ
// GENERATED/FROM-LST termas.lst:811 N_GEN 0818 КОМАНДА 12 000 0032 62032 ЗП
// АПГВВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010003450000032
    emit_word(W_0589, f);
    // --- WORD 0590 @ 063116 ---
// GENERATED/FROM-LST termas.lst:812 N_GEN 0819 КОМАНДА 12 010 0042 62042 СЧ
// БУФВВ+2
// GENERATED/FROM-LST termas.lst:813 N_GEN 0820 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010004200360140
    emit_word(W_0590, f);
    // --- WORD 0591 @ 063117 ---
// GENERATED/FROM-LST termas.lst:814 N_GEN 0821 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST termas.lst:818 N_GEN 0825 КОМАНДА 00 040 0016 УИ М16 !УИА
// (М16) 4 БАЙТ:=0
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE termas.be:757 ПО BЫXПP KОП = 0
// COMMENT-SOURCE termas.be:758 УИA (M17) KОП:=0
// COMMENT-SOURCE termas.be:759 CЧ 0 3 БAЙT:=0
// PROVENANCE lst-reloc TESTED  OBJECT 0011051300400016
    emit_word(W_0591, f);
    // --- WORD 0592 @ 063120 ---
// GENERATED/FROM-LST termas.lst:819 N_GEN 0826 КОМАНДА 16 30 63121 ПБ
// ФОТВ4А(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7306312102200000
    emit_word(W_0592, f);
    // === SECTION: ФОТВ4А ===
    // --- WORD 0593 @ 063121 ---
// GENERATED/FROM-LST termas.lst:821 N_GEN 0827 КОМАНДА 00 010 0000 ФОТВ4А СЧ 0
// !БЛОК СУЩЕСТВЕННО МОДИФИЦИРОВАН
// GENERATED/FROM-LST termas.lst:822 N_GEN 0828 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР ЕГО ЗДЕСЬ БЫТЬ НЕ ДОЛЖНО
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000053001106
    emit_word(W_0593, f);
    // --- WORD 0594 @ 063122 ---
// GENERATED/FROM-LST termas.lst:823 N_GEN 0829 КОМАНДА 12 010 0021 62021 СЧ
// НОМАБ
// GENERATED/FROM-LST termas.lst:824 N_GEN 0830 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010002153001106
    emit_word(W_0594, f);
    // --- WORD 0595 @ 063123 ---
// GENERATED/FROM-LST termas.lst:825 N_GEN 0831 КОМАНДА 12 010 0021 62021 СЧ
// НОМАБ
// GENERATED/FROM-LST termas.lst:826 N_GEN 0832 КОМАНДА 12 30 01125 63125 ПБ
// ФОТ4Б
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010002153001125
    emit_word(W_0595, f);
    // --- WORD 0596 @ 063124 ---
// GENERATED/FROM-LST termas.lst:827 N_GEN 0833 КОМАНДА 12 010 0021 62021 СЧ
// НОМАБ
// GENERATED/FROM-LST termas.lst:828 N_GEN 0834 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010002153001106
    emit_word(W_0596, f);
    // --- WORD 0597 @ 063125 ---
// GENERATED/FROM-LST termas.lst:829 N_GEN 0835 КОМАНДА 12 30 01106 63106 ФОТ4Б
// ПБ ВЫХПР
// COMMENT-SOURCE termas.be:774 TEPMИHAЛЬHЫЙ ПPОTОKОЛ (2-ОЙ УPОBEHЬ)  *
// PROVENANCE lst-code PROVED  OBJECT 5300110602200000
    emit_word(W_0597, f);
    // === SECTION: ТЕРМИН ===
    // --- WORD 0598 @ 063126 ---
// GENERATED/FROM-LST termas.lst:837 N_GEN 0842 КОМАНДА 15 24 62366 ТЕРМИН УИА
// ПЗСЛБ(М15)
// GENERATED/FROM-LST termas.lst:838 N_GEN 0843 КОМАНДА 17 24 63126 УИА
// ТЕРМИН(М17) !НЕТ В ОРИГ.
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6646236676463126
    emit_word(W_0598, f);
    // --- WORD 0599 @ 063127 ---
// GENERATED/FROM-LST termas.lst:840 N_GEN 0844 КОМАНДА 16 31 62643 ПВ ЗКВВ(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073162643
    emit_word(W_0599, f);
    // --- WORD 0600 @ 063130 ---
// GENERATED/FROM-LST termas.lst:841 N_GEN 0845 КОМАНДА 12 27 01106 63106 ПЕ
// ВЫХПР
// GENERATED/FROM-LST termas.lst:842 N_GEN 0846 КОМАНДА 00 033 0177 УВВ ’177’
// ’176’ ВДЗП:=1
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5270110600330177
    emit_word(W_0600, f);
    // --- WORD 0601 @ 063131 ---
// GENERATED/FROM-LST termas.lst:843 N_GEN 0847 КОМАНДА 12 010 0034 62034 СЧ
// АДРВВ
// GENERATED/FROM-LST termas.lst:844 N_GEN 0848 КОМАНДА 12 000 0032 62032 ЗП
// АПГВВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010003450000032
    emit_word(W_0601, f);
    // --- WORD 0602 @ 063132 ---
// GENERATED/FROM-LST termas.lst:845 N_GEN 0849 КОМАНДА 12 010 0042 62042 СЧ
// БУФВВ+2
// GENERATED/FROM-LST termas.lst:846 N_GEN 0850 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010004200360140
    emit_word(W_0602, f);
    // --- WORD 0603 @ 063133 ---
// GENERATED/FROM-LST termas.lst:847 N_GEN 0851 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST termas.lst:848 N_GEN 0852 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043600400016
    emit_word(W_0603, f);
    // --- WORD 0604 @ 063134 ---
// GENERATED/FROM-LST termas.lst:849 N_GEN 0853 КОМАНДА 16 30 63135 ПБ
// ПАНСТ(М16)
// COMMENT-SOURCE termas.be:790 ** ПEPEKЛЮЧATEЛЬ AHAЛИЗA KОП CООБЩEHИЯ
// PROVENANCE lst-code PROVED  OBJECT 7306313502200000
    emit_word(W_0604, f);
    // === SECTION: ПАНСТ ===
    // --- WORD 0605 @ 063135 ---
// GENERATED/FROM-LST termas.lst:854 N_GEN 0857 КОМАНДА 00 22 00000 ПАНСТ МОДА 0
// !БЛОК СУЩ. МОДИФИЦИРОВАН
// GENERATED/FROM-LST termas.lst:855 N_GEN 0858 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000053001106
    emit_word(W_0605, f);
    // --- WORD 0606 @ 063136 ---
// GENERATED/FROM-LST termas.lst:856 N_GEN 0859 КОМАНДА 16 24 77721 УИА -47(М16)
// GENERATED/FROM-LST termas.lst:857 N_GEN 0860 КОМАНДА 12 30 01155 63155 ПБ
// ПОДКТ ЗАПРОС НА ПОДКЛЮЧЕНИЕ НОВОГО ТЕРМИНАЛА
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247772153001155
    emit_word(W_0606, f);
    // --- WORD 0607 @ 063137 ---
// GENERATED/FROM-LST termas.lst:858 N_GEN 0861 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST termas.lst:861 N_GEN 0862 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000053001106
    emit_word(W_0607, f);
    // --- WORD 0608 @ 063140 ---
// GENERATED/FROM-LST termas.lst:862 N_GEN 0863 КОМАНДА 12 010 0042 62042 СЧ
// БУФВВ+2
// GENERATED/FROM-LST termas.lst:863 N_GEN 0864 КОМАНДА 12 30 01220 63220 ПБ
// ОТКЛТ ЗАПРОС ОТКЛЮЧЕНИЯ ТЕРМИНАЛА
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010004253001220
    emit_word(W_0608, f);
    // --- WORD 0609 @ 063141 ---
// GENERATED/FROM-LST termas.lst:864 N_GEN 0865 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST termas.lst:865 N_GEN 0866 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР ОТВЕТ НА ЗАПРОС ОТКЛЮЧЕНИЯ ТЕРМИНАЛА
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000053001106
    emit_word(W_0609, f);
    // --- WORD 0610 @ 063142 ---
// GENERATED/FROM-LST termas.lst:871 N_GEN 0872 КОМАНДА 00 22 00000  МОДА  0 *
// GENERATED/FROM-LST termas.lst:872 N_GEN 0873 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР *
// COMMENT-SOURCE termas.be:802 ********** ВМЕСТО СТРОК ПОМЕЧ. "*"
// **************
// COMMENT-SOURCE termas.be:803 УИA KTЗГC(M16)
// COMMENT-SOURCE termas.be:804 ПБ TEPHET ЗAПPОC ПEPEДAЧИ ГPУППОBОГО CООБЩEHИЯ
// COMMENT-SOURCE termas.be:805 УИA KTПГC(M16)
// COMMENT-SOURCE termas.be:806 ПБ TEPHET ПEPEДAЧA ГPУППОBОГО CООБЩEHИЯ
// PROVENANCE lst-code PROVED  OBJECT 0220000053001106
    emit_word(W_0610, f);
    // --- WORD 0611 @ 063143 ---
// GENERATED/FROM-LST termas.lst:873 N_GEN 0874 КОМАНДА 00 22 00000  МОДА  0 *
// GENERATED/FROM-LST termas.lst:874 N_GEN 0875 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР *
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000053001106
    emit_word(W_0611, f);
    // --- WORD 0612 @ 063144 ---
// GENERATED/FROM-LST termas.lst:875 N_GEN 0876 КОМАНДА 12 010 0042 62042 СЧ
// БУФВВ+2
// GENERATED/FROM-LST termas.lst:876 N_GEN 0877 КОМАНДА 12 30 01240 63240 ПБ
// ОКНВЫД ОКОНЧАНИЕ ОБМЕНА
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010004253001240
    emit_word(W_0612, f);
    // --- WORD 0613 @ 063145 ---
// GENERATED/FROM-LST termas.lst:877 N_GEN 0878 КОМАНДА 12 010 0042 62042 СЧ
// БУФВВ+2
// GENERATED/FROM-LST termas.lst:878 N_GEN 0879 КОМАНДА 12 30 01253 63253 ПБ
// ГОТОБМ ГОТОВНОСТЬ ПРОДОЛЖЕНИЯ ОБМЕНА
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010004253001253
    emit_word(W_0613, f);
    // --- WORD 0614 @ 063146 ---
// GENERATED/FROM-LST termas.lst:893 N_GEN 0894 КОМАНДА 00 010 0000  СЧ    0 *
// GENERATED/FROM-LST termas.lst:894 N_GEN 0895 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР *
// COMMENT-SOURCE termas.be:815 ********** ВМЕСТО СТРОК ПОМЕЧ. "*"
// **************
// COMMENT-SOURCE termas.be:816 ПБ TEPHET ЗAПPОC ИЗMEHEHИЯ TИПA ОБCЛУЖИBAHИЯ
// COMMENT-SOURCE termas.be:817 УИA KTОИTО(M16)
// COMMENT-SOURCE termas.be:818 ПБ TEPHET ОTBET HA ЗAПPОC ИЗM-HИЯ TИПA ОБCЛ-HИЯ
// COMMENT-SOURCE termas.be:819 УИA '53'(M16)
// COMMENT-SOURCE termas.be:820 ПБ TEPHET PEЗEPB
// COMMENT-SOURCE termas.be:821 УИA '54'(M16)
// COMMENT-SOURCE termas.be:822 ПБ TEPHET PEЗEPB
// COMMENT-SOURCE termas.be:823 УИA '55'(M16)
// COMMENT-SOURCE termas.be:824 ПБ TEPHET PEЗEPB
// COMMENT-SOURCE termas.be:825 УИA '56'(M16)
// COMMENT-SOURCE termas.be:826 ПБ TEPHET PEЗEPB
// COMMENT-SOURCE termas.be:827 УИA '57'(M16)
// COMMENT-SOURCE termas.be:828 ПБ TEPHET PEЗEPB
// PROVENANCE lst-code PROVED  OBJECT 0010000053001106
    emit_word(W_0614, f);
    // --- WORD 0615 @ 063147 ---
// GENERATED/FROM-LST termas.lst:895 N_GEN 0896 КОМАНДА 00 010 0000  СЧ    0 *
// GENERATED/FROM-LST termas.lst:896 N_GEN 0897 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР *
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000053001106
    emit_word(W_0615, f);
    // --- WORD 0616 @ 063150 ---
// GENERATED/FROM-LST termas.lst:897 N_GEN 0898 КОМАНДА 00 010 0000  СЧ    0 *
// GENERATED/FROM-LST termas.lst:898 N_GEN 0899 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР *
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000053001106
    emit_word(W_0616, f);
    // --- WORD 0617 @ 063151 ---
// GENERATED/FROM-LST termas.lst:899 N_GEN 0900 КОМАНДА 00 010 0000  СЧ    0 *
// GENERATED/FROM-LST termas.lst:900 N_GEN 0901 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР *
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000053001106
    emit_word(W_0617, f);
    // --- WORD 0618 @ 063152 ---
// GENERATED/FROM-LST termas.lst:901 N_GEN 0902 КОМАНДА 00 010 0000  СЧ    0 *
// GENERATED/FROM-LST termas.lst:902 N_GEN 0903 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР *
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000053001106
    emit_word(W_0618, f);
    // --- WORD 0619 @ 063153 ---
// GENERATED/FROM-LST termas.lst:903 N_GEN 0904 КОМАНДА 00 010 0000  СЧ    0 *
// GENERATED/FROM-LST termas.lst:904 N_GEN 0905 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР *
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000053001106
    emit_word(W_0619, f);
    // --- WORD 0620 @ 063154 ---
// GENERATED/FROM-LST termas.lst:905 N_GEN 0906 КОМАНДА 00 010 0000  СЧ    0 *
// GENERATED/FROM-LST termas.lst:906 N_GEN 0907 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР *
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000053001106
    emit_word(W_0620, f);
    // --- WORD 0621 @ 063155 ---
// GENERATED/FROM-LST termas.lst:936 N_GEN 0935 КОМАНДА 12 010 0042 62042 ПОДКТ
// СЧ БУФВВ+2
// GENERATED/FROM-LST termas.lst:938 N_GEN 0937 КОМАНДА 00 036 0140 СДА 64+32 *
// COMMENT-SOURCE termas.be:843 ОПEPAЦИИ TEPMИHAЛЬHОГО ПPОTОKОЛA
// COMMENT-SOURCE termas.be:844 KTHET ЭKB '40' BЫПОЛHИTЬ ОПEPAЦИЮ AБОHEHT HE
// MОЖET
// COMMENT-SOURCE termas.be:845 KTПОД  ЭKB '41' ЗAПPОC ПОДKЛЮЧEHИЯ
// COMMENT-SOURCE termas.be:847 KTОTK  ЭKB '43' ЗAПPОC ОTKЛЮЧEHИЯ
// COMMENT-SOURCE termas.be:849 KTЗГC ЭKB '45' ЗAПPОC ПEPEДAЧИ ГPУППОBОГО
// CООБЩEHИЯ
// COMMENT-SOURCE termas.be:850 KTПГC  ЭKB '46' ПEPEДAЧA ГPУППОBОГО CООБЩEHИЯ
// COMMENT-SOURCE termas.be:851 KTОKОБ ЭKB '47' ОKОHЧAHИE ОБMEHA
// COMMENT-SOURCE termas.be:852 KTГПО  ЭKB '50' ГОTОBHОCTЬ ПPОДОЛЖEHИЯ ОБMEHA
// COMMENT-SOURCE termas.be:853 KTИTО ЭKB '51' ЗAПPОC ИЗMEHEHИЯ TИПA
// ОБCЛУЖИBAHИЯ
// COMMENT-SOURCE termas.be:854 KTОИTО ЭKB '52' ОTBET HA ЗAПPОC ИЗM-HИЯ TИПA
// ОБCЛ-HИЯ
// COMMENT-SOURCE termas.be:856 ФОPMИPОBAHИE ОTBETA О HEBОЗMОЖHОCTИ
// COMMENT-SOURCE termas.be:857 BЫПОЛHEHИЯ ЗAДAHHОЙ ОПEPAЦИИ
// COMMENT-SOURCE termas.be:858 -----------------------------
// COMMENT-SOURCE termas.be:860 TEPHET HОП 0  		!БЛОК ОПУЩЕН
// COMMENT-SOURCE termas.be:861 УИA KTHET(M17) KОП
// COMMENT-SOURCE termas.be:862 CЧИ M16
// COMMENT-SOURCE termas.be:863 CДA 64-24 3 БAЙT
// COMMENT-SOURCE termas.be:864 УИA (M16) 4 БAЙT
// COMMENT-SOURCE termas.be:865 ПБ ФОTB4
// COMMENT-SOURCE termas.be:867 ПОДKЛЮЧEHИE HОBОГО TEPMИHAЛA
// COMMENT-SOURCE termas.be:868 -----------------------------
// COMMENT-SOURCE termas.be:871 CДA 64+40
// PROVENANCE lst-code PROVED  OBJECT 5010004200360140
    emit_word(W_0621, f);
    // --- WORD 0622 @ 063156 ---
// GENERATED/FROM-LST termas.lst:939 N_GEN 0938 КОМАНДА 12 011 0624 62624 И
// П177К7
// GENERATED/FROM-LST termas.lst:940 N_GEN 0939 КОМАНДА 12 000 0614 62614 ЗП РЯ1
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5011062450000614
    emit_word(W_0622, f);
    // --- WORD 0623 @ 063157 ---
// GENERATED/FROM-LST termas.lst:941 N_GEN 0940 КОМАНДА 12 010 0042 62042 СЧ
// БУФВВ+2
// GENERATED/FROM-LST termas.lst:942 N_GEN 0941 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010004200360130
    emit_word(W_0623, f);
    // --- WORD 0624 @ 063160 ---
// GENERATED/FROM-LST termas.lst:943 N_GEN 0942 КОМАНДА 12 011 0625 62625 И
// П377К7
// GENERATED/FROM-LST termas.lst:944 N_GEN 0943 КОМАНДА 12 015 0614 62614 ИЛИ
// РЯ1
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5011062550150614
    emit_word(W_0624, f);
    // --- WORD 0625 @ 063161 ---
// GENERATED/FROM-LST termas.lst:945 N_GEN 0944 КОМАНДА 12 000 0614 62614 ЗП РЯ1
// ПОЛНЫЙ НОМЕР ТЕРМИНАЛА
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000061402200000
    emit_word(W_0625, f);
    // === SECTION: ПОДКТ1 ===
    // --- WORD 0626 @ 063162 ---
// GENERATED/FROM-LST termas.lst:947 N_GEN 0945 КОМАНДА 12 22 00451 62451 ПОДКТ1
// МОДА ТНФ
// GENERATED/FROM-LST termas.lst:948 N_GEN 0946 КОМАНДА 16 010 0057 СЧ ’57’(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5220045170100057
    emit_word(W_0626, f);
    // --- WORD 0627 @ 063163 ---
// GENERATED/FROM-LST termas.lst:949 N_GEN 0947 КОМАНДА 12 012 0614 62614 НТЖ
// РЯ1
// GENERATED/FROM-LST termas.lst:950 N_GEN 0948 КОМАНДА 00 011 0000 И П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5012061400110166
    emit_word(W_0627, f);
    // --- WORD 0628 @ 063164 ---
// GENERATED/FROM-LST termas.lst:951 N_GEN 0949 КОМАНДА 12 26 01217 63217 ПО
// ПОДКТ2 ЭТОТ ТЕРМИНАЛ УЖЕ ПОДКЛЮЧЕН
// GENERATED/FROM-LST termas.lst:952 N_GEN 0950 КОМАНДА 16 37 63162 ЦИКЛ
// ПОДКТ1(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5260121773763162
    emit_word(W_0628, f);
    // --- WORD 0629 @ 063165 ---
// GENERATED/FROM-LST termas.lst:956 N_GEN 0954 КОМАНДА 00 010 0000 СЧ
// СЛОN+’307’ !СЛОN
// GENERATED/FROM-LST termas.lst:957 N_GEN 0955 КОМАНДА 00 023 0000  НЕД
// GENERATED/N2 L: +МОТТ/СЛОN=076775 +literal 00307 +extra 00000
// COMMENT-SOURCE termas.be:887 ** ПОИCK CBОБОДHОГО ЛОГИЧECKОГО HОMEPA
// PROVENANCE lst-reloc TESTED  OBJECT 0110730400230000
    emit_word(W_0629, f);
    // --- WORD 0630 @ 063166 ---
// GENERATED/FROM-LST termas.lst:958 N_GEN 0956 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST termas.lst:959 N_GEN 0957 КОМАНДА 16 34 63213 ПИО
// ПОДОТВ(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001673463213
    emit_word(W_0630, f);
    // --- WORD 0631 @ 063167 ---
// GENERATED/FROM-LST termas.lst:960 N_GEN 0958 КОМАНДА 16 25 77777 СЛИА -1(М16)
// GENERATED/FROM-LST termas.lst:978 N_GEN 0976 КОМАНДА 00 010 0000 СЧ
// СЛОN+’307’
// GENERATED/N2 R: +МОТТ/СЛОN=076775 +literal 00307 +extra 00000
// COMMENT-SOURCE termas.be:895 !БЛОК НИЖЕ ОПУЩЕН
// COMMENT-SOURCE termas.be:897 * BEPCИЯ ИTM (ПОИCK CBОБОДHОЙ CTPОKИ B TAC)
// COMMENT-SOURCE termas.be:898 УИA -126(M15)
// COMMENT-SOURCE termas.be:899 ПTAC HОП 0
// COMMENT-SOURCE termas.be:900 CЧ TAC+127(M15)
// COMMENT-SOURCE termas.be:901 И CTACT
// COMMENT-SOURCE termas.be:902 ПО HTAC CTPОKA HAЙДEHA
// COMMENT-SOURCE termas.be:903 ЦИKЛ ПTAC(M15)
// COMMENT-SOURCE termas.be:904 УИA (M16)
// COMMENT-SOURCE termas.be:905 ПБ ПОДОTB HET CBОБОДHОЙ CTPОKИ
// COMMENT-SOURCE termas.be:906 HTAC HОП 0
// COMMENT-SOURCE termas.be:907 CЛИA 127(M15)
// COMMENT-SOURCE termas.be:909 ** ЗAXBAT ЛОГИЧECKОГО KAHAЛA
// PROVENANCE lst-reloc TESTED  OBJECT 7257777701107304
    emit_word(W_0631, f);
    // --- WORD 0632 @ 063170 ---
// GENERATED/FROM-LST termas.lst:979 N_GEN 0977 КОМАНДА 16 012 0103 НТЖ Е48(М16)
// GENERATED/FROM-LST termas.lst:980 N_GEN 0978 КОМАНДА 00 000 0000 ЗП
// СЛОN+’307’ ТАМ КОМАНДЫ
// GENERATED/N2 R: +МОТТ/СЛОN=076775 +literal 00307 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7012010301007304
    emit_word(W_0632, f);
    // --- WORD 0633 @ 063171 ---
// GENERATED/FROM-LST termas.lst:984 N_GEN 0982 КОМАНДА 00 010 0000 СЧ
// ШКАС+’310’ !ШКАС
// GENERATED/FROM-LST termas.lst:985 N_GEN 0983 КОМАНДА 16 015 0103 ИЛИ Е48(М16)
// GENERATED/N2 L: +МОТТ/ШКАС=077023 +literal 00310 +extra 00000
// COMMENT-SOURCE termas.be:915 ** УCTAHОBKA ПPИЗHAKA AC
// PROVENANCE lst-reloc TESTED  OBJECT 0110733370150103
    emit_word(W_0633, f);
    // --- WORD 0634 @ 063172 ---
// GENERATED/FROM-LST termas.lst:986 N_GEN 0984 КОМАНДА 00 000 0000 ЗП
// ШКАС+’310’
// GENERATED/FROM-LST termas.lst:992 N_GEN 0988 КОМАНДА 00 010 0143 СЧ Е16 КОИ-7
// ЧЕРЕЗ АС
// GENERATED/N2 L: +МОТТ/ШКАС=077023 +literal 00310 +extra 00000
// COMMENT-SOURCE termas.be:921 **  ФОPMИPОBAHИE TCЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0100733300100143
    emit_word(W_0634, f);
    // --- WORD 0635 @ 063173 ---
// GENERATED/FROM-LST termas.lst:993 N_GEN 0989 КОМАНДА 16 000 0000 ЗП
// ТСЛ+1(М16) !ТСЛ
// GENERATED/FROM-LST termas.lst:997 N_GEN 0993 КОМАНДА 12 010 0614 62614 СЧ РЯ1
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 +literal 00001 +extra 00000
// COMMENT-SOURCE termas.be:926 ** ФОPMИPОBAHИE THФ
// PROVENANCE lst-reloc TESTED  OBJECT 7000236650100614
    emit_word(W_0635, f);
    // --- WORD 0636 @ 063174 ---
// GENERATED/FROM-LST termas.lst:998 N_GEN 0994 КОМАНДА 12 22 00451 62451 МОДА
// ТНФ
// GENERATED/FROM-LST termas.lst:999 N_GEN 0995 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5220045170000000
    emit_word(W_0636, f);
    // --- WORD 0637 @ 063175 ---
// GENERATED/FROM-LST termas.lst:1010 N_GEN 1006 КОМАНДА 12 010 0614 62614 СЧ
// РЯ1 *
// GENERATED/FROM-LST termas.lst:1011 N_GEN 1007 КОМАНДА 12 011 0625 62625 И
// П377К7 *
// COMMENT-SOURCE termas.be:932 ** BEPCИЯ ИTM (ФОPMИPОBAHИE TAC И ШKCT)
// COMMENT-SOURCE termas.be:934 !МОДИФИКАЦИЯ
// COMMENT-SOURCE termas.be:936 CЧ ШKCT
// COMMENT-SOURCE termas.be:937 ИЛИ E48(M16)
// COMMENT-SOURCE termas.be:938 ЗП ШKCT
// COMMENT-SOURCE termas.be:939 CЧИ M15
// COMMENT-SOURCE termas.be:940 CДA 64-40
// PROVENANCE lst-code PROVED  OBJECT 5010061450110625
    emit_word(W_0637, f);
    // --- WORD 0638 @ 063176 ---
// GENERATED/FROM-LST termas.lst:1012 N_GEN 1008 КОМАНДА 00 040 0017 УИ М17 *
// GENERATED/FROM-LST termas.lst:1013 N_GEN 1009 КОМАНДА 00 036 0026 СДА 64-42 *
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001700360026
    emit_word(W_0638, f);
    // --- WORD 0639 @ 063177 ---
// GENERATED/FROM-LST termas.lst:1014 N_GEN 1010 КОМАНДА 16 015 0000 ИЛИ
// ТСЛ+1(М16) !ТСЛ
// GENERATED/FROM-LST termas.lst:1015 N_GEN 1011 КОМАНДА 16 000 0000 ЗП
// ТСЛ+1(М16)
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 +literal 00001 +extra 50000
// GENERATED/N2 R: +ДИСП70/ТСЛ=002365 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7015236670002366
    emit_word(W_0639, f);
    // --- WORD 0640 @ 063200 ---
// GENERATED/FROM-LST termas.lst:1016 N_GEN 1012 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST termas.lst:1017 N_GEN 1013 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600130162
    emit_word(W_0640, f);
    // --- WORD 0641 @ 063201 ---
// GENERATED/FROM-LST termas.lst:1018 N_GEN 1014 КОМАНДА 00 015 0143 ИЛИ Е16
// ПРИЗНАК КОИ-7 ЧЕРЕЗ АС
// GENERATED/FROM-LST termas.lst:1022 N_GEN 1018 КОМАНДА 17 000 0000 ЗП
// ТАС+49(М17) * !ТАС
// GENERATED/N2 R: +ДИСП70/ТАС=002445 +literal 00061 +extra 00000
// COMMENT-SOURCE termas.be:950 ИЛИ TAC(M15)
// COMMENT-SOURCE termas.be:951 ЗП TAC(M15)
// COMMENT-SOURCE termas.be:952 CЧ ГОД
// PROVENANCE lst-reloc TESTED  OBJECT 0015014374002526
    emit_word(W_0641, f);
    // --- WORD 0642 @ 063202 ---
// GENERATED/FROM-LST termas.lst:1023 N_GEN 1019 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST termas.lst:1024 N_GEN 1020 КОМАНДА 00 036 0023 СДА 64-45
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100360023
    emit_word(W_0642, f);
    // --- WORD 0643 @ 063203 ---
// GENERATED/FROM-LST termas.lst:1025 N_GEN 1021 КОМАНДА 17 015 0000 ИЛИ
// ТАС+49(М17) !ТАС
// GENERATED/FROM-LST termas.lst:1026 N_GEN 1022 КОМАНДА 17 000 0000 ЗП
// ТАС+49(М17)
// GENERATED/N2 L: +ДИСП70/ТАС=002445 +literal 00061 +extra 50000
// GENERATED/N2 R: +ДИСП70/ТАС=002445 +literal 00061 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7415252674002526
    emit_word(W_0643, f);
    // --- WORD 0644 @ 063204 ---
// GENERATED/FROM-LST termas.lst:1028 N_GEN 1023 КОМАНДА 15 31 0000 ПВ
// ПИЛОТ+’113’(М15) !ПИЛОТ. УСТАНОВКА РАБОТЫ БНБОТ’У
// GENERATED/N2 R: +МОТТ/ПИЛОТ=076530 +literal 00113 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067176643
    emit_word(W_0644, f);
    // --- WORD 0645 @ 063205 ---
// GENERATED/FROM-LST termas.lst:1029 N_GEN 1024 КОМАНДА 16 25 00001 СЛИА 1(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000102200000
    emit_word(W_0645, f);
    // === SECTION: ПОДКТ3 ===
    // --- WORD 0646 @ 063206 ---
// GENERATED/FROM-LST termas.lst:1031 N_GEN 1025 КОМАНДА 12 010 0042 62042
// ПОДКТ3 СЧ БУФВВ+2 ФОРМИРОВАНИЕ СЧЕТЧИКА КРЕДИТА
// GENERATED/FROM-LST termas.lst:1032 N_GEN 1026 КОМАНДА 12 011 0625 62625 И
// П377К7
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010004250110625
    emit_word(W_0646, f);
    // --- WORD 0647 @ 063207 ---
// GENERATED/FROM-LST termas.lst:1033 N_GEN 1027 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST termas.lst:1034 N_GEN 1028 КОМАНДА 12 000 0614 62614 ЗП
// РЯ1
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007050000614
    emit_word(W_0647, f);
    // --- WORD 0648 @ 063210 ---
// GENERATED/FROM-LST termas.lst:1035 N_GEN 1029 КОМАНДА 12 010 0042 62042 СЧ
// БУФВВ+2
// GENERATED/FROM-LST termas.lst:1036 N_GEN 1030 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010004200360110
    emit_word(W_0648, f);
    // --- WORD 0649 @ 063211 ---
// GENERATED/FROM-LST termas.lst:1037 N_GEN 1031 КОМАНДА 12 011 0625 62625 И
// П377К7
// GENERATED/FROM-LST termas.lst:1038 N_GEN 1032 КОМАНДА 12 015 0614 62614 ИЛИ
// РЯ1
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5011062550150614
    emit_word(W_0649, f);
    // --- WORD 0650 @ 063212 ---
// GENERATED/FROM-LST termas.lst:1039 N_GEN 1033 КОМАНДА 12 22 00533 62533 МОДА
// ШКЗАВ !ШКЗАВ-1
// GENERATED/FROM-LST termas.lst:1040 N_GEN 1034 КОМАНДА 16 000 0000 ЗП (М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5220053370000000
    emit_word(W_0650, f);
    // === SECTION: ПОДОТВ ===
    // --- WORD 0651 @ 063213 ---
// GENERATED/FROM-LST termas.lst:1093 N_GEN 1085 КОМАНДА 17 24 00042 ПОДОТВ УИА
// КТПП(М17) ФОРМИРОВАНИЕ ОТВЕТА. КОД ОПЕРАЦИИ
// GENERATED/FROM-LST termas.lst:1094 N_GEN 1086 КОМАНДА 15 24 00007 УИА 7(М15)
// КОЛ-ВО БАЙТ
// COMMENT-SOURCE termas.be:971 !БЛОК НИЖЕ ОПУЩЕН
// COMMENT-SOURCE termas.be:973 УИA -KTИПT(M17)
// COMMENT-SOURCE termas.be:974 ПTИП1 HОП 0
// COMMENT-SOURCE termas.be:975 MОДA TИПT
// COMMENT-SOURCE termas.be:976 CЧ KTИПT(M17)
// COMMENT-SOURCE termas.be:977 УИ M15
// COMMENT-SOURCE termas.be:978 CЧ (M15)
// COMMENT-SOURCE termas.be:979 ИЛИ E48-1(M16)
// COMMENT-SOURCE termas.be:980 HTЖ E48-1(M16)
// COMMENT-SOURCE termas.be:981 ЗП (M15)
// COMMENT-SOURCE termas.be:983 ЦИKЛ ПTИП1(M17)
// COMMENT-SOURCE termas.be:984 УИA -KTИПT(M17)
// COMMENT-SOURCE termas.be:985 ПTИП2 HОП 0
// COMMENT-SOURCE termas.be:986 MОДA TИПT
// COMMENT-SOURCE termas.be:987 CЧ KTИПT(M17)
// COMMENT-SOURCE termas.be:988 HTЖ БУФBB+3
// COMMENT-SOURCE termas.be:989 И E48П41
// COMMENT-SOURCE termas.be:990 ПО ПTИП3 ECTЬ TAKОЙ TИП
// COMMENT-SOURCE termas.be:991 ЦИKЛ ПTИП2(M17)
// COMMENT-SOURCE termas.be:992 CЧ 0
// COMMENT-SOURCE termas.be:993 ЗП PЯ1
// COMMENT-SOURCE termas.be:994 ПБ ПОДОTB
// COMMENT-SOURCE termas.be:995 ПTИП3 HОП 0
// COMMENT-SOURCE termas.be:996 MОДA TИПT
// COMMENT-SOURCE termas.be:998 CЧ KTИПT(M17)
// COMMENT-SOURCE termas.be:999 УИ M15
// COMMENT-SOURCE termas.be:1000 CЧ (M15)
// COMMENT-SOURCE termas.be:1001 ИЛИ E48-1(M16)
// COMMENT-SOURCE termas.be:1002 ЗП (M15)
// COMMENT-SOURCE termas.be:1004 ***** ДЛЯ KОMETЫ (BPEMEHHО) ****
// COMMENT-SOURCE termas.be:1005 AПУ (&TИПОC EQ 0).CОП1
// COMMENT-SOURCE termas.be:1006 CЧ БУФBB+3
// COMMENT-SOURCE termas.be:1007 HTЖ TИПT+1
// COMMENT-SOURCE termas.be:1008 И E48П41
// COMMENT-SOURCE termas.be:1009 ПE CОП1 HET VDT-52130
// COMMENT-SOURCE termas.be:1010 CЧ ШHP
// COMMENT-SOURCE termas.be:1011 ИЛИ E48-1(M16)
// COMMENT-SOURCE termas.be:1013 ЗП ШHP
// COMMENT-SOURCE termas.be:1014 CОП1 HОП 0
// COMMENT-SOURCE termas.be:1015 CОП1 AHОП 0
// COMMENT-SOURCE termas.be:1018 ** УCTAHОBKA TИПA TEPMИHAЛA
// PROVENANCE lst-code PROVED  OBJECT 7640004266400007
    emit_word(W_0651, f);
    // --- WORD 0652 @ 063214 ---
// GENERATED/FROM-LST termas.lst:1095 N_GEN 1087 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST termas.lst:1096 N_GEN 1088 КОМАНДА 12 000 0372 62372 ЗП
// БСЛУЖ+3 6,7 БАЙТ:=0
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000050000372
    emit_word(W_0652, f);
    // --- WORD 0653 @ 063215 ---
// GENERATED/FROM-LST termas.lst:1097 N_GEN 1089 КОМАНДА 12 010 0042 62042 СЧ
// БУФВВ+2
// GENERATED/FROM-LST termas.lst:1100 N_GEN 1092 КОМАНДА 12 011 0622 62622 И
// Е48П41+2
// COMMENT-SOURCE termas.be:1025 И E48П41+2  ФИЗИЧECKИЙ HОMEP TEPMИHAЛA
// COMMENT-SOURCE termas.be:1026 ИЛИ PЯ1 5 БAЙT
// PROVENANCE lst-code PROVED  OBJECT 5010004250110622
    emit_word(W_0653, f);
    // --- WORD 0654 @ 063216 ---
// GENERATED/FROM-LST termas.lst:1101 N_GEN 1093 КОМАНДА 12 30 01266 63266 ПБ
// ФОТВТ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5300126602200000
    emit_word(W_0654, f);
    // === SECTION: ПОДКТ2 ===
    // --- WORD 0655 @ 063217 ---
// GENERATED/FROM-LST termas.lst:1103 N_GEN 1094 КОМАНДА 16 25 00060 ПОДКТ2 СЛИА
// ’60’(М16)
// GENERATED/FROM-LST termas.lst:1104 N_GEN 1095 КОМАНДА 12 30 01206 63206 ПБ
// ПОДКТ3
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250006053001206
    emit_word(W_0655, f);
    // === SECTION: ОТКЛТ ===
    // --- WORD 0656 @ 063220 ---
// GENERATED/FROM-LST termas.lst:1113 N_GEN 1104 КОМАНДА 00 036 0120 ОТКЛТ СДА
// 64+16
// GENERATED/FROM-LST termas.lst:1114 N_GEN 1105 КОМАНДА 12 011 0625 62625 И
// П377К7
// COMMENT-SOURCE termas.be:1031 HKTEP HОП 0
// COMMENT-SOURCE termas.be:1032 CЧ 0
// COMMENT-SOURCE termas.be:1033 ЗП PЯ1
// COMMENT-SOURCE termas.be:1034 ПБ ПОДОTB
// COMMENT-SOURCE termas.be:1036 ОTKЛЮЧEHИE TEPMИHAЛA
// COMMENT-SOURCE termas.be:1037 ---------------------
// PROVENANCE lst-code PROVED  OBJECT 0036012050110625
    emit_word(W_0656, f);
    // --- WORD 0657 @ 063221 ---
// GENERATED/FROM-LST termas.lst:1115 N_GEN 1106 КОМАНДА 00 040 0016 УИ М16
// НОМЕР ЛОГИЧЕСКОГО КАНАЛА
// GENERATED/FROM-LST termas.lst:1116 N_GEN 1107 КОМАНДА 12 22 00450 62450 МОДА
// ТНФ-1
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001652200450
    emit_word(W_0657, f);
    // --- WORD 0658 @ 063222 ---
// GENERATED/FROM-LST termas.lst:1117 N_GEN 1108 КОМАНДА 16 010 0000 СЧ (М16)
// GENERATED/FROM-LST termas.lst:1118 N_GEN 1109 КОМАНДА 12 26 01106 63106 ПО
// ВЫХПР НЕТ ИНФОРМАЦИИ О КАНАЛЕ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000052601106
    emit_word(W_0658, f);
    // --- WORD 0659 @ 063223 ---
// GENERATED/FROM-LST termas.lst:1121 N_GEN 1110 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST termas.lst:1122 N_GEN 1111 КОМАНДА 12 000 0614 62614 ЗП
// РЯ1
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011050000614
    emit_word(W_0659, f);
    // --- WORD 0660 @ 063224 ---
// GENERATED/FROM-LST termas.lst:1123 N_GEN 1112 КОМАНДА 12 010 0042 62042 СЧ
// БУФВВ+2
// GENERATED/FROM-LST termas.lst:1124 N_GEN 1113 КОМАНДА 00 036 0150 СДА 64+40
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010004200360150
    emit_word(W_0660, f);
    // --- WORD 0661 @ 063225 ---
// GENERATED/FROM-LST termas.lst:1125 N_GEN 1114 КОМАНДА 12 012 0614 62614 НТЖ
// РЯ1
// GENERATED/FROM-LST termas.lst:1126 N_GEN 1115 КОМАНДА 12 27 01106 63106 ПЕ
// ВЫХПР НЕ СОВПАЛ НОМЕР АБОНЕНТА
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5012061452701106
    emit_word(W_0661, f);
    // --- WORD 0662 @ 063226 ---
// GENERATED/FROM-LST termas.lst:1127 N_GEN 1116 КОМАНДА 00 010 0000 СЧ
// ШЗНКТ+’310’ !ШЗНКТ
// GENERATED/FROM-LST termas.lst:1128 N_GEN 1117 КОМАНДА 16 011 0102 И
// Е48-1(М16)
// GENERATED/N2 L: +МОТТ/ШЗНКТ=077003 +literal 00310 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110731370110102
    emit_word(W_0662, f);
    // --- WORD 0663 @ 063227 ---
// GENERATED/FROM-LST termas.lst:1129 N_GEN 1118 КОМАНДА 12 27 01237 63237 ПЕ
// ОТКЛН ТЕРМИНАЛ ЗАКРЕПЛЕН ЗА ЗАДАЧЕЙ
// GENERATED/FROM-LST termas.lst:1147 N_GEN 1136 КОМАНДА 00 010 0000 СЧ
// ШКАС+’310’
// GENERATED/N2 R: +МОТТ/ШКАС=077023 +literal 00310 +extra 00000
// COMMENT-SOURCE termas.be:1055 ** BEPCИЯ ИTM (ОЧИCTKA TAC И ШKCT)
// COMMENT-SOURCE termas.be:1057 !БЛОК ОПУЩЕН
// COMMENT-SOURCE termas.be:1059 CЧ ШKCT
// COMMENT-SOURCE termas.be:1060 HTЖ E48-1(M16)
// COMMENT-SOURCE termas.be:1061 ЗП ШKCT
// COMMENT-SOURCE termas.be:1063 CЧ TCЛ-1(M16)
// COMMENT-SOURCE termas.be:1064 CДA 64+40
// COMMENT-SOURCE termas.be:1065 УИ M15
// COMMENT-SOURCE termas.be:1066 CЧ TAC(M15)
// COMMENT-SOURCE termas.be:1067 ИЛИ CTACT
// COMMENT-SOURCE termas.be:1069 HTЖ CTACT
// COMMENT-SOURCE termas.be:1070 ЗП TAC(M15)
// PROVENANCE lst-reloc TESTED  OBJECT 5270123701107333
    emit_word(W_0663, f);
    // --- WORD 0664 @ 063230 ---
// GENERATED/FROM-LST termas.lst:1148 N_GEN 1137 КОМАНДА 16 015 0102 ИЛИ
// Е48-1(М16)
// GENERATED/FROM-LST termas.lst:1149 N_GEN 1138 КОМАНДА 16 012 0102 НТЖ
// Е48-1(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7015010270120102
    emit_word(W_0664, f);
    // --- WORD 0665 @ 063231 ---
// GENERATED/FROM-LST termas.lst:1150 N_GEN 1139 КОМАНДА 00 000 0000 ЗП
// ШКАС+’310’
// GENERATED/FROM-LST termas.lst:1151 N_GEN 1140 КОМАНДА 00 010 0000 СЧ
// СЛОN+’307’
// GENERATED/N2 L: +МОТТ/ШКАС=077023 +literal 00310 +extra 00000
// GENERATED/N2 R: +МОТТ/СЛОN=076775 +literal 00307 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100733301107304
    emit_word(W_0665, f);
    // --- WORD 0666 @ 063232 ---
// GENERATED/FROM-LST termas.lst:1152 N_GEN 1141 КОМАНДА 16 012 0102 НТЖ
// Е48-1(М16)
// GENERATED/FROM-LST termas.lst:1153 N_GEN 1142 КОМАНДА 00 000 0000 ЗП
// СЛОN+’307’ ТАМ КОМАНДЫ
// GENERATED/N2 R: +МОТТ/СЛОN=076775 +literal 00307 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7012010201007304
    emit_word(W_0666, f);
    // --- WORD 0667 @ 063233 ---
// GENERATED/FROM-LST termas.lst:1154 N_GEN 1143 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST termas.lst:1155 N_GEN 1144 КОМАНДА 16 000 0000 ЗП ТСЛ(М16)
// GENERATED/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000070002365
    emit_word(W_0667, f);
    // --- WORD 0668 @ 063234 ---
// GENERATED/FROM-LST termas.lst:1156 N_GEN 1145 КОМАНДА 12 22 00450 62450 МОДА
// ТНФ-1
// GENERATED/FROM-LST termas.lst:1157 N_GEN 1146 КОМАНДА 16 000 0000 ЗП (М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5220045070000000
    emit_word(W_0668, f);
    // === SECTION: ОТКОТВ ===
    // --- WORD 0669 @ 063235 ---
// GENERATED/FROM-LST termas.lst:1158 N_GEN 1147 КОМАНДА 17 24 00044 ОТКОТВ УИА
// КТПО(М17) ФОРМИРОВАНИЕ ОТВЕТА. КОД ОПЕРАЦИИ
// GENERATED/FROM-LST termas.lst:1159 N_GEN 1148 КОМАНДА 12 010 0042 62042 СЧ
// БУФВВ+2
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640004450100042
    emit_word(W_0669, f);
    // --- WORD 0670 @ 063236 ---
// GENERATED/FROM-LST termas.lst:1160 N_GEN 1149 КОМАНДА 12 011 0622 62622 И
// Е48П41+2
// GENERATED/FROM-LST termas.lst:1163 N_GEN 1152 КОМАНДА 12 30 01265 63265 ПБ
// ФОТВ4 !ФОТВ4
// COMMENT-SOURCE termas.be:1085 CM -  ФИЗИЧECKИЙ HОMEP TEPMИHAЛA
// COMMENT-SOURCE termas.be:1086 M16 - ЛОГИЧECKИЙ HОMEP TEPMИHAЛA
// PROVENANCE lst-code PROVED  OBJECT 5011062253001265
    emit_word(W_0670, f);
    // === SECTION: ОТКЛН ===
    // --- WORD 0671 @ 063237 ---
// GENERATED/FROM-LST termas.lst:1164 N_GEN 1153 КОМАНДА 16 24 00000 ОТКЛН УИА
// 0(М16)
// GENERATED/FROM-LST termas.lst:1165 N_GEN 1154 КОМАНДА 12 30 01235 63235 ПБ
// ОТКОТВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000053001235
    emit_word(W_0671, f);
    // === SECTION: ОКНВЫД ===
    // --- WORD 0672 @ 063240 ---
// GENERATED/FROM-LST termas.lst:1170 N_GEN 1159 КОМАНДА 00 036 0130 ОКНВЫД СДА
// 64+24
// GENERATED/FROM-LST termas.lst:1171 N_GEN 1160 КОМАНДА 12 011 0625 62625 И
// П377К7
// COMMENT-SOURCE termas.be:1091 ОKОHЧEHA PEAЛЬHAЯ BЫДAЧA HA TEPMИHAЛ
// COMMENT-SOURCE termas.be:1092 -------------------------------------
// PROVENANCE lst-code PROVED  OBJECT 0036013050110625
    emit_word(W_0672, f);
    // --- WORD 0673 @ 063241 ---
// GENERATED/FROM-LST termas.lst:1172 N_GEN 1161 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST termas.lst:1173 N_GEN 1162 КОМАНДА 12 22 00450 62450 МОДА
// ТНФ-1 НОМЕР ЛОГИЧЕСКОГО КАНАЛА
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001552200450
    emit_word(W_0673, f);
    // --- WORD 0674 @ 063242 ---
// GENERATED/FROM-LST termas.lst:1174 N_GEN 1163 КОМАНДА 15 010 0000 СЧ (М15)
// GENERATED/FROM-LST termas.lst:1175 N_GEN 1164 КОМАНДА 12 26 01106 63106 ПО
// ВЫХПР НЕТ ИНФОРМАЦИИ О ТЕРМИНАЛ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410000052601106
    emit_word(W_0674, f);
    // --- WORD 0675 @ 063243 ---
// GENERATED/FROM-LST termas.lst:1176 N_GEN 1165 КОМАНДА 12 010 0533 62533 СЧ
// ШКЗАВ
// GENERATED/FROM-LST termas.lst:1177 N_GEN 1166 КОМАНДА 15 011 0102 И
// Е48-1(М15)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010053364110102
    emit_word(W_0675, f);
    // --- WORD 0676 @ 063244 ---
// GENERATED/FROM-LST termas.lst:1178 N_GEN 1167 КОМАНДА 12 26 01106 63106 ПО
// ВЫХПР
// GENERATED/FROM-LST termas.lst:1179 N_GEN 1168 КОМАНДА 12 012 0533 62533 НТЖ
// ШКЗАВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5260110650120533
    emit_word(W_0676, f);
    // --- WORD 0677 @ 063245 ---
// GENERATED/FROM-LST termas.lst:1180 N_GEN 1169 КОМАНДА 12 000 0533 62533 ЗП
// ШКЗАВ
// GENERATED/FROM-LST termas.lst:1181 N_GEN 1170 КОМАНДА 15 25 77777 СЛИА
// -1(М15)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000053366577777
    emit_word(W_0677, f);
    // --- WORD 0678 @ 063246 ---
// GENERATED/FROM-LST termas.lst:1182 N_GEN 1171 КОМАНДА 12 010 0042 62042 СЧ
// БУФВВ+2
// GENERATED/FROM-LST termas.lst:1183 N_GEN 1172 КОМАНДА 00 036 0120 СДА 64+16
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010004200360120
    emit_word(W_0678, f);
    // --- WORD 0679 @ 063247 ---
// GENERATED/FROM-LST termas.lst:1186 N_GEN 1173 КОМАНДА 12 011 0625 62625 И
// П377К7
// GENERATED/FROM-LST termas.lst:1187 N_GEN 1174 КОМАНДА 12 015 0042 62042 ИЛИ
// БУФВВ+2
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5011062550150042
    emit_word(W_0679, f);
    // --- WORD 0680 @ 063250 ---
// GENERATED/FROM-LST termas.lst:1188 N_GEN 1175 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST termas.lst:1189 N_GEN 1176 КОМАНДА 12 22 00533 62533 МОДА
// ШКЗАВ !СЧКРТ
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016652200533
    emit_word(W_0680, f);
    // --- WORD 0681 @ 063251 ---
// GENERATED/FROM-LST termas.lst:1190 N_GEN 1177 КОМАНДА 15 000 0000 ЗП (М15)
// GENERATED/FROM-LST termas.lst:1194 N_GEN 1181 КОМАНДА 16 31 0000 ПВ
// КЛЮЧТМ+12(М16) !КОНВЫД ТАМ ПУСТО
// GENERATED/N2 R: +МОТТ/КЛЮЧТМ=077042 +literal 00014 +extra 00000
// COMMENT-SOURCE termas.be:1113 CЧ ШKKPT
// COMMENT-SOURCE termas.be:1114 ИЛИ E48(M15)
// COMMENT-SOURCE termas.be:1115 ЗП ШKKPT
// PROVENANCE lst-reloc TESTED  OBJECT 6400000073177056
    emit_word(W_0681, f);
    // --- WORD 0682 @ 063252 ---
// GENERATED/FROM-LST termas.lst:1195 N_GEN 1182 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР
// COMMENT-SOURCE termas.be:1119 ГОTОBHОCTЬ ПPОДОЛЖEHИЯ ОБMEHA
// COMMENT-SOURCE termas.be:1120 ------------------------------
// PROVENANCE lst-code PROVED  OBJECT 5300110602200000
    emit_word(W_0682, f);
    // === SECTION: ГОТОБМ ===
    // --- WORD 0683 @ 063253 ---
// GENERATED/FROM-LST termas.lst:1201 N_GEN 1187 КОМАНДА 00 036 0130 ГОТОБМ СДА
// 64+24
// GENERATED/FROM-LST termas.lst:1202 N_GEN 1188 КОМАНДА 12 011 0625 62625 И
// П377К7
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013050110625
    emit_word(W_0683, f);
    // --- WORD 0684 @ 063254 ---
// GENERATED/FROM-LST termas.lst:1203 N_GEN 1189 КОМАНДА 00 040 0016 УИ М16
// НОМЕР ЛОГИЧЕСКОГО КАНАЛА
// GENERATED/FROM-LST termas.lst:1204 N_GEN 1190 КОМАНДА 12 010 0042 62042 СЧ
// БУФВВ+2
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001650100042
    emit_word(W_0684, f);
    // --- WORD 0685 @ 063255 ---
// GENERATED/FROM-LST termas.lst:1205 N_GEN 1191 КОМАНДА 00 036 0120 СДА 64+16
// GENERATED/FROM-LST termas.lst:1206 N_GEN 1192 КОМАНДА 12 011 0625 62625 И
// П377К7
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012050110625
    emit_word(W_0685, f);
    // --- WORD 0686 @ 063256 ---
// GENERATED/FROM-LST termas.lst:1207 N_GEN 1193 КОМАНДА 12 015 0042 62042 ИЛИ
// БУФВВ+2
// GENERATED/FROM-LST termas.lst:1208 N_GEN 1194 КОМАНДА 00 011 0000 И П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5015004200110166
    emit_word(W_0686, f);
    // --- WORD 0687 @ 063257 ---
// GENERATED/FROM-LST termas.lst:1209 N_GEN 1195 КОМАНДА 12 22 00533 62533 МОДА
// ШКЗАВ
// GENERATED/FROM-LST termas.lst:1210 N_GEN 1196 КОМАНДА 16 013 0000 СЛЦ (М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5220053370130000
    emit_word(W_0687, f);
    // --- WORD 0688 @ 063260 ---
// GENERATED/FROM-LST termas.lst:1211 N_GEN 1197 КОМАНДА 12 22 00533 62533 МОДА
// ШКЗАВ
// GENERATED/FROM-LST termas.lst:1212 N_GEN 1198 КОМАНДА 16 000 0000 ЗП (М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5220053370000000
    emit_word(W_0688, f);
    // --- WORD 0689 @ 063261 ---
// GENERATED/FROM-LST termas.lst:1213 N_GEN 1199 КОМАНДА 12 010 0532 62532 СЧ
// ШККРТ
// GENERATED/FROM-LST termas.lst:1214 N_GEN 1200 КОМАНДА 16 015 0102 ИЛИ
// Е48-1(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010053270150102
    emit_word(W_0689, f);
    // --- WORD 0690 @ 063262 ---
// GENERATED/FROM-LST termas.lst:1215 N_GEN 1201 КОМАНДА 12 000 0532 62532 ЗП
// ШККРТ
// GENERATED/FROM-LST termas.lst:1216 N_GEN 1202 КОМАНДА 12 010 0124 62124 СЧ
// ПЗБВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000053250100124
    emit_word(W_0690, f);
    // --- WORD 0691 @ 063263 ---
// GENERATED/FROM-LST termas.lst:1217 N_GEN 1203 КОМАНДА 12 27 01106 63106 ПЕ
// ВЫХПР ВЫХОДНОЙ КАНАЛ ЗАНЯТ
// GENERATED/FROM-LST termas.lst:1218 N_GEN 1204 КОМАНДА 00 010 0151  СЧ    Е10
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5270110600100151
    emit_word(W_0691, f);
    // --- WORD 0692 @ 063264 ---
// GENERATED/FROM-LST termas.lst:1219 N_GEN 1205 КОМАНДА 00 033 0142 УВВ ’142’
// "1" --> 10 Р ПРП (РАБОТА ВЫВОДУ)
// GENERATED/FROM-LST termas.lst:1220 N_GEN 1206 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033014253001106
    emit_word(W_0692, f);
    // === SECTION: ФОТВ4 ===
    // --- WORD 0693 @ 063265 ---
// GENERATED/FROM-LST termas.lst:1229 N_GEN 1215 КОМАНДА 15 24 00004 ФОТВ4 УИА
// 4(М15) КОЛ-ВО БАЙТ
// COMMENT-SOURCE termas.be:1143 ФОPMИPОBAHИE 4-X БAЙTHОГО ОTBETA
// COMMENT-SOURCE termas.be:1144 ---------------------------------
// COMMENT-SOURCE termas.be:1146 M17 - 2 БAЙT (KОД ОПEPAЦИИ)
// COMMENT-SOURCE termas.be:1147 CM  - 3 БAЙT
// COMMENT-SOURCE termas.be:1148 M16 - 4 БAЙT
// PROVENANCE lst-code PROVED  OBJECT 6640000402200000
    emit_word(W_0693, f);
    // === SECTION: ФОТВТ ===
    // --- WORD 0694 @ 063266 ---
// GENERATED/FROM-LST termas.lst:1231 N_GEN 1216 КОМАНДА 12 000 0371 62371 ФОТВТ
// ЗП БСЛУЖ+2
// GENERATED/FROM-LST termas.lst:1232 N_GEN 1217 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000037100420016
    emit_word(W_0694, f);
    // --- WORD 0695 @ 063267 ---
// GENERATED/FROM-LST termas.lst:1233 N_GEN 1218 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST termas.lst:1234 N_GEN 1219 КОМАНДА 12 015 0371 62371 ИЛИ
// БСЛУЖ+2
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006050150371
    emit_word(W_0695, f);
    // --- WORD 0696 @ 063270 ---
// GENERATED/FROM-LST termas.lst:1235 N_GEN 1220 КОМАНДА 12 000 0371 62371 ЗП
// БСЛУЖ+2
// COMMENT-SOURCE termas.be:1157 ФОPMИPОBAHИE ОTBETA
// COMMENT-SOURCE termas.be:1158 --------------------
// COMMENT-SOURCE termas.be:1160 M15 - KОЛ-BО БAЙT B ИHФОPMAЦИОHHОЙ ЧACTИ
// COMMENT-SOURCE termas.be:1161 M17 - KОД ОПEPAЦИИ (2 БAЙT)
// PROVENANCE lst-code PROVED  OBJECT 5000037102200000
    emit_word(W_0696, f);
    // === SECTION: ФОТВ ===
    // --- WORD 0697 @ 063271 ---
// GENERATED/FROM-LST termas.lst:1244 N_GEN 1228 КОМАНДА 00 010 0162 ФОТВ СЧ Е1
// GENERATED/FROM-LST termas.lst:1245 N_GEN 1229 КОМАНДА 12 000 0366 62366 ЗП
// ПЗСЛБ ЗАХВАТ СЛУЖЕБНОГО БУФЕРА
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016250000366
    emit_word(W_0697, f);
    // --- WORD 0698 @ 063272 ---
// GENERATED/FROM-LST termas.lst:1246 N_GEN 1230 КОМАНДА 12 010 0042 62042 СЧ
// БУФВВ+2
// GENERATED/FROM-LST termas.lst:1247 N_GEN 1231 КОМАНДА 00 036 0150 СДА 64+40
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010004200360150
    emit_word(W_0698, f);
    // --- WORD 0699 @ 063273 ---
// GENERATED/FROM-LST termas.lst:1248 N_GEN 1232 КОМАНДА 00 015 0153  ИЛИ   Е8
// GENERATED/FROM-LST termas.lst:1251 N_GEN 1233 КОМАНДА 12 000 0367 62367 ЗП
// БСЛУЖ АДРЕСАТ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015015350000367
    emit_word(W_0699, f);
    // --- WORD 0700 @ 063274 ---
// GENERATED/FROM-LST termas.lst:1252 N_GEN 1234 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST termas.lst:1253 N_GEN 1235 КОМАНДА 12 000 0370 62370 ЗП
// БСЛУЖ+1 КОЛ-ВО БАЙТ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001550000370
    emit_word(W_0700, f);
    // --- WORD 0701 @ 063275 ---
// GENERATED/FROM-LST termas.lst:1254 N_GEN 1236 КОМАНДА 12 010 0021 62021 СЧ
// НОМАБ
// GENERATED/FROM-LST termas.lst:1255 N_GEN 1237 КОМАНДА 00 036 0030 СДА 64-40
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010002100360030
    emit_word(W_0701, f);
    // --- WORD 0702 @ 063276 ---
// GENERATED/FROM-LST termas.lst:1256 N_GEN 1238 КОМАНДА 12 015 0371 62371 ИЛИ
// БСЛУЖ+2
// GENERATED/FROM-LST termas.lst:1257 N_GEN 1239 КОМАНДА 12 000 0371 62371 ЗП
// БСЛУЖ+2 НОМЕР АБОНЕНТА БЭСМ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5015037150000371
    emit_word(W_0702, f);
    // --- WORD 0703 @ 063277 ---
// GENERATED/FROM-LST termas.lst:1258 N_GEN 1240 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST termas.lst:1259 N_GEN 1241 КОМАНДА 00 036 0040 СДА 64-32
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001700360040
    emit_word(W_0703, f);
    // --- WORD 0704 @ 063300 ---
// GENERATED/FROM-LST termas.lst:1260 N_GEN 1242 КОМАНДА 12 015 0371 62371 ИЛИ
// БСЛУЖ+2
// GENERATED/FROM-LST termas.lst:1261 N_GEN 1243 КОМАНДА 12 000 0371 62371 ЗП
// БСЛУЖ+2 КОД ОПЕРАЦИИ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5015037150000371
    emit_word(W_0704, f);
    // --- WORD 0705 @ 063301 ---
// GENERATED/FROM-LST termas.lst:1262 N_GEN 1244 КОМАНДА 12 010 0124 62124 СЧ
// ПЗБВЫВ
// GENERATED/FROM-LST termas.lst:1263 N_GEN 1245 КОМАНДА 12 27 01106 63106 ПЕ
// ВЫХПР ВЫХОДНОЙ КАНАЛ ЗАНЯТ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010012452701106
    emit_word(W_0705, f);
    // --- WORD 0706 @ 063302 ---
// GENERATED/FROM-LST termas.lst:1264 N_GEN 1246 КОМАНДА 00 010 0151  СЧ    Е10
// GENERATED/FROM-LST termas.lst:1265 N_GEN 1247 КОМАНДА 00 033 0142 УВВ ’142’
// "1" --> 10 Р ПРП (РАБОТА ВЫВОДУ)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010015100330142
    emit_word(W_0706, f);
    // --- WORD 0707 @ 063303 ---
// GENERATED/FROM-LST termas.lst:1266 N_GEN 1248 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР
// COMMENT-SOURCE termas.be:1185 ПPИШEЛ CИMBОЛ C TEPMИHAЛA
// COMMENT-SOURCE termas.be:1186 --------------------------
// PROVENANCE lst-code PROVED  OBJECT 5300110602200000
    emit_word(W_0707, f);
    // === SECTION: ВВСИМ ===
    // --- WORD 0708 @ 063304 ---
// GENERATED/FROM-LST termas.lst:1272 N_GEN 1253 КОМАНДА 00 033 0177 ВВСИМ УВВ
// ’177’ !’176’. ВДЗП:=1
// GENERATED/FROM-LST termas.lst:1273 N_GEN 1254 КОМАНДА 12 010 0042 62042 СЧ
// БУФВВ+2
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033017750100042
    emit_word(W_0708, f);
    // --- WORD 0709 @ 063305 ---
// GENERATED/FROM-LST termas.lst:1274 N_GEN 1255 КОМАНДА 00 036 0150 СДА 64+40
// GENERATED/FROM-LST termas.lst:1275 N_GEN 1256 КОМАНДА 12 011 0625 62625 И
// П377К7
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015050110625
    emit_word(W_0709, f);
    // --- WORD 0710 @ 063306 ---
// GENERATED/FROM-LST termas.lst:1276 N_GEN 1257 КОМАНДА 00 040 0017 УИ М17
// НОМЕР ЛОГИЧЕСКОГО КАНАЛА
// GENERATED/FROM-LST termas.lst:1277 N_GEN 1258 КОМАНДА 17 25 77777 СЛИА
// -1(М17)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001776577777
    emit_word(W_0710, f);
    // --- WORD 0711 @ 063307 ---
// GENERATED/FROM-LST termas.lst:1278 N_GEN 1259 КОМАНДА 12 22 00451 62451 МОДА
// ТНФ
// GENERATED/FROM-LST termas.lst:1279 N_GEN 1260 КОМАНДА 17 010 0000 СЧ (М17)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5220045174100000
    emit_word(W_0711, f);
    // --- WORD 0712 @ 063310 ---
// GENERATED/FROM-LST termas.lst:1280 N_GEN 1261 КОМАНДА 12 26 01106 63106 ПО
// ВЫХПР НЕТ ИНФОРМАЦИИ О ТЕРМИНАЛЕ
// GENERATED/FROM-LST termas.lst:1281 N_GEN 1262 КОМАНДА 12 010 0042 62042 СЧ
// БУФВВ+2
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5260110650100042
    emit_word(W_0712, f);
    // --- WORD 0713 @ 063311 ---
// GENERATED/FROM-LST termas.lst:1282 N_GEN 1263 КОМАНДА 00 036 0140 СДА 64+32
// GENERATED/FROM-LST termas.lst:1283 N_GEN 1264 КОМАНДА 00 040 0016 УИ М16
// ЗАПИСЫВАЙМЫЙ СИМВОЛ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014000400016
    emit_word(W_0713, f);
    // --- WORD 0714 @ 063312 ---
// GENERATED/FROM-LST termas.lst:1285 N_GEN 1265 КОМАНДА 15 31 63400 ПВ
// ЗАПСИМ(М15)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067163400
    emit_word(W_0714, f);
    // --- WORD 0715 @ 063313 ---
// GENERATED/FROM-LST termas.lst:1286 N_GEN 1266 КОМАНДА 12 30 01106 63106
// ВВСИМ1 ПБ ВЫХПР
// COMMENT-SOURCE termas.be:1203 УCTAHОBKA ЗAKAЗA HA BЫBОД ОT MОTT'A
// COMMENT-SOURCE termas.be:1204 ------------------------------------
// COMMENT-SOURCE termas.be:1206 M17 - ЛОГИЧECKИЙ HОMEP TEPMИHAЛA
// COMMENT-SOURCE termas.be:1207 M16 - AДPEC BОЗBPATA ИЗ ПMBЫД
// COMMENT-SOURCE termas.be:1209 M15 - AДPEC BОЗBPATA ИЗ TEPMACA B MОTT
// PROVENANCE lst-code PROVED  OBJECT 5300110602200000
    emit_word(W_0715, f);
    // === SECTION: ВХМОТТ ===
    // --- WORD 0716 @ 063314 ---
// GENERATED/FROM-LST termas.lst:1297 N_GEN 1276 КОМАНДА 12 010 0124 62124
// ВХМОТТ СЧ ПЗБВЫВ
// GENERATED/FROM-LST termas.lst:1298 N_GEN 1277 КОМАНДА 12 27 01316 63316 ПЕ
// НАЧВ1 ВЫХОДНОЙ КАНАЛ ЗАНЯТ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010012452701316
    emit_word(W_0716, f);
    // --- WORD 0717 @ 063315 ---
// GENERATED/FROM-LST termas.lst:1299 N_GEN 1278 КОМАНДА 00 010 0151  СЧ    Е10
// GENERATED/FROM-LST termas.lst:1300 N_GEN 1279 КОМАНДА 00 033 0142 УВВ ’142’
// "1" -> 10 Р ПРП (РАБОТА ВЫВОДУ)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010015100330142
    emit_word(W_0717, f);
    // === SECTION: НАЧВ1 ===
    // --- WORD 0718 @ 063316 ---
// GENERATED/FROM-LST termas.lst:1301 N_GEN 1280 КОМАНДА 12 23 00616 62616 НАЧВ1
// МОД ИР12А
// GENERATED/FROM-LST termas.lst:1302 N_GEN 1281 КОМАНДА 12 24 00000 УИА 0(М12)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5230061652400000
    emit_word(W_0718, f);
    // --- WORD 0719 @ 063317 ---
// GENERATED/FROM-LST termas.lst:1303 N_GEN 1282 КОМАНДА 15 30 00000 ПБ (М15)
// COMMENT-SOURCE termas.be:1219 ПОДГОTОBKA PAБОTЫ ДЛЯ BЫBОДA CЛУЖEБHЫX
// CООБЩEHИЙ
// COMMENT-SOURCE termas.be:1220
// -------------------------------------------------
// COMMENT-SOURCE termas.be:1222 M16 - AДPEC BОЗBPATA (ПPИ ОTCУTCTBИИ CООБЩEHИЙ)
// COMMENT-SOURCE termas.be:1223 ECЛИ ECTЬ CООБЩEHИE ДЛЯ BЫBОДA,
// COMMENT-SOURCE termas.be:1224 TО ОCУЩECTBЛЯETCЯ ПEPEXОД HA BЫBБУФ
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0719, f);
    // === SECTION: РАБТЕР ===
    // --- WORD 0720 @ 063320 ---
// GENERATED/FROM-LST termas.lst:1313 N_GEN 1291 КОМАНДА 12 010 0366 62366
// РАБТЕР СЧ ПЗСЛБ
// GENERATED/FROM-LST termas.lst:1316 N_GEN 1292 КОМАНДА 12 26 01327 63327 ПО
// СТЕР СЛУЖЕБНЫХ СООБЩЕНИЙ НЕТ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010036652601327
    emit_word(W_0720, f);
    // --- WORD 0721 @ 063321 ---
// GENERATED/FROM-LST termas.lst:1317 N_GEN 1293 КОМАНДА 12 000 0124 62124 ЗП
// ПЗБВЫВ ЗАХВАТ ВЫХОДНОГО КАНАЛА
// GENERATED/FROM-LST termas.lst:1321 N_GEN 1297 КОМАНДА 16 24 77766 УИА
// -10(М16)
// COMMENT-SOURCE termas.be:1230 ПEPEПИCЬ CЛУЖEБHОГО БУФEPA
// PROVENANCE lst-code PROVED  OBJECT 5000012472477766
    emit_word(W_0721, f);
    // === SECTION: ПСЛБ ===
    // --- WORD 0722 @ 063322 ---
// GENERATED/FROM-LST termas.lst:1322 N_GEN 1298 КОМАНДА 12 22 00367 62367 ПСЛБ
// МОДА БСЛУЖ
// GENERATED/FROM-LST termas.lst:1323 N_GEN 1299 КОМАНДА 16 010 0012 СЧ 10(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5220036770100012
    emit_word(W_0722, f);
    // --- WORD 0723 @ 063323 ---
// GENERATED/FROM-LST termas.lst:1324 N_GEN 1300 КОМАНДА 12 22 00136 62136 МОДА
// БУФВЫВ
// GENERATED/FROM-LST termas.lst:1325 N_GEN 1301 КОМАНДА 16 000 0012 ЗП 10(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5220013670000012
    emit_word(W_0723, f);
    // --- WORD 0724 @ 063324 ---
// GENERATED/FROM-LST termas.lst:1326 N_GEN 1302 КОМАНДА 16 37 63322 ЦИКЛ
// ПСЛБ(М16)
// GENERATED/FROM-LST termas.lst:1330 N_GEN 1306 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE termas.be:1239 ОCBОБОЖДEHИE CЛУЖEБHОГО БУФEPA
// PROVENANCE lst-code PROVED  OBJECT 7376332200100000
    emit_word(W_0724, f);
    // --- WORD 0725 @ 063325 ---
// GENERATED/FROM-LST termas.lst:1331 N_GEN 1307 КОМАНДА 12 000 0366 62366 ЗП
// ПЗСЛБ
// GENERATED/FROM-LST termas.lst:1334 N_GEN 1310 КОМАНДА 16 31 62647 ПВ
// ОТКВВ(М16)
// COMMENT-SOURCE termas.be:1244 ОTKPЫTИE BXОДHОГО KAHAЛA
// PROVENANCE lst-code PROVED  OBJECT 5000036673162647
    emit_word(W_0725, f);
    // --- WORD 0726 @ 063326 ---
// GENERATED/FROM-LST termas.lst:1335 N_GEN 1311 КОМАНДА 12 30 01037 63037 ПБ
// ВЫВБУФ
// COMMENT-SOURCE termas.be:1248 CООБЩEHИE ДЛЯ TEPMИHAЛОB
// COMMENT-SOURCE termas.be:1249 -------------------------
// PROVENANCE lst-code PROVED  OBJECT 5300103702200000
    emit_word(W_0726, f);
    // === SECTION: СТЕР ===
    // --- WORD 0727 @ 063327 ---
// GENERATED/FROM-LST termas.lst:1341 N_GEN 1316 КОМАНДА 12 010 0531 62531 СТЕР
// СЧ НОМТЕР
// GENERATED/FROM-LST termas.lst:1342 N_GEN 1317 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010053100400015
    emit_word(W_0727, f);
    // --- WORD 0728 @ 063330 ---
// GENERATED/FROM-LST termas.lst:1343 N_GEN 1318 КОМАНДА 12 27 01336 63336 ПЕ
// СТЕР0 ВЫВОДНОЙ ТЕРМИНАЛ ОПРЕДЕЛЕН
// GENERATED/FROM-LST termas.lst:1344 N_GEN 1319 КОМАНДА 00 010 0000  СЧ    П215
// GENERATED/N2 R: +МОТТ/П215=077320 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5270133601107320
    emit_word(W_0728, f);
    // --- WORD 0729 @ 063331 ---
// GENERATED/FROM-LST termas.lst:1345 N_GEN 1320 КОМАНДА 12 012 0533 62533 НТЖ
// ШКЗАВ
// GENERATED/FROM-LST termas.lst:1346 N_GEN 1321 КОМАНДА 00 011 0000 И
// ШКАС+’310’
// GENERATED/N2 R: +МОТТ/ШКАС=077023 +literal 00310 +extra 10000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5012053301117333
    emit_word(W_0729, f);
    // --- WORD 0730 @ 063332 ---
// GENERATED/FROM-LST termas.lst:1347 N_GEN 1322 КОМАНДА 12 011 0532 62532 И
// ШККРТ
// GENERATED/FROM-LST termas.lst:1348 N_GEN 1323 КОМАНДА 16 26 00000 ПО (М16)
// НЕТ ВЫДАЧИ ДЛЯ ТЕРМИНАЛОВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5011053272600000
    emit_word(W_0730, f);
    // --- WORD 0731 @ 063333 ---
// GENERATED/FROM-LST termas.lst:1349 N_GEN 1324 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST termas.lst:1350 N_GEN 1325 КОМАНДА 00 040 0015 УИ М15
// ЛОГИЧЕСКИЙ НОМЕР ТЕРМИНАЛА
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000400015
    emit_word(W_0731, f);
    // --- WORD 0732 @ 063334 ---
// GENERATED/FROM-LST termas.lst:1351 N_GEN 1326 КОМАНДА 15 25 77777 СЛИА
// -1(М15)
// GENERATED/FROM-LST termas.lst:1352 N_GEN 1327 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657777700420015
    emit_word(W_0732, f);
    // --- WORD 0733 @ 063335 ---
// GENERATED/FROM-LST termas.lst:1353 N_GEN 1328 КОМАНДА 12 000 0531 62531 ЗП
// НОМТЕР
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000053102200000
    emit_word(W_0733, f);
    // === SECTION: СТЕР0 ===
    // --- WORD 0734 @ 063336 ---
// GENERATED/FROM-LST termas.lst:1355 N_GEN 1329 КОМАНДА 00 010 0162 СТЕР0 СЧ Е1
// GENERATED/FROM-LST termas.lst:1356 N_GEN 1330 КОМАНДА 12 000 0124 62124 ЗП
// ПЗБВЫВ ЗАХВАТ ВЫХОДНОГО КАНАЛА
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016250000124
    emit_word(W_0734, f);
    // --- WORD 0735 @ 063337 ---
// GENERATED/FROM-LST termas.lst:1357 N_GEN 1331 КОМАНДА 15 23 0000 МОД
// ТБЛ-16(М15) !ТБЛ
// GENERATED/FROM-LST termas.lst:1358 N_GEN 1332 КОМАНДА 16 24 00000 УИА 0(М16)
// АДРЕС РЕКОРДА
// GENERATED/N2 L: +КИТ/ТБЛ=072366 -literal 00020 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6637234672400000
    emit_word(W_0735, f);
    // --- WORD 0736 @ 063340 ---
// GENERATED/FROM-LST termas.lst:1359 N_GEN 1333 КОМАНДА 16 23 00000 МОД (М16)
// GENERATED/FROM-LST termas.lst:1360 N_GEN 1334 КОМАНДА 16 22 00000 МОДА (М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7230000072200000
    emit_word(W_0736, f);
    // --- WORD 0737 @ 063341 ---
// GENERATED/FROM-LST termas.lst:1361 N_GEN 1335 КОМАНДА 17 24 00000 УИА 0(М17)
// 17-АБСОЛЮТНЫЙ АДРЕС ВЫДАВАЕМОГО СЛОВА
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000002200000
    emit_word(W_0737, f);
    // --- WORD 0738 @ 063342 ---
// GENERATED/FROM-LST termas.lst:1364 N_GEN 1337 КОМАНДА 17 010 0011 СЧ 9(М17)
// !Н
// GENERATED/FROM-LST termas.lst:1365 N_GEN 1338 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410001100360070
    emit_word(W_0738, f);
    // --- WORD 0739 @ 063343 ---
// GENERATED/FROM-LST termas.lst:1366 N_GEN 1339 КОМАНДА 17 000 0011 ЗП 9(М17)
// GENERATED/FROM-LST termas.lst:1367 N_GEN 1340 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400001100310000
    emit_word(W_0739, f);
    // --- WORD 0740 @ 063344 ---
// GENERATED/FROM-LST termas.lst:1368 N_GEN 1341 КОМАНДА 12 000 0614 62614 ЗП
// РЯ1 ВЫДАВАЕМЫЙ СИМВОЛ
// GENERATED/FROM-LST termas.lst:1369 N_GEN 1342 КОМАНДА 12 27 01351 63351 ПЕ
// СТЕР2 ВЫДАЧА НЕ ОКОНЧЕНА
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000061452701351
    emit_word(W_0740, f);
    // --- WORD 0741 @ 063345 ---
// GENERATED/FROM-LST termas.lst:1370 N_GEN 1343 КОМАНДА 12 010 0533 62533 СЧ
// ШКЗАВ
// GENERATED/FROM-LST termas.lst:1371 N_GEN 1344 КОМАНДА 15 015 0103 ИЛИ
// Е48(М15)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010053364150103
    emit_word(W_0741, f);
    // --- WORD 0742 @ 063346 ---
// GENERATED/FROM-LST termas.lst:1372 N_GEN 1345 КОМАНДА 12 000 0533 62533 ЗП
// ШКЗАВ
// GENERATED/FROM-LST termas.lst:1373 N_GEN 1346 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000053300100000
    emit_word(W_0742, f);
    // --- WORD 0743 @ 063347 ---
// GENERATED/FROM-LST termas.lst:1374 N_GEN 1347 КОМАНДА 12 000 0614 62614 ЗП
// РЯ1
// GENERATED/FROM-LST termas.lst:1375 N_GEN 1348 КОМАНДА 12 000 0531 62531 ЗП
// НОМТЕР
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000061450000531
    emit_word(W_0743, f);
    // --- WORD 0744 @ 063350 ---
// GENERATED/FROM-LST termas.lst:1376 N_GEN 1349 КОМАНДА 12 30 01363 63363 ПБ
// ФБВЫВТ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5300136302200000
    emit_word(W_0744, f);
    // === SECTION: СТЕР2 ===
    // --- WORD 0745 @ 063351 ---
// GENERATED/FROM-LST termas.lst:1378 N_GEN 1350 КОМАНДА 17 010 0011 СТЕР2 СЧ
// 9(М17)
// GENERATED/FROM-LST termas.lst:1381 N_GEN 1351 КОМАНДА 12 27 01363 63363 ПЕ
// ФБВЫВТ СЛОВО ЕЩЕ НЕ ВЫДАНО
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410001152701363
    emit_word(W_0745, f);
    // --- WORD 0746 @ 063352 ---
// GENERATED/FROM-LST termas.lst:1382 N_GEN 1352 КОМАНДА 16 010 0000 СЧ (М16)
// GENERATED/FROM-LST termas.lst:1383 N_GEN 1353 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000000130162
    emit_word(W_0746, f);
    // --- WORD 0747 @ 063353 ---
// GENERATED/FROM-LST termas.lst:1384 N_GEN 1354 КОМАНДА 16 000 0000 ЗП (М16)
// GENERATED/FROM-LST termas.lst:1385 N_GEN 1355 КОМАНДА 00 013 0000 СЛЦ П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000000000130166
    emit_word(W_0747, f);
    // --- WORD 0748 @ 063354 ---
// GENERATED/FROM-LST termas.lst:1386 N_GEN 1356 КОМАНДА 16 012 0003 НТЖ 3(М16)
// GENERATED/FROM-LST termas.lst:1387 N_GEN 1357 КОМАНДА 00 011 0000 И П7777
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7012000300110230
    emit_word(W_0748, f);
    // --- WORD 0749 @ 063355 ---
// GENERATED/FROM-LST termas.lst:1388 N_GEN 1358 КОМАНДА 12 27 01363 63363 ПЕ
// ФБВЫВТ РЕКОРД НЕ ВЫДАН
// GENERATED/FROM-LST termas.lst:1389 N_GEN 1359 КОМАНДА 15 010 0000 СЧ
// ТСЛ+1(М15)
// GENERATED/N2 R: +ДИСП70/ТСЛ=002365 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5270136364102366
    emit_word(W_0749, f);
    // --- WORD 0750 @ 063356 ---
// GENERATED/FROM-LST termas.lst:1390 N_GEN 1360 КОМАНДА 00 011 0117  И     Е36
// GENERATED/FROM-LST termas.lst:1391 N_GEN 1361 КОМАНДА 12 27 01363 63363 ПЕ
// ФБВЫВТ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011011752701363
    emit_word(W_0750, f);
    // --- WORD 0751 @ 063357 ---
// GENERATED/FROM-LST termas.lst:1392 N_GEN 1362 КОМАНДА 16 010 0001 СЧ 1(М16)
// GENERATED/FROM-LST termas.lst:1393 N_GEN 1363 КОМАНДА 12 26 01361 63361 ПО
// СТЕР3
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000152601361
    emit_word(W_0751, f);
    // --- WORD 0752 @ 063360 ---
// GENERATED/FROM-LST termas.lst:1394 N_GEN 1364 КОМАНДА 15 000 0000 ЗП
// ТБЛ-16(М15) АДРЕС ОЧЕРЕДНОГО РЕКОРДА --> ТБЛ
// GENERATED/FROM-LST termas.lst:1395 N_GEN 1365 КОМАНДА 12 30 01363 63363 ПБ
// ФБВЫВТ
// GENERATED/N2 L: +КИТ/ТБЛ=072366 -literal 00020 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6500234653001363
    emit_word(W_0752, f);
    // === SECTION: СТЕР3 ===
    // --- WORD 0753 @ 063361 ---
// GENERATED/FROM-LST termas.lst:1396 N_GEN 1366 КОМАНДА 16 010 0000 СТЕР3 СЧ
// (М16)
// GENERATED/FROM-LST termas.lst:1397 N_GEN 1367 КОМАНДА 00 013 0000 СЛЦ П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000000130166
    emit_word(W_0753, f);
    // --- WORD 0754 @ 063362 ---
// GENERATED/FROM-LST termas.lst:1398 N_GEN 1368 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST termas.lst:1399 N_GEN 1369 КОМАНДА 16 000 0000 ЗП (М16)
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016670000000
    emit_word(W_0754, f);
    // === SECTION: ФБВЫВТ ===
    // --- WORD 0755 @ 063363 ---
// GENERATED/FROM-LST termas.lst:1403 N_GEN 1373 КОМАНДА 12 22 00451 62451
// ФБВЫВТ МОДА ТНФ
// GENERATED/FROM-LST termas.lst:1404 N_GEN 1374 КОМАНДА 15 010 0000 СЧ (М15)
// COMMENT-SOURCE termas.be:1306 ** ФОPMИPОBAHИE БУФEPA ДЛЯ BЫДAЧИ HA TEPMИHAЛ
// PROVENANCE lst-code PROVED  OBJECT 5220045164100000
    emit_word(W_0755, f);
    // --- WORD 0756 @ 063364 ---
// GENERATED/FROM-LST termas.lst:1405 N_GEN 1375 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST termas.lst:1406 N_GEN 1376 КОМАНДА 12 000 0136 62136 ЗП
// БУФВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011050000136
    emit_word(W_0756, f);
    // --- WORD 0757 @ 063365 ---
// GENERATED/FROM-LST termas.lst:1407 N_GEN 1377 КОМАНДА 12 22 00451 62451 МОДА
// ТНФ
// GENERATED/FROM-LST termas.lst:1408 N_GEN 1378 КОМАНДА 15 010 0000 СЧ (М15)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5220045164100000
    emit_word(W_0757, f);
    // --- WORD 0758 @ 063366 ---
// GENERATED/FROM-LST termas.lst:1409 N_GEN 1379 КОМАНДА 00 036 0030 СДА 64-40
// GENERATED/FROM-LST termas.lst:1410 N_GEN 1380 КОМАНДА 12 000 0140 62140 ЗП
// БУФВЫВ+2
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003050000140
    emit_word(W_0758, f);
    // --- WORD 0759 @ 063367 ---
// GENERATED/FROM-LST termas.lst:1411 N_GEN 1381 КОМАНДА 12 010 0614 62614 СЧ
// РЯ1
// GENERATED/FROM-LST termas.lst:1412 N_GEN 1382 КОМАНДА 00 036 0040 СДА 64-32
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010061400360040
    emit_word(W_0759, f);
    // --- WORD 0760 @ 063370 ---
// GENERATED/FROM-LST termas.lst:1413 N_GEN 1383 КОМАНДА 12 015 0140 62140 ИЛИ
// БУФВЫВ+2
// GENERATED/FROM-LST termas.lst:1414 N_GEN 1384 КОМАНДА 12 000 0140 62140 ЗП
// БУФВЫВ+2
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5015014050000140
    emit_word(W_0760, f);
    // --- WORD 0761 @ 063371 ---
// GENERATED/FROM-LST termas.lst:1415 N_GEN 1385 КОМАНДА 16 24 62534 УИА
// ШКЗАВ+1(М16)
// GENERATED/FROM-LST termas.lst:1416 N_GEN 1386 КОМАНДА 15 045 0016 СЛИ
// М16(М15)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7246253464450016
    emit_word(W_0761, f);
    // --- WORD 0762 @ 063372 ---
// GENERATED/FROM-LST termas.lst:1417 N_GEN 1387 КОМАНДА 16 010 0000 СЧ (М16)
// GENERATED/FROM-LST termas.lst:1418 N_GEN 1388 КОМАНДА 12 26 01037 63037 ПО
// ВЫВБУФ КРЕДИТ БЕСКОНЕЧНЫЙ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000052601037
    emit_word(W_0762, f);
    // --- WORD 0763 @ 063373 ---
// GENERATED/FROM-LST termas.lst:1419 N_GEN 1389 КОМАНДА 00 013 0000 СЛЦ П77777
// GENERATED/FROM-LST termas.lst:1420 N_GEN 1390 КОМАНДА 00 011 0000 И П77777
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013016600110166
    emit_word(W_0763, f);
    // --- WORD 0764 @ 063374 ---
// GENERATED/FROM-LST termas.lst:1421 N_GEN 1391 КОМАНДА 12 27 01037 63037 ПЕ
// ВЫВБУФ КРЕДИТ НЕ ИСЧЕРПАН
// GENERATED/FROM-LST termas.lst:1422 N_GEN 1392 КОМАНДА 12 010 0532 62532 СЧ
// ШККРТ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5270103750100532
    emit_word(W_0764, f);
    // --- WORD 0765 @ 063375 ---
// GENERATED/FROM-LST termas.lst:1423 N_GEN 1393 КОМАНДА 15 015 0103 ИЛИ
// Е48(М15)
// GENERATED/FROM-LST termas.lst:1424 N_GEN 1394 КОМАНДА 15 012 0103 НТЖ
// Е48(М15)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6415010364120103
    emit_word(W_0765, f);
    // --- WORD 0766 @ 063376 ---
// GENERATED/FROM-LST termas.lst:1425 N_GEN 1395 КОМАНДА 12 000 0532 62532 ЗП
// ШККРТ
// GENERATED/FROM-LST termas.lst:1426 N_GEN 1396 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000053200100000
    emit_word(W_0766, f);
    // --- WORD 0767 @ 063377 ---
// GENERATED/FROM-LST termas.lst:1427 N_GEN 1397 КОМАНДА 12 000 0531 62531 ЗП
// НОМТЕР
// GENERATED/FROM-LST termas.lst:1428 N_GEN 1398 КОМАНДА 12 30 01037 63037 ПБ
// ВЫВБУФ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000053153001037
    emit_word(W_0767, f);
    // --- WORD 0768 @ 063400 ---
// GENERATED/FROM-LST termas.lst:1440 N_GEN 1410 КОМАНДА 00 010 0000 СЧ П215+1
// !ШЗПРИМ
// GENERATED/FROM-LST termas.lst:1441 N_GEN 1411 КОМАНДА 17 011 0103 И Е48(М17)
// GENERATED/N2 L: +МОТТ/П215=077320 +literal 00001 +extra 00000
// COMMENT-SOURCE termas.be:1336 БЛОK ЗAПИCИ CИMBОЛA B PEKОPД TEPMИHAЛA
// COMMENT-SOURCE termas.be:1337 ---------------------------------------
// COMMENT-SOURCE termas.be:1339 BXОДHЫE ЗHAЧEHИЯ:
// COMMENT-SOURCE termas.be:1340 M16 - ЗAПИCЫBAEMЫЙ CИMBОЛ
// COMMENT-SOURCE termas.be:1343 HTЖ CTRLS
// COMMENT-SOURCE termas.be:1344 ПО (M15) ЭTОT CИMBОЛ HE ПPИHИMATЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0110732174110103
    emit_word(W_0768, f);
    // --- WORD 0769 @ 063401 ---
// GENERATED/FROM-LST termas.lst:1442 N_GEN 1412 КОМАНДА 15 27 00000 ПЕ (М15)
// ПРИЕМ ЗАКРЫТ
// GENERATED/FROM-LST termas.lst:1443 N_GEN 1413 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6670000000420015
    emit_word(W_0769, f);
    // --- WORD 0770 @ 063402 ---
// GENERATED/FROM-LST termas.lst:1446 N_GEN 1414 КОМАНДА 12 000 1414 63414 ЗП
// АДРВЫХ
// GENERATED/FROM-LST termas.lst:1447 N_GEN 1415 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000141400420013
    emit_word(W_0770, f);
    // --- WORD 0771 @ 063403 ---
// GENERATED/FROM-LST termas.lst:1448 N_GEN 1416 КОМАНДА 00 000 0000  ЗП    Р
// GENERATED/FROM-LST termas.lst:1449 N_GEN 1417 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/N2 L: +ДИСП70/Р=000405 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000040500420014
    emit_word(W_0771, f);
    // --- WORD 0772 @ 063404 ---
// GENERATED/FROM-LST termas.lst:1450 N_GEN 1418 КОМАНДА 00 000 0000  ЗП    Р1
// GENERATED/FROM-LST termas.lst:1451 N_GEN 1419 КОМАНДА 13 24 00000 УИА 0(М13)
// GENERATED/N2 L: +ДИСП70/Р1=001425 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000142556400000
    emit_word(W_0772, f);
    // --- WORD 0773 @ 063405 ---
// GENERATED/FROM-LST termas.lst:1452 N_GEN 1420 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST termas.lst:1453 N_GEN 1421 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000000420016
    emit_word(W_0773, f);
    // --- WORD 0774 @ 063406 ---
// GENERATED/FROM-LST termas.lst:1454 N_GEN 1422 КОМАНДА 13 000 0000 ЗП R(М13)
// GENERATED/FROM-LST termas.lst:1455 N_GEN 1423 КОМАНДА 15 31 0000 ПВ
// ОБЛ-’112’(М15) !ОБЛ
// GENERATED/N2 L: +МОТТ/R=076031 +extra 00000
// GENERATED/N2 R: +БОЭК1/ОБЛ=017253 -literal 00112 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5500603167117141
    emit_word(W_0774, f);
    // --- WORD 0775 @ 063407 ---
// GENERATED/FROM-LST termas.lst:1456 N_GEN 1424 КОМАНДА 00 30 0000 ПБ
// ПОСОБЛ+’60’ !VIDЕОТ. НА ПЕРЕДАЧУ СИМВОЛА МОТТ’У
// GENERATED/N2 L: +МОТТ/ПОСОБЛ=076175 +literal 00060 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307625502200000
    emit_word(W_0775, f);
    // === SECTION: ВЫХКТ ===
    // --- WORD 0776 @ 063410 ---
// GENERATED/FROM-LST termas.lst:1458 N_GEN 1425 КОМАНДА 12 23 01414 63414 ВЫХКТ
// МОД АДРВЫХ
// GENERATED/FROM-LST termas.lst:1459 N_GEN 1426 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5230141466400000
    emit_word(W_0776, f);
    // --- WORD 0777 @ 063411 ---
// GENERATED/FROM-LST termas.lst:1460 N_GEN 1427 КОМАНДА 00 23  0000  МОД   Р
// GENERATED/FROM-LST termas.lst:1461 N_GEN 1428 КОМАНДА 13 24 00000 УИА 0(М13)
// GENERATED/N2 L: +ДИСП70/Р=000405 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230040556400000
    emit_word(W_0777, f);
    // --- WORD 0778 @ 063412 ---
// GENERATED/FROM-LST termas.lst:1462 N_GEN 1429 КОМАНДА 00 23  0000  МОД   Р1
// GENERATED/FROM-LST termas.lst:1463 N_GEN 1430 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/N2 L: +ДИСП70/Р1=001425 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230142562400000
    emit_word(W_0778, f);
    // --- WORD 0779 @ 063413 ---
// GENERATED/FROM-LST termas.lst:1464 N_GEN 1431 КОМАНДА 15 30 00000 ПБ (М15)
// COMMENT-SOURCE termas.be:1368 AДPBЫX BHEШH MОTT.AДPBЫX
// COMMENT-SOURCE termas.be:1369 CTRLS KОHД B'23
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0779, f);
    // === SECTION: АДРВЫХ ===
    // --- WORD 0780 @ 063414 ---
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0780, f);
    // --- WORD 0781 @ 063415 ---
// GENERATED/FROM-LST termas.lst:1483 N_GEN 1449 КОМАНДА 15 24 62220 ФАЙЛ УИА
// ПЗАВВ(М15)
// GENERATED/FROM-LST termas.lst:1486 N_GEN 1452 КОМАНДА 17 24 63415 УИА
// ФАЙЛ(М17)
// COMMENT-SOURCE termas.be:1374 С Е Т Ь   Э В М   Н Е Р П А         *
// COMMENT-SOURCE termas.be:1375 ------------------------------------------*
// COMMENT-SOURCE termas.be:1376 ДРАЙВЕР СИСТЕМЫ СВЯЗИ БЭСМ-6 <--> МАМС  *
// COMMENT-SOURCE termas.be:1377 ЧАСТЬ 3.                                *
// COMMENT-SOURCE termas.be:1382 ФАЙЛОВЫЙ ПРОТОКОЛ (2-ОЙ УРОВЕНЬ)   *
// COMMENT-SOURCE termas.be:1385 ПО ФАЙЛН НЕТ АРХИВНОЙ ЗАДАЧИ
// COMMENT-SOURCE termas.be:1386 УИА ПЗАВВ(М15)
// PROVENANCE lst-code PROVED  OBJECT 6646222076463415
    emit_word(W_0781, f);
    // --- WORD 0782 @ 063416 ---
// GENERATED/FROM-LST termas.lst:1488 N_GEN 1453 КОМАНДА 16 31 62643 ПВ
// ЗКВВ(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073162643
    emit_word(W_0782, f);
    // --- WORD 0783 @ 063417 ---
// GENERATED/FROM-LST termas.lst:1489 N_GEN 1454 КОМАНДА 12 27 01106 63106 ФАЙЛН
// ПЕ ВЫХПР
// GENERATED/FROM-LST termas.lst:1513 N_GEN 1476 КОМАНДА 12 010 0034 62034 СЧ
// АДРВВ *
// COMMENT-SOURCE termas.be:1391 !В ОРИГ. БЛОК НИЖЕ ЗАМЕНЯЕТ СТР. С "*"
// COMMENT-SOURCE termas.be:1393 УВВ '176' ВДЗП:=1
// COMMENT-SOURCE termas.be:1394 СЧ АДРВВ
// COMMENT-SOURCE termas.be:1395 ЗП АПГВВ
// COMMENT-SOURCE termas.be:1396 ПБ ПБВА НА ПЕРЕПИСЬ В БУФЕР АРХИВА
// COMMENT-SOURCE termas.be:1398 ФАЙЛН НОП 0
// COMMENT-SOURCE termas.be:1399 УИА ПЗСЛБ(М15)
// COMMENT-SOURCE termas.be:1400 ПВ ЗКВВ(М16)
// COMMENT-SOURCE termas.be:1401 ПЕ ВЫХПР
// COMMENT-SOURCE termas.be:1402 УВВ '176' ВДЗП:=1
// COMMENT-SOURCE termas.be:1403 СЧ АДРВВ
// COMMENT-SOURCE termas.be:1404 ЗП АПГВВ
// COMMENT-SOURCE termas.be:1405 УИА '102'(М17) КОП=102
// COMMENT-SOURCE termas.be:1406 СЧ БУФВВ+4
// COMMENT-SOURCE termas.be:1407 И Е48П41+3
// COMMENT-SOURCE termas.be:1408 СДА 64-8 З БАЙТ-НОМЕР ЗАКАЗА
// COMMENT-SOURCE termas.be:1409 УИА '24'(М16) 4 БАЙТ
// COMMENT-SOURCE termas.be:1410 ПБ ФОТВ4
// PROVENANCE lst-code PROVED  OBJECT 5270110650100034
    emit_word(W_0783, f);
    // --- WORD 0784 @ 063420 ---
// GENERATED/FROM-LST termas.lst:1514 N_GEN 1477 КОМАНДА 12 000 0032 62032 ЗП
// АПГВВ *
// GENERATED/FROM-LST termas.lst:1515 N_GEN 1478 КОМАНДА 00 033 0177 УВВ ’177’
// ’176’ ВДЗП:=1 *
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000003200330177
    emit_word(W_0784, f);
    // --- WORD 0785 @ 063421 ---
// GENERATED/FROM-LST termas.lst:1516 N_GEN 1479 КОМАНДА 16 24 77717 УИА
// -ДЛБУФ+1(М16) *
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247771702200000
    emit_word(W_0785, f);
    // === SECTION: ФАЙЛН1 ===
    // --- WORD 0786 @ 063422 ---
// GENERATED/FROM-LST termas.lst:1518 N_GEN 1480 КОМАНДА 12 22 00040 62040
// ФАЙЛН1 МОДА БУФВВ !НЕТ В ОРИГ. *
// GENERATED/FROM-LST termas.lst:1519 N_GEN 1481 КОМАНДА 16 010 0061 СЧ
// ДЛБУФ-1(М16) *
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5220004070100061
    emit_word(W_0786, f);
    // --- WORD 0787 @ 063423 ---
// GENERATED/FROM-LST termas.lst:1520 N_GEN 1482 КОМАНДА 12 22 00221 62221 МОДА
// БАРВВ *
// GENERATED/FROM-LST termas.lst:1521 N_GEN 1483 КОМАНДА 16 000 0061 ЗП
// ДЛБУФ-1(М16) *
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5220022170000061
    emit_word(W_0787, f);
    // --- WORD 0788 @ 063424 ---
// GENERATED/FROM-LST termas.lst:1522 N_GEN 1484 КОМАНДА 16 37 63422 ЦИКЛ
// ФАЙЛН1(М16) *
// GENERATED/FROM-LST termas.lst:1523 N_GEN 1485 КОМАНДА 00 010 0000  СЧ    0 *
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7376342200100000
    emit_word(W_0788, f);
    // --- WORD 0789 @ 063425 ---
// GENERATED/FROM-LST termas.lst:1524 N_GEN 1486 КОМАНДА 12 26 01106 63106 ПО
// ВЫХПР *
// GENERATED/FROM-LST termas.lst:1525 N_GEN 1487 КОМАНДА 12 000 0220 62220 ЗП
// ПЗАВВ *
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5260110650000220
    emit_word(W_0789, f);
    // --- WORD 0790 @ 063426 ---
// GENERATED/FROM-LST termas.lst:1526 N_GEN 1488 КОМАНДА 00 023 0000  НЕД   0 *
// GENERATED/FROM-LST termas.lst:1527 N_GEN 1489 КОМАНДА 00 015 0130 ИЛИ Е27 *
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000150130
    emit_word(W_0790, f);
    // --- WORD 0791 @ 063427 ---
// GENERATED/FROM-LST termas.lst:1529 N_GEN 1490 КОМАНДА 16 31 0000 ПВ
// ВЕТКА(М16) *
// GENERATED/N2 R: +ДИСП70/ВЕТКА=004654 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073104654
    emit_word(W_0791, f);
    // --- WORD 0792 @ 063430 ---
// GENERATED/FROM-LST termas.lst:1530 N_GEN 1491 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР *
// COMMENT-SOURCE termas.be:1428 ПОДГОТОВКА РАБОТЫ ПО ВЫВОДУ
// COMMENT-SOURCE termas.be:1429 ----------------------------
// PROVENANCE lst-code PROVED  OBJECT 5300110602200000
    emit_word(W_0792, f);
    // === SECTION: РАБАРХ ===
    // --- WORD 0793 @ 063431 ---
// GENERATED/FROM-LST termas.lst:1536 N_GEN 1496 КОМАНДА 12 010 0303 62303
// РАБАРХ СЧ ПЗАВЫВ
// GENERATED/FROM-LST termas.lst:1537 N_GEN 1497 КОМАНДА 16 26 00000 ПО (М16)
// НЕТ СООБЩЕНИЙ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010030372600000
    emit_word(W_0793, f);
    // --- WORD 0794 @ 063432 ---
// GENERATED/FROM-LST termas.lst:1538 N_GEN 1498 КОМАНДА 12 000 0124 62124 ЗП
// ПЗБВЫВ ЗАХВАТ ВЫХОДНОГО КАНАЛА
// GENERATED/FROM-LST termas.lst:1539 N_GEN 1499 КОМАНДА 16 24 77717 УИА
// -ДЛБУФ+1(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000012472477717
    emit_word(W_0794, f);
    // === SECTION: РАБАР1 ===
    // --- WORD 0795 @ 063433 ---
// GENERATED/FROM-LST termas.lst:1543 N_GEN 1503 КОМАНДА 12 22 00304 62304
// РАБАР1 МОДА БАРВЫВ
// GENERATED/FROM-LST termas.lst:1544 N_GEN 1504 КОМАНДА 16 010 0061 СЧ
// ДЛБУФ-1(М16)
// COMMENT-SOURCE termas.be:1436 ** ПЕРЕПИСЬ БУФЕРА
// PROVENANCE lst-code PROVED  OBJECT 5220030470100061
    emit_word(W_0795, f);
    // --- WORD 0796 @ 063434 ---
// GENERATED/FROM-LST termas.lst:1545 N_GEN 1505 КОМАНДА 12 22 00136 62136 МОДА
// БУФВЫВ
// GENERATED/FROM-LST termas.lst:1546 N_GEN 1506 КОМАНДА 16 000 0061 ЗП
// ДЛБУФ-1(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5220013670000061
    emit_word(W_0796, f);
    // --- WORD 0797 @ 063435 ---
// GENERATED/FROM-LST termas.lst:1547 N_GEN 1507 КОМАНДА 16 37 63433 ЦИКЛ
// РАБАР1(М16)
// GENERATED/FROM-LST termas.lst:1548 N_GEN 1508 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7376343300100000
    emit_word(W_0797, f);
    // --- WORD 0798 @ 063436 ---
// GENERATED/FROM-LST termas.lst:1549 N_GEN 1509 КОМАНДА 12 000 0303 62303 ЗП
// ПЗАВЫВ ОСВОБОЖДЕНИЕ БУФЕРА ВЫВОДА АРХИВА
// GENERATED/FROM-LST termas.lst:1550 N_GEN 1510 КОМАНДА 16 31 62647 ПВ
// ОТКВВ(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000030373162647
    emit_word(W_0798, f);
    // --- WORD 0799 @ 063437 ---
// GENERATED/FROM-LST termas.lst:1551 N_GEN 1511 КОМАНДА 00 010 0000 СЧ 0
// !НЗДАРТ
// GENERATED/FROM-LST termas.lst:1552 N_GEN 1512 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000230000
    emit_word(W_0799, f);
    // --- WORD 0800 @ 063440 ---
// GENERATED/FROM-LST termas.lst:1553 N_GEN 1513 КОМАНДА 00 015 0127  ИЛИ   Е28
// GENERATED/FROM-LST termas.lst:1554 N_GEN 1514 КОМАНДА 16 31 0000 ПВ
// ВЕТКА(М16) !ЗАПВЕТ Е4 --> ШКАЛА СОБЫТИЙ
// GENERATED/N2 R: +ДИСП70/ВЕТКА=004654 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015012773104654
    emit_word(W_0800, f);
    // --- WORD 0801 @ 063441 ---
// GENERATED/FROM-LST termas.lst:1555 N_GEN 1515 КОМАНДА 12 30 01037 63037 ПБ
// ВЫВБУФ
// COMMENT-SOURCE termas.be:1452 ВХОД ПО ЭКСТРАКОДУ
// COMMENT-SOURCE termas.be:1453 -------------------
// PROVENANCE lst-code PROVED  OBJECT 5300103702200000
    emit_word(W_0801, f);
    // === SECTION: ВХЭ77 ===
    // --- WORD 0802 @ 063442 ---
// GENERATED/FROM-LST termas.lst:1561 N_GEN 1520 КОМАНДА 00 042 0012 ВХЭ77 СЧИ
// М12
// GENERATED/FROM-LST termas.lst:1562 N_GEN 1521 КОМАНДА 12 24 62000 УИА
// ТЕРМАС(М12)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001252462000
    emit_word(W_0802, f);
    // --- WORD 0803 @ 063443 ---
// GENERATED/FROM-LST termas.lst:1563 N_GEN 1522 КОМАНДА 12 000 0615 62615 ЗП
// ИР12
// GENERATED/FROM-LST termas.lst:1564 N_GEN 1523 КОМАНДА 00 010 0000 СЧ 0 !НЕТ В
// ОРИГ.
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000061500100000
    emit_word(W_0803, f);
    // --- WORD 0804 @ 063444 ---
// GENERATED/FROM-LST termas.lst:1571 N_GEN 1530 КОМАНДА 00 23 0000 МОД НЗАД *
// GENERATED/FROM-LST termas.lst:1572 N_GEN 1531 КОМАНДА 00 011 0102 И Е48-1 *
// GENERATED/N2 L: +ДИСП70/НЗАД=002222 +extra 00000
// COMMENT-SOURCE termas.be:1460 ** ПРОВЕРКА СЛУЖЕБНОСТИ ЗАДАЧИ
// COMMENT-SOURCE termas.be:1462 МОД ГУС
// COMMENT-SOURCE termas.be:1463 СЧ КВНЗАД
// COMMENT-SOURCE termas.be:1464 И Е13
// PROVENANCE lst-reloc TESTED  OBJECT 0230222200110102
    emit_word(W_0804, f);
    // --- WORD 0805 @ 063445 ---
// GENERATED/FROM-LST termas.lst:1573 N_GEN 1532 КОМАНДА 12 26 01503 63503 ПО
// ЭКВЫХ НЕТ ПЕРВОГО ПРИЗНАКА
// GENERATED/FROM-LST termas.lst:1576 N_GEN 1533 КОМАНДА 00 042 0016 СЧИ М16
// ИСПОЛНИТЕЛЬНЫЙ АДРЕС
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5260150300420016
    emit_word(W_0805, f);
    // --- WORD 0806 @ 063446 ---
// GENERATED/FROM-LST termas.lst:1577 N_GEN 1534 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST termas.lst:1578 N_GEN 1535 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300400016
    emit_word(W_0806, f);
    // --- WORD 0807 @ 063447 ---
// GENERATED/FROM-LST termas.lst:1579 N_GEN 1536 КОМАНДА 16 30 63450 ПБ
// ПЕРЭ77(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7306345002200000
    emit_word(W_0807, f);
    // === SECTION: ПЕРЭ77 ===
    // --- WORD 0808 @ 063450 ---
// GENERATED/FROM-LST termas.lst:1581 N_GEN 1537 КОМАНДА 12 010 0220 62220
// ПЕРЭ77 СЧ ПЗАВВ !ПЗАВВ. ПЕРЕКЛЮЧАТЕЛЬ Э77
// GENERATED/FROM-LST termas.lst:1582 N_GEN 1538 КОМАНДА 12 30 01460 63460 ПБ
// ЧТБАРХ ЧТЕНИЕ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010022053001460
    emit_word(W_0808, f);
    // --- WORD 0809 @ 063451 ---
// GENERATED/FROM-LST termas.lst:1583 N_GEN 1539 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/FROM-LST termas.lst:1584 N_GEN 1540 КОМАНДА 12 30 01463 63463 ПБ
// ЗПБАРХ ЗАПИСЬ
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010221353001463
    emit_word(W_0809, f);
    // --- WORD 0810 @ 063452 ---
// GENERATED/FROM-LST termas.lst:1585 N_GEN 1541 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST termas.lst:1586 N_GEN 1542 КОМАНДА 12 30 01465 63465 ПБ
// ОКОНЧТ ОКОНЧАНИЕ ЧТЕНИЯ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000053001465
    emit_word(W_0810, f);
    // --- WORD 0811 @ 063453 ---
// GENERATED/FROM-LST termas.lst:1587 N_GEN 1543 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST termas.lst:1588 N_GEN 1544 КОМАНДА 12 30 01467 63467 ПБ
// ОКОНЗП ОКОНЧАНИЕ ЗАПИСИ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016253001467
    emit_word(W_0811, f);
    // --- WORD 0812 @ 063454 ---
// GENERATED/FROM-LST termas.lst:1589 N_GEN 1545 КОМАНДА 00 010 0155  СЧ    Е6
// GENERATED/FROM-LST termas.lst:1590 N_GEN 1546 КОМАНДА 12 30 01472 63472 ПБ
// ИЗМСОС УСТ. СОБЫТИЯ "ИЗМЕНЕНИЕ СИСТЕМНОГО АРХИВА"
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010015553001472
    emit_word(W_0812, f);
    // --- WORD 0813 @ 063455 ---
// GENERATED/FROM-LST termas.lst:1597 N_GEN 1553 КОМАНДА 00 010 0000  СЧ    0 *
// GENERATED/FROM-LST termas.lst:1598 N_GEN 1554 КОМАНДА 12 30 01503 63503 ПБ
// ЭКВЫХ *
// COMMENT-SOURCE termas.be:1482 СЧ НЗАД
// COMMENT-SOURCE termas.be:1483 ПБ ВКЛАРХ ВКЛЮЧИЛАСЬ АРХИВНАЯ ЗАДАЧА
// COMMENT-SOURCE termas.be:1484 СЧ НОМАБ
// COMMENT-SOURCE termas.be:1485 ПБ ВЫДНОМ ВЫДАЧА НОМЕРА АБОНЕНТА
// COMMENT-SOURCE termas.be:1486 СЧ 0
// COMMENT-SOURCE termas.be:1487 ПБ ЭКВЫХ РЕЗЕРВ
// PROVENANCE lst-code PROVED  OBJECT 0010000053001503
    emit_word(W_0813, f);
    // --- WORD 0814 @ 063456 ---
// GENERATED/FROM-LST termas.lst:1599 N_GEN 1555 КОМАНДА 00 010 0000  СЧ    0 *
// GENERATED/FROM-LST termas.lst:1600 N_GEN 1556 КОМАНДА 12 30 01503 63503 ПБ
// ЭКВЫХ *
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000053001503
    emit_word(W_0814, f);
    // --- WORD 0815 @ 063457 ---
// GENERATED/FROM-LST termas.lst:1601 N_GEN 1557 КОМАНДА 00 010 0000  СЧ    0 *
// GENERATED/FROM-LST termas.lst:1602 N_GEN 1558 КОМАНДА 12 30 01503 63503 ПБ
// ЭКВЫХ *
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000053001503
    emit_word(W_0815, f);
    // === SECTION: ЧТБАРХ ===
    // --- WORD 0816 @ 063460 ---
// GENERATED/FROM-LST termas.lst:1607 N_GEN 1563 КОМАНДА 12 26 01502 63502
// ЧТБАРХ ПО ЭКВЫХ1 БУФЕР СВОБОДЕН
// GENERATED/FROM-LST termas.lst:1608 N_GEN 1564 КОМАНДА 12 22 00221 62221 МОДА
// БАРВВ
// COMMENT-SOURCE termas.be:1495 ЧТЕНИЕ ИЗ БУФЕРА ВВОДА АРХИВА
// COMMENT-SOURCE termas.be:1496 ------------------------------
// PROVENANCE lst-code PROVED  OBJECT 5260150252200221
    emit_word(W_0816, f);
    // --- WORD 0817 @ 063461 ---
// GENERATED/FROM-LST termas.lst:1609 N_GEN 1565 КОМАНДА 15 010 0000 СЧ (М15)
// GENERATED/FROM-LST termas.lst:1610 N_GEN 1566 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000002213
    emit_word(W_0817, f);
    // --- WORD 0818 @ 063462 ---
// GENERATED/FROM-LST termas.lst:1611 N_GEN 1567 КОМАНДА 12 30 01503 63503 ПБ
// ЭКВЫХ
// COMMENT-SOURCE termas.be:1504 ЗАПИСЬ В БУФЕР ВЫВОДА АРХИВА
// COMMENT-SOURCE termas.be:1505 -----------------------------
// PROVENANCE lst-code PROVED  OBJECT 5300150302200000
    emit_word(W_0818, f);
    // === SECTION: ЗПБАРХ ===
    // --- WORD 0819 @ 063463 ---
// GENERATED/FROM-LST termas.lst:1617 N_GEN 1572 КОМАНДА 12 22 00304 62304
// ЗПБАРХ МОДА БАРВЫВ
// GENERATED/FROM-LST termas.lst:1618 N_GEN 1573 КОМАНДА 15 000 0000 ЗП (М15)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5220030464000000
    emit_word(W_0819, f);
    // --- WORD 0820 @ 063464 ---
// GENERATED/FROM-LST termas.lst:1619 N_GEN 1574 КОМАНДА 12 30 01503 63503 ПБ
// ЭКВЫХ
// COMMENT-SOURCE termas.be:1511 ОКОНЧАНИЕ ЧТЕНИЯ ИЗ БУФЕРА ВВОДА АРХИВА
// COMMENT-SOURCE termas.be:1512 ----------------------------------------
// PROVENANCE lst-code PROVED  OBJECT 5300150302200000
    emit_word(W_0820, f);
    // === SECTION: ОКОНЧТ ===
    // --- WORD 0821 @ 063465 ---
// GENERATED/FROM-LST termas.lst:1625 N_GEN 1579 КОМАНДА 12 000 0220 62220
// ОКОНЧТ ЗП ПЗАВВ ОСВОБОЖДЕНИЕ БУФЕРА ВВОДА АРХИВА
// GENERATED/FROM-LST termas.lst:1626 N_GEN 1580 КОМАНДА 16 31 62647 ПВ
// ОТКВВ(М16) ОТКРЫТИЕ ВХОДНОГО КАНАЛА
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000022073162647
    emit_word(W_0821, f);
    // --- WORD 0822 @ 063466 ---
// GENERATED/FROM-LST termas.lst:1627 N_GEN 1581 КОМАНДА 12 30 01503 63503
// ОКОНЧ1 ПБ ЭКВЫХ
// COMMENT-SOURCE termas.be:1518 ОКОНЧАНИЕ ЗАПИСИ В БУФЕР ВЫВОДА АРХИВА
// COMMENT-SOURCE termas.be:1519 ---------------------------------------
// PROVENANCE lst-code PROVED  OBJECT 5300150302200000
    emit_word(W_0822, f);
    // === SECTION: ОКОНЗП ===
    // --- WORD 0823 @ 063467 ---
// GENERATED/FROM-LST termas.lst:1633 N_GEN 1586 КОМАНДА 12 000 0303 62303
// ОКОНЗП ЗП ПЗАВЫВ ЗАХВАТ БУФЕРА ВЫВОДА АРХИВА
// GENERATED/FROM-LST termas.lst:1634 N_GEN 1587 КОМАНДА 12 010 0124 62124 СЧ
// ПЗБВЫВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000030350100124
    emit_word(W_0823, f);
    // --- WORD 0824 @ 063470 ---
// GENERATED/FROM-LST termas.lst:1635 N_GEN 1588 КОМАНДА 12 27 01503 63503 ПЕ
// ЭКВЫХ ВЫХОДНОЙ КАНАЛ ЗАНЯТ
// GENERATED/FROM-LST termas.lst:1636 N_GEN 1589 КОМАНДА 00 010 0151  СЧ    Е10
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5270150300100151
    emit_word(W_0824, f);
    // --- WORD 0825 @ 063471 ---
// GENERATED/FROM-LST termas.lst:1637 N_GEN 1590 КОМАНДА 00 033 0142 УВВ ’142’
// "1" --> 10 Р ПРП (РАБОТА ВЫВОДУ)
// GENERATED/FROM-LST termas.lst:1638 N_GEN 1591 КОМАНДА 12 30 01503 63503 ПБ
// ЭКВЫХ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033014253001503
    emit_word(W_0825, f);
    // === SECTION: ИЗМСОС ===
    // --- WORD 0826 @ 063472 ---
// GENERATED/FROM-LST termas.lst:1646 N_GEN 1597 КОМАНДА 12 000 0614 62614
// ИЗМСОС ЗП РЯ1
// GENERATED/FROM-LST termas.lst:1647 N_GEN 1598 КОМАНДА 00 042 0017  СЧИ   М17
// COMMENT-SOURCE termas.be:1528 УСТАНОВКА СОБЫТИЯ:
// COMMENT-SOURCE termas.be:1529 "ИЗМЕНЕНИЕ СОСТОЯНИЯ СИСТЕМНОГО АРХИВА"
// COMMENT-SOURCE termas.be:1530 ----------------------------------------
// PROVENANCE lst-code PROVED  OBJECT 5000061400420017
    emit_word(W_0826, f);
    // --- WORD 0827 @ 063473 ---
// GENERATED/FROM-LST termas.lst:1648 N_GEN 1599 КОМАНДА 12 000 0616 62616 ЗП
// ИР12А
// GENERATED/FROM-LST termas.lst:1649 N_GEN 1600 КОМАНДА 15 24 77761 УИА
// -15(М15)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000061666477761
    emit_word(W_0827, f);
    // --- WORD 0828 @ 063474 ---
// GENERATED/FROM-LST termas.lst:1650 N_GEN 1601 КОМАНДА 12 010 0614 62614 ИЗМС1
// СЧ РЯ1
// GENERATED/FROM-LST termas.lst:1655 N_GEN 1606 КОМАНДА 00 015 0131  ИЛИ   Е26
// COMMENT-SOURCE termas.be:1537 НТЖ НЗАД
// COMMENT-SOURCE termas.be:1538 И П77
// COMMENT-SOURCE termas.be:1539 ПО ИЗМС2
// COMMENT-SOURCE termas.be:1540 СЧ РЯ1
// PROVENANCE lst-code PROVED  OBJECT 5010061400150131
    emit_word(W_0828, f);
    // --- WORD 0829 @ 063475 ---
// GENERATED/FROM-LST termas.lst:1657 N_GEN 1607 КОМАНДА 16 31 0000 ПВ
// ВЕТКА(М16) Е2 --> ШКАЛУ СОБЫТИЙ
// GENERATED/N2 R: +ДИСП70/ВЕТКА=004654 +extra 00000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073104654
    emit_word(W_0829, f);
    // --- WORD 0830 @ 063476 ---
// GENERATED/FROM-LST termas.lst:1658 N_GEN 1608 КОМАНДА 12 010 0614 62614 СЧ
// РЯ1 !ИЗМС2
// GENERATED/FROM-LST termas.lst:1659 N_GEN 1609 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010061400130162
    emit_word(W_0830, f);
    // --- WORD 0831 @ 063477 ---
// GENERATED/FROM-LST termas.lst:1660 N_GEN 1610 КОМАНДА 12 000 0614 62614 ЗП
// РЯ1
// GENERATED/FROM-LST termas.lst:1661 N_GEN 1611 КОМАНДА 15 37 63474 ЦИКЛ
// ИЗМС1(М15)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000061467763474
    emit_word(W_0831, f);
    // --- WORD 0832 @ 063500 ---
// GENERATED/FROM-LST termas.lst:1662 N_GEN 1612 КОМАНДА 12 23 00616 62616 МОД
// ИР12А
// GENERATED/FROM-LST termas.lst:1663 N_GEN 1613 КОМАНДА 17 24 00000 УИА 0(М17)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5230061676400000
    emit_word(W_0832, f);
    // --- WORD 0833 @ 063501 ---
// GENERATED/FROM-LST termas.lst:1664 N_GEN 1614 КОМАНДА 12 30 01503 63503 ПБ
// ЭКВЫХ
// COMMENT-SOURCE termas.be:1551 !БЛОКИ НИЖЕ ОПУЩЕНЫ
// COMMENT-SOURCE termas.be:1553 ВКЛЮЧИЛАСЬ АРХИВНАЯ ЗАДАЧА
// COMMENT-SOURCE termas.be:1554 ---------------------------
// COMMENT-SOURCE termas.be:1556 ВКЛАРХ НОП 0
// COMMENT-SOURCE termas.be:1557 ЗП НЗДАРХ
// COMMENT-SOURCE termas.be:1558 ЗП НЗДАРТ
// COMMENT-SOURCE termas.be:1559 СЧ КЛТРМ
// COMMENT-SOURCE termas.be:1560 ЗП СМ КЛЮЧ ТЕРМАСА
// COMMENT-SOURCE termas.be:1561 СЧ ВРЕАРХ
// COMMENT-SOURCE termas.be:1562 И Е48
// COMMENT-SOURCE termas.be:1563 ПЕ ЭКВЫХ
// COMMENT-SOURCE termas.be:1564 ЗП ВРЕАРХ
// COMMENT-SOURCE termas.be:1565 ПБ ЭКВЫХ
// COMMENT-SOURCE termas.be:1567 ВЫДАЧА НОМЕРА АБОНЕНТА
// COMMENT-SOURCE termas.be:1568 -----------------------
// COMMENT-SOURCE termas.be:1571 ВЫДНОМ НОП 0
// COMMENT-SOURCE termas.be:1572 ЗП СМ
// COMMENT-SOURCE termas.be:1573 ПБ ЭКВЫХ
// COMMENT-SOURCE termas.be:1575 ВЫХОД ИЗ ЭКСТРАКОДА
// COMMENT-SOURCE termas.be:1576 --------------------
// PROVENANCE lst-code PROVED  OBJECT 5300150302200000
    emit_word(W_0833, f);
    // === SECTION: ЭКВЫХ1 ===
    // --- WORD 0834 @ 063502 ---
// GENERATED/FROM-LST termas.lst:1694 N_GEN 1643 КОМАНДА 16 24 00001 ЭКВЫХ1 УИА
// 1(М16) ЭКСТРАКОД НЕ ВЫПОЛНЕН
// GENERATED/FROM-LST termas.lst:1695 N_GEN 1644 КОМАНДА 12 30 01504 63504 ПБ
// ЭКВ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000153001504
    emit_word(W_0834, f);
    // === SECTION: ЭКВЫХ ===
    // --- WORD 0835 @ 063503 ---
// GENERATED/FROM-LST termas.lst:1699 N_GEN 1648 КОМАНДА 16 24 00000 ЭКВЫХ УИА
// 0(М16) ЭКСТРАКОД ВЫПОЛНЕН
// COMMENT-SOURCE termas.be:1580 ЭКВЫХ2 НОП 0 ЭКСТРАКОД НЕ ВЫПОЛНЕН
// COMMENT-SOURCE termas.be:1581 УИА 2(М16)
// COMMENT-SOURCE termas.be:1582 ПБ ЭКВ
// PROVENANCE lst-code PROVED  OBJECT 7240000002200000
    emit_word(W_0835, f);
    // === SECTION: ЭКВ ===
    // --- WORD 0836 @ 063504 ---
// GENERATED/FROM-LST termas.lst:1701 N_GEN 1649 КОМАНДА 12 23 00615 62615 ЭКВ
// МОД ИР12
// GENERATED/FROM-LST termas.lst:1702 N_GEN 1650 КОМАНДА 12 24 00000 УИА 0(М12)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5230061552400000
    emit_word(W_0836, f);
    // --- WORD 0837 @ 063505 ---
// GENERATED/FROM-LST termas.lst:1703 N_GEN 1651 КОМАНДА 00 30 00000 ПБ 0
// !ВЫХЭ77
// COMMENT-SOURCE termas.be:1590 ИНФОРМАЦИОННЫЙ ПРОТОКОЛ (2-ОЙ УРОВЕНЬ)   *
// COMMENT-SOURCE termas.be:1593 ИНФПР КОНД М47В'1'М43В'1'М39В'1'М37В'1' ШКАЛА
// ДЛЯ АЗ
// COMMENT-SOURCE termas.be:1594 0: 48 Р = 1 - ИНФ-НЫЙ ПРОТОКОЛ НЕ РЕАЛИЗОВАН
// COMMENT-SOURCE termas.be:1595 4: 44 Р = 1 - ОТВЕТ НА ЗАПРОС О СОСТОЯНИИ АБ-ТА
// COMMENT-SOURCE termas.be:1596 10: 40 Р = 1 - ОТВЕТ НА ЗАПРОС АТРИБУТОВ
// АБОНЕНТА
// COMMENT-SOURCE termas.be:1597 12: 38 Р = 1 - ОТВЕТ НА ЗАПРОС ТАБЛИЦЫ ИМЕН
// АБ-ТОВ
// COMMENT-SOURCE termas.be:1599 КОП3Б КОНД М32В'377'М24В'377' ВЫДЕЛЕНИЕ КОП И 3
// БАЙТА
// COMMENT-SOURCE termas.be:1600 К147П4 КОНД М32В'147'М24В'4'  КОП=147  3 БАЙТ=4
// COMMENT-SOURCE termas.be:1602 ИНФ НОП 0
// COMMENT-SOURCE termas.be:1603 СЧ БУФВВ+2
// COMMENT-SOURCE termas.be:1604 СДА 64+32
// COMMENT-SOURCE termas.be:1605 И П17
// COMMENT-SOURCE termas.be:1606 ЗП РЯ1 КОД ОПЕРАЦИИ
// COMMENT-SOURCE termas.be:1607 УИ М16
// COMMENT-SOURCE termas.be:1608 СЧ ИНФПР
// COMMENT-SOURCE termas.be:1609 И Е48(М16)
// COMMENT-SOURCE termas.be:1610 ПО ИНФТ СООБЩЕНИЕ ОБРАБАТЫВАЕТ ТЕРМАС
// COMMENT-SOURCE termas.be:1611 ИНФА НОП 0
// COMMENT-SOURCE termas.be:1612 СЧ НЗДАРХ
// COMMENT-SOURCE termas.be:1613 ПО ИНФАН НЕТ АРХИВНОЙ ЗАДАЧИ
// COMMENT-SOURCE termas.be:1614 УИА ПЗАВВ(М15)
// COMMENT-SOURCE termas.be:1615 ПВ ЗКВВ(М16)
// COMMENT-SOURCE termas.be:1616 ПЕ ВЫХПР
// COMMENT-SOURCE termas.be:1617 УВВ '176' ВДЗП:=1
// COMMENT-SOURCE termas.be:1618 СЧ АДРВВ
// COMMENT-SOURCE termas.be:1619 ЗП АПГВВ
// COMMENT-SOURCE termas.be:1620 ПБ ПБВА
// COMMENT-SOURCE termas.be:1621 ИНФАН НОП 0
// COMMENT-SOURCE termas.be:1622 УВВ '176' ВДЗП:=1
// COMMENT-SOURCE termas.be:1623 СЧ АДРВВ
// COMMENT-SOURCE termas.be:1624 ЗП АПГВВ
// COMMENT-SOURCE termas.be:1625 ПБ ВЫХПР
// COMMENT-SOURCE termas.be:1626 ИНФТ НОП 0
// COMMENT-SOURCE termas.be:1627 СЧ БУФВВ+2
// COMMENT-SOURCE termas.be:1628 И КОП3Б
// COMMENT-SOURCE termas.be:1629 НТЖ К147П4
// COMMENT-SOURCE termas.be:1630 ПО ИНФА КОП=147 'АND' П=4
// PROVENANCE lst-code PROVED  OBJECT 0300000002200000
    emit_word(W_0837, f);
    // === SECTION: ИНФК71 ===
    // --- WORD 0838 @ 063506 ---
// GENERATED/FROM-LST termas.lst:1752 N_GEN 1697 КОМАНДА 15 24 62366 ИНФК71 УИА
// ПЗСЛБ(М15)
// GENERATED/FROM-LST termas.lst:1753 N_GEN 1698 КОМАНДА 17 24 63506 УИА
// ИНФК71(М17)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6646236676463506
    emit_word(W_0838, f);
    // --- WORD 0839 @ 063507 ---
// GENERATED/FROM-LST termas.lst:1755 N_GEN 1699 КОМАНДА 16 31 62643 ПВ
// ЗКВВ(М16)
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073162643
    emit_word(W_0839, f);
    // --- WORD 0840 @ 063510 ---
// GENERATED/FROM-LST termas.lst:1756 N_GEN 1700 КОМАНДА 12 27 01106 63106 ПЕ
// ВЫХПР
// GENERATED/FROM-LST termas.lst:1757 N_GEN 1701 КОМАНДА 00 033 0177 УВВ ’177’
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5270110600330177
    emit_word(W_0840, f);
    // --- WORD 0841 @ 063511 ---
// GENERATED/FROM-LST termas.lst:1758 N_GEN 1702 КОМАНДА 12 010 0042 62042 СЧ
// БУФВВ+2
// GENERATED/FROM-LST termas.lst:1759 N_GEN 1703 КОМАНДА 00 036 0140 СДА 64+32
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010004200360140
    emit_word(W_0841, f);
    // --- WORD 0842 @ 063512 ---
// GENERATED/FROM-LST termas.lst:1760 N_GEN 1704 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST termas.lst:1761 N_GEN 1705 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300400016
    emit_word(W_0842, f);
    // --- WORD 0843 @ 063513 ---
// GENERATED/FROM-LST termas.lst:1762 N_GEN 1706 КОМАНДА 16 30 63514 ПБ
// ПАНСИ(М16)
// COMMENT-SOURCE termas.be:1643 ** ПЕРЕКЛЮЧАТЕЛЬ КОДА ОПЕРАЦИИ
// PROVENANCE lst-code PROVED  OBJECT 7306351402200000
    emit_word(W_0843, f);
    // === SECTION: ПАНСИ ===
    // --- WORD 0844 @ 063514 ---
// GENERATED/FROM-LST termas.lst:1767 N_GEN 1710 КОМАНДА 00 010 0000 ПАНСИ СЧ 0
// GENERATED/FROM-LST termas.lst:1768 N_GEN 1711 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР ВЫПОЛНИТЬ ОПЕРАЦИЮ АБОНЕНТ НЕ МОЖЕТ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000053001106
    emit_word(W_0844, f);
    // --- WORD 0845 @ 063515 ---
// GENERATED/FROM-LST termas.lst:1771 N_GEN 1712 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST termas.lst:1772 N_GEN 1713 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР ЗАПРОС ПАРАМЕТРОВ СЕТИ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000053001106
    emit_word(W_0845, f);
    // --- WORD 0846 @ 063516 ---
// GENERATED/FROM-LST termas.lst:1773 N_GEN 1714 КОМАНДА 12 010 0021 62021 СЧ
// НОМАБ
// GENERATED/FROM-LST termas.lst:1774 N_GEN 1715 КОМАНДА 12 30 01525 63525 ПБ
// ОТВПС ОТВЕТ НА ЗАПРОС ПАРАМЕТРОВ СЕТИ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010002153001525
    emit_word(W_0846, f);
    // --- WORD 0847 @ 063517 ---
// GENERATED/FROM-LST termas.lst:1775 N_GEN 1716 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST termas.lst:1776 N_GEN 1717 КОМАНДА 12 30 01523 63523 ПБ
// ВЫДСОС ЗАПРОС О СОСТОЯНИИ АБОНЕНТ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000053001523
    emit_word(W_0847, f);
    // --- WORD 0848 @ 063520 ---
// GENERATED/FROM-LST termas.lst:1777 N_GEN 1718 КОМАНДА 12 010 0021 62021 СЧ
// НОМАБ
// GENERATED/FROM-LST termas.lst:1778 N_GEN 1719 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР ОТВЕТ НА ЗАПРОС О СОСТОЯНИИ АБОНЕНТА
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010002153001106
    emit_word(W_0848, f);
    // --- WORD 0849 @ 063521 ---
// GENERATED/FROM-LST termas.lst:1779 N_GEN 1720 КОМАНДА 17 24 00146 УИА
// Е13(М17) !КИОЗСВ
// GENERATED/FROM-LST termas.lst:1780 N_GEN 1721 КОМАНДА 12 30 01526 63526 ПБ
// ВЫДВРЕ ЗАПРОС СЕТЕВОГО ВРЕМЕНИ
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640014653001526
    emit_word(W_0849, f);
    // --- WORD 0850 @ 063522 ---
// GENERATED/FROM-LST termas.lst:1781 N_GEN 1722 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST termas.lst:1782 N_GEN 1723 КОМАНДА 12 30 01532 63532 ПБ
// ВЫДПАР ЗАПРОС ПАРАМЕТРОВ АБОНЕНТА
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000053001532
    emit_word(W_0850, f);
    // === SECTION: ВЫДСОС ===
    // --- WORD 0851 @ 063523 ---
// GENERATED/FROM-LST termas.lst:1809 N_GEN 1750 КОМАНДА 00 036 0050 ВЫДСОС СДА
// 64-24
// GENERATED/FROM-LST termas.lst:1810 N_GEN 1751 КОМАНДА 17 24 00144 УИА
// Е15(М17)
// COMMENT-SOURCE termas.be:1659 СЧ 0
// COMMENT-SOURCE termas.be:1660 ПБ ВЫХПР  ОТВЕТ НА ЗАПРОС ПАРАМЕТРОВ АБОНЕНТА
// COMMENT-SOURCE termas.be:1661 СЧ 0
// COMMENT-SOURCE termas.be:1662 ПБ ВЫХПР  ЗАПРОС ТАБЛИЦЫ ИМЕН АБОНЕНТОВ
// COMMENT-SOURCE termas.be:1663 СЧ 0
// COMMENT-SOURCE termas.be:1664 ПБ ВЫХПР ОТВЕТ НА ЗАПРОС ТАБЛИЦЫ ИМЕН АБОНЕНТОВ
// COMMENT-SOURCE termas.be:1666 КОДЫ ОПЕРАЦИЙ СЛУЖЕБНОГО ПРОТОКОЛА
// COMMENT-SOURCE termas.be:1667 КИНЕТ ЭКВ '140' ВЫПОЛНИТЬ ОПЕРАЦИЮ АБОНЕНТ НЕ
// МОЖЕТ
// COMMENT-SOURCE termas.be:1668 КИЗПС  ЭКВ '141' ЗАПРОС ПАРАМЕТРОВ СЕТИ
// COMMENT-SOURCE termas.be:1669 КИОЗПС ЭКВ '142' ОТВЕТ НА ЗАПРОС ПАРАМЕТРОВ
// СЕТИ
// COMMENT-SOURCE termas.be:1670 КИЗСА  ЭКВ '143' ЗАПРОС СОСТОЯНИЯ АБОНЕНТА
// COMMENT-SOURCE termas.be:1671 КИОСА ЭКВ '144' ОТВЕТ НА ЗАПРОС СОСТОЯНИЯ
// АБОНЕНТА
// COMMENT-SOURCE termas.be:1672 КИЗСВ  ЭКВ '145' ЗАПРОС СЕТЕВОГО ВРЕМЕНИ
// COMMENT-SOURCE termas.be:1673 КИОЗСВ ЭКВ '146' ОТВЕТ НА ЗАПРОС СЕТЕВОГО
// ВРЕМЕНИ
// COMMENT-SOURCE termas.be:1674 КИЗПА  ЭКВ '147' ЗАПРОС ПАРАМЕТРОВ АБОНЕНТА
// COMMENT-SOURCE termas.be:1675 КИОЗПА ЭКВ '150' ОТВЕТ НА ЗАПРОС ПАРАМЕТРОВ
// АБОНЕНТА
// COMMENT-SOURCE termas.be:1676 КИЗТА  ЭКВ '151' ЗАПРОС ТАБЛИЦЫ ИМЕН АБОНЕНТОВ
// COMMENT-SOURCE termas.be:1677 КИОЗТА ЭКВ '152' ОТВЕТ НА ЗАПРОС ТАБЛИЦЫ ИМЕН
// АБ-ТОВ
// COMMENT-SOURCE termas.be:1681 ЗАПРОС СОСТОЯНИЯ АБОНЕНТА
// COMMENT-SOURCE termas.be:1682 ПРОИЗВОДИТСЯ ВЫДАЧА СОСТОЯНИЯ АБОНЕНТА
// COMMENT-SOURCE termas.be:1683 ---------------------------------------
// PROVENANCE lst-code PROVED  OBJECT 0036005076400144
    emit_word(W_0851, f);
    // --- WORD 0852 @ 063524 ---
// GENERATED/FROM-LST termas.lst:1811 N_GEN 1752 КОМАНДА 16 24 00004 УИА 4(М16)
// GENERATED/FROM-LST termas.lst:1813 N_GEN 1754 КОМАНДА 12 30 01265 63265 ПБ
// ФОТВ4
// COMMENT-SOURCE termas.be:1688 УИА 5(М15)
// PROVENANCE lst-code PROVED  OBJECT 7240000453001265
    emit_word(W_0852, f);
    // --- WORD 0853 @ 063525 ---
// GENERATED/FROM-LST termas.lst:1823 N_GEN 1764 КОМАНДА 12 30 01106 63106 ПБ
// ВЫХПР
// COMMENT-SOURCE termas.be:1691 ОТВЕТ НА ЗАПРОС ПАРАМЕТРОВ СЕТИ
// COMMENT-SOURCE termas.be:1692 --------------------------------
// COMMENT-SOURCE termas.be:1695 ЗП ШКИНФ
// COMMENT-SOURCE termas.be:1696 СЧ БУФВВ
// COMMENT-SOURCE termas.be:1697 И П177
// COMMENT-SOURCE termas.be:1698 ЗП НОМАБ УСТАНОВКА НОМЕРА ЭВМ
// COMMENT-SOURCE termas.be:1701 ЗАПРОС СЕТЕВОГО ВРЕМЕНИ
// COMMENT-SOURCE termas.be:1702 АБОНЕНТ НЕ ЯВЛЯЕТСЯ СЕТЕВЫМИ ЧАСАМИ
// COMMENT-SOURCE termas.be:1703 ------------------------------------
// PROVENANCE lst-code PROVED  OBJECT 5300110602200000
    emit_word(W_0853, f);
    // === SECTION: ВЫДВРЕ ===
    // --- WORD 0854 @ 063526 ---
// GENERATED/FROM-LST termas.lst:1830 N_GEN 1770 КОМАНДА 12 010 0023 62023
// ВЫДВРЕ СЧ КЛТРМ
// GENERATED/FROM-LST termas.lst:1831 N_GEN 1771 КОМАНДА 12 26 01530 63530 ПО
// ВЫДВР1
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010002352601530
    emit_word(W_0854, f);
    // --- WORD 0855 @ 063527 ---
// GENERATED/FROM-LST termas.lst:1832 N_GEN 1772 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST termas.lst:1833 N_GEN 1773 КОМАНДА 12 30 01265 63265 ПБ
// ФОТВ4
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000053001265
    emit_word(W_0855, f);
    // === SECTION: ВЫДВР1 ===
    // --- WORD 0856 @ 063530 ---
// GENERATED/FROM-LST termas.lst:1836 N_GEN 1774 КОМАНДА 00 010 0000  ВЫДВР1 СЧ
// GENERATED/FROM-LST termas.lst:1837 N_GEN 1775 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no termas.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000400016
    emit_word(W_0856, f);
    // --- WORD 0857 @ 063531 ---
// GENERATED/FROM-LST termas.lst:1838 N_GEN 1776 КОМАНДА 12 30 01265 63265 ПБ
// ФОТВ4
// COMMENT-SOURCE termas.be:1713 ЗАПРОС ПАРАМЕТРОВ АБОНЕНТА
// COMMENT-SOURCE termas.be:1714 ПРОИЗВОДИТСЯ ВЫДАЧА ПАРАМЕТРОВ АБОНЕНТА
// COMMENT-SOURCE termas.be:1715 ----------------------------------------
// PROVENANCE lst-code PROVED  OBJECT 5300126502200000
    emit_word(W_0857, f);
    // --- WORD 0858 @ 063532 ---
// GENERATED/FROM-LST termas.lst:1845 N_GEN 1782 КОМАНДА 12 30 01106 63106
// ВЫДПАР ПБ ВЫХПР
// COMMENT-SOURCE termas.be:1718 СЧ БУФВВ+2
// COMMENT-SOURCE termas.be:1719 И Е48П41+2 НОМЕР ПАРАМЕТРА
// COMMENT-SOURCE termas.be:1720 ИЛИ ТВЕР0 4-6 БАЙТЫ
// COMMENT-SOURCE termas.be:1721 ЗП БСЛУЖ+2
// COMMENT-SOURCE termas.be:1722 УИА КИОЗПА(М17) КОД ОПЕРАЦИИ
// COMMENT-SOURCE termas.be:1723 УИА -2(М15)
// COMMENT-SOURCE termas.be:1724 ВЫДП1 НОП 0
// COMMENT-SOURCE termas.be:1725 МОДА ТВЕР1
// COMMENT-SOURCE termas.be:1726 СЧ 2(М15)
// COMMENT-SOURCE termas.be:1727 МОДА БСЛУЖ
// COMMENT-SOURCE termas.be:1728 ЗП 3+2(М15)
// COMMENT-SOURCE termas.be:1729 ЦИКЛ ВЫДП1(М15)
// COMMENT-SOURCE termas.be:1730 УИА 24(М15) КОЛ-ВО БАЙТ
// COMMENT-SOURCE termas.be:1731 ПБ ФОТВ
// COMMENT-SOURCE termas.be:1732 ТВЕР0 КОНД М16В'1'М8В'1'В'160'
// COMMENT-SOURCE termas.be:1733 .ВЕРС АНОП 0
// COMMENT-SOURCE termas.be:1734 ТВЕР1 НОП 0
// COMMENT-SOURCE termas.be:1735 КОНД
// М40В'63'М32В'56'М24В'66'М16В'40'М8В'167'В'64'
// COMMENT-SOURCE termas.be:1736 * 3 . 6 ПР В 4
// COMMENT-SOURCE termas.be:1737 КОНД
// М40В'56'М32В'64'М24В'40'М16В'62'М8В'62'В'056'
// COMMENT-SOURCE termas.be:1738 * . 4 ПР 2 2 .
// COMMENT-SOURCE termas.be:1739 КОНД
// М40В'61'М32В'61'М24В'56'М16В'71'М8В'60'В'000'
// COMMENT-SOURCE termas.be:1740 * 1 1 . 9 0 '0'
// COMMENT-SOURCE termas.be:1742 ПОДГОТОВКА РАБОТЫ ПО ВЫВОДУ
// COMMENT-SOURCE termas.be:1743 ----------------------------
// PROVENANCE lst-code PROVED  OBJECT 5300110602200000
    emit_word(W_0858, f);
    // === SECTION: ХЛАМ ===
    // --- WORD 0859 @ 063533 ---
// GENERATED/FROM-LST termas.lst:1895 N_GEN 1831 КОМАНДА 16 30 00000 ПБ (М16)
// COMMENT-SOURCE termas.be:1746 СЧ ШКИНФ
// COMMENT-SOURCE termas.be:1747 ПО (М16) ЗАПРОС ВЫДАН И ОТВЕТ ПОЛУЧЕН
// COMMENT-SOURCE termas.be:1748 И Е1
// COMMENT-SOURCE termas.be:1749 ПО ВЫХПР ЗАПРОС ВЫДАН, А ОТВЕТ НЕ ПОЛУЧЕН
// COMMENT-SOURCE termas.be:1750 НТЖ ШКИНФ
// COMMENT-SOURCE termas.be:1751 ЗП ШКИНФ
// COMMENT-SOURCE termas.be:1752 СЧ Е8
// COMMENT-SOURCE termas.be:1753 ЗП БУФВЫВ
// COMMENT-SOURCE termas.be:1754 СЧ П3
// COMMENT-SOURCE termas.be:1755 ЗП БУФВЫВ+1
// COMMENT-SOURCE termas.be:1756 УИА КИЗПС(М16)
// COMMENT-SOURCE termas.be:1757 СЧИ М16
// COMMENT-SOURCE termas.be:1758 СДА 64-32
// COMMENT-SOURCE termas.be:1759 ИЛИ Е25 СЛУЖЕБНЫЙ ПРОТОКОЛ
// COMMENT-SOURCE termas.be:1760 ИЛИ Е26 ТЕРМИНАЛЬНЫЙ ПРОТОКОЛ
// COMMENT-SOURCE termas.be:1761 ИЛИ Е28 ИНФОРМАЦИОННЫЙ ПРОТОКОЛ
// COMMENT-SOURCE termas.be:1762 ЗП БУФВЫВ+2
// COMMENT-SOURCE termas.be:1763 СЧ Е1
// COMMENT-SOURCE termas.be:1764 ЗП ПЗБВЫВ ЗАХВАТ ВЫХОДНОГО БУФЕРА
// COMMENT-SOURCE termas.be:1765 ПБ ВЫВБУФ
// PROVENANCE lst-code PROVED  OBJECT 7300000002200000
    emit_word(W_0859, f);
    fclose(f);
    return 0;
}
