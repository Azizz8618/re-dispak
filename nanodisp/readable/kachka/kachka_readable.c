// kachka_readable.c - editable C source for КАЧКА (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/kachka.lst
// SHA256 LST : f26e05953337ac9f144d78457ba68cb5b1ec8dc05a4f3841f7ae3177d34562d3
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/kachka.be
// SHA256 BE  : 26966a45125df95cdcdea2f207ea9cafa859bcd6f4cacd27eacd978c5cae7439
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/kachka.be.tab
// SHA256 TAB : 20b1988703e506d038cd0e23c33ee6bfed400e89f537ed4c0b8bd7977d12813a
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/kachka.from_nano.bin
// SHA256 REF : 9ea485503fb95f1006181b2413f329da281c5df1c7e2ea5e224155fd8b9865e6
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/kachka.etalon.bin
// SHA256 ETALON:
// 9ea485503fb95f1006181b2413f329da281c5df1c7e2ea5e224155fd8b9865e6
// ЗОНА зонгп 430625 (0625, cache G0625-L2, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real kachka.be lines are tagged
// COMMENT-SOURCE kachka.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00104 (68 words, 408 bytes), base 072000(8), src 'kachka'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: kachka.lst / kachka.be; owner/address from kachka.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/readable-data/kachka.readable.c.bin";
static const char *SYM_BOEK1 = "БОЭК1"; // owner БОЭК1; kachka.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0003 kachka.lst:18 OBJECT 0140000000000000 [PROVED]
static const char *TEXT_01 = "_ _ _ _ ‘ _";
// N_GEN 0005 kachka.lst:20 OBJECT 0000000000015000 [ASSUMED]
static const char *TEXT_02 = "_ _ 2 5 4^ 7";
// N_GEN 0007 kachka.lst:22 OBJECT 0000000201302007 [PROVED]
static const char *TEXT_03 = "_ _ _ _ _ .";
// N_GEN 0010 kachka.lst:25 OBJECT 0000000000000016 [PROVED]
static const char *TEXT_04 = "_ _ _ _ 1 Р";
// N_GEN 0014 kachka.lst:29 OBJECT 0000000000000460 [PROVED]
static const char *TEXT_05 = "0^ _ _ _ _ _";
// N_GEN 0020 kachka.lst:35 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_06 = "_ _ _ _ _ 6";
// N_GEN 0023 kachka.lst:38 OBJECT 0000000000000006 [PROVED]
static const char *TEXT_07 = "_ _ _ 1 _ _";
// N_GEN 0042 kachka.lst:53 OBJECT 0000000000200000 [PROVED]
static const char *TEXT_08 = "_ _ _ _ _ 8";
// N_GEN 0052 kachka.lst:63 OBJECT 0000000000000010 [PROVED]
static const char *TEXT_09 = "_ _ _ _ _ :";
// N_GEN 0053 kachka.lst:64 OBJECT 0000000000000037 [PROVED]
static const char *TEXT_10 = "_ _ _ _ _ :";
// N_GEN 0054 kachka.lst:65 OBJECT 0000000000000037 [PROVED]
static const char *TEXT_11 = "_ _ _ _ _ :";
// N_GEN 0055 kachka.lst:66 OBJECT 0000000000000037 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: kachka.lst КОМАНДА/N ГЕН; kachka.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 68 // ДЛИНА ПРОГ=00104
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_015000_BOEK1 = 6656;
// 0015000(8) БОЭК1 owner БОЭК1; kachka.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0002 kachka.lst:17 OBJECT 0000000000000000 [PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0003 kachka.lst:18 OBJECT 0140000000000000 [PROVED]
static const long long W_0002 = 0;
// N_GEN 0004 kachka.lst:19 OBJECT 0000000000000000 [PROVED]
static const long long W_0003 = 6656;
// N_GEN 0005 kachka.lst:20 OBJECT 0000000000015000 [ASSUMED] N2 L:
// +БОЭК1/БОЭК1=015000 +extra 00000
static const long long W_0004 = 0;
// N_GEN 0006 kachka.lst:21 OBJECT 0000000000000000 [PROVED]
static const long long W_0005 = 33915911;
// N_GEN 0007 kachka.lst:22 OBJECT 0000000201302007 [PROVED]
static const long long W_0006 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0020 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0021 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0022 = 0;
// N_GEN 0009 kachka.lst:24 OBJECT 0000000000000000 [PROVED]
static const long long W_0023 = 14;
// N_GEN 0010 kachka.lst:25 OBJECT 0000000000000016 [PROVED]
static const long long W_0024 = 0;
// N_GEN 0011 kachka.lst:26 OBJECT 0000000000000000 [PROVED]
static const long long W_0025 = 0;
// N_GEN 0012 kachka.lst:27 OBJECT 0000000000000000 [PROVED]
static const long long W_0026 = 0;
// N_GEN 0013 kachka.lst:28 OBJECT 0000000000000000 [PROVED]
static const long long W_0027 = 304;
// N_GEN 0014 kachka.lst:29 OBJECT 0000000000000460 [PROVED]
static const long long W_0028 = 0;
// N_GEN 0015 kachka.lst:30 OBJECT 0000000000000000 [PROVED]
static const long long W_0029 = 0;
// N_GEN 0016 kachka.lst:31 OBJECT 0000000000000000 [PROVED]
static const long long W_0030 = 0;
// N_GEN 0017 kachka.lst:32 OBJECT 0000000000000000 [PROVED]
static const long long W_0031 = 0;
// N_GEN 0018 kachka.lst:33 OBJECT 0000000000000000 [PROVED]
static const long long W_0032 = 0;
// N_GEN 0019 kachka.lst:34 OBJECT 0000000000000000 [PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0020 kachka.lst:35 OBJECT 4000000000000000 [PROVED]
static const long long W_0034 = 0;
// N_GEN 0021 kachka.lst:36 OBJECT 0000000000000000 [PROVED]
static const long long W_0035 = 0;
// N_GEN 0022 kachka.lst:37 OBJECT 0000000000000000 [PROVED]
static const long long W_0036 = 6;
// N_GEN 0023 kachka.lst:38 OBJECT 0000000000000006 [PROVED]
static const long long W_0037 = 0;
// N_GEN 0024 kachka.lst:39 OBJECT 0000000000000000 [PROVED]
static const long long W_0038 = 279275953455103;
// N_GEN 0025 kachka.lst:40 OBJECT 7737777777777777 [PROVED]
static const long long W_0039 = 281337546145791;
// N_GEN 0026 kachka.lst:41 OBJECT 7776000037777777 [PROVED]
static const long long W_0040 = 281474976645120;
// N_GEN 0027 kachka.lst:42 OBJECT 7777777777600000 [PROVED]
static const long long W_0041 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0042 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0043 = 0;
// N_GEN 0030 kachka.lst:45 OBJECT 0000000000000000 [PROVED]
static const long long W_0044 = 0;
// N_GEN 0031 kachka.lst:46 OBJECT 0000000000000000 [PROVED]
static const long long W_0045 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0046 = 0;
// N_GEN 0038 kachka.lst:49 OBJECT 0000000000000000 [PROVED]
static const long long W_0047 = 0;
// N_GEN 0039 kachka.lst:50 OBJECT 0000000000000000 [PROVED]
static const long long W_0048 = 0;
// N_GEN 0040 kachka.lst:51 OBJECT 0000000000000000 [PROVED]
static const long long W_0049 = 0;
// N_GEN 0041 kachka.lst:52 OBJECT 0000000000000000 [PROVED]
static const long long W_0050 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0051 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0052 = 65536;
// N_GEN 0042 kachka.lst:53 OBJECT 0000000000200000 [PROVED]
static const long long W_0053 = 0;
// N_GEN 0043 kachka.lst:54 OBJECT 0000000000000000 [PROVED]
static const long long W_0054 = 0;
// N_GEN 0044 kachka.lst:55 OBJECT 0000000000000000 [PROVED]
static const long long W_0055 = 0;
// N_GEN 0045 kachka.lst:56 OBJECT 0000000000000000 [PROVED]
static const long long W_0056 = 0;
// N_GEN 0046 kachka.lst:57 OBJECT 0000000000000000 [PROVED]
static const long long W_0057 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0058 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0059 = 0;
// N_GEN 0050 kachka.lst:61 OBJECT 0000000000000000 [PROVED]
static const long long W_0060 = 0;
// N_GEN 0051 kachka.lst:62 OBJECT 0000000000000000 [PROVED]
static const long long W_0061 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0062 = 8;
// N_GEN 0052 kachka.lst:63 OBJECT 0000000000000010 [PROVED]
static const long long W_0063 = 31;
// N_GEN 0053 kachka.lst:64 OBJECT 0000000000000037 [PROVED]
static const long long W_0064 = 31;
// N_GEN 0054 kachka.lst:65 OBJECT 0000000000000037 [PROVED]
static const long long W_0065 = 31;
// N_GEN 0055 kachka.lst:66 OBJECT 0000000000000037 [PROVED]
static const long long W_0066 = 0;
// N_GEN 0056 kachka.lst:67 OBJECT 0000000000000000 [PROVED]
static const long long W_0067 = 0;
// N_GEN kachka.lst:0 OBJECT 0000000000000000 [ASSUMED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "‘")) return 0x1a;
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
    // --- WORD 0000 @ 072000 ---
