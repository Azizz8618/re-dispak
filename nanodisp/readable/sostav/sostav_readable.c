// sostav_readable.c - editable C source for СОСТАВ (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/sostav.lst
// SHA256 LST : 549782d9d687faf4e954f7d2c3e3ce124710208abedb26dfa8a3ed3102c456b7
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/sostav.be
// SHA256 BE  : 5d395b6ff8a7adacce3cf38d31f3b5344bf5c5f41a17fb5066e27fd1455f4176
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/sostav.be.tab
// SHA256 TAB : 7b7cf51305648971ff4450be4e3fbaad5a9e10d5791fe47ab69d2a089a4eb85c
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/sostav.from_nano.bin
// SHA256 REF : e3b0c44298fc1c149afbf4c8996fb92427ae41e4649b934ca495991b7852b855
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: GENERATED/FROM-LST only;
// sostav.be has no real author comments.
// ДЛИНА ПРОГ=00000 (0 words, 0 bytes), base 002000(8), src 'sostav'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only: paths, symbol names, GOST text.
// Source: sostav.lst / sostav.be; owner from sostav.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/readable-data/sostav.readable.c.bin";
static const char *SYM_ENROT = "ЕНРОТ"; // COMMENT-SOURCE sostav.be:6
static const char *SYM_EPUSK = "ЕПУСК"; // COMMENT-SOURCE sostav.be:6
static const char *SYM_EVTES = "ЕВТЕС"; // COMMENT-SOURCE sostav.be:6
static const char *SYM_EAVRAS = "ЕАВРАС"; // COMMENT-SOURCE sostav.be:7
static const char *SYM_EPRIK = "ЕПРИК"; // COMMENT-SOURCE sostav.be:7
static const char *SYM_EDIN = "ЕДИН"; // COMMENT-SOURCE sostav.be:7
static const char *SYM_EREZOT = "ЕРЕЗОТ"; // COMMENT-SOURCE sostav.be:7
static const char *SYM_EMARS = "ЕМАРС"; // COMMENT-SOURCE sostav.be:8
static const char *SYM_ENOMB = "ЕНОМБ"; // COMMENT-SOURCE sostav.be:8
static const char *SYM_ESBOYV = "ЕСБОЙВ"; // COMMENT-SOURCE sostav.be:9
// No TEXT_* entry: ДЛИНА ПРОГ=00000, zero object words.

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
#define TOTAL_WORDS 0 // ДЛИНА ПРОГ=00000
#define WORD_BYTES 6 // 48-bit word = 6 bytes

// === BLOCK: VARIABLE STATE ===
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "_")) return 0;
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
    // ДЛИНА ПРОГ=00000: zero words, hence zero bytes.
    fclose(f);
    return 0;
}
