// gp2_readable.c - editable C source for ГП2 (R1).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/gp2.lst
// SHA256 LST : 5cf8d11a1bac878f941649a213180cb713e53bc8ca2ec65955c3023a5f6bf10a
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/gp2.be
// SHA256 BE  : 74a27b20c0c2c863b11b3fd7b8addc15208d449e8c79ed6a0b7b7248a1d08b89
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/gp2.be.tab
// SHA256 TAB : 8d078dd0f813fd77d4d844bc86ee4e21d06c1ffa69b57a8eb823c57e5290293c
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/gp2.from_nano.bin
// SHA256 REF : 8f7b38f5c1b3ad816afcca6d35fa5f951b7e65c45b29a9b9db8d175bbf3062da
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/gp2.etalon.bin
// SHA256 ETALON:
// 8f7b38f5c1b3ad816afcca6d35fa5f951b7e65c45b29a9b9db8d175bbf3062da
// ЗОНА зонгп 430561 (0561, cache G0561-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real gp2.be lines are tagged
// COMMENT-SOURCE gp2.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=000051 (41 words, 246 bytes), base 010000(8), src 'gp2'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: gp2.lst / gp2.be; owner/address from gp2.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchD-port/gp2.readable.c.bin";
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; gp2.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; gp2.be ВНЕШ
static const char *SYM_E76 = "Э76"; // owner ДИСП70; gp2.be ВНЕШ
static const char *SYM_E77 = "Э77"; // owner ДИСП70; gp2.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; gp2.be ВНЕШ
static const char *SYM_B = "Б"; // owner ДИСП70; gp2.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; gp2.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; gp2.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; gp2.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; gp2.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; gp2.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; gp2.be ВНЕШ
static const char *SYM_GRP24 = "ГРП24"; // owner ДИСП70; gp2.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; gp2.be ВНЕШ
static const char *SYM_ZAGL7B = "ЗАГЛ7Б"; // owner ВЗУ; gp2.be ВНЕШ
static const char *SYM_VKHGP2A = "ВХГП2А"; // owner ТРУБКА; gp2.be ВНЕШ
static const char *SYM_OBMEN = "ОБМЕН"; // owner ТРУБКА; gp2.be ВНЕШ
static const char *SYM_VKHGP2B = "ВХГП2Б"; // owner ТРУБКА; gp2.be ВНЕШ
static const char *SYM_VKHGP2V = "ВХГП2В"; // owner ТРУБКА; gp2.be ВНЕШ
static const char *SYM_VKHGP2G = "ВХГП2Г"; // owner ТРУБКА; gp2.be ВНЕШ
static const char *SYM_VKHGP2D = "ВХГП2Д"; // owner ТРУБКА; gp2.be ВНЕШ
static const char *SYM_VKHGP2E = "ВХГП2Е"; // owner ТРУБКА; gp2.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; gp2.be ВНЕШ
static const char *TEXT_00 = "9 4^ (^ К _ _";
// N_GEN 0090 gp2.lst:31 OBJECT 0230222212400000 [TESTED]
static const char *TEXT_01 = "А 0^ _ _ Е^ З^";
// N_GEN 0092 gp2.lst:33 OBJECT 1010000000122647 [TESTED]
static const char *TEXT_02 = "9 _ _ \"^ ’^ ⩾^";
// N_GEN 0102 gp2.lst:44 OBJECT 0220000067115717 [TESTED]
static const char *TEXT_03 = "_ 3^ Н _ ⏨^ °";
// N_GEN 0103 gp2.lst:45 OBJECT 0010145500110136 [TESTED]
static const char *TEXT_04 = "+ _ _ ―^ _ 4";
// N_GEN 0108 gp2.lst:51 OBJECT 0240000066200004 [PROVED]
static const char *TEXT_05 = "* _ - ′^ 0^ _";
// N_GEN 0114 gp2.lst:57 OBJECT 0620001367700000 [PROVED]
static const char *TEXT_06 = "’ _ ≠ * _ ;";
// N_GEN 0134 gp2.lst:77 OBJECT 0660003406200026 [PROVED]
static const char *TEXT_07 = "␤ _ ― 9 _ _";
// N_GEN 0138 gp2.lst:83 OBJECT 3700013102200000 [TESTED]
static const char *TEXT_08 = "␤ _ П 9 _ _";
// N_GEN 0143 gp2.lst:89 OBJECT 3700005702200000 [TESTED]
static const char *TEXT_09 = "_ 4^ А _ ⏨^ ◇";
// N_GEN 0144 gp2.lst:91 OBJECT 0010204000110127 [TESTED]
static const char *TEXT_10 = "’ _ Е + 4 3";
// N_GEN 0146 gp2.lst:93 OBJECT 0660004502402003 [PROVED]
static const char *TEXT_11 = "_ А G ⏨ 0^ Ж";
// N_GEN 0148 gp2.lst:95 OBJECT 0002010104100046 [PROVED]
static const char *TEXT_12 = "_ 3^ [ / . Г";
// N_GEN 0160 gp2.lst:107 OBJECT 0010142703007043 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: gp2.lst КОМАНДА/N ГЕН; gp2.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 41 // ДЛИНА ПРОГ=000051
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; gp2.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; gp2.be ВНЕШ
static const int A_000576_E76 = 382; // 0000576(8) Э76 owner ДИСП70; gp2.be ВНЕШ
static const int A_000577_E77 = 383; // 0000577(8) Э77 owner ДИСП70; gp2.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; gp2.be ВНЕШ
static const int A_001426_B = 790; // 0001426(8) Б owner ДИСП70; gp2.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; gp2.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; gp2.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; gp2.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; gp2.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; gp2.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; gp2.be ВНЕШ
static const int A_004015_GRP24 = 2061;
// 0004015(8) ГРП24 owner ДИСП70; gp2.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; gp2.be ВНЕШ
static const int A_007043_ZAGL7B = 3619;
// 0007043(8) ЗАГЛ7Б owner ВЗУ; gp2.be ВНЕШ
static const int A_010057_VKHGP2A = 4143;
// 0010057(8) ВХГП2А owner ТРУБКА; gp2.be ВНЕШ
static const int A_010131_OBMEN = 4185;
// 0010131(8) ОБМЕН owner ТРУБКА; gp2.be ВНЕШ
static const int A_010233_VKHGP2B = 4251;
// 0010233(8) ВХГП2Б owner ТРУБКА; gp2.be ВНЕШ
static const int A_010304_VKHGP2V = 4292;
// 0010304(8) ВХГП2В owner ТРУБКА; gp2.be ВНЕШ
static const int A_010314_VKHGP2G = 4300;
// 0010314(8) ВХГП2Г owner ТРУБКА; gp2.be ВНЕШ
static const int A_010317_VKHGP2D = 4303;
// 0010317(8) ВХГП2Д owner ТРУБКА; gp2.be ВНЕШ
static const int A_010320_VKHGP2E = 4304;
// 0010320(8) ВХГП2Е owner ТРУБКА; gp2.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; gp2.be ВНЕШ
static const long long W_0000 = 10995174572056;
// N_GEN 0088 gp2.lst:29 OBJECT 0240000336300030 [PROVED]
static const long long W_0001 = 10464992559104;
// N_GEN 0090 gp2.lst:31 OBJECT 0230222212400000 [TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0002 = 35734127945127;
// N_GEN 0092 gp2.lst:33 OBJECT 1010000000122647 [TESTED] N2 R:
// +ДИСП70/Е48П25=002647 +extra 20000
static const long long W_0003 = 2062923988993;
// N_GEN 0094 gp2.lst:35 OBJECT 0036011766400001 [PROVED]
static const long long W_0004 = 135791181922304;
// N_GEN 0096 gp2.lst:37 OBJECT 3670013112300000 [TESTED] N2 L:
// +ТРУБКА/ОБМЕН=010131 -ТРУБКА/ТРУБКА=010000 +extra 00000
static const long long W_0005 = 257285722538011;
// N_GEN 0098 gp2.lst:39 OBJECT 7240000006200033 [PROVED]
static const long long W_0006 = 239693534994445;
// N_GEN 0100 gp2.lst:41 OBJECT 6640000000420015 [PROVED]
static const long long W_0007 = 9895619107791;
// N_GEN 0102 gp2.lst:44 OBJECT 0220000067115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0008 = 563395727454;
// N_GEN 0103 gp2.lst:45 OBJECT 0010145500110136 [TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0009 = 239693626835033;
// N_GEN 0105 gp2.lst:47 OBJECT 6640000536700131 [TESTED] N2 R:
// +ТРУБКА/ОБМЕН=010131 -ТРУБКА/ТРУБКА=010000 +extra 00000
static const long long W_0010 = 240243224150016;
// N_GEN 0107 gp2.lst:49 OBJECT 6647777402200000 [PROVED]
static const long long W_0011 = 10995130499076;
// N_GEN 0108 gp2.lst:51 OBJECT 0240000066200004 [PROVED]
static const long long W_0012 = 246840361091075;
// N_GEN 0110 gp2.lst:53 OBJECT 7010000002400003 [PROVED]
static const long long W_0013 = 238594097676492;
// N_GEN 0112 gp2.lst:55 OBJECT 6620000434000314 [TESTED] N2 R:
// +ТРУБКА/ВХГП2Г=010314 -ТРУБКА/ТРУБКА=010000 +extra 00000
static const long long W_0014 = 27487989891072;
// N_GEN 0114 gp2.lst:57 OBJECT 0620001367700000 [PROVED]
static const long long W_0015 = 123698531062118;
// N_GEN 0116 gp2.lst:59 OBJECT 3410031700150546 [TESTED] N2 L:
// +ТРУБКА/ВХГП2Д=010317 -ТРУБКА/ТРУБКА=010000 +extra 00000
static const long long W_0016 = 123148782567632;
// N_GEN 0118 gp2.lst:61 OBJECT 3400031734100320 [TESTED] N2 L:
// +ТРУБКА/ВХГП2Д=010317 -ТРУБКА/ТРУБКА=010000 +extra 00000
static const long long W_0017 = 135240718786675;
// N_GEN 0120 gp2.lst:63 OBJECT 3660005700120163 [TESTED] N2 L:
// +ТРУБКА/ВХГП2А=010057 -ТРУБКА/ТРУБКА=010000 +extra 00000
static const long long W_0018 = 29687324639436;
// N_GEN 0122 gp2.lst:65 OBJECT 0660003634100314 [TESTED] N2 R:
// +ТРУБКА/ВХГП2Г=010314 -ТРУБКА/ТРУБКА=010000 +extra 00000
static const long long W_0019 = 2063068078235;
// N_GEN 0124 gp2.lst:67 OBJECT 0036013034120233 [TESTED] N2 R:
// +ТРУБКА/ВХГП2Б=010233 -ТРУБКА/ТРУБКА=010000 +extra 20000
static const long long W_0020 = 642782986242;
// N_GEN 0126 gp2.lst:69 OBJECT 0011265066400002 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0021 = 135791193522130;
// N_GEN 0128 gp2.lst:71 OBJECT 3670013166477722 [TESTED] N2 L:
// +ТРУБКА/ОБМЕН=010131 -ТРУБКА/ТРУБКА=010000 +extra 00000
static const long long W_0022 = 239164212248576;
// N_GEN 0130 gp2.lst:73 OBJECT 6630230172400000 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 +literal 00056 +extra 00000
static const long long W_0023 = 246841424781520;
// N_GEN 0132 gp2.lst:75 OBJECT 7010007734120320 [TESTED] N2 R:
// +ТРУБКА/ВХГП2Е=010320 -ТРУБКА/ТРУБКА=010000 +extra 20000
static const long long W_0024 = 29687285350422;
// N_GEN 0134 gp2.lst:77 OBJECT 0660003406200026 [PROVED]
static const long long W_0025 = 245740863094786;
// N_GEN 0136 gp2.lst:81 OBJECT 6770000066400002 [PROVED]
static const long long W_0026 = 136340935606272;
// N_GEN 0138 gp2.lst:83 OBJECT 3700013102200000 [TESTED] N2 L:
// +ТРУБКА/ОБМЕН=010131 -ТРУБКА/ТРУБКА=010000 +extra 00000
static const long long W_0027 = 239693610090585;
// N_GEN 0139 gp2.lst:85 OBJECT 6640000437000131 [TESTED] N2 R:
// +ТРУБКА/ОБМЕН=010131 -ТРУБКА/ТРУБКА=010000 +extra 00000
static const long long W_0028 = 550887227588;
// N_GEN 0141 gp2.lst:87 OBJECT 0010010334000304 [TESTED] N2 R:
// +ТРУБКА/ВХГП2В=010304 -ТРУБКА/ТРУБКА=010000 +extra 00000
static const long long W_0029 = 136340230963200;
// N_GEN 0143 gp2.lst:89 OBJECT 3700005702200000 [TESTED] N2 L:
// +ТРУБКА/ВХГП2А=010057 -ТРУБКА/ТРУБКА=010000 +extra 00000
static const long long W_0030 = 567472590935;
// N_GEN 0144 gp2.lst:91 OBJECT 0010204000110127 [TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0031 = 29687435363331;
// N_GEN 0146 gp2.lst:93 OBJECT 0660004502402003 [PROVED]
static const long long W_0032 = 138530553894;
// N_GEN 0148 gp2.lst:95 OBJECT 0002010104100046 [PROVED]
static const long long W_0033 = 34310488103;
// N_GEN 0150 gp2.lst:97 OBJECT 0000377504100047 [TESTED] N2 L:
// +ДИСП70/ГРП24=004015 -literal 00020 +extra 00000
static const long long W_0034 = 6409977896;
// N_GEN 0152 gp2.lst:99 OBJECT 0000057604100050 [TESTED] N2 L:
// +ДИСП70/Э76=000576 +extra 00000
static const long long W_0035 = 762472860286;
// N_GEN 0154 gp2.lst:101 OBJECT 0013060673105176 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0036 = 240243282018393;
// N_GEN 0156 gp2.lst:103 OBJECT 6647777737000131 [TESTED] N2 R:
// +ТРУБКА/ОБМЕН=010131 -ТРУБКА/ТРУБКА=010000 +extra 00000
static const long long W_0037 = 239762262458457;
// N_GEN 0158 gp2.lst:105 OBJECT 6641000037000131 [TESTED] N2 R:
// +ТРУБКА/ОБМЕН=010131 -ТРУБКА/ТРУБКА=010000 +extra 00000
static const long long W_0038 = 563027381795;
// N_GEN 0160 gp2.lst:107 OBJECT 0010142703007043 [TESTED] N2 L:
// +ДИСП70/Б=001426 +literal 00001 +extra 00000
static const long long W_0039 = 13200565796864;
// N_GEN 0167 gp2.lst:114 OBJECT 0300057702200000 [TESTED] N2 L:
// +ДИСП70/Э77=000577 +extra 00000
static const long long W_0040 = 834697216;
// N_GEN 0168 gp2.lst:116 OBJECT 0000006160074000 [PROVED]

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
    if (!strcmp(tok, "(^")) return 0x92;
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "3^")) return 0x83;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ";")) return 0x16;
    if (!strcmp(tok, "[")) return 0x17;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "G")) return 0x41;
    if (!strcmp(tok, "°")) return 0x5e;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Г")) return 0x23;
    if (!strcmp(tok, "Е")) return 0x25;
    if (!strcmp(tok, "Е^")) return 0xa5;
    if (!strcmp(tok, "Ж")) return 0x26;
    if (!strcmp(tok, "З^")) return 0xa7;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "Н")) return 0x2d;
    if (!strcmp(tok, "П")) return 0x2f;
    if (!strcmp(tok, "―")) return 0x59;
    if (!strcmp(tok, "―^")) return 0xd9;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "’^")) return 0x9b;
    if (!strcmp(tok, "′^")) return 0xdf;
    if (!strcmp(tok, "≠")) return 0x1c;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤")) return 0x7c;
    if (!strcmp(tok, "◇")) return 0x57;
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
// GENERATED/FROM-LST gp2.lst:29 N_GEN 0088 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST gp2.lst:30 N_GEN 0089 КОМАНДА 07 23 00030  МОД   24(М7)
// COMMENT-SOURCE gp2.be:8 КАЛКОМ.
// COMMENT-SOURCE gp2.be:9 Вырезано из ОС-117/А из-за конфликта с ДКС
// COMMENT-SOURCE gp2.be:10 для графопостроителя напрямую
// COMMENT-SOURCE gp2.be:11 нужно включить условн. компил. "граф"
// COMMENT-SOURCE gp2.be:12 в ВЗУ и МОТТ. Иначе - СТОП.
// PROVENANCE lst-code PROVED  OBJECT 0240000336300030
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST gp2.lst:31 N_GEN 0090 КОМАНДА 00 23  0000  МОД   НЗАД
// GENERATED/FROM-LST gp2.lst:32 N_GEN 0091 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/N2 L: +ДИСП70/НЗАД=002222 +extra 00000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230222212400000
    // TEXT 9 4^ (^ К _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST gp2.lst:33 N_GEN 0092 КОМАНДА 02 010 0000  СЧ    0(М2)