// GENERATED/FROM-LST kachka.lst:17 N_GEN 0002 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 072001 ---
// GENERATED/FROM-LST kachka.lst:18 N_GEN 0003 КОМАНДА 0140000000 000000 КОНД
// М41В’3’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 072002 ---
// GENERATED/FROM-LST kachka.lst:19 N_GEN 0004 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 072003 ---
// GENERATED/FROM-LST kachka.lst:20 N_GEN 0005 КОМАНДА 00 00 0000 КОНД А(БОЭК1)
// GENERATED/N2 L: +БОЭК1/БОЭК1=015000 +extra 00000
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 0000000000015000
    // TEXT _ _ _ _ ‘ _
    emit_text_word(TEXT_01, f);
    // --- WORD 0004 @ 072004 ---
// GENERATED/FROM-LST kachka.lst:21 N_GEN 0006 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 072005 ---
// GENERATED/FROM-LST kachka.lst:22 N_GEN 0007 КОМАНДА 0000000201 302007 КОНД
// В’201302007’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000201302007
    // TEXT _ _ 2 5 4^ 7
    emit_text_word(TEXT_02, f);
    // --- WORD 0006 @ 072006 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 072007 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 072010 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 072011 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 072012 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 072013 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 072014 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 072015 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 072016 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 072017 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 072020 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 072021 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 072022 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 072023 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 072024 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 072025 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // === SECTION: ЖДУ ===
    // --- WORD 0022 @ 072026 ---
