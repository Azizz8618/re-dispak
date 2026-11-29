// gp3_readable.c - editable C source for ГП3 (R1).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/gp3.lst
// SHA256 LST : 8aaf73c9249079cecbef956de2b86ed703299632fab534a8d6531fe1bc613d56
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/gp3.be
// SHA256 BE  : fae2a3283df8fcdcc73ff319f80c4efe3a225284627df115cf89e686ae67f13d
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/gp3.be.tab
// SHA256 TAB : 9936126b5df83a54c88c1bb27620ef96f87e2158a98972d0c0990b7803bb383f
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/gp3.from_nano.bin
// SHA256 REF : 5edc69022fd64dd62faa6f291490e3539f3d2c61b9acc598fbb79287c057a4ad
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real gp3.be lines are tagged
// COMMENT-SOURCE gp3.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=000116 (78 words, 468 bytes), base 010000(8), src 'gp3'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: gp3.lst / gp3.be; owner/address from gp3.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchD-port/gp3.readable.c.bin";
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; gp3.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; gp3.be ВНЕШ
static const char *SYM_KUS7N = "КУС7Н"; // owner ТРУБКА; gp3.be ВНЕШ
static const char *SYM_POLZ = "ПОЛЬЗ"; // owner ТРУБКА; gp3.be ВНЕШ
static const char *SYM_LISTCH = "ЛИСТЧ"; // owner ТРУБКА; gp3.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; gp3.be ВНЕШ
static const char *TEXT_00 = "А 0^ _ -^ 0^ 8";
// N_GEN 0085 gp3.lst:26 OBJECT 1010000042700010 [LST-PROVED]
static const char *TEXT_01 = "2 _ _ _ А :";
// N_GEN 0089 gp3.lst:30 OBJECT 0040000000020037 [LST-PROVED]
static const char *TEXT_02 = "2 _ _ + 4 3";
// N_GEN 0091 gp3.lst:32 OBJECT 0040000002402003 [LST-PROVED]
static const char *TEXT_03 = "1 Р^ _ 2 _ _";
// N_GEN 0097 gp3.lst:38 OBJECT 0033000000400000 [LST-PROVED]
static const char *TEXT_04 = "/^ _ U 9 _ _";
// N_GEN 0099 gp3.lst:40 OBJECT 4300011102200000 [LST-PROVED]
static const char *TEXT_05 = "А 0^ _ _ А^ J";
// N_GEN 0100 gp3.lst:42 OBJECT 1010000000120103 [LST-PROVED]
static const char *TEXT_06 = "-^ _ Й 2 _ .";
// N_GEN 0102 gp3.lst:44 OBJECT 4260005100400016 [LST-PROVED]
static const char *TEXT_07 = "2 А , \"^ ’^ ⩾^";
// N_GEN 0106 gp3.lst:48 OBJECT 0042001567115717 [LST-TESTED]
static const char *TEXT_08 = "V^ _ 5 Ы^ ␤ 1";
// N_GEN 0114 gp3.lst:56 OBJECT 6240000556476001 [LST-PROVED]
static const char *TEXT_09 = "А 0^ _ _ ⏨^ W";
// N_GEN 0116 gp3.lst:58 OBJECT 1010000000110113 [LST-PROVED]
static const char *TEXT_10 = "-^ _ Т 9 _ _";
// N_GEN 0118 gp3.lst:60 OBJECT 4260006202200000 [LST-PROVED]
static const char *TEXT_11 = "_ А :^ 2 _ _";
// N_GEN 0121 gp3.lst:65 OBJECT 0002023700400000 [LST-PROVED]
static const char *TEXT_12 = "_ ⏨^ V -^ 0^ *";
// N_GEN 0123 gp3.lst:67 OBJECT 0011011242700031 [LST-PROVED]
static const char *TEXT_13 = "9^ _ ) ′^ 0^ _";
// N_GEN 0125 gp3.lst:69 OBJECT 4220002367700000 [LST-PROVED]
static const char *TEXT_14 = "А _ _ + 4 3";
// N_GEN 0129 gp3.lst:73 OBJECT 1000000002402003 [LST-PROVED]
static const char *TEXT_15 = "/^ _ Ж 9 _ _";
// N_GEN 0131 gp3.lst:75 OBJECT 4300004602200000 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: gp3.lst КОМАНДА/N ГЕН; gp3.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 78 // ДЛИНА ПРОГ=000116
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; gp3.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; gp3.be ВНЕШ
static const int A_010043_KUS7N = 4131;
// 0010043(8) КУС7Н owner ТРУБКА; gp3.be ВНЕШ
static const int A_010251_POLZ = 4265;
// 0010251(8) ПОЛЬЗ owner ТРУБКА; gp3.be ВНЕШ
static const int A_010256_LISTCH = 4270;
// 0010256(8) ЛИСТЧ owner ТРУБКА; gp3.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; gp3.be ВНЕШ
static const long long W_0000 = 35734137045000;
// N_GEN 0085 gp3.lst:26 OBJECT 1010000042700010 [LST-PROVED]
static const long long W_0001 = 551685234762;
// N_GEN 0087 gp3.lst:28 OBJECT 0010016300120112 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0002 = 2199023263775;
// N_GEN 0089 gp3.lst:30 OBJECT 0040000000020037 [LST-PROVED]
static const long long W_0003 = 2199023911939;
// N_GEN 0091 gp3.lst:32 OBJECT 0040000002402003 [LST-PROVED]
static const long long W_0004 = 551634972681;
// N_GEN 0093 gp3.lst:34 OBJECT 0010016000330011 [LST-PROVED]
static const long long W_0005 = 2199023378432;
// N_GEN 0095 gp3.lst:36 OBJECT 0040000000360000 [LST-PROVED]
static const long long W_0006 = 1855426002944;
// N_GEN 0097 gp3.lst:38 OBJECT 0033000000400000 [LST-PROVED]
static const long long W_0007 = 153932853215232;
// N_GEN 0099 gp3.lst:40 OBJECT 4300011102200000 [LST-PROVED]
static const long long W_0008 = 35734127943747;
// N_GEN 0100 gp3.lst:42 OBJECT 1010000000120103 [LST-PROVED]
static const long long W_0009 = 152832804257806;
// N_GEN 0102 gp3.lst:44 OBJECT 4260005100400016 [LST-PROVED]
static const long long W_0010 = 150634382360576;
// N_GEN 0104 gp3.lst:46 OBJECT 4220011466400000 [LST-PROVED]
static const long long W_0011 = 2336694770639;
// N_GEN 0106 gp3.lst:48 OBJECT 0042001567115717 [LST-TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0012 = 10995130990592;
// N_GEN 0108 gp3.lst:50 OBJECT 0240000070100000 [LST-PROVED]
static const long long W_0013 = 246844639281155;
// N_GEN 0110 gp3.lst:52 OBJECT 7010037702400003 [LST-PROVED]
static const long long W_0014 = 549763153955;
// N_GEN 0112 gp3.lst:54 OBJECT 0010000034000043 [LST-TESTED] N2 R:
// +ТРУБКА/КУС7Н=010043 -ТРУБКА/ТРУБКА=010000 +extra 00000
static const long long W_0015 = 222101444918273;
// N_GEN 0114 gp3.lst:56 OBJECT 6240000556476001 [LST-PROVED]
static const long long W_0016 = 35734127939659;
// N_GEN 0116 gp3.lst:58 OBJECT 1010000000110113 [LST-PROVED]
static const long long W_0017 = 152832955711488;
// N_GEN 0118 gp3.lst:60 OBJECT 4260006202200000 [LST-PROVED]
static const long long W_0018 = 239693552222208;
// N_GEN 0120 gp3.lst:63 OBJECT 6640000102200000 [LST-PROVED]
static const long long W_0019 = 140106661888;
// N_GEN 0121 gp3.lst:65 OBJECT 0002023700400000 [LST-PROVED]
static const long long W_0020 = 619725946905;
// N_GEN 0123 gp3.lst:67 OBJECT 0011011242700031 [LST-PROVED]
static const long long W_0021 = 150633426419712;
// N_GEN 0125 gp3.lst:69 OBJECT 4220002367700000 [LST-PROVED]
static const long long W_0022 = 258385215889422;
// N_GEN 0127 gp3.lst:71 OBJECT 7257777700420016 [LST-PROVED]
static const long long W_0023 = 35184372745219;
// N_GEN 0129 gp3.lst:73 OBJECT 1000000002402003 [LST-PROVED]
static const long long W_0024 = 153932266012672;
// N_GEN 0131 gp3.lst:75 OBJECT 4300004602200000 [LST-PROVED]
static const long long W_0025 = 11012346511474;
// N_GEN 0132 gp3.lst:77 OBJECT 0240200300100162 [LST-PROVED]
static const long long W_0026 = 1855576997888;
// N_GEN 0134 gp3.lst:81 OBJECT 0033001100400000 [LST-PROVED]
static const long long W_0027 = 2061584412681;
// N_GEN 0136 gp3.lst:83 OBJECT 0036000000330011 [LST-PROVED]
static const long long W_0028 = 2199023368205;
// N_GEN 0138 gp3.lst:85 OBJECT 0040000000334015 [LST-PROVED]
static const long long W_0029 = 124039243366403;
// N_GEN 0140 gp3.lst:87 OBJECT 3415004302400003 [LST-TESTED] N2 L:
// +ТРУБКА/КУС7Н=010043 -ТРУБКА/ТРУБКА=010000 +extra 50000
static const long long W_0030 = 150633660153856;
// N_GEN 0142 gp3.lst:89 OBJECT 4220004163400000 [LST-PROVED]
static const long long W_0031 = 2062531166243;
// N_GEN 0144 gp3.lst:91 OBJECT 0036007034000043 [LST-TESTED] N2 R:
// +ТРУБКА/КУС7Н=010043 -ТРУБКА/ТРУБКА=010000 +extra 00000
static const long long W_0032 = 223200852836377;
// N_GEN 0146 gp3.lst:93 OBJECT 6257777743000031 [LST-PROVED]
static const long long W_0033 = 11012311416832;
// N_GEN 0148 gp3.lst:95 OBJECT 0240200072200000 [LST-PROVED]
static const long long W_0034 = 193531210236931;
// N_GEN 0150 gp3.lst:97 OBJECT 5400177702402003 [LST-PROVED]
static const long long W_0035 = 222101432729600;
// N_GEN 0152 gp3.lst:99 OBJECT 6240000500100000 [LST-PROVED]
static const long long W_0036 = 123145898491929;
// N_GEN 0154 gp3.lst:101 OBJECT 3400004342200031 [LST-TESTED] N2 L:
// +ТРУБКА/КУС7Н=010043 -ТРУБКА/ТРУБКА=010000 +extra 00000
static const long long W_0037 = 210556478816256;
// N_GEN 0156 gp3.lst:103 OBJECT 5770000010000000 [LST-PROVED]
static const long long W_0038 = 551685234762;
// N_GEN 0158 gp3.lst:105 OBJECT 0010016300120112 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0039 = 2199023263775;
// N_GEN 0160 gp3.lst:107 OBJECT 0040000000020037 [LST-PROVED]
static const long long W_0040 = 2199032430665;
// N_GEN 0162 gp3.lst:109 OBJECT 0040000043000111 [LST-PROVED]
static const long long W_0041 = 1890892943464;
// N_GEN 0164 gp3.lst:111 OBJECT 0033410200110150 [LST-PROVED]
static const long long W_0042 = 35184381231148;
// N_GEN 0166 gp3.lst:113 OBJECT 1000000042700054 [LST-PROVED]
static const long long W_0043 = 11012355653705;
// N_GEN 0168 gp3.lst:115 OBJECT 0240200343000111 [LST-PROVED]
static const long long W_0044 = 551685234788;
// N_GEN 0170 gp3.lst:117 OBJECT 0010016300120144 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0045 = 1855828656128;
// N_GEN 0172 gp3.lst:119 OBJECT 0033003000400000 [LST-PROVED]
static const long long W_0046 = 11012346511470;
// N_GEN 0174 gp3.lst:121 OBJECT 0240200300100156 [LST-PROVED]
static const long long W_0047 = 1857456046080;
// N_GEN 0176 gp3.lst:123 OBJECT 0033017100400000 [LST-PROVED]
static const long long W_0048 = 2061584412672;
// N_GEN 0178 gp3.lst:125 OBJECT 0036000000330000 [LST-PROVED]
static const long long W_0049 = 2199032430635;
// N_GEN 0180 gp3.lst:127 OBJECT 0040000043000053 [LST-PROVED]
static const long long W_0050 = 239693564870662;
// N_GEN 0182 gp3.lst:129 OBJECT 6640000162400006 [LST-PROVED]
static const long long W_0051 = 1890188300388;
// N_GEN 0184 gp3.lst:131 OBJECT 0033403000110144 [LST-PROVED]
static const long long W_0052 = 153382854131763;
// N_GEN 0186 gp3.lst:133 OBJECT 4270007242200063 [LST-PROVED]
static const long long W_0053 = 245740864208895;
// N_GEN 0188 gp3.lst:135 OBJECT 6770000072577777 [LST-PROVED]
static const long long W_0054 = 2336699187200;
// N_GEN 0190 gp3.lst:137 OBJECT 0042001610000000 [LST-PROVED]
static const long long W_0055 = 11012346511475;
// N_GEN 0192 gp3.lst:139 OBJECT 0240200300100163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0056 = 688872599576;
// N_GEN 0194 gp3.lst:141 OBJECT 0012014400330030 [LST-PROVED]
static const long long W_0057 = 2199032430665;
// N_GEN 0196 gp3.lst:143 OBJECT 0040000043000111 [LST-PROVED]
static const long long W_0058 = 117097972170752;
// N_GEN 0198 gp3.lst:147 OBJECT 3247777702200000 [LST-PROVED]
static const long long W_0059 = 11012311416832;
// N_GEN 0199 gp3.lst:149 OBJECT 0240200072200000 [LST-PROVED]
static const long long W_0060 = 194080966050819;
// N_GEN 0201 gp3.lst:151 OBJECT 5410177702402003 [LST-PROVED]
static const long long W_0061 = 123145889636456;
// N_GEN 0203 gp3.lst:153 OBJECT 3400004300360150 [LST-TESTED] N2 L:
// +ТРУБКА/КУС7Н=010043 -ТРУБКА/ТРУБКА=010000 +extra 00000
static const long long W_0062 = 895131693177;
// N_GEN 0205 gp3.lst:155 OBJECT 0015015200330171 [LST-PROVED]
static const long long W_0063 = 2199023288425;
// N_GEN 0207 gp3.lst:157 OBJECT 0040000000100151 [LST-PROVED]
static const long long W_0064 = 1857456046080;
// N_GEN 0209 gp3.lst:159 OBJECT 0033017100400000 [LST-PROVED]
static const long long W_0065 = 123695645450296;
// N_GEN 0211 gp3.lst:161 OBJECT 3410004300360070 [LST-TESTED] N2 L:
// +ТРУБКА/КУС7Н=010043 -ТРУБКА/ТРУБКА=010000 +extra 00000
static const long long W_0066 = 223200844317699;
// N_GEN 0213 gp3.lst:163 OBJECT 6257777702402003 [LST-PROVED]
static const long long W_0067 = 150634129948672;
// N_GEN 0215 gp3.lst:165 OBJECT 4220007563500000 [LST-PROVED]
static const long long W_0068 = 222101458452539;
// N_GEN 0217 gp3.lst:167 OBJECT 6240000642200073 [LST-PROVED]
static const long long W_0069 = 210556485697597;
// N_GEN 0219 gp3.lst:169 OBJECT 5770000042200075 [LST-PROVED]
static const long long W_0070 = 122595546529792;
// N_GEN 0221 gp3.lst:171 OBJECT 3370000000100000 [LST-PROVED]
static const long long W_0071 = 1855426002944;
// N_GEN 0223 gp3.lst:173 OBJECT 0033000000400000 [LST-PROVED]
static const long long W_0072 = 35184381263927;
// N_GEN 0225 gp3.lst:175 OBJECT 1000000043000067 [LST-PROVED]
static const long long W_0073 = 133043756597248;
// N_GEN 0227 gp3.lst:177 OBJECT 3620025166400000 [LST-TESTED] N2 L:
// +ТРУБКА/ПОЛЬЗ=010251 -ТРУБКА/ТРУБКА=010000 +extra 00000
static const long long W_0074 = 2336596549694;
// N_GEN 0229 gp3.lst:179 OBJECT 0042001000360076 [LST-PROVED]
static const long long W_0075 = 13234103451648;
// N_GEN 0231 gp3.lst:181 OBJECT 0300451602200000 [LST-TESTED] N2 L:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0076 = 133043840483328;
// N_GEN 0232 gp3.lst:183 OBJECT 3620025666400000 [LST-TESTED] N2 L:
// +ТРУБКА/ЛИСТЧ=010256 -ТРУБКА/ТРУБКА=010000 +extra 00000
static const long long W_0077 = 153932869992448;
// N_GEN 0234 gp3.lst:185 OBJECT 4300011202200000 [LST-PROVED]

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
    if (!strcmp(tok, ")")) return 0x13;
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "-^")) return 0x8b;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "/^")) return 0x8c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, ":^")) return 0x9f;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "J")) return 0x43;
    if (!strcmp(tok, "U")) return 0x49;
    if (!strcmp(tok, "V")) return 0x4a;
    if (!strcmp(tok, "V^")) return 0xca;
    if (!strcmp(tok, "W")) return 0x4b;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Ж")) return 0x26;
    if (!strcmp(tok, "Й")) return 0x29;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "Ы^")) return 0xba;
    if (!strcmp(tok, "’^")) return 0x9b;
    if (!strcmp(tok, "′^")) return 0xdf;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤")) return 0x7c;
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
// GENERATED/FROM-LST gp3.lst:26 N_GEN 0085 КОМАНДА 02 010 0000  СЧ    0(М2)
// GENERATED/FROM-LST gp3.lst:27 N_GEN 0086 КОМАНДА 10 27 00010 10010 ПЕ G10010
// COMMENT-SOURCE gp3.be:5 ДЛЯ ГРАФОПОСТРОИТЕЛЯ С БУФЕРОМ
// COMMENT-SOURCE gp3.be:6 ОБМЕНА, ПОДКЛ. ЧЕРЕЗ 7 КАНАЛ
// COMMENT-SOURCE gp3.be:7 СТОЙКИ УВУ (КУС7Н)
// COMMENT-SOURCE gp3.be:8 СТАНДАРТЫЙ ДЛЯ МЕЖМАШ. ОБМ. ОС ДИСПАК
// PROVENANCE lst-code LST-PROVED  OBJECT 1010000042700010
    // TEXT А 0^ _ -^ 0^ 8
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST gp3.lst:28 N_GEN 0087 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST gp3.lst:29 N_GEN 0088 КОМАНДА 00 012 0112  НТЖ   Е41
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016300120112
    emit_word(W_0001, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST gp3.lst:30 N_GEN 0089 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST gp3.lst:31 N_GEN 0090 КОМАНДА 00 002 0037  РЕГ   ’37’
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000000020037
    // TEXT 2 _ _ _ А :
    emit_text_word(TEXT_01, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST gp3.lst:32 N_GEN 0091 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST gp3.lst:33 N_GEN 0092 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000002402003
    // TEXT 2 _ _ + 4 3
    emit_text_word(TEXT_02, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST gp3.lst:34 N_GEN 0093 КОМАНДА 00 010 0160  СЧ    Е3
// GENERATED/FROM-LST gp3.lst:35 N_GEN 0094 КОМАНДА 00 033 0011  УВВ   ’11’
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010016000330011
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST gp3.lst:36 N_GEN 0095 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST gp3.lst:37 N_GEN 0096 КОМАНДА 00 036 0000  СДА
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000000360000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST gp3.lst:38 N_GEN 0097 КОМАНДА 00 033 0000  УВВ
// GENERATED/FROM-LST gp3.lst:39 N_GEN 0098 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0033000000400000
    // TEXT 1 Р^ _ 2 _ _
    emit_text_word(TEXT_03, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST gp3.lst:40 N_GEN 0099 КОМАНДА 10 30 00111 10111 ПБ G10111
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4300011102200000
    // TEXT /^ _ U 9 _ _
    emit_text_word(TEXT_04, f);
    // === SECTION: G10010 ===
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST gp3.lst:42 N_GEN 0100 КОМАНДА 02 010 0000 G10010 СЧ 0(М2)
// GENERATED/FROM-LST gp3.lst:43 N_GEN 0101 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1010000000120103
    // TEXT А 0^ _ _ А^ J
    emit_text_word(TEXT_05, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST gp3.lst:44 N_GEN 0102 КОМАНДА 10 26 00051 10051 ПО G10051
// GENERATED/FROM-LST gp3.lst:45 N_GEN 0103 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4260005100400016
    // TEXT -^ _ Й 2 _ .
    emit_text_word(TEXT_06, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST gp3.lst:46 N_GEN 0104 КОМАНДА 10 22 00114 10114 МОДА
// G10114
// GENERATED/FROM-LST gp3.lst:47 N_GEN 0105 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4220011466400000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST gp3.lst:48 N_GEN 0106 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST gp3.lst:49 N_GEN 0107 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001567115717
    // TEXT 2 А , "^ ’^ ⩾^
    emit_text_word(TEXT_07, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST gp3.lst:50 N_GEN 0108 КОМАНДА 00 24 00000  УИА
// GENERATED/FROM-LST gp3.lst:51 N_GEN 0109 КОМАНДА 16 010 0000  СЧ    0(М16)
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000070100000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST gp3.lst:52 N_GEN 0110 КОМАНДА 16 010 0377 СЧ ’377’(М16)
// GENERATED/FROM-LST gp3.lst:53 N_GEN 0111 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7010037702400003
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST gp3.lst:54 N_GEN 0112 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST gp3.lst:55 N_GEN 0113 КОМАНДА 07 000 0000 ЗП КУС7Н-Т(М7)
// GENERATED/N2 R: +ТРУБКА/КУС7Н=010043 -ТРУБКА/ТРУБКА=010000 +extra 00000
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000034000043
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST gp3.lst:56 N_GEN 0114 КОМАНДА 14 24 00005  УИА   5(М14)
// GENERATED/FROM-LST gp3.lst:57 N_GEN 0115 КОМАНДА 13 24 76001 УИА -1023(М13)
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6240000556476001
    // TEXT V^ _ 5 Ы^ ␤ 1
    emit_text_word(TEXT_08, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST gp3.lst:58 N_GEN 0116 КОМАНДА 02 010 0000  СЧ    0(М2)
// GENERATED/FROM-LST gp3.lst:59 N_GEN 0117 КОМАНДА 00 011 0113  И     Е40
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1010000000110113
    // TEXT А 0^ _ _ ⏨^ W
    emit_text_word(TEXT_09, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST gp3.lst:60 N_GEN 0118 КОМАНДА 10 26 00062 10062 ПО G10062
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4260006202200000
    // TEXT -^ _ Т 9 _ _
    emit_text_word(TEXT_10, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST gp3.lst:63 N_GEN 0120 КОМАНДА 15 24 00001  УИА   1(М15)
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6640000102200000
    emit_word(W_0018, f);
    // === SECTION: G10023 ===
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST gp3.lst:65 N_GEN 0121 КОМАНДА 00 002 0237 G10023 РЕГ ’237’
// GENERATED/FROM-LST gp3.lst:66 N_GEN 0122 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0002023700400000
    // TEXT _ А :^ 2 _ _
    emit_text_word(TEXT_11, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST gp3.lst:67 N_GEN 0123 КОМАНДА 00 011 0112  И     Е41
// GENERATED/FROM-LST gp3.lst:68 N_GEN 0124 КОМАНДА 10 27 00031 10031 ПЕ G10031
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011011242700031
    // TEXT _ ⏨^ V -^ 0^ *
    emit_text_word(TEXT_12, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST gp3.lst:69 N_GEN 0125 КОМАНДА 10 22 00023 10023 МОДА
// G10023
// GENERATED/FROM-LST gp3.lst:70 N_GEN 0126 КОМАНДА 15 37 00000  ЦИКЛ  0(М15)
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4220002367700000
    // TEXT 9^ _ ) ′^ 0^ _
    emit_text_word(TEXT_13, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST gp3.lst:71 N_GEN 0127 КОМАНДА 16 25 77777  СЛИА  -1(М16)
// GENERATED/FROM-LST gp3.lst:72 N_GEN 0128 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7257777700420016
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST gp3.lst:73 N_GEN 0129 КОМАНДА 02 000 0000  ЗП    0(М2)
// GENERATED/FROM-LST gp3.lst:74 N_GEN 0130 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1000000002402003
    // TEXT А _ _ + 4 3
    emit_text_word(TEXT_14, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST gp3.lst:75 N_GEN 0131 КОМАНДА 10 30 00046 10046 ПБ G10046
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4300004602200000
    // TEXT /^ _ Ж 9 _ _
    emit_text_word(TEXT_15, f);
    // === SECTION: G10031 ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST gp3.lst:77 N_GEN 0132 КОМАНДА 00 24 02003 G10031 УИА
// ’2003’
// GENERATED/FROM-LST gp3.lst:78 N_GEN 0133 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200300100162
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST gp3.lst:81 N_GEN 0134 КОМАНДА 00 033 0011  УВВ   ’11’
// GENERATED/FROM-LST gp3.lst:82 N_GEN 0135 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0033001100400000
    emit_word(W_0026, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST gp3.lst:83 N_GEN 0136 КОМАНДА 00 036 0000  СДА
// GENERATED/FROM-LST gp3.lst:84 N_GEN 0137 КОМАНДА 00 033 0011  УВВ   ’11’
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036000000330011
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST gp3.lst:85 N_GEN 0138 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST gp3.lst:86 N_GEN 0139 КОМАНДА 00 033 4015  УВВ   ’4015’
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000000334015
    emit_word(W_0028, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST gp3.lst:87 N_GEN 0140 КОМАНДА 07 015 0000 ИЛИ КУС7Н-Т(М7)
// GENERATED/FROM-LST gp3.lst:88 N_GEN 0141 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/N2 L: +ТРУБКА/КУС7Н=010043 -ТРУБКА/ТРУБКА=010000 +extra 50000
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415004302400003
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST gp3.lst:89 N_GEN 0142 КОМАНДА 10 22 00041 10041 МОДА
// G10041
// GENERATED/FROM-LST gp3.lst:90 N_GEN 0143 КОМАНДА 14 34 00000  ПИО   0(М14)
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4220004163400000
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST gp3.lst:91 N_GEN 0144 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST gp3.lst:92 N_GEN 0145 КОМАНДА 07 000 0000 ЗП КУС7Н-Т(М7)
// GENERATED/N2 R: +ТРУБКА/КУС7Н=010043 -ТРУБКА/ТРУБКА=010000 +extra 00000
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007034000043
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST gp3.lst:93 N_GEN 0146 КОМАНДА 14 25 77777  СЛИА  -1(М14)
// GENERATED/FROM-LST gp3.lst:94 N_GEN 0147 КОМАНДА 10 30 00031 10031 ПБ G10031
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6257777743000031
    emit_word(W_0032, f);
    // === SECTION: G10041 ===
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST gp3.lst:95 N_GEN 0148 КОМАНДА 00 24 02000 G10041 УИА
// ’2000’
// GENERATED/FROM-LST gp3.lst:96 N_GEN 0149 КОМАНДА 16 22 00000  МОДА  0(М16)
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200072200000
    emit_word(W_0033, f);
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST gp3.lst:97 N_GEN 0150 КОМАНДА 13 000 1777  ЗП    1023(М13)
// GENERATED/FROM-LST gp3.lst:98 N_GEN 0151 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5400177702402003
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST gp3.lst:99 N_GEN 0152 КОМАНДА 14 24 00005  УИА   5(М14)
// GENERATED/FROM-LST gp3.lst:100 N_GEN 0153 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6240000500100000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST gp3.lst:101 N_GEN 0154 КОМАНДА 07 000 0000 ЗП КУС7Н-Т(М7)
// GENERATED/FROM-LST gp3.lst:102 N_GEN 0155 КОМАНДА 10 22 00031 10031 МОДА
// G10031
// GENERATED/N2 L: +ТРУБКА/КУС7Н=010043 -ТРУБКА/ТРУБКА=010000 +extra 00000
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004342200031
    emit_word(W_0036, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST gp3.lst:103 N_GEN 0156 КОМАНДА 13 37 00000  ЦИКЛ  0(М13)
// GENERATED/FROM-LST gp3.lst:104 N_GEN 0157 КОМАНДА 02 000 0000  ЗП    0(М2)
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5770000010000000
    emit_word(W_0037, f);
    // === SECTION: G10046 ===
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST gp3.lst:105 N_GEN 0158 КОМАНДА 00 010 0000 G10046 СЧ ВСЕЕД
// GENERATED/FROM-LST gp3.lst:106 N_GEN 0159 КОМАНДА 00 012 0112  НТЖ   Е41
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016300120112
    emit_word(W_0038, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST gp3.lst:107 N_GEN 0160 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST gp3.lst:108 N_GEN 0161 КОМАНДА 00 002 0037  РЕГ   ’37’
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000000020037
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST gp3.lst:109 N_GEN 0162 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST gp3.lst:110 N_GEN 0163 КОМАНДА 10 30 00111 10111 ПБ G10111
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000043000111
    emit_word(W_0040, f);
    // === SECTION: G10051 ===
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST gp3.lst:111 N_GEN 0164 КОМАНДА 00 033 4102 G10051 УВВ
// ’4102’
// GENERATED/FROM-LST gp3.lst:112 N_GEN 0165 КОМАНДА 00 011 0150  И     Е11
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0033410200110150
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST gp3.lst:113 N_GEN 0166 КОМАНДА 02 000 0000  ЗП    0(М2)
// GENERATED/FROM-LST gp3.lst:114 N_GEN 0167 КОМАНДА 10 27 00054 10054 ПЕ G10054
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1000000042700054
    emit_word(W_0042, f);
    // === SECTION: G10053 ===
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST gp3.lst:115 N_GEN 0168 КОМАНДА 00 24 02003 G10053 УИА
// ’2003’
// GENERATED/FROM-LST gp3.lst:116 N_GEN 0169 КОМАНДА 10 30 00111 10111 ПБ G10111
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200343000111
    emit_word(W_0043, f);
    // === SECTION: G10054 ===
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST gp3.lst:117 N_GEN 0170 КОМАНДА 00 010 0000 G10054 СЧ ВСЕЕД
// GENERATED/FROM-LST gp3.lst:118 N_GEN 0171 КОМАНДА 00 012 0144  НТЖ   Е15
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016300120144
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST gp3.lst:119 N_GEN 0172 КОМАНДА 00 033 0030  УВВ   ’30’
// GENERATED/FROM-LST gp3.lst:120 N_GEN 0173 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0033003000400000
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST gp3.lst:121 N_GEN 0174 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST gp3.lst:122 N_GEN 0175 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200300100156
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST gp3.lst:123 N_GEN 0176 КОМАНДА 00 033 0171  УВВ   ’171’
// GENERATED/FROM-LST gp3.lst:124 N_GEN 0177 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0033017100400000
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST gp3.lst:125 N_GEN 0178 КОМАНДА 00 036 0000  СДА
// GENERATED/FROM-LST gp3.lst:126 N_GEN 0179 КОМАНДА 00 033 0000  УВВ
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036000000330000
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST gp3.lst:127 N_GEN 0180 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST gp3.lst:128 N_GEN 0181 КОМАНДА 10 30 00053 10053 ПБ G10053
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000043000053
    emit_word(W_0049, f);
    // === SECTION: G10062 ===
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST gp3.lst:129 N_GEN 0182 КОМАНДА 15 24 00001 G10062 УИА
// 1(М15)
// GENERATED/FROM-LST gp3.lst:130 N_GEN 0183 КОМАНДА 14 24 00006  УИА   6(М14)
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6640000162400006
    emit_word(W_0050, f);
    // === SECTION: G10063 ===
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST gp3.lst:131 N_GEN 0184 КОМАНДА 00 033 4030 G10063 УВВ
// ’4030’
// GENERATED/FROM-LST gp3.lst:132 N_GEN 0185 КОМАНДА 00 011 0144  И     Е15
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0033403000110144
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST gp3.lst:133 N_GEN 0186 КОМАНДА 10 27 00072 10072 ПЕ G10072
// GENERATED/FROM-LST gp3.lst:134 N_GEN 0187 КОМАНДА 10 22 00063 10063 МОДА
// G10063
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4270007242200063
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST gp3.lst:135 N_GEN 0188 КОМАНДА 15 37 00000  ЦИКЛ  0(М15)
// GENERATED/FROM-LST gp3.lst:136 N_GEN 0189 КОМАНДА 16 25 77777  СЛИА  -1(М16)
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6770000072577777
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST gp3.lst:137 N_GEN 0190 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST gp3.lst:138 N_GEN 0191 КОМАНДА 02 000 0000  ЗП    0(М2)
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001610000000
    emit_word(W_0054, f);
    // === SECTION: G10067 ===
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST gp3.lst:139 N_GEN 0192 КОМАНДА 00 24 02003 G10067 УИА
// ’2003’
// GENERATED/FROM-LST gp3.lst:140 N_GEN 0193 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300100163
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST gp3.lst:141 N_GEN 0194 КОМАНДА 00 012 0144  НТЖ   Е15
// GENERATED/FROM-LST gp3.lst:142 N_GEN 0195 КОМАНДА 00 033 0030  УВВ   ’30’
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0012014400330030
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST gp3.lst:143 N_GEN 0196 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST gp3.lst:146 N_GEN 0197 КОМАНДА 10 30 00111 10111 ПБ G10111
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000043000111
    emit_word(W_0057, f);
    // === SECTION: G10072 ===
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST gp3.lst:147 N_GEN 0198 КОМАНДА 06 24 77777 G10072 УИА
// -1(М6)
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3247777702200000
    emit_word(W_0058, f);
    // === SECTION: G10073 ===
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST gp3.lst:149 N_GEN 0199 КОМАНДА 00 24 02000 G10073 УИА
// ’2000’
// GENERATED/FROM-LST gp3.lst:150 N_GEN 0200 КОМАНДА 16 22 00000  МОДА  0(М16)
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200072200000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST gp3.lst:151 N_GEN 0201 КОМАНДА 13 010 1777 СЧ 1023(М13)
// GENERATED/FROM-LST gp3.lst:152 N_GEN 0202 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5410177702402003
    emit_word(W_0060, f);
    // === SECTION: G10075 ===
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST gp3.lst:153 N_GEN 0203 КОМАНДА 07 000 0000 G10075 ЗП
// КУС7Н-Т(М7)
// GENERATED/FROM-LST gp3.lst:154 N_GEN 0204 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/N2 L: +ТРУБКА/КУС7Н=010043 -ТРУБКА/ТРУБКА=010000 +extra 00000
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004300360150
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST gp3.lst:155 N_GEN 0205 КОМАНДА 00 015 0152  ИЛИ   Е9
// GENERATED/FROM-LST gp3.lst:156 N_GEN 0206 КОМАНДА 00 033 0171  УВВ   ’171’
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0015015200330171
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST gp3.lst:157 N_GEN 0207 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST gp3.lst:158 N_GEN 0208 КОМАНДА 00 010 0151  СЧ    Е10
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000000100151
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST gp3.lst:159 N_GEN 0209 КОМАНДА 00 033 0171  УВВ   ’171’
// GENERATED/FROM-LST gp3.lst:160 N_GEN 0210 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0033017100400000
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST gp3.lst:161 N_GEN 0211 КОМАНДА 07 010 0000 СЧ КУС7Н-Т(М7)
// GENERATED/FROM-LST gp3.lst:162 N_GEN 0212 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/N2 L: +ТРУБКА/КУС7Н=010043 -ТРУБКА/ТРУБКА=010000 +extra 00000
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004300360070
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST gp3.lst:163 N_GEN 0213 КОМАНДА 14 25 77777  СЛИА  -1(М14)
// GENERATED/FROM-LST gp3.lst:164 N_GEN 0214 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6257777702402003
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST gp3.lst:165 N_GEN 0215 КОМАНДА 10 22 00075 10075 МОДА
// G10075
// GENERATED/FROM-LST gp3.lst:166 N_GEN 0216 КОМАНДА 14 35 00000  ПИНО  0(М14)
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4220007563500000
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST gp3.lst:167 N_GEN 0217 КОМАНДА 14 24 00006  УИА   6(М14)
// GENERATED/FROM-LST gp3.lst:168 N_GEN 0218 КОМАНДА 10 22 00073 10073 МОДА
// G10073
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6240000642200073
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST gp3.lst:169 N_GEN 0219 КОМАНДА 13 37 00000  ЦИКЛ  0(М13)
// GENERATED/FROM-LST gp3.lst:170 N_GEN 0220 КОМАНДА 10 22 00075 10075 МОДА
// G10075
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5770000042200075
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST gp3.lst:171 N_GEN 0221 КОМАНДА 06 37 00000  ЦИКЛ  0(М6)
// GENERATED/FROM-LST gp3.lst:172 N_GEN 0222 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3370000000100000
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST gp3.lst:173 N_GEN 0223 КОМАНДА 00 033 0000  УВВ
// GENERATED/FROM-LST gp3.lst:174 N_GEN 0224 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0033000000400000
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST gp3.lst:175 N_GEN 0225 КОМАНДА 02 000 0000  ЗП    0(М2)
// GENERATED/FROM-LST gp3.lst:176 N_GEN 0226 КОМАНДА 10 30 00067 10067 ПБ G10067
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1000000043000067
    emit_word(W_0072, f);
    // === SECTION: G10111 ===
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST gp3.lst:177 N_GEN 0227 КОМАНДА 07 22 0000 G10111 МОДА
// ПОЛЬЗ-Т(М7)
// GENERATED/FROM-LST gp3.lst:178 N_GEN 0228 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +ТРУБКА/ПОЛЬЗ=010251 -ТРУБКА/ТРУБКА=010000 +extra 00000
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620025166400000
    emit_word(W_0073, f);
    // === SECTION: G10112 ===
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST gp3.lst:179 N_GEN 0229 КОМАНДА 00 042 0010 G10112 СЧИ М10
// GENERATED/FROM-LST gp3.lst:180 N_GEN 0230 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001000360076
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST gp3.lst:181 N_GEN 0231 КОМАНДА 00 30  0000  ПБ    ТБУФ
// GENERATED/N2 L: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0300451602200000
    emit_word(W_0075, f);
    // === SECTION: G10114 ===
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST gp3.lst:183 N_GEN 0232 КОМАНДА 07 22 0000 G10114 МОДА
// ЛИСТЧ-Т(М7)
// GENERATED/FROM-LST gp3.lst:184 N_GEN 0233 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +ТРУБКА/ЛИСТЧ=010256 -ТРУБКА/ТРУБКА=010000 +extra 00000
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620025666400000
    emit_word(W_0076, f);
    // === SECTION: ТРУБКА ===
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST gp3.lst:185 N_GEN 0234 КОМАНДА 10 30 00112 10112 ПБ G10112
// GENERATED/FROM-LST: no gp3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4300011202200000
    emit_word(W_0077, f);
    fclose(f);
    return 0;
}