// GENERATED/FROM-LST gp2.lst:34 N_GEN 0093 КОМАНДА 00 012 0000  НТЖ   Е48П25
// GENERATED/N2 R: +ДИСП70/Е48П25=002647 +extra 20000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010000000122647
    // TEXT А 0^ _ _ Е^ З^
    emit_text_word(TEXT_01, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST gp2.lst:35 N_GEN 0094 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST gp2.lst:36 N_GEN 0095 КОМАНДА 15 24 00001  УИА   1(М15)
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011766400001
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST gp2.lst:37 N_GEN 0096 КОМАНДА 07 27 0000 ПЕ
// ОБМЕН-ТРУБКА(М7)
// GENERATED/FROM-LST gp2.lst:38 N_GEN 0097 КОМАНДА 02 23 00000  МОД   0(М2)
// GENERATED/N2 L: +ТРУБКА/ОБМЕН=010131 -ТРУБКА/ТРУБКА=010000 +extra 00000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670013112300000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST gp2.lst:39 N_GEN 0098 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST gp2.lst:40 N_GEN 0099 КОМАНДА 01 22 00033 10033 МОДА
// G10033
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000006200033
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST gp2.lst:41 N_GEN 0100 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST gp2.lst:42 N_GEN 0101 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000000420015
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST gp2.lst:44 N_GEN 0102 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067115717
    // TEXT 9 _ _ "^ ’^ ⩾^
    emit_text_word(TEXT_02, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST gp2.lst:45 N_GEN 0103 КОМАНДА 00 010 0000  СЧ    МГРП
// GENERATED/FROM-LST gp2.lst:46 N_GEN 0104 КОМАНДА 00 011 0136  И     Е21
// GENERATED/N2 L: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010145500110136
    // TEXT _ 3^ Н _ ⏨^ °
    emit_text_word(TEXT_03, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST gp2.lst:47 N_GEN 0105 КОМАНДА 15 24 00005  УИА   5(М15)
// GENERATED/FROM-LST gp2.lst:48 N_GEN 0106 КОМАНДА 07 27 0000 ПЕ
// ОБМЕН-ТРУБКА(М7)
// GENERATED/N2 R: +ТРУБКА/ОБМЕН=010131 -ТРУБКА/ТРУБКА=010000 +extra 00000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640000536700131
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST gp2.lst:49 N_GEN 0107 КОМАНДА 15 24 77774  УИА   -4(М15)
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647777402200000
    emit_word(W_0010, f);
    // === SECTION: G10013 ===
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST gp2.lst:51 N_GEN 0108 КОМАНДА 00 24 00000  G10013 УИА
// GENERATED/FROM-LST gp2.lst:52 N_GEN 0109 КОМАНДА 15 22 00004  МОДА  4(М15)
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000066200004
    // TEXT + _ _ ―^ _ 4
    emit_text_word(TEXT_04, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST gp2.lst:53 N_GEN 0110 КОМАНДА 16 010 0000  СЧ    0(М16)
// GENERATED/FROM-LST gp2.lst:54 N_GEN 0111 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000002400003
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST gp2.lst:55 N_GEN 0112 КОМАНДА 15 22 00004  МОДА  4(М15)
// GENERATED/FROM-LST gp2.lst:56 N_GEN 0113 КОМАНДА 07 000 0000 ЗП
// ВХГП2Г-ТРУБКА(М7)
// GENERATED/N2 R: +ТРУБКА/ВХГП2Г=010314 -ТРУБКА/ТРУБКА=010000 +extra 00000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6620000434000314
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST gp2.lst:57 N_GEN 0114 КОМАНДА 01 22 00013 10013 МОДА
// G10013
// GENERATED/FROM-LST gp2.lst:58 N_GEN 0115 КОМАНДА 15 37 00000  ЦИКЛ  0(М15)
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620001367700000
    // TEXT * _ - ′^ 0^ _
    emit_text_word(TEXT_05, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST gp2.lst:59 N_GEN 0116 КОМАНДА 07 010 0000 СЧ
// ВХГП2Д-ТРУБКА(М7)
// GENERATED/FROM-LST gp2.lst:60 N_GEN 0117 КОМАНДА 00 015 0000  ИЛИ   П377
// GENERATED/N2 L: +ТРУБКА/ВХГП2Д=010317 -ТРУБКА/ТРУБКА=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 50000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410031700150546
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST gp2.lst:61 N_GEN 0118 КОМАНДА 07 000 0000 ЗП
// ВХГП2Д-ТРУБКА(М7)
// GENERATED/FROM-LST gp2.lst:62 N_GEN 0119 КОМАНДА 07 010 0000 СЧ
// ВХГП2Е-ТРУБКА(М7)
// GENERATED/N2 L: +ТРУБКА/ВХГП2Д=010317 -ТРУБКА/ТРУБКА=010000 +extra 00000
// GENERATED/N2 R: +ТРУБКА/ВХГП2Е=010320 -ТРУБКА/ТРУБКА=010000 +extra 00000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400031734100320
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST gp2.lst:63 N_GEN 0120 КОМАНДА 07 26 0000 ПО
// ВХГП2А-ТРУБКА(М7)
// GENERATED/FROM-LST gp2.lst:64 N_GEN 0121 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 L: +ТРУБКА/ВХГП2А=010057 -ТРУБКА/ТРУБКА=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660005700120163
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST gp2.lst:65 N_GEN 0122 КОМАНДА 01 26 00036 10036 ПО G10036
// GENERATED/FROM-LST gp2.lst:66 N_GEN 0123 КОМАНДА 07 010 0000 СЧ
// ВХГП2Г-ТРУБКА(М7)
// GENERATED/N2 R: +ТРУБКА/ВХГП2Г=010314 -ТРУБКА/ТРУБКА=010000 +extra 00000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0660003634100314
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST gp2.lst:67 N_GEN 0124 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST gp2.lst:68 N_GEN 0125 КОМАНДА 07 012 0000 НТЖ
// ВХГП2Б-ТРУБКА(М7)
// GENERATED/N2 R: +ТРУБКА/ВХГП2Б=010233 -ТРУБКА/ТРУБКА=010000 +extra 20000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013034120233
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST gp2.lst:69 N_GEN 0126 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST gp2.lst:70 N_GEN 0127 КОМАНДА 15 24 00002  УИА   2(М15)
// GENERATED/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011265066400002
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST gp2.lst:71 N_GEN 0128 КОМАНДА 07 27 0000 ПЕ
// ОБМЕН-ТРУБКА(М7)
// GENERATED/FROM-LST gp2.lst:72 N_GEN 0129 КОМАНДА 15 24 77722  УИА   -46(М15)
// GENERATED/N2 L: +ТРУБКА/ОБМЕН=010131 -ТРУБКА/ТРУБКА=010000 +extra 00000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670013166477722
    emit_word(W_0021, f);
    // === SECTION: G10026 ===
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST gp2.lst:73 N_GEN 0130 КОМАНДА 15 23 0000 G10026 МОД
// ТУСП+46(М15)
// GENERATED/FROM-LST gp2.lst:74 N_GEN 0131 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 +literal 00056 +extra 00000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6630230172400000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST gp2.lst:75 N_GEN 0132 КОМАНДА 16 010 0077  СЧ    ’77’(М16)
// GENERATED/FROM-LST gp2.lst:76 N_GEN 0133 КОМАНДА 07 012 0000 НТЖ
// ВХГП2Е-ТРУБКА(М7)
// GENERATED/N2 R: +ТРУБКА/ВХГП2Е=010320 -ТРУБКА/ТРУБКА=010000 +extra 20000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010007734120320
    emit_word(W_0023, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST gp2.lst:77 N_GEN 0134 КОМАНДА 01 26 00034 10034 ПО G10034
// GENERATED/FROM-LST gp2.lst:78 N_GEN 0135 КОМАНДА 01 22 00026 10026 МОДА
// G10026
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0660003406200026
    // TEXT ’ _ ≠ * _ ;
    emit_text_word(TEXT_06, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST gp2.lst:81 N_GEN 0136 КОМАНДА 15 37 00000  ЦИКЛ  0(М15)
// GENERATED/FROM-LST gp2.lst:82 N_GEN 0137 КОМАНДА 15 24 00002  УИА   2(М15)
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770000066400002
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST gp2.lst:83 N_GEN 0138 КОМАНДА 07 30 0000 ПБ
// ОБМЕН-ТРУБКА(М7)
// GENERATED/N2 L: +ТРУБКА/ОБМЕН=010131 -ТРУБКА/ТРУБКА=010000 +extra 00000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3700013102200000
    // TEXT ␤ _ ― 9 _ _
    emit_text_word(TEXT_07, f);
    // === SECTION: G10033 ===
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST gp2.lst:85 N_GEN 0139 КОМАНДА 15 24 00004 G10033 УИА
// 4(М15)
// GENERATED/FROM-LST gp2.lst:86 N_GEN 0140 КОМАНДА 07 30 0000 ПБ
// ОБМЕН-ТРУБКА(М7)
// GENERATED/N2 R: +ТРУБКА/ОБМЕН=010131 -ТРУБКА/ТРУБКА=010000 +extra 00000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640000437000131
    emit_word(W_0027, f);
    // === SECTION: G10034 ===
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST gp2.lst:87 N_GEN 0141 КОМАНДА 00 010 0103 G10034 СЧ Е48
// GENERATED/FROM-LST gp2.lst:88 N_GEN 0142 КОМАНДА 07 000 0000 ЗП
// ВХГП2В-ТРУБКА(М7)
// GENERATED/N2 R: +ТРУБКА/ВХГП2В=010304 -ТРУБКА/ТРУБКА=010000 +extra 00000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010010334000304
    emit_word(W_0028, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST gp2.lst:89 N_GEN 0143 КОМАНДА 07 30 0000 ПБ
// ВХГП2А-ТРУБКА(М7)
// GENERATED/N2 L: +ТРУБКА/ВХГП2А=010057 -ТРУБКА/ТРУБКА=010000 +extra 00000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3700005702200000
    // TEXT ␤ _ П 9 _ _
    emit_text_word(TEXT_08, f);
    // === SECTION: G10036 ===
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST gp2.lst:91 N_GEN 0144 КОМАНДА 00 010 0000 G10036 СЧ ПРЕДЕЛ
// GENERATED/FROM-LST gp2.lst:92 N_GEN 0145 КОМАНДА 00 011 0127  И     Е28
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204000110127
    // TEXT _ 4^ А _ ⏨^ ◇
    emit_text_word(TEXT_09, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST gp2.lst:93 N_GEN 0146 КОМАНДА 01 26 00045 10045 ПО G10045
// GENERATED/FROM-LST gp2.lst:94 N_GEN 0147 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0660004502402003
    // TEXT ’ _ Е + 4 3
    emit_text_word(TEXT_10, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST gp2.lst:95 N_GEN 0148 КОМАНДА 00 002 0101  РЕГ   ’101’
// GENERATED/FROM-LST gp2.lst:96 N_GEN 0149 КОМАНДА 01 010 0046 10046 СЧ ТАЙМЕР
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0002010104100046
    // TEXT _ А G ⏨ 0^ Ж
    emit_text_word(TEXT_11, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST gp2.lst:97 N_GEN 0150 КОМАНДА 00 000 0000 ЗП ГРП24-16 Р.
// 40 ГРП
// GENERATED/FROM-LST gp2.lst:98 N_GEN 0151 КОМАНДА 01 010 0047 10047 СЧ КЭ76
// GENERATED/N2 L: +ДИСП70/ГРП24=004015 -literal 00020 +extra 00000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000377504100047
    emit_word(W_0033, f);
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST gp2.lst:99 N_GEN 0152 КОМАНДА 00 000 0000  ЗП    Э76
// GENERATED/FROM-LST gp2.lst:100 N_GEN 0153 КОМАНДА 01 010 0050 10050 СЧ КУС
// GENERATED/N2 L: +ДИСП70/Э76=000576 +extra 00000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000057604100050
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST gp2.lst:101 N_GEN 0154 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST gp2.lst:102 N_GEN 0155 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013060673105176
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST gp2.lst:103 N_GEN 0156 КОМАНДА 15 24 77777  УИА   -1(М15)
// GENERATED/FROM-LST gp2.lst:104 N_GEN 0157 КОМАНДА 07 30 0000 ПБ
// ОБМЕН-ТРУБКА(М7)
// GENERATED/N2 R: +ТРУБКА/ОБМЕН=010131 -ТРУБКА/ТРУБКА=010000 +extra 00000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6647777737000131
    emit_word(W_0036, f);
    // === SECTION: G10045 ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST gp2.lst:105 N_GEN 0158 КОМАНДА 15 24 10000 G10045 УИА
// ГП2(М15)
// GENERATED/FROM-LST gp2.lst:106 N_GEN 0159 КОМАНДА 07 30 0000 ПБ
// ОБМЕН-ТРУБКА(М7)
// GENERATED/N2 R: +ТРУБКА/ОБМЕН=010131 -ТРУБКА/ТРУБКА=010000 +extra 00000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6641000037000131
    emit_word(W_0037, f);
    // === SECTION: .ДА ===
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST gp2.lst:107 N_GEN 0160 КОМАНДА 00 010 0000 ТАЙМЕР СЧ Б+1
// GENERATED/FROM-LST gp2.lst:111 N_GEN 0164 КОМАНДА 00 30 0000 ПБ ЗАГЛ7Б !УХОД
// НА ЗАГЛУШКУ.
// GENERATED/N2 L: +ДИСП70/Б=001426 +literal 00001 +extra 00000
// GENERATED/N2 R: +ВЗУ/ЗАГЛ7Б=007043 +extra 00000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010142703007043
    // TEXT _ 3^ [ / . Г
    emit_text_word(TEXT_12, f);
    // === SECTION: КЭ76 ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST gp2.lst:114 N_GEN 0167 КОМАНДА 00 30 0000 КЭ76 ПБ Э77
// GENERATED/N2 L: +ДИСП70/Э77=000577 +extra 00000
// GENERATED/FROM-LST: no gp2.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300057702200000
    emit_word(W_0039, f);
    // === SECTION: КУС ===
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST gp2.lst:116 N_GEN 0168 КОМАНДА 0000006160 074000 КУС КОНД
// М21В’616’М10В’36’ МОЖЕТ НЕ М21, А М24
// COMMENT-SOURCE gp2.be:97 а М24
// PROVENANCE lst-data PROVED  OBJECT 0000006160074000
    emit_word(W_0040, f);
    fclose(f);
    return 0;
}