// GENERATED/FROM-LST kachka.lst:24 N_GEN 0009 КОМАНДА 0000000000 000000 ЖДУ
// КОНД В’0’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // === SECTION: П16 ===
    // --- WORD 0023 @ 072027 ---
// GENERATED/FROM-LST kachka.lst:25 N_GEN 0010 КОМАНДА 0000000000 000016 П16
// КОНД В’16’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000016
    // TEXT _ _ _ _ _ .
    emit_text_word(TEXT_03, f);
    // --- WORD 0024 @ 072030 ---
// GENERATED/FROM-LST kachka.lst:26 N_GEN 0011 КОМАНДА 0000000000 000000 КОНД
// В’0’ ПРИПИСКА 34-ОМУ ЛИСТУ МАТЕМАТИКА
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0024, f);
    // === SECTION: R1 ===
    // --- WORD 0025 @ 072031 ---
// GENERATED/FROM-LST kachka.lst:27 N_GEN 0012 КОМАНДА 0000000000 000000 R1 КОНД
// В’0’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // --- WORD 0026 @ 072032 ---
// GENERATED/FROM-LST kachka.lst:28 N_GEN 0013 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0026, f);
    // === SECTION: П460 ===
    // --- WORD 0027 @ 072033 ---
// GENERATED/FROM-LST kachka.lst:29 N_GEN 0014 КОМАНДА 0000000000 000460 П460
// КОНД В’460’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000460
    // TEXT _ _ _ _ 1 Р
    emit_text_word(TEXT_04, f);
    // --- WORD 0028 @ 072034 ---
// GENERATED/FROM-LST kachka.lst:30 N_GEN 0015 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0028, f);
    // === SECTION: R2 ===
    // --- WORD 0029 @ 072035 ---
// GENERATED/FROM-LST kachka.lst:31 N_GEN 0016 КОМАНДА 0000000000 000000 R2 КОНД
// В’0’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0029, f);
    // === SECTION: R5 ===
    // --- WORD 0030 @ 072036 ---
