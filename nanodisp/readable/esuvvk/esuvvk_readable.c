// esuvvk_readable.c - editable C source for ЕСУВВК (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/esuvvk.lst
// SHA256 LST : da3384e79f611ecd042cabe45bfd50cff12919a92f0b759633a39ccf47d5b69c
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/esuvvk.be
// SHA256 BE  : 868af57ee105bc6d76d6d8cd4022f065540336ae7a730d430734e97e1d99f810
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/esuvvk.be.tab
// SHA256 TAB : 9ea2f5ecd9e0864b98eadb586eb048dfe9b7689bbc72e63b2a5aba47524a6932
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/esuvvk.from_nano.bin
// SHA256 REF : 774458785c9dbae2bbfe106148e66850edc66e8b39273ffa18ca801f67ffcedd
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// NOTE: requested 119 words conflicts with REF: build/esuvvk.from_nano.bin has
// 68 words.
// The 68-word REF is the byte authority; no 119-word
// esuvvk binary exists. 119 is the visp word count.
// COMMENT SOURCE: GENERATED/FROM-LST only;
// esuvvk.be has no real author comments.
// ДЛИНА ПРОГ=00104 (68 words, 408 bytes), base 010000(8), src 'esuvvk'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: esuvvk.lst / esuvvk.be; owner/address from esuvvk.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/readable-w2/esuvvk.readable.c.bin";
static const char *SYM_UKAZD = "УКАЗД"; // owner ДИСП70; esuvvk.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner ДИСП70; esuvvk.be ВНЕШ
static const char *SYM_OBSCHTOM = "ОБЩТОМ"; // owner ДИСП70; esuvvk.be ВНЕШ
static const char *SYM_MDR = "МДР"; // owner ДИСП70; esuvvk.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; esuvvk.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; esuvvk.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; esuvvk.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; esuvvk.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; esuvvk.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; esuvvk.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; esuvvk.be ВНЕШ
static const char *SYM_NOMERZ = "НОМЕРЗ"; // owner В1К; esuvvk.be ВНЕШ
static const char *SYM_OTESUV = "ОТЕСУВ"; // owner В1К; esuvvk.be ВНЕШ
static const char *SYM_CHUZHLIS = "ЧУЖЛИС"; // owner В1К; esuvvk.be ВНЕШ
static const char *SYM_POLEPK = "ПОЛЕПК"; // owner В1К; esuvvk.be ВНЕШ
static const char *SYM_NOMLD = "НОМЛД"; // owner ДИСКИ; esuvvk.be ВНЕШ
static const char *TEXT_00 = "_ ↑^ ‾ 2 _ ,";
// N_GEN 0024 esuvvk.lst:35 OBJECT 0011051500400015 [LST-TESTED]
static const char *TEXT_01 = "F ∨ I W 0^ Л";
// N_GEN 0026 esuvvk.lst:37 OBJECT 2005010222700053 [LST-PROVED]
static const char *TEXT_02 = "_ ↑^ W W _ Л";
// N_GEN 0036 esuvvk.lst:47 OBJECT 0011051322600053 [LST-TESTED]
static const char *TEXT_03 = "/ 9 ⩽ 9 _ _";
// N_GEN 0096 esuvvk.lst:110 OBJECT 0300451602200000 [LST-TESTED]
static const char *TEXT_04 = "_ _ П А У К";
// N_GEN 0101 esuvvk.lst:116 OBJECT 0000005710031452 [LST-PROVED]
static const char *TEXT_05 = "F^ _ У В В К";
// N_GEN 0102 esuvvk.lst:117 OBJECT 6000006310421052 [LST-PROVED]
static const char *TEXT_06 = "_ _ У В В К";
// N_GEN 0104 esuvvk.lst:119 OBJECT 0000006310421052 [LST-PROVED]
static const char *TEXT_07 = "_ _ _ _ _ /";
// N_GEN esuvvk.lst:0 OBJECT 0000000000000014 [LST-PROVED]
static const char *TEXT_08 = "3 0^ _ _ 3 0^";
// N_GEN esuvvk.lst:0 OBJECT 0070000000001600 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: esuvvk.lst КОМАНДА/N ГЕН; esuvvk.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 68 // ДЛИНА ПРОГ=00104
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner ДИСП70; esuvvk.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner ДИСП70; esuvvk.be ВНЕШ
static const int A_000071_OBSCHTOM = 57;
// 0000071(8) ОБЩТОМ owner ДИСП70; esuvvk.be ВНЕШ
static const int A_000101_MDR = 65;
// 0000101(8) МДР owner ДИСП70; esuvvk.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; esuvvk.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; esuvvk.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; esuvvk.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; esuvvk.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; esuvvk.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; esuvvk.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; esuvvk.be ВНЕШ
static const int A_010031_NOMERZ = 4121;
// 0010031(8) НОМЕРЗ owner В1К; esuvvk.be ВНЕШ
static const int A_010353_OTESUV = 4331;
// 0010353(8) ОТЕСУВ owner В1К; esuvvk.be ВНЕШ
static const int A_010514_CHUZHLIS = 4428;
// 0010514(8) ЧУЖЛИС owner В1К; esuvvk.be ВНЕШ
static const int A_011105_POLEPK = 4677;
// 0011105(8) ПОЛЕПК owner В1К; esuvvk.be ВНЕШ
static const int A_073432_NOMLD = 30490;
// 0073432(8) НОМЛД owner ДИСКИ; esuvvk.be ВНЕШ
static const long long W_0000 = 133591082239058;
// N_GEN 0008 esuvvk.lst:19 OBJECT 3630003100102122 [LST-TESTED] N2 L:
// +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
static const long long W_0001 = 2199272849408;
// N_GEN 0010 esuvvk.lst:21 OBJECT 0040001670100000 [LST-PROVED]
static const long long W_0002 = 2063211729018;
// N_GEN 0012 esuvvk.lst:23 OBJECT 0036014100110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0003 = 2199290675259;
// N_GEN 0014 esuvvk.lst:25 OBJECT 0040001774100073 [LST-PROVED]
static const long long W_0004 = 246909755916331;
// N_GEN 0016 esuvvk.lst:27 OBJECT 7011005022600053 [LST-TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 10000
static const long long W_0005 = 246840360472657;
// N_GEN 0018 esuvvk.lst:29 OBJECT 7010000000110121 [LST-PROVED]
static const long long W_0006 = 2063178268687;
// N_GEN 0020 esuvvk.lst:31 OBJECT 0036013700400017 [LST-PROVED]
static const long long W_0007 = 246840360558690;
// N_GEN 0022 esuvvk.lst:33 OBJECT 7010000000360142 [LST-PROVED]
static const long long W_0008 = 624062234637;
// N_GEN 0024 esuvvk.lst:35 OBJECT 0011051500400015 [LST-TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0009 = 70713453805611;
// N_GEN 0026 esuvvk.lst:37 OBJECT 2005010222700053 [LST-PROVED]
static const long long W_0010 = 256186222936093;
// N_GEN 0028 esuvvk.lst:39 OBJECT 7220000064100035 [LST-TESTED] N2 R:
// +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 00000
static const long long W_0011 = 265945582965022;
// N_GEN 0030 esuvvk.lst:41 OBJECT 7436011000110436 [LST-TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0012 = 123155167436866;
// N_GEN 0032 esuvvk.lst:43 OBJECT 3400111400360102 [LST-TESTED] N2 L:
// +В1К/ПОЛЕПК=011105 +literal 00007 +extra 00000
static const long long W_0013 = 2199248732748;
// N_GEN 0034 esuvvk.lst:45 OBJECT 0040001534101114 [LST-TESTED] N2 R:
// +В1К/ПОЛЕПК=011105 +literal 00007 +extra 00000
static const long long W_0014 = 624033464363;
// N_GEN 0036 esuvvk.lst:47 OBJECT 0011051322600053 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0015 = 692748148796;
// N_GEN 0038 esuvvk.lst:49 OBJECT 0012051300360074 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0016 = 2199290183680;
// N_GEN 0040 esuvvk.lst:51 OBJECT 0040001772200000 [LST-PROVED]
static const long long W_0017 = 229249146544192;
// N_GEN 0042 esuvvk.lst:53 OBJECT 6410007174360100 [LST-TESTED] N2 L:
// +ДИСП70/ОБЩТОМ=000071 +extra 00000
static const long long W_0018 = 2199241482310;
// N_GEN 0044 esuvvk.lst:55 OBJECT 0040001500360106 [LST-PROVED]
static const long long W_0019 = 621049545292;
// N_GEN 0046 esuvvk.lst:57 OBJECT 0011023134001114 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0020 = 246840360558689;
// N_GEN 0048 esuvvk.lst:59 OBJECT 7010000000360141 [LST-PROVED]
static const long long W_0021 = 620522242063;
// N_GEN 0050 esuvvk.lst:61 OBJECT 0011017200400017 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0022 = 264433551052865;
// N_GEN 0052 esuvvk.lst:63 OBJECT 7410007370110101 [LST-TESTED] N2 R:
// +ДИСП70/МДР=000101 +extra 10000
static const long long W_0023 = 82463933104716;
// N_GEN 0054 esuvvk.lst:65 OBJECT 2260004134101114 [LST-TESTED] N2 R:
// +В1К/ПОЛЕПК=011105 +literal 00007 +extra 00000
static const long long W_0024 = 2062682161740;
// N_GEN 0056 esuvvk.lst:67 OBJECT 0036010134001114 [LST-TESTED] N2 R:
// +В1К/ПОЛЕПК=011105 +literal 00007 +extra 00000
static const long long W_0025 = 123704889696358;
// N_GEN 0058 esuvvk.lst:69 OBJECT 3410111200360146 [LST-TESTED] N2 L:
// +В1К/ПОЛЕПК=011105 +literal 00005 +extra 00000
static const long long W_0026 = 123498769612843;
// N_GEN 0060 esuvvk.lst:71 OBJECT 3405111422600053 [LST-TESTED] N2 L:
// +В1К/ПОЛЕПК=011105 +literal 00007 +extra 50000
static const long long W_0027 = 2336680349818;
// N_GEN 0062 esuvvk.lst:73 OBJECT 0042001500110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0028 = 2062581498444;
// N_GEN 0064 esuvvk.lst:75 OBJECT 0036007334001114 [LST-TESTED] N2 R:
// +В1К/ПОЛЕПК=011105 +literal 00007 +extra 00000
static const long long W_0029 = 123704872919142;
// N_GEN 0066 esuvvk.lst:77 OBJECT 3410111100360146 [LST-TESTED] N2 L:
// +В1К/ПОЛЕПК=011105 +literal 00004 +extra 00000
static const long long W_0030 = 123911081680936;
// N_GEN 0068 esuvvk.lst:81 OBJECT 3413111400360050 [LST-TESTED] N2 L:
// +В1К/ПОЛЕПК=011105 +literal 00007 +extra 30000
static const long long W_0031 = 5184469074508;
// N_GEN 0070 esuvvk.lst:83 OBJECT 0113343234001114 [LST-TESTED] N2 L:
// +ДИСКИ/НОМЛД=073432 +extra 30000
static const long long W_0032 = 136343385079808;
// N_GEN 0072 esuvvk.lst:85 OBJECT 3700035302200000 [LST-TESTED] N2 L:
// +В1К/ОТЕСУВ=010353 -В1К/В1К=010000 +extra 00000
static const long long W_0033 = 123704889696358;
// N_GEN 0073 esuvvk.lst:87 OBJECT 3410111200360146 [LST-TESTED] N2 L:
// +В1К/ПОЛЕПК=011105 +literal 00005 +extra 00000
static const long long W_0034 = 123911085772842;
// N_GEN 0075 esuvvk.lst:89 OBJECT 3413111420050052 [LST-TESTED] N2 L:
// +В1К/ПОЛЕПК=011105 +literal 00007 +extra 30000
static const long long W_0035 = 82464100876873;
// N_GEN 0077 esuvvk.lst:91 OBJECT 2260005334101111 [LST-TESTED] N2 R:
// +В1К/ПОЛЕПК=011105 +literal 00004 +extra 00000
static const long long W_0036 = 2063302963788;
// N_GEN 0079 esuvvk.lst:93 OBJECT 0036014634131114 [LST-TESTED] N2 R:
// +В1К/ПОЛЕПК=011105 +literal 00007 +extra 30000
static const long long W_0037 = 757793415208;
// N_GEN 0081 esuvvk.lst:95 OBJECT 0013016000360050 [LST-PROVED]
static const long long W_0038 = 123155167453197;
// N_GEN 0083 esuvvk.lst:97 OBJECT 3400111400420015 [LST-TESTED] N2 L:
// +В1К/ПОЛЕПК=011105 +literal 00007 +extra 00000
static const long long W_0039 = 2061957664835;
// N_GEN 0085 esuvvk.lst:99 OBJECT 0036002620210103 [LST-PROVED]
static const long long W_0040 = 894635659852;
// N_GEN 0087 esuvvk.lst:101 OBJECT 0015011434151114 [LST-TESTED] N2 R:
// +В1К/ПОЛЕПК=011105 +literal 00007 +extra 50000
static const long long W_0041 = 123155175440619;
// N_GEN 0089 esuvvk.lst:103 OBJECT 3400111437000353 [LST-TESTED] N2 L:
// +В1К/ПОЛЕПК=011105 +literal 00007 +extra 00000
static const long long W_0042 = 996;
// N_GEN 0091 esuvvk.lst:105 OBJECT 0000000000001744 [LST-PROVED]
static const long long W_0043 = 239699112382477;
// N_GEN 0092 esuvvk.lst:106 OBJECT 6640051434450015 [LST-TESTED] N2 L:
// +В1К/ЧУЖЛИС=010514 -В1К/В1К=010000 +extra 00000
static const long long W_0044 = 2336529440830;
// N_GEN 0094 esuvvk.lst:108 OBJECT 0042000400360076 [LST-PROVED]
static const long long W_0045 = 13234103451648;
// N_GEN 0096 esuvvk.lst:110 OBJECT 0300451602200000 [LST-TESTED] N2 L:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0046 = 0;
// N_GEN esuvvk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0047 = 0;
// N_GEN esuvvk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0048 = 0;
// N_GEN esuvvk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0049 = 0;
// N_GEN esuvvk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0050 = 0;
// N_GEN esuvvk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0051 = 0;
// N_GEN esuvvk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0052 = 0;
// N_GEN esuvvk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0053 = 0;
// N_GEN esuvvk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0054 = 0;
// N_GEN esuvvk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0055 = 790639402;
// N_GEN 0101 esuvvk.lst:116 OBJECT 0000005710031452 [LST-PROVED]
static const long long W_0056 = 211107090407978;
// N_GEN 0102 esuvvk.lst:117 OBJECT 6000006310421052 [LST-PROVED]
static const long long W_0057 = 0;
// N_GEN esuvvk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0058 = 857874986;
// N_GEN 0104 esuvvk.lst:119 OBJECT 0000006310421052 [LST-PROVED]
static const long long W_0059 = 0;
// N_GEN esuvvk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0060 = 0;
// N_GEN esuvvk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0061 = 0;
// N_GEN esuvvk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0062 = 0;
// N_GEN esuvvk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0063 = 0;
// N_GEN esuvvk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0064 = 0;
// N_GEN esuvvk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0065 = 0;
// N_GEN esuvvk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0066 = 12;
// N_GEN esuvvk.lst:0 OBJECT 0000000000000014 [LST-PROVED]
static const long long W_0067 = 3848290698112;
// N_GEN esuvvk.lst:0 OBJECT 0070000000001600 [LST-PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "W")) return 0x4b;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "Л")) return 0x2b;
    if (!strcmp(tok, "П")) return 0x2f;
    if (!strcmp(tok, "У")) return 0x33;
    if (!strcmp(tok, "‾")) return 0x4d;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "⩽")) return 0x4e;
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
    // === SECTION: ФДИСК ===
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST esuvvk.lst:19 N_GEN 0008 КОМАНДА 07 23 0000 ФДИСК МОД
// НОМЕРЗ-В1К(М7)
// GENERATED/FROM-LST esuvvk.lst:20 N_GEN 0009 КОМАНДА 00 010 0000  СЧ    ТУС-1
// GENERATED/N2 L: +В1К/НОМЕРЗ=010031 -В1К/В1К=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630003100102122
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST esuvvk.lst:21 N_GEN 0010 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST esuvvk.lst:22 N_GEN 0011 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001670100000
    emit_word(W_0001, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST esuvvk.lst:23 N_GEN 0012 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/FROM-LST esuvvk.lst:24 N_GEN 0013 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036014100110172
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST esuvvk.lst:25 N_GEN 0014 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST esuvvk.lst:26 N_GEN 0015 КОМАНДА 17 010 0073 СЧ
// Е32-24(М17)
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001774100073
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST esuvvk.lst:27 N_GEN 0016 КОМАНДА 16 011 0000 И УКАЗД(М16)
// GENERATED/FROM-LST esuvvk.lst:28 N_GEN 0017 КОМАНДА 04 26 00053 10053 ПО ОШЭК
// GENERATED/N2 L: +ДИСП70/УКАЗД=000050 +extra 10000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7011005022600053
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST esuvvk.lst:29 N_GEN 0018 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST esuvvk.lst:30 N_GEN 0019 КОМАНДА 00 011 0121  И     Е34
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7010000000110121
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST esuvvk.lst:31 N_GEN 0020 КОМАНДА 00 036 0137  СДА   64+31
// GENERATED/FROM-LST esuvvk.lst:32 N_GEN 0021 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036013700400017
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST esuvvk.lst:33 N_GEN 0022 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST esuvvk.lst:34 N_GEN 0023 КОМАНДА 00 036 0142  СДА   64+34
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7010000000360142
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST esuvvk.lst:35 N_GEN 0024 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST esuvvk.lst:36 N_GEN 0025 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051500400015
    // TEXT _ ↑^ ‾ 2 _ ,
    emit_text_word(TEXT_00, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST esuvvk.lst:37 N_GEN 0026 КОМАНДА 04 005 0102 10102 ВЧ
// =В’14’
// GENERATED/FROM-LST esuvvk.lst:38 N_GEN 0027 КОМАНДА 04 27 00053 10053 ПЕ ОШЭК
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2005010222700053
    // TEXT F ∨ I W 0^ Л
    emit_text_word(TEXT_01, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST esuvvk.lst:39 N_GEN 0028 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST esuvvk.lst:40 N_GEN 0029 КОМАНДА 15 010 0000 СЧ
// ШЗНМБ-12(М15)
// GENERATED/N2 R: +ДИСП70/ШЗНМБ=000051 -literal 00014 +extra 00000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7220000064100035
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST esuvvk.lst:41 N_GEN 0030 КОМАНДА 17 036 0110 СДА 64+8(М17)
// GENERATED/FROM-LST esuvvk.lst:42 N_GEN 0031 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7436011000110436
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST esuvvk.lst:43 N_GEN 0032 КОМАНДА 07-000 0016 ЗП
// ПОЛЕПК+7-В1К(М7)
// GENERATED/FROM-LST esuvvk.lst:44 N_GEN 0033 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/N2 L: +В1К/ПОЛЕПК=011105 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400111400360102
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST esuvvk.lst:45 N_GEN 0034 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST esuvvk.lst:46 N_GEN 0035 КОМАНДА 07-010 0016 СЧ
// ПОЛЕПК+7-В1К(М7)
// GENERATED/N2 R: +В1К/ПОЛЕПК=011105 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001534101114
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST esuvvk.lst:47 N_GEN 0036 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST esuvvk.lst:48 N_GEN 0037 КОМАНДА 04 26 00053 10053 ПО ОШЭК
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051322600053
    // TEXT _ ↑^ W W _ Л
    emit_text_word(TEXT_02, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST esuvvk.lst:49 N_GEN 0038 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/FROM-LST esuvvk.lst:50 N_GEN 0039 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 20000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012051300360074
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST esuvvk.lst:51 N_GEN 0040 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST esuvvk.lst:52 N_GEN 0041 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001772200000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST esuvvk.lst:53 N_GEN 0042 КОМАНДА 15 010 0000 СЧ
// ОБЩТОМ(М15)
// GENERATED/FROM-LST esuvvk.lst:54 N_GEN 0043 КОМАНДА 17 036 0100 СДА 64(М17)
// GENERATED/N2 L: +ДИСП70/ОБЩТОМ=000071 +extra 00000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410007174360100
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST esuvvk.lst:55 N_GEN 0044 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST esuvvk.lst:56 N_GEN 0045 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001500360106
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST esuvvk.lst:57 N_GEN 0046 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST esuvvk.lst:58 N_GEN 0047 КОМАНДА 07-000 0016 ЗП
// ПОЛЕПК+7-В1К(М7)
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/N2 R: +В1К/ПОЛЕПК=011105 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023134001114
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST esuvvk.lst:59 N_GEN 0048 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST esuvvk.lst:60 N_GEN 0049 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7010000000360141
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST esuvvk.lst:61 N_GEN 0050 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST esuvvk.lst:62 N_GEN 0051 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011017200400017
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST esuvvk.lst:63 N_GEN 0052 КОМАНДА 17 010 0073 СЧ Е48-8(М17)
// GENERATED/FROM-LST esuvvk.lst:64 N_GEN 0053 КОМАНДА 16 011 0000 И МДР(М16)
// GENERATED/N2 R: +ДИСП70/МДР=000101 +extra 10000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7410007370110101
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST esuvvk.lst:65 N_GEN 0054 КОМАНДА 04 26 00041 10041 ПО З
// GENERATED/FROM-LST esuvvk.lst:66 N_GEN 0055 КОМАНДА 07-010 0016 СЧ
// ПОЛЕПК+7-В1К(М7)
// GENERATED/N2 R: +В1К/ПОЛЕПК=011105 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2260004134101114
    emit_word(W_0023, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST esuvvk.lst:67 N_GEN 0056 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST esuvvk.lst:68 N_GEN 0057 КОМАНДА 07-000 0016 ЗП
// ПОЛЕПК+7-В1К(М7)
// GENERATED/N2 R: +В1К/ПОЛЕПК=011105 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010134001114
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST esuvvk.lst:69 N_GEN 0058 КОМАНДА 07-010 0016 СЧ
// ПОЛЕПК+5-В1К(М7)
// GENERATED/FROM-LST esuvvk.lst:70 N_GEN 0059 КОМАНДА 00 036 0146  СДА   64+38
// GENERATED/N2 L: +В1К/ПОЛЕПК=011105 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410111200360146
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST esuvvk.lst:71 N_GEN 0060 КОМАНДА 07-005 0016 ВЧ
// ПОЛЕПК+7-В1К(М7)
// GENERATED/FROM-LST esuvvk.lst:72 N_GEN 0061 КОМАНДА 04 26 00053 10053 ПО ОШЭК
// GENERATED/N2 L: +В1К/ПОЛЕПК=011105 +literal 00007 +extra 50000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3405111422600053
    emit_word(W_0026, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST esuvvk.lst:73 N_GEN 0062 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST esuvvk.lst:74 N_GEN 0063 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001500110172
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST esuvvk.lst:75 N_GEN 0064 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST esuvvk.lst:76 N_GEN 0065 КОМАНДА 07-000 0016 ЗП
// ПОЛЕПК+7-В1К(М7)
// GENERATED/N2 R: +В1К/ПОЛЕПК=011105 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007334001114
    emit_word(W_0028, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST esuvvk.lst:77 N_GEN 0066 КОМАНДА 07-010 0016 СЧ
// ПОЛЕПК+4-В1К(М7)
// GENERATED/FROM-LST esuvvk.lst:78 N_GEN 0067 КОМАНДА 00 036 0146  СДА   64+38
// GENERATED/N2 L: +В1К/ПОЛЕПК=011105 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410111100360146
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST esuvvk.lst:81 N_GEN 0068 КОМАНДА 07-013 0016 СЛЦ
// ПОЛЕПК+7-В1К(М7)
// GENERATED/FROM-LST esuvvk.lst:82 N_GEN 0069 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +В1К/ПОЛЕПК=011105 +literal 00007 +extra 30000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3413111400360050
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST esuvvk.lst:83 N_GEN 0070 КОМАНДА 00 013 0000  СЛЦ   НОМЛД
// GENERATED/FROM-LST esuvvk.lst:84 N_GEN 0071 КОМАНДА 07-000 0016 ЗП
// ПОЛЕПК+7-В1К(М7)
// GENERATED/N2 L: +ДИСКИ/НОМЛД=073432 +extra 30000
// GENERATED/N2 R: +В1К/ПОЛЕПК=011105 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0113343234001114
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST esuvvk.lst:85 N_GEN 0072 КОМАНДА 07 30 0000 ПБ
// ОТЕСУВ-В1К(М7)
// GENERATED/N2 L: +В1К/ОТЕСУВ=010353 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700035302200000
    emit_word(W_0032, f);
    // === SECTION: З ===
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST esuvvk.lst:87 N_GEN 0073 КОМАНДА 07-010 0016 З СЧ
// ПОЛЕПК+5-В1К(М7)
// GENERATED/FROM-LST esuvvk.lst:88 N_GEN 0074 КОМАНДА 00 036 0146  СДА   64+38
// GENERATED/N2 L: +В1К/ПОЛЕПК=011105 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410111200360146
    emit_word(W_0033, f);
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST esuvvk.lst:89 N_GEN 0075 КОМАНДА 07-013 0016 СЛЦ
// ПОЛЕПК+7-В1К(М7)
// GENERATED/FROM-LST esuvvk.lst:90 N_GEN 0076 КОМАНДА 04 005 0052 10052 ВЧ
// МАХЗОН
// GENERATED/N2 L: +В1К/ПОЛЕПК=011105 +literal 00007 +extra 30000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3413111420050052
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST esuvvk.lst:91 N_GEN 0077 КОМАНДА 04 26 00053 10053 ПО ОШЭК
// GENERATED/FROM-LST esuvvk.lst:92 N_GEN 0078 КОМАНДА 07-010 0016 СЧ
// ПОЛЕПК+4-В1К(М7)
// GENERATED/N2 R: +В1К/ПОЛЕПК=011105 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2260005334101111
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST esuvvk.lst:93 N_GEN 0079 КОМАНДА 00 036 0146  СДА   64+38
// GENERATED/FROM-LST esuvvk.lst:94 N_GEN 0080 КОМАНДА 07-013 0016 СЛЦ
// ПОЛЕПК+7-В1К(М7)
// GENERATED/N2 R: +В1К/ПОЛЕПК=011105 +literal 00007 +extra 30000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036014634131114
    emit_word(W_0036, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST esuvvk.lst:95 N_GEN 0081 КОМАНДА 00 013 0160  СЛЦ   Е3
// GENERATED/FROM-LST esuvvk.lst:96 N_GEN 0082 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0013016000360050
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST esuvvk.lst:97 N_GEN 0083 КОМАНДА 07-000 0016 ЗП
// ПОЛЕПК+7-В1К(М7)
// GENERATED/FROM-LST esuvvk.lst:98 N_GEN 0084 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/N2 L: +В1К/ПОЛЕПК=011105 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400111400420015
    emit_word(W_0038, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST esuvvk.lst:99 N_GEN 0085 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST esuvvk.lst:100 N_GEN 0086 КОМАНДА 04 021 0103 10103 РЗБ
// =М39В’7’М7В’7’
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036002620210103
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST esuvvk.lst:101 N_GEN 0087 КОМАНДА 00 015 0114  ИЛИ   Е39
// GENERATED/FROM-LST esuvvk.lst:102 N_GEN 0088 КОМАНДА 07-015 0016 ИЛИ
// ПОЛЕПК+7-В1К(М7)
// GENERATED/N2 R: +В1К/ПОЛЕПК=011105 +literal 00007 +extra 50000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015011434151114
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST esuvvk.lst:103 N_GEN 0089 КОМАНДА 07-000 0016 ЗП
// ПОЛЕПК+7-В1К(М7)
// GENERATED/FROM-LST esuvvk.lst:104 N_GEN 0090 КОМАНДА 07 30 0000 ПБ
// ОТЕСУВ-В1К(М7)
// GENERATED/N2 L: +В1К/ПОЛЕПК=011105 +literal 00007 +extra 00000
// GENERATED/N2 R: +В1К/ОТЕСУВ=010353 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400111437000353
    emit_word(W_0041, f);
    // === SECTION: МАХЗОН ===
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST esuvvk.lst:105 N_GEN 0091 КОМАНДА 0000000000 001744 МАХЗОН
// КОНД В’1744’ МАХ.ЗОНА+1
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000001744
    emit_word(W_0042, f);
    // === SECTION: ОШЭК ===
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST esuvvk.lst:106 N_GEN 0092 КОМАНДА 15 24 0000 ОШЭК УИА
// ЧУЖЛИС-В1К(М15)
// GENERATED/FROM-LST esuvvk.lst:107 N_GEN 0093 КОМАНДА 07 045 0015 СЛИ М15(М7)
// GENERATED/N2 L: +В1К/ЧУЖЛИС=010514 -В1К/В1К=010000 +extra 00000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640051434450015
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST esuvvk.lst:108 N_GEN 0094 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST esuvvk.lst:109 N_GEN 0095 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000400360076
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST esuvvk.lst:110 N_GEN 0096 КОМАНДА 00 30  0000  ПБ    ТБУФ
// GENERATED/N2 L: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0300451602200000
    // TEXT / 9 ⩽ 9 _ _
    emit_text_word(TEXT_03, f);
    // === SECTION: РЕГ1 ===
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0046, f);
    // === SECTION: РЕГ3 ===
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0047, f);
    // === SECTION: РАБ ===
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0053, f);
    // === SECTION: ЗАПИ3 ===
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0054, f);
    // === SECTION: КВЗМ ===
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST esuvvk.lst:116 N_GEN 0101 КОМАНДА 0000005710 031452 КВЗМ
// КОНД П’ПАУК’
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000005710031452
    // TEXT _ _ П А У К
    emit_text_word(TEXT_04, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST esuvvk.lst:117 N_GEN 0102 КОМАНДА 6000006310 421052 КОНД
// М40Х’С0’П’УВВК’
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 6000006310421052
    // TEXT F^ _ У В В К
    emit_text_word(TEXT_05, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0057, f);
    // === SECTION: ЖДУМ ===
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST esuvvk.lst:119 N_GEN 0104 КОМАНДА 0000006310 421052 ЖДУМ
// КОНД П’УВВК’
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000006310421052
    // TEXT _ _ У В В К
    emit_text_word(TEXT_06, f);
    // === SECTION: ДЛН ===
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0059, f);
    // === SECTION: АБУФ ===
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0060, f);
    // === SECTION: ПРКНЦ ===
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0061, f);
    // === SECTION: ЧИСПК ===
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0062, f);
    // === SECTION: ЧИСПК1 ===
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0063, f);
    // === SECTION: И5 ===
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0064, f);
    // === SECTION: И6 ===
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000014
    // TEXT _ _ _ _ _ /
    emit_text_word(TEXT_07, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST: no esuvvk.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0070000000001600
    // TEXT 3 0^ _ _ 3 0^
    emit_text_word(TEXT_08, f);
    fclose(f);
    return 0;
}