// GENERATED/FROM-LST kachka.lst:32 N_GEN 0017 КОМАНДА 0000000000 000000 R5 КОНД
// В’0’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0030, f);
    // --- WORD 0031 @ 072037 ---
// GENERATED/FROM-LST kachka.lst:33 N_GEN 0018 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // === SECTION: ЧИП ===
    // --- WORD 0032 @ 072040 ---
// GENERATED/FROM-LST kachka.lst:34 N_GEN 0019 КОМАНДА 0000000000 000000 ЧИП
// КОНД В’0’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 072041 ---
// GENERATED/FROM-LST kachka.lst:35 N_GEN 0020 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_05, f);
    // === SECTION: Я72042 ===
    // --- WORD 0034 @ 072042 ---
// GENERATED/FROM-LST kachka.lst:36 N_GEN 0021 КОМАНДА 0000000000 000000 Я72042
// КОНД В’0’ ДЛЯ КОНТРОЛЯ ПО ЗП. В СВС М24В7
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // === SECTION: ФИЛ ===
    // --- WORD 0035 @ 072043 ---
// GENERATED/FROM-LST kachka.lst:37 N_GEN 0022 КОМАНДА 0000000000 000000 ФИЛ
// КОНД В’0’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 072044 ---
// GENERATED/FROM-LST kachka.lst:38 N_GEN 0023 КОМАНДА 0000000000 000006 КОНД
// В’6’ В СВС 0
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000006
    // TEXT _ _ _ _ _ 6
    emit_text_word(TEXT_06, f);
    // --- WORD 0037 @ 072045 ---
// GENERATED/FROM-LST kachka.lst:39 N_GEN 0024 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // === SECTION: О42 ===
    // --- WORD 0038 @ 072046 ---
// GENERATED/FROM-LST kachka.lst:40 N_GEN 0025 КОМАНДА 7737777777 777777 О42
// КОНД В’-1’М41В’1’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7737777777777777
    emit_word(W_0038, f);
    // === SECTION: КОНСТ ===
    // --- WORD 0039 @ 072047 ---
// GENERATED/FROM-LST kachka.lst:41 N_GEN 0026 КОМАНДА 7776000037 777777 КОНСТ
// КОНД М23В’37777’В’-1’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7776000037777777
    emit_word(W_0039, f);
    // === SECTION: Е48П17 ===
    // --- WORD 0040 @ 072050 ---
// GENERATED/FROM-LST kachka.lst:42 N_GEN 0027 КОМАНДА 7777777777 600000 Е48П17
// КОНД В’-1’В’177777’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777600000
    emit_word(W_0040, f);
    // === SECTION: ПОДНОС ===
    // --- WORD 0041 @ 072051 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0041, f);
    // === SECTION: ПОДП ===
    // --- WORD 0042 @ 072052 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0042, f);
    // === SECTION: R ===
    // --- WORD 0043 @ 072053 ---
// GENERATED/FROM-LST kachka.lst:45 N_GEN 0030 КОМАНДА 0000000000 000000 R КОНД
// В’0’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0043, f);
    // === SECTION: КЛИЕНТ ===
    // --- WORD 0044 @ 072054 ---
// GENERATED/FROM-LST kachka.lst:46 N_GEN 0031 КОМАНДА 0000000000 000000 КЛИЕНТ
// КОНД В’0’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0044, f);
    // === SECTION: КЛИЕНП ===
    // --- WORD 0045 @ 072055 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0045, f);
    // === SECTION: ШКОТКЗ ===
    // --- WORD 0046 @ 072056 ---
// GENERATED/FROM-LST kachka.lst:49 N_GEN 0038 КОМАНДА 0000000000 000000 ШКОТКЗ
// КОНД В’0’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0046, f);
    // --- WORD 0047 @ 072057 ---
// GENERATED/FROM-LST kachka.lst:50 N_GEN 0039 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0047, f);
    // --- WORD 0048 @ 072060 ---
// GENERATED/FROM-LST kachka.lst:51 N_GEN 0040 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0048, f);
    // --- WORD 0049 @ 072061 ---
// GENERATED/FROM-LST kachka.lst:52 N_GEN 0041 КОМАНДА 0000000000 000000 КОНД
// (3)В’0’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0049, f);
    // --- WORD 0050 @ 072062 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0050, f);
    // --- WORD 0051 @ 072063 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0051, f);
    // === SECTION: МПЗП ===
    // --- WORD 0052 @ 072064 ---
// GENERATED/FROM-LST kachka.lst:53 N_GEN 0042 КОМАНДА 0000000000 200000 МПЗП
// КОНД М16В’1’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000200000
    // TEXT _ _ _ 1 _ _
    emit_text_word(TEXT_07, f);
    // === SECTION: ШКЭВЛ ===
    // --- WORD 0053 @ 072065 ---
// GENERATED/FROM-LST kachka.lst:54 N_GEN 0043 КОМАНДА 0000000000 000000 ШКЭВЛ
// КОНД В’0’ ШКАЛА ЭК-КОДА ВИРТ.ЛИС(057 0601)
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0053, f);
    // === SECTION: R3 ===
    // --- WORD 0054 @ 072066 ---
// GENERATED/FROM-LST kachka.lst:55 N_GEN 0044 КОМАНДА 0000000000 000000 R3 КОНД
// В’0’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0054, f);
    // === SECTION: РАБТОП ===
    // --- WORD 0055 @ 072067 ---
// GENERATED/FROM-LST kachka.lst:56 N_GEN 0045 КОМАНДА 0000000000 000000 РАБТОП
// КОНД В’0’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0055, f);
    // === SECTION: NЛИСТА ===
    // --- WORD 0056 @ 072070 ---
// GENERATED/FROM-LST kachka.lst:57 N_GEN 0046 КОМАНДА 0000000000 000000 NЛИСТА
// КОНД В’0’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0056, f);
    // === SECTION: ОЧЕНЬ ===
    // --- WORD 0057 @ 072071 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0057, f);
    // === SECTION: СТАРОЕ ===
    // --- WORD 0058 @ 072072 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0058, f);
    // === SECTION: ШКФОНЗ ===
    // --- WORD 0059 @ 072073 ---
// GENERATED/FROM-LST kachka.lst:61 N_GEN 0050 КОМАНДА 0000000000 000000 ШКФОНЗ
// КОНД В’0’
// COMMENT-SOURCE kachka.be:45 ’ОЧЕНЬ’ И ’СТАРОЕ’ ИСПОЛ. В БОЭК1 ДЛЯ КОНТРОЛЯ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0059, f);
    // === SECTION: НАЧФИЛ ===
    // --- WORD 0060 @ 072074 ---
// GENERATED/FROM-LST kachka.lst:62 N_GEN 0051 КОМАНДА 0000000000 000000 НАЧФИЛ
// КОНД (2)В’0’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0060, f);
    // --- WORD 0061 @ 072075 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0061, f);
    // --- WORD 0062 @ 072076 ---
// GENERATED/FROM-LST kachka.lst:63 N_GEN 0052 КОМАНДА 0000000000 000010 КОНД
// В’10’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000010
    // TEXT _ _ _ _ _ 8
    emit_text_word(TEXT_08, f);
    // === SECTION: КОНФИЛ ===
    // --- WORD 0063 @ 072077 ---
// GENERATED/FROM-LST kachka.lst:64 N_GEN 0053 КОМАНДА 0000000000 000037 КОНФИЛ
// КОНД В’0000000000000037’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000037
    // TEXT _ _ _ _ _ :
    emit_text_word(TEXT_09, f);
    // --- WORD 0064 @ 072100 ---
// GENERATED/FROM-LST kachka.lst:65 N_GEN 0054 КОМАНДА 0000000000 000037 КОНД
// В’0000000000000037’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000037
    // TEXT _ _ _ _ _ :
    emit_text_word(TEXT_10, f);
    // --- WORD 0065 @ 072101 ---
// GENERATED/FROM-LST kachka.lst:66 N_GEN 0055 КОМАНДА 0000000000 000037 КОНД
// В’0000000000000037’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000037
    // TEXT _ _ _ _ _ :
    emit_text_word(TEXT_11, f);
    // === SECTION: ПАМФИЛ ===
    // --- WORD 0066 @ 072102 ---
// GENERATED/FROM-LST kachka.lst:67 N_GEN 0056 КОМАНДА 0000000000 000000 ПАМФИЛ
// КОНД В’0’
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0066, f);
    // === SECTION: ШКРЗ ===
    // --- WORD 0067 @ 072103 ---
// GENERATED/FROM-LST: no kachka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0067, f);
    fclose(f);
    return 0;
}
